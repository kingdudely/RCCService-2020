// Address: 0xde8500 | Name: soap_send_raw
int __fastcall soap_send_raw(soap *soap, const char *s, size_t n)
{
  int v3; // r14d
  size_t v4; // rbp
  const char *v5; // r12
  soap_mode mode; // eax
  size_t bufidx; // rax
  size_t v9; // rbx
  char *v10; // rdi
  int (*fpreparesend)(soap *, const char *, size_t); // rax

  v3 = 0;
  if ( n )
  {
    v4 = n;
    v5 = s;
    mode = soap->mode;
    if ( (mode & 8) != 0 )
    {
      soap->count += n;
      if ( (mode & 3) != 2 )
      {
        fpreparesend = soap->fpreparesend;
        if ( fpreparesend )
        {
          v3 = fpreparesend(soap, s, n);
          soap->error = v3;
        }
      }
    }
    else
    {
      if ( (mode & 3) == 0 )
        return soap_flush_raw(soap, s, n);
      bufidx = soap->bufidx;
      v9 = 0x10000 - bufidx;
      v10 = &soap->buf[bufidx];
      if ( 0x10000 - bufidx > n )
      {
LABEL_7:
        memcpy(v10, v5, v4);
        soap->bufidx += v4;
      }
      else
      {
        while ( 1 )
        {
          memcpy(v10, v5, v9);
          soap->bufidx = 0;
          if ( soap_flush_raw(soap, soap->buf, 0x10000u) )
            return soap->error;
          v5 += v9;
          v4 -= v9;
          v10 = &soap->buf[soap->bufidx];
          v9 = 0x10000;
          if ( v4 <= 0xFFFF )
            goto LABEL_7;
        }
      }
    }
  }
  return v3;
}


// Address: 0xde8630 | Name: soap_flush
int __fastcall soap_flush(soap *soap)
{
  size_t bufidx; // rdx

  bufidx = soap->bufidx;
  if ( !bufidx )
    return 0;
  soap->bufidx = 0;
  return soap_flush_raw(soap, soap->buf, bufidx);
}


// Address: 0xde8660 | Name: soap_flush_raw
int __fastcall soap_flush_raw(soap *soap, const char *s, size_t n)
{
  char v4; // al
  int (*fsend)(soap *, const char *, size_t); // r13
  size_t v6; // rax
  int result; // eax
  char *v8; // rax
  soap_blist *blist; // rcx
  int (*fpreparesend)(soap *, const char *, size_t); // rcx
  char v11[24]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v12; // [rsp+18h] [rbp-30h]

  v12 = __readfsqword(0x28u);
  v4 = soap->mode & 3;
  if ( v4 == 2 )
  {
    v8 = (char *)malloc(n + 16);
    if ( !v8 )
    {
      soap->error = 20;
      return 20;
    }
    blist = soap->blist;
    *(_QWORD *)v8 = blist->ptr;
    *((_QWORD *)v8 + 1) = n;
    blist->ptr = v8;
    blist->size += n;
    memcpy(v8 + 16, s, n);
    fpreparesend = soap->fpreparesend;
    if ( !fpreparesend )
      return 0;
    result = fpreparesend(soap, s, n);
  }
  else
  {
    if ( v4 == 3 )
    {
      sprintf(v11, &aLx[2 * (soap->chunksize == 0)], n);
      fsend = soap->fsend;
      v6 = strlen(v11);
      result = fsend(soap, v11, v6);
      soap->error = result;
      if ( result )
        return result;
      soap->chunksize += n;
    }
    result = soap->fsend(soap, s, n);
  }
  soap->error = result;
  return result;
}


// Address: 0xde8790 | Name: soap_push_block
void *__fastcall soap_push_block(soap *soap, size_t n)
{
  char *v2; // rax
  soap_blist *blist; // rcx

  v2 = (char *)malloc(n + 16);
  if ( v2 )
  {
    blist = soap->blist;
    *(_QWORD *)v2 = blist->ptr;
    *((_QWORD *)v2 + 1) = n;
    blist->ptr = v2;
    blist->size += n;
    return v2 + 16;
  }
  else
  {
    soap->error = 20;
    return 0;
  }
}


// Address: 0xde87e0 | Name: soap_send
int __fastcall soap_send(soap *soap, const char *s)
{
  size_t v2; // rax

  if ( !s )
    return 0;
  v2 = strlen(s);
  return soap_send_raw(soap, s, v2);
}


// Address: 0xde8820 | Name: soap_send2
int __fastcall soap_send2(soap *soap, const char *s1, const char *s2)
{
  size_t v4; // rax
  size_t v6; // rax

  if ( s1 )
  {
    v4 = strlen(s1);
    if ( soap_send_raw(soap, s1, v4) )
      return soap->error;
  }
  if ( !s2 )
    return 0;
  v6 = strlen(s2);
  return soap_send_raw(soap, s2, v6);
}


// Address: 0xde8880 | Name: soap_send3
int __fastcall soap_send3(soap *soap, const char *s1, const char *s2, const char *s3)
{
  size_t v6; // rax
  size_t v7; // rax
  size_t v9; // rax

  if ( s1 )
  {
    v6 = strlen(s1);
    if ( soap_send_raw(soap, s1, v6) )
      return soap->error;
  }
  if ( s2 )
  {
    v7 = strlen(s2);
    if ( soap_send_raw(soap, s2, v7) )
      return soap->error;
  }
  if ( !s3 )
    return 0;
  v9 = strlen(s3);
  return soap_send_raw(soap, s3, v9);
}


// Address: 0xde8910 | Name: soap_recv_raw
int __fastcall soap_recv_raw(soap *soap)
{
  size_t *v1; // r12
  size_t chunksize; // rcx
  size_t v3; // rax
  size_t buflen; // rcx
  int i; // edx
  char *v6; // rcx
  unsigned __int64 v7; // rax
  char *v8; // rbp
  size_t bufidx; // rcx
  size_t v10; // rdx
  size_t v11; // rcx
  unsigned __int64 v12; // rax
  size_t v13; // rdx
  size_t v14; // r13
  size_t v15; // rsi
  size_t *v16; // rax
  size_t v17; // r13
  int (*fpreparerecv)(soap *, const char *, size_t); // rax
  int result; // eax
  size_t v20; // rdx
  char *endptr; // [rsp+8h] [rbp-50h] BYREF
  size_t *p_chunksize; // [rsp+10h] [rbp-48h]
  char nptr[8]; // [rsp+18h] [rbp-40h] BYREF
  unsigned __int64 v24; // [rsp+20h] [rbp-38h]

  v24 = __readfsqword(0x28u);
  if ( (soap->mode & 3) != 3 )
  {
    soap->bufidx = 0;
    v17 = soap->frecv(soap, soap->buf, 0x10000);
    soap->buflen = v17;
LABEL_45:
    fpreparerecv = soap->fpreparerecv;
    if ( !fpreparerecv
      || (result = ((__int64 (__fastcall *)(soap *, char *, size_t, size_t))fpreparerecv)(
                     soap,
                     soap->buf,
                     v17,
                     chunksize),
          (soap->error = result) == 0) )
    {
      soap->count += v17;
      return v17 == 0;
    }
    return result;
  }
  p_chunksize = &soap->chunksize;
  v1 = (unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap);
  chunksize = soap->chunksize;
LABEL_3:
  if ( chunksize )
  {
    v20 = 0x10000;
    if ( chunksize < 0x10000 )
      v20 = chunksize;
    v17 = soap->frecv(soap, soap->buf, v20);
    soap->buflen = v17;
    soap->bufidx = 0;
    soap->chunksize -= v17;
    goto LABEL_45;
  }
  endptr = nptr;
  v3 = *v1;
  if ( *v1 )
  {
    buflen = soap->buflen;
    soap->bufidx = buflen;
    goto LABEL_8;
  }
  v3 = soap->frecv(soap, soap->buf, 0x10000);
  *(unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap) = v3;
  soap->bufidx = 0;
  if ( v3 )
  {
    buflen = 0;
LABEL_8:
    soap->buflen = v3;
    if ( buflen >= v3 )
      goto LABEL_11;
LABEL_13:
    soap->bufidx = buflen + 1;
    for ( i = soap->buf[buflen]; (unsigned int)(i - 48) >= 0xA && (i & 0xFFFFFFDF) - 65 > 5; i = -1 )
    {
      if ( i == -1 )
        goto LABEL_48;
      buflen = soap->bufidx;
      if ( buflen < v3 )
        goto LABEL_13;
LABEL_11:
      soap->bufidx = 0;
      v3 = soap->frecv(soap, soap->buf, 0x10000);
      *(unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap) = v3;
      soap->buflen = v3;
      if ( v3 )
      {
        buflen = soap->bufidx;
        goto LABEL_13;
      }
      v3 = 0;
    }
    v6 = nptr;
    while ( 1 )
    {
      v8 = v6;
      endptr = v6 + 1;
      *v6 = i;
      bufidx = soap->bufidx;
      v7 = soap->buflen;
      if ( bufidx < v7 )
        goto LABEL_24;
      soap->bufidx = 0;
      v7 = soap->frecv(soap, soap->buf, 0x10000);
      *(unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap) = v7;
      soap->buflen = v7;
      if ( v7 )
        break;
      i = -1;
      v7 = 0;
LABEL_25:
      if ( (unsigned int)(i - 48) < 0xA || (i & 0xFFFFFFDF) - 65 <= 5 )
      {
        v6 = endptr;
        if ( endptr - nptr < 7 )
          continue;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          if ( i == -1 )
            goto LABEL_48;
          if ( i == 10 )
          {
            v8[1] = 0;
            v12 = strtoul(nptr, &endptr, 16);
            chunksize = (size_t)p_chunksize;
            *p_chunksize = v12;
            if ( !v12 )
            {
              *(unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap) = 0;
              soap->ahead = -1;
              v17 = 0;
              goto LABEL_45;
            }
            v13 = soap->bufidx;
            v14 = v13 + v12;
            soap->buflen = v13 + v12;
            v15 = *(unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap);
            chunksize = v13 + v12 - v15;
            if ( v13 + v12 > v15 )
            {
              soap->buflen = v15;
              soap->chunksize = chunksize;
              v16 = (unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap);
              v14 = v15;
              goto LABEL_40;
            }
            if ( v15 )
            {
              v16 = p_chunksize;
              chunksize = 0;
LABEL_40:
              *v16 = 0;
            }
            else
            {
              chunksize = v12;
            }
            v17 = v14 - v13;
            if ( !v17 )
              goto LABEL_3;
            goto LABEL_45;
          }
          v10 = soap->bufidx;
          if ( v10 >= v7 )
            break;
LABEL_29:
          soap->bufidx = v10 + 1;
          i = soap->buf[v10];
        }
        soap->bufidx = 0;
        v11 = soap->frecv(soap, soap->buf, 0x10000);
        *(unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap) = v11;
        soap->buflen = v11;
        i = -1;
        v7 = 0;
        if ( v11 )
        {
          v10 = soap->bufidx;
          v7 = v11;
          goto LABEL_29;
        }
      }
    }
    bufidx = soap->bufidx;
LABEL_24:
    soap->bufidx = bufidx + 1;
    i = soap->buf[bufidx];
    goto LABEL_25;
  }
LABEL_48:
  soap->ahead = -1;
  return -1;
}


// Address: 0xde8d00 | Name: soap_recv
int __fastcall soap_recv(soap *soap)
{
  int result; // eax
  size_t buflen; // rax
  int v3; // ebp
  size_t v4; // rcx
  int v5; // ebp
  _BYTE *i; // rbx
  size_t bufidx; // rax
  char v8; // al
  size_t v9; // rcx
  size_t *p_chunksize; // rsi
  size_t v11; // rax
  size_t v12; // rdx
  int v13; // ecx
  size_t v14; // rax
  size_t v15; // rdx
  size_t chunksize; // rcx
  size_t v17; // rcx
  _BYTE v18[12]; // [rsp+Ch] [rbp-2Ch] BYREF
  unsigned __int64 v19; // [rsp+18h] [rbp-20h]

  v19 = __readfsqword(0x28u);
  if ( SLOBYTE(soap->mode) >= 0 )
    return soap_recv_raw(soap);
  buflen = soap->dime.buflen;
  if ( buflen )
  {
    soap->count += buflen - soap->buflen;
    soap->buflen = buflen;
    v3 = -*(_DWORD *)((char *)&stru_19218.r_offset + (_QWORD)soap) & 3;
    if ( v3 )
    {
      while ( 1 )
      {
        v4 = soap->bufidx + 1;
        soap->bufidx = v4;
        if ( v4 >= buflen )
        {
          if ( soap_recv_raw(soap) )
            break;
        }
        if ( v3 < 2 )
          goto LABEL_11;
        --v3;
        buflen = soap->buflen;
      }
    }
    else
    {
LABEL_11:
      v5 = 13;
      for ( i = v18; ; ++i )
      {
        bufidx = soap->bufidx;
        soap->bufidx = bufidx + 1;
        *i = soap->buf[bufidx];
        if ( soap->bufidx >= soap->buflen )
        {
          if ( soap_recv_raw(soap) )
            break;
        }
        if ( (unsigned int)--v5 <= 1 )
        {
          v8 = v18[0];
          *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) = v18[0] & 7;
          v9 = ((unsigned __int64)v18[8] << 24)
             | ((unsigned __int64)v18[9] << 16)
             | ((unsigned __int64)v18[10] << 8)
             | v18[11];
          *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) = v9;
          p_chunksize = &soap->dime.chunksize;
          if ( (v8 & 1) != 0 )
          {
            soap->dime.chunksize = v9;
            v11 = soap->bufidx;
            v12 = soap->buflen;
            if ( v9 <= v12 - v11 )
            {
              soap->dime.buflen = v12;
              v17 = v11 + v9;
              soap->buflen = v17;
              v12 = v17;
            }
            else
            {
              *p_chunksize = v9 - (v12 - v11);
            }
          }
          else
          {
            *(_OWORD *)p_chunksize = 0;
            v11 = soap->bufidx;
            v12 = soap->buflen;
          }
          soap->count = v12 - v11;
          return 0;
        }
      }
    }
    return -1;
  }
  else
  {
    if ( !soap->dime.chunksize )
      return soap_recv_raw(soap);
    v13 = soap_recv_raw(soap);
    result = -1;
    if ( !v13 )
    {
      v14 = soap->bufidx;
      v15 = soap->buflen;
      chunksize = soap->dime.chunksize;
      if ( chunksize <= v15 - v14 )
      {
        soap->dime.buflen = v15;
        soap->count += chunksize + v14 - v15;
        soap->buflen = v14 + chunksize;
      }
      else
      {
        soap->dime.chunksize = chunksize - (v15 - v14);
      }
      return 0;
    }
  }
  return result;
}


// Address: 0xde8f50 | Name: soap_getchar
soap_wchar __fastcall soap_getchar(soap *soap)
{
  soap_wchar result; // eax
  size_t bufidx; // rax
  int v3; // ecx

  result = soap->ahead;
  if ( result != -1 )
  {
    if ( result )
    {
      soap->ahead = 0;
      return result;
    }
    bufidx = soap->bufidx;
    if ( bufidx >= soap->buflen )
    {
      v3 = soap_recv(soap);
      result = -1;
      if ( v3 )
        return result;
      bufidx = soap->bufidx;
    }
    soap->bufidx = bufidx + 1;
    return (unsigned __int8)soap->buf[bufidx];
  }
  return result;
}


// Address: 0xde8fb0 | Name: soap_code
const soap_code_map *__fastcall soap_code(const soap_code_map *code_map, const char *str)
{
  const soap_code_map *v2; // r14
  const soap_code_map *v4; // rbx
  const char *string; // rsi

  v2 = 0;
  if ( code_map )
  {
    if ( str )
    {
      v4 = code_map;
      string = code_map->string;
      v2 = 0;
      if ( string )
      {
        while ( strcmp(str, string) )
        {
          string = v4[1].string;
          ++v4;
          if ( !string )
            return v2;
        }
        return v4;
      }
    }
  }
  return v2;
}


// Address: 0xde9010 | Name: soap_code_int
__int64 __fastcall soap_code_int(const soap_code_map *code_map, const char *str, __int64 other)
{
  const soap_code_map *v5; // rbx
  const char *string; // rsi

  if ( code_map )
  {
    v5 = code_map;
    string = code_map->string;
    if ( string )
    {
      while ( soap_tag_cmp(str, string) )
      {
        string = v5[1].string;
        ++v5;
        if ( !string )
          return other;
      }
      return v5->code;
    }
  }
  return other;
}


// Address: 0xde9060 | Name: soap_tag_cmp
int __fastcall soap_tag_cmp(const char *s, const char *t)
{
  int v4; // eax
  int v5; // ebp
  int v6; // ecx
  int v7; // edx
  int v8; // r12d
  int v9; // r13d
  int v10; // edx

  do
  {
    while ( 1 )
    {
      do
      {
        ++s;
        ++t;
        v4 = *(s - 1);
        LOBYTE(v5) = *(t - 1);
        if ( !*(s - 1) || (_BYTE)v4 == 34 )
        {
          --t;
          goto LABEL_26;
        }
      }
      while ( (_BYTE)v5 == 45 );
      v6 = (char)v5;
      if ( (_BYTE)v4 != (_BYTE)v5 )
        break;
      if ( v4 != (char)v5 )
        goto LABEL_12;
    }
    v7 = *(s - 1);
    if ( (unsigned __int8)(v4 - 65) < 0x1Au )
      v7 = v4 + 32;
    if ( (unsigned __int8)(v5 - 65) < 0x1Au )
      v6 = (char)v5 + 32;
  }
  while ( v7 == v6 );
LABEL_12:
  v8 = 1;
  if ( v6 != 42 )
    return v8;
  v5 = *t;
  v8 = 0;
  if ( !*t )
    return v8;
  v9 = v5 + 32;
  if ( (unsigned __int8)(v5 - 65) >= 0x1Au )
    v9 = *t;
  if ( (_BYTE)v4 )
  {
    while ( (_BYTE)v4 != 34 )
    {
      v10 = (char)v4 + 32;
      if ( (unsigned __int8)(v4 - 65) >= 0x1Au )
        v10 = (char)v4;
      if ( v10 == v9 && !soap_tag_cmp(s, t + 1) )
        return v8;
      LOBYTE(v4) = *s++;
      if ( !(_BYTE)v4 )
        break;
    }
  }
LABEL_26:
  if ( (_BYTE)v5 == 42 && !t[1] )
    return 0;
  else
    return (char)v5;
}


// Address: 0xde9180 | Name: soap_code_str
const char *__fastcall soap_code_str(const soap_code_map *code_map, __int64 code)
{
  bool v2; // zf

  if ( !code_map )
    return 0;
  if ( code_map->code != code )
  {
    do
    {
      if ( !code_map->string )
        break;
      v2 = code_map[1].code == code;
      ++code_map;
    }
    while ( !v2 );
  }
  return code_map->string;
}


// Address: 0xde91b0 | Name: soap_code_bits
__int64 __fastcall soap_code_bits(const soap_code_map *code_map, const char *str)
{
  __int64 v2; // r14
  const char *v3; // r12
  char v4; // al
  const char *string; // rbx
  const soap_code_map *i; // rbp
  size_t v7; // r13

  v2 = 0;
  if ( code_map )
  {
    v3 = str;
    if ( str )
    {
      v4 = *str;
      v2 = 0;
      while ( v4 )
      {
        string = code_map->string;
        if ( !string )
          return 0;
        for ( i = code_map; ; ++i )
        {
          v7 = strlen(string);
          if ( !strncmp(string, v3, v7) )
          {
            v4 = v3[v7];
            if ( (unsigned __int8)v4 <= 0x20u )
              break;
          }
          string = i[1].string;
          if ( !string )
            return 0;
        }
        v3 += v7;
        if ( (unsigned __int8)(v4 - 1) <= 0x1Fu )
        {
          do
            v4 = *++v3;
          while ( (unsigned __int8)(v4 - 1) < 0x20u );
        }
        v2 |= i->code;
        if ( !v3 )
          return v2;
      }
    }
  }
  return v2;
}


// Address: 0xde9290 | Name: soap_code_list
const char *__fastcall soap_code_list(soap *soap, const soap_code_map *code_map, __int64 code)
{
  const char *result; // rax
  char *tmpbuf; // r8
  const char *string; // r10
  __int64 v6; // r9
  __int64 v7; // rcx
  char v8; // r11
  char *v9; // r10

  result = soap->tmpbuf;
  tmpbuf = soap->tmpbuf;
  if ( code_map )
  {
    string = code_map->string;
    tmpbuf = soap->tmpbuf;
    if ( string )
    {
      v6 = 0;
      tmpbuf = soap->tmpbuf;
      do
      {
        if ( (code & code_map->code) != 0 )
        {
          if ( v6 )
          {
            *tmpbuf = 32;
            tmpbuf = &soap->tmpbuf[v6 + 1];
            v7 = v6 + 1;
            if ( v6 + 1 > 1022 )
              goto LABEL_15;
          }
          else
          {
            tmpbuf = soap->tmpbuf;
            v7 = 0;
          }
          v8 = *string;
          if ( !*string )
          {
LABEL_15:
            v6 = v7;
            if ( v7 == 1023 )
              break;
            goto LABEL_16;
          }
          v9 = (char *)(string + 1);
          do
          {
            v6 = v7 + 1;
            *tmpbuf = v8;
            if ( v7 > 1021 )
              break;
            tmpbuf = &soap->tmpbuf[v7 + 1];
            v8 = *v9++;
            ++v7;
          }
          while ( v8 );
          tmpbuf = &soap->tmpbuf[v6];
          if ( v6 == 1023 )
            break;
        }
LABEL_16:
        tmpbuf = &soap->tmpbuf[v6];
        string = code_map[1].string;
        ++code_map;
      }
      while ( string );
    }
  }
  *tmpbuf = 0;
  return result;
}


// Address: 0xde9390 | Name: soap_get
soap_wchar __fastcall soap_get(soap *soap)
{
  soap_wchar ahead; // ebp
  size_t *p_bufidx; // r15
  size_t bufidx; // rax
  size_t *p_buflen; // r12
  soap_wchar v5; // eax
  size_t v6; // rdx
  int v7; // eax
  size_t v8; // rcx
  int v9; // eax
  size_t v10; // rcx
  int v11; // eax
  size_t v12; // rax
  char v13; // dl
  size_t v14; // rax
  size_t v15; // rcx
  unsigned int v16; // r14d
  size_t *v17; // rbx
  int v18; // r15d
  char *v19; // rbp
  size_t v20; // rax
  soap_wchar v21; // eax
  size_t v22; // rax
  char *v23; // rax
  const char *v24; // rbp
  size_t v25; // rcx
  size_t v26; // rax
  int v28; // ebx
  size_t v29; // rax
  size_t v30; // rax
  size_t v32; // rax
  size_t v33; // rcx
  char v34; // al
  char *p_nptr; // rbp
  char *v36; // rdi
  int v37; // edx
  const soap_code_map *v38; // rbx
  const char *string; // rsi
  size_t v40; // rax
  char v41; // cl
  size_t v42; // rcx
  char v43; // al
  size_t v44; // rax
  char v45; // cl
  size_t v46; // rcx
  char v47; // al
  size_t v48; // rax
  char v49; // cl
  char v50; // al
  char v51; // [rsp+0h] [rbp-78h] BYREF
  char nptr; // [rsp+1h] [rbp-77h] BYREF
  char v53; // [rsp+2h] [rbp-76h] BYREF
  char v54; // [rsp+3h] [rbp-75h] BYREF
  char v55; // [rsp+4h] [rbp-74h] BYREF
  char v56; // [rsp+5h] [rbp-73h] BYREF
  char v57; // [rsp+6h] [rbp-72h] BYREF
  char v58; // [rsp+7h] [rbp-71h] BYREF
  unsigned __int64 v59; // [rsp+40h] [rbp-38h]

  v59 = __readfsqword(0x28u);
  ahead = soap->ahead;
  if ( ahead == -1 )
    return ahead;
  if ( ahead )
  {
    soap->ahead = 0;
    p_bufidx = &soap->bufidx;
    p_buflen = &soap->buflen;
  }
  else
  {
    p_bufidx = &soap->bufidx;
    bufidx = soap->bufidx;
    if ( bufidx >= soap->buflen )
    {
      ahead = -1;
      if ( soap_recv(soap) )
        return ahead;
      bufidx = *p_bufidx;
    }
    p_buflen = &soap->buflen;
    soap->bufidx = bufidx + 1;
    ahead = (unsigned __int8)soap->buf[bufidx];
  }
  v5 = ahead;
  if ( !soap->cdata )
    goto LABEL_26;
  do
  {
    if ( v5 != 93 )
      return v5;
    v6 = *p_bufidx;
    if ( *p_bufidx >= *p_buflen )
    {
      v7 = soap_recv(soap);
      v6 = soap->bufidx;
      if ( v7 )
        goto LABEL_120;
    }
    v8 = v6 + 1;
    soap->bufidx = v6 + 1;
    if ( soap->buf[v6] != 93 )
    {
      ++v6;
LABEL_120:
      *p_bufidx = v6 - 1;
      return 93;
    }
    if ( v8 >= *p_buflen )
    {
      if ( soap_recv(soap) )
        goto LABEL_117;
      v8 = *p_bufidx;
    }
    if ( soap->buf[v8] != 62 )
    {
LABEL_117:
      soap->ahead = 93;
      return 93;
    }
    soap->cdata = 0;
    if ( v8 >= soap->buflen && (v9 = soap_recv(soap), v8 = soap->bufidx, v9) )
    {
      if ( v8 < *p_buflen )
        goto LABEL_24;
    }
    else
    {
      *p_bufidx = ++v8;
      if ( v8 < *p_buflen )
        goto LABEL_24;
    }
    if ( soap_recv(soap) )
      return -1;
    v8 = *p_bufidx;
LABEL_24:
    soap->bufidx = v8 + 1;
    ahead = (unsigned __int8)soap->buf[v8];
    if ( ahead != 60 )
      goto LABEL_114;
LABEL_27:
    v10 = *p_bufidx;
    do
    {
      if ( v10 >= *p_buflen )
      {
        v11 = soap_recv(soap);
        v10 = soap->bufidx;
        if ( v11 )
        {
LABEL_112:
          *p_bufidx = v10 - 1;
          return -2;
        }
      }
      v12 = v10++;
      soap->bufidx = v10;
      v13 = soap->buf[v12];
    }
    while ( (unsigned __int8)v13 < 0x21u );
    v5 = -3;
    ahead = 37;
    switch ( v13 )
    {
      case '!':
        if ( v10 < *p_buflen )
          goto LABEL_35;
        ahead = -1;
        if ( soap_recv(soap) )
          goto LABEL_94;
        v10 = *p_bufidx;
LABEL_35:
        v14 = v10 + 1;
        soap->bufidx = v10 + 1;
        ahead = (unsigned __int8)soap->buf[v10];
        if ( ahead != 45 )
        {
          if ( (_BYTE)ahead != 91 )
            goto LABEL_94;
          do
          {
            if ( v14 >= *p_buflen )
            {
              if ( soap_recv(soap) )
                return -1;
              v14 = *p_bufidx;
            }
            v15 = v14++;
            soap->bufidx = v14;
          }
          while ( soap->buf[v15] != 91 );
          soap->cdata = 1;
          if ( v14 < soap->buflen )
            goto LABEL_108;
LABEL_107:
          if ( !soap_recv(soap) )
            goto LABEL_108;
          return -1;
        }
        if ( v14 >= *p_buflen )
        {
          ahead = -1;
          if ( soap_recv(soap) )
            goto LABEL_94;
          v14 = *p_bufidx;
        }
        v25 = v14 + 1;
        soap->bufidx = v14 + 1;
        ahead = (unsigned __int8)soap->buf[v14];
        if ( ahead == 45 )
        {
          do
          {
            do
            {
              if ( v25 >= *p_buflen )
              {
                if ( soap_recv(soap) )
                  goto LABEL_111;
                v25 = *p_bufidx;
              }
              v26 = v25++;
              soap->bufidx = v25;
            }
            while ( soap->buf[v26] != 45 );
            if ( v25 >= *p_buflen )
            {
              if ( soap_recv(soap) )
              {
LABEL_111:
                ahead = -1;
                break;
              }
              v25 = *p_bufidx;
            }
            soap->bufidx = v25 + 1;
            ahead = 45;
          }
          while ( soap->buf[v25++] != 45 );
        }
LABEL_94:
        v28 = 1;
        break;
      case '%':
        goto LABEL_94;
      case '/':
        return v5;
      case '?':
        v16 = soap->ahead;
        if ( v16 == -1 )
          goto LABEL_50;
        if ( v16 )
        {
          soap->ahead = 0;
        }
        else
        {
          if ( v10 >= *p_buflen )
          {
            v16 = -1;
            if ( soap_recv(soap) )
              goto LABEL_50;
            v10 = *p_bufidx;
          }
          soap->bufidx = v10 + 1;
          v16 = (unsigned __int8)soap->buf[v10];
        }
LABEL_50:
        v17 = p_bufidx;
        v18 = 64;
        v19 = &v51;
        while ( v16 != -1 && v16 != 63 )
        {
          if ( v18 >= 2 )
          {
            if ( v16 <= 0x20 )
              LOBYTE(v16) = 32;
            *v19++ = v16;
          }
          --v18;
          v16 = soap->ahead;
          if ( v16 != -1 )
          {
            if ( v16 )
            {
              soap->ahead = 0;
              continue;
            }
            v20 = *v17;
            if ( *v17 >= *p_buflen )
            {
              v16 = -1;
              if ( soap_recv(soap) )
                continue;
              v20 = *v17;
            }
            soap->bufidx = v20 + 1;
            v16 = (unsigned __int8)soap->buf[v20];
          }
        }
        *v19 = 0;
        p_bufidx = v17;
        if ( !strncmp(&v51, "xml ", 4u) )
        {
          v23 = strstr(&v51, " encoding=");
          if ( v23 )
          {
            if ( v23[10] )
            {
              v24 = v23 + 11;
              if ( soap_tag_cmp(v23 + 11, "iso-8859-1*") && soap_tag_cmp(v24, "latin1*") )
              {
                if ( !soap_tag_cmp(v24, "utf-8*") )
                  LOBYTE(soap->mode) &= ~0x20u;
              }
              else
              {
                LOBYTE(soap->mode) |= 0x20u;
              }
            }
          }
        }
        ahead = -1;
        if ( v16 == -1 )
          goto LABEL_94;
        v21 = soap->ahead;
        if ( v21 == -1 )
          goto LABEL_93;
        if ( v21 )
        {
          soap->ahead = 0;
LABEL_93:
          ahead = v21;
        }
        else
        {
          v22 = *v17;
          if ( *v17 >= *p_buflen )
          {
            if ( soap_recv(soap) )
              goto LABEL_94;
            v22 = *v17;
          }
          soap->bufidx = v22 + 1;
          ahead = (unsigned __int8)soap->buf[v22];
        }
        goto LABEL_94;
      default:
        goto LABEL_112;
    }
    while ( 1 )
    {
      if ( ahead == 60 )
      {
        ++v28;
        goto LABEL_103;
      }
      if ( ahead == 62 )
        break;
      if ( ahead == -1 )
        return ahead;
LABEL_103:
      v29 = *p_bufidx;
      if ( *p_bufidx < *p_buflen )
        goto LABEL_95;
      ahead = -1;
      if ( !soap_recv(soap) )
      {
        v29 = *p_bufidx;
LABEL_95:
        soap->bufidx = v29 + 1;
        ahead = (unsigned __int8)soap->buf[v29];
      }
    }
    if ( v28 >= 2 )
    {
      --v28;
      goto LABEL_103;
    }
    if ( *p_bufidx >= *p_buflen )
      goto LABEL_107;
LABEL_108:
    v30 = soap->bufidx;
    soap->bufidx = v30 + 1;
    v5 = (unsigned __int8)soap->buf[v30];
  }
  while ( soap->cdata );
LABEL_26:
  ahead = v5;
  if ( v5 == 60 )
    goto LABEL_27;
LABEL_114:
  v5 = -4;
  switch ( ahead )
  {
    case '"':
      return -5;
    case '&':
      v32 = *p_bufidx;
      if ( *p_bufidx < *p_buflen )
        goto LABEL_124;
      if ( soap_recv(soap) )
        goto LABEL_125;
      v32 = *p_bufidx;
LABEL_124:
      v33 = v32 + 1;
      soap->bufidx = v32 + 1;
      v34 = soap->buf[v32];
      if ( v34 == 59 )
      {
LABEL_125:
        p_nptr = &v51;
        goto LABEL_126;
      }
      p_nptr = &nptr;
      v51 = v34;
      if ( v33 < *p_buflen )
        goto LABEL_142;
      if ( soap_recv(soap) )
        goto LABEL_126;
      v33 = *p_bufidx;
LABEL_142:
      v40 = v33 + 1;
      soap->bufidx = v33 + 1;
      v41 = soap->buf[v33];
      if ( v41 == 59 )
        goto LABEL_126;
      p_nptr = &v53;
      nptr = v41;
      if ( v40 < *p_buflen )
        goto LABEL_146;
      if ( soap_recv(soap) )
        goto LABEL_126;
      v40 = *p_bufidx;
LABEL_146:
      v42 = v40 + 1;
      soap->bufidx = v40 + 1;
      v43 = soap->buf[v40];
      if ( v43 == 59 )
        goto LABEL_126;
      p_nptr = &v54;
      v53 = v43;
      if ( v42 < *p_buflen )
        goto LABEL_150;
      if ( soap_recv(soap) )
        goto LABEL_126;
      v42 = *p_bufidx;
LABEL_150:
      v44 = v42 + 1;
      soap->bufidx = v42 + 1;
      v45 = soap->buf[v42];
      if ( v45 == 59 )
        goto LABEL_126;
      p_nptr = &v55;
      v54 = v45;
      if ( v44 < *p_buflen )
        goto LABEL_154;
      if ( soap_recv(soap) )
        goto LABEL_126;
      v44 = *p_bufidx;
LABEL_154:
      v46 = v44 + 1;
      soap->bufidx = v44 + 1;
      v47 = soap->buf[v44];
      if ( v47 == 59 )
        goto LABEL_126;
      p_nptr = &v56;
      v55 = v47;
      if ( v46 < *p_buflen )
        goto LABEL_158;
      if ( soap_recv(soap) )
        goto LABEL_126;
      v46 = *p_bufidx;
LABEL_158:
      v48 = v46 + 1;
      soap->bufidx = v46 + 1;
      v49 = soap->buf[v46];
      if ( v49 == 59 )
        goto LABEL_126;
      p_nptr = &v57;
      v56 = v49;
      if ( v48 < *p_buflen )
        goto LABEL_162;
      if ( !soap_recv(soap) )
      {
        v48 = *p_bufidx;
LABEL_162:
        soap->bufidx = v48 + 1;
        v50 = soap->buf[v48];
        if ( v50 != 59 )
        {
          p_nptr = &v58;
          v57 = v50;
        }
      }
LABEL_126:
      *p_nptr = 0;
      if ( v51 == 35 )
      {
        if ( ((unsigned __int8)nptr | 0x20) == 0x78 )
        {
          v36 = &v53;
          v37 = 16;
        }
        else
        {
          v36 = &nptr;
          v37 = 10;
        }
        ahead = strtol(v36, 0, v37) | 0x80000000;
      }
      else if ( !strcmp(&v51, "lt") )
      {
        ahead = -2147483588;
      }
      else if ( !strcmp(&v51, "gt") )
      {
        ahead = -2147483586;
      }
      else if ( !strcmp(&v51, "amp") )
      {
        ahead = -2147483610;
      }
      else if ( !strcmp(&v51, "quot") )
      {
        ahead = -2147483614;
      }
      else if ( !strcmp(&v51, "apos") )
      {
        ahead = -2147483609;
      }
      else
      {
        v38 = html_entity_codes;
        string = "nbsp";
        while ( soap_tag_cmp(&v51, string) )
        {
          string = v38[1].string;
          ++v38;
          if ( !string )
            return -2147483521;
        }
        ahead = LODWORD(v38->code) | 0x80000000;
      }
      break;
    case '\'':
      return -6;
    case '>':
      return v5;
    default:
      return ahead;
  }
  return ahead;
}


// Address: 0xde9d30 | Name: soap_move
int __fastcall soap_move(soap *soap, __int64 n)
{
  __int64 i; // rbx
  int result; // eax
  size_t bufidx; // rax

  if ( n > 0 )
  {
    for ( i = n + 1; i > 1; --i )
    {
      result = soap->ahead;
      if ( result )
      {
        if ( result == -1 )
          return result;
        soap->ahead = 0;
      }
      else
      {
        bufidx = soap->bufidx;
        if ( bufidx >= soap->buflen )
        {
          if ( soap_recv(soap) )
            return -1;
          bufidx = soap->bufidx;
        }
        soap->bufidx = bufidx + 1;
      }
    }
  }
  return 0;
}


// Address: 0xde9dc0 | Name: soap_tell
size_t __fastcall soap_tell(soap *soap)
{
  return (soap->ahead == 0) + soap->bufidx + soap->count - soap->buflen - 1;
}


// Address: 0xde9df0 | Name: soap_pututf8
int __fastcall soap_pututf8(soap *soap, unsigned __int64 c)
{
  size_t v2; // rdx
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  char v8; // [rsp+0h] [rbp-28h] BYREF
  char v9; // [rsp+1h] [rbp-27h] BYREF
  char v10; // [rsp+2h] [rbp-26h] BYREF
  unsigned __int64 v11; // [rsp+18h] [rbp-10h]

  v11 = __readfsqword(0x28u);
  if ( c - 1 > 0x7E )
  {
    if ( c >= 0x80 )
    {
      if ( c > 0x7FF )
      {
        if ( c > 0xFFFF )
        {
          if ( c > 0x1FFFFF )
          {
            if ( c > 0x3FFFFFF )
            {
              v8 = ((c & 0x40000000) != 0) | 0xFC;
              v6 = &v10;
              v9 = BYTE3(c) & 0x3F | 0x80;
            }
            else
            {
              v6 = &v9;
              v8 = BYTE3(c) & 3 | 0xF8;
            }
            *v6 = (c >> 18) & 0x3F | 0x80;
            v5 = v6 + 1;
          }
          else
          {
            v5 = &v9;
            v8 = (c >> 18) & 7 | 0xF0;
          }
          *v5 = (c >> 12) & 0x3F | 0x80;
          v4 = v5 + 1;
        }
        else
        {
          v4 = &v9;
          v8 = (c >> 12) & 0xF | 0xE0;
        }
        *v4 = (c >> 6) & 0x3F | 0x80;
        v3 = v4 + 1;
      }
      else
      {
        v3 = &v9;
        v8 = (c >> 6) & 0x1F | 0xC0;
      }
      *v3 = c & 0x3F | 0x80;
      v3[1] = 0;
    }
    v2 = strlen(&v8);
  }
  else
  {
    v8 = c;
    v2 = 1;
  }
  return soap_send_raw(soap, &v8, v2);
}


// Address: 0xde9f50 | Name: soap_getutf8
soap_wchar __fastcall soap_getutf8(soap *soap)
{
  int ahead; // r13d
  size_t bufidx; // rcx
  int v3; // eax
  size_t v4; // rax
  char v5; // bp
  int v6; // ebp
  char v7; // r14
  int v8; // r14d
  int v9; // r15d
  size_t v11; // rax
  int v12; // r12d
  size_t v13; // rax
  int v14; // ebp
  int v15; // ebp
  size_t v16; // rax
  int v17; // eax
  int v18; // ecx

  ahead = soap->ahead;
  if ( ahead <= 255 )
  {
    while ( 1 )
    {
      ahead = soap_get(soap);
      if ( ahead < 128 || (soap->mode & 0x20) != 0 )
        return ahead;
      bufidx = soap->bufidx;
      if ( bufidx >= soap->buflen )
      {
        v3 = soap_recv(soap);
        bufidx = soap->bufidx;
        if ( v3 )
          goto LABEL_19;
      }
      v4 = bufidx + 1;
      soap->bufidx = bufidx + 1;
      v5 = soap->buf[bufidx];
      if ( v5 >= 0 )
      {
        ++bufidx;
LABEL_19:
        soap->bufidx = bufidx - 1;
        return ahead;
      }
      v6 = v5 & 0x3F;
      if ( ahead <= 223 )
        return v6 | ((ahead & 0x1F) << 6);
      if ( v4 >= soap->buflen )
      {
        v7 = -1;
        if ( soap_recv(soap) )
          goto LABEL_13;
        v4 = soap->bufidx;
      }
      soap->bufidx = v4 + 1;
      v7 = soap->buf[v4];
LABEL_13:
      v8 = v7 & 0x3F;
      if ( ahead != 239 || (_BYTE)v6 != 59 || v8 != 63 )
      {
        v9 = (unsigned __int8)v6;
        if ( ahead <= 239 )
          return v8 | ((ahead & 0xF) << 12) | ((unsigned __int8)v6 << 6);
        v11 = soap->bufidx;
        if ( v11 < soap->buflen )
        {
LABEL_25:
          soap->bufidx = v11 + 1;
          v12 = soap->buf[v11] & 0x3F;
        }
        else
        {
          v12 = 63;
          if ( !soap_recv(soap) )
          {
            v11 = soap->bufidx;
            goto LABEL_25;
          }
        }
        if ( ahead <= 247 )
          return v12 | ((ahead & 7) << 18) | ((unsigned __int8)v6 << 12) | (v8 << 6);
        v13 = soap->bufidx;
        if ( v13 < soap->buflen )
        {
LABEL_31:
          soap->bufidx = v13 + 1;
          v14 = soap->buf[v13] & 0x3F;
        }
        else
        {
          v14 = 63;
          if ( !soap_recv(soap) )
          {
            v13 = soap->bufidx;
            goto LABEL_31;
          }
        }
        if ( ahead <= 251 )
          return v14 | ((ahead & 3) << 24) | (v9 << 18) | (v8 << 12) | (v12 << 6);
        v15 = ((ahead & 1) << 30) | (v9 << 24) | (v8 << 18) | (v12 << 12) | (v14 << 6);
        v16 = soap->bufidx;
        if ( v16 < soap->buflen )
        {
LABEL_37:
          soap->bufidx = v16 + 1;
          v18 = soap->buf[v16] & 0x3F;
        }
        else
        {
          v17 = soap_recv(soap);
          v18 = 63;
          if ( !v17 )
          {
            v16 = soap->bufidx;
            goto LABEL_37;
          }
        }
        return v18 | v15;
      }
    }
  }
  soap->ahead = 0;
  return ahead;
}


// Address: 0xdea1e0 | Name: soap_puthex
int __fastcall soap_puthex(soap *soap, const unsigned __int8 *s, int n)
{
  __int64 v5; // rbx
  unsigned __int8 v6; // al
  char v7; // si
  char v8; // cl
  unsigned __int8 v9; // al
  char v11[42]; // [rsp+Eh] [rbp-2Ah] BYREF

  if ( n <= 0 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = s[v5];
    v7 = 55;
    v8 = 55;
    if ( v6 <= 0x9Fu )
      v8 = 48;
    v11[0] = (s[v5] >> 4) + v8;
    v9 = v6 & 0xF;
    if ( v9 <= 9u )
      v7 = 48;
    v11[1] = v9 + v7;
    if ( soap_send_raw(soap, v11, 2u) )
      break;
    if ( (int)++v5 >= n )
      return 0;
  }
  return soap->error;
}


// Address: 0xdea260 | Name: soap_gethex
unsigned __int8 *__fastcall soap_gethex(soap *soap, int *n)
{
  size_t v2; // r12
  soap_wchar v3; // ebx
  soap_wchar v4; // eax
  char v5; // si
  char v6; // si
  int v7; // ecx
  char v8; // dl
  char v9; // al
  size_t v10; // r13
  char v11; // r14
  size_t lablen; // rbp
  size_t labidx; // rax
  char *labbuf; // r13
  soap *v15; // rbx
  char *v16; // rax
  char *v17; // r15
  char *v18; // r15
  size_t v19; // rdx
  size_t v20; // r15
  size_t v21; // r12
  soap *v22; // rbp
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v24; // rax
  char *v25; // rbx
  size_t v26; // rbp
  char *v27; // rax
  size_t v28; // rax
  char *v29; // rdx
  soap *v31; // [rsp+8h] [rbp-50h]
  size_t v32; // [rsp+10h] [rbp-48h]
  size_t v33; // [rsp+10h] [rbp-48h]
  size_t v35; // [rsp+20h] [rbp-38h]

  soap->labidx = 0;
  v2 = 0;
  v31 = soap;
  do
  {
LABEL_12:
    lablen = soap->lablen;
    if ( v2 < lablen )
    {
      labidx = v2;
      goto LABEL_25;
    }
    labbuf = soap->labbuf;
    if ( lablen )
    {
      if ( v2 >= lablen )
        goto LABEL_19;
    }
    else
    {
      v31->lablen = 256;
      lablen = 256;
      if ( v2 >= 0x100 )
      {
        do
LABEL_19:
          lablen *= 2LL;
        while ( v2 >= lablen );
        v15 = v31;
        v31->lablen = lablen;
        goto LABEL_21;
      }
    }
    v15 = v31;
LABEL_21:
    v16 = (char *)malloc(lablen);
    v15->labbuf = v16;
    if ( !v16 )
    {
      if ( labbuf )
        free(labbuf);
LABEL_42:
      v31->error = 20;
      return 0;
    }
    if ( labbuf )
    {
      memcpy(v16, labbuf, v2);
      free(labbuf);
      soap = v31;
      lablen = v31->lablen;
      labidx = v31->labidx;
    }
    else
    {
      labidx = v2;
      soap = v31;
    }
LABEL_25:
    v17 = soap->labbuf;
    soap->labidx = lablen;
    v2 = lablen;
    v32 = lablen - labidx;
  }
  while ( lablen == labidx );
  v18 = &v17[labidx];
  v35 = labidx;
  v11 = lablen + 6 - labidx;
  v10 = 0;
  while ( 1 )
  {
    v3 = soap_get(soap);
    if ( (unsigned int)(v3 - 48) >= 0xA && (v3 & 0xFFFFFFDF) - 65 > 5 )
      break;
    v4 = soap_get(soap);
    if ( (unsigned int)(v4 - 48) >= 0xA && (v4 & 0xFFFFFFDF) - 65 >= 6 )
    {
      soap->error = 4;
      return 0;
    }
    v5 = (v3 & 7) + 9;
    if ( v3 << 24 <= 0x40000000 )
      v5 = v3;
    v6 = 16 * v5;
    v7 = v4 << 24;
    v8 = (v4 & 7) + 9;
    v9 = v4 - 48;
    if ( v7 > 0x40000000 )
      v9 = v8;
    v18[v10++] = v6 + v9;
    v11 += 7;
    if ( v10 >= v32 )
    {
      v2 = soap->labidx;
      goto LABEL_12;
    }
  }
  soap->ahead = v3;
  v19 = soap->lablen;
  v20 = v35 - lablen;
  v21 = v10 + v19 + v35 - lablen;
  if ( n )
    *n = v19 + v35 - lablen + v10;
  if ( !v21 )
  {
    v25 = (char *)soap_padding;
    v21 = 0;
    v22 = v31;
    goto LABEL_37;
  }
  v22 = v31;
  fmalloc = v31->fmalloc;
  if ( !fmalloc )
  {
    v26 = v20 + v19 + ((v11 - (_BYTE)v19) & 7);
    v33 = v19;
    v27 = (char *)malloc(v10 + v26 + 18);
    if ( v27 )
    {
      v25 = v27;
      v28 = v10 + v26 + 2;
      v29 = &v25[v33 + ((v11 - (_BYTE)v33) & 7) + v20];
      *(_WORD *)&v29[v10] = -16162;
      v22 = v31;
      *(_QWORD *)&v29[v10 + 2] = v31->alist;
      *(_QWORD *)&v29[v10 + 10] = v28;
      v31->alist = &v29[v10 + 2];
      v31->alloced = 1;
      goto LABEL_37;
    }
    goto LABEL_42;
  }
  v24 = (__int64)fmalloc(v31, v21);
  v31->alloced = 1;
  if ( v24 )
  {
    v25 = (char *)v24;
    v21 = v10 + v31->lablen + v20;
LABEL_37:
    memcpy(v25, v22->labbuf, v21);
    return (unsigned __int8 *)v25;
  }
  return 0;
}


// Address: 0xdea5d0 | Name: soap_append_lab
int __fastcall soap_append_lab(soap *soap, const char *s, size_t n)
{
  size_t lablen; // rdi
  size_t labidx; // r13
  unsigned __int64 v7; // rax
  char *labbuf; // r12
  char *v9; // rax
  int v10; // ebp

  lablen = soap->lablen;
  labidx = soap->labidx;
  v7 = n + labidx;
  if ( n + labidx < lablen )
  {
LABEL_11:
    v10 = 0;
    if ( s )
    {
      memcpy(&soap->labbuf[soap->labidx], s, n);
      soap->labidx += n;
    }
    return v10;
  }
  labbuf = soap->labbuf;
  if ( lablen )
  {
    if ( v7 < lablen )
      goto LABEL_8;
  }
  else
  {
    soap->lablen = 256;
    lablen = 256;
    if ( v7 < 0x100 )
      goto LABEL_8;
  }
  do
    lablen *= 2LL;
  while ( v7 >= lablen );
  soap->lablen = lablen;
LABEL_8:
  v9 = (char *)malloc(lablen);
  soap->labbuf = v9;
  if ( v9 )
  {
    if ( labbuf )
    {
      memcpy(v9, labbuf, labidx);
      free(labbuf);
    }
    goto LABEL_11;
  }
  if ( labbuf )
    free(labbuf);
  soap->error = 20;
  return 20;
}


// Address: 0xdea6d0 | Name: soap_malloc
void *__fastcall soap_malloc(soap *soap, size_t n)
{
  void *(*fmalloc)(soap *, size_t); // rax
  void *result; // rax
  __int64 v4; // r15
  size_t v5; // rcx

  if ( !n )
    return (void *)soap_padding;
  if ( !soap )
    return malloc(n);
  fmalloc = soap->fmalloc;
  if ( fmalloc )
  {
    result = fmalloc(soap, n);
LABEL_9:
    soap->alloced = 1;
    return result;
  }
  v4 = (6 - (_BYTE)n) & 7;
  result = malloc(n + v4 + 18);
  if ( result )
  {
    v5 = n + v4 + 2;
    *(_WORD *)((char *)result + v5 - 2) = -16162;
    *(_QWORD *)((char *)result + v5) = soap->alist;
    *(_QWORD *)((char *)result + v5 + 8) = v5;
    soap->alist = (char *)result + v5;
    goto LABEL_9;
  }
  soap->error = 20;
  return 0;
}


// Address: 0xdea780 | Name: soap_putbase64
int __fastcall soap_putbase64(soap *soap, const unsigned __int8 *s, int n)
{
  __int64 v3; // rax
  int v4; // r15d
  int v5; // ebp
  const unsigned __int8 *v6; // rbx
  unsigned __int64 v8; // rax
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // eax
  bool v12; // cc
  unsigned __int64 v13; // rcx
  int v14; // esi
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rsi
  int v18; // edx
  unsigned int v19; // esi
  int v20; // ebp
  int v21; // edi
  int v22; // esi
  __int64 v23; // rdx
  _QWORD v25[7]; // [rsp+0h] [rbp-38h] BYREF

  v25[0] = v3;
  v4 = 0;
  if ( s )
  {
    v5 = n;
    v6 = s;
    if ( n >= 3 )
    {
      while ( 1 )
      {
        v8 = *v6;
        v9 = v6[1] | (*v6 << 8);
        v10 = v6[2];
        HIBYTE(v25[0]) = soap_base64o[v10 & 0x3F];
        BYTE6(v25[0]) = soap_base64o[((v10 | (v9 << 8)) >> 6) & 0x3F];
        BYTE5(v25[0]) = soap_base64o[(v9 >> 4) & 0x3F];
        BYTE4(v25[0]) = soap_base64o[v8 >> 2];
        if ( soap_send_raw(soap, (const char *)v25 + 4, 4u) )
          return soap->error;
        v11 = v5 - 3;
        v6 += 3;
        v12 = v5 <= 5;
        v5 -= 3;
        if ( v12 )
        {
          if ( v11 > 0 )
            goto LABEL_8;
          return v4;
        }
      }
    }
    v11 = n;
    if ( n > 0 )
    {
LABEL_8:
      if ( (unsigned int)(v11 - 1) >= 3 )
      {
        v14 = (v11 & 3) - v11;
        v13 = 0;
        do
        {
          v15 = ((((((v13 << 8) | *v6) << 8) | v6[1]) << 8) | v6[2]) << 8;
          v16 = v6[3];
          v6 += 4;
          v13 = v15 | v16;
          v14 += 4;
        }
        while ( v14 );
        if ( (v11 & 3) == 0 )
        {
LABEL_16:
          if ( (unsigned int)v11 > 2 )
          {
            v18 = v11;
            if ( v11 < 0 )
              goto LABEL_29;
            goto LABEL_27;
          }
          v18 = 3;
          v19 = 2 - v11;
          if ( ((3 - (_BYTE)v11) & 7) != 0 )
          {
            v20 = 0;
            do
            {
              v13 <<= 8;
              --v20;
            }
            while ( -((3 - (_BYTE)v11) & 7) != v20 );
            v21 = v11 - v20;
            if ( v19 < 7 )
              goto LABEL_27;
          }
          else
          {
            v21 = v11;
            if ( v19 < 7 )
            {
LABEL_27:
              v23 = v18 + 1 + 1LL;
              do
              {
                *((_BYTE *)v25 + v23 + 2) = soap_base64o[v13 & 0x3F];
                v13 >>= 6;
                --v23;
              }
              while ( v23 > 1 );
LABEL_29:
              if ( v11 <= 2 )
                memset((char *)v25 + 3LL - (unsigned int)(2 - v11) + 4, 61, (unsigned int)(2 - v11) + 1LL);
              if ( !soap_send_raw(soap, (const char *)v25 + 4, 4u) )
                return 0;
              return soap->error;
            }
          }
          v18 = 3;
          v22 = 3 - v21;
          v13 = 0;
          do
            v22 -= 8;
          while ( v22 );
          goto LABEL_27;
        }
      }
      else
      {
        v13 = 0;
        if ( (v11 & 3) == 0 )
          goto LABEL_16;
      }
      v17 = 0;
      do
        v13 = v6[v17++] | (v13 << 8);
      while ( (v11 & 3) != (_DWORD)v17 );
      goto LABEL_16;
    }
  }
  return v4;
}


// Address: 0xdea9d0 | Name: soap_getbase64
unsigned __int8 *__fastcall soap_getbase64(soap *soap, int *n, int malloc_flag)
{
  unsigned __int8 *v3; // r15
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 lablen; // r13
  char *labbuf; // rbp
  char *v8; // rax
  size_t labidx; // rcx
  char *v10; // rbp
  char *v11; // rbp
  unsigned __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rcx
  int i; // r15d
  unsigned __int64 v16; // r14
  int v17; // ebx
  __int64 v18; // rax
  char v19; // cl
  __int64 v20; // rax
  int *v21; // rdx
  __int64 v22; // rbp
  __int64 v23; // rbp
  size_t v24; // r13
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v26; // rax
  __int64 v27; // rbp
  unsigned __int8 *v28; // rax
  size_t v29; // rax
  unsigned int v30; // eax
  __int64 v32; // [rsp+8h] [rbp-40h]

  soap->labidx = 0;
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = v4 + 2;
    lablen = soap->lablen;
    if ( v4 + 2 < lablen )
    {
LABEL_12:
      labidx = v4;
      goto LABEL_13;
    }
    labbuf = soap->labbuf;
    if ( lablen )
    {
      if ( v5 < lablen )
        goto LABEL_9;
    }
    else
    {
      soap->lablen = 256;
      lablen = 256;
      if ( v5 < 0x100 )
        goto LABEL_9;
    }
    do
      lablen *= 2LL;
    while ( v5 >= lablen );
    soap->lablen = lablen;
LABEL_9:
    v8 = (char *)malloc(lablen);
    soap->labbuf = v8;
    if ( !v8 )
      break;
    if ( !labbuf )
      goto LABEL_12;
    memcpy(v8, labbuf, v4);
    free(labbuf);
    lablen = soap->lablen;
    labidx = soap->labidx;
LABEL_13:
    v10 = soap->labbuf;
    v4 = 3 * (lablen / 3);
    soap->labidx = v4;
    v11 = &v10[labidx];
    if ( !v11 )
      return v3;
    v12 = lablen - labidx;
    if ( v12 < 3 )
      continue;
    v13 = 0;
    while ( 2 )
    {
      v32 = v13;
      v14 = 0;
      for ( i = 0; i < 4; ++i )
      {
        while ( 1 )
        {
          v16 = v14;
          v17 = soap_get(soap);
          if ( v17 == 61 || v17 < 0 )
          {
            if ( i == 2 )
            {
              v20 = 1;
              v19 = 4;
LABEL_33:
              v21 = n;
              *v11 = v16 >> v19;
              v22 = v20 + v32;
            }
            else
            {
              if ( i == 3 )
              {
                *v11++ = v16 >> 10;
                v19 = 2;
                v20 = 2;
                goto LABEL_33;
              }
              v21 = n;
              v22 = v32;
            }
            v23 = v22 - v12;
            v24 = v23 + soap->lablen;
            if ( v21 )
              *v21 = v24;
            if ( v24 )
            {
              fmalloc = soap->fmalloc;
              if ( fmalloc )
              {
                v26 = (__int64)fmalloc(soap, v24);
                soap->alloced = 1;
                if ( v26 )
                {
                  v3 = (unsigned __int8 *)v26;
                  v24 = soap->lablen + v23;
                  goto LABEL_44;
                }
LABEL_47:
                v3 = 0;
                if ( v17 >= 0 )
                {
                  do
LABEL_48:
                    v30 = soap_get(soap);
                  while ( v30 < 0xFFFFFFFD );
                  v17 = v30;
                }
LABEL_50:
                soap->ahead = v17;
                return v3;
              }
              v27 = (6 - (_BYTE)v24) & 7;
              v28 = (unsigned __int8 *)malloc(v24 + v27 + 18);
              if ( !v28 )
              {
                soap->error = 20;
                goto LABEL_47;
              }
              v3 = v28;
              v29 = v24 + v27 + 2;
              *(_WORD *)&v3[v29 - 2] = -16162;
              *(_QWORD *)&v3[v29] = soap->alist;
              *(_QWORD *)&v3[v29 + 8] = v29;
              soap->alist = &v3[v29];
              soap->alloced = 1;
            }
            else
            {
              v3 = (unsigned __int8 *)soap_padding;
              v24 = 0;
            }
LABEL_44:
            memcpy(v3, soap->labbuf, v24);
            if ( v17 >= 0 )
              goto LABEL_48;
            goto LABEL_50;
          }
          if ( (unsigned int)(v17 - 43) <= 0x4F )
            break;
          v14 = v16;
          if ( v17 >= 33 )
          {
LABEL_30:
            soap->error = 4;
            return 0;
          }
        }
        v18 = soap_base64i[v17 - 43];
        if ( v18 > 63 )
          goto LABEL_30;
        v14 = v18 + (v16 << 6);
      }
      *v11 = BYTE2(v14);
      v11[1] = BYTE1(v14);
      v11[2] = v14;
      v11 += 3;
      v13 = v32 + 3;
      if ( v32 + 3 < v12 - 2 )
        continue;
      break;
    }
    v4 = soap->labidx;
    v3 = 0;
  }
  if ( labbuf )
    free(labbuf);
  soap->error = 20;
  return 0;
}


// Address: 0xdead40 | Name: soap_xop_forward
int __fastcall soap_xop_forward(soap *soap, unsigned __int8 **ptr, int *size, char **id, char **type, char **options)
{
  size_t v12; // rax
  size_t v13; // rsi
  size_t v14; // r15
  void *(*fmalloc)(soap *, size_t); // rax
  char *v16; // rax
  char *v17; // rax
  int matched; // eax
  __int64 v19; // rsi
  char *v20; // r15
  char *v21; // r15
  soap_xlist *v22; // rax
  short body; // [rsp+Eh] [rbp-4Ah]
  char **v24; // [rsp+10h] [rbp-48h]
  __int64 v25; // [rsp+18h] [rbp-40h]

  body = soap->body;
  if ( soap_peek_element(soap) )
    goto LABEL_2;
  v24 = options;
  if ( soap_peek_element(soap) )
  {
    if ( soap->error )
      goto LABEL_26;
LABEL_5:
    if ( !soap->href[0] )
      goto LABEL_26;
    goto LABEL_6;
  }
  if ( soap->other )
  {
    soap->error = 3;
    if ( !soap->body )
      goto LABEL_2;
    goto LABEL_27;
  }
  matched = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, "xop:Include");
  soap->error = matched;
  if ( matched )
    goto LABEL_26;
  soap->peeked = 0;
  if ( soap->null && (soap->mode & 0x1000) != 0 )
  {
    soap->error = 23;
    if ( !soap->body )
      goto LABEL_2;
LABEL_27:
    if ( soap_element_end_in(soap, 0) )
      return soap->error;
LABEL_2:
    soap->body = body;
    return 0;
  }
  if ( !soap->body )
    goto LABEL_5;
  ++soap->level;
  if ( !soap->href[0] )
  {
LABEL_26:
    if ( !soap->body )
      goto LABEL_2;
    goto LABEL_27;
  }
LABEL_6:
  *ptr = 0;
  *size = 0;
  *id = 0;
  *type = 0;
  *options = 0;
  if ( !soap->href[0] )
    goto LABEL_26;
  v12 = strlen(soap->href);
  v13 = v12 + 1;
  if ( v12 == -1 )
  {
    v16 = (char *)soap_padding;
LABEL_23:
    v20 = v16;
    strcpy(v16, soap->href);
    v17 = v20;
    goto LABEL_24;
  }
  v14 = v12;
  fmalloc = soap->fmalloc;
  if ( fmalloc )
  {
    v16 = (char *)fmalloc(soap, v13);
    soap->alloced = 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  v25 = (5 - (_BYTE)v14) & 7;
  v16 = (char *)malloc(v14 + v25 + 19);
  if ( v16 )
  {
    v19 = v14 + v25 + 3;
    *(_WORD *)&v16[v19 - 2] = -16162;
    *(_QWORD *)&v16[v19] = soap->alist;
    *(_QWORD *)&v16[v19 + 8] = v19;
    soap->alist = &v16[v19];
    soap->alloced = 1;
    goto LABEL_23;
  }
  soap->error = 20;
  v17 = 0;
LABEL_24:
  v21 = v17;
  *id = v17;
  v22 = (soap_xlist *)malloc(0x30u);
  if ( v22 )
  {
    v22->next = soap->xlist;
    v22->ptr = ptr;
    v22->size = size;
    v22->id = v21;
    v22->type = type;
    v22->options = v24;
    soap->xlist = v22;
    goto LABEL_26;
  }
  soap->error = 20;
  return 20;
}


// Address: 0xdeb000 | Name: soap_peek_element
int __fastcall soap_peek_element(soap *soap)
{
  int result; // eax
  unsigned int v3; // eax
  unsigned __int8 *v4; // rbx
  size_t bufidx; // rax
  unsigned __int8 v6; // al
  int v7; // ebp
  size_t v8; // rax
  size_t v9; // rax
  unsigned int v10; // ebp
  soap_nlist *nlist; // rdi
  soap_nlist *next; // rbx
  soap_attribute *i; // rax
  char *tmpbuf; // r15
  int v15; // ebx
  __int64 v16; // r12
  size_t v17; // rax
  char *v18; // rax
  soap_attribute *v19; // rax
  soap_attribute *v20; // r13
  int v21; // eax
  size_t v22; // rax
  char *v23; // rax
  char *v24; // rbx
  size_t v25; // rax
  __int16 v26; // ax
  unsigned int v27; // eax
  soap_wchar v28; // r15d
  char *v29; // rbp
  size_t size; // rbx
  size_t lablen; // rdi
  char *v32; // r12
  char *v33; // rax
  char *v34; // rdi
  size_t labidx; // rax
  char *v36; // rsi
  size_t v37; // rdx
  soap *v38; // rdi
  char *labbuf; // rbx
  size_t v40; // rbp
  size_t v41; // r12
  char *v42; // rax
  size_t v43; // rdi
  char *v44; // rax
  size_t v45; // rax
  const char *v46; // rdx
  char *v47; // rdi
  size_t v48; // rax
  soap_attribute *attributes; // r15
  char *v51; // r12
  char *v52; // r13
  const char *actor; // rdi
  char *v54; // rbp
  const char *v55; // rdi
  const char *v56; // rsi
  const char *v57; // rsi
  size_t v58; // rdx
  char *v59; // rdi
  const char *v60; // rbp
  char *v61; // rax
  char *v62; // rbx
  char *v63; // rdi
  const char *v64; // rsi
  char *v65; // r13
  int v66; // r12d
  unsigned __int64 v67; // rbx
  const char *v68; // rbp
  int j; // eax
  char v70; // cl
  int v71; // r12d
  bool v72; // cl
  char v73; // al
  const char *v74; // rbp
  bool v75; // al
  const char *v76; // rbp
  const char *v77; // rbp
  char *value; // rbp
  const char *v79; // rbp
  int version; // eax
  const char *v81; // rdi
  char *v82; // rbp
  soap_mode mode; // eax
  char *id; // [rsp+8h] [rbp-70h]
  char *ida; // [rsp+8h] [rbp-70h]
  const char *s1; // [rsp+10h] [rbp-68h]
  char *s1a; // [rsp+10h] [rbp-68h]
  char *dest; // [rsp+18h] [rbp-60h]
  char *arraySize; // [rsp+20h] [rbp-58h]
  char *v90; // [rsp+28h] [rbp-50h]
  char *v91; // [rsp+30h] [rbp-48h]
  char *href; // [rsp+38h] [rbp-40h]

  if ( soap->peeked )
  {
    result = 0;
    if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      return result;
    goto LABEL_28;
  }
  soap->peeked = 1;
  soap->id[0] = 0;
  soap->href[0] = 0;
  *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap) = 0;
  soap->arrayType[0] = 0;
  soap->arraySize[0] = 0;
  *((_BYTE *)&stru_18120.r_offset + (_QWORD)soap) = 0;
  *(_DWORD *)&soap->other = 0;
  soap->root = -1;
  *(_DWORD *)&soap->mustUnderstand = 0;
  v3 = soap_getutf8(soap);
  if ( v3 <= 0x20 )
  {
    do
      v3 = soap_getutf8(soap);
    while ( v3 < 0x21 );
  }
  v4 = (unsigned __int8 *)&stru_16920 + (_QWORD)soap;
  if ( v3 != -2 )
  {
    *v4 = 0;
    if ( v3 == -1 )
    {
LABEL_126:
      soap->error = -1;
      return -1;
    }
    soap->ahead = v3;
LABEL_28:
    soap->error = 6;
    return 6;
  }
  href = soap->href;
  v91 = (char *)&stru_17520 + (_QWORD)soap;
  dest = soap->arrayType;
  arraySize = soap->arraySize;
  v90 = (char *)&stru_18120 + (_QWORD)soap;
  do
  {
    bufidx = soap->bufidx;
    if ( bufidx >= soap->buflen )
    {
      if ( soap_recv(soap) )
      {
LABEL_30:
        v10 = -1;
        goto LABEL_32;
      }
      bufidx = soap->bufidx;
    }
    soap->bufidx = bufidx + 1;
    v6 = soap->buf[bufidx];
  }
  while ( v6 < 0x21u );
  v7 = 1024;
  do
  {
    if ( v6 == 47 || v6 == 62 )
    {
      v10 = v6;
      goto LABEL_32;
    }
    if ( v7 >= 2 )
      *v4++ = v6;
    v8 = soap->bufidx;
    if ( v8 >= soap->buflen )
    {
      if ( soap_recv(soap) )
        goto LABEL_30;
      v8 = soap->bufidx;
    }
    --v7;
    soap->bufidx = v8 + 1;
    v6 = soap->buf[v8];
  }
  while ( v6 > 0x20u );
  do
  {
    v9 = soap->bufidx;
    if ( v9 >= soap->buflen )
    {
      if ( soap_recv(soap) )
        goto LABEL_30;
      v9 = soap->bufidx;
    }
    soap->bufidx = v9 + 1;
    v10 = (unsigned __int8)soap->buf[v9];
  }
  while ( v10 < 0x21 );
LABEL_32:
  *v4 = 0;
  nlist = soap->nlist;
  if ( nlist )
  {
    while ( nlist->level >= soap->level )
    {
      next = nlist->next;
      free(nlist);
      nlist = next;
      if ( !next )
        goto LABEL_35;
    }
  }
  else
  {
LABEL_35:
    nlist = 0;
  }
  soap->nlist = nlist;
  for ( i = soap->attributes; i; i = i->next )
    i->visible = 0;
  tmpbuf = soap->tmpbuf;
  s1 = soap->tmpbuf;
  while ( 1 )
  {
    if ( v10 == -1 )
      goto LABEL_126;
    if ( v10 == 47 || v10 == 62 )
    {
      soap->body = v10 != 47;
      if ( v10 == 47 )
      {
        v48 = soap->bufidx;
        do
        {
          if ( v48 >= soap->buflen )
          {
            if ( soap_recv(soap) )
              break;
            v48 = soap->bufidx;
          }
          soap->bufidx = v48 + 1;
        }
        while ( soap->buf[v48++] < 0x21u );
      }
      attributes = soap->attributes;
      if ( !attributes )
      {
LABEL_213:
        soap->error = 0;
        return 0;
      }
      v51 = &soap->id[1];
      v52 = &soap->href[1];
      while ( 1 )
      {
        if ( !attributes->visible )
          goto LABEL_212;
        value = attributes->value;
        if ( !value )
          goto LABEL_212;
        if ( !strcmp(attributes->name, "id") )
        {
          mode = soap->mode;
          if ( soap->version > 0 && (mode & 0x8000u) == 0 || (mode & 0x10000) != 0 )
          {
            soap->id[0] = 35;
            strncpy(v51, attributes->value, 0x3FEu);
            soap->id[1023] = 0;
          }
          goto LABEL_212;
        }
        if ( !strcmp(attributes->name, "href") )
        {
          if ( soap->version != 1 && (soap->mode & 0x10200) == 0 )
            goto LABEL_212;
          v58 = 1023;
          v59 = href;
          v57 = value;
          goto LABEL_209;
        }
        if ( !soap_match_tag(soap, attributes->name, "xsi:type") )
        {
          strncpy(v91, attributes->value, 0x3FFu);
          soap->type[1023] = 0;
          goto LABEL_212;
        }
        if ( !soap_match_tag(soap, attributes->name, "xsi:null") || !soap_match_tag(soap, attributes->name, "xsi:nil") )
        {
          v79 = attributes->value;
          if ( !strcmp(v79, "1") || !strcmp(v79, "true") )
          {
            soap->null = 1;
            goto LABEL_212;
          }
        }
        version = (unsigned __int16)soap->version;
        if ( version == 2 )
        {
          if ( !strcmp(attributes->name, "ref") || !soap_match_tag(soap, attributes->name, "SOAP-ENC:ref") )
          {
            soap->href[0] = 35;
            v57 = attributes->value;
            v58 = 1022;
            v59 = v52;
LABEL_209:
            strncpy(v59, v57, v58);
            soap->href[1023] = 0;
            goto LABEL_212;
          }
          if ( soap_match_tag(soap, attributes->name, "SOAP-ENC:itemType") )
          {
            if ( soap_match_tag(soap, attributes->name, "SOAP-ENC:arraySize") )
            {
              if ( !soap_match_tag(soap, attributes->name, "SOAP-ENV:mustUnderstand") )
              {
                v77 = attributes->value;
                if ( !strcmp(v77, "1") || !strcmp(v77, "true") )
                  goto LABEL_178;
              }
              if ( !soap_match_tag(soap, attributes->name, "SOAP-ENV:role") )
              {
                actor = soap->actor;
                v54 = attributes->value;
                if ( !actor || strcmp(actor, attributes->value) )
                {
                  v55 = v54;
                  v56 = "http://www.w3.org/2003/05/soap-envelope/role/next";
                  goto LABEL_149;
                }
              }
            }
            else
            {
              strncpy(arraySize, attributes->value, 0x3FFu);
            }
          }
          else
          {
            strncpy(dest, attributes->value, 0x3FFu);
          }
        }
        else
        {
          if ( (unsigned __int16)version != 1 )
            goto LABEL_212;
          if ( !soap_match_tag(soap, attributes->name, "SOAP-ENC:arrayType") )
          {
            v60 = attributes->value;
            v61 = strrchr(v60, 91);
            if ( v61 && (v62 = v61, (unsigned __int64)(v61 - v60) <= 0x3FF) )
            {
              strncpy(dest, v60, v61 - v60);
              soap->arrayType[v62 - attributes->value] = 0;
              v63 = arraySize;
              v64 = v62;
            }
            else
            {
              v63 = dest;
              v64 = v60;
            }
            strncpy(v63, v64, 0x3FFu);
            soap->arraySize[1023] = 0;
            soap->arrayType[1023] = 0;
            goto LABEL_212;
          }
          if ( soap_match_tag(soap, attributes->name, "SOAP-ENC:offset") )
          {
            if ( !soap_match_tag(soap, attributes->name, "SOAP-ENC:position") )
            {
              ida = v52;
              v65 = attributes->value;
              if ( *v65 )
              {
                s1a = v51;
                v66 = 1;
                v67 = 0;
                do
                {
                  v68 = &v65[v66];
                  soap->positions[v67++] = strtol(v68, 0, 10);
                  for ( j = v66; ; ++j )
                  {
                    v70 = *v68;
                    if ( !*v68 || v70 == 44 || v70 == 93 )
                      break;
                    ++v68;
                  }
                  v71 = 0;
                  v72 = v70 == 44;
                  if ( v67 > 0xF )
                    break;
                  LOBYTE(v71) = v72;
                  v66 = j + v71;
                  v73 = v65[v66];
                  if ( v73 == 93 )
                    break;
                }
                while ( v73 );
                v51 = s1a;
              }
              else
              {
                LOWORD(v67) = -1;
              }
              soap->position = v67;
              v52 = ida;
              goto LABEL_212;
            }
            if ( !soap_match_tag(soap, attributes->name, "SOAP-ENC:root") )
            {
              v74 = attributes->value;
              v75 = !strcmp(v74, "1") || strcmp(v74, "true") == 0;
              soap->root = v75;
              goto LABEL_212;
            }
            if ( !soap_match_tag(soap, attributes->name, "SOAP-ENV:mustUnderstand") )
            {
              v76 = attributes->value;
              if ( !strcmp(v76, "1") || !strcmp(v76, "true") )
              {
LABEL_178:
                soap->mustUnderstand = 1;
                goto LABEL_212;
              }
            }
            if ( !soap_match_tag(soap, attributes->name, "SOAP-ENV:actor") )
            {
              v81 = soap->actor;
              v82 = attributes->value;
              if ( !v81 || strcmp(v81, attributes->value) )
              {
                v55 = v82;
                v56 = "http://schemas.xmlsoap.org/soap/actor/next";
LABEL_149:
                if ( strcmp(v55, v56) )
                  soap->other = 1;
              }
            }
          }
          else
          {
            strncpy(v90, attributes->value, 0x400u);
          }
        }
LABEL_212:
        attributes = attributes->next;
        if ( !attributes )
          goto LABEL_213;
      }
    }
    v15 = 1024;
    v16 = 0x6000800000000000LL;
    while ( v10 > 0x3E || !_bittest64(&v16, v10) )
    {
      if ( v15 >= 2 )
        *tmpbuf++ = v10;
      --v15;
      v17 = soap->bufidx;
      if ( v17 >= soap->buflen )
      {
        if ( soap_recv(soap) )
        {
          v10 = -1;
          break;
        }
        v17 = soap->bufidx;
      }
      soap->bufidx = v17 + 1;
      v10 = (unsigned __int8)soap->buf[v17];
      if ( v10 <= 0x20 )
        break;
    }
    *tmpbuf = 0;
    if ( v15 == 1024 )
    {
      soap->error = 5;
      return 5;
    }
    tmpbuf = soap->tmpbuf;
    if ( strncmp(s1, "xmlns", 5u) )
    {
LABEL_55:
      v18 = 0;
      goto LABEL_56;
    }
    v21 = (unsigned __int8)soap->tmpbuf[5];
    if ( (_BYTE)v21 )
    {
      if ( (_BYTE)v21 != 58 )
        goto LABEL_55;
      v18 = &soap->tmpbuf[6];
    }
    else
    {
      v18 = (char *)soap_padding;
    }
LABEL_56:
    id = v18;
    v19 = soap->attributes;
    if ( v19 )
    {
      while ( 1 )
      {
        v20 = v19;
        if ( !strcmp(v19->name, s1) )
          break;
        v19 = v20->next;
        if ( !v20->next )
          goto LABEL_64;
      }
    }
    else
    {
      v20 = 0;
LABEL_64:
      v22 = strlen(s1);
      v23 = (char *)malloc(v22 + 40);
      if ( !v23 )
        goto LABEL_130;
      v24 = v23;
      strcpy(v23 + 34, s1);
      *(_OWORD *)(v24 + 8) = 0;
      if ( v20 && strchr(s1, 58) )
      {
        v20->next = (soap_attribute *)v24;
        *(_QWORD *)v24 = 0;
      }
      else
      {
        *(_QWORD *)v24 = soap->attributes;
        soap->attributes = (soap_attribute *)v24;
      }
      v20 = (soap_attribute *)v24;
    }
    if ( v10 <= 0x20 )
    {
      do
      {
        v25 = soap->bufidx;
        if ( v25 >= soap->buflen )
        {
          if ( soap_recv(soap) )
          {
            v10 = -1;
            v26 = 1;
            goto LABEL_122;
          }
          v25 = soap->bufidx;
        }
        soap->bufidx = v25 + 1;
        v10 = (unsigned __int8)soap->buf[v25];
      }
      while ( v10 < 0x21 );
    }
    v26 = 1;
    if ( v10 == 61 )
      break;
LABEL_122:
    v20->visible = v26;
    if ( id )
    {
      v46 = v20->value;
      if ( v46 )
      {
        if ( soap_push_namespace(soap, id, v46) )
          return soap->error;
      }
    }
  }
  do
    v27 = soap_getutf8(soap);
  while ( v27 < 0x21 );
  v28 = v27;
  if ( (v27 | 1) != 0xFFFFFFFB )
  {
    soap->ahead = v27;
    v28 = 32;
  }
  if ( !soap_getattrval(soap, v20->value, v20->size, v28) )
    goto LABEL_114;
  result = soap->error;
  if ( result != 20 )
    return result;
  soap->error = 0;
  v29 = v20->value;
  size = v20->size;
  soap->labidx = 0;
  lablen = soap->lablen;
  if ( lablen > size )
  {
LABEL_90:
    if ( v29 )
    {
      memcpy(&soap->labbuf[soap->labidx], v29, size);
      soap->labidx += size;
    }
    v34 = v20->value;
    if ( v34 )
      free(v34);
    labidx = soap->labidx;
    v36 = &soap->labbuf[labidx];
    v37 = soap->lablen - labidx;
    v38 = soap;
    while ( soap_getattrval(v38, v36, v37, v28) )
    {
      result = soap->error;
      if ( result != 20 )
        return result;
      soap->error = 0;
      labbuf = soap->labbuf;
      v40 = soap->lablen;
      soap->labidx = v40;
      if ( v40 )
      {
        v41 = v40;
        do
          v41 *= 2LL;
        while ( v40 >= v41 );
      }
      else
      {
        v41 = 256;
      }
      soap->lablen = v41;
      v42 = (char *)malloc(v41);
      soap->labbuf = v42;
      if ( !v42 )
      {
        if ( labbuf )
        {
          v47 = labbuf;
          goto LABEL_129;
        }
        goto LABEL_130;
      }
      if ( labbuf )
      {
        memcpy(v42, labbuf, v40);
        free(labbuf);
        v42 = soap->labbuf;
        v41 = soap->lablen;
        v40 = soap->labidx;
      }
      v38 = soap;
      v36 = &v42[v40];
      v37 = v41 - v40;
    }
    if ( soap->labidx )
    {
      v43 = soap->lablen;
    }
    else
    {
      v43 = strlen(soap->labbuf) + 1;
      if ( v43 <= 0x100 )
        v43 = 256;
    }
    v20->size = v43;
    v44 = (char *)malloc(v43);
    v20->value = v44;
    if ( !v44 )
      goto LABEL_130;
    strcpy(v44, soap->labbuf);
LABEL_114:
    v45 = soap->bufidx;
    tmpbuf = soap->tmpbuf;
    while ( 1 )
    {
      if ( v45 >= soap->buflen )
      {
        if ( soap_recv(soap) )
        {
          v10 = -1;
LABEL_121:
          v26 = 2;
          goto LABEL_122;
        }
        v45 = soap->bufidx;
      }
      soap->bufidx = v45 + 1;
      v10 = (unsigned __int8)soap->buf[v45++];
      if ( v10 >= 0x21 )
        goto LABEL_121;
    }
  }
  v32 = soap->labbuf;
  if ( !lablen )
  {
    soap->lablen = 256;
    lablen = 256;
  }
  if ( lablen <= size )
  {
    do
      lablen *= 2LL;
    while ( lablen <= size );
    soap->lablen = lablen;
  }
  v33 = (char *)malloc(lablen);
  soap->labbuf = v33;
  if ( v33 )
  {
    if ( v32 )
      free(v32);
    goto LABEL_90;
  }
  if ( v32 )
  {
    v47 = v32;
LABEL_129:
    free(v47);
  }
LABEL_130:
  soap->error = 20;
  return 20;
}


// Address: 0xdebdf0 | Name: soap_element_begin_in
int __fastcall soap_element_begin_in(soap *soap, const char *tag, int nillable, const char *type)
{
  int *p_error; // r12
  int result; // eax
  int matched; // eax

  if ( soap_peek_element(soap) )
  {
    p_error = &soap->error;
    if ( tag && soap->error == 6 && *tag == 45 )
      *p_error = 0;
    return *p_error;
  }
  if ( soap->other )
  {
    soap->error = 3;
    return 3;
  }
  if ( !tag || (result = 0, *tag != 45) )
  {
    matched = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, tag);
    p_error = &soap->error;
    soap->error = matched;
    if ( !matched )
    {
      soap->peeked = 0;
      if ( type
        && *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
        && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type) )
      {
        *p_error = 4;
        return 4;
      }
      if ( !nillable && soap->null && (soap->mode & 0x1000) != 0 )
      {
        *p_error = 23;
        return 23;
      }
      if ( soap->body )
        ++soap->level;
    }
    return *p_error;
  }
  return result;
}


// Address: 0xdebf00 | Name: soap_dime_forward
int __fastcall soap_dime_forward(soap *soap, unsigned __int8 **ptr, int *size, char **id, char **type, char **options)
{
  int result; // eax
  char *v10; // r15
  soap_xlist *v11; // rax

  *ptr = 0;
  *size = 0;
  *id = 0;
  *type = 0;
  *options = 0;
  result = 0;
  if ( soap->href[0] )
  {
    v10 = soap_strdup(soap, soap->href);
    *id = v10;
    v11 = (soap_xlist *)malloc(0x30u);
    if ( v11 )
    {
      v11->next = soap->xlist;
      v11->ptr = ptr;
      v11->size = size;
      v11->id = v10;
      v11->type = type;
      v11->options = options;
      soap->xlist = v11;
      return 0;
    }
    else
    {
      soap->error = 20;
      return 20;
    }
  }
  return result;
}


// Address: 0xdebfc0 | Name: soap_element_end_in
int __fastcall soap_element_end_in(soap *soap, const char *tag)
{
  int result; // eax
  __int64 v4; // r15
  soap_wchar v5; // eax
  soap_wchar v6; // eax
  bool v7; // zf
  soap_wchar v8; // eax
  int v9; // ebp
  _BYTE *v10; // r12
  soap_nlist *nlist; // rdi
  soap_nlist *next; // rbp

  if ( !tag || (result = 0, *tag != 45) )
  {
    if ( soap->error == 6 )
      soap->error = 0;
    if ( soap->peeked )
    {
      v4 = *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) != 0;
      soap->peeked = 0;
    }
    else
    {
      LODWORD(v4) = 0;
    }
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v5 = soap_get(soap);
          if ( v5 <= 46 )
            break;
          if ( v5 == 47 )
          {
            v6 = soap_get(soap);
            if ( v6 == -4 )
              LODWORD(v4) = v4 - 1;
            else
              soap->ahead = v6;
          }
        }
        if ( v5 == -3 )
          break;
        if ( v5 == -2 )
        {
          LODWORD(v4) = v4 + 1;
        }
        else if ( v5 == -1 )
        {
          goto LABEL_39;
        }
      }
      v7 = (_DWORD)v4 == 0;
      LODWORD(v4) = v4 - 1;
    }
    while ( !v7 );
    v8 = soap_get(soap);
    if ( v8 < 33 )
    {
      v10 = (char *)&stru_16920 + (_QWORD)soap;
    }
    else
    {
      v9 = 1024;
      v10 = (char *)&stru_16920 + (_QWORD)soap;
      do
      {
        if ( v9 >= 2 )
          *v10++ = v8;
        --v9;
        v8 = soap_get(soap);
      }
      while ( v8 > 32 );
    }
    *v10 = 0;
    if ( v8 == -1 )
    {
LABEL_39:
      soap->error = -1;
      return -1;
    }
    if ( (unsigned int)v8 <= 0x20 )
    {
      do
        v8 = soap_get(soap);
      while ( (unsigned int)v8 < 0x21 );
    }
    if ( v8 != -4 )
      goto LABEL_38;
    if ( !tag || (soap->mode & 0x1000) == 0 )
      goto LABEL_41;
    nlist = soap->nlist;
    if ( nlist )
    {
      while ( nlist->level >= soap->level )
      {
        next = nlist->next;
        free(nlist);
        nlist = next;
        if ( !next )
          goto LABEL_36;
      }
    }
    else
    {
LABEL_36:
      nlist = 0;
    }
    soap->nlist = nlist;
    if ( soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, tag) )
    {
LABEL_38:
      soap->error = 5;
      return 5;
    }
    else
    {
LABEL_41:
      --soap->level;
      return 0;
    }
  }
  return result;
}


// Address: 0xdec180 | Name: soap_strdup
char *__fastcall soap_strdup(soap *soap, const char *s)
{
  size_t v3; // rax
  size_t v4; // rsi
  size_t v5; // r12
  void *(*fmalloc)(soap *, size_t); // rax
  char *v7; // rbx
  __int64 v8; // r13
  char *v9; // rax
  __int64 v10; // rax

  if ( !s )
    return 0;
  v3 = strlen(s);
  v4 = v3 + 1;
  if ( v3 == -1 )
  {
    v7 = (char *)soap_padding;
  }
  else
  {
    if ( soap )
    {
      v5 = v3;
      fmalloc = soap->fmalloc;
      if ( fmalloc )
      {
        v7 = (char *)fmalloc(soap, v4);
      }
      else
      {
        v8 = (5 - (_BYTE)v5) & 7;
        v9 = (char *)malloc(v5 + v8 + 19);
        if ( !v9 )
        {
          soap->error = 20;
          return 0;
        }
        v7 = v9;
        v10 = v5 + v8 + 3;
        *(_WORD *)&v7[v10 - 2] = -16162;
        *(_QWORD *)&v7[v10] = soap->alist;
        *(_QWORD *)&v7[v10 + 8] = v10;
        soap->alist = &v7[v10];
      }
      soap->alloced = 1;
      if ( v7 )
        goto LABEL_12;
      return 0;
    }
    v7 = (char *)malloc(v3 + 1);
    if ( !v7 )
      return 0;
  }
LABEL_12:
  strcpy(v7, s);
  return v7;
}


// Address: 0xdec270 | Name: soap_wstrdup
wchar_t *__fastcall soap_wstrdup(soap *soap, const wchar_t *s)
{
  size_t v2; // r13
  char v3; // bl
  bool v4; // zf
  void *(*fmalloc)(soap *, size_t); // rax
  char *v6; // r12
  __int64 v7; // rbp
  char *v8; // rax
  char *v9; // rbx

  if ( !s )
    return 0;
  v2 = 0;
  v3 = 6;
  do
  {
    v3 -= 4;
    v4 = s[v2 / 4] == 0;
    v2 += 4LL;
  }
  while ( !v4 );
  if ( !v2 )
  {
    v6 = (char *)soap_padding;
LABEL_15:
    memcpy(v6, s, v2);
    return (wchar_t *)v6;
  }
  if ( !soap )
  {
    v6 = (char *)malloc(v2);
    if ( !v6 )
      return (wchar_t *)v6;
    goto LABEL_15;
  }
  fmalloc = soap->fmalloc;
  if ( fmalloc )
  {
    v6 = (char *)fmalloc(soap, v2);
  }
  else
  {
    v7 = v3 & 6;
    v8 = (char *)malloc(v7 + v2 + 18);
    if ( !v8 )
    {
      soap->error = 20;
      return 0;
    }
    v6 = v8;
    v9 = &v8[v3 & 6];
    *(_WORD *)&v9[v2] = -16162;
    *(_QWORD *)&v9[v2 + 2] = soap->alist;
    *(_QWORD *)&v9[v2 + 10] = v7 + v2 + 2;
    soap->alist = &v9[v2 + 2];
  }
  soap->alloced = 1;
  if ( v6 )
    goto LABEL_15;
  return (wchar_t *)v6;
}


// Address: 0xdec380 | Name: soap_new_block
int __fastcall soap_new_block(soap *soap)
{
  char *v1; // rax

  v1 = (char *)malloc(0x18u);
  if ( !v1 )
    return 20;
  *(_QWORD *)v1 = soap->blist;
  *(_OWORD *)(v1 + 8) = 0;
  soap->blist = (soap_blist *)v1;
  return 0;
}


// Address: 0xdec3c0 | Name: soap_pop_block
void __fastcall soap_pop_block(soap *soap)
{
  soap_blist *blist; // rax
  char *ptr; // rdi

  blist = soap->blist;
  ptr = blist->ptr;
  if ( ptr )
  {
    blist->size -= *((_QWORD *)ptr + 1);
    blist->ptr = *(char **)ptr;
    free(ptr);
  }
}


// Address: 0xdec3f0 | Name: soap_resolve
int __fastcall soap_resolve(soap *soap)
{
  unsigned __int64 i; // rax
  soap_ilist *j; // rsi
  void *ptr; // rcx
  _QWORD *link; // rdx
  _QWORD *v6; // rdi
  __int16 v7; // r13
  soap_ilist *k; // r14
  char *v9; // rsi
  size_t size; // rdx
  char *v11; // rax
  __int64 v12; // rcx
  soap_ilist *v13; // rdi
  char *v14; // rbp
  soap_flist *n; // rbp
  unsigned __int64 v16; // rbx
  _QWORD **copy; // rdi
  _QWORD *v18; // r15
  _QWORD *v19; // rbx
  soap_flist *m; // r15
  unsigned int level; // ebp
  _WORD *v22; // r13
  void *(*fmalloc)(soap *, size_t); // rax
  _WORD *v24; // rax
  void (*fcopy)(soap *, int, int, void *, size_t, const void *, size_t); // rbp
  bool v26; // zf
  __int64 v27; // rax
  __int64 v29; // [rsp+10h] [rbp-38h]

  for ( i = 0; i < 0x7CF; ++i )
  {
    for ( j = soap->iht[i]; j; j = j->next )
    {
      ptr = j->ptr;
      if ( ptr )
      {
        link = j->link;
        j->link = 0;
        if ( link )
        {
          do
          {
            v6 = (_QWORD *)*link;
            *link = ptr;
            link = v6;
          }
          while ( v6 );
        }
      }
      else if ( j->id[0] == 35 )
      {
        strcpy(soap->id, &j->id[1]);
        soap->error = 25;
        LODWORD(v27) = 25;
        return v27;
      }
    }
  }
  v27 = 0;
  v7 = 0;
  while ( 1 )
  {
    v29 = v27;
    for ( k = soap->iht[v27]; k; k = k->next )
    {
      v9 = (char *)k->ptr;
      if ( v9 )
      {
        size = k->size;
        v11 = &v9[size];
        v12 = 0;
        while ( 1 )
        {
          v13 = soap->iht[v12];
          if ( v13 )
            break;
LABEL_33:
          if ( (unsigned __int64)++v12 >= 0x7CF )
          {
            copy = (_QWORD **)k->copy;
            if ( copy )
            {
              k->copy = 0;
              v18 = *copy;
              memcpy(copy, v9, size);
              v7 = 1;
              if ( v18 )
              {
                do
                {
                  v19 = (_QWORD *)*v18;
                  memcpy(v18, k->ptr, k->size);
                  v18 = v19;
                }
                while ( v19 );
              }
            }
            for ( m = k->flist; m; v7 = 1 )
            {
              level = m->level;
              v22 = k->ptr;
              if ( k->level < level )
              {
                while ( 1 )
                {
                  if ( soap )
                  {
                    fmalloc = soap->fmalloc;
                    if ( fmalloc )
                    {
                      v24 = (_WORD *)fmalloc(soap, 8);
                    }
                    else
                    {
                      v24 = malloc(0x20u);
                      if ( !v24 )
                      {
                        soap->error = 20;
                        LODWORD(v27) = 20;
                        return v27;
                      }
                      v24[7] = -16162;
                      *((_QWORD *)v24 + 2) = soap->alist;
                      *((_QWORD *)v24 + 3) = 16;
                      soap->alist = v24 + 8;
                    }
                    soap->alloced = 1;
                    if ( !v24 )
                    {
LABEL_58:
                      LODWORD(v27) = soap->error;
                      return v27;
                    }
                  }
                  else
                  {
                    v24 = malloc(8u);
                    if ( !v24 )
                      goto LABEL_58;
                  }
                  *(_QWORD *)v24 = v22;
                  --level;
                  v22 = v24;
                  if ( k->level >= level )
                    goto LABEL_52;
                }
              }
              v24 = k->ptr;
LABEL_52:
              fcopy = m->fcopy;
              if ( fcopy )
                fcopy(soap, k->type, m->type, m->ptr, m->len, v24, k->size);
              else
                memcpy(m->ptr, v24, k->size);
              k->flist = m->next;
              free(m);
              m = k->flist;
            }
            goto LABEL_15;
          }
        }
        while ( 1 )
        {
          v14 = (char *)v13->copy;
          if ( v14 )
            break;
LABEL_27:
          for ( n = v13->flist; n; n = n->next )
          {
            v16 = (unsigned __int64)n->ptr;
            if ( v16 >= (unsigned __int64)v9 && v16 < (unsigned __int64)v11 )
              goto LABEL_15;
          }
          v13 = v13->next;
          if ( !v13 )
            goto LABEL_33;
        }
        while ( v14 < v9 || v14 >= v11 )
        {
          v14 = *(char **)v14;
          if ( !v14 )
            goto LABEL_27;
        }
      }
LABEL_15:
      ;
    }
    v27 = v29 + 1;
    if ( (unsigned __int64)(v29 + 1) >= 0x7CF )
    {
      v27 = 0;
      v26 = v7 == 0;
      v7 = 0;
      if ( v26 )
        return v27;
    }
  }
}


// Address: 0xdec780 | Name: soap_fcopy
void __fastcall soap_fcopy(soap *soap, int st, int tt, void *p, size_t len, const void *q, size_t n)
{
  memcpy(p, q, n);
}


// Address: 0xdec790 | Name: soap_size_block
size_t __fastcall soap_size_block(soap *soap, size_t n)
{
  soap_blist *blist; // rax
  char *ptr; // rcx

  blist = soap->blist;
  ptr = blist->ptr;
  if ( ptr )
  {
    blist->size += n - *((_QWORD *)ptr + 1);
    *((_QWORD *)ptr + 1) = n;
  }
  return blist->size;
}


// Address: 0xdec7c0 | Name: soap_first_block
char *__fastcall soap_first_block(soap *soap)
{
  char *ptr; // rcx
  char *result; // rax
  char *v3; // rdx

  ptr = soap->blist->ptr;
  result = 0;
  if ( ptr )
  {
    do
    {
      v3 = result;
      result = ptr;
      ptr = *(char **)ptr;
      *(_QWORD *)result = v3;
    }
    while ( ptr );
    soap->blist->ptr = result;
    result += 16;
  }
  return result;
}


// Address: 0xdec810 | Name: soap_next_block
char *__fastcall soap_next_block(soap *soap)
{
  soap_blist *blist; // rax
  char *ptr; // rdi
  char *v4; // rcx
  char *result; // rax

  blist = soap->blist;
  ptr = blist->ptr;
  if ( !ptr )
    return 0;
  blist->ptr = *(char **)ptr;
  free(ptr);
  v4 = soap->blist->ptr;
  result = v4 + 16;
  if ( !v4 )
    return 0;
  return result;
}


// Address: 0xdec850 | Name: soap_block_size
size_t __fastcall soap_block_size(soap *soap)
{
  return *((_QWORD *)soap->blist->ptr + 1);
}


// Address: 0xdec860 | Name: soap_end_block
void __fastcall soap_end_block(soap *soap)
{
  soap_blist *blist; // r15
  char *ptr; // rdi
  char *v4; // rbx

  blist = soap->blist;
  if ( blist )
  {
    ptr = blist->ptr;
    if ( ptr )
    {
      do
      {
        v4 = *(char **)ptr;
        free(ptr);
        ptr = v4;
      }
      while ( v4 );
    }
    soap->blist = blist->next;
    free(blist);
  }
}


// Address: 0xdec8b0 | Name: soap_save_block
char *__fastcall soap_save_block(soap *soap, char *p, int flag)
{
  char *v3; // r13
  soap_blist *blist; // rbp
  size_t size; // r12
  char *ptr; // rax
  char *v9; // rsi
  char *v10; // rcx
  void **v11; // rsi
  size_t v12; // r12
  char *v13; // rax
  signed __int64 v14; // rcx
  __int64 i; // r8
  soap_ilist *j; // rdi
  char *v17; // rbp
  void **p_link; // rbx
  void **v19; // rbp
  void **p_copy; // rbx
  void **v21; // rbp
  soap_flist *k; // rbp
  unsigned __int64 v23; // rbx
  soap_xlist *m; // rdx
  unsigned __int8 **v25; // rdi
  char *v26; // rdi
  char *v27; // rdi
  char *v28; // rbx
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  char *v33; // rax
  __int64 v34; // rax
  int *p_error; // rax
  char *v36; // [rsp+0h] [rbp-38h]

  v3 = p;
  blist = soap->blist;
  size = blist->size;
  if ( !size )
  {
LABEL_45:
    if ( !blist )
      return v3;
    goto LABEL_46;
  }
  if ( !p )
  {
    fmalloc = soap->fmalloc;
    if ( fmalloc )
    {
      v31 = (__int64)fmalloc(soap, blist->size);
      soap->alloced = 1;
      blist = soap->blist;
      if ( v31 )
      {
        v3 = (char *)v31;
        goto LABEL_3;
      }
      p_error = &soap->error;
    }
    else
    {
      v32 = (6 - (_BYTE)size) & 7;
      v33 = (char *)malloc(size + v32 + 18);
      if ( v33 )
      {
        v3 = v33;
        v34 = size + v32 + 2;
        *(_WORD *)&v3[v34 - 2] = -16162;
        *(_QWORD *)&v3[v34] = soap->alist;
        *(_QWORD *)&v3[v34 + 8] = v34;
        soap->alist = &v3[v34];
        soap->alloced = 1;
        goto LABEL_3;
      }
      p_error = &soap->error;
      soap->error = 20;
    }
    *p_error = 20;
    v3 = 0;
    if ( !blist )
      return v3;
    goto LABEL_46;
  }
LABEL_3:
  ptr = blist->ptr;
  if ( !ptr )
    goto LABEL_45;
  v9 = 0;
  do
  {
    v10 = v9;
    v9 = ptr;
    ptr = *(char **)ptr;
    *(_QWORD *)v9 = v10;
  }
  while ( ptr );
  blist = soap->blist;
  blist->ptr = v9;
  v36 = v3;
  while ( 1 )
  {
    v11 = (void **)(v9 + 16);
    v12 = *((_QWORD *)blist->ptr + 1);
    if ( flag )
    {
      v13 = (char *)v11 + v12;
      v14 = v3 - (char *)v11;
      for ( i = 0; i != 1999; ++i )
      {
        for ( j = soap->iht[i]; j; j = j->next )
        {
          v17 = (char *)j->ptr;
          if ( v17 < v13 && v17 >= (char *)v11 && v17 )
            j->ptr = &v17[v14];
          p_link = &j->link;
          do
          {
            v19 = (void **)*p_link;
            if ( *p_link < v13 && v19 >= v11 && v19 )
              *p_link = (char *)v19 + v14;
            p_link = v19;
          }
          while ( v19 );
          p_copy = &j->copy;
          do
          {
            v21 = (void **)*p_copy;
            if ( *p_copy < v13 && v21 >= v11 && v21 )
              *p_copy = (char *)v21 + v14;
            p_copy = v21;
          }
          while ( v21 );
          for ( k = j->flist; k; k = k->next )
          {
            v23 = (unsigned __int64)k->ptr;
            if ( v23 >= (unsigned __int64)v11 && v23 < (unsigned __int64)v13 )
              k->ptr = (void *)(v14 + v23);
          }
        }
      }
      for ( m = soap->xlist; m; m = m->next )
      {
        v25 = m->ptr;
        if ( v25 && v11 <= (void **)v25 && v13 > (char *)v25 )
        {
          m->ptr = (unsigned __int8 **)((char *)v25 + v14);
          m->size = (int *)((char *)m->size + v14);
          m->type = (char **)((char *)m->type + v14);
          m->options = (char **)((char *)m->options + v14);
        }
      }
    }
    memcpy(v3, v11, v12);
    blist = soap->blist;
    v26 = blist->ptr;
    if ( !v26 )
      break;
    v3 += v12;
    blist->ptr = *(char **)v26;
    free(v26);
    blist = soap->blist;
    v9 = blist->ptr;
    if ( !v9 )
    {
      v3 = v36;
      goto LABEL_45;
    }
  }
  v3 = v36;
  if ( blist )
  {
LABEL_46:
    v27 = blist->ptr;
    if ( v27 )
    {
      do
      {
        v28 = *(char **)v27;
        free(v27);
        v27 = v28;
      }
      while ( v28 );
    }
    soap->blist = blist->next;
    free(blist);
  }
  return v3;
}


// Address: 0xdecbe0 | Name: soap_putsize
char *__fastcall soap_putsize(soap *soap, const char *type, int size)
{
  int version; // ebp
  const char *v4; // rbx

  if ( !type )
    return 0;
  version = (unsigned __int16)soap->version;
  v4 = (char *)&stru_17520 + (_QWORD)soap;
  sprintf((char *)&stru_17520 + (_QWORD)soap, "%s[%d", type, size);
  if ( version != 2 )
    *(_WORD *)((char *)&stru_17520.r_offset + (_QWORD)soap + strlen(v4)) = 93;
  return (char *)v4;
}


// Address: 0xdecc40 | Name: soap_putsizes
char *__fastcall soap_putsizes(soap *soap, const char *type, const int *size, int dim)
{
  return soap_putsizesoffsets(soap, type, size, 0, dim);
}


// Address: 0xdecc50 | Name: soap_putsizesoffsets
char *__fastcall soap_putsizesoffsets(soap *soap, const char *type, const int *size, const int *offset, int dim)
{
  char *v7; // r13
  __int64 v8; // rbx
  size_t v9; // rax
  int v11; // ecx
  __int64 v12; // rbp
  __int64 i; // r12
  size_t v14; // rax
  __int64 v15; // rbp
  size_t v16; // rax

  if ( !type )
    return 0;
  if ( soap->version == 2 )
  {
    v7 = (char *)&stru_17520 + (_QWORD)soap;
    sprintf((char *)&stru_17520 + (_QWORD)soap, "%s[%d", type, *size);
    if ( dim >= 2 )
    {
      v8 = 1;
      do
      {
        v9 = strlen((const char *)&stru_17520 + (_QWORD)soap);
        sprintf(&soap->type[v9], " %d", size[v8++]);
      }
      while ( dim != v8 );
    }
  }
  else
  {
    v7 = (char *)&stru_17520 + (_QWORD)soap;
    v11 = *size;
    if ( offset )
    {
      sprintf((char *)&stru_17520 + (_QWORD)soap, "%s[%d", type, *offset + v11);
      if ( dim >= 2 )
      {
        v12 = (unsigned int)dim;
        for ( i = 1; i != v12; ++i )
        {
          v14 = strlen((const char *)&stru_17520 + (_QWORD)soap);
          sprintf(&soap->type[v14], ",%d", size[i] + offset[i]);
        }
      }
    }
    else
    {
      sprintf((char *)&stru_17520 + (_QWORD)soap, "%s[%d", type, v11);
      if ( dim >= 2 )
      {
        v15 = 1;
        do
        {
          v16 = strlen((const char *)&stru_17520 + (_QWORD)soap);
          sprintf(&soap->type[v16], ",%d", size[v15++]);
        }
        while ( dim != v15 );
      }
    }
    *(_WORD *)((char *)&stru_17520.r_offset + (_QWORD)soap + strlen((const char *)&stru_17520 + (_QWORD)soap)) = 93;
  }
  return v7;
}


// Address: 0xdecdd0 | Name: soap_putoffset
char *__fastcall soap_putoffset(soap *soap, int offset)
{
  sprintf((char *)&stru_18120 + (_QWORD)soap, "[%d", offset);
  *(_WORD *)((char *)&stru_18120.r_offset + (_QWORD)soap + strlen((const char *)&stru_18120 + (_QWORD)soap)) = 93;
  return (char *)&stru_18120 + (_QWORD)soap;
}


// Address: 0xdece20 | Name: soap_putoffsets
char *__fastcall soap_putoffsets(soap *soap, const int *offset, int dim)
{
  const char *v4; // r13
  __int64 v5; // rbx
  size_t v6; // rax

  v4 = (char *)&stru_18120 + (_QWORD)soap;
  sprintf((char *)&stru_18120 + (_QWORD)soap, "[%d", *offset);
  if ( dim >= 2 )
  {
    v5 = 1;
    do
    {
      v6 = strlen(v4);
      sprintf(&soap->arrayOffset[v6], ",%d", offset[v5++]);
    }
    while ( dim != v5 );
  }
  *(_WORD *)((char *)&stru_18120.r_offset + (_QWORD)soap + strlen(v4)) = 93;
  return (char *)&stru_18120 + (_QWORD)soap;
}


// Address: 0xdeceb0 | Name: soap_size
int __fastcall soap_size(const int *size, int dim)
{
  int result; // eax
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  __int64 i; // rdx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __m128i v8; // xmm0
  __m128i si128; // xmm1
  __int64 v10; // rax
  __m128i v11; // xmm2
  __m128i v12; // xmm3
  __m128i v13; // xmm1
  __m128i v14; // xmm0
  __m128i v15; // xmm1

  result = *size;
  if ( dim >= 2 )
  {
    v3 = (unsigned int)dim;
    v4 = (unsigned int)dim - 1LL;
    if ( v4 < 8 )
    {
      for ( i = 1; i != v3; ++i )
LABEL_7:
        result *= size[i];
      return result;
    }
    v6 = ((_BYTE)dim - 1) & 7;
    v7 = v4 - v6;
    i = v7 + 1;
    v8 = *(__m128i *)(&stru_3E79C0.functor.data + 8);
    v8.m128i_i32[0] = result;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v10 = 0;
    do
    {
      v11 = _mm_loadu_si128((const __m128i *)&size[v10 + 1]);
      v12 = _mm_loadu_si128((const __m128i *)&size[v10 + 5]);
      v8 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(v11, v8), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v8, 245), _mm_shuffle_epi32(v11, 245)), 232));
      si128 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v12, si128), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), _mm_shuffle_epi32(v12, 245)), 232));
      v10 += 8;
    }
    while ( v7 != v10 );
    v13 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(si128, v8), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v8, 245), _mm_shuffle_epi32(si128, 245)), 232));
    v14 = _mm_shuffle_epi32(v13, 78);
    v15 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v13, v14), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v14, 245), _mm_shuffle_epi32(v13, 245)), 232));
    *(float *)&result = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_mul_epu32(_mm_shuffle_epi32(v15, 229), v15)));
    if ( (_DWORD)v6 )
      goto LABEL_7;
  }
  return result;
}


// Address: 0xdecfd0 | Name: soap_getoffsets
int __fastcall soap_getoffsets(const char *attr, const int *size, int *offset, int dim)
{
  const char *v5; // rbx
  bool v6; // al
  int v7; // r15d
  __int64 v8; // r13
  __int64 v9; // rbp
  const char *v10; // rbx
  int v11; // r15d
  int v12; // eax
  char *v13; // rax
  bool v14; // cc
  __int64 v15; // r12
  __int64 v16; // rbp
  const char *v17; // rbx
  int v18; // r13d
  char *v19; // rax

  v5 = attr;
  v6 = dim > 0 && attr != 0;
  v7 = 0;
  if ( offset )
  {
    if ( v6 )
    {
      v8 = dim;
      v7 = 0;
      v9 = 1;
      do
      {
        if ( !*v5 )
          break;
        v10 = v5 + 1;
        v11 = size[v9 - 1] * v7;
        v12 = strtol(v10, 0, 10);
        offset[v9 - 1] = v12;
        v7 = v12 + v11;
        v13 = strchr(v10, 44);
        if ( !v13 )
          break;
        v5 = v13;
        v14 = v9++ < v8;
      }
      while ( v14 );
    }
  }
  else if ( v6 )
  {
    v15 = dim;
    v7 = 0;
    v16 = 1;
    do
    {
      if ( !*v5 )
        break;
      v17 = v5 + 1;
      v18 = size[v16 - 1] * v7;
      v7 = v18 + strtol(v17, 0, 10);
      v19 = strchr(v17, 44);
      if ( !v19 )
        break;
      v5 = v19;
      v14 = v16++ < v15;
    }
    while ( v14 );
  }
  return v7;
}


// Address: 0xded0d0 | Name: soap_getsize
int __fastcall soap_getsize(const char *attr1, const char *attr2, int *j)
{
  char *v3; // rax
  int v4; // r14d
  const char *v7; // rbx
  unsigned int v8; // eax
  int v9; // ebp
  unsigned int v10; // r14d
  const char *v11; // r13
  char *v12; // rbx
  int v13; // eax
  int v14; // eax
  char *v16[7]; // [rsp+0h] [rbp-38h] BYREF

  v16[0] = v3;
  *j = 0;
  v4 = -1;
  if ( *attr1 )
  {
    v7 = attr1;
    if ( *attr1 == 91 )
      v7 = attr1 + 1;
    v8 = strtol(v7, v16, 10);
    v9 = v8;
    if ( v8 <= 0x186A0 )
    {
      v10 = v8;
      while ( 1 )
      {
        v11 = v16[0];
        if ( v16[0] == v7 )
          return -1;
        v12 = strchr(v16[0], 44);
        if ( v12 )
        {
          if ( !attr2 )
            goto LABEL_15;
        }
        else
        {
          v12 = strchr(v11, 32);
          if ( !attr2 )
          {
LABEL_15:
            attr2 = 0;
            if ( !v12 )
              return v9 - *j;
            goto LABEL_16;
          }
        }
        if ( *attr2 )
        {
          *j *= v10;
          v13 = strtol(attr2 + 1, v16, 10);
          *j += v13;
          if ( v13 < 0 )
            return -1;
          attr2 = v16[0];
        }
        if ( !v12 )
          return v9 - *j;
LABEL_16:
        v7 = v12 + 1;
        v14 = strtol(v7, v16, 10);
        v10 = v14;
        if ( v14 >= 0 )
        {
          v9 *= v14;
          if ( v9 <= 100000 )
            continue;
        }
        return -1;
      }
    }
  }
  return v4;
}


// Address: 0xded200 | Name: soap_getsizes
int __fastcall soap_getsizes(const char *attr, int *size, int dim)
{
  int v4; // ebp
  __int64 v5; // r13
  int v6; // r15d
  __int64 i; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  char v11; // dl
  unsigned __int8 v12; // dl
  __int64 v13; // r14
  int v14; // eax
  bool v15; // al
  char v17; // [rsp+Ch] [rbp-3Ch]

  if ( !*attr )
    return -1;
  v4 = strlen(attr);
  v5 = dim;
  v6 = 1;
  for ( i = 0x800000000001001LL; ; i = 0x800000000001001LL )
  {
    v8 = v4 - 1LL;
    v9 = ((__int64)v4 << 32) - 0x100000000LL;
    while ( 1 )
    {
      v4 = v8;
      v10 = v9;
      if ( v8 + 1 <= 0 )
        break;
      v11 = attr[v8--];
      v9 -= 0x100000000LL;
      v12 = v11 - 32;
      if ( v12 <= 0x3Bu && _bittest64(&i, v12) )
      {
        v17 = 0;
        goto LABEL_9;
      }
    }
    v17 = 1;
LABEL_9:
    v13 = v10 >> 32;
    v14 = strtol(&attr[v13 + 1], 0, 10);
    size[v5 - 1] = v14;
    v6 *= v14;
    v15 = v14 < 0 || v6 > 100000;
    if ( v15 || v17 )
      break;
    --v5;
    if ( attr[v13] == 91 )
      return v6;
  }
  if ( v15 )
    return -1;
  return v6;
}


// Address: 0xded330 | Name: soap_getposition
int __fastcall soap_getposition(const char *attr, int *pos)
{
  int v2; // ebp
  unsigned __int64 v3; // r12
  const char *v4; // rbx
  int i; // eax
  char v6; // cl
  int v7; // ebp
  bool v8; // cl
  char v9; // al

  if ( *attr )
  {
    v2 = 1;
    v3 = 0;
    do
    {
      v4 = &attr[v2];
      pos[v3++] = strtol(v4, 0, 10);
      for ( i = v2; ; ++i )
      {
        v6 = *v4;
        if ( !*v4 || v6 == 44 || v6 == 93 )
          break;
        ++v4;
      }
      v7 = 0;
      v8 = v6 == 44;
      if ( v3 > 0xF )
        break;
      LOBYTE(v7) = v8;
      v2 = i + v7;
      v9 = attr[v2];
      if ( v9 == 93 )
        break;
    }
    while ( v9 );
  }
  else
  {
    LODWORD(v3) = -1;
  }
  return v3;
}


// Address: 0xded3d0 | Name: soap_push_namespace
int __fastcall soap_push_namespace(soap *soap, const char *id, const char *ns)
{
  size_t v5; // r12
  size_t v6; // r13
  Namespace *local_namespaces; // rbx
  Namespace *v8; // rbx
  __int16 v9; // r15
  const char *v10; // rsi
  const char *out; // rsi
  const char *in; // rsi
  bool v13; // zf
  char *v14; // rdi
  soap_nlist *v15; // rax
  soap_nlist *v16; // rbx
  char *v17; // rbp
  char *v19; // rdi
  char *v20; // rax

  v5 = strlen(id);
  v6 = strlen(ns) + 1;
  local_namespaces = soap->local_namespaces;
  if ( local_namespaces && local_namespaces->id )
  {
    v8 = local_namespaces + 1;
    v9 = 0;
    while ( 1 )
    {
      v10 = v8[-1].ns;
      if ( v10 )
      {
        if ( !strcmp(ns, v10) )
          break;
      }
      out = v8[-1].out;
      if ( out )
      {
        if ( !strcmp(ns, out) )
          goto LABEL_24;
      }
      else
      {
        in = v8[-1].in;
        if ( in && !soap_tag_cmp(ns, in) )
        {
          v20 = (char *)malloc(v6);
          v8[-1].out = v20;
          if ( v20 )
            strcpy(v20, ns);
          goto LABEL_24;
        }
      }
      ++v9;
      v13 = v8->id == 0;
      ++v8;
      if ( v13 )
        goto LABEL_15;
    }
    v14 = v8[-1].out;
    if ( v14 )
    {
      free(v14);
      v8[-1].out = 0;
      if ( !v8[-1].id )
        goto LABEL_15;
      goto LABEL_25;
    }
LABEL_24:
    if ( !v8[-1].id )
      goto LABEL_15;
LABEL_25:
    if ( v9 >= 0 )
      v6 = 0;
  }
  else
  {
LABEL_15:
    v9 = -1;
  }
  v15 = (soap_nlist *)malloc(v5 + v6 + 32);
  if ( v15 )
  {
    v16 = v15;
    v15->next = soap->nlist;
    soap->nlist = v15;
    v15->level = soap->level;
    v15->index = v9;
    v17 = v15->id;
    strcpy(v15->id, id);
    if ( v9 < 0 )
    {
      v19 = &v17[v5 + 1];
      v16->ns = v19;
      strcpy(v19, ns);
    }
    else
    {
      v16->ns = 0;
    }
    return 0;
  }
  else
  {
    soap->error = 20;
    return 20;
  }
}


// Address: 0xded570 | Name: soap_pop_namespace
void __fastcall soap_pop_namespace(soap *soap)
{
  soap_nlist *nlist; // rdi
  soap_nlist *next; // rbx

  nlist = soap->nlist;
  if ( nlist )
  {
    while ( nlist->level >= soap->level )
    {
      next = nlist->next;
      free(nlist);
      nlist = next;
      if ( !next )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    nlist = 0;
  }
  soap->nlist = nlist;
}


// Address: 0xded5c0 | Name: soap_match_namespace
int __fastcall soap_match_namespace(soap *soap, const char *id1, const char *id2, size_t n1, size_t n2)
{
  soap_nlist *nlist; // rbp
  int v9; // ebx
  __int64 index; // rax
  Namespace *local_namespaces; // rcx
  __int64 v13; // rax
  const char *id; // r12

  nlist = soap->nlist;
  if ( nlist )
  {
    while ( strncmp(nlist->id, id1, n1) || nlist->id[n1] )
    {
      nlist = nlist->next;
      if ( !nlist )
        goto LABEL_5;
    }
    index = nlist->index;
    v9 = 9;
    if ( index >= 0 )
    {
      local_namespaces = soap->local_namespaces;
      v13 = index;
      id = local_namespaces[v13].id;
      if ( !id || !strncmp(local_namespaces[v13].id, id2, n2) && !id[n2] )
        return 0;
    }
  }
  else
  {
LABEL_5:
    if ( n1 == 3 && n2 == 3 && !strncmp(id1, "xml", 3u) && !strncmp(id1, id2, 3u) )
      return 0;
    soap->error = 5;
    return 5;
  }
  return v9;
}


// Address: 0xded6b0 | Name: soap_current_namespace
const char *__fastcall soap_current_namespace(soap *soap, const char *tag)
{
  soap_nlist *nlist; // rbx
  char *v3; // rax
  size_t v4; // r12
  const char *result; // rax
  __int64 index; // rax
  const char *ns; // rsi

  if ( !tag || !strncmp(tag, "xml", 3u) )
    return 0;
  nlist = soap->nlist;
  v3 = strchr(tag, 58);
  if ( v3 )
  {
    if ( nlist )
    {
      v4 = v3 - tag;
      while ( strncmp(nlist->id, tag, v4) || nlist->id[v4] )
      {
        nlist = nlist->next;
        if ( !nlist )
          goto LABEL_9;
      }
      goto LABEL_16;
    }
LABEL_9:
    soap->error = 9;
    return 0;
  }
  result = 0;
  if ( nlist )
  {
    while ( nlist->id[0] )
    {
      nlist = nlist->next;
      if ( !nlist )
        return result;
    }
LABEL_16:
    index = nlist->index;
    if ( index >= 0 )
      return soap->namespaces[index].ns;
    ns = nlist->ns;
    if ( ns )
      return soap_strdup(soap, ns);
    return 0;
  }
  return result;
}


// Address: 0xded7a0 | Name: soap_match_tag
int __fastcall soap_match_tag(soap *soap, const char *tag1, const char *tag2)
{
  int v3; // r12d
  char *v6; // r13
  char *v7; // rax
  char *v8; // r15
  const char *v9; // rsi
  size_t v10; // r15
  int matched; // eax
  const char *v12; // rdi
  size_t v13; // r15
  soap_nlist *nlist; // rax
  __int64 index; // rax
  Namespace *local_namespaces; // rcx
  __int64 v17; // rax
  const char *id; // rbp

  v3 = 0;
  if ( !tag1 || !tag2 || !*tag2 )
    return v3;
  v6 = strchr(tag1, 58);
  v7 = strchr(tag2, 58);
  if ( v7 )
  {
    v8 = v7;
    v9 = v7 + 1;
    if ( v6 )
    {
      if ( *v9 )
      {
        v3 = 3;
        if ( strcmp(v6 + 1, v9) )
          return v3;
      }
      v10 = v8 - tag2;
      if ( v10 )
      {
        matched = soap_match_namespace(soap, tag1, tag2, v6 - tag1, v10);
        if ( matched )
        {
          v3 = 3;
          if ( matched != 9 )
            return matched;
          return v3;
        }
      }
      return 0;
    }
    v3 = 3;
    if ( !strcmp(tag1, v9) )
    {
      v13 = v8 - tag2;
      if ( !v13 )
        return 0;
      nlist = soap->nlist;
      if ( !nlist )
      {
LABEL_29:
        soap->error = 5;
        return 5;
      }
      while ( nlist->id[0] )
      {
        nlist = nlist->next;
        if ( !nlist )
          goto LABEL_29;
      }
      index = nlist->index;
      if ( index >= 0 )
      {
        local_namespaces = soap->local_namespaces;
        v17 = index;
        id = local_namespaces[v17].id;
        if ( !id || !strncmp(local_namespaces[v17].id, tag2, v13) && !id[v13] )
          return 0;
      }
    }
  }
  else
  {
    if ( v6 )
      v12 = v6 + 1;
    else
      v12 = tag1;
    v3 = 3;
    if ( !strcmp(v12, tag2) )
      return 0;
  }
  return v3;
}


// Address: 0xded910 | Name: soap_match_array
int __fastcall soap_match_array(soap *soap, const char *type)
{
  int matched; // ecx
  int result; // eax

  if ( !soap->arrayType[0] )
    return 0;
  if ( !soap_match_tag(soap, soap->arrayType, type) )
    return 0;
  if ( !soap_match_tag(soap, soap->arrayType, "xsd:anyType") )
    return 0;
  matched = soap_match_tag(soap, soap->arrayType, "xsd:ur-type");
  result = 3;
  if ( !matched )
    return 0;
  return result;
}


// Address: 0xded980 | Name: soap_done
void __fastcall soap_done(soap *soap)
{
  soap_clist *clist; // rdi
  soap_clist *next; // rbx
  int error; // ebx
  int (*fclose)(soap *); // rax
  int v6; // eax
  soap_plugin *plugins; // rax
  soap_plugin *v8; // rbx
  int master; // edi

  if ( soap && (unsigned __int16)(*(_DWORD *)&soap->state - 1) <= 1u )
  {
    soap_free_temp(soap);
    clist = soap->clist;
    if ( clist )
    {
      do
      {
        next = clist->next;
        free(clist);
        soap->clist = next;
        clist = next;
      }
      while ( next );
    }
    soap->keep_alive = 0;
    error = soap->error;
    fclose = soap->fclose;
    if ( !fclose || (v6 = fclose(soap), (soap->error = v6) == 0) )
    {
      soap->keep_alive = 0;
      soap->error = error;
    }
    plugins = soap->plugins;
    if ( plugins )
    {
      do
      {
        v8 = plugins->next;
        if ( plugins->fcopy || soap->state == 1 )
        {
          plugins->fdelete(soap, plugins);
          plugins = soap->plugins;
        }
        free(plugins);
        soap->plugins = v8;
        plugins = v8;
      }
      while ( v8 );
    }
    soap->fplugin = fplugin;
    soap->fmalloc = 0;
    soap->fpost = http_post;
    *(__m128i *)&soap->fget = _mm_unpacklo_epi64(
                                (__m128i)(unsigned __int64)http_get,
                                (__m128i)(unsigned __int64)http_put);
    *(__m128i *)&soap->fdel = _mm_unpacklo_epi64(
                                (__m128i)(unsigned __int64)http_del,
                                (__m128i)(unsigned __int64)http_head);
    soap->fform = 0;
    soap->fposthdr = http_post_header;
    soap->fresponse = http_response;
    soap->fparse = http_parse;
    soap->fparsehdr = http_parse_header;
    soap->fheader = 0;
    soap->fresolve = tcp_gethost;
    soap->faccept = tcp_accept;
    soap->fopen = tcp_connect;
    soap->fclose = tcp_disconnect;
    soap->fclosesocket = tcp_closesocket;
    soap->fshutdownsocket = tcp_shutdownsocket;
    soap->fsend = fsend;
    soap->frecv = frecv;
    soap->fpoll = soap_poll;
    *(_OWORD *)&soap->fseterror = 0;
    soap->fserveloop = 0;
    *(_OWORD *)&soap->fpreparerecv = 0;
    *(_OWORD *)&soap->fprepareinit = 0;
    if ( soap->state == 1 )
    {
      master = soap->master;
      if ( master != -1 )
      {
        close(master);
        soap->master = -1;
      }
    }
  }
}


// Address: 0xdedc00 | Name: soap_free_temp
void __fastcall soap_free_temp(soap *soap)
{
  soap_nlist *nlist; // rdi
  soap_nlist *next; // rbx
  soap_blist *blist; // r15
  char *ptr; // rdi
  char *v6; // rbx
  soap_attribute *attributes; // rbx
  soap_attribute *v8; // r15
  char *value; // rdi
  char *labbuf; // rdi
  Namespace *local_namespaces; // rbx
  Namespace *v12; // rbx
  char *out; // rdi
  bool v14; // zf
  soap_xlist *xlist; // rdi
  soap_xlist *v16; // rbx
  soap_pblk *pblk; // rdi
  soap_pblk *v18; // rbx
  __int64 v19; // r15
  soap_ilist *v20; // r12
  soap_flist *flist; // rdi
  soap_flist *v22; // rbx
  soap_ilist *v23; // rbx

  nlist = soap->nlist;
  if ( nlist )
  {
    do
    {
      next = nlist->next;
      free(nlist);
      nlist = next;
    }
    while ( next );
  }
  soap->nlist = 0;
  while ( 1 )
  {
    blist = soap->blist;
    if ( !blist )
      break;
    ptr = blist->ptr;
    if ( ptr )
    {
      do
      {
        v6 = *(char **)ptr;
        free(ptr);
        ptr = v6;
      }
      while ( v6 );
    }
    soap->blist = blist->next;
    free(blist);
  }
  attributes = soap->attributes;
  if ( attributes )
  {
    do
    {
      v8 = attributes->next;
      value = attributes->value;
      if ( value )
        free(value);
      free(attributes);
      attributes = v8;
    }
    while ( v8 );
  }
  soap->attributes = 0;
  labbuf = soap->labbuf;
  if ( labbuf )
    free(labbuf);
  *(_OWORD *)&soap->labbuf = 0;
  soap->labidx = 0;
  local_namespaces = soap->local_namespaces;
  if ( local_namespaces )
  {
    if ( local_namespaces->id )
    {
      v12 = local_namespaces + 1;
      do
      {
        out = v12[-1].out;
        if ( out )
        {
          if ( soap->encodingStyle == out )
            soap->encodingStyle = soap_padding;
          free(out);
          v12[-1].out = 0;
        }
        if ( soap->encodingStyle == v12[-1].ns )
          soap->encodingStyle = soap_padding;
        v14 = v12->id == 0;
        ++v12;
      }
      while ( !v14 );
      local_namespaces = soap->local_namespaces;
    }
    free(local_namespaces);
    soap->local_namespaces = 0;
  }
  xlist = soap->xlist;
  if ( xlist )
  {
    do
    {
      v16 = xlist->next;
      free(xlist);
      soap->xlist = v16;
      xlist = v16;
    }
    while ( v16 );
  }
  pblk = soap->pblk;
  if ( pblk )
  {
    do
    {
      v18 = pblk->next;
      free(pblk);
      pblk = v18;
    }
    while ( v18 );
  }
  v19 = 0;
  memset(soap->pht, 0, 0x200Au);
  do
  {
    v20 = soap->iht[v19];
    if ( v20 )
    {
      do
      {
        flist = v20->flist;
        if ( flist )
        {
          do
          {
            v22 = flist->next;
            free(flist);
            flist = v22;
          }
          while ( v22 );
        }
        v23 = v20->next;
        free(v20);
        v20 = v23;
      }
      while ( v23 );
    }
    soap->iht[v19++] = 0;
  }
  while ( v19 != 1999 );
}


// Address: 0xdede30 | Name: soap_closesock
int __fastcall soap_closesock(soap *soap)
{
  int error; // r14d
  int v2; // ecx
  int (*fclose)(soap *); // rax
  int result; // eax

  error = soap->error;
  if ( (unsigned int)(error + 1) > 0x1F || (v2 = -1610612735, !_bittest(&v2, error + 1)) )
  {
    if ( soap->keep_alive )
      goto LABEL_7;
  }
  fclose = soap->fclose;
  if ( !fclose || (result = fclose(soap), (soap->error = result) == 0) )
  {
    soap->keep_alive = 0;
LABEL_7:
    soap->error = error;
    return error;
  }
  return result;
}


// Address: 0xdedea0 | Name: _ZL7fpluginP4soapPKc
void *__fastcall fplugin(soap *soap, const char *id)
{
  soap_plugin *plugins; // rbx
  void *v3; // r14
  const char *v4; // rdi

  plugins = soap->plugins;
  if ( !plugins )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = plugins->id;
    if ( v4 == id || !strcmp(v4, id) )
      break;
    plugins = plugins->next;
    if ( !plugins )
      return v3;
  }
  return plugins->data;
}


// Address: 0xdedf00 | Name: _ZL9http_postP4soapPKcS2_iS2_S2_m
int __fastcall http_post(
        soap *soap,
        const char *endpoint,
        const char *host,
        int port,
        const char *path,
        const char *action,
        size_t count)
{
  const char *v7; // r14
  int v8; // r12d
  soap *v10; // rbx
  size_t v11; // rbp
  const char *http_version; // r12
  char *tmpbuf; // rbp
  const char *v14; // rcx
  char *userid; // r12
  char *passwd; // r14
  size_t v18; // rbx
  unsigned __int64 v19; // rax
  int v20; // eax
  const char *proxy_userid; // r12
  const char *v22; // r14
  soap *v23; // r15
  size_t v24; // rbx
  unsigned __int64 v25; // rax
  int v26; // eax
  const char *v27; // rdx

  v7 = "POST";
  if ( soap->status == 2001 )
    v7 = "GET";
  v8 = 0;
  if ( !endpoint )
    return v8;
  v10 = soap;
  if ( soap_tag_cmp(endpoint, "http:*") )
  {
    if ( soap_tag_cmp(endpoint, "https:*") && strncmp(endpoint, "httpg:", 6u) )
      return v8;
  }
  v11 = strlen(endpoint);
  http_version = soap->http_version;
  if ( v11 + strlen(http_version) >= 0x3B1 )
  {
    soap->error = 20;
    return 20;
  }
  if ( *(unsigned __int64 *)((char *)&stru_191D0.r_offset + (_QWORD)soap) && soap_tag_cmp(endpoint, "https:*") )
  {
    tmpbuf = soap->tmpbuf;
    sprintf(soap->tmpbuf, "%s %s HTTP/%s", v7, endpoint, http_version);
  }
  else
  {
    tmpbuf = soap->tmpbuf;
    v14 = path + 1;
    if ( *path != 47 )
      v14 = path;
    sprintf(soap->tmpbuf, "%s /%s HTTP/%s", v7, v14, http_version);
  }
  v8 = soap->fposthdr(soap, tmpbuf, 0);
  if ( v8 )
    return v8;
  if ( port == 80 )
    strcpy(tmpbuf, host);
  else
    sprintf(tmpbuf, "%s:%d", host, port);
  v8 = soap->fposthdr(soap, "Host", tmpbuf);
  if ( v8 )
    return v8;
  v8 = soap->fposthdr(soap, "User-Agent", "gSOAP/2.7");
  if ( v8 )
    return v8;
  v8 = soap_puthttphdr(soap, 0, count);
  if ( v8 )
    return v8;
  userid = soap->userid;
  if ( userid )
  {
    passwd = soap->passwd;
    if ( passwd )
    {
      v18 = strlen(soap->userid);
      v19 = v18 + strlen(passwd);
      v10 = soap;
      if ( v19 <= 0x2F8 )
      {
        sprintf(&soap->tmpbuf[262], "%s:%s", userid, passwd);
        strcpy(tmpbuf, "Basic ");
        v20 = strlen(&soap->tmpbuf[262]);
        v10 = soap;
        soap_s2base64(soap, (const unsigned __int8 *)&soap->tmpbuf[262], &soap->tmpbuf[6], v20);
        v8 = soap->fposthdr(soap, "Authorization", tmpbuf);
        if ( v8 )
          return v8;
      }
    }
  }
  proxy_userid = v10->proxy_userid;
  if ( proxy_userid )
  {
    v22 = *(const char **)((char *)&stru_191E8.r_offset + (_QWORD)v10);
    if ( v22 )
    {
      v23 = v10;
      v24 = strlen(v10->proxy_userid);
      v25 = v24 + strlen(v22);
      v10 = v23;
      if ( v25 <= 0x2F8 )
      {
        sprintf(&v23->tmpbuf[262], "%s:%s", proxy_userid, v22);
        strcpy(tmpbuf, "Basic ");
        v26 = strlen(&v23->tmpbuf[262]);
        v10 = v23;
        soap_s2base64(v23, (const unsigned __int8 *)&v23->tmpbuf[262], &v23->tmpbuf[6], v26);
        v8 = v23->fposthdr(v23, "Proxy-Authorization", tmpbuf);
        if ( v8 )
          return v8;
      }
    }
  }
  if ( v10->status != 2001 && (v10->version == 1 || action && *action && strlen(action) <= 0x3FD) )
  {
    v27 = (const char *)&uri_string;
    if ( action )
      v27 = action;
    sprintf(tmpbuf, "\"%s\"", v27);
    v8 = v10->fposthdr(v10, "SOAPAction", tmpbuf);
    if ( v8 )
      return v8;
  }
  return v10->fposthdr(v10, 0, 0);
}


// Address: 0xdee2e0 | Name: _ZL8http_getP4soap
int __fastcall http_get(soap *soap)
{
  return 15;
}


// Address: 0xdee2f0 | Name: _ZL8http_putP4soap
int __fastcall http_put(soap *soap)
{
  return 16;
}


// Address: 0xdee300 | Name: _ZL8http_delP4soap
int __fastcall http_del(soap *soap)
{
  return 17;
}


// Address: 0xdee310 | Name: _ZL9http_headP4soap
int __fastcall http_head(soap *soap)
{
  return 18;
}


// Address: 0xdee320 | Name: _ZL16http_post_headerP4soapPKcS2_
int __fastcall http_post_header(soap *soap, const char *key, const char *val)
{
  const char *v4; // r12
  char *v5; // rbx
  int result; // eax
  char *v7; // rbx

  if ( !key )
    return soap_send_raw(soap, "\r\n", 2u);
  v4 = key;
  while ( 1 )
  {
    v5 = strchr(v4, 10);
    if ( !v5 )
      v5 = (char *)&v4[strlen(v4)];
    if ( soap_send_raw(soap, v4, v5 - v4) )
      break;
    v4 = v5 + 1;
    if ( !*v5 )
      goto LABEL_9;
  }
  result = soap->error;
  if ( result )
    return result;
LABEL_9:
  if ( !val )
    return soap_send_raw(soap, "\r\n", 2u);
  if ( soap_send_raw(soap, ": ", 2u) )
    return soap->error;
  while ( 1 )
  {
    v7 = strchr(val, 10);
    if ( !v7 )
      v7 = (char *)&val[strlen(val)];
    if ( soap_send_raw(soap, val, v7 - val) )
      break;
    val = v7 + 1;
    if ( !*v7 )
      return soap_send_raw(soap, "\r\n", 2u);
  }
  result = soap->error;
  if ( !result )
    return soap_send_raw(soap, "\r\n", 2u);
  return result;
}


// Address: 0xdee430 | Name: _ZL13http_responseP4soapim
int __fastcall http_response(soap *soap, int status, size_t count)
{
  const char *http_version; // rbp
  int result; // eax
  const char *v7; // rcx
  char *tmpbuf; // rsi
  char *endpoint; // rdx
  const soap_code_map *v10; // rax
  const char **v11; // rax
  const char *v12; // rbx
  bool v13; // zf
  const char *string; // rax
  const char *v15; // r8
  int v16; // ecx
  char *authrealm; // rbx

  http_version = soap->http_version;
  if ( strlen(http_version) >= 5 )
  {
    soap->error = 20;
    return 20;
  }
  if ( (unsigned int)(status - 1002) < 2 || !status )
  {
    if ( count )
    {
      v7 = "200 OK";
      if ( soap->master == -1 )
        goto LABEL_7;
    }
    else
    {
      v7 = "202 ACCEPTED";
      if ( (soap->omode & 3) == 3 )
        v7 = "200 OK";
      if ( soap->master == -1 )
      {
LABEL_7:
        if ( soap->socket == -1 )
        {
          tmpbuf = "Status";
          endpoint = (char *)v7;
          goto LABEL_13;
        }
      }
    }
    sprintf(soap->tmpbuf, "HTTP/%s %s", http_version, v7);
    endpoint = 0;
    tmpbuf = soap->tmpbuf;
    goto LABEL_13;
  }
  if ( (unsigned int)(status - 200) > 0x18F )
  {
    v11 = soap_faultcode(soap);
    if ( soap->version != 2 || (v12 = "400 Bad Request", *v11) && strcmp(*v11, "SOAP-ENV:Sender") )
      v12 = "500 Internal Server Error";
    if ( soap->master == -1 && soap->socket == -1 )
    {
      tmpbuf = "Status";
      endpoint = (char *)v12;
    }
    else
    {
      sprintf(soap->tmpbuf, "HTTP/%s %s", soap->http_version, v12);
      endpoint = 0;
      tmpbuf = soap->tmpbuf;
    }
    goto LABEL_13;
  }
  if ( status == 200 )
  {
    v10 = h_http_error_codes;
  }
  else
  {
    v10 = h_http_error_codes;
    do
    {
      if ( !v10->string )
        break;
      v13 = v10[1].code == status;
      ++v10;
    }
    while ( !v13 );
  }
  string = v10->string;
  v15 = soap_padding;
  if ( string )
    v15 = string;
  sprintf(soap->tmpbuf, "HTTP/%s %d %s", http_version, status, v15);
  result = soap->fposthdr(soap, soap->tmpbuf, 0);
  if ( !result )
  {
    if ( (unsigned int)(status - 301) <= 6 && (v16 = 71, _bittest(&v16, status - 301)) )
    {
      endpoint = soap->endpoint;
      tmpbuf = "Location";
    }
    else
    {
      if ( status != 401 )
      {
LABEL_14:
        result = soap->fposthdr(soap, "Server", "gSOAP/2.7");
        if ( !result )
        {
          result = soap_puthttphdr(soap, status, count);
          if ( !result )
            return soap->fposthdr(soap, 0, 0);
        }
        return result;
      }
      authrealm = soap->authrealm;
      if ( authrealm && strlen(soap->authrealm) > 0x3F1 )
        authrealm = "gSOAP Web Service";
      sprintf(soap->tmpbuf, "Basic realm=\"%s\"", authrealm);
      tmpbuf = "WWW-Authenticate";
      endpoint = soap->tmpbuf;
    }
LABEL_13:
    result = soap->fposthdr(soap, tmpbuf, endpoint);
    if ( result )
      return result;
    goto LABEL_14;
  }
  return result;
}


// Address: 0xdee700 | Name: _ZL10http_parseP4soap
int __fastcall http_parse(soap *soap)
{
  char *msgbuf; // r14
  unsigned __int16 v2; // r15
  char *v3; // rax
  char *v4; // rax
  char v5; // cl
  char *v6; // rbp
  char *i; // rax
  int result; // eax
  char *v9; // rax
  int v10; // ebp
  unsigned __int16 v11; // ax
  char *v12; // rax
  char *v13; // r12
  soap_mode omode; // eax
  short keep_alive; // cx
  const char *v16; // r15
  const char **v17; // rax
  __int64 v18; // r13
  int v19; // eax
  char v20; // cl
  size_t v21; // rax
  const char *v22; // rsi
  __int64 v23; // r13
  bool v24; // cf
  unsigned __int64 v25; // r13
  __int64 v26; // rbp
  size_t v27; // rbp
  int v28; // eax
  int v29; // ecx
  bool v30; // zf
  __int16 v31; // [rsp+Eh] [rbp-204Ah]
  char *endptr; // [rsp+10h] [rbp-2048h] BYREF
  char *endpoint; // [rsp+18h] [rbp-2040h]
  char v34[8192]; // [rsp+20h] [rbp-2038h] BYREF
  unsigned __int64 v35; // [rsp+2020h] [rbp-38h]

  v35 = __readfsqword(0x28u);
  endpoint = soap->endpoint;
  soap->endpoint[0] = 0;
  soap->length = 0;
  soap->proxy_from = 0;
  soap->http_content = 0;
  soap->status = 0;
  msgbuf = soap->msgbuf;
  *(_OWORD *)&soap->userid = 0;
  *(_OWORD *)&soap->action = 0;
  v2 = 0;
  do
  {
    if ( soap_getline(soap, msgbuf, 1024) )
    {
      if ( soap->error == -1 )
        return -1;
      soap->error = 414;
      return 414;
    }
    while ( !soap_getline(soap, v34, 0x2000) )
    {
      if ( !v34[0] )
        goto LABEL_24;
      v3 = strchr(v34, 58);
      endptr = v3;
      if ( v3 )
      {
        *v3 = 0;
        v4 = v3 + 1;
        do
          v5 = *v4++;
        while ( v5 && v5 < 33 );
        v6 = v4 - 1;
        if ( v5 == 34 )
          v6 = v4;
        endptr = v6;
        for ( i = &v6[strlen(v6) - 1]; i > v6; --i )
        {
          if ( *i > 32 )
            break;
        }
        if ( i >= v6 && *i == 34 )
          --i;
        i[1] = 0;
        result = soap->fparsehdr(soap, v34, endptr);
        soap->error = result;
        if ( result )
        {
          if ( result < 1000 )
            return result;
          soap->error = 0;
          v2 = result;
        }
      }
    }
    result = soap->error;
    if ( result != -1 )
      return result;
    soap->error = 0;
LABEL_24:
    v9 = strchr(msgbuf, 32);
    endptr = v9;
    v10 = 0;
    if ( !v9 )
      break;
    v11 = strtoul(v9, &endptr, 10);
    if ( (unsigned __int8)*endptr > 0x20u )
      break;
    v10 = v11;
  }
  while ( v11 == 100 );
  v12 = strstr(msgbuf, "HTTP/");
  v13 = v12;
  endptr = v12;
  if ( v12 && v12[7] != 49 )
  {
    if ( soap->keep_alive == 1 )
      soap->keep_alive = 0;
    if ( !v10 )
    {
      omode = soap->omode;
      if ( (omode & 3) == 3 )
      {
        LOBYTE(soap->imode) |= 3u;
        soap->omode = omode & 0xFFFFFFFC | 2;
      }
    }
  }
  keep_alive = soap->keep_alive;
  if ( keep_alive >= 0 )
  {
    if ( v10 )
      goto LABEL_36;
LABEL_55:
    if ( !v13 )
    {
      v20 = 0;
      goto LABEL_64;
    }
    v18 = 5;
    if ( !strncmp(msgbuf, "POST ", 5u) )
    {
      v31 = 1;
    }
    else
    {
      v18 = 4;
      if ( !strncmp(msgbuf, "GET ", 4u) )
      {
        v31 = 2;
      }
      else
      {
        v18 = 4;
        if ( !strncmp(msgbuf, "PUT ", 4u) )
        {
          v31 = 3;
        }
        else
        {
          v18 = 7;
          if ( strncmp(msgbuf, "DELETE ", 7u) )
          {
            v18 = 5;
            v19 = strncmp(msgbuf, "HEAD ", 5u);
            v20 = 1;
            if ( !v19 )
            {
              v31 = 5;
              goto LABEL_71;
            }
LABEL_64:
            if ( !v2 )
            {
              if ( v20 )
              {
                soap->error = 405;
                return 405;
              }
              goto LABEL_80;
            }
LABEL_77:
            result = v2;
LABEL_86:
            soap->error = result;
            return result;
          }
          v31 = 4;
        }
      }
    }
LABEL_71:
    v21 = strlen(endpoint);
    v22 = &soap->msgbuf[v18];
    v23 = v13 - msgbuf + ~v18;
    v24 = __CFADD__(v21, v23);
    v25 = v21 + v23;
    if ( v24 )
      v21 = v25;
    v26 = 1023;
    if ( v25 < 0x3FF )
      v26 = v25;
    v27 = v26 - v21;
    strncpy((char *)&stru_18990 + (_QWORD)soap, v22, v27);
    *((_BYTE *)&stru_18990.r_offset + (_QWORD)soap + v27) = 0;
    __strcat_chk(endpoint, (char *)&stru_18990 + (_QWORD)soap, -1);
    if ( v31 != 1 )
    {
      switch ( (char)v31 )
      {
        case 2:
          v28 = soap->fget(soap);
          goto LABEL_84;
        case 3:
          v28 = soap->fput(soap);
          goto LABEL_84;
        case 4:
          v28 = soap->fdel(soap);
          goto LABEL_84;
        case 5:
          v28 = soap->fhead(soap);
LABEL_84:
          v29 = v28;
          v30 = v28 == 0;
          result = 1000;
          if ( !v30 )
            result = v29;
          goto LABEL_86;
        default:
          soap->error = 19;
          return 19;
      }
    }
    if ( !v2 )
    {
LABEL_80:
      soap->status = 0;
      return 0;
    }
    goto LABEL_77;
  }
  soap->keep_alive = 1;
  keep_alive = 1;
  if ( !v10 )
    goto LABEL_55;
LABEL_36:
  soap->status = v10;
  result = 0;
  if ( v10 != 200
    && ((unsigned int)(v10 - 201) >= 0x63 && v10 != 500 && (unsigned __int16)v10 != 400
     || !soap->length
     && (soap->imode & 3) != 3
     && (v10 != 500 && (unsigned __int16)v10 != 400 || !soap->http_content && keep_alive)) )
  {
    v16 = "SOAP-ENV:Server";
    if ( soap->version == 2 )
      v16 = "SOAP-ENV:Receiver";
    *soap_faultcode(soap) = v16;
    *soap_faultstring(soap) = "HTTP Error";
    if ( soap->msgbuf[0] )
    {
      v17 = soap_faultdetail(soap);
      if ( v17 )
        *v17 = msgbuf;
    }
    soap->error = v10;
    return v10;
  }
  return result;
}


// Address: 0xdeeca0 | Name: _ZL17http_parse_headerP4soapPKcS2_
int __fastcall http_parse_header(soap *soap, const char *key, const char *val)
{
  soap *v4; // rbp
  int v5; // ebx
  char *tmpbuf; // rbx
  const char *v7; // r14
  __int16 v8; // r13
  int v9; // eax
  const char *v10; // rbp
  __int16 v11; // r14
  soap_mode mode; // ebx
  const char *v13; // rbp
  __int16 v14; // r14
  const char *v15; // rbp
  __int16 v16; // r12
  char *v17; // rsi
  const char *v18; // rbp
  __int16 v19; // r12
  char *v20; // rsi
  __int16 v21; // bp
  const char *v22; // rsi
  char *v23; // rbx
  const char *v24; // rsi
  char *v25; // rax
  char *v26; // rbp
  const char *v27; // r15
  char *v28; // rbx
  __int16 v29; // bp
  int n[13]; // [rsp+14h] [rbp-34h] BYREF

  v4 = soap;
  if ( !soap_tag_cmp(key, "Host") )
  {
    *(_QWORD *)soap->endpoint = 0x2F2F3A70747468LL;
    __strncat_chk(soap->endpoint, val, 1016, -1);
    goto LABEL_16;
  }
  if ( !soap_tag_cmp(key, "Content-Type") )
  {
    soap->http_content = soap_strdup(soap, val);
    if ( val )
    {
      tmpbuf = soap->tmpbuf;
      v7 = val;
      while ( *v7 )
      {
        v7 = soap_decode(tmpbuf, 0x400u, v7, "=,;");
        v8 = soap_tag_cmp(tmpbuf, "application/dime");
        if ( *v7 == 61 )
        {
          v7 = soap_decode(tmpbuf, 0x400u, v7 + 1, ",;");
          if ( !v8 )
            goto LABEL_24;
        }
        else
        {
          *tmpbuf = 0;
          if ( !v8 )
          {
LABEL_24:
            v9 = 128;
            goto LABEL_64;
          }
        }
      }
      v10 = val;
      while ( *v10 )
      {
        v10 = soap_decode(tmpbuf, 0x400u, v10, "=,;");
        v11 = soap_tag_cmp(tmpbuf, "multipart/related");
        if ( *v10 == 61 )
          v10 = soap_decode(tmpbuf, 0x400u, v10 + 1, ",;");
        else
          *tmpbuf = 0;
        if ( !v11 )
          goto LABEL_44;
      }
      v13 = val;
      do
      {
        while ( 1 )
        {
          if ( !*v13 )
            goto LABEL_65;
          v13 = soap_decode(tmpbuf, 0x400u, v13, "=,;");
          v14 = soap_tag_cmp(tmpbuf, "multipart/form-data");
          if ( *v13 != 61 )
            break;
          v13 = soap_decode(tmpbuf, 0x400u, v13 + 1, ",;");
          if ( !v14 )
            goto LABEL_44;
        }
        *tmpbuf = 0;
      }
      while ( v14 );
LABEL_44:
      v15 = val;
      while ( *v15 )
      {
        v15 = soap_decode(tmpbuf, 0x400u, v15, "=,;");
        v16 = soap_tag_cmp(tmpbuf, "boundary");
        if ( *v15 == 61 )
        {
          v15 = soap_decode(tmpbuf, 0x400u, v15 + 1, ",;");
          if ( !v16 )
            goto LABEL_50;
        }
        else
        {
          *tmpbuf = 0;
          if ( !v16 )
          {
LABEL_50:
            v17 = soap->tmpbuf;
            goto LABEL_55;
          }
        }
      }
      v17 = 0;
LABEL_55:
      soap->mime.boundary = soap_strdup(soap, v17);
      v18 = val;
      while ( *v18 )
      {
        v18 = soap_decode(tmpbuf, 0x400u, v18, "=,;");
        v19 = soap_tag_cmp(tmpbuf, "start");
        if ( *v18 == 61 )
        {
          v18 = soap_decode(tmpbuf, 0x400u, v18 + 1, ",;");
          if ( !v19 )
            goto LABEL_61;
        }
        else
        {
          *tmpbuf = 0;
          if ( !v19 )
          {
LABEL_61:
            v20 = soap->tmpbuf;
            goto LABEL_63;
          }
        }
      }
      v20 = 0;
LABEL_63:
      v4 = soap;
      *(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap) = (unsigned __int64)soap_strdup(soap, v20);
      v9 = 256;
LABEL_64:
      v4->mode |= v9;
LABEL_65:
      while ( *val )
      {
        val = soap_decode(tmpbuf, 0x400u, val, "=,;");
        v21 = soap_tag_cmp(tmpbuf, "action");
        if ( *val == 61 )
        {
          val = soap_decode(tmpbuf, 0x400u, val + 1, ",;");
          if ( !v21 )
            goto LABEL_70;
        }
        else
        {
          *tmpbuf = 0;
          if ( !v21 )
          {
LABEL_70:
            if ( *tmpbuf == 34 )
            {
              v4 = soap;
              v22 = &soap->tmpbuf[1];
              goto LABEL_72;
            }
            v4 = soap;
            v24 = soap->tmpbuf;
            goto LABEL_74;
          }
        }
      }
    }
    return 0;
  }
  if ( !soap_tag_cmp(key, "Content-Length") )
  {
    soap->length = strtoul(val, 0, 10);
    return 0;
  }
  if ( soap_tag_cmp(key, "Content-Encoding") )
  {
    if ( !soap_tag_cmp(key, "Transfer-Encoding") )
    {
      mode = soap->mode;
      soap->mode = mode & 0xFFFFFFFC;
      if ( !soap_tag_cmp(val, "chunked") )
        soap->mode = mode | 3;
      return 0;
    }
    if ( !soap_tag_cmp(key, "Connection") )
    {
      if ( soap_tag_cmp(val, "keep-alive") )
      {
        if ( !soap_tag_cmp(val, "close") )
          soap->keep_alive = 0;
      }
      else
      {
        soap->keep_alive = -soap->keep_alive;
      }
      return 0;
    }
    if ( !soap_tag_cmp(key, "Authorization") )
    {
      if ( !soap_tag_cmp(val, "Basic *") )
      {
        soap_base642s(soap, val + 6, soap->tmpbuf, 0x3FFu, n);
        soap->tmpbuf[n[0]] = 0;
        v25 = strchr(soap->tmpbuf, 58);
        if ( v25 )
        {
          v26 = v25;
          *v25 = 0;
          soap->userid = soap_strdup(soap, soap->tmpbuf);
          soap->passwd = soap_strdup(soap, v26 + 1);
        }
      }
      return 0;
    }
    if ( !soap_tag_cmp(key, "WWW-Authenticate") )
    {
      v27 = val + 6;
      v28 = soap->tmpbuf;
      while ( *v27 )
      {
        v27 = soap_decode(v28, 0x400u, v27, "=,;");
        v29 = soap_tag_cmp(v28, "realm");
        if ( *v27 == 61 )
        {
          v27 = soap_decode(v28, 0x400u, v27 + 1, ",;");
          if ( !v29 )
            goto LABEL_91;
        }
        else
        {
          *v28 = 0;
          if ( !v29 )
            goto LABEL_91;
        }
      }
      v28 = 0;
LABEL_91:
      soap->authrealm = soap_strdup(soap, v28);
      return 0;
    }
    if ( soap_tag_cmp(key, "Expect") )
    {
      if ( !soap_tag_cmp(key, "SOAPAction") )
      {
        if ( *val == 34 )
        {
          v22 = val + 1;
LABEL_72:
          v23 = soap_strdup(soap, v22);
          v4->action = v23;
          v23[strlen(v23) - 1] = 0;
        }
        else
        {
          v24 = val;
LABEL_74:
          v4->action = soap_strdup(soap, v24);
        }
        return 0;
      }
      if ( soap_tag_cmp(key, "Location") )
      {
        if ( soap_tag_cmp(key, "X-Forwarded-For") )
        {
          if ( !soap_tag_cmp(key, "Roblox-Id") )
            return 43;
        }
        else
        {
          soap->proxy_from = soap_strdup(soap, val);
        }
        return 0;
      }
      strncpy(soap->endpoint, val, 0x400u);
LABEL_16:
      soap->endpoint[1023] = 0;
      return 0;
    }
    if ( soap_tag_cmp(val, "100-continue") )
      return 0;
    v5 = soap->fposthdr(soap, "HTTP/1.1 100 Continue", 0);
    soap->error = v5;
    if ( !v5 )
    {
      v5 = soap->fposthdr(soap, 0, 0);
      soap->error = v5;
      if ( !v5 )
        return 0;
    }
  }
  else
  {
    v5 = 31;
    if ( soap_tag_cmp(val, "deflate") && soap_tag_cmp(val, "gzip") )
      return 0;
  }
  return v5;
}


// Address: 0xdef4c0 | Name: _ZL11tcp_gethostP4soapPKcP7in_addr
int __fastcall tcp_gethost(soap *soap, const char *addr, in_addr *inaddr)
{
  in_addr_t v4; // eax
  struct hostent *result; // [rsp+8h] [rbp-40h] BYREF
  struct hostent result_buf; // [rsp+10h] [rbp-38h] BYREF

  result = &result_buf;
  v4 = inet_addr(addr);
  if ( v4 != -1 )
  {
    inaddr->s_addr = v4;
    return 0;
  }
  if ( gethostbyname_r(addr, &result_buf, soap->buf, 0x10000u, &result, &soap->errnum) < 0 )
  {
    result = 0;
  }
  else if ( result )
  {
    memcpy(inaddr, *(const void **)result->h_addr_list, result->h_length);
    return 0;
  }
  return -1;
}


// Address: 0xdef560 | Name: _ZL10tcp_acceptP4soapiP8sockaddrPi
int __fastcall tcp_accept(soap *soap, int s, sockaddr *a, int *n)
{
  return accept(s, a, (socklen_t *)n);
}


// Address: 0xdef570 | Name: _ZL11tcp_connectP4soapPKcS2_i
int __fastcall tcp_connect(soap *soap, const char *endpoint, const char *host, int port)
{
  soap *v5; // r12
  int v6; // eax
  int v7; // ebp
  int connect_flags; // edx
  in_port_t *v9; // rax
  const char *v10; // rsi
  int (*fresolve)(soap *, const char *, in_addr *); // rax
  in_port_t v12; // ax
  int v13; // ebx
  int connect_timeout; // ebp
  int v15; // ecx
  unsigned int v16; // ecx
  int *v17; // rax
  unsigned int v18; // r14d
  int *v19; // r15
  int v20; // eax
  bool v21; // zf
  int v22; // eax
  char *v23; // r15
  __suseconds_t i; // rax
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // ecx
  int v28; // eax
  char *v29; // r14
  const soap_code_map *v30; // rax
  const soap_code_map *v31; // rcx
  unsigned int v32; // ecx
  int v33; // eax
  char *string; // r14
  unsigned int v35; // ecx
  int v36; // eax
  unsigned int v37; // r15d
  char *v38; // r14
  unsigned int v39; // ecx
  int v40; // eax
  char *v41; // r14
  unsigned int v42; // ecx
  int v43; // eax
  char *v44; // r14
  int v45; // eax
  const char *v46; // rbp
  int v47; // ecx
  int v48; // edx
  unsigned int v49; // ecx
  int v50; // eax
  char *v51; // r14
  unsigned int v52; // ecx
  int v53; // eax
  char *v54; // r14
  unsigned int v55; // ecx
  int v56; // eax
  char *v57; // r14
  int v58; // eax
  int errnum; // edi
  char *v60; // r14
  unsigned int v61; // ecx
  int v62; // eax
  char *v63; // r14
  int *v64; // rax
  unsigned int v65; // ecx
  int v66; // eax
  char *msgbuf; // r14
  unsigned int v68; // ecx
  int v69; // eax
  char *v70; // r14
  int v71; // eax
  int v72; // edi
  char *v73; // r14
  int v74; // eax
  int v75; // ecx
  int v76; // edx
  const soap_code_map *v77; // rax
  const soap_code_map *v78; // rdx
  const char *v79; // rbp
  const char **v80; // rax
  __int64 v81; // rsi
  const soap_code_map *v82; // rax
  const soap_code_map *v83; // rdx
  const soap_code_map *v84; // rax
  const soap_code_map *v85; // rdx
  const soap_code_map *v86; // rax
  const soap_code_map *v87; // rdx
  const soap_code_map *v88; // rax
  const soap_code_map *v89; // rdx
  const soap_code_map *v90; // rax
  const soap_code_map *v91; // rdx
  const soap_code_map *v92; // rax
  const soap_code_map *v93; // rdx
  const soap_code_map *v94; // rax
  const soap_code_map *v95; // rdx
  const soap_code_map *v96; // rax
  const soap_code_map *v97; // rcx
  const soap_code_map *v98; // rax
  const soap_code_map *v99; // rdx
  unsigned int v100; // ecx
  int recv_timeout; // ecx
  int send_timeout; // edx
  int v103; // ecx
  int v104; // edx
  int v105; // ecx
  int v106; // edx
  const soap_code_map *v107; // rax
  const soap_code_map *v108; // rdx
  const soap_code_map *v109; // rax
  const soap_code_map *v110; // rdx
  int v111; // ecx
  int v112; // edx
  const soap_code_map *v113; // rax
  const soap_code_map *v114; // rcx
  int v115; // ecx
  int v116; // edx
  int v117; // ecx
  int v118; // edx
  int v119; // ecx
  int v120; // edx
  __int64 v121; // rcx
  int v122; // edx
  const char *v123; // rbp
  const char **v124; // rax
  int v125; // ecx
  int v126; // edx
  const char *v127; // rbp
  const char **v128; // rax
  const char *v129; // rbp
  const char **v130; // rax
  const char *v131; // rcx
  const char *v132; // rbp
  int v133; // ecx
  int v134; // edx
  int v135; // ecx
  int v136; // edx
  __int64 v137; // rcx
  int v138; // edx
  const char *v139; // rbp
  const char *v140; // rbp
  const char *v141; // rbp
  const char *v142; // rbp
  const char *v143; // rbp
  const char *v144; // rbp
  const char *v145; // rbp
  const char *v146; // rbp
  const char *v147; // rbp
  _DWORD *v149; // [rsp+8h] [rbp-110h]
  int v150; // [rsp+10h] [rbp-108h] BYREF
  int v151; // [rsp+14h] [rbp-104h]
  socklen_t optlen; // [rsp+18h] [rbp-100h] BYREF
  int v153; // [rsp+1Ch] [rbp-FCh] BYREF
  __int64 v154; // [rsp+20h] [rbp-F8h]
  in_addr *v155; // [rsp+28h] [rbp-F0h]
  char *s; // [rsp+30h] [rbp-E8h]
  const char *v157; // [rsp+38h] [rbp-E0h]
  in_port_t *p_sin_port; // [rsp+40h] [rbp-D8h]
  void *p_tcp_keep_cnt; // [rsp+48h] [rbp-D0h]
  void *p_tcp_keep_intvl; // [rsp+50h] [rbp-C8h]
  struct timeval timeout; // [rsp+58h] [rbp-C0h] BYREF
  fd_set optval; // [rsp+68h] [rbp-B0h] BYREF

  v157 = host;
  s = (char *)endpoint;
  v5 = soap;
  v153 = 0x10000;
  v150 = 1;
  if ( soap->socket != -1 )
    ((void (__fastcall *)(soap *))soap->fclosesocket)(soap);
  soap->socket = -1;
  *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap) = 0;
  v149 = (_DWORD *)((char *)&stru_191B8 + (_QWORD)soap);
  p_tcp_keep_intvl = &soap->tcp_keep_intvl;
  p_tcp_keep_cnt = &soap->tcp_keep_cnt;
  v155 = (in_addr *)((char *)&stru_1B300 + (_QWORD)soap);
  p_sin_port = &soap->peer.sin_port;
  v154 = 10;
  LOWORD(port) = __ROL2__(port, 8);
  v151 = port;
LABEL_4:
  v6 = socket(2, ((soap->omode & 4 | 0x200000000uLL) - 1) >> 32, 0);
  if ( v6 == -1 )
  {
    v32 = *__errno_location();
    soap->errnum = v32;
    v33 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v33 == 2 )
    {
      v77 = &h_error_codes[1];
      v78 = h_error_codes;
      switch ( v32 )
      {
        case 1u:
          goto LABEL_254;
        case 2u:
          goto LABEL_253;
        case 3u:
          v77 = &h_error_codes[2];
          goto LABEL_253;
        case 4u:
          v77 = &h_error_codes[3];
          goto LABEL_253;
        default:
          v77 = &h_error_codes[5];
LABEL_253:
          v78 = v77;
LABEL_254:
          string = (char *)v78->string;
          if ( !string )
          {
            string = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v32);
          }
          break;
      }
    }
    else if ( v33 == 1 )
    {
      string = "WSAStartup failed";
    }
    else if ( v33 )
    {
      string = 0;
    }
    else if ( v32 )
    {
      string = strerror(v32);
    }
    else
    {
      recv_timeout = soap->recv_timeout;
      if ( recv_timeout <= 0 )
      {
        string = "Operation interrupted or timed out";
      }
      else
      {
        send_timeout = soap->send_timeout;
        string = soap->msgbuf;
        if ( send_timeout <= 0 )
          sprintf(string, "Operation interrupted or timed out after %ds receive delay", (unsigned int)recv_timeout);
        else
          sprintf(
            soap->msgbuf,
            "Operation interrupted or timed out after %ds send or %ds receive delay",
            send_timeout,
            recv_timeout);
      }
    }
    v127 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v127 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v127;
    *soap_faultstring(soap) = string;
    v128 = soap_faultdetail(soap);
    if ( v128 )
      *v128 = "socket failed in tcp_connect()";
    soap->error = 28;
    return -1;
  }
  v7 = v6;
  connect_flags = soap->connect_flags;
  if ( connect_flags )
  {
    if ( connect_flags == 13 )
    {
      optval.__fds_bits[0] = 1;
      if ( setsockopt(v6, 1, 13, &optval, 8u) )
      {
        v64 = __errno_location();
        v65 = *v64;
        soap->errnum = *v64;
        v66 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
        if ( v66 == 2 )
        {
          v37 = v7;
          v107 = &h_error_codes[1];
          v108 = h_error_codes;
          switch ( v65 )
          {
            case 1u:
              goto LABEL_371;
            case 2u:
              goto LABEL_370;
            case 3u:
              v107 = &h_error_codes[2];
              goto LABEL_370;
            case 4u:
              v107 = &h_error_codes[3];
              goto LABEL_370;
            default:
              v107 = &h_error_codes[5];
LABEL_370:
              v108 = v107;
LABEL_371:
              msgbuf = (char *)v108->string;
              if ( !msgbuf )
              {
                msgbuf = soap->msgbuf;
                sprintf(soap->msgbuf, "TCP/UDP IP error %d", v65);
              }
              break;
          }
        }
        else if ( v66 == 1 )
        {
          v37 = v7;
          msgbuf = "WSAStartup failed";
        }
        else if ( v66 )
        {
          v37 = v7;
          msgbuf = 0;
        }
        else if ( v65 )
        {
          v37 = v7;
          msgbuf = strerror(v65);
        }
        else
        {
          v133 = soap->recv_timeout;
          v37 = v7;
          if ( v133 <= 0 )
          {
            msgbuf = "Operation interrupted or timed out";
          }
          else
          {
            v134 = soap->send_timeout;
            msgbuf = soap->msgbuf;
            if ( v134 <= 0 )
              sprintf(msgbuf, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v133);
            else
              sprintf(
                soap->msgbuf,
                "Operation interrupted or timed out after %ds send or %ds receive delay",
                v134,
                v133);
          }
        }
        v145 = "SOAP-ENV:Client";
        if ( soap->version == 2 )
          v145 = "SOAP-ENV:Sender";
        *soap_faultcode(soap) = v145;
        *soap_faultstring(soap) = msgbuf;
        v130 = soap_faultdetail(soap);
        if ( v130 )
        {
          v131 = "setsockopt SO_LINGER failed in tcp_connect()";
          goto LABEL_408;
        }
LABEL_409:
        v5->error = 28;
        soap = v5;
        v81 = v37;
LABEL_410:
        v5->fclosesocket(soap, v81);
        return -1;
      }
    }
    else if ( setsockopt(v6, 1, connect_flags, &v150, 4u) )
    {
      v68 = *__errno_location();
      soap->errnum = v68;
      v69 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v69 == 2 )
      {
        v37 = v7;
        v109 = &h_error_codes[1];
        v110 = h_error_codes;
        switch ( v68 )
        {
          case 1u:
            goto LABEL_377;
          case 2u:
            goto LABEL_376;
          case 3u:
            v109 = &h_error_codes[2];
            goto LABEL_376;
          case 4u:
            v109 = &h_error_codes[3];
            goto LABEL_376;
          default:
            v109 = &h_error_codes[5];
LABEL_376:
            v110 = v109;
LABEL_377:
            v70 = (char *)v110->string;
            if ( !v70 )
            {
              v70 = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", v68);
            }
            break;
        }
      }
      else if ( v69 == 1 )
      {
        v37 = v7;
        v70 = "WSAStartup failed";
      }
      else if ( v69 )
      {
        v37 = v7;
        v70 = 0;
      }
      else if ( v68 )
      {
        v37 = v7;
        v70 = strerror(v68);
      }
      else
      {
        v135 = soap->recv_timeout;
        v37 = v7;
        if ( v135 <= 0 )
        {
          v70 = "Operation interrupted or timed out";
        }
        else
        {
          v136 = soap->send_timeout;
          v70 = soap->msgbuf;
          if ( v136 <= 0 )
            sprintf(v70, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v135);
          else
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v136, v135);
        }
      }
      v146 = "SOAP-ENV:Client";
      if ( soap->version == 2 )
        v146 = "SOAP-ENV:Sender";
      *soap_faultcode(soap) = v146;
      *soap_faultstring(soap) = v70;
      v130 = soap_faultdetail(soap);
      if ( v130 )
      {
        v131 = "setsockopt failed in tcp_connect()";
        goto LABEL_408;
      }
      goto LABEL_409;
    }
  }
  if ( (soap->keep_alive || soap->tcp_keep_alive) && setsockopt(v7, 1, 9, &v150, 4u) )
  {
    v42 = *__errno_location();
    soap->errnum = v42;
    v43 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v43 == 2 )
    {
      v37 = v7;
      v86 = &h_error_codes[1];
      v87 = h_error_codes;
      switch ( v42 )
      {
        case 1u:
          goto LABEL_281;
        case 2u:
          goto LABEL_280;
        case 3u:
          v86 = &h_error_codes[2];
          goto LABEL_280;
        case 4u:
          v86 = &h_error_codes[3];
          goto LABEL_280;
        default:
          v86 = &h_error_codes[5];
LABEL_280:
          v87 = v86;
LABEL_281:
          v44 = (char *)v87->string;
          if ( !v44 )
          {
            v44 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v42);
          }
          break;
      }
    }
    else if ( v43 == 1 )
    {
      v37 = v7;
      v44 = "WSAStartup failed";
    }
    else if ( v43 )
    {
      v37 = v7;
      v44 = 0;
    }
    else if ( v42 )
    {
      v37 = v7;
      v44 = strerror(v42);
    }
    else
    {
      v111 = soap->recv_timeout;
      v37 = v7;
      if ( v111 <= 0 )
      {
        v44 = "Operation interrupted or timed out";
      }
      else
      {
        v112 = soap->send_timeout;
        v44 = soap->msgbuf;
        if ( v112 <= 0 )
          sprintf(v44, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v111);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v112, v111);
      }
    }
    v139 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v139 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v139;
    *soap_faultstring(soap) = v44;
    v130 = soap_faultdetail(soap);
    if ( !v130 )
      goto LABEL_409;
    v131 = "setsockopt SO_KEEPALIVE failed in tcp_connect()";
    goto LABEL_408;
  }
  if ( setsockopt(v7, 1, 7, &v153, 4u) )
  {
    v35 = *__errno_location();
    soap->errnum = v35;
    v36 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v36 == 2 )
    {
      v37 = v7;
      v82 = &h_error_codes[1];
      v83 = h_error_codes;
      switch ( v35 )
      {
        case 1u:
          goto LABEL_263;
        case 2u:
          goto LABEL_262;
        case 3u:
          v82 = &h_error_codes[2];
          goto LABEL_262;
        case 4u:
          v82 = &h_error_codes[3];
          goto LABEL_262;
        default:
          v82 = &h_error_codes[5];
LABEL_262:
          v83 = v82;
LABEL_263:
          v38 = (char *)v83->string;
          if ( !v38 )
          {
            v38 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v35);
          }
          break;
      }
    }
    else if ( v36 == 1 )
    {
      v37 = v7;
      v38 = "WSAStartup failed";
    }
    else if ( v36 )
    {
      v37 = v7;
      v38 = 0;
    }
    else if ( v35 )
    {
      v37 = v7;
      v38 = strerror(v35);
    }
    else
    {
      v103 = soap->recv_timeout;
      v37 = v7;
      if ( v103 <= 0 )
      {
        v38 = "Operation interrupted or timed out";
      }
      else
      {
        v104 = soap->send_timeout;
        v38 = soap->msgbuf;
        if ( v104 <= 0 )
          sprintf(v38, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v103);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v104, v103);
      }
    }
    v129 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v129 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v129;
    *soap_faultstring(soap) = v38;
    v130 = soap_faultdetail(soap);
    if ( !v130 )
      goto LABEL_409;
    v131 = "setsockopt SO_SNDBUF failed in tcp_connect()";
    goto LABEL_408;
  }
  if ( setsockopt(v7, 1, 8, &v153, 4u) )
  {
    v39 = *__errno_location();
    soap->errnum = v39;
    v40 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v40 == 2 )
    {
      v37 = v7;
      v84 = &h_error_codes[1];
      v85 = h_error_codes;
      switch ( v39 )
      {
        case 1u:
          goto LABEL_269;
        case 2u:
          goto LABEL_268;
        case 3u:
          v84 = &h_error_codes[2];
          goto LABEL_268;
        case 4u:
          v84 = &h_error_codes[3];
          goto LABEL_268;
        default:
          v84 = &h_error_codes[5];
LABEL_268:
          v85 = v84;
LABEL_269:
          v41 = (char *)v85->string;
          if ( !v41 )
          {
            v41 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v39);
          }
          break;
      }
    }
    else if ( v40 == 1 )
    {
      v37 = v7;
      v41 = "WSAStartup failed";
    }
    else if ( v40 )
    {
      v37 = v7;
      v41 = 0;
    }
    else if ( v39 )
    {
      v37 = v7;
      v41 = strerror(v39);
    }
    else
    {
      v105 = soap->recv_timeout;
      v37 = v7;
      if ( v105 <= 0 )
      {
        v41 = "Operation interrupted or timed out";
      }
      else
      {
        v106 = soap->send_timeout;
        v41 = soap->msgbuf;
        if ( v106 <= 0 )
          sprintf(v41, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v105);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v106, v105);
      }
    }
    v132 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v132 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v132;
    *soap_faultstring(soap) = v41;
    v130 = soap_faultdetail(soap);
    if ( !v130 )
      goto LABEL_409;
    v131 = "setsockopt SO_RCVBUF failed in tcp_connect()";
    goto LABEL_408;
  }
  if ( *v149 && setsockopt(v7, 6, 4, v149, 4u) )
  {
    v49 = *__errno_location();
    soap->errnum = v49;
    v50 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v50 == 2 )
    {
      v37 = v7;
      v90 = &h_error_codes[1];
      v91 = h_error_codes;
      switch ( v49 )
      {
        case 1u:
          goto LABEL_312;
        case 2u:
          goto LABEL_311;
        case 3u:
          v90 = &h_error_codes[2];
          goto LABEL_311;
        case 4u:
          v90 = &h_error_codes[3];
          goto LABEL_311;
        default:
          v90 = &h_error_codes[5];
LABEL_311:
          v91 = v90;
LABEL_312:
          v51 = (char *)v91->string;
          if ( !v51 )
          {
            v51 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v49);
          }
          break;
      }
    }
    else if ( v50 == 1 )
    {
      v37 = v7;
      v51 = "WSAStartup failed";
    }
    else if ( v50 )
    {
      v37 = v7;
      v51 = 0;
    }
    else if ( v49 )
    {
      v37 = v7;
      v51 = strerror(v49);
    }
    else
    {
      v115 = soap->recv_timeout;
      v37 = v7;
      if ( v115 <= 0 )
      {
        v51 = "Operation interrupted or timed out";
      }
      else
      {
        v116 = soap->send_timeout;
        v51 = soap->msgbuf;
        if ( v116 <= 0 )
          sprintf(v51, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v115);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v116, v115);
      }
    }
    v140 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v140 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v140;
    *soap_faultstring(soap) = v51;
    v130 = soap_faultdetail(soap);
    if ( !v130 )
      goto LABEL_409;
    v131 = "setsockopt TCP_KEEPIDLE failed in tcp_connect()";
    goto LABEL_408;
  }
  if ( *(_DWORD *)p_tcp_keep_intvl && setsockopt(v7, 6, 5, p_tcp_keep_intvl, 4u) )
  {
    v52 = *__errno_location();
    soap->errnum = v52;
    v53 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v53 == 2 )
    {
      v37 = v7;
      v92 = &h_error_codes[1];
      v93 = h_error_codes;
      switch ( v52 )
      {
        case 1u:
          goto LABEL_318;
        case 2u:
          goto LABEL_317;
        case 3u:
          v92 = &h_error_codes[2];
          goto LABEL_317;
        case 4u:
          v92 = &h_error_codes[3];
          goto LABEL_317;
        default:
          v92 = &h_error_codes[5];
LABEL_317:
          v93 = v92;
LABEL_318:
          v54 = (char *)v93->string;
          if ( !v54 )
          {
            v54 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v52);
          }
          break;
      }
    }
    else if ( v53 == 1 )
    {
      v37 = v7;
      v54 = "WSAStartup failed";
    }
    else if ( v53 )
    {
      v37 = v7;
      v54 = 0;
    }
    else if ( v52 )
    {
      v37 = v7;
      v54 = strerror(v52);
    }
    else
    {
      v117 = soap->recv_timeout;
      v37 = v7;
      if ( v117 <= 0 )
      {
        v54 = "Operation interrupted or timed out";
      }
      else
      {
        v118 = soap->send_timeout;
        v54 = soap->msgbuf;
        if ( v118 <= 0 )
          sprintf(v54, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v117);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v118, v117);
      }
    }
    v141 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v141 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v141;
    *soap_faultstring(soap) = v54;
    v130 = soap_faultdetail(soap);
    if ( !v130 )
      goto LABEL_409;
    v131 = "setsockopt TCP_KEEPINTVL failed in tcp_connect()";
    goto LABEL_408;
  }
  if ( *(_DWORD *)p_tcp_keep_cnt && setsockopt(v7, 6, 6, p_tcp_keep_cnt, 4u) )
  {
    v55 = *__errno_location();
    soap->errnum = v55;
    v56 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v56 == 2 )
    {
      v37 = v7;
      v94 = &h_error_codes[1];
      v95 = h_error_codes;
      switch ( v55 )
      {
        case 1u:
          goto LABEL_324;
        case 2u:
          goto LABEL_323;
        case 3u:
          v94 = &h_error_codes[2];
          goto LABEL_323;
        case 4u:
          v94 = &h_error_codes[3];
          goto LABEL_323;
        default:
          v94 = &h_error_codes[5];
LABEL_323:
          v95 = v94;
LABEL_324:
          v57 = (char *)v95->string;
          if ( !v57 )
          {
            v57 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v55);
          }
          break;
      }
    }
    else if ( v56 == 1 )
    {
      v37 = v7;
      v57 = "WSAStartup failed";
    }
    else if ( v56 )
    {
      v37 = v7;
      v57 = 0;
    }
    else if ( v55 )
    {
      v37 = v7;
      v57 = strerror(v55);
    }
    else
    {
      v119 = soap->recv_timeout;
      v37 = v7;
      if ( v119 <= 0 )
      {
        v57 = "Operation interrupted or timed out";
      }
      else
      {
        v120 = soap->send_timeout;
        v57 = soap->msgbuf;
        if ( v120 <= 0 )
          sprintf(v57, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v119);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v120, v119);
      }
    }
    v142 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v142 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v142;
    *soap_faultstring(soap) = v57;
    v130 = soap_faultdetail(soap);
    if ( !v130 )
      goto LABEL_409;
    v131 = "setsockopt TCP_KEEPCNT failed in tcp_connect()";
    goto LABEL_408;
  }
  if ( (soap->omode & 4) == 0 && setsockopt(v7, 6, 1, &v150, 4u) )
  {
    v61 = *__errno_location();
    soap->errnum = v61;
    v62 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v62 == 2 )
    {
      v37 = v7;
      v98 = &h_error_codes[1];
      v99 = h_error_codes;
      switch ( v61 )
      {
        case 1u:
          goto LABEL_360;
        case 2u:
          goto LABEL_359;
        case 3u:
          v98 = &h_error_codes[2];
          goto LABEL_359;
        case 4u:
          v98 = &h_error_codes[3];
          goto LABEL_359;
        default:
          v98 = &h_error_codes[5];
LABEL_359:
          v99 = v98;
LABEL_360:
          v63 = (char *)v99->string;
          if ( !v63 )
          {
            v63 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v61);
          }
          break;
      }
    }
    else if ( v62 == 1 )
    {
      v37 = v7;
      v63 = "WSAStartup failed";
    }
    else if ( v62 )
    {
      v37 = v7;
      v63 = 0;
    }
    else if ( v61 )
    {
      v37 = v7;
      v63 = strerror(v61);
    }
    else
    {
      v125 = soap->recv_timeout;
      v37 = v7;
      if ( v125 <= 0 )
      {
        v63 = "Operation interrupted or timed out";
      }
      else
      {
        v126 = soap->send_timeout;
        v63 = soap->msgbuf;
        if ( v126 <= 0 )
          sprintf(v63, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v125);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v126, v125);
      }
    }
    v144 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v144 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v144;
    *soap_faultstring(soap) = v63;
    v130 = soap_faultdetail(soap);
    if ( !v130 )
      goto LABEL_409;
    v131 = "setsockopt TCP_NODELAY failed in tcp_connect()";
    goto LABEL_408;
  }
  soap->peerlen = 16;
  v9 = p_sin_port;
  *(_QWORD *)(p_sin_port + 3) = 0;
  *(_QWORD *)v9 = 0;
  soap->peer.sin_family = 2;
  *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap) = 2;
  v10 = *(const char **)((char *)&stru_191D0.r_offset + (_QWORD)soap);
  fresolve = soap->fresolve;
  if ( v10 )
  {
    if ( !fresolve(soap, v10, v155) )
    {
      v12 = __ROL2__(soap->proxy_port, 8);
      goto LABEL_28;
    }
    v58 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v58 == 2 )
    {
      v37 = v7;
      v96 = &h_error_codes[1];
      v97 = h_error_codes;
      switch ( soap->errnum )
      {
        case 1:
          goto LABEL_331;
        case 2:
          goto LABEL_330;
        case 3:
          v96 = &h_error_codes[2];
          goto LABEL_330;
        case 4:
          v96 = &h_error_codes[3];
          goto LABEL_330;
        default:
          v96 = &h_error_codes[5];
LABEL_330:
          v97 = v96;
LABEL_331:
          v60 = (char *)v97->string;
          if ( !v60 )
          {
            v60 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", (unsigned int)soap->errnum, v97);
          }
          break;
      }
    }
    else if ( v58 == 1 )
    {
      v37 = v7;
      v60 = "WSAStartup failed";
    }
    else if ( v58 )
    {
      v37 = v7;
      v60 = 0;
    }
    else
    {
      errnum = soap->errnum;
      if ( errnum )
      {
        v37 = v7;
        v60 = strerror(errnum);
      }
      else
      {
        v121 = (unsigned int)v5->recv_timeout;
        v37 = v7;
        if ( (int)v121 <= 0 )
        {
          v60 = "Operation interrupted or timed out";
        }
        else
        {
          v122 = v5->send_timeout;
          v60 = v5->msgbuf;
          if ( v122 <= 0 )
            sprintf(v5->msgbuf, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v121, v121);
          else
            sprintf(v5->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v122, v121);
        }
      }
    }
    v143 = "SOAP-ENV:Client";
    if ( v5->version == 2 )
      v143 = "SOAP-ENV:Sender";
    *soap_faultcode(v5) = v143;
    *soap_faultstring(v5) = v60;
    v130 = soap_faultdetail(v5);
    if ( !v130 )
      goto LABEL_409;
    v131 = "get proxy host by name failed in tcp_connect()";
LABEL_408:
    *v130 = v131;
    goto LABEL_409;
  }
  if ( fresolve(soap, v157, v155) )
  {
    v71 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v71 == 2 )
    {
      v37 = v7;
      v113 = &h_error_codes[1];
      v114 = h_error_codes;
      switch ( soap->errnum )
      {
        case 1:
          goto LABEL_383;
        case 2:
          goto LABEL_382;
        case 3:
          v113 = &h_error_codes[2];
          goto LABEL_382;
        case 4:
          v113 = &h_error_codes[3];
          goto LABEL_382;
        default:
          v113 = &h_error_codes[5];
LABEL_382:
          v114 = v113;
LABEL_383:
          v73 = (char *)v114->string;
          if ( !v73 )
          {
            v73 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", (unsigned int)soap->errnum, v114);
          }
          break;
      }
    }
    else if ( v71 == 1 )
    {
      v37 = v7;
      v73 = "WSAStartup failed";
    }
    else if ( v71 )
    {
      v37 = v7;
      v73 = 0;
    }
    else
    {
      v72 = soap->errnum;
      if ( v72 )
      {
        v37 = v7;
        v73 = strerror(v72);
      }
      else
      {
        v137 = (unsigned int)v5->recv_timeout;
        v37 = v7;
        if ( (int)v137 <= 0 )
        {
          v73 = "Operation interrupted or timed out";
        }
        else
        {
          v138 = v5->send_timeout;
          v73 = v5->msgbuf;
          if ( v138 <= 0 )
            sprintf(v5->msgbuf, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v137, v137);
          else
            sprintf(v5->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v138, v137);
        }
      }
    }
    v147 = "SOAP-ENV:Client";
    if ( v5->version == 2 )
      v147 = "SOAP-ENV:Sender";
    *soap_faultcode(v5) = v147;
    *soap_faultstring(v5) = v73;
    v130 = soap_faultdetail(v5);
    if ( v130 )
    {
      v131 = "get host by name failed in tcp_connect()";
      goto LABEL_408;
    }
    goto LABEL_409;
  }
  v12 = v151;
LABEL_28:
  soap->peer.sin_port = v12;
  *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap) = 0;
  if ( (soap->omode & 4) == 0 )
  {
    v13 = v7;
    connect_timeout = soap->connect_timeout;
    v15 = fcntl(v13, 3);
    if ( connect_timeout )
      v16 = v15 | 0x800;
    else
      v16 = v15 & 0xFFFFF7FF;
    fcntl(v13, 4, v16);
    v7 = v13;
    while ( connect(v13, (const struct sockaddr *)&soap->peer, 0x10u) )
    {
      v17 = __errno_location();
      v18 = *v17;
      if ( *v17 == 98 )
      {
        soap->fclosesocket(soap, v13);
        v21 = (_DWORD)v154 == 0;
        v154 = (unsigned int)(v154 - 1);
        if ( !v21 )
          goto LABEL_4;
LABEL_41:
        soap->errnum = v18;
        v22 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
        if ( v22 == 2 )
        {
          v30 = &h_error_codes[1];
          v31 = h_error_codes;
          switch ( v18 )
          {
            case 1u:
              goto LABEL_136;
            case 2u:
              goto LABEL_135;
            case 3u:
              v30 = &h_error_codes[2];
              goto LABEL_135;
            case 4u:
              v30 = &h_error_codes[3];
              goto LABEL_135;
            default:
              v30 = &h_error_codes[5];
LABEL_135:
              v31 = v30;
LABEL_136:
              v23 = (char *)v31->string;
              if ( !v23 )
              {
                v23 = soap->msgbuf;
                sprintf(soap->msgbuf, "TCP/UDP IP error %d", v18);
              }
              break;
          }
        }
        else if ( v22 == 1 )
        {
          v23 = "WSAStartup failed";
        }
        else if ( v22 )
        {
          v23 = 0;
        }
        else if ( v18 )
        {
          v23 = strerror(v18);
        }
        else
        {
          v47 = soap->recv_timeout;
          if ( v47 <= 0 )
          {
            v23 = "Operation interrupted or timed out";
          }
          else
          {
            v48 = soap->send_timeout;
            v23 = soap->msgbuf;
            if ( v48 <= 0 )
              sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v47);
            else
              sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v48, v47);
          }
        }
        v79 = "SOAP-ENV:Client";
        if ( soap->version == 2 )
          v79 = "SOAP-ENV:Sender";
        *soap_faultcode(soap) = v79;
        *soap_faultstring(soap) = v23;
        v80 = soap_faultdetail(soap);
        if ( v80 )
          *v80 = "connect failed in tcp_connect()";
        soap->error = 28;
        v81 = (unsigned int)v13;
        goto LABEL_410;
      }
      v19 = v17;
      v20 = soap->connect_timeout;
      if ( v20 && (v18 == 115 || v18 == 11) )
      {
        if ( soap->socket > 1023 )
        {
          soap->error = 46;
          return -1;
        }
        if ( v20 > 0 )
          goto LABEL_51;
LABEL_49:
        timeout.tv_sec = v20 / -1000000;
        for ( i = -v20 % 1000000; ; i = 0 )
        {
          timeout.tv_usec = i;
          memset(&optval, 0, sizeof(optval));
          v25 = __fdelt_chk(v13);
          optval.__fds_bits[v25] |= 1LL << (v13 % 64);
          v26 = select(v13 + 1, 0, &optval, 0, &timeout);
          if ( v26 > 0 )
          {
            optlen = 4;
            v45 = getsockopt(v13, 1, 4, &soap->errnum, &optlen);
            v27 = soap->errnum;
            if ( v45 )
            {
              if ( !v27 )
              {
                v27 = *v19;
                soap->errnum = *v19;
              }
            }
            else if ( !v27 )
            {
              v7 = v13;
              goto LABEL_196;
            }
            v74 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
            if ( v74 != 2 )
            {
              if ( v74 != 1 )
              {
                if ( !v74 )
                {
                  if ( !v27 )
                    goto LABEL_144;
LABEL_59:
                  v29 = strerror(v27);
LABEL_245:
                  v123 = "SOAP-ENV:Client";
                  if ( soap->version == 2 )
                    v123 = "SOAP-ENV:Sender";
                  *soap_faultcode(soap) = v123;
                  *soap_faultstring(soap) = v29;
                  goto LABEL_248;
                }
LABEL_148:
                v29 = 0;
                goto LABEL_245;
              }
LABEL_147:
              v29 = "WSAStartup failed";
              goto LABEL_245;
            }
            v88 = &h_error_codes[1];
            v89 = h_error_codes;
            switch ( v27 )
            {
              case 1u:
                break;
              case 2u:
                goto LABEL_228;
              case 3u:
LABEL_226:
                v88 = &h_error_codes[2];
                goto LABEL_228;
              case 4u:
                v88 = &h_error_codes[3];
                goto LABEL_228;
              default:
LABEL_173:
                v88 = &h_error_codes[5];
LABEL_228:
                v89 = v88;
                break;
            }
LABEL_229:
            v29 = (char *)v89->string;
            if ( !v29 )
            {
              v29 = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", v27);
            }
            goto LABEL_245;
          }
          if ( !v26 )
            break;
          v27 = *v19;
          if ( *v19 != 4 )
          {
            soap->errnum = v27;
            v28 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
            if ( v28 != 2 )
            {
              if ( v28 != 1 )
              {
                if ( !v28 )
                {
                  if ( v27 )
                    goto LABEL_59;
LABEL_144:
                  v75 = soap->recv_timeout;
                  if ( v75 <= 0 )
                  {
                    v29 = "Operation interrupted or timed out";
                  }
                  else
                  {
                    v76 = soap->send_timeout;
                    v29 = soap->msgbuf;
                    if ( v76 <= 0 )
                      sprintf(v29, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v75);
                    else
                      sprintf(
                        soap->msgbuf,
                        "Operation interrupted or timed out after %ds send or %ds receive delay",
                        v76,
                        v75);
                  }
                  goto LABEL_245;
                }
                goto LABEL_148;
              }
              goto LABEL_147;
            }
            v88 = &h_error_codes[1];
            v89 = h_error_codes;
            switch ( v27 )
            {
              case 1u:
                goto LABEL_229;
              case 2u:
                goto LABEL_228;
              case 3u:
                goto LABEL_226;
              default:
                goto LABEL_173;
            }
            goto LABEL_229;
          }
          v20 = soap->connect_timeout;
          if ( v20 <= 0 )
            goto LABEL_49;
LABEL_51:
          timeout.tv_sec = v20;
        }
        soap->errnum = 0;
        v46 = "SOAP-ENV:Client";
        if ( soap->version == 2 )
          v46 = "SOAP-ENV:Sender";
        *soap_faultcode(soap) = v46;
        *soap_faultstring(soap) = "Timeout";
LABEL_248:
        v124 = soap_faultdetail(soap);
        if ( v124 )
          *v124 = "connect failed in tcp_connect()";
        soap->error = 28;
        v81 = (unsigned int)v13;
        goto LABEL_410;
      }
      if ( (v18 | 4) != 4 )
        goto LABEL_41;
    }
LABEL_196:
    if ( soap->recv_timeout || soap->send_timeout )
      v100 = fcntl(v7, 3) | 0x800;
    else
      v100 = fcntl(v7, 3) & 0xFFFFF7FF;
    fcntl(v7, 4, v100);
    soap->socket = v7;
    BYTE1(soap->imode) &= ~8u;
    BYTE1(soap->omode) &= ~8u;
    if ( !soap_tag_cmp(s, "https:*") )
    {
      soap->fclosesocket(soap, v7);
      soap->error = 30;
      return -1;
    }
  }
  return v7;
}


// Address: 0xdf1080 | Name: _ZL14tcp_disconnectP4soap
int __fastcall tcp_disconnect(soap *soap)
{
  __int64 socket; // rsi

  socket = (unsigned int)soap->socket;
  if ( (_DWORD)socket != -1 && (soap->omode & 4) == 0 )
  {
    soap->fshutdownsocket(soap, socket, 2);
    soap->fclosesocket(soap, soap->socket);
    soap->socket = -1;
  }
  return 0;
}


// Address: 0xdf10c0 | Name: _ZL15tcp_closesocketP4soapi
int __fastcall tcp_closesocket(soap *soap, int fd)
{
  return close(fd);
}


// Address: 0xdf10d0 | Name: _ZL18tcp_shutdownsocketP4soapii
int __fastcall tcp_shutdownsocket(soap *soap, int fd, int how)
{
  return shutdown(fd, how);
}


// Address: 0xdf10e0 | Name: _ZL5fsendP4soapPKcm
int __fastcall fsend(soap *soap, const char *s, size_t n)
{
  size_t v3; // r14
  const char *v4; // r13
  std::ostream *os; // rdi
  int socket; // ecx
  int send_timeout; // eax
  __suseconds_t v9; // rax
  __int64 v10; // rbp
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ecx
  int v16; // edx
  size_t peerlen; // r9
  int v18; // edi
  int socket_flags; // ecx
  int *v20; // rax
  int *v21; // r12
  __int64 v22; // rax
  __suseconds_t v23; // rax
  int v24; // ebp
  int v25; // r12d
  const char *v26; // r14
  __int64 v27; // r13
  __int64 v28; // rax
  size_t v29; // r9
  int v30; // edi
  int v31; // ecx
  const char *v32; // rsi
  __int64 v33; // rbp
  __int64 v34; // rax
  __int64 v35; // rcx
  int result; // eax
  struct timeval v37; // [rsp+0h] [rbp-D8h] BYREF
  const char *v38; // [rsp+10h] [rbp-C8h]
  struct sockaddr *addr; // [rsp+18h] [rbp-C0h]
  size_t v40; // [rsp+20h] [rbp-B8h]
  fd_set exceptfds; // [rsp+28h] [rbp-B0h] BYREF

  v3 = n;
  v4 = s;
  os = soap->os;
  if ( os )
  {
    std::ostream::write(os, s, n);
    if ( *(_DWORD *)((char *)soap->os + *(_QWORD *)(*(_QWORD *)soap->os - 24LL) + 32) )
    {
      soap->errnum = 0;
      return -1;
    }
    return 0;
  }
  if ( !n )
    return 0;
  addr = (struct sockaddr *)&soap->peer;
  while ( 1 )
  {
    socket = soap->socket;
    if ( socket == -1 )
      break;
    send_timeout = soap->send_timeout;
    if ( send_timeout )
    {
      if ( socket > 1023 )
        return 46;
      while ( 1 )
      {
        if ( send_timeout <= 0 )
        {
          v37.tv_sec = send_timeout / -1000000;
          v9 = -send_timeout % 1000000;
        }
        else
        {
          v37.tv_sec = send_timeout;
          v9 = 0;
        }
        v37.tv_usec = v9;
        memset(&exceptfds, 0, sizeof(exceptfds));
        v10 = 1LL << (soap->socket % 64);
        v11 = __fdelt_chk(soap->socket);
        exceptfds.__fds_bits[v11] |= v10;
        v12 = select(soap->socket + 1, 0, &exceptfds, &exceptfds, &v37);
        if ( v12 > 0 )
          break;
        if ( !v12 )
        {
          v13 = 0;
          goto LABEL_57;
        }
        v13 = *__errno_location();
        if ( v13 != 4 && v13 != 11 )
          goto LABEL_57;
        send_timeout = soap->send_timeout;
      }
    }
    if ( (soap->omode & 4) != 0 )
    {
      peerlen = soap->peerlen;
      v18 = soap->socket;
      socket_flags = soap->socket_flags;
      if ( peerlen )
      {
        v14 = sendto(v18, v4, v3, socket_flags, addr, peerlen);
        if ( v14 < 0 )
          goto LABEL_34;
      }
      else
      {
        v14 = send(v18, v4, v3, socket_flags);
        if ( v14 < 0 )
        {
LABEL_34:
          if ( soap->socket > 1023 )
            return 46;
          v24 = 2 * ((soap->connect_flags & 6) != 0) + 2;
          v25 = rand() % 201 + 50;
          v40 = v3;
          do
          {
            v26 = v4;
            v37.tv_sec = 0;
            v37.tv_usec = 1000 * v25;
            memset(&exceptfds, 0, sizeof(exceptfds));
            v27 = 1LL << (soap->socket % 64);
            v28 = __fdelt_chk(soap->socket);
            exceptfds.__fds_bits[v28] |= v27;
            select(soap->socket + 1, 0, 0, &exceptfds, &v37);
            v29 = soap->peerlen;
            v30 = soap->socket;
            v31 = soap->socket_flags;
            v4 = v26;
            v32 = v26;
            if ( v29 )
            {
              v3 = v40;
              v14 = sendto(v30, v32, v40, v31, addr, v29);
              if ( v14 >= 0 )
                break;
            }
            else
            {
              v3 = v40;
              v14 = send(v30, v32, v40, v31);
              if ( v14 >= 0 )
                break;
            }
            v25 *= 2;
            if ( v25 >= 501 )
              v25 = 500;
            --v24;
          }
          while ( v24 > 1 );
          if ( v14 > 0 )
            goto LABEL_53;
          goto LABEL_29;
        }
      }
      if ( v14 > 0 )
        goto LABEL_53;
    }
    else
    {
      v14 = send(soap->socket, v4, (int)v3, soap->socket_flags);
      if ( v14 > 0 )
        goto LABEL_53;
    }
LABEL_29:
    v38 = v4;
    v20 = __errno_location();
    v15 = *v20;
    if ( *v20 == 11 )
    {
      if ( soap->socket > 1023 )
        return 46;
      v21 = v20;
      v22 = soap->send_timeout;
      if ( v22 <= 0 )
      {
        if ( (int)v22 < 0 )
        {
          v37.tv_sec = soap->send_timeout / -1000000;
          v23 = -(int)v22 % 1000000;
        }
        else
        {
          v37.tv_sec = 0;
          v23 = 10000;
        }
      }
      else
      {
        v37.tv_sec = soap->send_timeout;
        v23 = 0;
      }
      v37.tv_usec = v23;
      memset(&exceptfds, 0, sizeof(exceptfds));
      v33 = 1LL << (soap->socket % 64);
      v34 = __fdelt_chk(soap->socket);
      exceptfds.__fds_bits[v34] |= v33;
      if ( select(soap->socket + 1, 0, &exceptfds, &exceptfds, &v37) < 0 )
      {
        v13 = *v21;
        if ( *v21 != 4 )
        {
LABEL_57:
          soap->errnum = v13;
          return -1;
        }
      }
      v14 = 0;
      v4 = v38;
    }
    else
    {
      v14 = 0;
      v4 = v38;
      if ( (v15 | 4) != 4 )
        goto LABEL_60;
    }
LABEL_53:
    v35 = v14;
    v4 += v14;
    result = 0;
    v3 -= v35;
    if ( !v3 )
      return result;
  }
  v14 = write(soap->sendfd, v4, (unsigned int)v3);
  if ( v14 > 0 )
    goto LABEL_53;
  v15 = *__errno_location();
  if ( v15 <= 0xB )
  {
    v14 = 0;
    v16 = 2065;
    if ( _bittest(&v16, v15) )
      goto LABEL_53;
  }
LABEL_60:
  soap->errnum = v15;
  return -1;
}


// Address: 0xdf15f0 | Name: _ZL5frecvP4soapPcm
size_t __fastcall frecv(soap *soap, char *s, size_t n)
{
  std::istream *is; // rdi
  size_t result; // rax
  int recv_timeout; // eax
  __suseconds_t v8; // rax
  __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  struct sockaddr *v13; // r8
  __int64 v14; // rax
  __suseconds_t v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rax
  int v18; // eax
  int *v19; // rax
  int i; // [rsp+Ch] [rbp-DCh]
  struct timeval timeout; // [rsp+10h] [rbp-D8h] BYREF
  int *v22; // [rsp+20h] [rbp-C8h]
  struct sockaddr *addr; // [rsp+28h] [rbp-C0h]
  size_t v24; // [rsp+30h] [rbp-B8h]
  fd_set exceptfds; // [rsp+38h] [rbp-B0h] BYREF

  soap->errnum = 0;
  is = soap->is;
  if ( is )
  {
    if ( *(_DWORD *)((char *)is + *(_QWORD *)(*(_QWORD *)is - 24LL) + 32) )
      return 0;
    return *(_QWORD *)(std::istream::read(is, s, n) + 8);
  }
  if ( soap->socket != -1 )
  {
    v24 = (int)n;
    addr = (struct sockaddr *)&soap->peer;
    for ( i = 100; ; --i )
    {
      recv_timeout = soap->recv_timeout;
      if ( recv_timeout )
      {
        if ( soap->socket > 1023 )
          goto LABEL_47;
        while ( 1 )
        {
          if ( recv_timeout <= 0 )
          {
            timeout.tv_sec = recv_timeout / -1000000;
            v8 = -recv_timeout % 1000000;
          }
          else
          {
            timeout.tv_sec = recv_timeout;
            v8 = 0;
          }
          timeout.tv_usec = v8;
          memset(&exceptfds, 0, sizeof(exceptfds));
          v9 = 1LL << (soap->socket % 64);
          v10 = __fdelt_chk(soap->socket);
          exceptfds.__fds_bits[v10] |= v9;
          v11 = select(soap->socket + 1, &exceptfds, 0, &exceptfds, &timeout);
          if ( v11 > 0 )
            break;
          if ( !v11 )
          {
            v12 = 0;
            goto LABEL_45;
          }
          v12 = *__errno_location();
          if ( v12 != 4 && v12 != 11 )
            goto LABEL_45;
          recv_timeout = soap->recv_timeout;
        }
      }
      if ( (soap->omode & 4) != 0 )
      {
        LODWORD(exceptfds.__fds_bits[0]) = 16;
        v13 = addr;
        *addr = 0;
        LODWORD(result) = recvfrom(soap->socket, s, n, soap->socket_flags, v13, (socklen_t *)&exceptfds);
        soap->peerlen = LODWORD(exceptfds.__fds_bits[0]);
        soap->ip = _byteswap_ulong(*(_DWORD *)((char *)&stru_1B300.r_offset + (_QWORD)soap));
        if ( (result & 0x80000000) == 0LL )
          return (int)result;
      }
      else
      {
        LODWORD(result) = recv(soap->socket, s, v24, soap->socket_flags);
        if ( (result & 0x80000000) == 0LL )
          return (int)result;
      }
      v22 = __errno_location();
      v12 = *v22;
      if ( *v22 != 4 && v12 != 11 )
        goto LABEL_45;
      v14 = soap->recv_timeout;
      if ( v14 > 0 )
        break;
      if ( (int)v14 >= 0 )
      {
        timeout.tv_sec = 5;
        goto LABEL_29;
      }
      timeout.tv_sec = soap->recv_timeout / -1000000;
      v15 = -(int)v14 % 1000000;
LABEL_30:
      timeout.tv_usec = v15;
      if ( soap->socket >= 1024 )
      {
LABEL_47:
        soap->error = 46;
        return 0;
      }
      memset(&exceptfds, 0, sizeof(exceptfds));
      v16 = 1LL << (soap->socket % 64);
      v17 = __fdelt_chk(soap->socket);
      exceptfds.__fds_bits[v17] |= v16;
      v18 = select(soap->socket + 1, &exceptfds, 0, &exceptfds, &timeout);
      if ( v18 )
      {
        if ( v18 < 0 )
        {
          v12 = *v22;
          if ( *v22 != 4 && v12 != 11 )
            goto LABEL_45;
        }
      }
      else if ( soap->recv_timeout )
      {
        soap->errnum = 0;
        return 0;
      }
      if ( !i )
      {
        v19 = v22;
        goto LABEL_44;
      }
    }
    timeout.tv_sec = soap->recv_timeout;
LABEL_29:
    v15 = 0;
    goto LABEL_30;
  }
  LODWORD(result) = read(soap->recvfd, s, (unsigned int)n);
  if ( (result & 0x80000000) == 0LL )
    return (int)result;
  v19 = __errno_location();
LABEL_44:
  v12 = *v19;
LABEL_45:
  soap->errnum = v12;
  return 0;
}


// Address: 0xdf1990 | Name: soap_poll
int __fastcall soap_poll(soap *soap)
{
  int v1; // ebp
  __int64 socket; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rax
  int v9; // eax
  __fd_mask v10; // rcx
  int v11; // eax
  __int64 master; // rdi
  __int64 v13; // rax
  __fd_mask v14; // rax
  __int64 v15; // rdi
  __fd_mask v16; // rax
  int v17; // edi
  int *v18; // rax
  unsigned int v19; // ecx
  int v20; // eax
  char *string; // r14
  const soap_code_map *v22; // rax
  const soap_code_map *v23; // rdx
  int recv_timeout; // ecx
  int send_timeout; // edx
  const char *v26; // rbx
  const char **v27; // rax
  struct timeval v29; // [rsp+0h] [rbp-1B8h] BYREF
  fd_set writefds; // [rsp+18h] [rbp-1A0h] BYREF
  fd_set exceptfds; // [rsp+98h] [rbp-120h] BYREF
  fd_set readfds; // [rsp+118h] [rbp-A0h] BYREF

  v1 = 46;
  if ( soap->socket > 1023 )
    return v1;
  v29 = 0;
  v1 = 0;
  memset(&readfds, 0, sizeof(readfds));
  memset(&writefds, 0, sizeof(writefds));
  memset(&exceptfds, 0, sizeof(exceptfds));
  socket = soap->socket;
  if ( socket != -1 )
  {
    v4 = __fdelt_chk(socket);
    readfds.__fds_bits[v4] |= 1LL << ((int)socket % 64);
    v5 = 1LL << (soap->socket % 64);
    v6 = __fdelt_chk(soap->socket);
    writefds.__fds_bits[v6] |= v5;
    v7 = 1LL << (soap->socket % 64);
    v8 = __fdelt_chk(soap->socket);
    exceptfds.__fds_bits[v8] |= v7;
    v9 = select(soap->socket + 1, &readfds, &writefds, &exceptfds, &v29);
    if ( v9 > 0 )
    {
      v10 = exceptfds.__fds_bits[__fdelt_chk(soap->socket)];
      v11 = soap->socket;
      if ( !_bittest64(&v10, v11 - (((unsigned __int8)v11 + ((unsigned int)(v11 >> 31) >> 26)) & 0xC0)) )
      {
        if ( v11 == -1 )
          return -1;
        goto LABEL_10;
      }
LABEL_16:
      v18 = __errno_location();
      v19 = *v18;
      soap->errnum = *v18;
      if ( soap->master == -1 && soap->socket == -1 || *v18 == 4 )
        return -1;
      v20 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v20 == 2 )
      {
        v22 = &h_error_codes[1];
        v23 = h_error_codes;
        switch ( v19 )
        {
          case 1u:
            goto LABEL_35;
          case 2u:
            goto LABEL_34;
          case 3u:
            v22 = &h_error_codes[2];
            goto LABEL_34;
          case 4u:
            v22 = &h_error_codes[3];
            goto LABEL_34;
          default:
            v22 = &h_error_codes[5];
LABEL_34:
            v23 = v22;
LABEL_35:
            string = (char *)v23->string;
            if ( !string )
            {
              string = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", v19);
            }
            break;
        }
      }
      else if ( v20 == 1 )
      {
        string = "WSAStartup failed";
      }
      else if ( v20 )
      {
        string = 0;
      }
      else if ( v19 )
      {
        string = strerror(v19);
      }
      else
      {
        recv_timeout = soap->recv_timeout;
        if ( recv_timeout <= 0 )
        {
          string = "Operation interrupted or timed out";
        }
        else
        {
          send_timeout = soap->send_timeout;
          string = soap->msgbuf;
          if ( send_timeout <= 0 )
            sprintf(string, "Operation interrupted or timed out after %ds receive delay", (unsigned int)recv_timeout);
          else
            sprintf(
              soap->msgbuf,
              "Operation interrupted or timed out after %ds send or %ds receive delay",
              send_timeout,
              recv_timeout);
        }
      }
      v26 = "SOAP-ENV:Server";
      if ( soap->version == 2 )
        v26 = "SOAP-ENV:Receiver";
      *soap_faultcode(soap) = v26;
      *soap_faultstring(soap) = string;
      v27 = soap_faultdetail(soap);
      if ( v27 )
        *v27 = "select failed in soap_poll()";
      soap->error = 28;
      return 28;
    }
    goto LABEL_14;
  }
  master = soap->master;
  if ( master == -1 )
    return v1;
  v13 = __fdelt_chk(master);
  writefds.__fds_bits[v13] |= 1LL << ((int)master % 64);
  v9 = select(soap->master + 1, 0, &writefds, 0, &v29);
  if ( v9 <= 0 )
  {
LABEL_14:
    if ( v9 < 0 )
      goto LABEL_16;
    soap->errnum = 0;
    return -1;
  }
  v11 = soap->socket;
  if ( v11 == -1 )
    return -1;
LABEL_10:
  v14 = writefds.__fds_bits[__fdelt_chk(v11)];
  v15 = soap->socket;
  if ( !_bittest64(&v14, soap->socket - (((unsigned __int8)v15 + ((unsigned int)(soap->socket >> 31) >> 26)) & 0xC0)) )
    return -1;
  v16 = readfds.__fds_bits[__fdelt_chk(v15)];
  v17 = soap->socket;
  v1 = 0;
  if ( _bittest64(&v16, v17 - (((unsigned __int8)v17 + ((unsigned int)(v17 >> 31) >> 26)) & 0xC0)) )
  {
    if ( recv(v17, soap->tmpbuf, 1u, 2) <= 0 )
      return -1;
  }
  return v1;
}


// Address: 0xdf1d70 | Name: soap_cleanup
// Alternative name is 'j_soap_done'
// attributes: thunk
void __fastcall soap_cleanup(soap *soap)
{
  soap_done(soap);
}


// Address: 0xdf1d80 | Name: soap_bind
int __fastcall soap_bind(soap *soap, const char *host, int port, int backlog)
{
  __int16 v5; // r15
  int v7; // eax
  soap_mode omode; // ecx
  int bind_flags; // edx
  unsigned int v10; // ecx
  int v11; // eax
  char *v12; // r14
  int *v13; // rax
  int v14; // edi
  char *msgbuf; // r14
  const char *v16; // rbp
  const char **v17; // rax
  const char *v18; // rcx
  unsigned int v19; // ecx
  int v20; // eax
  char *string; // r14
  unsigned int v22; // ecx
  int v23; // eax
  char *v24; // r14
  int recv_timeout; // ecx
  int send_timeout; // edx
  unsigned int v27; // ecx
  int v28; // eax
  char *v29; // r14
  const soap_code_map *v30; // rax
  const soap_code_map *v31; // rdx
  const soap_code_map *v32; // rax
  const soap_code_map *v33; // rdx
  unsigned int v34; // ecx
  int v35; // eax
  char *v36; // r14
  const soap_code_map *v37; // rax
  const soap_code_map *v38; // rdx
  int v39; // eax
  int errnum; // edi
  char *v41; // r14
  int v42; // ecx
  int v43; // edx
  int v44; // ecx
  int v45; // edx
  const soap_code_map *v46; // rax
  const soap_code_map *v47; // rdx
  int v48; // ecx
  int v49; // edx
  size_t peerlen; // rdx
  const char *v51; // rbp
  int error; // ebp
  int v53; // ecx
  int (*fclose)(soap *); // rax
  int v55; // eax
  int v56; // ebp
  int v57; // ecx
  int (*v58)(soap *); // rax
  int v59; // eax
  int v60; // ecx
  int v61; // edx
  const char *v62; // rbp
  const char *v63; // rbp
  const soap_code_map *v65; // rax
  const soap_code_map *v66; // rdx
  const soap_code_map *v67; // rax
  const soap_code_map *v68; // rcx
  int v69; // eax
  int v70; // edi
  char *v71; // r14
  const soap_code_map *v72; // rax
  const soap_code_map *v73; // rcx
  const char *v74; // rbp
  int v75; // ecx
  int v76; // edx
  __int64 v77; // rcx
  int v78; // edx
  __int64 v79; // rcx
  int v80; // edx
  int v81; // eax
  int v82; // edi
  char *v83; // r14
  const soap_code_map *v84; // rax
  const soap_code_map *v85; // rcx
  const char *v86; // rbp
  const char *v87; // rbp
  const char *v88; // rbp
  __int64 v89; // rcx
  int v90; // edx
  const char *v91; // rbp
  int v92; // [rsp+0h] [rbp-28h] BYREF
  _DWORD optval[9]; // [rsp+4h] [rbp-24h] BYREF

  v5 = port;
  optval[0] = 0x10000;
  v92 = 1;
  if ( soap->master != -1 )
  {
    ((void (__fastcall *)(soap *))soap->fclosesocket)(soap);
    soap->master = -1;
  }
  soap->socket = -1;
  *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap) = 1;
  v7 = socket(2, ((soap->omode & 4 | 0x200000000uLL) - 1) >> 32, 0);
  soap->master = v7;
  *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap) = 0;
  if ( v7 == -1 )
  {
    v13 = __errno_location();
    v14 = *v13;
    soap->errnum = *v13;
    if ( v14 )
    {
      msgbuf = strerror(v14);
    }
    else
    {
      recv_timeout = soap->recv_timeout;
      if ( recv_timeout <= 0 )
      {
        msgbuf = "Operation interrupted or timed out";
      }
      else
      {
        send_timeout = soap->send_timeout;
        msgbuf = soap->msgbuf;
        if ( send_timeout <= 0 )
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds receive delay", recv_timeout);
        else
          sprintf(
            soap->msgbuf,
            "Operation interrupted or timed out after %ds send or %ds receive delay",
            send_timeout,
            recv_timeout);
      }
    }
    v16 = "SOAP-ENV:Server";
    if ( soap->version == 2 )
      v16 = "SOAP-ENV:Receiver";
    *soap_faultcode(soap) = v16;
    *soap_faultstring(soap) = msgbuf;
    v17 = soap_faultdetail(soap);
    if ( !v17 )
      goto LABEL_169;
    v18 = "socket failed in soap_bind()";
    goto LABEL_168;
  }
  omode = soap->omode;
  if ( (omode & 4) != 0 )
    soap->socket = v7;
  bind_flags = soap->bind_flags;
  if ( !bind_flags )
  {
LABEL_20:
    if ( ((LOBYTE(soap->imode) | (unsigned __int8)omode) & 0x10) != 0 && setsockopt(soap->master, 1, 9, &v92, 4u) )
    {
      v19 = *__errno_location();
      soap->errnum = v19;
      v20 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v20 == 2 )
      {
        v37 = &h_error_codes[1];
        v38 = h_error_codes;
        switch ( v19 )
        {
          case 1u:
            goto LABEL_127;
          case 2u:
            goto LABEL_126;
          case 3u:
            v37 = &h_error_codes[2];
            goto LABEL_126;
          case 4u:
            v37 = &h_error_codes[3];
            goto LABEL_126;
          default:
            v37 = &h_error_codes[5];
LABEL_126:
            v38 = v37;
LABEL_127:
            string = (char *)v38->string;
            if ( !string )
            {
              string = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", v19);
            }
            break;
        }
      }
      else if ( v20 == 1 )
      {
        string = "WSAStartup failed";
      }
      else if ( v20 )
      {
        string = 0;
      }
      else if ( v19 )
      {
        string = strerror(v19);
      }
      else
      {
        v48 = soap->recv_timeout;
        if ( v48 <= 0 )
        {
          string = "Operation interrupted or timed out";
        }
        else
        {
          v49 = soap->send_timeout;
          string = soap->msgbuf;
          if ( v49 <= 0 )
            sprintf(string, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v48);
          else
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v49, v48);
        }
      }
      v63 = "SOAP-ENV:Server";
      if ( soap->version == 2 )
        v63 = "SOAP-ENV:Receiver";
      *soap_faultcode(soap) = v63;
      *soap_faultstring(soap) = string;
      v17 = soap_faultdetail(soap);
      if ( !v17 )
        goto LABEL_169;
      v18 = "setsockopt SO_KEEPALIVE failed in soap_bind()";
      goto LABEL_168;
    }
    if ( setsockopt(soap->master, 1, 7, optval, 4u) )
    {
      v22 = *__errno_location();
      soap->errnum = v22;
      v23 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v23 == 2 )
      {
        v32 = &h_error_codes[1];
        v33 = h_error_codes;
        switch ( v22 )
        {
          case 1u:
            goto LABEL_98;
          case 2u:
            goto LABEL_97;
          case 3u:
            v32 = &h_error_codes[2];
            goto LABEL_97;
          case 4u:
            v32 = &h_error_codes[3];
            goto LABEL_97;
          default:
            v32 = &h_error_codes[5];
LABEL_97:
            v33 = v32;
LABEL_98:
            v24 = (char *)v33->string;
            if ( !v24 )
            {
              v24 = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", v22);
            }
            break;
        }
      }
      else if ( v23 == 1 )
      {
        v24 = "WSAStartup failed";
      }
      else if ( v23 )
      {
        v24 = 0;
      }
      else if ( v22 )
      {
        v24 = strerror(v22);
      }
      else
      {
        v44 = soap->recv_timeout;
        if ( v44 <= 0 )
        {
          v24 = "Operation interrupted or timed out";
        }
        else
        {
          v45 = soap->send_timeout;
          v24 = soap->msgbuf;
          if ( v45 <= 0 )
            sprintf(v24, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v44);
          else
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v45, v44);
        }
      }
      v62 = "SOAP-ENV:Server";
      if ( soap->version == 2 )
        v62 = "SOAP-ENV:Receiver";
      *soap_faultcode(soap) = v62;
      *soap_faultstring(soap) = v24;
      v17 = soap_faultdetail(soap);
      if ( !v17 )
        goto LABEL_169;
      v18 = "setsockopt SO_SNDBUF failed in soap_bind()";
      goto LABEL_168;
    }
    if ( setsockopt(soap->master, 1, 8, optval, 4u) )
    {
      v27 = *__errno_location();
      soap->errnum = v27;
      v28 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v28 == 2 )
      {
        v46 = &h_error_codes[1];
        v47 = h_error_codes;
        switch ( v27 )
        {
          case 1u:
            goto LABEL_145;
          case 2u:
            goto LABEL_144;
          case 3u:
            v46 = &h_error_codes[2];
            goto LABEL_144;
          case 4u:
            v46 = &h_error_codes[3];
            goto LABEL_144;
          default:
            v46 = &h_error_codes[5];
LABEL_144:
            v47 = v46;
LABEL_145:
            v29 = (char *)v47->string;
            if ( !v29 )
            {
              v29 = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", v27);
            }
            break;
        }
      }
      else if ( v28 == 1 )
      {
        v29 = "WSAStartup failed";
      }
      else if ( v28 )
      {
        v29 = 0;
      }
      else if ( v27 )
      {
        v29 = strerror(v27);
      }
      else
      {
        v60 = soap->recv_timeout;
        if ( v60 <= 0 )
        {
          v29 = "Operation interrupted or timed out";
        }
        else
        {
          v61 = soap->send_timeout;
          v29 = soap->msgbuf;
          if ( v61 <= 0 )
            sprintf(v29, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v60);
          else
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v61, v60);
        }
      }
      v74 = "SOAP-ENV:Server";
      if ( soap->version == 2 )
        v74 = "SOAP-ENV:Receiver";
      *soap_faultcode(soap) = v74;
      *soap_faultstring(soap) = v29;
      v17 = soap_faultdetail(soap);
      if ( !v17 )
        goto LABEL_169;
      v18 = "setsockopt SO_RCVBUF failed in soap_bind()";
      goto LABEL_168;
    }
    if ( (soap->omode & 4) == 0 && setsockopt(soap->master, 6, 1, &v92, 4u) )
    {
      v34 = *__errno_location();
      soap->errnum = v34;
      v35 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v35 == 2 )
      {
        v65 = &h_error_codes[1];
        v66 = h_error_codes;
        switch ( v34 )
        {
          case 1u:
            goto LABEL_184;
          case 2u:
            goto LABEL_183;
          case 3u:
            v65 = &h_error_codes[2];
            goto LABEL_183;
          case 4u:
            v65 = &h_error_codes[3];
            goto LABEL_183;
          default:
            v65 = &h_error_codes[5];
LABEL_183:
            v66 = v65;
LABEL_184:
            v36 = (char *)v66->string;
            if ( !v36 )
            {
              v36 = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", v34);
            }
            break;
        }
      }
      else if ( v35 == 1 )
      {
        v36 = "WSAStartup failed";
      }
      else if ( v35 )
      {
        v36 = 0;
      }
      else if ( v34 )
      {
        v36 = strerror(v34);
      }
      else
      {
        v75 = soap->recv_timeout;
        if ( v75 <= 0 )
        {
          v36 = "Operation interrupted or timed out";
        }
        else
        {
          v76 = soap->send_timeout;
          v36 = soap->msgbuf;
          if ( v76 <= 0 )
            sprintf(v36, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v75);
          else
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v76, v75);
        }
      }
      v86 = "SOAP-ENV:Server";
      if ( soap->version == 2 )
        v86 = "SOAP-ENV:Receiver";
      *soap_faultcode(soap) = v86;
      *soap_faultstring(soap) = v36;
      v17 = soap_faultdetail(soap);
      if ( !v17 )
        goto LABEL_169;
      v18 = "setsockopt TCP_NODELAY failed in soap_bind()";
      goto LABEL_168;
    }
    soap->peerlen = 16;
    *(_QWORD *)soap->peer.sin_zero = 0;
    *(_QWORD *)&soap->peer.sin_port = 0;
    soap->peer.sin_family = 2;
    *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap) = 2;
    if ( host )
    {
      if ( soap->fresolve(soap, host, (in_addr *)((char *)&stru_1B300 + (_QWORD)soap)) )
      {
        v39 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
        if ( v39 == 2 )
        {
          v67 = &h_error_codes[1];
          v68 = h_error_codes;
          switch ( soap->errnum )
          {
            case 1:
              goto LABEL_201;
            case 2:
              goto LABEL_200;
            case 3:
              v67 = &h_error_codes[2];
              goto LABEL_200;
            case 4:
              v67 = &h_error_codes[3];
              goto LABEL_200;
            default:
              v67 = &h_error_codes[5];
LABEL_200:
              v68 = v67;
LABEL_201:
              v41 = (char *)v68->string;
              if ( !v41 )
              {
                v41 = soap->msgbuf;
                sprintf(soap->msgbuf, "TCP/UDP IP error %d", (unsigned int)soap->errnum, v68);
              }
              break;
          }
        }
        else if ( v39 == 1 )
        {
          v41 = "WSAStartup failed";
        }
        else if ( v39 )
        {
          v41 = 0;
        }
        else
        {
          errnum = soap->errnum;
          if ( errnum )
          {
            v41 = strerror(errnum);
          }
          else
          {
            v77 = (unsigned int)soap->recv_timeout;
            if ( (int)v77 <= 0 )
            {
              v41 = "Operation interrupted or timed out";
            }
            else
            {
              v78 = soap->send_timeout;
              v41 = soap->msgbuf;
              if ( v78 <= 0 )
                sprintf(
                  soap->msgbuf,
                  "Operation interrupted or timed out after %ds receive delay",
                  (unsigned int)v77,
                  v77);
              else
                sprintf(
                  soap->msgbuf,
                  "Operation interrupted or timed out after %ds send or %ds receive delay",
                  v78,
                  v77);
            }
          }
        }
        v87 = "SOAP-ENV:Server";
        if ( soap->version == 2 )
          v87 = "SOAP-ENV:Receiver";
        *soap_faultcode(soap) = v87;
        *soap_faultstring(soap) = v41;
        v17 = soap_faultdetail(soap);
        if ( !v17 )
          goto LABEL_169;
        v18 = "get host by name failed in soap_bind()";
        goto LABEL_168;
      }
      peerlen = soap->peerlen;
    }
    else
    {
      *(_DWORD *)((char *)&stru_1B300.r_offset + (_QWORD)soap) = 0;
      LODWORD(peerlen) = 16;
    }
    soap->peer.sin_port = __ROL2__(v5, 8);
    *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap) = 0;
    if ( bind(soap->master, (const struct sockaddr *)&soap->peer, peerlen) )
    {
      soap->errnum = *__errno_location();
      error = soap->error;
      if ( (unsigned int)(error + 1) <= 0x1F && (v53 = -1610612735, _bittest(&v53, error + 1)) || !soap->keep_alive )
      {
        fclose = soap->fclose;
        if ( fclose )
        {
          v55 = fclose(soap);
          soap->error = v55;
          if ( v55 )
            goto LABEL_154;
        }
        soap->keep_alive = 0;
      }
      soap->error = error;
LABEL_154:
      v69 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v69 == 2 )
      {
        v72 = &h_error_codes[1];
        v73 = h_error_codes;
        switch ( soap->errnum )
        {
          case 1:
            goto LABEL_212;
          case 2:
            goto LABEL_211;
          case 3:
            v72 = &h_error_codes[2];
            goto LABEL_211;
          case 4:
            v72 = &h_error_codes[3];
            goto LABEL_211;
          default:
            v72 = &h_error_codes[5];
LABEL_211:
            v73 = v72;
LABEL_212:
            v71 = (char *)v73->string;
            if ( !v71 )
            {
              v71 = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", (unsigned int)soap->errnum, v73);
            }
            break;
        }
      }
      else if ( v69 == 1 )
      {
        v71 = "WSAStartup failed";
      }
      else if ( v69 )
      {
        v71 = 0;
      }
      else
      {
        v70 = soap->errnum;
        if ( v70 )
        {
          v71 = strerror(v70);
        }
        else
        {
          v79 = (unsigned int)soap->recv_timeout;
          if ( (int)v79 <= 0 )
          {
            v71 = "Operation interrupted or timed out";
          }
          else
          {
            v80 = soap->send_timeout;
            v71 = soap->msgbuf;
            if ( v80 <= 0 )
              sprintf(
                soap->msgbuf,
                "Operation interrupted or timed out after %ds receive delay",
                (unsigned int)v79,
                v79);
            else
              sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v80, v79);
          }
        }
      }
      v88 = "SOAP-ENV:Server";
      if ( soap->version == 2 )
        v88 = "SOAP-ENV:Receiver";
      *soap_faultcode(soap) = v88;
      *soap_faultstring(soap) = v71;
      v17 = soap_faultdetail(soap);
      if ( !v17 )
        goto LABEL_169;
      v18 = "bind failed in soap_bind()";
      goto LABEL_168;
    }
    if ( (soap->omode & 4) != 0 || !listen(soap->master, backlog) )
      return soap->master;
    soap->errnum = *__errno_location();
    v56 = soap->error;
    if ( (unsigned int)(v56 + 1) <= 0x1F && (v57 = -1610612735, _bittest(&v57, v56 + 1)) || !soap->keep_alive )
    {
      v58 = soap->fclose;
      if ( v58 )
      {
        v59 = v58(soap);
        soap->error = v59;
        if ( v59 )
          goto LABEL_189;
      }
      soap->keep_alive = 0;
    }
    soap->error = v56;
LABEL_189:
    v81 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v81 == 2 )
    {
      v84 = &h_error_codes[1];
      v85 = h_error_codes;
      switch ( soap->errnum )
      {
        case 1:
          goto LABEL_234;
        case 2:
          goto LABEL_233;
        case 3:
          v84 = &h_error_codes[2];
          goto LABEL_233;
        case 4:
          v84 = &h_error_codes[3];
          goto LABEL_233;
        default:
          v84 = &h_error_codes[5];
LABEL_233:
          v85 = v84;
LABEL_234:
          v83 = (char *)v85->string;
          if ( !v83 )
          {
            v83 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", (unsigned int)soap->errnum, v85);
          }
          break;
      }
    }
    else if ( v81 == 1 )
    {
      v83 = "WSAStartup failed";
    }
    else if ( v81 )
    {
      v83 = 0;
    }
    else
    {
      v82 = soap->errnum;
      if ( v82 )
      {
        v83 = strerror(v82);
      }
      else
      {
        v89 = (unsigned int)soap->recv_timeout;
        if ( (int)v89 <= 0 )
        {
          v83 = "Operation interrupted or timed out";
        }
        else
        {
          v90 = soap->send_timeout;
          v83 = soap->msgbuf;
          if ( v90 <= 0 )
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v89, v89);
          else
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v90, v89);
        }
      }
    }
    v91 = "SOAP-ENV:Server";
    if ( soap->version == 2 )
      v91 = "SOAP-ENV:Receiver";
    *soap_faultcode(soap) = v91;
    *soap_faultstring(soap) = v83;
    v17 = soap_faultdetail(soap);
    if ( !v17 )
      goto LABEL_169;
    v18 = "listen failed in soap_bind()";
    goto LABEL_168;
  }
  if ( !setsockopt(v7, 1, bind_flags, &v92, 4u) )
  {
    omode = soap->omode;
    goto LABEL_20;
  }
  v10 = *__errno_location();
  soap->errnum = v10;
  v11 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
  if ( v11 == 2 )
  {
    v30 = &h_error_codes[1];
    v31 = h_error_codes;
    switch ( v10 )
    {
      case 1u:
        goto LABEL_86;
      case 2u:
        goto LABEL_85;
      case 3u:
        v30 = &h_error_codes[2];
        goto LABEL_85;
      case 4u:
        v30 = &h_error_codes[3];
        goto LABEL_85;
      default:
        v30 = &h_error_codes[5];
LABEL_85:
        v31 = v30;
LABEL_86:
        v12 = (char *)v31->string;
        if ( !v12 )
        {
          v12 = soap->msgbuf;
          sprintf(soap->msgbuf, "TCP/UDP IP error %d", v10);
        }
        break;
    }
  }
  else if ( v11 == 1 )
  {
    v12 = "WSAStartup failed";
  }
  else if ( v11 )
  {
    v12 = 0;
  }
  else if ( v10 )
  {
    v12 = strerror(v10);
  }
  else
  {
    v42 = soap->recv_timeout;
    if ( v42 <= 0 )
    {
      v12 = "Operation interrupted or timed out";
    }
    else
    {
      v43 = soap->send_timeout;
      v12 = soap->msgbuf;
      if ( v43 <= 0 )
        sprintf(v12, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v42);
      else
        sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v43, v42);
    }
  }
  v51 = "SOAP-ENV:Server";
  if ( soap->version == 2 )
    v51 = "SOAP-ENV:Receiver";
  *soap_faultcode(soap) = v51;
  *soap_faultstring(soap) = v12;
  v17 = soap_faultdetail(soap);
  if ( !v17 )
    goto LABEL_169;
  v18 = "setsockopt failed in soap_bind()";
LABEL_168:
  *v17 = v18;
LABEL_169:
  soap->error = 28;
  return -1;
}


// Address: 0xdf2c00 | Name: soap_set_receiver_error
int __fastcall soap_set_receiver_error(soap *soap, const char *faultstring, const char *faultdetailXML, int soaperror)
{
  const char *v6; // rbp
  const char **v7; // rax

  v6 = "SOAP-ENV:Server";
  if ( soap->version == 2 )
    v6 = "SOAP-ENV:Receiver";
  *soap_faultcode(soap) = v6;
  *soap_faultstring(soap) = faultstring;
  if ( faultdetailXML )
  {
    if ( *faultdetailXML )
    {
      v7 = soap_faultdetail(soap);
      if ( v7 )
        *v7 = faultdetailXML;
    }
  }
  soap->error = soaperror;
  return soaperror;
}


// Address: 0xdf2c70 | Name: soap_accept
int __fastcall soap_accept(soap *soap)
{
  int accept_timeout; // eax
  __suseconds_t v3; // rax
  __int64 v4; // rbp
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  int master; // ebp
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // eax
  int result; // eax
  int recv_timeout; // ecx
  int send_timeout; // edx
  char *msgbuf; // rbx
  int error; // ebx
  int v18; // ecx
  int (*fclose)(soap *); // rax
  int v20; // eax
  const char *v21; // rbx
  int v22; // eax
  int errnum; // edi
  char *string; // rbx
  const soap_code_map *v25; // rax
  const soap_code_map *v26; // rcx
  const char *v27; // rbp
  const char **v28; // rax
  const char *v29; // rcx
  __int64 v30; // rcx
  int v31; // edx
  int accept_flags; // edx
  unsigned int v33; // ecx
  int v34; // eax
  char *v35; // rbx
  int v36; // eax
  char *v37; // rbx
  const char *v38; // rbp
  unsigned int v39; // ecx
  int v40; // eax
  char *v41; // rbx
  unsigned int v42; // ecx
  int v43; // eax
  char *v44; // rbx
  unsigned int v45; // ecx
  int v46; // eax
  char *v47; // rbx
  const soap_code_map *v48; // rax
  const soap_code_map *v49; // rdx
  unsigned int v50; // ecx
  int v51; // eax
  char *v52; // rbx
  const soap_code_map *v53; // rax
  const soap_code_map *v54; // rdx
  soap_mode omode; // eax
  unsigned int v56; // ecx
  int v57; // eax
  char *v58; // rbx
  const soap_code_map *v59; // rax
  const soap_code_map *v60; // rdx
  const soap_code_map *v61; // rax
  const soap_code_map *v62; // rdx
  const soap_code_map *v63; // rax
  const soap_code_map *v64; // rdx
  const char *v65; // rbp
  const char **v66; // rax
  const char *v67; // rcx
  int v68; // ecx
  int v69; // edx
  const soap_code_map *v70; // rax
  const soap_code_map *v71; // rdx
  int v72; // ecx
  int v73; // edx
  int v74; // ecx
  int v75; // edx
  int v76; // ecx
  int v77; // edx
  int v78; // ecx
  int v79; // edx
  const char *v80; // rbp
  const char *v81; // rbp
  const char **v82; // rax
  int (*v83)(soap *); // rax
  int v84; // eax
  const char *v85; // rbp
  const char *v86; // rbp
  const soap_code_map *v87; // rax
  const soap_code_map *v88; // rdx
  const char *v89; // rbp
  int (*v90)(soap *); // rax
  int v91; // ecx
  int v92; // ecx
  int v93; // edx
  const char *v94; // rbp
  int optval; // [rsp+Ch] [rbp-CCh] BYREF
  int v96; // [rsp+10h] [rbp-C8h] BYREF
  int v97; // [rsp+14h] [rbp-C4h] BYREF
  struct timeval timeout; // [rsp+18h] [rbp-C0h] BYREF
  fd_set exceptfds; // [rsp+28h] [rbp-B0h] BYREF

  v97 = 16;
  v96 = 0x10000;
  optval = 1;
  soap->error = 0;
  if ( (soap->omode & 4) != 0 )
  {
    result = soap->master;
    soap->socket = result;
    return result;
  }
  soap->peer = 0;
  soap->socket = -1;
  *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap) = 0;
  soap->keep_alive = 0;
  if ( soap->master == -1 )
  {
    soap->errnum = 0;
    recv_timeout = soap->recv_timeout;
    if ( recv_timeout <= 0 )
    {
      msgbuf = "Operation interrupted or timed out";
    }
    else
    {
      send_timeout = soap->send_timeout;
      msgbuf = soap->msgbuf;
      if ( send_timeout <= 0 )
        sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds receive delay", recv_timeout);
      else
        sprintf(
          soap->msgbuf,
          "Operation interrupted or timed out after %ds send or %ds receive delay",
          send_timeout,
          recv_timeout);
    }
    v27 = "SOAP-ENV:Server";
    if ( soap->version == 2 )
      v27 = "SOAP-ENV:Receiver";
    *soap_faultcode(soap) = v27;
    *soap_faultstring(soap) = msgbuf;
    v28 = soap_faultdetail(soap);
    if ( v28 )
    {
      v29 = "no master socket in soap_accept()";
      goto LABEL_84;
    }
LABEL_85:
    soap->error = 28;
    return -1;
  }
  while ( 1 )
  {
    accept_timeout = soap->accept_timeout;
    if ( accept_timeout || soap->send_timeout || soap->recv_timeout )
    {
      while ( 1 )
      {
        if ( accept_timeout <= 0 )
        {
          if ( accept_timeout < 0 )
          {
            timeout.tv_sec = accept_timeout / -1000000;
            v3 = -accept_timeout % 1000000;
            goto LABEL_13;
          }
          timeout.tv_sec = 60;
        }
        else
        {
          timeout.tv_sec = accept_timeout;
        }
        v3 = 0;
LABEL_13:
        timeout.tv_usec = v3;
        memset(&exceptfds, 0, sizeof(exceptfds));
        v4 = 1LL << (soap->master % 64);
        v5 = __fdelt_chk(soap->master);
        exceptfds.__fds_bits[v5] |= v4;
        v6 = select(soap->master + 1, &exceptfds, &exceptfds, &exceptfds, &timeout);
        if ( v6 > 0 )
        {
          if ( soap->accept_timeout || soap->send_timeout || soap->recv_timeout )
          {
            master = soap->master;
            v9 = fcntl(master, 3) | 0x800;
            goto LABEL_24;
          }
          break;
        }
        if ( v6 )
        {
          v7 = *__errno_location();
          if ( v7 != 4 )
          {
            soap->errnum = v7;
            error = soap->error;
            if ( (unsigned int)(error + 1) <= 0x1F && (v18 = -1610612735, _bittest(&v18, error + 1))
              || !soap->keep_alive )
            {
              fclose = soap->fclose;
              if ( !fclose || (v20 = fclose(soap), (soap->error = v20) == 0) )
              {
                soap->keep_alive = 0;
                goto LABEL_43;
              }
            }
            else
            {
LABEL_43:
              soap->error = error;
            }
            v22 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
            if ( v22 == 2 )
            {
              v25 = &h_error_codes[1];
              v26 = h_error_codes;
              switch ( soap->errnum )
              {
                case 1:
                  goto LABEL_76;
                case 2:
                  goto LABEL_75;
                case 3:
                  v25 = &h_error_codes[2];
                  goto LABEL_75;
                case 4:
                  v25 = &h_error_codes[3];
                  goto LABEL_75;
                default:
                  v25 = &h_error_codes[5];
LABEL_75:
                  v26 = v25;
LABEL_76:
                  string = (char *)v26->string;
                  if ( !string )
                  {
                    string = soap->msgbuf;
                    sprintf(soap->msgbuf, "TCP/UDP IP error %d", (unsigned int)soap->errnum, v26);
                  }
                  break;
              }
            }
            else if ( v22 == 1 )
            {
              string = "WSAStartup failed";
            }
            else if ( v22 )
            {
              string = 0;
            }
            else
            {
              errnum = soap->errnum;
              if ( errnum )
              {
                string = strerror(errnum);
              }
              else
              {
                v30 = (unsigned int)soap->recv_timeout;
                if ( (int)v30 <= 0 )
                {
                  string = "Operation interrupted or timed out";
                }
                else
                {
                  v31 = soap->send_timeout;
                  string = soap->msgbuf;
                  if ( v31 <= 0 )
                    sprintf(
                      soap->msgbuf,
                      "Operation interrupted or timed out after %ds receive delay",
                      (unsigned int)v30,
                      v30);
                  else
                    sprintf(
                      soap->msgbuf,
                      "Operation interrupted or timed out after %ds send or %ds receive delay",
                      v31,
                      v30);
                }
              }
            }
            v38 = "SOAP-ENV:Client";
            if ( soap->version == 2 )
              v38 = "SOAP-ENV:Sender";
            *soap_faultcode(soap) = v38;
            *soap_faultstring(soap) = string;
            goto LABEL_82;
          }
          accept_timeout = soap->accept_timeout;
        }
        else
        {
          accept_timeout = 0;
          if ( soap->accept_timeout )
          {
            soap->errnum = 0;
            v21 = "SOAP-ENV:Server";
            if ( soap->version == 2 )
              v21 = "SOAP-ENV:Receiver";
            *soap_faultcode(soap) = v21;
            *soap_faultstring(soap) = "Timeout";
LABEL_82:
            v28 = soap_faultdetail(soap);
            if ( !v28 )
              goto LABEL_85;
            v29 = "accept failed in soap_accept()";
LABEL_84:
            *v28 = v29;
            goto LABEL_85;
          }
        }
      }
    }
    master = soap->master;
    v9 = fcntl(master, 3) & 0xFFFFF7FF;
LABEL_24:
    fcntl(master, 4, v9);
    v10 = soap->faccept(soap, soap->master, (sockaddr *)&soap->peer, &v97);
    soap->socket = v10;
    soap->peerlen = v97;
    if ( v10 != -1 )
      break;
    v11 = *__errno_location();
    if ( v11 <= 0xB )
    {
      v12 = 2065;
      if ( _bittest(&v12, v11) )
        continue;
    }
    soap->errnum = v11;
    v36 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v36 == 2 )
    {
      v48 = &h_error_codes[1];
      v49 = h_error_codes;
      switch ( v11 )
      {
        case 1u:
          goto LABEL_139;
        case 2u:
          goto LABEL_138;
        case 3u:
          v48 = &h_error_codes[2];
          goto LABEL_138;
        case 4u:
          v48 = &h_error_codes[3];
          goto LABEL_138;
        default:
          v48 = &h_error_codes[5];
LABEL_138:
          v49 = v48;
LABEL_139:
          v37 = (char *)v49->string;
          if ( !v37 )
          {
            v37 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v11);
          }
          break;
      }
    }
    else if ( v36 == 1 )
    {
      v37 = "WSAStartup failed";
    }
    else if ( v36 )
    {
      v37 = 0;
    }
    else
    {
      v37 = strerror(v11);
    }
    v65 = "SOAP-ENV:Server";
    if ( soap->version == 2 )
      v65 = "SOAP-ENV:Receiver";
    *soap_faultcode(soap) = v65;
    *soap_faultstring(soap) = v37;
    v66 = soap_faultdetail(soap);
    if ( v66 )
    {
      v67 = "accept failed in soap_accept()";
LABEL_225:
      *v66 = v67;
      goto LABEL_226;
    }
    goto LABEL_226;
  }
  soap->ip = _byteswap_ulong(*(_DWORD *)((char *)&stru_1B300.r_offset + (_QWORD)soap));
  soap->port = (unsigned __int16)__ROL2__(soap->peer.sin_port, 8);
  accept_flags = soap->accept_flags;
  if ( accept_flags )
  {
    if ( accept_flags == 13 )
    {
      exceptfds.__fds_bits[0] = 1;
      if ( setsockopt(v10, 1, 13, &exceptfds, 8u) )
      {
        v33 = *__errno_location();
        soap->errnum = v33;
        v34 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
        if ( v34 == 2 )
        {
          v59 = &h_error_codes[1];
          v60 = h_error_codes;
          switch ( v33 )
          {
            case 1u:
              goto LABEL_178;
            case 2u:
              goto LABEL_177;
            case 3u:
              v59 = &h_error_codes[2];
              goto LABEL_177;
            case 4u:
              v59 = &h_error_codes[3];
              goto LABEL_177;
            default:
              v59 = &h_error_codes[5];
LABEL_177:
              v60 = v59;
LABEL_178:
              v35 = (char *)v60->string;
              if ( !v35 )
              {
                v35 = soap->msgbuf;
                sprintf(soap->msgbuf, "TCP/UDP IP error %d", v33);
              }
              break;
          }
        }
        else if ( v34 == 1 )
        {
          v35 = "WSAStartup failed";
        }
        else if ( v34 )
        {
          v35 = 0;
        }
        else if ( v33 )
        {
          v35 = strerror(v33);
        }
        else
        {
          v72 = soap->recv_timeout;
          if ( v72 <= 0 )
          {
            v35 = "Operation interrupted or timed out";
          }
          else
          {
            v73 = soap->send_timeout;
            v35 = soap->msgbuf;
            if ( v73 <= 0 )
              sprintf(v35, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v72);
            else
              sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v73, v72);
          }
        }
        v81 = "SOAP-ENV:Server";
        if ( soap->version == 2 )
          v81 = "SOAP-ENV:Receiver";
        *soap_faultcode(soap) = v81;
        *soap_faultstring(soap) = v35;
        v82 = soap_faultdetail(soap);
        if ( v82 )
          *v82 = "setsockopt SO_LINGER failed in soap_accept()";
        soap->error = 28;
        v83 = soap->fclose;
        if ( !v83 )
          goto LABEL_228;
        v84 = v83(soap);
        soap->error = v84;
        if ( !v84 )
          goto LABEL_228;
        return -1;
      }
    }
    else if ( setsockopt(v10, 1, accept_flags, &optval, 4u) )
    {
      v39 = *__errno_location();
      soap->errnum = v39;
      v40 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v40 == 2 )
      {
        v61 = &h_error_codes[1];
        v62 = h_error_codes;
        switch ( v39 )
        {
          case 1u:
            goto LABEL_183;
          case 2u:
            goto LABEL_182;
          case 3u:
            v61 = &h_error_codes[2];
            goto LABEL_182;
          case 4u:
            v61 = &h_error_codes[3];
            goto LABEL_182;
          default:
            v61 = &h_error_codes[5];
LABEL_182:
            v62 = v61;
LABEL_183:
            v41 = (char *)v62->string;
            if ( !v41 )
            {
              v41 = soap->msgbuf;
              sprintf(soap->msgbuf, "TCP/UDP IP error %d", v39);
            }
            break;
        }
      }
      else if ( v40 == 1 )
      {
        v41 = "WSAStartup failed";
      }
      else if ( v40 )
      {
        v41 = 0;
      }
      else if ( v39 )
      {
        v41 = strerror(v39);
      }
      else
      {
        v74 = soap->recv_timeout;
        if ( v74 <= 0 )
        {
          v41 = "Operation interrupted or timed out";
        }
        else
        {
          v75 = soap->send_timeout;
          v41 = soap->msgbuf;
          if ( v75 <= 0 )
            sprintf(v41, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v74);
          else
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v75, v74);
        }
      }
      v85 = "SOAP-ENV:Server";
      if ( soap->version == 2 )
        v85 = "SOAP-ENV:Receiver";
      *soap_faultcode(soap) = v85;
      *soap_faultstring(soap) = v41;
      v66 = soap_faultdetail(soap);
      if ( v66 )
      {
        v67 = "setsockopt failed in soap_accept()";
        goto LABEL_225;
      }
      goto LABEL_226;
    }
  }
  if ( ((LOBYTE(soap->imode) | LOBYTE(soap->omode)) & 0x10) != 0 && setsockopt(soap->socket, 1, 9, &optval, 4u) )
  {
    v42 = *__errno_location();
    soap->errnum = v42;
    v43 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v43 == 2 )
    {
      v63 = &h_error_codes[1];
      v64 = h_error_codes;
      switch ( v42 )
      {
        case 1u:
          goto LABEL_188;
        case 2u:
          goto LABEL_187;
        case 3u:
          v63 = &h_error_codes[2];
          goto LABEL_187;
        case 4u:
          v63 = &h_error_codes[3];
          goto LABEL_187;
        default:
          v63 = &h_error_codes[5];
LABEL_187:
          v64 = v63;
LABEL_188:
          v44 = (char *)v64->string;
          if ( !v44 )
          {
            v44 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v42);
          }
          break;
      }
    }
    else if ( v43 == 1 )
    {
      v44 = "WSAStartup failed";
    }
    else if ( v43 )
    {
      v44 = 0;
    }
    else if ( v42 )
    {
      v44 = strerror(v42);
    }
    else
    {
      v76 = soap->recv_timeout;
      if ( v76 <= 0 )
      {
        v44 = "Operation interrupted or timed out";
      }
      else
      {
        v77 = soap->send_timeout;
        v44 = soap->msgbuf;
        if ( v77 <= 0 )
          sprintf(v44, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v76);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v77, v76);
      }
    }
    v86 = "SOAP-ENV:Server";
    if ( soap->version == 2 )
      v86 = "SOAP-ENV:Receiver";
    *soap_faultcode(soap) = v86;
    *soap_faultstring(soap) = v44;
    v66 = soap_faultdetail(soap);
    if ( v66 )
    {
      v67 = "setsockopt SO_KEEPALIVE failed in soap_accept()";
      goto LABEL_225;
    }
  }
  else if ( setsockopt(soap->socket, 1, 7, &v96, 4u) )
  {
    v45 = *__errno_location();
    soap->errnum = v45;
    v46 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v46 == 2 )
    {
      v53 = &h_error_codes[1];
      v54 = h_error_codes;
      switch ( v45 )
      {
        case 1u:
          goto LABEL_165;
        case 2u:
          goto LABEL_164;
        case 3u:
          v53 = &h_error_codes[2];
          goto LABEL_164;
        case 4u:
          v53 = &h_error_codes[3];
          goto LABEL_164;
        default:
          v53 = &h_error_codes[5];
LABEL_164:
          v54 = v53;
LABEL_165:
          v47 = (char *)v54->string;
          if ( !v47 )
          {
            v47 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v45);
          }
          break;
      }
    }
    else if ( v46 == 1 )
    {
      v47 = "WSAStartup failed";
    }
    else if ( v46 )
    {
      v47 = 0;
    }
    else if ( v45 )
    {
      v47 = strerror(v45);
    }
    else
    {
      v68 = soap->recv_timeout;
      if ( v68 <= 0 )
      {
        v47 = "Operation interrupted or timed out";
      }
      else
      {
        v69 = soap->send_timeout;
        v47 = soap->msgbuf;
        if ( v69 <= 0 )
          sprintf(v47, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v68);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v69, v68);
      }
    }
    v80 = "SOAP-ENV:Server";
    if ( soap->version == 2 )
      v80 = "SOAP-ENV:Receiver";
    *soap_faultcode(soap) = v80;
    *soap_faultstring(soap) = v47;
    v66 = soap_faultdetail(soap);
    if ( v66 )
    {
      v67 = "setsockopt SO_SNDBUF failed in soap_accept()";
      goto LABEL_225;
    }
  }
  else
  {
    if ( !setsockopt(soap->socket, 1, 8, &v96, 4u) )
    {
      omode = soap->omode;
      if ( (omode & 4) == 0 )
      {
        if ( setsockopt(soap->socket, 6, 1, &optval, 4u) )
        {
          v56 = *__errno_location();
          soap->errnum = v56;
          v57 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
          if ( v57 == 2 )
          {
            v87 = &h_error_codes[1];
            v88 = h_error_codes;
            switch ( v56 )
            {
              case 1u:
                goto LABEL_236;
              case 2u:
                goto LABEL_235;
              case 3u:
                v87 = &h_error_codes[2];
                goto LABEL_235;
              case 4u:
                v87 = &h_error_codes[3];
                goto LABEL_235;
              default:
                v87 = &h_error_codes[5];
LABEL_235:
                v88 = v87;
LABEL_236:
                v58 = (char *)v88->string;
                if ( !v58 )
                {
                  v58 = soap->msgbuf;
                  sprintf(soap->msgbuf, "TCP/UDP IP error %d", v56);
                }
                break;
            }
          }
          else if ( v57 == 1 )
          {
            v58 = "WSAStartup failed";
          }
          else if ( v57 )
          {
            v58 = 0;
          }
          else if ( v56 )
          {
            v58 = strerror(v56);
          }
          else
          {
            v92 = soap->recv_timeout;
            if ( v92 <= 0 )
            {
              v58 = "Operation interrupted or timed out";
            }
            else
            {
              v93 = soap->send_timeout;
              v58 = soap->msgbuf;
              if ( v93 <= 0 )
                sprintf(v58, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v92);
              else
                sprintf(
                  soap->msgbuf,
                  "Operation interrupted or timed out after %ds send or %ds receive delay",
                  v93,
                  v92);
            }
          }
          v94 = "SOAP-ENV:Server";
          if ( soap->version == 2 )
            v94 = "SOAP-ENV:Receiver";
          *soap_faultcode(soap) = v94;
          *soap_faultstring(soap) = v58;
          v66 = soap_faultdetail(soap);
          if ( v66 )
          {
            v67 = "setsockopt TCP_NODELAY failed in soap_accept()";
            goto LABEL_225;
          }
          goto LABEL_226;
        }
        omode = soap->omode;
      }
      soap->keep_alive = ((soap->imode | (unsigned int)omode) >> 4) & 1;
      return soap->socket;
    }
    v50 = *__errno_location();
    soap->errnum = v50;
    v51 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
    if ( v51 == 2 )
    {
      v70 = &h_error_codes[1];
      v71 = h_error_codes;
      switch ( v50 )
      {
        case 1u:
          goto LABEL_218;
        case 2u:
          goto LABEL_217;
        case 3u:
          v70 = &h_error_codes[2];
          goto LABEL_217;
        case 4u:
          v70 = &h_error_codes[3];
          goto LABEL_217;
        default:
          v70 = &h_error_codes[5];
LABEL_217:
          v71 = v70;
LABEL_218:
          v52 = (char *)v71->string;
          if ( !v52 )
          {
            v52 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", v50);
          }
          break;
      }
    }
    else if ( v51 == 1 )
    {
      v52 = "WSAStartup failed";
    }
    else if ( v51 )
    {
      v52 = 0;
    }
    else if ( v50 )
    {
      v52 = strerror(v50);
    }
    else
    {
      v78 = soap->recv_timeout;
      if ( v78 <= 0 )
      {
        v52 = "Operation interrupted or timed out";
      }
      else
      {
        v79 = soap->send_timeout;
        v52 = soap->msgbuf;
        if ( v79 <= 0 )
          sprintf(v52, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v78);
        else
          sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds send or %ds receive delay", v79, v78);
      }
    }
    v89 = "SOAP-ENV:Server";
    if ( soap->version == 2 )
      v89 = "SOAP-ENV:Receiver";
    *soap_faultcode(soap) = v89;
    *soap_faultstring(soap) = v52;
    v66 = soap_faultdetail(soap);
    if ( v66 )
    {
      v67 = "setsockopt SO_RCVBUF failed in soap_accept()";
      goto LABEL_225;
    }
  }
LABEL_226:
  soap->error = 28;
  v90 = soap->fclose;
  if ( !v90 || (v91 = v90(soap), soap->error = v91, result = -1, !v91) )
  {
LABEL_228:
    soap->keep_alive = 0;
    goto LABEL_85;
  }
  return result;
}


// Address: 0xdf3d20 | Name: soap_set_sender_error
int __fastcall soap_set_sender_error(soap *soap, const char *faultstring, const char *faultdetailXML, int soaperror)
{
  const char *v6; // rbp
  const char **v7; // rax

  v6 = "SOAP-ENV:Client";
  if ( soap->version == 2 )
    v6 = "SOAP-ENV:Sender";
  *soap_faultcode(soap) = v6;
  *soap_faultstring(soap) = faultstring;
  if ( faultdetailXML )
  {
    if ( *faultdetailXML )
    {
      v7 = soap_faultdetail(soap);
      if ( v7 )
        *v7 = faultdetailXML;
    }
  }
  soap->error = soaperror;
  return soaperror;
}


// Address: 0xdf3d90 | Name: soap_hash
size_t __fastcall soap_hash(const char *s)
{
  char v1; // al
  const char *v2; // rdi
  unsigned __int64 v3; // rcx

  v1 = *s;
  if ( !*s )
    return 0;
  v2 = s + 1;
  v3 = 0;
  do
  {
    v3 = 65599 * v3 + v1;
    v1 = *v2++;
  }
  while ( v1 );
  return v3 % 0x7CF;
}


// Address: 0xdf3df0 | Name: soap_new1
soap *__fastcall soap_new1(soap_mode mode)
{
  soap *v1; // rax
  soap *v2; // rbx

  v1 = (soap *)malloc((size_t)&stru_1B7C8);
  v2 = v1;
  if ( v1 )
  {
    soap_init(v1);
    v2->imode = mode;
    v2->omode = mode;
    v2->mode = mode;
  }
  return v2;
}


// Address: 0xdf3e30 | Name: soap_new2
soap *__fastcall soap_new2(soap_mode imode, soap_mode omode)
{
  soap *v2; // rax
  soap *v3; // rbp

  v2 = (soap *)malloc((size_t)&stru_1B7C8);
  v3 = v2;
  if ( v2 )
  {
    soap_init(v2);
    v3->imode = imode;
    v3->omode = omode;
    v3->mode = omode;
  }
  return v3;
}


// Address: 0xdf3e70 | Name: soap_new
soap *__cdecl soap_new()
{
  soap *v0; // rax
  soap *v1; // rbx

  v0 = (soap *)malloc((size_t)&stru_1B7C8);
  v1 = v0;
  if ( v0 )
  {
    soap_init(v0);
    v1->omode = 0;
    *(_QWORD *)&v1->mode = 0;
  }
  return v1;
}


// Address: 0xdf3ea0 | Name: soap_init2
void __fastcall soap_init2(soap *soap, soap_mode imode, soap_mode omode)
{
  soap_init(soap);
  soap->imode = imode;
  soap->omode = omode;
  soap->mode = omode;
}


// Address: 0xdf3ec0 | Name: soap_free
void __fastcall soap_free(soap *soap)
{
  soap_done(soap);
  free(soap);
}


// Address: 0xdf3ee0 | Name: soap_del
// Alternative name is 'j_.free'
// attributes: thunk
void __fastcall soap_del(soap *soap)
{
  free(soap);
}


// Address: 0xdf3ef0 | Name: soap_embed
int __fastcall soap_embed(soap *soap, const void *p, const soap_array *a, int n, const char *tag, int type)
{
  int version; // r10d
  int result; // eax
  __int64 *v8; // r8
  void **v9; // rsi
  __int64 i; // rbx
  int v11; // ecx
  soap_mode mode; // edx

  version = (unsigned __int16)soap->version;
  if ( version != 1 )
    *(_WORD *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 1;
  result = 0;
  if ( a )
  {
    if ( !p )
      return result;
    if ( !a->__ptr )
      return result;
    v8 = *(__int64 **)((char *)soap->pht + ((__int64)a->__ptr & 0x1FF8));
    if ( !v8 )
      return result;
    while ( 1 )
    {
      if ( *((_DWORD *)v8 + 6) == type )
      {
        v9 = (void **)v8[2];
        if ( v9 )
        {
          if ( *v9 == a->__ptr )
          {
            for ( i = 0; i < n; ++i )
            {
              if ( *((_DWORD *)v9 + i + 2) != *(&a->__size + i) )
                break;
            }
            if ( (_DWORD)i == n )
              break;
          }
        }
      }
      v8 = (__int64 *)*v8;
      if ( !v8 )
        return 0;
    }
  }
  else
  {
    if ( !p )
      return result;
    v8 = *(__int64 **)((char *)soap->pht + ((unsigned __int16)p & 0x1FF8));
    if ( !v8 )
      return result;
    while ( (const void *)v8[1] != p || *((_DWORD *)v8 + 6) != type )
    {
      v8 = (__int64 *)*v8;
      if ( !v8 )
        return result;
    }
  }
  v11 = *((_DWORD *)v8 + 7);
  result = 0;
  if ( !v11 )
    return result;
  if ( (unsigned __int16)version == 1
    && soap->encodingStyle
    && (mode = soap->mode, (mode & 0x10000) == 0)
    && soap->part != 3 )
  {
    if ( (mode & 8) != 0 )
    {
      if ( *((_BYTE *)v8 + 32) )
        return result;
    }
    else if ( *((_BYTE *)v8 + 33) )
    {
      return result;
    }
  }
  else
  {
    mode = soap->mode;
    if ( (mode & 8) != 0 )
    {
      if ( *((_BYTE *)v8 + 32) == 1 )
        return result;
    }
    else if ( *((_BYTE *)v8 + 33) == 1 )
    {
      return result;
    }
  }
  if ( soap->part != 3 && *((_BYTE *)v8 + ((mode & 8) == 0) + 32) )
  {
    if ( (mode & 8) != 0 )
      *((_BYTE *)v8 + 32) = 1;
    else
      *((_BYTE *)v8 + 33) = 1;
    return v11;
  }
  return result;
}


// Address: 0xdf4090 | Name: soap_array_pointer_lookup
int __fastcall soap_array_pointer_lookup(
        soap *soap,
        const void *p,
        const soap_array *a,
        int n,
        int type,
        soap_plist **ppp)
{
  int result; // eax
  soap_plist *v7; // rdi
  void **p_ptr; // rsi
  __int64 i; // rax

  *ppp = 0;
  result = 0;
  if ( p )
  {
    if ( a->__ptr )
    {
      v7 = *(soap_plist **)((char *)soap->pht + ((__int64)a->__ptr & 0x1FF8));
      if ( v7 )
      {
        while ( 1 )
        {
          if ( v7->type == type )
          {
            p_ptr = &v7->array->__ptr;
            if ( p_ptr )
            {
              if ( *p_ptr == a->__ptr )
              {
                for ( i = 0; i < n; ++i )
                {
                  if ( *((_DWORD *)p_ptr + i + 2) != *(&a->__size + i) )
                    break;
                }
                if ( (_DWORD)i == n )
                  break;
              }
            }
          }
          v7 = v7->next;
          if ( !v7 )
            return 0;
        }
        *ppp = v7;
        return v7->id;
      }
    }
  }
  return result;
}


// Address: 0xdf4120 | Name: soap_pointer_lookup
int __fastcall soap_pointer_lookup(soap *soap, const void *p, int type, soap_plist **ppp)
{
  int result; // eax
  soap_plist *v5; // rdi

  *ppp = 0;
  result = 0;
  if ( p )
  {
    v5 = *(soap_plist **)((char *)soap->pht + ((unsigned __int16)p & 0x1FF8));
    if ( v5 )
    {
      while ( v5->ptr != p || v5->type != type )
      {
        v5 = v5->next;
        if ( !v5 )
          return result;
      }
      *ppp = v5;
      return v5->id;
    }
  }
  return result;
}


// Address: 0xdf4170 | Name: soap_is_embedded
int __fastcall soap_is_embedded(soap *soap, soap_plist *pp)
{
  soap_mode mode; // eax

  if ( !pp )
    return 0;
  if ( soap->version == 1 && soap->encodingStyle && (mode = soap->mode, (mode & 0x10000) == 0) && soap->part != 3 )
  {
    if ( (mode & 8) != 0 )
      return pp->mark1 != 0;
    else
      return pp->mark2 != 0;
  }
  else if ( (soap->mode & 8) != 0 )
  {
    return pp->mark1 == 1;
  }
  else
  {
    return pp->mark2 == 1;
  }
}


// Address: 0xdf41e0 | Name: soap_is_single
int __fastcall soap_is_single(soap *soap, soap_plist *pp)
{
  int result; // eax
  bool v3; // zf

  LOBYTE(result) = 1;
  if ( soap->part != 3 )
  {
    if ( !pp )
      return 0;
    if ( (soap->mode & 8) != 0 )
      v3 = pp->mark1 == 0;
    else
      v3 = pp->mark2 == 0;
    LOBYTE(result) = v3;
  }
  return (unsigned __int8)result;
}


// Address: 0xdf4210 | Name: soap_set_embedded
void __fastcall soap_set_embedded(soap *soap, soap_plist *pp)
{
  if ( pp )
  {
    if ( (soap->mode & 8) != 0 )
      pp->mark1 = 1;
    else
      pp->mark2 = 1;
  }
}


// Address: 0xdf4230 | Name: soap_pointer_enter
int __fastcall soap_pointer_enter(soap *soap, const void *p, const soap_array *a, int n, int type, soap_plist **ppp)
{
  soap_pblk *pblk; // rbp
  int pidx; // ecx
  soap_pblk *v11; // rax
  short *p_pidx; // rdx
  __int64 v13; // rcx
  soap_plist *v14; // rax
  void *ptr; // rdx
  int result; // eax
  __int64 v17; // rdx

  pblk = soap->pblk;
  if ( pblk && (pidx = soap->pidx, pidx < 32) )
  {
    p_pidx = &soap->pidx;
  }
  else
  {
    v11 = (soap_pblk *)malloc(0x508u);
    if ( !v11 )
    {
      soap->error = 20;
      return 0;
    }
    v11->next = pblk;
    soap->pblk = v11;
    p_pidx = &soap->pidx;
    soap->pidx = 0;
    LOWORD(pidx) = 0;
    pblk = v11;
  }
  *p_pidx = pidx + 1;
  v13 = (__int16)pidx;
  v14 = &pblk->plist[v13];
  *ppp = v14;
  if ( a )
    ptr = a->__ptr;
  else
    LOWORD(ptr) = (_WORD)p;
  v17 = (unsigned __int16)ptr & 0x1FF8;
  v14->next = *(soap_plist **)((char *)soap->pht + v17);
  pblk->plist[v13].type = type;
  *(_WORD *)&pblk->plist[v13].mark1 = 0;
  pblk->plist[v13].ptr = p;
  pblk->plist[v13].array = a;
  *(soap_plist **)((char *)soap->pht + v17) = v14;
  result = soap->idnum + 1;
  soap->idnum = result;
  pblk->plist[v13].id = result;
  return result;
}


// Address: 0xdf4330 | Name: soap_begin_count
int __fastcall soap_begin_count(soap *soap)
{
  soap_mode omode; // eax
  soap_mode v3; // eax
  int v4; // ecx
  unsigned int v5; // edx
  soap_mode mode; // eax
  soap_attribute *attributes; // rdi
  soap_attribute *next; // rbx
  const Namespace *namespaces; // r14
  size_t v10; // rbx
  Namespace *v12; // rax
  Namespace *v13; // r15
  const char *ns; // rdi
  int (*fprepareinit)(soap *); // rcx
  int result; // eax

  omode = soap->omode;
  if ( ((omode | LOBYTE(soap->mode)) & 0x80u) != 0 )
  {
    v3 = omode | 0x88;
  }
  else
  {
    soap->mode = omode;
    if ( (omode & 3) == 2 || ((omode & 3) == 3 || (omode & 0x40) != 0) && !soap->fpreparesend )
      v3 = omode & 0xFFFFFFF7;
    else
      v3 = omode | 8;
  }
  soap->mode = v3;
  if ( !soap->encodingStyle && (v3 & 0x10000) == 0 )
  {
    v3 |= 0x8000u;
    soap->mode = v3;
  }
  v4 = v3 & 0x280;
  v5 = v3 & 0xFFFFFDFF;
  mode = v3 | 0x100;
  if ( v4 != 640 )
    mode = v5;
  soap->mode = mode;
  if ( (mode & 0x100) != 0 )
  {
    soap_select_mime_boundary(soap);
    mode = soap->mode;
  }
  soap->dime.list = soap->dime.last;
  soap->count = 0;
  soap->position = 0;
  soap->idnum = 0;
  soap->part = 0;
  *(unsigned __int64 *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 0;
  attributes = soap->attributes;
  if ( (mode & 0x4000) != 0 )
  {
    if ( attributes )
    {
      do
      {
        next = attributes->next;
        if ( attributes->value )
        {
          free(attributes->value);
          attributes = soap->attributes;
        }
        free(attributes);
        soap->attributes = next;
        attributes = next;
      }
      while ( next );
    }
  }
  else
  {
    while ( attributes )
    {
      attributes->visible = 0;
      attributes = attributes->next;
    }
  }
  namespaces = soap->namespaces;
  if ( namespaces && !soap->local_namespaces )
  {
    if ( namespaces->id )
    {
      v10 = 1;
      while ( namespaces[v10++].id != 0 )
        ;
    }
    else
    {
      v10 = 1;
    }
    v12 = (Namespace *)malloc(v10 * 32);
    if ( v12 )
    {
      v13 = v12;
      memcpy(v12, namespaces, v10 * 32);
      ns = v13->ns;
      if ( ns )
        soap->version = 2 - (strcmp(ns, "http://schemas.xmlsoap.org/soap/envelope/") == 0);
      soap->local_namespaces = v13;
    }
  }
  *(_OWORD *)&soap->dime.count = 0;
  fprepareinit = soap->fprepareinit;
  result = 0;
  if ( fprepareinit )
  {
    if ( (soap->mode & 3) != 2 )
    {
      result = fprepareinit(soap);
      soap->error = result;
    }
  }
  return result;
}


// Address: 0xdf4540 | Name: _ZL25soap_select_mime_boundaryP4soap
void __fastcall soap_select_mime_boundary(soap *soap)
{
  soap *v1; // r12
  char *boundary; // r15
  size_t v3; // r13
  soap_multipart *first; // rbx
  char *ptr; // rbp
  size_t size; // r14
  bool v7; // cf
  size_t v8; // r14
  __int64 v9; // r12
  size_t v10; // rax
  void *(*fmalloc)(soap *, size_t); // rax
  char *v12; // r14
  __int64 v13; // rbp
  char *v14; // rax
  char *v15; // r15
  __int64 v16; // rbx
  size_t v17; // [rsp+10h] [rbp-38h]

  v1 = soap;
  while ( 1 )
  {
    boundary = v1->mime.boundary;
    if ( !boundary )
    {
LABEL_16:
      fmalloc = v1->fmalloc;
      if ( fmalloc )
      {
        boundary = (char *)fmalloc(v1, 65);
      }
      else
      {
        v14 = (char *)malloc(0x58u);
        if ( !v14 )
        {
          v1->error = 20;
          v1->mime.boundary = 0;
          return;
        }
        boundary = v14;
        *((_WORD *)v14 + 35) = -16162;
        *((_QWORD *)v14 + 9) = v1->alist;
        *((_QWORD *)v14 + 10) = 72;
        v1->alist = v14 + 72;
      }
      v1->alloced = 1;
      goto LABEL_22;
    }
    if ( v1->fmimeread )
      break;
    v3 = strlen(v1->mime.boundary);
    first = soap->mime.first;
    if ( !first )
      break;
    while ( 1 )
    {
      ptr = first->ptr;
      if ( ptr )
      {
        size = first->size;
        v7 = size < v3;
        v8 = size - v3;
        if ( !v7 )
        {
          if ( v8 )
            break;
        }
      }
LABEL_6:
      first = first->next;
      if ( !first )
        goto LABEL_28;
    }
    v9 = 0;
    while ( strncmp(&ptr[v9], boundary, v3) )
    {
      if ( ++v9 >= v8 )
        goto LABEL_6;
    }
    v10 = strlen(boundary);
    if ( v10 > 0xF )
    {
      strcpy(boundary, "==");
      v12 = boundary + 2;
      v13 = v10 - 4;
      v1 = soap;
      goto LABEL_24;
    }
    v1 = soap;
    if ( soap )
      goto LABEL_16;
    boundary = (char *)malloc(0x41u);
LABEL_22:
    v1->mime.boundary = boundary;
    if ( !boundary )
      return;
    strcpy(boundary, "==");
    v12 = boundary + 2;
    v13 = 60;
    v10 = 64;
LABEL_24:
    v17 = v10;
    v15 = boundary - 2;
    v16 = 0;
    do
      v12[v16++] = soap_base64o[rand() & 0x3F];
    while ( v13 != v16 );
    strcpy(&v15[v17], "==");
  }
LABEL_28:
  if ( !*(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap) )
    *(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap) = (unsigned __int64)"<SOAP-ENV:Envelope>";
}


// Address: 0xdf4770 | Name: soap_clr_attr
void __fastcall soap_clr_attr(soap *soap)
{
  bool v2; // zf
  soap_attribute *attributes; // rdi
  soap_attribute *next; // rbx

  v2 = (soap->mode & 0x4000) == 0;
  attributes = soap->attributes;
  if ( v2 )
  {
    while ( attributes )
    {
      attributes->visible = 0;
      attributes = attributes->next;
    }
  }
  else if ( attributes )
  {
    do
    {
      next = attributes->next;
      if ( attributes->value )
      {
        free(attributes->value);
        attributes = soap->attributes;
      }
      free(attributes);
      soap->attributes = next;
      attributes = next;
    }
    while ( next );
  }
}


// Address: 0xdf47f0 | Name: soap_set_local_namespaces
void __fastcall soap_set_local_namespaces(soap *soap)
{
  const Namespace *namespaces; // r12
  size_t v3; // rbx
  Namespace *v5; // rax
  Namespace *v6; // r15
  const char *ns; // rdi

  namespaces = soap->namespaces;
  if ( namespaces && !soap->local_namespaces )
  {
    if ( namespaces->id )
    {
      v3 = 1;
      while ( namespaces[v3++].id != 0 )
        ;
    }
    else
    {
      v3 = 1;
    }
    v5 = (Namespace *)malloc(v3 * 32);
    if ( v5 )
    {
      v6 = v5;
      memcpy(v5, namespaces, v3 * 32);
      ns = v6->ns;
      if ( ns )
        soap->version = 2 - (strcmp(ns, "http://schemas.xmlsoap.org/soap/envelope/") == 0);
      soap->local_namespaces = v6;
    }
  }
}


// Address: 0xdf4890 | Name: soap_end_count
int __fastcall soap_end_count(soap *soap)
{
  __int64 (*fpreparefinal)(void); // rax
  int result; // eax

  fpreparefinal = (__int64 (*)(void))soap->fpreparefinal;
  if ( !fpreparefinal )
    return 0;
  result = fpreparefinal();
  soap->error = result;
  return result;
}


// Address: 0xdf48b0 | Name: soap_begin_send
int __fastcall soap_begin_send(soap *soap)
{
  soap_mode omode; // eax
  soap_mode v3; // ebx
  int v4; // ebx
  soap_mode v5; // ebp
  char *v6; // rax
  int v7; // eax
  unsigned int v8; // ecx
  soap_mode mode; // ebp
  soap_attribute *attributes; // rdi
  soap_attribute *next; // rbx
  const Namespace *namespaces; // r14
  size_t v13; // rbx
  Namespace *v15; // rax
  Namespace *v16; // r15
  const char *ns; // rdi
  int (*fprepareinit)(soap *); // rcx

  soap->error = 0;
  omode = soap->omode;
  v3 = omode | soap->mode & 0x88;
  soap->mode = v3;
  if ( (omode & 4) != 0 && (v3 |= 0x40u, soap->mode = v3, soap->count >= 0x10001) )
  {
    soap->error = 27;
    return 27;
  }
  else
  {
    if ( (v3 & 3) == 0 && soap->socket != -1 )
    {
      if ( (v3 & 0x48) != 0 || soap->count )
        v3 |= 1u;
      else
        v3 |= 2u;
      soap->mode = v3;
    }
    v5 = v3 & 0xFFFFFFF7;
    soap->mode = v3 & 0xFFFFFFF7;
    if ( (v3 & 3) == 2 )
    {
      v6 = (char *)malloc(0x18u);
      if ( v6 )
      {
        *(_QWORD *)v6 = soap->blist;
        *(_OWORD *)(v6 + 8) = 0;
        soap->blist = (soap_blist *)v6;
      }
    }
    if ( (v3 & 0x10) == 0 )
      soap->keep_alive = 0;
    if ( (v3 & 0x10000) == 0 && !soap->encodingStyle )
    {
      v5 = v3 & 0xFFFF7FF7 | 0x8000;
      soap->mode = v5;
    }
    v7 = v5 & 0x280;
    v8 = v5 & 0xFFFFFDFF;
    mode = v5 & 0xFFFFFE7F | 0x100;
    if ( v7 != 640 )
      mode = v8;
    soap->mode = mode;
    if ( (mode & 0x100) != 0 )
    {
      soap_select_mime_boundary(soap);
      mode = soap->mode;
    }
    if ( (mode & 3) != 0 )
      *(_OWORD *)&soap->bufidx = 0;
    soap->chunksize = 0;
    soap->position = 0;
    soap->idnum = 0;
    soap->level = 0;
    *(unsigned __int64 *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 0;
    attributes = soap->attributes;
    if ( (mode & 0x4000) != 0 )
    {
      if ( attributes )
      {
        do
        {
          next = attributes->next;
          if ( attributes->value )
          {
            free(attributes->value);
            attributes = soap->attributes;
          }
          free(attributes);
          soap->attributes = next;
          attributes = next;
        }
        while ( next );
      }
    }
    else
    {
      while ( attributes )
      {
        attributes->visible = 0;
        attributes = attributes->next;
      }
    }
    namespaces = soap->namespaces;
    if ( namespaces && !soap->local_namespaces )
    {
      if ( namespaces->id )
      {
        v13 = 1;
        while ( namespaces[v13++].id != 0 )
          ;
      }
      else
      {
        v13 = 1;
      }
      v15 = (Namespace *)malloc(v13 * 32);
      if ( v15 )
      {
        v16 = v15;
        memcpy(v15, namespaces, v13 * 32);
        ns = v16->ns;
        if ( ns )
          soap->version = 2 - (strcmp(ns, "http://schemas.xmlsoap.org/soap/envelope/") == 0);
        soap->local_namespaces = v16;
      }
    }
    soap->part = 0;
    fprepareinit = soap->fprepareinit;
    v4 = 0;
    if ( fprepareinit && (soap->mode & 3) == 2 )
      fprepareinit(soap);
  }
  return v4;
}


// Address: 0xdf4b50 | Name: soap_embedded
void __fastcall soap_embedded(soap *soap, const void *p, int t)
{
  __int64 *v3; // rax

  if ( p )
  {
    v3 = *(__int64 **)((char *)soap->pht + ((unsigned __int16)p & 0x1FF8));
    if ( v3 )
    {
      while ( (const void *)v3[1] != p || *((_DWORD *)v3 + 6) != t )
      {
        v3 = (__int64 *)*v3;
        if ( !v3 )
          return;
      }
      if ( *((_DWORD *)v3 + 7) )
        *((_WORD *)v3 + 16) = 257;
    }
  }
}


// Address: 0xdf4b90 | Name: soap_reference
int __fastcall soap_reference(soap *soap, const void *p, int t)
{
  int v3; // r14d
  __int64 v5; // r12
  soap_plist *v6; // rcx
  soap_plist *v7; // rax
  soap_pblk *pblk; // rbx
  int pidx; // edx
  soap_pblk *v10; // rax
  __int64 v11; // rax
  int idnum; // ecx
  bool v13; // zf
  char *p_mark1; // rax
  char mark1; // cl

  v3 = 1;
  if ( p && SLOWORD(soap->mode) >= 0 )
  {
    v5 = ((unsigned int)p >> 3) & 0x3FF;
    v6 = soap->pht[v5];
    if ( v6 )
    {
      v7 = soap->pht[v5];
      while ( v7->ptr != p || v7->type != t )
      {
        v7 = v7->next;
        if ( !v7 )
          goto LABEL_8;
      }
      if ( v7->id )
      {
        mark1 = v7->mark1;
        if ( !mark1 )
        {
          *(_WORD *)&v7->mark1 = 514;
          return 2;
        }
        return mark1;
      }
    }
LABEL_8:
    pblk = soap->pblk;
    if ( !pblk || (pidx = soap->pidx, pidx >= 32) )
    {
      v10 = (soap_pblk *)malloc(0x508u);
      if ( !v10 )
      {
        soap->error = 20;
        return v3;
      }
      v10->next = pblk;
      soap->pblk = v10;
      soap->pidx = 0;
      v6 = soap->pht[v5];
      LOWORD(pidx) = 0;
      pblk = v10;
    }
    soap->pidx = pidx + 1;
    v11 = (__int16)pidx;
    pblk->plist[v11].next = v6;
    pblk->plist[v11].type = t;
    *(_WORD *)&pblk->plist[v11].mark1 = 0;
    pblk->plist[v11].ptr = p;
    pblk->plist[v11].array = 0;
    soap->pht[v5] = &pblk->plist[(__int16)pidx];
    idnum = soap->idnum;
    v13 = idnum++ == -1;
    soap->idnum = idnum;
    pblk->plist[v11].id = idnum;
    if ( !v13 )
    {
      p_mark1 = &pblk->plist[(__int16)pidx].mark1;
      *p_mark1 = 0;
      p_mark1[1] = 0;
      return 0;
    }
  }
  return v3;
}


// Address: 0xdf4cf0 | Name: soap_array_reference
int __fastcall soap_array_reference(soap *soap, const void *p, const soap_array *a, int n, int t)
{
  int result; // eax
  void *ptr; // r8
  __int64 v10; // r10
  __int64 *v11; // rbp
  _QWORD *v12; // rdi
  __int64 i; // rdx
  soap_pblk *pblk; // r14
  int pidx; // ecx
  __int64 v16; // rbp
  soap_pblk *v17; // rax
  __int64 v18; // rdi
  char *v19; // rcx
  int idnum; // ecx
  bool v21; // zf
  char *p_mark1; // rax
  char v23; // cl

  result = 1;
  if ( p )
  {
    ptr = a->__ptr;
    if ( a->__ptr )
    {
      v10 = (__int64)a->__ptr & 0x1FF8;
      v11 = *(__int64 **)((char *)soap->pht + v10);
      if ( v11 )
      {
        while ( 1 )
        {
          if ( *((_DWORD *)v11 + 6) == t )
          {
            v12 = (_QWORD *)v11[2];
            if ( v12 )
            {
              if ( (void *)*v12 == ptr )
              {
                for ( i = 0; i < n; ++i )
                {
                  if ( *((_DWORD *)v12 + i + 2) != *(&a->__size + i) )
                    break;
                }
                if ( (_DWORD)i == n )
                  break;
              }
            }
          }
          v11 = (__int64 *)*v11;
          if ( !v11 )
            goto LABEL_12;
        }
        if ( *((_DWORD *)v11 + 7) )
        {
          v23 = *((_BYTE *)v11 + 32);
          if ( !v23 )
          {
            *((_WORD *)v11 + 16) = 514;
            return 2;
          }
          return v23;
        }
      }
LABEL_12:
      pblk = soap->pblk;
      if ( !pblk || (pidx = soap->pidx, pidx >= 32) )
      {
        v16 = (unsigned __int16)ptr & 0x1FF8;
        v17 = (soap_pblk *)malloc(0x508u);
        if ( !v17 )
        {
          soap->error = 20;
          return 1;
        }
        v17->next = pblk;
        soap->pblk = v17;
        soap->pidx = 0;
        LOWORD(pidx) = 0;
        pblk = v17;
        result = 1;
        v10 = v16;
      }
      soap->pidx = pidx + 1;
      v18 = (__int16)pidx;
      v19 = (char *)soap->pht + ((unsigned __int16)p & 0x1FF8);
      if ( a )
        v19 = (char *)soap->pht + v10;
      pblk->plist[v18].next = *(soap_plist **)v19;
      pblk->plist[v18].type = t;
      *(_WORD *)&pblk->plist[v18].mark1 = 0;
      pblk->plist[v18].ptr = p;
      pblk->plist[v18].array = a;
      *(_QWORD *)v19 = &pblk->plist[v18];
      idnum = soap->idnum;
      v21 = idnum++ == -1;
      soap->idnum = idnum;
      pblk->plist[v18].id = idnum;
      if ( !v21 )
      {
        p_mark1 = &pblk->plist[v18].mark1;
        *p_mark1 = 0;
        p_mark1[1] = 0;
        return 0;
      }
    }
  }
  return result;
}


// Address: 0xdf4eb0 | Name: soap_embedded_id
int __fastcall soap_embedded_id(soap *soap, int id, const void *p, int t)
{
  soap_mode mode; // r8d
  __int64 *v5; // rdi
  int v7; // ecx
  __int64 *v8; // rdi

  mode = soap->mode;
  if ( (mode & 0x8000u) != 0 )
    return id;
  if ( soap->version != 1 || (mode & 0x10000) != 0 || !soap->encodingStyle || soap->part == 3 )
  {
    if ( id >= 0 )
    {
      if ( !id )
        return 0;
      if ( !p )
        return 0;
      v5 = *(__int64 **)((char *)soap->pht + ((unsigned __int16)p & 0x1FF8));
      if ( !v5 )
        return 0;
      while ( (const void *)v5[1] != p || *((_DWORD *)v5 + 6) != t )
      {
        v5 = (__int64 *)*v5;
        if ( !v5 )
          return 0;
      }
      v7 = id;
      id = 0;
      if ( !*((_DWORD *)v5 + 7) )
        return id;
      goto LABEL_36;
    }
    id = 0;
    if ( p )
    {
      v5 = *(__int64 **)((char *)soap->pht + ((unsigned __int16)p & 0x1FF8));
      if ( v5 )
      {
        while ( (const void *)v5[1] != p || *((_DWORD *)v5 + 6) != t )
        {
          v5 = (__int64 *)*v5;
          if ( !v5 )
            return id;
        }
        v7 = *((_DWORD *)v5 + 7);
LABEL_36:
        if ( v7 )
        {
          if ( (mode & 8) != 0 )
            *((_BYTE *)v5 + 32) = 1;
          else
            *((_BYTE *)v5 + 33) = 1;
        }
        return v7;
      }
    }
    return id;
  }
  if ( id >= 0 )
    return id;
  id = -1;
  if ( !p )
    return id;
  v8 = *(__int64 **)((char *)soap->pht + ((unsigned __int16)p & 0x1FF8));
  if ( !v8 )
    return id;
  while ( (const void *)v8[1] != p || *((_DWORD *)v8 + 6) != t )
  {
    v8 = (__int64 *)*v8;
    if ( !v8 )
      return id;
  }
  if ( !*((_DWORD *)v8 + 7) )
    return id;
  if ( (mode & 8) != 0 )
    *((_BYTE *)v8 + 32) = 2;
  else
    *((_BYTE *)v8 + 33) = 2;
  return -1;
}


// Address: 0xdf5020 | Name: soap_attachment
int __fastcall soap_attachment(
        soap *soap,
        const char *tag,
        int id,
        const void *p,
        const soap_array *a,
        char *aid,
        const char *atype,
        const char *aoptions,
        unsigned int n,
        const char *type,
        int t)
{
  int v14; // r10d
  const char *v15; // r8
  __int64 v16; // r9
  __int64 v17; // r11
  __int64 v18; // r13
  __int64 v19; // rcx
  void **v20; // rdx
  __int64 i; // rsi
  soap_pblk *pblk; // r15
  int pidx; // ecx
  __int64 v24; // r13
  int v25; // ebp
  soap_pblk *v26; // rax
  char *v27; // rdx
  int idnum; // edx
  bool v29; // zf
  __int64 v30; // rdx
  int error; // ebp
  char *v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  soap_mode mode; // eax
  void *ptr; // r14
  __int64 size; // r15
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v41; // rax
  soap *v42; // rdx
  unsigned __int64 v43; // rbx
  int v44; // eax
  int v45; // eax
  void *v46; // r14
  __int64 v47; // r15
  void *(*v48)(soap *, size_t); // rax
  __int64 v49; // rax
  _WORD *v50; // rax
  unsigned __int64 *last; // rax
  _WORD *v52; // rax
  unsigned __int64 *v53; // rax
  char *v54; // r15
  size_t v55; // rax
  void *(*v56)(soap *, size_t); // rcx
  char *v57; // r14
  __int64 v58; // r15
  char *v59; // rax
  __int64 v60; // rax
  soap *v61; // [rsp+0h] [rbp-48h]
  char *v63; // [rsp+8h] [rbp-40h]
  char *value; // [rsp+10h] [rbp-38h]
  char *valuea; // [rsp+10h] [rbp-38h]

  v14 = id;
  v15 = tag;
  v16 = n;
  if ( !p || !a->__ptr || !((unsigned __int64)atype | (unsigned __int64)aid) )
    return soap_element_id(soap, tag, id, p, a, n, type, t);
  v17 = (__int64)a->__ptr & 0x1FF8;
  v18 = *(__int64 *)((char *)soap->pht + v17);
  v61 = soap;
  if ( v18 )
  {
    v19 = (int)n;
    while ( 1 )
    {
      if ( *(_DWORD *)(v18 + 24) == t )
      {
        v20 = *(void ***)(v18 + 16);
        if ( v20 )
        {
          if ( *v20 == a->__ptr )
          {
            for ( i = 0; i < (int)n; ++i )
            {
              if ( *((_DWORD *)v20 + i + 2) != *(&a->__size + i) )
                break;
            }
            if ( (_DWORD)i == n )
              break;
          }
        }
      }
      v18 = *(_QWORD *)v18;
      if ( !v18 )
        goto LABEL_14;
    }
    v30 = *(unsigned int *)(v18 + 28);
    if ( (_DWORD)v30 )
    {
LABEL_21:
      if ( aid )
      {
        if ( (soap->mode & 0x200) == 0 )
          goto LABEL_35;
      }
      else
      {
        if ( v14 > 0 )
          v30 = (unsigned int)v14;
        sprintf(soap->tmpbuf, soap->dime_id_format, v30, v19, v15, v16, soap);
        v33 = soap_strdup(v61, soap->tmpbuf);
        v15 = tag;
        soap = v61;
        aid = v33;
        if ( (v61->mode & 0x200) == 0 )
          goto LABEL_35;
      }
      v34 = strcmp(v15, "xop:Include");
      v15 = tag;
      soap = v61;
      if ( v34 )
      {
        if ( *tag != 45 )
        {
          v35 = soap_element(v61, tag, 0, type) ? v61->error : soap_element_start_end_out(v61, 0);
          soap = v61;
          if ( v35 )
            return soap->error;
        }
        v44 = soap_element(soap, "xop:Include", 0, 0);
        soap = v61;
        if ( v44
          || (soap = v61, soap_attribute(v61, "href", aid))
          || (soap = v61, soap_element_start_end_out(v61, "xop:Include")) )
        {
          if ( soap->error )
            return soap->error;
        }
        v45 = soap_element_end_out(soap, tag);
        soap = v61;
        if ( v45 )
          return soap->error;
LABEL_39:
        mode = soap->mode;
        if ( (mode & 8) == 0 )
        {
          *(_BYTE *)(v18 + 33) = 3;
          return -1;
        }
        error = -1;
        if ( *(_BYTE *)(v18 + 32) == 3 )
          return error;
        valuea = aid;
        if ( (mode & 0x200) == 0 )
        {
          ptr = a->__ptr;
          size = a->__size;
          fmalloc = soap->fmalloc;
          if ( fmalloc )
          {
            v41 = (__int64)fmalloc(soap, 72);
            v42 = v61;
            v43 = v41;
            v61->alloced = 1;
            if ( !v41 )
              goto LABEL_75;
LABEL_62:
            *(_QWORD *)v43 = 0;
            *(_QWORD *)(v43 + 8) = ptr;
            *(_QWORD *)(v43 + 16) = size;
            *(_OWORD *)(v43 + 36) = 0;
            *(_OWORD *)(v43 + 24) = 0;
            *(_OWORD *)(v43 + 56) = 0;
            if ( !*(unsigned __int64 *)((char *)&stru_19260.r_offset + (_QWORD)v42) )
              *(unsigned __int64 *)((char *)&stru_19260.r_offset + (_QWORD)v42) = v43;
            last = (unsigned __int64 *)v42->dime.last;
            if ( last )
              *last = v43;
            v42->dime.last = (soap_multipart *)v43;
            if ( v43 )
            {
LABEL_76:
              v54 = valuea;
              if ( !strncmp(valuea, "cid:", 4u) )
              {
                if ( (v61->mode & 0x200) != 0 )
                {
                  v55 = strlen(valuea);
                  if ( v55 == 1 )
                  {
                    v57 = (char *)soap_padding;
                  }
                  else
                  {
                    v56 = v61->fmalloc;
                    if ( v56 )
                    {
                      v57 = (char *)v56(v61, v55 - 1);
                      v61->alloced = 1;
                      v54 = valuea;
                      if ( !v57 )
                        goto LABEL_80;
                    }
                    else
                    {
                      v58 = (7 - (_BYTE)v55) & 7;
                      v63 = (char *)v55;
                      v59 = (char *)malloc(v55 + v58 + 17);
                      if ( !v59 )
                      {
                        v61->error = 20;
                        goto LABEL_80;
                      }
                      v57 = v59;
                      v60 = (__int64)&v63[v58 + 1];
                      *(_WORD *)&v57[v60 - 2] = -16162;
                      *(_QWORD *)&v57[v60] = v61->alist;
                      *(_QWORD *)&v57[v60 + 8] = v60;
                      v61->alist = &v57[v60];
                      v61->alloced = 1;
                      v54 = valuea;
                    }
                  }
                  *v57 = 60;
                  strcpy(v57 + 1, v54 + 4);
                  *(_WORD *)&v57[strlen(v57)] = 62;
                  *(_QWORD *)(v43 + 24) = v57;
LABEL_80:
                  *(_QWORD *)(v43 + 32) = atype;
                  *(_QWORD *)(v43 + 40) = aoptions;
                  *(_DWORD *)(v43 + 48) = 3;
                  *(_BYTE *)(v18 + 32) = 3;
                  return error;
                }
                v54 = valuea + 4;
              }
              *(_QWORD *)(v43 + 24) = v54;
              goto LABEL_80;
            }
LABEL_82:
            v42->error = 20;
            return error;
          }
          v50 = malloc(0x60u);
          if ( v50 )
          {
            v43 = (unsigned __int64)v50;
            v50[39] = -16162;
            v42 = v61;
            *((_QWORD *)v50 + 10) = v61->alist;
            *((_QWORD *)v50 + 11) = 80;
            v61->alist = v50 + 40;
            v61->alloced = 1;
            goto LABEL_62;
          }
LABEL_81:
          v42 = v61;
          v61->error = 20;
          goto LABEL_82;
        }
        v46 = a->__ptr;
        v47 = a->__size;
        v48 = soap->fmalloc;
        if ( v48 )
        {
          v49 = (__int64)v48(soap, 72);
          v42 = v61;
          v43 = v49;
          v61->alloced = 1;
          if ( !v49 )
            goto LABEL_75;
        }
        else
        {
          v52 = malloc(0x60u);
          if ( !v52 )
            goto LABEL_81;
          v43 = (unsigned __int64)v52;
          v52[39] = -16162;
          v42 = v61;
          *((_QWORD *)v52 + 10) = v61->alist;
          *((_QWORD *)v52 + 11) = 80;
          v61->alist = v52 + 40;
          v61->alloced = 1;
        }
        *(_QWORD *)v43 = 0;
        *(_QWORD *)(v43 + 8) = v46;
        *(_QWORD *)(v43 + 16) = v47;
        *(_OWORD *)(v43 + 36) = 0;
        *(_OWORD *)(v43 + 24) = 0;
        *(_OWORD *)(v43 + 56) = 0;
        if ( !v42->mime.first )
          v42->mime.first = (soap_multipart *)v43;
        v53 = *(unsigned __int64 **)((char *)&stru_19290.r_offset + (_QWORD)v42);
        if ( v53 )
          *v53 = v43;
        *(unsigned __int64 *)((char *)&stru_19290.r_offset + (_QWORD)v42) = v43;
LABEL_75:
        if ( v43 )
          goto LABEL_76;
        goto LABEL_82;
      }
LABEL_35:
      v36 = soap_element(soap, v15, 0, 0);
      soap = v61;
      if ( v36 || (soap = v61, soap_attribute(v61, "href", aid)) || (soap = v61, soap_element_start_end_out(v61, tag)) )
      {
        error = soap->error;
        if ( error )
          return error;
      }
      goto LABEL_39;
    }
  }
LABEL_14:
  value = aid;
  pblk = soap->pblk;
  if ( !pblk || (pidx = soap->pidx, pidx >= 32) )
  {
    v24 = (__int64)a->__ptr & 0x1FF8;
    v25 = v14;
    v26 = (soap_pblk *)malloc(0x508u);
    if ( !v26 )
    {
      soap->error = 20;
      goto LABEL_26;
    }
    v26->next = pblk;
    soap->pblk = v26;
    soap->pidx = 0;
    LOWORD(pidx) = 0;
    pblk = v26;
    v15 = tag;
    v14 = v25;
    v17 = v24;
  }
  soap->pidx = pidx + 1;
  v19 = 5LL * (__int16)pidx;
  v27 = (char *)soap->pht + ((unsigned __int16)p & 0x1FF8);
  if ( a )
    v27 = (char *)soap->pht + v17;
  v18 = (__int64)pblk->plist + 8 * v19;
  *(_QWORD *)v18 = *(_QWORD *)v27;
  *(&pblk->plist[0].type + 2 * v19) = t;
  *((_WORD *)&pblk->plist[0].mark1 + 4 * v19) = 0;
  *((_QWORD *)&pblk->plist[0].ptr + v19) = p;
  *((_QWORD *)&pblk->plist[0].array + v19) = a;
  *(_QWORD *)v27 = v18;
  idnum = soap->idnum;
  v29 = idnum == -1;
  v30 = (unsigned int)(idnum + 1);
  soap->idnum = v30;
  *(&pblk->plist[0].id + 2 * v19) = v30;
  aid = value;
  if ( !v29 )
    goto LABEL_21;
LABEL_26:
  soap->error = 20;
  return -1;
}


// Address: 0xdf56b0 | Name: soap_element_id
__int64 __fastcall soap_element_id(
        soap *soap,
        const char *tag,
        int id,
        const void *p,
        const soap_array *a,
        int n,
        const char *type,
        int t)
{
  unsigned int v8; // ebp
  soap_mode mode; // eax
  __int64 *v11; // rsi
  void **v12; // rbp
  __int64 i; // rcx
  unsigned int v15; // edx
  int version; // r15d
  const char *v17; // rsi

  v8 = id;
  if ( !p || a && !a->__ptr )
  {
    soap_element_null(soap, tag, id, type);
    return (unsigned int)-1;
  }
  mode = soap->mode;
  if ( (mode & 0x8000u) != 0 )
    return 0;
  if ( id >= 0 )
    return v8;
  if ( !a )
  {
    v11 = *(__int64 **)((char *)soap->pht + ((unsigned __int16)p & 0x1FF8));
    if ( v11 )
    {
      while ( (const void *)v11[1] != p || *((_DWORD *)v11 + 6) != t )
      {
        v11 = (__int64 *)*v11;
        if ( !v11 )
          return 0;
      }
      goto LABEL_25;
    }
    return 0;
  }
  if ( !a->__ptr )
    return 0;
  v11 = *(__int64 **)((char *)soap->pht + ((__int64)a->__ptr & 0x1FF8));
  if ( !v11 )
    return 0;
  while ( 1 )
  {
    if ( *((_DWORD *)v11 + 6) == t )
    {
      v12 = (void **)v11[2];
      if ( v12 )
      {
        if ( *v12 == a->__ptr )
        {
          for ( i = 0; i < n; ++i )
          {
            if ( *((_DWORD *)v12 + i + 2) != *(&a->__size + i) )
              break;
          }
          if ( (_DWORD)i == n )
            break;
        }
      }
    }
    v11 = (__int64 *)*v11;
    v8 = 0;
    if ( !v11 )
      return v8;
  }
LABEL_25:
  v15 = *((_DWORD *)v11 + 7);
  if ( !v15 )
    return 0;
  version = (unsigned __int16)soap->version;
  if ( version == 1 && (mode & 0x10000) == 0 && soap->encodingStyle && soap->part != 3 )
  {
    if ( (mode & 8) != 0 )
    {
      if ( *((_BYTE *)v11 + 32) )
        goto LABEL_37;
    }
    else if ( *((_BYTE *)v11 + 33) )
    {
      goto LABEL_37;
    }
    goto LABEL_32;
  }
  if ( (mode & 8) != 0 )
  {
    if ( *((_BYTE *)v11 + 32) == 1 )
      goto LABEL_37;
LABEL_32:
    if ( soap->part != 3 )
    {
      v8 = 0;
      if ( *((_BYTE *)v11 + ((soap->mode & 8) == 0) + 32) )
      {
        if ( (mode & 8) != 0 )
          *((_BYTE *)v11 + 32) = 1;
        else
          *((_BYTE *)v11 + 33) = 1;
        return v15;
      }
      return v8;
    }
    return 0;
  }
  if ( *((_BYTE *)v11 + 33) != 1 )
    goto LABEL_32;
LABEL_37:
  sprintf(soap->href, "#_%d", v15);
  v8 = -1;
  if ( soap_element(soap, tag, 0, 0) )
    return v8;
  v17 = "href";
  if ( (unsigned __int16)version == 2 )
    v17 = "SOAP-ENC:ref";
  if ( soap_attribute(soap, v17, &soap->href[(unsigned __int16)version == 2]) )
    return v8;
  soap_element_start_end_out(soap, tag);
  return 0xFFFFFFFFLL;
}


// Address: 0xdf5900 | Name: soap_element_begin_out
int __fastcall soap_element_begin_out(soap *soap, const char *tag, int id, const char *type)
{
  int result; // eax

  result = 0;
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, id, type) )
      return soap->error;
    else
      return soap_element_start_end_out(soap, 0);
  }
  return result;
}


// Address: 0xdf5930 | Name: soap_element_href
int __fastcall soap_element_href(soap *soap, const char *tag, int id, const char *ref, const char *val)
{
  if ( soap_element(soap, tag, id, 0) || soap_attribute(soap, ref, val) || soap_element_start_end_out(soap, tag) )
    return soap->error;
  else
    return 0;
}


// Address: 0xdf5990 | Name: soap_element_end_out
int __fastcall soap_element_end_out(soap *soap, const char *tag)
{
  int result; // eax
  soap_mode mode; // eax
  soap_nlist *nlist; // rdi
  soap_nlist *next; // rbx
  size_t v7; // rax
  size_t level; // rdx

  result = 0;
  if ( *tag != 45 )
  {
    mode = soap->mode;
    if ( (mode & 0x4000) != 0 )
    {
      nlist = soap->nlist;
      if ( nlist )
      {
        while ( nlist->level >= soap->level )
        {
          next = nlist->next;
          free(nlist);
          nlist = next;
          if ( !next )
          {
            nlist = 0;
            break;
          }
        }
        mode = soap->mode;
      }
      else
      {
        nlist = 0;
      }
      soap->nlist = nlist;
    }
    if ( (mode & 0x2000) != 0 )
    {
      if ( !soap->body )
      {
        level = 10;
        if ( soap->level < 0xAuLL )
          level = soap->level;
        if ( soap_send_raw(soap, "\n\t\t\t\t\t\t\t\t\t", level) )
          return soap->error;
      }
      soap->body = 0;
    }
    if ( !soap_send_raw(soap, "</", 2u) )
    {
      if ( !tag || (v7 = strlen(tag), !soap_send_raw(soap, tag, v7)) )
      {
        --soap->level;
        return soap_send_raw(soap, ">", 1u);
      }
    }
    return soap->error;
  }
  return result;
}


// Address: 0xdf5aa0 | Name: soap_lookup
soap_ilist *__fastcall soap_lookup(soap *soap, const char *id)
{
  char v2; // al
  const char *v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  soap_ilist *v6; // rbx

  v2 = *id;
  if ( *id )
  {
    v3 = id + 1;
    v4 = 0;
    do
    {
      v4 = 65599 * v4 + v2;
      v2 = *v3++;
    }
    while ( v2 );
    v5 = v4 % 0x7CF;
  }
  else
  {
    v5 = 0;
  }
  v6 = soap->iht[v5];
  if ( !v6 )
    return 0;
  while ( strcmp(v6->id, id) )
  {
    v6 = v6->next;
    if ( !v6 )
      return 0;
  }
  return v6;
}


// Address: 0xdf5b50 | Name: soap_enter
soap_ilist *__fastcall soap_enter(soap *soap, const char *id)
{
  size_t v2; // rax
  soap_ilist *v3; // rax
  soap_ilist *v4; // r12
  char v5; // al
  const char *v6; // rcx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx

  v2 = strlen(id);
  v3 = (soap_ilist *)malloc(v2 + 64);
  if ( !v3 )
    return 0;
  v4 = v3;
  v5 = *id;
  if ( *id )
  {
    v6 = id + 1;
    v7 = 0;
    do
    {
      v7 = 65599 * v7 + v5;
      v5 = *v6++;
    }
    while ( v5 );
    v8 = v7 % 0x7CF;
  }
  else
  {
    v8 = 0;
  }
  strcpy(v4->id, id);
  v4->next = soap->iht[v8];
  soap->iht[v8] = v4;
  return v4;
}


// Address: 0xdf5c10 | Name: soap_dealloc
void __fastcall soap_dealloc(soap *soap, void *p)
{
  void **p_alist; // rbx
  void **v4; // rax
  void **v5; // rdi
  soap_clist *clist; // rbx
  soap_clist *v7; // rax
  soap_clist **p_next; // r14

  if ( soap && (unsigned __int16)(*(_DWORD *)&soap->state - 1) <= 1u )
  {
    p_alist = &soap->alist;
    if ( p )
    {
      while ( 1 )
      {
        v4 = p_alist;
        p_alist = (void **)*p_alist;
        if ( !p_alist )
          break;
        if ( *((unsigned __int16 *)p_alist - 1) != 49374 )
          goto LABEL_11;
        if ( (void *)((char *)p_alist - (_BYTE *)p_alist[1]) == p )
        {
          *v4 = *p_alist;
          free(p);
          return;
        }
      }
      clist = soap->clist;
      if ( !clist )
        goto LABEL_18;
      if ( clist->ptr != p )
      {
        while ( 1 )
        {
          v7 = clist;
          clist = clist->next;
          if ( !clist )
            break;
          if ( clist->ptr == p )
          {
            p_next = &v7->next;
            goto LABEL_21;
          }
        }
LABEL_18:
        *(_OWORD *)&soap->header = 0;
        return;
      }
      p_next = &soap->clist;
LABEL_21:
      *p_next = clist->next;
      clist->fdelete(clist);
      free(clist);
    }
    else
    {
      while ( 1 )
      {
        v5 = (void **)*p_alist;
        if ( !*p_alist )
          break;
        if ( *((unsigned __int16 *)v5 - 1) != 49374 )
        {
LABEL_11:
          soap->error = 21;
          return;
        }
        *p_alist = *v5;
        free((void *)((char *)v5 - (_BYTE *)v5[1]));
      }
      soap->http_content = 0;
      *(_OWORD *)&soap->header = 0;
      *(_OWORD *)&soap->userid = 0;
      *(_OWORD *)&soap->action = 0;
      BYTE1(soap->omode) &= ~1u;
      *(_OWORD *)&soap->mime.boundary = 0;
      *(_OWORD *)&soap->mime.first = 0;
    }
  }
}


// Address: 0xdf5d50 | Name: soap_delete
void __fastcall soap_delete(soap *soap, void *p)
{
  soap_clist **p_clist; // r15
  soap_clist *clist; // rbx

  if ( soap && (unsigned __int16)(*(_DWORD *)&soap->state - 1) <= 1u )
  {
    p_clist = &soap->clist;
    clist = soap->clist;
    if ( p )
    {
      while ( clist )
      {
        if ( clist->ptr == p )
        {
          *p_clist = clist->next;
          clist->fdelete(clist);
          free(clist);
          return;
        }
        p_clist = &clist->next;
        clist = clist->next;
      }
    }
    else
    {
      while ( clist )
      {
        *p_clist = clist->next;
        clist->fdelete(clist);
        free(clist);
        clist = *p_clist;
      }
    }
    *(_OWORD *)&soap->header = 0;
  }
}


// Address: 0xdf5de0 | Name: soap_clr_mime
void __fastcall soap_clr_mime(soap *soap)
{
  BYTE1(soap->omode) &= ~1u;
  *(_OWORD *)&soap->mime.boundary = 0;
  *(_OWORD *)&soap->mime.first = 0;
}


// Address: 0xdf5e00 | Name: soap_link
soap_clist *__fastcall soap_link(soap *soap, void *p, int t, int n, int (*fdelete)(soap_clist *))
{
  soap_clist *result; // rax

  result = (soap_clist *)malloc(0x20u);
  if ( result )
  {
    result->next = soap->clist;
    result->type = t;
    result->size = n;
    result->ptr = p;
    result->fdelete = fdelete;
    soap->clist = result;
  }
  return result;
}


// Address: 0xdf5e50 | Name: soap_unlink
void __fastcall soap_unlink(soap *soap, const void *p)
{
  void **p_alist; // rax
  void **v3; // rcx
  soap_clist *clist; // rax
  soap_clist **p_clist; // rdi

  if ( soap && p )
  {
    p_alist = &soap->alist;
    while ( 1 )
    {
      v3 = p_alist;
      p_alist = (void **)*p_alist;
      if ( !p_alist )
        break;
      if ( (const void *)((char *)p_alist - (_BYTE *)p_alist[1]) == p )
      {
        *v3 = *p_alist;
        return;
      }
    }
    clist = soap->clist;
    if ( clist )
    {
      if ( clist->ptr == p )
      {
        p_clist = &soap->clist;
LABEL_14:
        *p_clist = clist->next;
        free(clist);
      }
      else
      {
        while ( 1 )
        {
          p_clist = &clist->next;
          clist = clist->next;
          if ( !clist )
            break;
          if ( clist->ptr == p )
            goto LABEL_14;
        }
      }
    }
  }
}


// Address: 0xdf5ed0 | Name: soap_lookup_type
int __fastcall soap_lookup_type(soap *soap, const char *id)
{
  int v2; // r14d
  char v3; // al
  const char *v4; // rdx
  unsigned __int64 v5; // rcx
  soap_ilist *v6; // rbp

  v2 = 0;
  if ( id )
  {
    v3 = *id;
    if ( *id )
    {
      v4 = id + 1;
      v5 = 0;
      do
      {
        v5 = 65599 * v5 + v3;
        v3 = *v4++;
      }
      while ( v3 );
      v6 = soap->iht[v5 % 0x7CF];
      v2 = 0;
      if ( v6 )
      {
        while ( strcmp(v6->id, id) )
        {
          v6 = v6->next;
          if ( !v6 )
            return v2;
        }
        return v6->type;
      }
    }
  }
  return v2;
}


// Address: 0xdf5f90 | Name: soap_id_lookup
void *__fastcall soap_id_lookup(soap *soap, const char *id, void **p, int t, size_t n, unsigned int k)
{
  void **v6; // rbp
  char v7; // r13
  const char *v9; // rax
  unsigned __int64 v10; // rcx
  char v11; // dl
  soap_ilist *v12; // r15
  void *ptr; // rcx
  void *(*fmalloc)(soap *, size_t); // rax
  _WORD *v15; // rax
  size_t v16; // rax
  char *v17; // r15
  const char *v18; // rax
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // r12
  unsigned int level; // eax
  unsigned int v23; // r13d
  void **p_link; // r12
  _QWORD *v25; // rbx
  void **v26; // rbp
  _WORD *v27; // rax
  void *(*v28)(soap *, size_t); // rax
  _QWORD *v29; // rcx
  _QWORD *link; // rax
  _WORD *v31; // rax
  void *(*v32)(soap *, size_t); // rax
  void **v34; // [rsp+0h] [rbp-48h]
  unsigned int v35; // [rsp+Ch] [rbp-3Ch]

  v6 = p;
  if ( !id )
    return v6;
  if ( !p )
    return v6;
  v7 = *id;
  if ( !*id )
    return v6;
  v9 = id + 1;
  v10 = 0;
  v11 = *id;
  do
  {
    v10 = 65599 * v10 + v11;
    v11 = *v9++;
  }
  while ( v11 );
  v12 = soap->iht[v10 % 0x7CF];
  if ( !v12 )
  {
LABEL_24:
    v35 = k;
    v16 = strlen(id);
    v17 = (char *)malloc(v16 + 64);
    v18 = id + 1;
    v19 = 0;
    do
    {
      v19 = 65599 * v19 + v7;
      v7 = *v18++;
    }
    while ( v7 );
    v20 = v19 % 0x7CF;
    strcpy(v17 + 60, id);
    *(_QWORD *)v17 = soap->iht[v20];
    soap->iht[v20] = (soap_ilist *)v17;
    *((_DWORD *)v17 + 2) = t;
    *((_QWORD *)v17 + 2) = n;
    *((_QWORD *)v17 + 3) = v6;
    *((_OWORD *)v17 + 2) = 0;
    *((_QWORD *)v17 + 6) = 0;
    *((_DWORD *)v17 + 14) = v35;
    *v6 = 0;
    return v6;
  }
  while ( strcmp(v12->id, id) )
  {
    v12 = v12->next;
    if ( !v12 )
      goto LABEL_24;
  }
  ptr = v12->ptr;
  if ( ptr )
  {
    if ( v12->type == t )
    {
      if ( v12->level < k )
      {
        while ( 1 )
        {
          if ( soap )
          {
            fmalloc = soap->fmalloc;
            if ( fmalloc )
            {
              v15 = (_WORD *)fmalloc(soap, 8);
            }
            else
            {
              v15 = malloc(0x20u);
              if ( !v15 )
              {
                soap->error = 20;
                return 0;
              }
              v15[7] = -16162;
              *((_QWORD *)v15 + 2) = soap->alist;
              *((_QWORD *)v15 + 3) = 16;
              soap->alist = v15 + 8;
            }
            soap->alloced = 1;
            if ( !v15 )
              return 0;
          }
          else
          {
            v15 = malloc(8u);
            if ( !v15 )
              return 0;
          }
          *v6 = v15;
          --k;
          v6 = (void **)v15;
          if ( v12->level >= k )
          {
            ptr = v12->ptr;
            v6 = (void **)v15;
            break;
          }
        }
      }
      *v6 = ptr;
    }
    else
    {
      strcpy(soap->id, id);
      soap->error = 26;
      return 0;
    }
    return v6;
  }
  level = v12->level;
  if ( level > k )
  {
    v23 = k;
    v34 = v6;
    p_link = &v12->link;
    while ( 1 )
    {
      v25 = *p_link;
      v26 = &v12->link;
      if ( !*p_link )
        goto LABEL_42;
      v26 = &v12->link;
      do
      {
        if ( soap )
        {
          v28 = soap->fmalloc;
          if ( v28 )
          {
            v27 = (_WORD *)v28(soap, 8);
          }
          else
          {
            v27 = malloc(0x20u);
            if ( !v27 )
            {
              soap->error = 20;
              v27 = 0;
              goto LABEL_40;
            }
            v27[7] = -16162;
            *((_QWORD *)v27 + 2) = soap->alist;
            *((_QWORD *)v27 + 3) = 16;
            soap->alist = v27 + 8;
          }
          soap->alloced = 1;
        }
        else
        {
          v27 = malloc(8u);
        }
LABEL_40:
        *v26 = v27;
        v29 = (_QWORD *)*v25;
        *v25 = v27;
        v26 = (void **)*v26;
        v25 = v29;
      }
      while ( v29 );
      level = v12->level;
LABEL_42:
      *v26 = 0;
      v12->size = n;
      v12->copy = 0;
      v12->level = --level;
      if ( level <= v23 )
      {
        link = *p_link;
        v6 = v34;
        *p_link = v34;
        goto LABEL_58;
      }
    }
  }
  if ( level >= k )
    goto LABEL_57;
  do
  {
    if ( soap )
    {
      v32 = soap->fmalloc;
      if ( v32 )
      {
        v31 = (_WORD *)v32(soap, 8);
      }
      else
      {
        v31 = malloc(0x20u);
        if ( !v31 )
        {
          soap->error = 20;
          v31 = 0;
          goto LABEL_55;
        }
        v31[7] = -16162;
        *((_QWORD *)v31 + 2) = soap->alist;
        *((_QWORD *)v31 + 3) = 16;
        soap->alist = v31 + 8;
      }
      soap->alloced = 1;
    }
    else
    {
      v31 = malloc(8u);
    }
LABEL_55:
    *v6 = v31;
    --k;
    v6 = (void **)v31;
  }
  while ( v12->level < k );
  v6 = (void **)v31;
LABEL_57:
  link = v12->link;
  v12->link = v6;
LABEL_58:
  *v6 = link;
  return v6;
}


// Address: 0xdf6400 | Name: soap_id_forward
void **__fastcall soap_id_forward(
        soap *soap,
        const char *href,
        void **p,
        size_t len,
        int st,
        int tt,
        size_t n,
        unsigned int k,
        void (*fcopy)(soap *, int, int, void *, size_t, const void *, size_t))
{
  void **v9; // rbx
  char v10; // r13
  const char *v12; // rax
  unsigned __int64 v13; // rcx
  char v14; // dl
  soap_ilist *v15; // r14
  size_t v16; // rax
  const char *v17; // rax
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r15
  size_t v20; // rcx
  soap_flist *v21; // rax
  void (__fastcall *v22)(soap *, int, int, void *, size_t, const void *, size_t); // rcx
  size_t v26; // [rsp+10h] [rbp-38h]

  v9 = p;
  if ( href )
  {
    if ( p )
    {
      v10 = *href;
      if ( *href )
      {
        v12 = href + 1;
        v13 = 0;
        v14 = *href;
        do
        {
          v13 = 65599 * v13 + v14;
          v14 = *v12++;
        }
        while ( v14 );
        v15 = soap->iht[v13 % 0x7CF];
        if ( v15 )
        {
          while ( strcmp(v15->id, href) )
          {
            v15 = v15->next;
            if ( !v15 )
              goto LABEL_9;
          }
          v20 = n;
          if ( v15->type != st || v15->level == k && v15->size != n )
          {
            strcpy(soap->id, href);
            soap->error = 26;
            return 0;
          }
        }
        else
        {
LABEL_9:
          v26 = len;
          v16 = strlen(href);
          v15 = (soap_ilist *)malloc(v16 + 64);
          v17 = href + 1;
          v18 = 0;
          do
          {
            v18 = 65599 * v18 + v10;
            v10 = *v17++;
          }
          while ( v10 );
          v19 = v18 % 0x7CF;
          strcpy(v15->id, href);
          v15->next = soap->iht[v19];
          soap->iht[v19] = v15;
          v15->type = st;
          v20 = n;
          v15->size = n;
          *(_OWORD *)&v15->flist = 0;
          *(_OWORD *)&v15->link = 0;
          v15->level = 0;
          len = v26;
        }
        if ( v20 < 8 || fcopy || *href != 35 )
        {
          v21 = (soap_flist *)malloc(0x30u);
          if ( !v21 )
          {
            soap->error = 20;
            return 0;
          }
          v21->next = v15->flist;
          v21->type = tt;
          v21->ptr = v9;
          v21->level = k;
          v21->len = len;
          v22 = soap_fcopy;
          if ( fcopy )
            v22 = fcopy;
          v21->fcopy = v22;
          v15->flist = v21;
        }
        else
        {
          *v9 = v15->copy;
          v15->copy = v9;
        }
      }
    }
  }
  return v9;
}


// Address: 0xdf6650 | Name: soap_id_enter
const char *__fastcall soap_id_enter(
        soap *soap,
        const char *id,
        const char *p,
        int t,
        size_t n,
        unsigned int k,
        const char *type,
        const char *arrayType,
        void *(*finstantiate)(soap *, int, const char *, const char *, size_t *))
{
  unsigned int v9; // r14d
  int v10; // r12d
  const char *v11; // r13
  char v12; // r12
  const char *v13; // rax
  unsigned __int64 v14; // rcx
  char v15; // dl
  soap_ilist *v16; // rbx
  size_t v17; // rax
  char *v18; // rbx
  const char *v19; // rax
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // r14
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v25; // r14
  const char *v26; // rax
  size_t v27; // rax
  int v29; // [rsp+4h] [rbp-44h]
  size_t v31; // [rsp+8h] [rbp-40h] BYREF
  unsigned int v32; // [rsp+14h] [rbp-34h]

  v9 = k;
  v10 = t;
  v11 = p;
  v31 = n;
  soap->alloced = 0;
  if ( p )
  {
    if ( !id )
      return v11;
    goto LABEL_3;
  }
  if ( !finstantiate )
  {
    if ( n )
    {
      fmalloc = soap->fmalloc;
      if ( fmalloc )
      {
        v11 = (const char *)fmalloc(soap, n);
      }
      else
      {
        v25 = (6 - (_BYTE)n) & 7;
        v26 = (const char *)malloc(n + v25 + 18);
        if ( !v26 )
        {
          soap->error = 20;
          v11 = 0;
          v9 = k;
          v10 = t;
          if ( !id )
            return v11;
          goto LABEL_3;
        }
        v11 = v26;
        v27 = n + v25 + 2;
        *(_WORD *)&v11[v27 - 2] = -16162;
        *(_QWORD *)&v11[v27] = soap->alist;
        *(_QWORD *)&v11[v27 + 8] = v27;
        soap->alist = (void *)&v11[v27];
        v9 = k;
        v10 = t;
      }
      soap->alloced = 1;
      if ( !v11 )
        goto LABEL_33;
    }
    else
    {
      v11 = soap_padding;
    }
LABEL_31:
    soap->alloced = 1;
    if ( !id )
      return v11;
    goto LABEL_3;
  }
  v11 = (const char *)finstantiate(soap, t, type, arrayType, &v31);
  if ( v11 )
    goto LABEL_31;
LABEL_33:
  v11 = 0;
  if ( !id )
    return v11;
LABEL_3:
  v29 = v10;
  v12 = *id;
  if ( *id )
  {
    v13 = id + 1;
    v14 = 0;
    v15 = *id;
    do
    {
      v14 = 65599 * v14 + v15;
      v15 = *v13++;
    }
    while ( v15 );
    v16 = soap->iht[v14 % 0x7CF];
    if ( v16 )
    {
      while ( strcmp(v16->id, id) )
      {
        v16 = v16->next;
        if ( !v16 )
          goto LABEL_19;
      }
      if ( (v16->type != v29 || v16->level == v9 && v16->size != v31) && (v16->copy || v16->flist) )
      {
        strcpy(soap->id, id);
        soap->error = 26;
        return 0;
      }
      else if ( v16->ptr )
      {
        strcpy(soap->id, id);
        soap->error = 24;
        return 0;
      }
      else
      {
        v16->size = v31;
        v16->ptr = (void *)v11;
        v16->level = v9;
      }
    }
    else
    {
LABEL_19:
      v32 = v9;
      v17 = strlen(id);
      v18 = (char *)malloc(v17 + 64);
      v19 = id + 1;
      v20 = 0;
      do
      {
        v20 = 65599 * v20 + v12;
        v12 = *v19++;
      }
      while ( v12 );
      v21 = v20 % 0x7CF;
      strcpy(v18 + 60, id);
      *(_QWORD *)v18 = soap->iht[v21];
      soap->iht[v21] = (soap_ilist *)v18;
      *((_DWORD *)v18 + 2) = v29;
      *(_OWORD *)(v18 + 24) = 0;
      *((_QWORD *)v18 + 5) = 0;
      *((_QWORD *)v18 + 2) = v31;
      *((_QWORD *)v18 + 6) = v11;
      *((_DWORD *)v18 + 14) = v32;
    }
  }
  return v11;
}


// Address: 0xdf69b0 | Name: soap_end_send
int __fastcall soap_end_send(soap *soap)
{
  soap_multipart *list; // rax
  int result; // eax
  soap_mode mode; // eax
  size_t bufidx; // rdx
  __int64 status; // rsi
  int *p_error; // r14
  size_t v8; // rdx
  soap_blist *blist; // r14
  char *ptr; // rax
  char *v11; // rsi
  char *v12; // rcx
  char *v13; // rdi
  char *v14; // rdi
  char *v15; // r15
  char *v16; // rdi
  char *v17; // r15

  list = soap->dime.list;
  if ( list )
  {
    soap->dime.last->next = *(soap_multipart **)((char *)&stru_19260.r_offset + (_QWORD)soap);
    *(unsigned __int64 *)((char *)&stru_19260.r_offset + (_QWORD)soap) = (unsigned __int64)list->next;
    list->next = 0;
    soap->dime.last = list;
  }
  if ( soap_putdime(soap) || soap_putmime(soap) )
    return soap->error;
  *(_OWORD *)&soap->dime.list = 0;
  soap->dime.last = 0;
  *(_OWORD *)&soap->mime.list = 0;
  *(unsigned __int64 *)((char *)&stru_19290.r_offset + (_QWORD)soap) = 0;
  mode = soap->mode;
  if ( (mode & 3) == 0 )
    goto LABEL_38;
  bufidx = soap->bufidx;
  if ( bufidx )
  {
    soap->bufidx = 0;
    if ( soap_flush_raw(soap, soap->buf, bufidx) )
      return soap->error;
    mode = soap->mode;
  }
  if ( (mode & 3) == 3 )
  {
    result = soap->fsend(soap, "\r\n0\r\n\r\n", 7);
    soap->error = result;
    if ( result )
      return result;
LABEL_38:
    BYTE2(soap->omode) &= ~8u;
    soap->count = 0;
    soap->part = 9;
    return 0;
  }
  if ( (mode & 3) != 2 )
    goto LABEL_38;
  if ( (mode & 0x40) != 0 )
    goto LABEL_27;
  soap->mode = mode - 1;
  status = (unsigned int)soap->status;
  if ( (int)status >= 2000 )
  {
    result = soap->fpost(
               soap,
               soap->endpoint,
               soap->host,
               soap->port,
               (char *)&stru_18990 + (_QWORD)soap,
               soap->action,
               soap->blist->size);
    goto LABEL_22;
  }
  if ( (_DWORD)status != 1000 )
  {
    result = soap->fresponse(soap, status, soap->blist->size);
LABEL_22:
    p_error = &soap->error;
    soap->error = result;
    if ( result )
      return result;
    goto LABEL_23;
  }
  p_error = &soap->error;
  result = soap->error;
  if ( result )
    return result;
LABEL_23:
  v8 = soap->bufidx;
  if ( v8 )
  {
    soap->bufidx = 0;
    if ( soap_flush_raw(soap, soap->buf, v8) )
      return *p_error;
  }
  ++soap->mode;
LABEL_27:
  blist = soap->blist;
  ptr = blist->ptr;
  if ( !ptr )
  {
LABEL_34:
    if ( blist )
    {
LABEL_35:
      v14 = blist->ptr;
      if ( v14 )
      {
        do
        {
          v15 = *(char **)v14;
          free(v14);
          v14 = v15;
        }
        while ( v15 );
      }
      soap->blist = blist->next;
      free(blist);
    }
    goto LABEL_38;
  }
  v11 = 0;
  do
  {
    v12 = v11;
    v11 = ptr;
    ptr = *(char **)ptr;
    *(_QWORD *)v11 = v12;
  }
  while ( ptr );
  blist = soap->blist;
  blist->ptr = v11;
  while ( 1 )
  {
    result = soap->fsend(soap, v11 + 16, *((_QWORD *)blist->ptr + 1));
    soap->error = result;
    blist = soap->blist;
    if ( result )
      break;
    v13 = blist->ptr;
    if ( !v13 )
      goto LABEL_35;
    blist->ptr = *(char **)v13;
    free(v13);
    blist = soap->blist;
    v11 = blist->ptr;
    if ( !v11 )
      goto LABEL_34;
  }
  if ( blist )
  {
    v16 = blist->ptr;
    if ( v16 )
    {
      do
      {
        v17 = *(char **)v16;
        free(v16);
        v16 = v17;
      }
      while ( v17 );
    }
    soap->blist = blist->next;
    free(blist);
    return soap->error;
  }
  return result;
}


// Address: 0xdf6c90 | Name: soap_putdime
int __fastcall soap_putdime(soap *soap)
{
  int result; // eax
  __int64 **v2; // r15
  const char **p_id; // rbp
  void *(*fdimereadopen)(soap *, void *, const char *, const char *, const char *); // rax
  const char **v5; // r13
  unsigned __int64 v6; // rbp
  size_t v7; // rcx
  size_t v8; // rax
  size_t v9; // rbx
  size_t v10; // rbx
  size_t v11; // r13
  char v12; // al
  char v13; // al
  char v14; // al
  void (*fdimereadclose)(soap *, void *); // rax
  void *v16; // [rsp+0h] [rbp-38h]

  result = 0;
  if ( SLOBYTE(soap->mode) < 0 )
  {
    v2 = *(__int64 ***)((char *)&stru_19260.r_offset + (_QWORD)soap);
    if ( v2 )
    {
      p_id = &soap->dime.id;
      while ( 1 )
      {
        *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) = (unsigned __int64)v2[2];
        soap->dime.id = (const char *)v2[3];
        *(__int64 (__fastcall ***)(_ns1__DiagEx *__hidden))((char *)&off_19248 + (_QWORD)soap) = (__int64 (__fastcall **)(_ns1__DiagEx *__hidden))v2[4];
        *(__int64 *)((char *)&qword_19250 + (_QWORD)soap) = (__int64)v2[5];
        *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) = 24;
        fdimereadopen = soap->fdimereadopen;
        if ( !fdimereadopen )
          goto LABEL_18;
        v16 = (void *)((__int64 (__fastcall *)(soap *, __int64 *))fdimereadopen)(soap, v2[1]);
        if ( !v16 )
          break;
        v5 = p_id;
        v6 = (unsigned __int64)v2[2];
        if ( !v6 && (soap->mode & 0x42) != 0 )
        {
          p_id = v5;
          while ( 1 )
          {
            v11 = soap->fdimeread(soap, v16, soap->tmpbuf, 1024);
            v12 = *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap);
            if ( v11 > 0x3FF )
              break;
            v13 = v12 & 0xFE;
            *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) = v13;
            if ( !*v2 )
            {
              v14 = v13 | 2;
LABEL_32:
              *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) = v14;
            }
            *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) = v11;
            if ( soap_putdimehdr(soap) )
              goto LABEL_44;
            if ( soap_send_raw(soap, soap->tmpbuf, v11) )
            {
              if ( soap->error )
                goto LABEL_44;
            }
            else if ( soap_send_raw(soap, soap_padding, -(int)v11 & 3) )
            {
              goto LABEL_44;
            }
            if ( *p_id )
            {
              *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) &= 0xEBu;
              *(_OWORD *)p_id = 0;
              p_id[2] = 0;
            }
            if ( v11 <= 0x3FF )
              goto LABEL_44;
          }
          v14 = v12 | 1;
          goto LABEL_32;
        }
        if ( !*v2 )
          *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) |= 2u;
        if ( soap_putdimehdr(soap) )
          return soap->error;
        while ( 1 )
        {
          v7 = v6;
          if ( v6 >= 0x400 )
            v7 = 1024;
          v8 = soap->fdimeread(soap, v16, soap->tmpbuf, v7);
          if ( !v8 )
            break;
          v9 = v8;
          if ( !soap_send_raw(soap, soap->tmpbuf, v8) )
          {
            v6 -= v9;
            if ( v6 )
              continue;
          }
          goto LABEL_43;
        }
        soap->error = -1;
LABEL_43:
        soap_send_raw(soap, soap_padding, -*(_DWORD *)((char *)&stru_19218.r_offset + (_QWORD)soap) & 3);
        p_id = v5;
LABEL_44:
        fdimereadclose = soap->fdimereadclose;
        if ( fdimereadclose )
          fdimereadclose(soap, v16);
LABEL_46:
        v2 = (__int64 **)*v2;
        if ( !v2 )
          return 0;
      }
      result = soap->error;
      if ( result )
        return result;
LABEL_18:
      if ( !*v2 )
        *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) |= 2u;
      if ( soap_putdimehdr(soap) )
        return soap->error;
      v10 = (size_t)v2[2];
      if ( soap_send_raw(soap, (const char *)v2[1], v10) )
      {
        if ( soap->error )
          return soap->error;
      }
      else if ( soap_send_raw(soap, soap_padding, -(int)v10 & 3) )
      {
        return soap->error;
      }
      goto LABEL_46;
    }
  }
  return result;
}


// Address: 0xdf6fa0 | Name: soap_putmime
int __fastcall soap_putmime(soap *soap)
{
  int result; // eax
  char *boundary; // rdx
  soap_multipart *first; // r14
  void *(*fmimereadopen)(soap *, void *, const char *, const char *, const char *); // rax
  __int64 v5; // rax
  void *v6; // r12
  unsigned __int64 size; // rbp
  size_t v8; // rcx
  size_t v9; // rax
  size_t v10; // rbx
  size_t v11; // rbx
  int v12; // eax
  void (*fmimereadclose)(soap *, void *); // rax

  result = 0;
  if ( (soap->mode & 0x100) != 0 )
  {
    boundary = soap->mime.boundary;
    if ( boundary )
    {
      first = soap->mime.first;
      if ( !first )
        return soap_send3(soap, "\r\n--", boundary, "--");
      while ( 1 )
      {
        fmimereadopen = soap->fmimereadopen;
        if ( fmimereadopen )
        {
          v5 = (__int64)fmimereadopen(soap, first->ptr, first->id, first->type, first->description);
          if ( v5 )
          {
            v6 = (void *)v5;
            size = first->size;
            if ( soap_putmimehdr(soap, first) )
              return soap->error;
            if ( size )
            {
              while ( 1 )
              {
                v8 = size;
                if ( size >= 0x400 )
                  v8 = 1024;
                v9 = soap->fmimeread(soap, v6, soap->tmpbuf, v8);
                if ( !v9 )
                  break;
                v10 = v9;
                if ( !soap_send_raw(soap, soap->tmpbuf, v9) )
                {
                  size -= v10;
                  if ( size )
                    continue;
                }
                goto LABEL_23;
              }
              soap->error = -1;
            }
            else if ( (soap->mode & 0x42) != 0 )
            {
              do
              {
                v11 = soap->fmimeread(soap, v6, soap->tmpbuf, 1024);
                v12 = soap_send_raw(soap, soap->tmpbuf, v11);
              }
              while ( v11 && !v12 );
            }
LABEL_23:
            fmimereadclose = soap->fmimereadclose;
            if ( fmimereadclose )
              fmimereadclose(soap, v6);
            goto LABEL_25;
          }
          result = soap->error;
          if ( result )
            return result;
        }
        if ( soap_putmimehdr(soap, first) || soap_send_raw(soap, first->ptr, first->size) )
          return soap->error;
LABEL_25:
        first = first->next;
        if ( !first )
        {
          boundary = soap->mime.boundary;
          return soap_send3(soap, "\r\n--", boundary, "--");
        }
      }
    }
  }
  return result;
}


// Address: 0xdf71a0 | Name: soap_end_recv
int __fastcall soap_end_recv(soap *soap)
{
  soap_mode mode; // eax
  __int128 v2; // xmm0
  soap_multipart *first; // r12
  soap_xlist **p_xlist; // r15
  const char *id; // rdx
  const char **v6; // rbx
  soap_xlist **v7; // r13
  const char *options; // rax
  soap_wchar ahead; // eax
  size_t bufidx; // rax
  int (*fdisconnect)(soap *); // rax
  int result; // eax

  soap->part = 9;
  mode = soap->mode;
  if ( (mode & 0x80u) != 0 )
  {
    if ( soap_getdime(soap) )
    {
      *(_OWORD *)((char *)&stru_19260.r_offset + (_QWORD)soap) = 0;
      return soap->error;
    }
    mode = soap->mode;
  }
  *(__int64 (__fastcall **)(_ns1__DiagEx *__hidden))((char *)&off_19258 + (_QWORD)soap) = *(__int64 (__fastcall **)(_ns1__DiagEx *__hidden))((char *)&stru_19260.r_offset + (_QWORD)soap);
  v2 = 0;
  *(_OWORD *)((char *)&stru_19260.r_offset + (_QWORD)soap) = 0;
  if ( (mode & 0x100) == 0 )
    goto LABEL_3;
  if ( (mode & 0x10000000) != 0 )
  {
    soap_resolve(soap);
    return 0;
  }
  while ( soap_get_mime_attachment(soap, 0) )
    ;
  result = soap->error;
  v2 = 0;
  if ( !result )
  {
LABEL_3:
    first = soap->mime.first;
    soap->mime.list = first;
    soap->mime.boundary = 0;
    p_xlist = &soap->xlist;
    *(_OWORD *)&soap->mime.first = v2;
    if ( soap->xlist )
    {
      while ( first )
      {
        id = first->id;
        if ( id )
        {
          v6 = (const char **)*p_xlist;
          if ( *p_xlist )
          {
            v7 = &soap->xlist;
            while ( 1 )
            {
              if ( soap_match_cid(soap, v6[3], id) )
              {
                v7 = (soap_xlist **)*v7;
              }
              else
              {
                *v7 = (soap_xlist *)*v6;
                *(_QWORD *)v6[1] = first->ptr;
                *(_DWORD *)v6[2] = first->size;
                *(_QWORD *)v6[4] = first->type;
                options = first->options;
                if ( !options )
                  options = first->description;
                *(_QWORD *)v6[5] = options;
                free(v6);
              }
              v6 = (const char **)*v7;
              if ( !*v7 )
                break;
              id = first->id;
            }
          }
        }
        first = first->next;
      }
    }
    if ( (soap->mode & 3) == 3 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          ahead = soap->ahead;
          if ( !ahead )
            break;
          if ( ahead == -1 )
            goto LABEL_28;
          soap->ahead = 0;
        }
        bufidx = soap->bufidx;
        if ( bufidx >= soap->buflen )
        {
          if ( soap_recv(soap) )
            break;
          bufidx = soap->bufidx;
        }
        soap->bufidx = bufidx + 1;
      }
    }
LABEL_28:
    fdisconnect = soap->fdisconnect;
    if ( !fdisconnect || (result = fdisconnect(soap), (soap->error = result) == 0) )
    {
      if ( soap_resolve(soap) )
        return soap->error;
      if ( *p_xlist )
      {
        if ( (soap->mode & 0x200) != 0 )
        {
          soap->error = 37;
          return 37;
        }
        else
        {
          soap->error = 33;
          return 33;
        }
      }
      soap_free_temp(soap);
      return 0;
    }
  }
  return result;
}


// Address: 0xdf7410 | Name: soap_getdime
int __fastcall soap_getdime(soap *soap)
{
  size_t *p_buflen; // rbp
  size_t *p_bufidx; // r13
  soap_wchar *p_ahead; // r12
  size_t bufidx; // rax
  soap_wchar ahead; // ecx
  signed __int64 v6; // rbx
  int *p_error; // r15
  int error; // ecx
  __int64 v9; // rbx
  __int64 v10; // rbx
  size_t v11; // rax
  void *(*fdimewriteopen)(soap *, const char *, const char *, const char *); // rax
  char *v14; // rax
  __int64 v15; // r14
  size_t v16; // rbp
  size_t v17; // rax
  size_t v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  size_t v21; // rax
  void (*fdimewriteclose)(soap *, void *); // rax
  __int64 v23; // rbx
  char *v24; // r14
  void *(*fmalloc)(soap *, size_t); // rax
  int v26; // eax
  __int64 v27; // rbx
  char *v28; // rax
  __int64 v29; // r14
  char *v30; // rax
  char *v31; // rbx
  soap_blist *blist; // rax
  __int64 v33; // rbp
  size_t v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rbx
  __int64 v37; // rbx
  size_t v38; // rax
  __int64 v39; // rbp
  char *v40; // rax
  __int64 v41; // rax
  __int64 i; // rbp
  size_t v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rbx
  size_t v46; // rax
  int *v47; // rcx
  char *ptr; // rbx
  __int64 v49; // rbp
  void *(*v50)(soap *, size_t); // rax
  unsigned __int64 v51; // r14
  _WORD *v52; // rax
  soap_multipart *last; // rax
  __m128i v54; // xmm0
  const char *v55; // rdx
  const char **v56; // rbx
  soap_xlist **v57; // rbp
  __int64 v58; // rax
  soap_blist *v59; // rax
  unsigned __int64 size; // rcx
  char *v61; // rax
  int *v62; // [rsp+8h] [rbp-60h]
  size_t *v63; // [rsp+10h] [rbp-58h]
  soap_xlist **p_xlist; // [rsp+18h] [rbp-50h]
  __m128i v65; // [rsp+20h] [rbp-48h] BYREF
  __int64 v66; // [rsp+30h] [rbp-38h]

  if ( (*((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) & 1) != 0 )
  {
    p_ahead = &soap->ahead;
    p_bufidx = &soap->bufidx;
    p_buflen = &soap->buflen;
    do
    {
      if ( soap_getdimehdr(soap) )
        return soap->error;
      v9 = *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap);
      if ( v9 > 0 )
      {
        v10 = v9 + 1;
        do
        {
          if ( *p_ahead )
          {
            if ( *p_ahead == -1 )
              goto LABEL_32;
            *p_ahead = 0;
          }
          else
          {
            v11 = *p_bufidx;
            if ( *p_bufidx >= *p_buflen )
            {
              if ( soap_recv(soap) )
              {
LABEL_32:
                soap->error = -1;
                return -1;
              }
              v11 = *p_bufidx;
            }
            *p_bufidx = v11 + 1;
          }
          --v10;
        }
        while ( v10 > 1 );
      }
    }
    while ( (*((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) & 1) != 0 );
  }
  else
  {
    p_buflen = &soap->buflen;
    p_bufidx = &soap->bufidx;
    p_ahead = &soap->ahead;
  }
  bufidx = soap->bufidx;
  ahead = soap->ahead;
  v6 = ((*(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) + 3) & 0xFFFFFFFFFFFFFFFCLL)
     + soap->buflen
     - soap->count
     - bufidx
     - ((ahead == 0)
      - 1LL);
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      if ( ahead )
      {
        if ( ahead == -1 )
          goto LABEL_32;
        *p_ahead = 0;
        if ( v6 < 2 )
          break;
      }
      else
      {
        if ( bufidx >= *p_buflen )
        {
          if ( soap_recv(soap) )
            goto LABEL_32;
          bufidx = *p_bufidx;
        }
        *p_bufidx = ++bufidx;
        if ( v6 < 2 )
          break;
      }
      --v6;
      ahead = *p_ahead;
    }
  }
  if ( soap_getdimehdr(soap) )
  {
    p_error = &soap->error;
    goto LABEL_16;
  }
  v62 = &soap->error;
  p_xlist = &soap->xlist;
  v63 = p_buflen;
LABEL_36:
  fdimewriteopen = soap->fdimewriteopen;
  if ( fdimewriteopen )
  {
    v14 = (char *)fdimewriteopen(
                    soap,
                    soap->dime.id,
                    *(const char **)((char *)&off_19248 + (_QWORD)soap),
                    *(const char **)((char *)&qword_19250 + (_QWORD)soap));
    soap->dime.ptr = v14;
    if ( v14 )
    {
      v65 = _mm_loadu_si128((const __m128i *)&soap->dime.id);
      v15 = *(__int64 *)((char *)&qword_19250 + (_QWORD)soap);
      do
      {
        v16 = *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap);
        while ( 1 )
        {
          v17 = soap->bufidx;
          v18 = soap->buflen - v17;
          if ( v16 < v18 )
            v18 = v16;
          v19 = soap->fdimewrite(soap, soap->dime.ptr, &soap->buf[v17], v18);
          soap->error = v19;
          if ( v19 )
            break;
          v16 -= v18;
          if ( !v16 )
          {
            *p_bufidx += v18;
            break;
          }
          if ( soap_recv(soap) )
          {
LABEL_60:
            *v62 = -1;
            goto LABEL_61;
          }
        }
        if ( (-*(_DWORD *)((char *)&stru_19218.r_offset + (_QWORD)soap) & 3LL) != 0 )
        {
          v20 = (-*(_DWORD *)((char *)&stru_19218.r_offset + (_QWORD)soap) & 3LL) + 1;
          do
          {
            if ( *p_ahead )
            {
              if ( *p_ahead == -1 )
                goto LABEL_60;
              *p_ahead = 0;
            }
            else
            {
              v21 = *p_bufidx;
              if ( *p_bufidx >= *v63 )
              {
                if ( soap_recv(soap) )
                  goto LABEL_60;
                v21 = *p_bufidx;
              }
              *p_bufidx = v21 + 1;
            }
            --v20;
          }
          while ( v20 > 1 );
        }
      }
      while ( (*((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) & 1) != 0 && !soap_getdimehdr(soap) );
LABEL_61:
      fdimewriteclose = soap->fdimewriteclose;
      if ( fdimewriteclose )
        fdimewriteclose(soap, soap->dime.ptr);
      *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) = 0;
      *(__m128i *)&soap->dime.id = _mm_load_si128(&v65);
      *(__int64 *)((char *)&qword_19250 + (_QWORD)soap) = v15;
      goto LABEL_119;
    }
    error = *v62;
    if ( *v62 )
      return error;
  }
  if ( (*((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) & 1) == 0 )
  {
    v23 = *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap);
    if ( !v23 )
    {
      v24 = 0;
LABEL_118:
      soap->dime.ptr = v24;
      goto LABEL_119;
    }
    v24 = (char *)soap_padding;
    if ( v23 != -1 )
    {
      fmalloc = soap->fmalloc;
      if ( fmalloc )
      {
        v24 = (char *)fmalloc(soap, v23 + 1);
        soap->alloced = 1;
        if ( !v24 )
        {
          v26 = 20;
LABEL_115:
          v24 = 0;
LABEL_116:
          v47 = &soap->error;
LABEL_117:
          *v47 = v26;
          goto LABEL_118;
        }
      }
      else
      {
        v39 = (5 - (_BYTE)v23) & 7;
        v40 = (char *)malloc(v23 + v39 + 19);
        if ( !v40 )
        {
          v47 = &soap->error;
          *v62 = 20;
          v26 = 20;
          v24 = 0;
          goto LABEL_117;
        }
        v24 = v40;
        v41 = v23 + v39 + 3;
        *(_WORD *)&v24[v41 - 2] = -16162;
        *(_QWORD *)&v24[v41] = soap->alist;
        *(_QWORD *)&v24[v41 + 8] = v41;
        soap->alist = &v24[v41];
        soap->alloced = 1;
      }
    }
    for ( i = 0; i != v23; ++i )
    {
      v43 = *p_bufidx;
      if ( *p_bufidx >= *v63 )
      {
        if ( soap_recv(soap) )
        {
LABEL_114:
          v26 = -1;
          goto LABEL_115;
        }
        v43 = *p_bufidx;
      }
      soap->bufidx = v43 + 1;
      v24[i] = soap->buf[v43];
    }
    v24[i] = 0;
    v44 = -(int)v23 & 3LL;
    if ( v44 )
    {
      v45 = v44 + 1;
      do
      {
        v26 = *p_ahead;
        if ( *p_ahead )
        {
          if ( v26 == -1 )
            goto LABEL_115;
          *p_ahead = 0;
        }
        else
        {
          v46 = *p_bufidx;
          if ( *p_bufidx >= *v63 )
          {
            if ( soap_recv(soap) )
              goto LABEL_114;
            v46 = *p_bufidx;
          }
          *p_bufidx = v46 + 1;
        }
        --v45;
      }
      while ( v45 > 1 );
    }
    v26 = 0;
    goto LABEL_116;
  }
  v65 = _mm_loadu_si128((const __m128i *)&soap->dime.id);
  v27 = *(__int64 *)((char *)&qword_19250 + (_QWORD)soap);
  v28 = (char *)malloc(0x18u);
  error = 20;
  if ( !v28 )
    return error;
  v66 = v27;
  *(_QWORD *)v28 = soap->blist;
  *(_OWORD *)(v28 + 8) = 0;
  soap->blist = (soap_blist *)v28;
  while ( 1 )
  {
    v29 = *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap);
    v30 = (char *)malloc(v29 + 16);
    if ( !v30 )
      goto LABEL_149;
    v31 = v30;
    blist = soap->blist;
    *(_QWORD *)v31 = blist->ptr;
    *((_QWORD *)v31 + 1) = v29;
    blist->ptr = v31;
    blist->size += v29;
    if ( v29 )
      break;
    LODWORD(v35) = 0;
LABEL_82:
    v36 = -(int)v35 & 3LL;
    if ( v36 )
    {
      v37 = v36 + 1;
      do
      {
        if ( *p_ahead )
        {
          if ( *p_ahead == -1 )
            goto LABEL_146;
          *p_ahead = 0;
        }
        else
        {
          v38 = *p_bufidx;
          if ( *p_bufidx >= *p_buflen )
          {
            if ( soap_recv(soap) )
              goto LABEL_146;
            v38 = *p_bufidx;
          }
          *p_bufidx = v38 + 1;
        }
        --v37;
      }
      while ( v37 > 1 );
    }
    if ( (*((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) & 1) == 0 )
    {
      v59 = soap->blist;
      size = v59->size;
      v59->size = size + 1;
      *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) = size;
      v61 = soap_save_block(soap, 0, 0);
      soap->dime.ptr = v61;
      if ( !v61 )
        return *v62;
      v61[*(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap)] = 0;
      *(__m128i *)&soap->dime.id = _mm_load_si128(&v65);
      *(__int64 *)((char *)&qword_19250 + (_QWORD)soap) = v66;
LABEL_119:
      ptr = soap->dime.ptr;
      v49 = *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap);
      v50 = soap->fmalloc;
      if ( v50 )
      {
        v51 = (__int64)v50(soap, 72);
        soap->alloced = 1;
        if ( !v51 )
          goto LABEL_129;
        goto LABEL_124;
      }
      v52 = malloc(0x60u);
      if ( v52 )
      {
        v51 = (unsigned __int64)v52;
        v52[39] = -16162;
        *((_QWORD *)v52 + 10) = soap->alist;
        *((_QWORD *)v52 + 11) = 80;
        soap->alist = v52 + 40;
        soap->alloced = 1;
LABEL_124:
        *(_QWORD *)v51 = 0;
        *(_QWORD *)(v51 + 8) = ptr;
        *(_QWORD *)(v51 + 16) = v49;
        *(_OWORD *)(v51 + 36) = 0;
        *(_OWORD *)(v51 + 24) = 0;
        *(_OWORD *)(v51 + 56) = 0;
        if ( !*(unsigned __int64 *)((char *)&stru_19260.r_offset + (_QWORD)soap) )
          *(unsigned __int64 *)((char *)&stru_19260.r_offset + (_QWORD)soap) = v51;
        last = soap->dime.last;
        if ( last )
          last->next = (soap_multipart *)v51;
        soap->dime.last = (soap_multipart *)v51;
LABEL_129:
        if ( v51 )
        {
          v54 = _mm_loadu_si128((const __m128i *)&soap->dime.id);
          *(__m128i *)(v51 + 24) = v54;
          *(_QWORD *)(v51 + 40) = *(__int64 *)((char *)&qword_19250 + (_QWORD)soap);
          error = soap->error;
          if ( error )
            return error;
          v55 = (const char *)v54.m128i_i64[0];
          if ( v54.m128i_i64[0] )
          {
            v56 = (const char **)*p_xlist;
            if ( *p_xlist )
            {
              v57 = &soap->xlist;
              while ( 1 )
              {
                if ( soap_match_cid(soap, v56[3], v55) )
                {
                  v57 = (soap_xlist **)*v57;
                }
                else
                {
                  *v57 = (soap_xlist *)*v56;
                  *(_QWORD *)v56[1] = *(_QWORD *)(v51 + 8);
                  *(_DWORD *)v56[2] = *(_DWORD *)(v51 + 16);
                  *(_QWORD *)v56[4] = *(_QWORD *)(v51 + 32);
                  v58 = *(_QWORD *)(v51 + 40);
                  if ( !v58 )
                    v58 = *(_QWORD *)(v51 + 64);
                  *(_QWORD *)v56[5] = v58;
                  free(v56);
                }
                v56 = (const char **)*v57;
                if ( !*v57 )
                  break;
                v55 = *(const char **)(v51 + 24);
              }
            }
          }
          p_buflen = v63;
          if ( soap_getdimehdr(soap) )
          {
            p_error = &soap->error;
LABEL_16:
            error = *p_error;
            if ( *p_error == 35 )
            {
              *p_error = 0;
              return 0;
            }
            return error;
          }
          goto LABEL_36;
        }
      }
      else
      {
        *v62 = 20;
      }
LABEL_149:
      *v62 = 20;
      return 20;
    }
    if ( soap_getdimehdr(soap) )
      return *v62;
  }
  v33 = 0;
  while ( 1 )
  {
    v34 = *p_bufidx;
    if ( *p_bufidx >= *v63 )
      break;
LABEL_79:
    soap->bufidx = v34 + 1;
    v31[v33++ + 16] = soap->buf[v34];
    if ( v29 == v33 )
    {
      v35 = *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap);
      p_buflen = v63;
      goto LABEL_82;
    }
  }
  if ( !soap_recv(soap) )
  {
    v34 = *p_bufidx;
    goto LABEL_79;
  }
LABEL_146:
  *v62 = -1;
  return -1;
}


// Address: 0xdf7d00 | Name: soap_getmime
int __fastcall soap_getmime(soap *soap)
{
  while ( soap_get_mime_attachment(soap, 0) )
    ;
  return soap->error;
}


// Address: 0xdf7d30 | Name: soap_open_logfile
void __fastcall soap_open_logfile(soap *soap, int i)
{
  __int64 v3; // rbx
  const char *v4; // rdi
  const char *v5; // rsi

  v3 = i;
  v4 = soap->logfile[i];
  if ( v4 )
  {
    v5 = "a";
    if ( (int)v3 < 2 )
      v5 = "ab";
    soap->fdebug[v3] = fopen(v4, v5);
  }
}


// Address: 0xdf7d80 | Name: soap_copy
soap *__fastcall soap_copy(const soap *soap)
{
  soap *v1; // rax

  v1 = (soap *)malloc((size_t)&stru_1B7C8);
  return soap_copy_context(v1, soap);
}


// Address: 0xdf7da0 | Name: soap_copy_context
soap *__fastcall soap_copy_context(soap *copy, const soap *soap)
{
  soap *v2; // r14
  soap_plugin *plugins; // r12
  soap_plugin **p_plugins; // r13
  soap_plugin *v5; // rbp
  soap_plugin *v6; // rax
  soap_plugin *v7; // rbx
  __int128 v8; // xmm0
  int (*fcopy)(soap *, soap_plugin *, soap_plugin *); // rax

  if ( !soap )
    return 0;
  v2 = 0;
  if ( copy && (unsigned __int16)(*(_DWORD *)&soap->state - 1) <= 1u )
  {
    memcpy(copy, soap, (size_t)&stru_1B7C8);
    copy->state = 2;
    copy->error = 0;
    copy->attributes = 0;
    copy->action = 0;
    copy->cookies = 0;
    memset(&copy->local_namespaces, 0, 0x5EAAu);
    *(_OWORD *)&copy->header = 0;
    *(_OWORD *)&copy->plugins = 0;
    copy->passwd = 0;
    *(_OWORD *)&copy->labbuf = 0;
    copy->labidx = 0;
    plugins = soap->plugins;
    if ( plugins )
    {
      p_plugins = &copy->plugins;
      v2 = 0;
      v5 = 0;
      while ( 1 )
      {
        v6 = (soap_plugin *)malloc(0x28u);
        if ( !v6 )
          break;
        v7 = v6;
        v6->fdelete = plugins->fdelete;
        v8 = *(_OWORD *)&plugins->next;
        *(_OWORD *)&v6->data = *(_OWORD *)&plugins->data;
        *(_OWORD *)&v6->next = v8;
        fcopy = plugins->fcopy;
        if ( fcopy )
        {
          if ( fcopy(copy, v7, plugins) )
          {
            free(v7);
            return 0;
          }
          v5 = *p_plugins;
        }
        v7->next = v5;
        *p_plugins = v7;
        plugins = plugins->next;
        v5 = v7;
        if ( !plugins )
          return copy;
      }
    }
    else
    {
      return copy;
    }
  }
  return v2;
}


// Address: 0xdf7f00 | Name: soap_copy_stream
void __fastcall soap_copy_stream(soap *copy, soap *soap)
{
  copy->mode = soap->mode;
  copy->imode = soap->imode;
  copy->omode = soap->omode;
  copy->socket = soap->socket;
  copy->recv_timeout = soap->recv_timeout;
  copy->send_timeout = soap->send_timeout;
  *(_OWORD *)&copy->os = *(_OWORD *)&soap->os;
  copy->sendfd = soap->sendfd;
  copy->recvfd = soap->recvfd;
  *(_OWORD *)&copy->bufidx = *(_OWORD *)&soap->bufidx;
  copy->ahead = soap->ahead;
  copy->cdata = soap->cdata;
  *(_OWORD *)&copy->chunksize = *(_OWORD *)&soap->chunksize;
  copy->keep_alive = soap->keep_alive;
  copy->tcp_keep_alive = soap->tcp_keep_alive;
  *(_OWORD *)((char *)&stru_191B8.r_offset + (_QWORD)copy) = *(_OWORD *)((char *)&stru_191B8.r_offset + (_QWORD)soap);
  copy->peer = soap->peer;
  copy->peerlen = soap->peerlen;
  memcpy(copy->buf, soap->buf, sizeof(copy->buf));
}


// Address: 0xdf7ff0 | Name: soap_init
void __fastcall soap_init(soap *soap)
{
  soap->state = 1;
  *(_QWORD *)&soap->imode = 0;
  *(_QWORD *)&soap->version = 0;
  *(_OWORD *)&soap->userid = 0;
  *(_OWORD *)&soap->user = 0;
  soap->fpost = http_post;
  *(__m128i *)&soap->fget = _mm_unpacklo_epi64((__m128i)(unsigned __int64)http_get, (__m128i)(unsigned __int64)http_put);
  *(__m128i *)&soap->fdel = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)http_del,
                              (__m128i)(unsigned __int64)http_head);
  soap->fform = 0;
  soap->fposthdr = http_post_header;
  soap->fresponse = http_response;
  soap->fparse = http_parse;
  soap->fparsehdr = http_parse_header;
  soap->fheader = 0;
  *(_OWORD *)&soap->fconnect = 0;
  soap->fresolve = tcp_gethost;
  soap->faccept = tcp_accept;
  soap->fopen = tcp_connect;
  soap->fclose = tcp_disconnect;
  soap->fclosesocket = tcp_closesocket;
  soap->fshutdownsocket = tcp_shutdownsocket;
  soap->fsend = fsend;
  soap->frecv = frecv;
  soap->fpoll = soap_poll;
  *(_OWORD *)&soap->fseterror = 0;
  soap->fserveloop = 0;
  soap->fplugin = fplugin;
  *(_OWORD *)&soap->fmimewriteclose = 0;
  *(_OWORD *)&soap->fmimewriteopen = 0;
  *(_OWORD *)&soap->fdimewrite = 0;
  *(_OWORD *)&soap->fdimewriteclose = 0;
  *(_OWORD *)&soap->fdimewriteopen = 0;
  *(_OWORD *)&soap->fpreparefinal = 0;
  *(_OWORD *)&soap->fpreparesend = 0;
  *(_OWORD *)&soap->fmalloc = 0;
  soap->fmimewrite = 0;
  *(__m128i *)&soap->float_format = _mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)"%.9G",
                                      (__m128i)(unsigned __int64)"%.17lG");
  *(__m128i *)&soap->dime_id_format = _mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)"cid:id%d",
                                        (__m128i)(unsigned __int64)"1.1");
  soap->proxy_http_version = "1.0";
  soap->http_content = 0;
  soap->actor = 0;
  *(_OWORD *)&soap->keep_alive = 0;
  soap->max_keep_alive = 100;
  soap->ip = 0;
  *(_OWORD *)&soap->socket_flags = 0;
  *(_OWORD *)&soap->recv_timeout = 0;
  *(_OWORD *)&soap->labbuf = 0;
  soap->labidx = 0;
  soap->encodingStyle = soap_padding;
  soap->namespaces = namespaces;
  soap->attributes = 0;
  *(_OWORD *)&soap->blist = 0;
  *(_OWORD *)&soap->local_namespaces = 0;
  soap->alist = 0;
  *(_OWORD *)&soap->header = 0;
  soap->master = -1;
  soap->socket = -1;
  soap->dom = 0;
  soap->recvfd = 0;
  *(_OWORD *)&soap->os = 0;
  *(_OWORD *)&soap->mime.first = 0;
  *(_OWORD *)((char *)&stru_19278.r_offset + (_QWORD)soap) = 0;
  *(_OWORD *)&soap->dime.last = 0;
  *(_OWORD *)((char *)&off_19258 + (_QWORD)soap) = 0;
  soap->xlist = 0;
  soap->sendfd = 1;
  soap->host[0] = 0;
  soap->port = 0;
  soap->action = 0;
  *(unsigned __int64 *)((char *)&stru_191D0.r_offset + (_QWORD)soap) = 0;
  soap->proxy_port = 8080;
  *(_OWORD *)&soap->authrealm = 0;
  *(_OWORD *)&soap->proxy_userid = 0;
  *(_OWORD *)&soap->cookies = 0;
  *(_OWORD *)((char *)&stru_1B2D0.r_offset + (_QWORD)soap) = 0;
  soap->cookie_path = 0;
  soap->cookie_max = 32;
  *(_OWORD *)&soap->bufidx = 0;
  soap->keep_alive = 0;
  soap->position = 0;
  soap->mode = 0;
  *(unsigned __int64 *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 0;
  memset(soap->iht, 0, 0x5E82u);
  *(_DWORD *)&soap->part = 9;
  soap->cdata = 0;
  soap->error = 0;
  soap->peeked = 0;
  soap->ahead = 0;
  soap->idnum = 0;
  soap->level = 0;
  soap->endpoint[0] = 0;
  *(_OWORD *)&soap->count = 0;
  *(_OWORD *)&soap->dime.chunksize = 0;
  soap_free_temp(soap);
}


// Address: 0xdf8400 | Name: soap_begin
void __fastcall soap_begin(soap *soap)
{
  if ( !soap->keep_alive )
    *(_OWORD *)&soap->bufidx = 0;
  soap->keep_alive = ((unsigned int)(soap->imode | soap->omode) >> 4) & 1;
  soap->position = 0;
  soap->mode = 0;
  *(unsigned __int64 *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 0;
  *(_DWORD *)&soap->part = 9;
  soap->cdata = 0;
  soap->error = 0;
  soap->peeked = 0;
  soap->ahead = 0;
  soap->idnum = 0;
  soap->level = 0;
  soap->endpoint[0] = 0;
  *(_OWORD *)&soap->count = 0;
  *(_OWORD *)&soap->dime.chunksize = 0;
  soap_free_temp(soap);
}


// Address: 0xdf84b0 | Name: soap_init1
void __fastcall soap_init1(soap *soap, soap_mode mode)
{
  soap_init(soap);
  soap->imode = mode;
  soap->omode = mode;
  soap->mode = mode;
}


// Address: 0xdf84d0 | Name: soap_end
void __fastcall soap_end(soap *soap)
{
  void **alist; // rdi
  soap_clist *clist; // rdi
  soap_clist *next; // rbx
  int error; // r14d
  int v6; // ecx
  int (*fclose)(soap *); // rax
  int v8; // eax

  if ( soap && (unsigned __int16)(*(_DWORD *)&soap->state - 1) <= 1u )
  {
    soap_free_temp(soap);
    if ( (unsigned __int16)(*(_DWORD *)&soap->state - 1) <= 1u )
    {
      while ( 1 )
      {
        alist = (void **)soap->alist;
        if ( !alist )
          break;
        if ( *((unsigned __int16 *)alist - 1) != 49374 )
        {
          soap->error = 21;
          goto LABEL_10;
        }
        soap->alist = *alist;
        free((void *)((char *)alist - (_BYTE *)alist[1]));
      }
      soap->http_content = 0;
      *(_OWORD *)&soap->header = 0;
      *(_OWORD *)&soap->userid = 0;
      *(_OWORD *)&soap->action = 0;
      BYTE1(soap->omode) &= ~1u;
      *(_OWORD *)&soap->mime.boundary = 0;
      *(_OWORD *)&soap->mime.first = 0;
    }
LABEL_10:
    clist = soap->clist;
    if ( clist )
    {
      do
      {
        next = clist->next;
        free(clist);
        soap->clist = next;
        clist = next;
      }
      while ( next );
    }
    error = soap->error;
    if ( (unsigned int)(error + 1) > 0x1F || (v6 = -1610612735, !_bittest(&v6, error + 1)) )
    {
      if ( soap->keep_alive )
        goto LABEL_18;
    }
    fclose = soap->fclose;
    if ( !fclose || (v8 = fclose(soap), (soap->error = v8) == 0) )
    {
      soap->keep_alive = 0;
LABEL_18:
      soap->error = error;
    }
  }
}


// Address: 0xdf8610 | Name: soap_set_namespaces
int __fastcall soap_set_namespaces(soap *soap, const Namespace *p)
{
  Namespace *local_namespaces; // r14
  __int64 v4; // rbx
  bool v5; // zf
  Namespace *v6; // rax
  Namespace *v7; // r12
  const char *ns; // rdi
  soap_nlist *nlist; // rax
  soap_nlist *next; // rcx
  soap_nlist *v11; // rbx
  __int16 index; // ax
  __int64 v13; // rax
  const char *out; // rdx
  soap_nlist *v15; // rbp
  char **p_out; // rbx
  unsigned int level; // [rsp+0h] [rbp-34h]

  local_namespaces = soap->local_namespaces;
  level = soap->level;
  soap->namespaces = p;
  soap->local_namespaces = 0;
  if ( p )
  {
    if ( p->id )
    {
      v4 = 1;
      do
        v5 = p[v4++].id == 0;
      while ( !v5 );
    }
    else
    {
      v4 = 1;
    }
    v6 = (Namespace *)malloc(v4 * 32);
    if ( v6 )
    {
      v7 = v6;
      memcpy(v6, p, v4 * 32);
      ns = v7->ns;
      if ( ns )
        soap->version = 2 - (strcmp(ns, "http://schemas.xmlsoap.org/soap/envelope/") == 0);
      soap->local_namespaces = v7;
    }
  }
  nlist = soap->nlist;
  soap->nlist = 0;
  if ( nlist )
  {
    next = nlist->next;
    nlist->next = 0;
    if ( next )
    {
      do
      {
        v11 = next;
        next = next->next;
        v11->next = nlist;
        nlist = v11;
      }
      while ( next );
    }
    else
    {
      v11 = nlist;
    }
    while ( 1 )
    {
      soap->level = v11->level;
      out = v11->ns;
      if ( out
        || local_namespaces
        && (index = v11->index, index >= 0)
        && ((v13 = index, (out = local_namespaces[v13].out) != 0) || (out = local_namespaces[v13].ns) != 0) )
      {
        if ( soap_push_namespace(soap, v11->id, out) )
          return soap->error;
      }
      v15 = v11->next;
      free(v11);
      v11 = v15;
      if ( !v15 )
        goto LABEL_24;
    }
  }
  else
  {
LABEL_24:
    if ( local_namespaces )
    {
      if ( local_namespaces->id )
      {
        p_out = &local_namespaces->out;
        do
        {
          if ( *p_out )
          {
            free(*p_out);
            *p_out = 0;
          }
          v5 = p_out[1] == 0;
          p_out += 4;
        }
        while ( !v5 );
      }
      free(local_namespaces);
    }
    soap->level = level;
    return 0;
  }
}


// Address: 0xdf87d0 | Name: soap_strsearch
const char *__fastcall soap_strsearch(const char *big, const char *little)
{
  const char *v2; // rbx
  size_t v3; // rax
  size_t v4; // r15
  char *v5; // rax

  v2 = big;
  v3 = strlen(little);
  if ( !big )
    return 0;
  v4 = v3;
  while ( strncmp(v2, little, v4) || (v2[v4] | 0x20) != 0x20 )
  {
    v5 = strchr(v2, 32);
    v2 = v5 + 1;
    if ( !v5 )
      return 0;
  }
  return v2;
}


// Address: 0xdf8830 | Name: soap_lookup_ns
soap_nlist *__fastcall soap_lookup_ns(soap *soap, const char *tag, size_t n)
{
  soap_nlist *nlist; // rbx

  nlist = soap->nlist;
  if ( !nlist )
    return 0;
  while ( strncmp(nlist->id, tag, n) || nlist->id[n] )
  {
    nlist = nlist->next;
    if ( !nlist )
      return 0;
  }
  return nlist;
}


// Address: 0xdf8880 | Name: soap_element
int __fastcall soap_element(soap *soap, const char *tag, int id, const char *type)
{
  unsigned int v6; // eax
  short ns; // cx
  soap_mode mode; // edx
  size_t v9; // rdx
  const char *v10; // rbp
  size_t v11; // rax
  int result; // eax
  size_t v13; // rax
  char *v14; // rax
  char *v15; // rax
  __int64 v16; // rbp
  size_t v17; // rax
  bool v18; // cc
  const char *actor; // rdx
  const char *v20; // rsi
  const char *v21; // rdx
  const char *encodingStyle; // rdx
  Namespace *v23; // rax
  Namespace *local_namespaces; // rbp
  const char *v25; // rdx
  const char **p_ns; // rbp
  const char *v27; // rdx

  v6 = soap->level + 1;
  soap->level = v6;
  ns = soap->ns;
  mode = soap->mode;
  if ( ns )
  {
    if ( (mode & 0x2000) != 0 )
    {
      if ( ns == 1 )
      {
        v9 = 10;
        if ( v6 < 0xA )
          v9 = v6;
        if ( soap_send_raw(soap, "\n\t\t\t\t\t\t\t\t\t", v9) )
          return soap->error;
      }
      soap->body = 1;
    }
  }
  else if ( (mode & 0x4000) == 0 )
  {
    v10 = "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n";
    if ( *(unsigned __int64 *)((char *)&stru_191A0.r_offset + (_QWORD)soap) )
      v10 = *(const char **)((char *)&stru_191A0.r_offset + (_QWORD)soap);
    v11 = strlen(v10);
    if ( soap_send_raw(soap, v10, v11) )
      return soap->error;
  }
  if ( soap_send_raw(soap, "<", 1u) )
    return soap->error;
  if ( tag )
  {
    v13 = strlen(tag);
    if ( soap_send_raw(soap, tag, v13) )
      return soap->error;
  }
  if ( !soap->ns )
  {
    local_namespaces = soap->local_namespaces;
    if ( local_namespaces )
    {
      v25 = local_namespaces->id;
      if ( local_namespaces->id )
      {
        p_ns = &local_namespaces->ns;
        do
        {
          if ( *v25 && (p_ns[2] || *p_ns) )
          {
            sprintf(soap->tmpbuf, "xmlns:%s", v25);
            v27 = p_ns[2];
            if ( !v27 )
              v27 = *p_ns;
            if ( soap_attribute(soap, soap->tmpbuf, v27) )
              return soap->error;
          }
          v25 = p_ns[3];
          p_ns += 4;
        }
        while ( v25 );
      }
    }
  }
  soap->ns = 1;
  if ( (soap->mode & 0x4000) != 0 )
  {
    v14 = strchr(tag, 58);
    if ( v14 )
      soap_utilize_ns(soap, tag, v14 - tag);
  }
  if ( id > 0 )
  {
    sprintf(soap->tmpbuf, "_%d", id);
    if ( soap_attribute(soap, "id", soap->tmpbuf) )
      return soap->error;
  }
  if ( type && *type && ((soap->mode & 0x80000) == 0 || soap->part == 6) )
  {
    if ( soap_attribute(soap, "xsi:type", type) )
      return soap->error;
    if ( (soap->mode & 0x4000) != 0 )
    {
      v15 = strchr(type, 58);
      if ( v15 )
        soap_utilize_ns(soap, type, v15 - type);
    }
  }
  if ( soap->null && soap->position > 0 )
  {
    sprintf(soap->tmpbuf, "[%d", soap->positions[0]);
    if ( soap->position >= 2 )
    {
      v16 = 24906;
      do
      {
        v17 = strlen(soap->tmpbuf);
        sprintf(&soap->tmpbuf[v17], ",%d", *((_DWORD *)&soap->_vptr$soap + v16));
        v18 = v16 - 24904 < soap->position;
        ++v16;
      }
      while ( v18 );
    }
    *(_WORD *)&soap->tmpbuf[strlen(soap->tmpbuf)] = 93;
    if ( soap_attribute(soap, "SOAP-ENC:position", soap->tmpbuf) )
      return soap->error;
  }
  if ( soap->mustUnderstand )
  {
    actor = soap->actor;
    if ( actor && *actor )
    {
      v20 = "SOAP-ENV:actor";
      if ( soap->version == 2 )
        v20 = "SOAP-ENV:role";
      if ( soap_attribute(soap, v20, actor) )
        return soap->error;
    }
    v21 = "1";
    if ( soap->version == 2 )
      v21 = "true";
    if ( soap_attribute(soap, "SOAP-ENV:mustUnderstand", v21) )
      return soap->error;
    soap->mustUnderstand = 0;
  }
  if ( !*(_WORD *)((char *)&stru_18570.r_offset + (_QWORD)soap) )
    goto LABEL_56;
  encodingStyle = soap->encodingStyle;
  if ( encodingStyle )
  {
    v23 = soap->local_namespaces;
    if ( v23 )
    {
      if ( !*encodingStyle )
      {
        encodingStyle = v23[1].out;
        if ( !encodingStyle )
          encodingStyle = v23[1].ns;
        soap->encodingStyle = encodingStyle;
      }
      if ( soap_attribute(soap, "SOAP-ENV:encodingStyle", encodingStyle) )
        return soap->error;
    }
  }
  *(_WORD *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 0;
LABEL_56:
  soap->null = 0;
  soap->position = 0;
  result = 0;
  if ( soap->part == 10 && (soap->mode & 0x4000) != 0 )
    soap->part = 11;
  return result;
}


// Address: 0xdf8ca0 | Name: soap_attribute
int __fastcall soap_attribute(soap *soap, const char *name, const char *value)
{
  size_t v4; // rax
  int v5; // r15d

  if ( (soap->mode & 0x4000) != 0 )
  {
    if ( !strncmp(name, "xmlns:", 6u) )
    {
      v5 = 0;
      soap_push_ns(soap, name + 6, value, 0);
      return v5;
    }
    if ( !soap_set_attr(soap, name, value) )
      return 0;
    return soap->error;
  }
  if ( soap_send_raw(soap, " ", 1u) )
    return soap->error;
  if ( name )
  {
    v4 = strlen(name);
    if ( soap_send_raw(soap, name, v4) )
      return soap->error;
  }
  v5 = 0;
  if ( value )
  {
    if ( soap_send_raw(soap, "=\"", 2u) || soap_string_out(soap, value, 1) || soap_send_raw(soap, "\"", 1u) )
      return soap->error;
  }
  return v5;
}


// Address: 0xdf8db0 | Name: _ZL15soap_utilize_nsP4soapPKcm
void __fastcall soap_utilize_ns(soap *soap, const char *tag, size_t n)
{
  soap_nlist *nlist; // rbx

  nlist = soap->nlist;
  if ( nlist )
  {
    while ( strncmp(nlist->id, tag, n) || nlist->id[n] )
    {
      nlist = nlist->next;
      if ( !nlist )
        goto LABEL_8;
    }
    if ( !nlist->index )
      soap_push_ns(soap, nlist->id, nlist->ns, 1);
  }
  else
  {
LABEL_8:
    if ( strncmp(tag, "xml", 3u) )
    {
      strncpy(soap->tmpbuf, tag, n);
      soap->tmpbuf[n] = 0;
      soap_push_ns(soap, soap->tmpbuf, 0, 1);
    }
  }
}


// Address: 0xdf8e70 | Name: soap_element_start_end_out
int __fastcall soap_element_start_end_out(soap *soap, const char *tag)
{
  soap_attribute *i; // rbp
  char *v3; // rax
  soap_nlist *j; // rbp
  soap_attribute *k; // r14
  size_t v6; // rax

  if ( (soap->mode & 0x4000) != 0 )
  {
    for ( i = soap->attributes; i; i = i->next )
    {
      if ( i->visible )
      {
        v3 = strchr(i->name, 58);
        if ( v3 )
          soap_utilize_ns(soap, i->name, v3 - i->name);
      }
    }
    for ( j = soap->nlist; j; j = j->next )
    {
      if ( j->index == 1 && j->ns )
      {
        sprintf(soap->tmpbuf, "xmlns:%s", j->id);
        soap_set_attr(soap, soap->tmpbuf, j->ns);
        j->index = 2;
      }
    }
  }
  for ( k = soap->attributes; k; k = k->next )
  {
    if ( k->visible )
    {
      if ( soap_send_raw(soap, " ", 1u) )
        return soap->error;
      v6 = strlen(k->name);
      if ( soap_send_raw(soap, k->name, v6)
        || k->visible == 2
        && k->value
        && (soap_send_raw(soap, "=\"", 2u) || soap_string_out(soap, k->value, 1) || soap_send_raw(soap, "\"", 1u)) )
      {
        return soap->error;
      }
      k->visible = 0;
    }
  }
  if ( !tag )
    return soap_send_raw(soap, ">", 1u);
  if ( (soap->mode & 0x4000) != 0 )
  {
    if ( !soap_send_raw(soap, ">", 1u) && !soap_element_end_out(soap, tag) )
      return 0;
    return soap->error;
  }
  --soap->level;
  if ( soap_send_raw(soap, "/>", 2u) )
    return soap->error;
  return 0;
}


// Address: 0xdf90b0 | Name: soap_array_begin_out
int __fastcall soap_array_begin_out(soap *soap, const char *tag, int id, const char *type, const char *offset)
{
  char *v8; // rax
  signed __int64 v9; // rbx
  char *v10; // r15
  const char *v11; // rsi
  const char *v12; // rdx
  char *v13; // rax

  if ( soap_element(soap, tag, id, "SOAP-ENC:Array") )
    return soap->error;
  if ( soap->version == 2 )
  {
    v8 = strrchr(type, 91);
    v9 = v8 - type;
    if ( (unsigned __int64)(v8 - type) <= 0x3FF )
    {
      v10 = v8;
      strncpy(soap->tmpbuf, type, v8 - type);
      soap->tmpbuf[v9] = 0;
      if ( *type && soap_attribute(soap, "SOAP-ENC:itemType", soap->tmpbuf) )
        return soap->error;
      if ( v10 )
      {
        v11 = "SOAP-ENC:arraySize";
        v12 = v10 + 1;
        goto LABEL_14;
      }
LABEL_17:
      if ( *type && (soap->mode & 0x4000) != 0 )
      {
        v13 = strchr(type, 58);
        if ( v13 )
          soap_utilize_ns(soap, type, v13 - type);
      }
      return soap_element_start_end_out(soap, 0);
    }
    if ( type )
      goto LABEL_17;
  }
  else
  {
    if ( offset && soap_attribute(soap, "SOAP-ENC:offset", offset) )
      return soap->error;
    if ( type && *type )
    {
      v11 = "SOAP-ENC:arrayType";
      v12 = type;
LABEL_14:
      if ( !soap_attribute(soap, v11, v12) )
        goto LABEL_17;
      return soap->error;
    }
  }
  return soap_element_start_end_out(soap, 0);
}


// Address: 0xdf9200 | Name: soap_set_attr
int __fastcall soap_set_attr(soap *soap, const char *name, const char *value)
{
  int v3; // r13d
  soap_attribute *attributes; // r15
  soap_attribute *v6; // rbx
  size_t v7; // rax
  soap_attribute *v8; // rax
  soap_attribute **p_attributes; // rax
  char *v10; // r13
  size_t v11; // rbp
  const char *ns; // r13
  const char *v13; // r15
  char **p_value; // rbp
  char *v15; // r14
  soap_attribute *next; // r13
  const char *v17; // rdi
  int v18; // eax
  size_t v19; // rax
  soap_attribute **p_next; // [rsp+0h] [rbp-58h]
  size_t size; // [rsp+0h] [rbp-58h]
  soap *v23; // [rsp+8h] [rbp-50h]
  const char *v24; // [rsp+10h] [rbp-48h]
  __int64 v25; // [rsp+18h] [rbp-40h]

  v3 = 0;
  if ( *name == 45 )
    return v3;
  attributes = soap->attributes;
  if ( !attributes )
  {
LABEL_6:
    v7 = strlen(name);
    v8 = (soap_attribute *)malloc(v7 + 40);
    if ( !v8 )
    {
      soap->error = 20;
      return 20;
    }
    v6 = v8;
    p_attributes = &soap->attributes;
    v6->ns = 0;
    v23 = soap;
    if ( (soap->mode & 0x4000) != 0 )
    {
      p_next = &soap->attributes;
      v10 = strchr(name, 58);
      if ( !strncmp(name, "xmlns", 5u) )
      {
        if ( attributes && !strncmp(attributes->name, "xmlns", 5u) )
        {
          while ( strcmp(&attributes->name[5], name + 5) <= 0 )
          {
            next = attributes->next;
            if ( !attributes->next )
            {
              p_next = &attributes->next;
              break;
            }
            p_next = &attributes->next;
            attributes = attributes->next;
            if ( strncmp(next->name, "xmlns", 5u) )
              break;
          }
        }
      }
      else if ( v10 )
      {
        if ( attributes )
        {
          v11 = v10 - name;
          v25 = v10 + 6 - name;
          v24 = 0;
          ns = 0;
          do
          {
            if ( !strncmp(attributes->name, "xmlns:", 6u)
              && !strncmp((const char *)&attributes[1], name, v11)
              && !attributes->name[v25] )
            {
              if ( v24 )
              {
                ns = v24;
              }
              else
              {
                ns = attributes->ns;
                v6->ns = (char *)ns;
                attributes = *p_next;
                v24 = ns;
              }
            }
            else if ( strncmp(attributes->name, "xmlns", 5u) )
            {
              v17 = attributes->ns;
              if ( v17 )
              {
                if ( ns )
                {
                  v18 = strcmp(v17, ns);
                  if ( v18 > 0 || !v18 && strcmp(attributes->name, name) > 0 )
                    break;
                }
                else
                {
                  ns = 0;
                }
              }
            }
            p_next = &attributes->next;
            attributes = attributes->next;
          }
          while ( attributes );
        }
      }
      else
      {
        for ( ; attributes; attributes = attributes->next )
        {
          if ( strncmp(attributes->name, "xmlns", 5u) && (attributes->ns || strcmp(attributes->name, name) > 0) )
            break;
          p_next = &attributes->next;
        }
      }
      p_attributes = p_next;
      attributes = *p_next;
      v3 = 0;
    }
    v6->next = attributes;
    *p_attributes = v6;
    strcpy(v6->name, name);
    v6->value = 0;
    if ( value )
    {
      p_value = &v6->value;
LABEL_51:
      v19 = strlen(value) + 1;
      v6->size = v19;
      v13 = value;
      v15 = (char *)malloc(v19);
      *p_value = v15;
      if ( v15 )
        goto LABEL_52;
      v23->error = 20;
      return 20;
    }
LABEL_56:
    v6->visible = 1;
    return v3;
  }
  v6 = soap->attributes;
  while ( strcmp(v6->name, name) )
  {
    v6 = v6->next;
    if ( !v6 )
      goto LABEL_6;
  }
  if ( !v6->visible )
  {
    if ( value )
    {
      v13 = value;
      v23 = soap;
      p_value = &v6->value;
      v15 = v6->value;
      if ( v15 )
      {
        size = v6->size;
        if ( size > strlen(v13) )
        {
LABEL_52:
          strcpy(v15, v13);
          if ( !strncmp(v6->name, "xmlns:", 6u) )
            v6->ns = *p_value;
          v6->visible = 2;
          if ( !strcmp(name, "wsu:Id") )
          {
            v23->part = 10;
            strncpy(v23->id, v13, 0x400u);
            v23->id[1023] = 0;
          }
          return v3;
        }
        free(v15);
        v6->value = 0;
        v6->ns = 0;
        value = v13;
      }
      else
      {
        value = v13;
      }
      goto LABEL_51;
    }
    goto LABEL_56;
  }
  return v3;
}


// Address: 0xdf9620 | Name: soap_string_out
int __fastcall soap_string_out(soap *soap, const char *s, int flag)
{
  const char *v3; // r12
  const char *v5; // r14
  char v6; // al
  const char *v8; // r13
  int v9; // eax
  int v10; // r15d
  size_t v11; // rdx
  soap *v12; // rdi
  const char *v13; // rsi
  size_t mb_cur_max; // rax
  int v15; // eax
  int v16; // ebp
  int v18; // [rsp+Ch] [rbp-3Ch]
  wchar_t pwc; // [rsp+10h] [rbp-38h] BYREF
  int v20; // [rsp+14h] [rbp-34h]

  v3 = s;
  v5 = s + 1;
  v6 = *s;
  if ( !*s )
    return soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]);
  v20 = ((unsigned __int8)(BYTE2(soap->mode) & 0x20) >> 5 << 7) - 128;
  v8 = s;
  while ( 2 )
  {
    v10 = v6;
    switch ( v6 )
    {
      case 9:
        if ( !flag )
          goto LABEL_36;
        if ( soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) )
          return soap->error;
        v11 = 5;
        v12 = soap;
        v13 = "&#x9;";
        goto LABEL_34;
      case 10:
        if ( !flag && (soap->mode & 0x4000) != 0 )
          goto LABEL_36;
        if ( soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) )
          return soap->error;
        v11 = 5;
        v12 = soap;
        v13 = "&#xA;";
        goto LABEL_34;
      case 13:
        if ( soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) )
          return soap->error;
        v11 = 5;
        v12 = soap;
        v13 = "&#xD;";
        goto LABEL_34;
      case 34:
        if ( !flag )
          goto LABEL_36;
        if ( soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) )
          return soap->error;
        v11 = 6;
        v12 = soap;
        v13 = "&quot;";
        goto LABEL_34;
      case 38:
        if ( soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) )
          return soap->error;
        v11 = 5;
        v12 = soap;
        v13 = "&amp;";
        goto LABEL_34;
      case 60:
        if ( soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) )
          return soap->error;
        v11 = 4;
        v12 = soap;
        v13 = "&lt;";
        goto LABEL_34;
      case 62:
        if ( flag )
          goto LABEL_36;
        if ( soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) )
          return soap->error;
        v11 = 4;
        v12 = soap;
        v13 = "&gt;";
LABEL_34:
        v9 = soap_send_raw(v12, v13, v11);
        goto LABEL_35;
      default:
        if ( (soap->mode & 0x400000) != 0 )
        {
          v18 = flag;
          mb_cur_max = __ctype_get_mb_cur_max();
          v15 = mbtowc(&pwc, v8, mb_cur_max);
          if ( v15 > 0 && pwc != v10 )
          {
            v16 = v15;
            if ( soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) || soap_pututf8(soap, pwc) )
              return soap->error;
            v5 = &v5[v16 - 1];
            v3 = v5;
            flag = v18;
LABEL_36:
            v8 = v5++;
            v6 = *v8;
            if ( !*v8 )
              return soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]);
            continue;
          }
        }
        if ( (v10 & v20) == 0 && (v10 & 0xFFFFFFE0) != 0 )
          goto LABEL_36;
        if ( !soap_send_raw(soap, v3, (size_t)&v5[~(unsigned __int64)v3]) )
        {
          v9 = soap_pututf8(soap, (unsigned __int8)v10);
LABEL_35:
          v3 = v5;
          if ( !v9 )
            goto LABEL_36;
        }
        return soap->error;
    }
  }
}


// Address: 0xdf9900 | Name: soap_element_ref
int __fastcall soap_element_ref(soap *soap, const char *tag, int id, int href)
{
  short version; // r15
  const char *v7; // rsi

  version = soap->version;
  sprintf(soap->href, "#_%d", href);
  if ( soap_element(soap, tag, id, 0) )
    return soap->error;
  v7 = "href";
  if ( version == 2 )
    v7 = "SOAP-ENC:ref";
  if ( soap_attribute(soap, v7, &soap->href[version == 2]) || soap_element_start_end_out(soap, tag) )
    return soap->error;
  else
    return 0;
}


// Address: 0xdf99a0 | Name: soap_element_null
int __fastcall soap_element_null(soap *soap, const char *tag, int id, const char *type)
{
  soap_attribute *attributes; // rax
  int v5; // ebp

  attributes = soap->attributes;
  if ( attributes )
  {
    while ( !attributes->visible )
    {
      attributes = attributes->next;
      if ( !attributes )
        goto LABEL_4;
    }
    LOBYTE(v5) = 1;
  }
  else
  {
LABEL_4:
    if ( soap->version == 2 )
    {
      LOBYTE(v5) = 0;
      if ( id > 0 || soap->position > 0 )
        goto LABEL_13;
    }
    else if ( id > 0 )
    {
      LOBYTE(v5) = 0;
      goto LABEL_13;
    }
    v5 = 0;
    if ( (soap->mode & 0x20000) == 0 )
    {
      soap->position = 0;
      *(_DWORD *)&soap->mustUnderstand = 0x10000;
      return v5;
    }
  }
LABEL_13:
  if ( soap_element(soap, tag, id, type) || !(_BYTE)v5 && soap_attribute(soap, "xsi:nil", "true") )
    return soap->error;
  return soap_element_start_end_out(soap, tag);
}


// Address: 0xdf9a60 | Name: soap_element_result
int __fastcall soap_element_result(soap *soap, const char *tag)
{
  int v2; // ebp

  v2 = 0;
  if ( soap->version == 2 )
  {
    if ( soap->encodingStyle )
    {
      if ( soap_element(soap, "SOAP-RPC:result", 0, 0) )
        return soap->error;
      if ( soap_attribute(soap, "xmlns:SOAP-RPC", "http://www.w3.org/2003/05/soap-rpc") )
        return soap->error;
      if ( soap_element_start_end_out(soap, 0) )
        return soap->error;
      v2 = 0;
      if ( soap_string_out(soap, tag, 0) || soap_element_end_out(soap, "SOAP-RPC:result") )
        return soap->error;
    }
  }
  return v2;
}


// Address: 0xdf9af0 | Name: soap_check_result
void __fastcall soap_check_result(soap *soap, const char *tag)
{
  const char *v2; // rcx

  if ( soap->version == 2 )
  {
    if ( soap->encodingStyle )
      soap_instring(soap, ":result", 0, v2, 0, 2, -1, -1);
  }
}


// Address: 0xdf9b30 | Name: soap_instring
char **__fastcall soap_instring(
        soap *soap,
        const char *tag,
        char **p,
        const char *type,
        int t,
        int flag,
        __int64 minlen,
        __int64 maxlen)
{
  int matched; // eax
  char **v12; // rbp
  char *v13; // rax
  void *(*fmalloc)(soap *, size_t); // rax
  char **v15; // rax

  if ( !soap_peek_element(soap) )
  {
    if ( soap->other )
    {
      soap->error = 3;
      matched = 3;
    }
    else
    {
      if ( tag && *tag == 45 )
        goto LABEL_17;
      matched = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, tag);
      soap->error = matched;
      if ( !matched )
      {
        soap->peeked = 0;
        if ( soap->body )
        {
          ++soap->level;
          if ( p )
            goto LABEL_18;
          goto LABEL_27;
        }
        goto LABEL_17;
      }
    }
LABEL_13:
    v12 = 0;
    if ( !tag || *tag != 45 || matched != 6 )
      return v12;
    goto LABEL_16;
  }
  matched = soap->error;
  if ( tag && matched == 6 )
  {
    if ( *tag != 45 )
      return 0;
LABEL_16:
    soap->error = 0;
    goto LABEL_17;
  }
  if ( matched )
    goto LABEL_13;
LABEL_17:
  if ( p )
    goto LABEL_18;
LABEL_27:
  fmalloc = soap->fmalloc;
  if ( !fmalloc )
  {
    v15 = (char **)malloc(0x20u);
    if ( !v15 )
    {
      soap->error = 20;
      return 0;
    }
    p = v15;
    *((_WORD *)v15 + 7) = -16162;
    v15[2] = (char *)soap->alist;
    v15[3] = (char *)&word_10;
    soap->alist = v15 + 2;
    soap->alloced = 1;
    if ( soap->body )
      goto LABEL_19;
    goto LABEL_32;
  }
  p = (char **)fmalloc(soap, 8);
  soap->alloced = 1;
  if ( !p )
    return 0;
LABEL_18:
  if ( soap->body )
  {
LABEL_19:
    v13 = soap_string_in(soap, flag, minlen, maxlen);
    *p = v13;
    if ( !v13 )
      return 0;
    v12 = 0;
    if ( !soap_id_enter(soap, soap->id, v13, t, 8u, 0, 0, 0, 0) )
      return v12;
    if ( !tag || **p || *tag != 45 )
      goto LABEL_37;
LABEL_34:
    soap->error = 6;
    return 0;
  }
LABEL_32:
  if ( tag && *tag == 45 )
    goto LABEL_34;
  if ( !soap->null )
  {
    *p = soap_strdup(soap, soap_padding);
    if ( soap->href[0] )
    {
LABEL_38:
      v12 = (char **)soap_id_lookup(soap, soap->href, (void **)p, t, 8u, 0);
      if ( !soap->body )
        return v12;
      goto LABEL_42;
    }
    goto LABEL_41;
  }
  *p = 0;
LABEL_37:
  if ( soap->href[0] )
    goto LABEL_38;
LABEL_41:
  v12 = p;
  if ( soap->body )
  {
LABEL_42:
    if ( !soap_element_end_in(soap, tag) )
      return v12;
    return 0;
  }
  return v12;
}


// Address: 0xdf9de0 | Name: _ZL12soap_push_nsP4soapPKcS2_s
soap_nlist *__fastcall soap_push_ns(soap *soap, const char *id, const char *ns, short utilized)
{
  const char *c14nexclude; // rbp
  size_t v8; // rbx
  soap_nlist *result; // rax
  char *v10; // rax
  size_t v11; // rax
  soap_nlist *nlist; // rbp
  const char *v13; // rdi
  soap_nlist *v14; // rbp
  char *v15; // r13
  char *v16; // rdi
  short v17; // [rsp+0h] [rbp-34h]

  c14nexclude = soap->c14nexclude;
  v8 = strlen(id);
  if ( !c14nexclude )
  {
LABEL_5:
    if ( !utilized )
    {
      nlist = soap->nlist;
      if ( !nlist )
      {
LABEL_13:
        utilized = 0;
        if ( ns )
          goto LABEL_7;
        goto LABEL_14;
      }
      while ( 1 )
      {
        if ( !strcmp(nlist->id, id) )
        {
          v13 = nlist->ns;
          if ( !v13 )
            goto LABEL_23;
          if ( !strcmp(v13, ns) )
            break;
        }
        nlist = nlist->next;
        if ( !nlist )
          goto LABEL_13;
      }
      result = (soap_nlist *)nlist->level;
      if ( (unsigned int)result >= soap->level )
        return result;
LABEL_23:
      result = (soap_nlist *)(unsigned __int16)nlist->index;
      utilized = 1;
      if ( (_DWORD)result != 1 )
        return result;
    }
    if ( ns )
    {
LABEL_7:
      v11 = strlen(ns);
      goto LABEL_15;
    }
LABEL_14:
    v11 = 0;
LABEL_15:
    result = (soap_nlist *)malloc(v8 + v11 + 33);
    if ( result )
    {
      v14 = result;
      v17 = utilized;
      result->next = soap->nlist;
      soap->nlist = result;
      v15 = result->id;
      strcpy(result->id, id);
      if ( ns )
      {
        v16 = &v15[v8 + 1];
        v14->ns = v16;
        strcpy(v16, ns);
      }
      else
      {
        v14->ns = 0;
      }
      result = (soap_nlist *)soap->level;
      v14->level = (unsigned int)result;
      v14->index = v17;
    }
    else
    {
      soap->error = 20;
    }
    return result;
  }
  while ( 1 )
  {
    if ( !strncmp(c14nexclude, id, v8) )
    {
      result = (soap_nlist *)(unsigned __int8)c14nexclude[v8];
      LOBYTE(result) = (unsigned __int8)result | 0x20;
      if ( (_BYTE)result == 32 )
        return result;
    }
    v10 = strchr(c14nexclude, 32);
    c14nexclude = v10 + 1;
    if ( !v10 )
      goto LABEL_5;
  }
}


// Address: 0xdf9f60 | Name: soap_attr_value
const char *__fastcall soap_attr_value(soap *soap, const char *name, int flag)
{
  soap_attribute *attributes; // rbx

  if ( *name == 45 )
    return soap_padding;
  attributes = soap->attributes;
  if ( attributes )
  {
    while ( !attributes->visible || soap_match_tag(soap, attributes->name, name) )
    {
      attributes = attributes->next;
      if ( !attributes )
        goto LABEL_7;
    }
    if ( flag != 2 || (soap->mode & 0x1000) == 0 )
      return attributes->value;
    soap->error = 43;
  }
  else
  {
LABEL_7:
    if ( flag == 1 && (soap->mode & 0x1000) != 0 )
      soap->error = 42;
  }
  return 0;
}


// Address: 0xdfa000 | Name: soap_store_lab
int __fastcall soap_store_lab(soap *soap, const char *s, size_t n)
{
  size_t lablen; // rdi
  char *labbuf; // r12
  char *v7; // rax
  int v8; // ebp

  soap->labidx = 0;
  lablen = soap->lablen;
  if ( lablen > n )
  {
LABEL_11:
    v8 = 0;
    if ( s )
    {
      memcpy(&soap->labbuf[soap->labidx], s, n);
      soap->labidx += n;
    }
    return v8;
  }
  labbuf = soap->labbuf;
  if ( lablen )
  {
    if ( lablen > n )
      goto LABEL_8;
  }
  else
  {
    soap->lablen = 256;
    lablen = 256;
    if ( n < 0x100 )
      goto LABEL_8;
  }
  do
    lablen *= 2LL;
  while ( lablen <= n );
  soap->lablen = lablen;
LABEL_8:
  v7 = (char *)malloc(lablen);
  soap->labbuf = v7;
  if ( v7 )
  {
    if ( labbuf )
      free(labbuf);
    goto LABEL_11;
  }
  if ( labbuf )
    free(labbuf);
  soap->error = 20;
  return 20;
}


// Address: 0xdfa0d0 | Name: _ZL15soap_getattrvalP4soapPcmi
int __fastcall soap_getattrval(soap *soap, char *s, size_t n, soap_wchar d)
{
  __int64 v6; // rbp
  soap_wchar v7; // eax

  if ( !n )
  {
LABEL_16:
    soap->error = 20;
    return 20;
  }
  v6 = 0;
  while ( 2 )
  {
    v7 = soap_get(soap);
    switch ( v7 )
    {
      case -6:
        if ( d == -6 )
          goto LABEL_19;
        s[v6] = 39;
        goto LABEL_6;
      case -5:
        if ( d == -5 )
          goto LABEL_19;
        s[v6] = 34;
        goto LABEL_6;
      case -4:
        if ( d != 32 )
        {
          s[v6] = 62;
LABEL_6:
          if ( ++v6 >= n )
            goto LABEL_16;
          continue;
        }
        soap->ahead = -4;
LABEL_19:
        s[v6] = 0;
        return 0;
      case -3:
        s[v6] = 60;
        soap->ahead = 47;
        goto LABEL_6;
      case -2:
        s[v6] = 60;
        goto LABEL_6;
      case -1:
        soap->error = -1;
        return -1;
      case 9:
      case 10:
      case 13:
      case 32:
      case 47:
        if ( d != 32 )
          goto LABEL_5;
        soap->ahead = v7;
        goto LABEL_19;
      default:
LABEL_5:
        s[v6] = v7;
        goto LABEL_6;
    }
  }
}


// Address: 0xdfa1c0 | Name: soap_retry
void __fastcall soap_retry(soap *soap)
{
  soap->error = 0;
  if ( !soap->peeked )
  {
    soap->peeked = 1;
    if ( soap->body )
      --soap->level;
  }
}


// Address: 0xdfa1f0 | Name: soap_revert
void __fastcall soap_revert(soap *soap)
{
  if ( !soap->peeked )
  {
    soap->peeked = 1;
    if ( soap->body )
      --soap->level;
  }
}


// Address: 0xdfa220 | Name: soap_string_in
char *__fastcall soap_string_in(soap *soap, int flag, __int64 minlen, __int64 maxlen)
{
  char *result; // rax
  size_t v6; // rsi
  char *v7; // rax
  soap_attribute *attributes; // rbx
  char *v9; // r12
  char *v10; // rax
  char *v11; // rbp
  size_t v12; // rax
  size_t v13; // r13
  size_t lablen; // r15
  size_t labidx; // rax
  char *labbuf; // r12
  char *v17; // rax
  char *v18; // rbx
  size_t v19; // rbp
  char *v20; // rbx
  size_t v21; // r15
  char *v22; // rax
  char *v23; // rdx
  int v24; // eax
  int v25; // r13d
  char *v26; // rbx
  char *v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  char *v30; // rdx
  char *v31; // rcx
  int v32; // esp
  char *v33; // rbx
  char *v34; // rax
  unsigned int v35; // eax
  unsigned int v36; // ecx
  soap_wchar v37; // eax
  soap_mode mode; // edx
  char *dest; // [rsp+8h] [rbp-80h] BYREF
  __int64 v40; // [rsp+10h] [rbp-78h]
  __int64 v41; // [rsp+18h] [rbp-70h]
  int v42; // [rsp+24h] [rbp-64h]
  unsigned __int64 v43; // [rsp+28h] [rbp-60h]
  __int64 v44; // [rsp+30h] [rbp-58h]
  size_t v45; // [rsp+38h] [rbp-50h]
  char v46; // [rsp+40h] [rbp-48h] BYREF
  char v47; // [rsp+41h] [rbp-47h] BYREF
  _BYTE v48[14]; // [rsp+42h] [rbp-46h] BYREF
  unsigned __int64 v49; // [rsp+50h] [rbp-38h]

  v41 = maxlen;
  v49 = __readfsqword(0x28u);
  dest = 0;
  if ( soap->peeked )
  {
    result = 0;
    if ( !soap->body )
      return result;
    v44 = minlen;
    v6 = 0;
    if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
    {
      soap->tmpbuf[0] = 60;
      soap->tmpbuf[1023] = 0;
      strncpy(&soap->tmpbuf[1], (const char *)&stru_16920 + (_QWORD)soap, 0x3FEu);
      v7 = &soap->tmpbuf[strlen(soap->tmpbuf)];
      dest = v7;
      attributes = soap->attributes;
      if ( attributes )
      {
        v9 = &soap->tmpbuf[1022];
        do
        {
          if ( attributes->visible )
          {
            v7 = dest;
            if ( dest >= v9 )
              goto LABEL_13;
            ++dest;
            *v7 = 32;
            strcpy(dest, attributes->name);
            v7 = &dest[strlen(dest)];
            dest = v7;
            if ( v7 >= v9 )
              goto LABEL_13;
            if ( attributes->value )
            {
              dest = v7 + 1;
              *v7 = 61;
              v10 = dest++;
              *v10 = 34;
              v11 = dest;
              strcpy(dest, attributes->value);
              v12 = strlen(dest);
              dest += v12 + 1;
              v11[v12] = 34;
            }
          }
          attributes = attributes->next;
        }
        while ( attributes );
        v7 = dest;
      }
LABEL_13:
      dest = v7 + 1;
      *v7 = 62;
      *dest = 0;
      dest = soap->tmpbuf;
      v6 = strlen(soap->tmpbuf);
      soap->peeked = 0;
      result = (_BYTE *)(&dword_0 + 1);
    }
  }
  else
  {
    v44 = minlen;
    result = 0;
    v6 = 0;
  }
  v43 = (unsigned __int64)result;
  v42 = flag;
  soap->labidx = 0;
  v13 = 0;
  v40 = 0;
LABEL_16:
  v45 = v6;
  do
  {
    lablen = soap->lablen;
    if ( v13 < lablen )
    {
      labidx = v13;
      goto LABEL_30;
    }
    labbuf = soap->labbuf;
    if ( lablen )
    {
      if ( v13 >= lablen )
        goto LABEL_23;
    }
    else
    {
      soap->lablen = 256;
      lablen = 256;
      if ( v13 >= 0x100 )
      {
        do
LABEL_23:
          lablen *= 2LL;
        while ( v13 >= lablen );
        soap->lablen = lablen;
      }
    }
    v17 = (char *)malloc(lablen);
    soap->labbuf = v17;
    if ( !v17 )
    {
      if ( labbuf )
        free(labbuf);
      soap->error = 20;
      return 0;
    }
    if ( labbuf )
    {
      memcpy(v17, labbuf, v13);
      free(labbuf);
      lablen = soap->lablen;
      labidx = soap->labidx;
    }
    else
    {
      labidx = v13;
    }
    v6 = v45;
LABEL_30:
    v18 = soap->labbuf;
    soap->labidx = lablen;
    v13 = lablen;
    v19 = lablen - labidx;
  }
  while ( lablen == labidx );
  v20 = &v18[labidx];
  v21 = 0;
  while ( 1 )
  {
    if ( (int)v6 > 0 )
    {
      v34 = dest++;
      *v20 = *v34;
      v33 = v20 + 1;
      v6 = (unsigned int)(v6 - 1);
      goto LABEL_59;
    }
    if ( (soap->mode & 0x200000) == 0 )
      break;
    v35 = soap_get(soap);
    if ( v35 < 0x80000080 || (int)v35 > -7 )
      goto LABEL_62;
    v36 = v35 & 0x7FFFFFFF;
    dest = &v46;
    if ( (v35 & 0x7FFFFFFF) > 0x7FF )
    {
      if ( v36 > 0xFFFF )
      {
        if ( v36 > 0x1FFFFF )
        {
          if ( v36 > 0x3FFFFFF )
          {
            v46 = ((v35 & 0x40000000) != 0) | 0xFC;
            v23 = v48;
            dest = v48;
            v47 = HIBYTE(v35) & 0x3F | 0x80;
          }
          else
          {
            dest = &v47;
            v46 = HIBYTE(v35) & 3 | 0xF8;
            v23 = &v47;
          }
          v29 = v23 + 1;
          dest = v23 + 1;
          *v23 = (v35 >> 18) & 0x3F | 0x80;
        }
        else
        {
          dest = &v47;
          v46 = (v35 >> 18) & 7 | 0xF0;
          v29 = &v47;
        }
        v30 = v29 + 1;
        dest = v29 + 1;
        *v29 = (v35 >> 12) & 0x3F | 0x80;
      }
      else
      {
        dest = &v47;
        v46 = (v35 >> 12) & 0xF | 0xE0;
        v30 = &v47;
      }
      dest = v30 + 1;
      *v30 = (v35 >> 6) & 0x3F | 0x80;
      v31 = dest;
    }
    else
    {
      dest = &v47;
      v46 = (v35 >> 6) & 0x1F | 0xC0;
      v31 = &v47;
    }
    LODWORD(dest) = (_DWORD)v31 + 1;
    *v31 = v35 & 0x3F | 0x80;
    v6 = (unsigned int)((_DWORD)dest - (v32 + 64) - 1);
    dest = &v47;
    *v20 = v46;
    v33 = v20 + 1;
LABEL_59:
    v22 = v33;
LABEL_92:
    ++v21;
    v20 = v22;
    if ( v21 >= v19 )
    {
      v13 = soap->labidx;
      goto LABEL_16;
    }
  }
  v35 = soap_getutf8(soap);
LABEL_62:
  switch ( v35 )
  {
    case 0xFFFFFFFA:
      *v20 = 39;
      goto LABEL_85;
    case 0xFFFFFFFB:
      *v20 = 34;
      goto LABEL_85;
    case 0xFFFFFFFC:
      *v20 = 62;
      goto LABEL_85;
    case 0xFFFFFFFD:
      if ( (_DWORD)v43 )
      {
        v43 = (unsigned int)(v43 - 1);
        *v20 = 60;
        v26 = v20 + 1;
        dest = "/";
        v6 = 1;
LABEL_86:
        v22 = v26;
LABEL_87:
        if ( v40 < v41 || v41 < 0 )
        {
          ++v40;
        }
        else
        {
          mode = soap->mode;
          ++v40;
          if ( (mode & 0x1000) != 0 )
            goto LABEL_100;
        }
        goto LABEL_92;
      }
      v35 = -3;
LABEL_98:
      soap->ahead = v35;
      *v20 = 0;
      result = soap_strdup(soap, soap->labbuf);
      dest = result;
      if ( v40 < v44 && (soap->mode & 0x1000) != 0 )
      {
LABEL_100:
        soap->error = 45;
        return 0;
      }
      if ( v42 == 2 )
      {
        if ( !soap_s2QName(soap, result, &dest) )
          return dest;
        return 0;
      }
      return result;
    case 0xFFFFFFFE:
      v43 = (unsigned int)(v43 + 1);
      *v20 = 60;
      goto LABEL_85;
    case 0xFFFFFFFF:
      goto LABEL_98;
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xBu:
    case 0xCu:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x10u:
    case 0x11u:
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x15u:
    case 0x16u:
    case 0x17u:
    case 0x18u:
    case 0x19u:
    case 0x1Au:
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Du:
    case 0x1Eu:
    case 0x1Fu:
    case 0x20u:
    case 0x21u:
    case 0x22u:
    case 0x23u:
    case 0x24u:
    case 0x25u:
    case 0x26u:
    case 0x27u:
    case 0x28u:
    case 0x29u:
    case 0x2Au:
    case 0x2Bu:
    case 0x2Cu:
    case 0x2Du:
    case 0x2Eu:
LABEL_83:
      if ( (soap->mode & 0x400000) != 0 )
      {
        v24 = wctomb(&v46, v35 & 0x7FFFFFFF);
        if ( v24 > 0 && (v25 = v24, v24 <= (int)__ctype_get_mb_cur_max()) )
        {
          dest = &v47;
          *v20 = v46;
          v26 = v20 + 1;
          v6 = (unsigned int)(v25 - 1);
        }
        else
        {
          *v20 = 127;
          v26 = v20 + 1;
          v6 = 0;
        }
      }
      else
      {
        *v20 = v35;
LABEL_85:
        v26 = v20 + 1;
      }
      goto LABEL_86;
    case 0x2Fu:
      if ( (int)v43 > 0 )
      {
        v37 = soap_get(soap);
        v43 = (__PAIR64__(v43, v37 + 4) - 1) >> 32;
        soap->ahead = v37;
      }
      *v20 = 47;
      goto LABEL_85;
    default:
      switch ( v35 )
      {
        case 0x80000022:
          v22 = v20 + 1;
          if ( !v42 )
          {
            *v20 = 38;
            v27 = "quot;";
            goto LABEL_50;
          }
          *v20 = 34;
          goto LABEL_87;
        case 0x80000026:
          v22 = v20 + 1;
          *v20 = 38;
          if ( !v42 )
          {
            dest = "amp;";
            v6 = 4;
          }
          goto LABEL_87;
        case 0x80000027:
          v22 = v20 + 1;
          if ( v42 )
          {
            *v20 = 39;
          }
          else
          {
            *v20 = 38;
            v27 = "apos;";
LABEL_50:
            dest = v27;
            v6 = 5;
          }
          goto LABEL_87;
        case 0x8000003C:
          v22 = v20 + 1;
          if ( v42 )
          {
            *v20 = 60;
            goto LABEL_87;
          }
          *v20 = 38;
          v28 = "lt;";
          goto LABEL_48;
        case 0x8000003E:
          v22 = v20 + 1;
          if ( v42 )
          {
            *v20 = 62;
          }
          else
          {
            *v20 = 38;
            v28 = "gt;";
LABEL_48:
            dest = v28;
            v6 = 3;
          }
          break;
        default:
          goto LABEL_83;
      }
      goto LABEL_87;
  }
}


// Address: 0xdfa980 | Name: soap_s2QName
int __fastcall soap_s2QName(soap *soap, const char *s, char **t)
{
  soap *v3; // r15
  const char *v4; // rbp
  size_t *p_labidx; // r12
  size_t *p_lablen; // rdx
  const char *v7; // r13
  char v8; // al
  unsigned __int8 v9; // cl
  size_t v10; // rbx
  soap_nlist *nlist; // r14
  char *v13; // rax
  char *v14; // r15
  size_t v15; // rbp
  const char *v16; // r15
  size_t v17; // rbp
  unsigned __int64 v18; // rax
  size_t v19; // rdi
  char *v20; // r14
  size_t v21; // rbp
  unsigned __int64 v22; // rax
  size_t v23; // rdi
  char *v24; // r14
  char *v25; // rax
  __int64 index; // rax
  Namespace *local_namespaces; // rcx
  __int64 v28; // rax
  const char *id; // r14
  size_t v30; // rdx
  size_t v31; // rbp
  size_t v32; // rax
  size_t v33; // rdi
  char *v34; // rcx
  char *v35; // rax
  char *v36; // rdi
  size_t v37; // rbp
  size_t v38; // rbp
  unsigned __int64 v39; // rax
  size_t v40; // rdi
  char *v41; // rcx
  char *v42; // rax
  const char *ns; // r14
  size_t v44; // rax
  size_t v45; // rdi
  char *v46; // rcx
  char *v47; // rax
  char *v48; // rax
  size_t v49; // rbp
  unsigned __int64 v50; // rax
  size_t v51; // rdi
  char *v52; // rax
  char *v53; // rdi
  size_t v54; // rbp
  unsigned __int64 v55; // rax
  size_t v56; // rdi
  char *v57; // r14
  char *v58; // rax
  unsigned __int64 v59; // rax
  size_t v60; // rdi
  char *v61; // rax
  size_t v62; // rbx
  unsigned __int64 v63; // rax
  size_t v64; // rdi
  char *v65; // r14
  char *v66; // rax
  size_t v67; // rbx
  unsigned __int64 v68; // rax
  size_t v69; // rdi
  char **v70; // rbp
  int *v71; // rbx
  char *v72; // r14
  char *v73; // rax
  size_t *v75; // [rsp+0h] [rbp-68h]
  char **p_labbuf; // [rsp+8h] [rbp-60h]
  int *p_error; // [rsp+10h] [rbp-58h]
  char *src; // [rsp+18h] [rbp-50h]
  char *srca; // [rsp+18h] [rbp-50h]
  size_t srcb; // [rsp+18h] [rbp-50h]
  size_t n; // [rsp+20h] [rbp-48h]
  char *na; // [rsp+20h] [rbp-48h]

  v3 = soap;
  if ( s )
  {
    v4 = s;
    p_labidx = &soap->labidx;
    soap->labidx = 0;
    p_lablen = &soap->lablen;
    p_labbuf = &soap->labbuf;
    p_error = &soap->error;
    v75 = &soap->lablen;
    while ( 1 )
    {
      do
      {
        v7 = v4;
        v8 = *v4;
        v9 = *v4++ - 1;
      }
      while ( v9 < 0x20u );
      if ( !v8 )
      {
        v67 = *p_labidx;
        v68 = *p_labidx + 1;
        v69 = *p_lablen;
        if ( v68 < *p_lablen )
        {
          v70 = t;
          goto LABEL_165;
        }
        v72 = *p_labbuf;
        if ( !v69 )
        {
          *p_lablen = 256;
          v69 = 256;
        }
        if ( v68 >= v69 )
        {
          do
            v69 *= 2LL;
          while ( v68 >= v69 );
          *p_lablen = v69;
        }
        v70 = t;
        v73 = (char *)malloc(v69);
        *p_labbuf = v73;
        if ( v73 )
        {
          if ( v72 )
          {
            memcpy(v73, v72, v67);
            free(v72);
            v67 = *p_labidx;
          }
LABEL_165:
          (*p_labbuf)[v67] = 0;
          ++*p_labidx;
          v71 = p_error;
        }
        else
        {
          if ( v72 )
            free(v72);
          v71 = p_error;
          *p_error = 20;
        }
        *v70 = soap_strdup(v3, v3->labbuf);
        return *v71;
      }
      v10 = 0;
      while ( v7[++v10] > 0x20u )
        ;
      nlist = v3->nlist;
      if ( nlist && strncmp(v7, "xml:", 4u) )
      {
        v13 = strchr(v7, 58);
        if ( v13 )
        {
          v14 = v13;
          v15 = v13 - v7;
          while ( strncmp(nlist->id, v7, v15) || nlist->id[v15] )
          {
            nlist = nlist->next;
            if ( !nlist )
            {
              v16 = v14 + 1;
              p_lablen = v75;
              goto LABEL_24;
            }
          }
          v16 = v14 + 1;
          p_lablen = v75;
LABEL_39:
          index = nlist->index;
          if ( index >= 0 )
          {
            local_namespaces = soap->local_namespaces;
            if ( local_namespaces )
            {
              v28 = index;
              id = local_namespaces[v28].id;
              if ( !id )
                goto LABEL_106;
              v30 = strlen(local_namespaces[v28].id);
              v31 = *p_labidx;
              v32 = *p_labidx + v30;
              v33 = *v75;
              if ( v32 < *v75 )
                goto LABEL_52;
              v34 = *p_labbuf;
              if ( !v33 )
              {
                *v75 = 256;
                v33 = 256;
              }
              n = v30;
              src = v34;
              if ( v32 >= v33 )
              {
                do
                  v33 *= 2LL;
                while ( v32 >= v33 );
                *v75 = v33;
              }
              v35 = (char *)malloc(v33);
              *p_labbuf = v35;
              if ( v35 )
              {
                if ( src )
                {
                  memcpy(v35, src, v31);
                  free(src);
                  v31 = *p_labidx;
                }
                v30 = n;
LABEL_52:
                v36 = &(*p_labbuf)[v31];
                v37 = v30;
                memcpy(v36, id, v30);
                *p_labidx += v37;
LABEL_105:
                p_lablen = v75;
LABEL_106:
                v54 = *p_labidx;
                v55 = *p_labidx + 1;
                v56 = *p_lablen;
                if ( v55 < *p_lablen )
                {
LABEL_117:
                  (*p_labbuf)[v54] = 58;
                  v54 = *p_labidx + 1;
                  *p_labidx = v54;
                }
                else
                {
                  v57 = *p_labbuf;
                  if ( v56 )
                  {
                    if ( v55 < v56 )
                      goto LABEL_113;
                  }
                  else
                  {
                    *p_lablen = 256;
                    v56 = 256;
                    if ( v55 < 0x100 )
                      goto LABEL_113;
                  }
                  do
                    v56 *= 2LL;
                  while ( v55 >= v56 );
                  *p_lablen = v56;
LABEL_113:
                  v58 = (char *)malloc(v56);
                  *p_labbuf = v58;
                  if ( v58 )
                  {
                    if ( v57 )
                    {
                      memcpy(v58, v57, v54);
                      free(v57);
                      v54 = *p_labidx;
                    }
                    p_lablen = v75;
                    goto LABEL_117;
                  }
                  if ( v57 )
                  {
                    free(v57);
                    v54 = *p_labidx;
                  }
                  *p_error = 20;
                  p_lablen = v75;
                }
                v59 = v10 + &v7[v54] - v16;
                v60 = *p_lablen;
                if ( v59 < *p_lablen )
                  goto LABEL_131;
                v20 = *p_labbuf;
                if ( v60 )
                {
                  if ( v59 < v60 )
                    goto LABEL_128;
                }
                else
                {
                  *p_lablen = 256;
                  v60 = 256;
                  if ( v59 < 0x100 )
                    goto LABEL_128;
                }
                do
                  v60 *= 2LL;
                while ( v59 >= v60 );
                *p_lablen = v60;
LABEL_128:
                v61 = (char *)malloc(v60);
                *p_labbuf = v61;
                if ( v61 )
                {
                  p_lablen = v75;
                  if ( v20 )
                  {
                    memcpy(v61, v20, v54);
                    free(v20);
                    p_lablen = v75;
                  }
LABEL_131:
                  if ( v16 )
                  {
                    memcpy(&(*p_labbuf)[*p_labidx], v16, v10 + v7 - v16);
                    p_lablen = v75;
                    *p_labidx = v10 + &v7[*p_labidx] - v16;
                  }
                  goto LABEL_137;
                }
LABEL_133:
                if ( v20 )
                  free(v20);
                *p_error = 20;
                goto LABEL_136;
              }
              v53 = src;
              if ( !src )
              {
LABEL_104:
                *p_error = 20;
                goto LABEL_105;
              }
              goto LABEL_103;
            }
          }
          if ( !nlist->ns )
          {
            *p_error = 9;
            return 9;
          }
          v38 = *p_labidx;
          v39 = *p_labidx + 1;
          v40 = *p_lablen;
          if ( v39 < *p_lablen )
          {
LABEL_63:
            (*p_labbuf)[v38] = 34;
            v38 = *p_labidx + 1;
            *p_labidx = v38;
          }
          else
          {
            v41 = *p_labbuf;
            if ( !v40 )
            {
              *p_lablen = 256;
              v40 = 256;
            }
            srca = v41;
            if ( v39 >= v40 )
            {
              do
                v40 *= 2LL;
              while ( v39 >= v40 );
              *p_lablen = v40;
            }
            v42 = (char *)malloc(v40);
            *p_labbuf = v42;
            if ( v42 )
            {
              if ( srca )
              {
                memcpy(v42, srca, v38);
                free(srca);
                v38 = *p_labidx;
              }
              goto LABEL_63;
            }
            if ( srca )
            {
              free(srca);
              v38 = *p_labidx;
            }
            *p_error = 20;
          }
          ns = nlist->ns;
          srcb = strlen(ns);
          v44 = v38 + srcb;
          p_lablen = v75;
          v45 = *v75;
          if ( v38 + srcb < *v75 )
          {
LABEL_73:
            if ( ns )
            {
              memcpy(&(*p_labbuf)[*p_labidx], ns, srcb);
              p_lablen = v75;
              *p_labidx += srcb;
            }
          }
          else
          {
            v46 = *p_labbuf;
            if ( !v45 )
            {
              *v75 = 256;
              v45 = 256;
            }
            na = v46;
            if ( v44 >= v45 )
            {
              do
                v45 *= 2LL;
              while ( v44 >= v45 );
              *v75 = v45;
            }
            v47 = (char *)malloc(v45);
            *p_labbuf = v47;
            if ( v47 )
            {
              p_lablen = v75;
              if ( na )
              {
                memcpy(v47, na, v38);
                free(na);
                p_lablen = v75;
              }
              goto LABEL_73;
            }
            if ( na )
              free(na);
            *p_error = 20;
            p_lablen = v75;
          }
          v49 = *p_labidx;
          v50 = *p_labidx + 1;
          v51 = *p_lablen;
          if ( v50 < *p_lablen )
          {
LABEL_100:
            (*p_labbuf)[v49] = 34;
            ++*p_labidx;
            goto LABEL_106;
          }
          v24 = *p_labbuf;
          if ( v51 )
          {
            if ( v50 < v51 )
              goto LABEL_96;
          }
          else
          {
            *p_lablen = 256;
            v51 = 256;
            if ( v50 < 0x100 )
              goto LABEL_96;
          }
          do
            v51 *= 2LL;
          while ( v50 >= v51 );
          *p_lablen = v51;
LABEL_96:
          v52 = (char *)malloc(v51);
          *p_labbuf = v52;
          if ( v52 )
          {
            if ( v24 )
            {
              memcpy(v52, v24, v49);
              free(v24);
              v49 = *p_labidx;
            }
            p_lablen = v75;
            goto LABEL_100;
          }
LABEL_101:
          if ( !v24 )
            goto LABEL_104;
          v53 = v24;
LABEL_103:
          free(v53);
          goto LABEL_104;
        }
        p_lablen = v75;
        do
        {
          if ( !nlist->id[0] )
          {
            v16 = v7;
            goto LABEL_39;
          }
          nlist = nlist->next;
        }
        while ( nlist );
        v16 = v7;
LABEL_24:
        v21 = *p_labidx;
        v22 = *p_labidx + 2;
        v23 = *p_lablen;
        if ( v22 >= *p_lablen )
        {
          v24 = *p_labbuf;
          if ( v23 )
          {
            if ( v22 < v23 )
              goto LABEL_78;
          }
          else
          {
            *p_lablen = 256;
            v23 = 256;
            if ( v22 < 0x100 )
              goto LABEL_78;
          }
          do
            v23 *= 2LL;
          while ( v22 >= v23 );
          *p_lablen = v23;
LABEL_78:
          v48 = (char *)malloc(v23);
          *p_labbuf = v48;
          if ( !v48 )
            goto LABEL_101;
          if ( v24 )
          {
            memcpy(v48, v24, v21);
            free(v24);
            v21 = *p_labidx;
          }
          p_lablen = v75;
        }
        *(_WORD *)&(*p_labbuf)[v21] = 8738;
        *p_labidx += 2LL;
        goto LABEL_106;
      }
      v17 = *p_labidx;
      v18 = v10 + *p_labidx;
      v19 = *v75;
      if ( v18 >= *v75 )
        break;
LABEL_36:
      memcpy(&(*p_labbuf)[v17], v7, v10);
      *p_labidx += v10;
LABEL_136:
      p_lablen = v75;
LABEL_137:
      v4 = &v7[v10];
      v3 = soap;
      if ( v7[v10] )
      {
        v62 = *p_labidx;
        v63 = *p_labidx + 1;
        v64 = *p_lablen;
        if ( v63 < *p_lablen )
          goto LABEL_3;
        v65 = *p_labbuf;
        if ( v64 )
        {
          if ( v63 >= v64 )
            goto LABEL_143;
        }
        else
        {
          *p_lablen = 256;
          v64 = 256;
          if ( v63 >= 0x100 )
          {
            do
LABEL_143:
              v64 *= 2LL;
            while ( v63 >= v64 );
            *p_lablen = v64;
          }
        }
        v66 = (char *)malloc(v64);
        *p_labbuf = v66;
        if ( v66 )
        {
          if ( v65 )
          {
            memcpy(v66, v65, v62);
            free(v65);
            v62 = *p_labidx;
          }
          p_lablen = v75;
LABEL_3:
          (*p_labbuf)[v62] = 32;
          ++*p_labidx;
        }
        else
        {
          if ( v65 )
            free(v65);
          *p_error = 20;
          p_lablen = v75;
        }
      }
    }
    v20 = *p_labbuf;
    if ( v19 )
    {
      if ( v18 < v19 )
        goto LABEL_31;
    }
    else
    {
      *v75 = 256;
      v19 = 256;
      if ( v18 < 0x100 )
      {
LABEL_31:
        v25 = (char *)malloc(v19);
        *p_labbuf = v25;
        if ( !v25 )
          goto LABEL_133;
        if ( v20 )
        {
          memcpy(v25, v20, v17);
          free(v20);
        }
        p_lablen = v75;
        if ( !v7 )
          goto LABEL_137;
        v17 = *p_labidx;
        goto LABEL_36;
      }
    }
    do
      v19 *= 2LL;
    while ( v18 >= v19 );
    *v75 = v19;
    goto LABEL_31;
  }
  v71 = &soap->error;
  return *v71;
}


// Address: 0xdfb2b0 | Name: soap_wstring_out
int __fastcall soap_wstring_out(soap *soap, const wchar_t *s, int flag)
{
  const char *v3; // rbx
  const char *v4; // rcx
  const char *v5; // rcx
  const char *v6; // r14
  __int64 v9; // rax
  const char *v10; // kr00_8
  size_t v11; // rdx
  soap *v12; // rdi
  const char *v13; // rsi
  char v15; // [rsp+3h] [rbp-45h] BYREF
  int v16; // [rsp+4h] [rbp-44h]
  const char *v17; // [rsp+8h] [rbp-40h]
  const char *v18; // [rsp+10h] [rbp-38h]

  v16 = flag;
  v4 = "&#x9;";
  if ( !flag )
    v4 = "\t";
  v18 = v4;
  v5 = ">";
  if ( !flag )
    v5 = "&gt;";
  v17 = v5;
  v6 = "&quot;";
  if ( !flag )
    v6 = "\"";
  while ( 2 )
  {
    v9 = *(unsigned int *)s++;
    v10 = v3;
    v3 = "&#xD;";
    switch ( v9 )
    {
      case 0LL:
        return v9;
      case 9LL:
        v3 = v18;
        goto LABEL_18;
      case 10LL:
        v3 = "&#xA;";
        if ( !v16 )
        {
          v3 = "&#xA;";
          if ( (soap->mode & 0x4000) != 0 )
            v3 = "\n";
        }
        goto LABEL_18;
      case 13LL:
        goto LABEL_18;
      case 34LL:
        v3 = v6;
        goto LABEL_18;
      case 38LL:
        v3 = "&amp;";
        goto LABEL_18;
      case 60LL:
        v3 = "&lt;";
        goto LABEL_18;
      case 62LL:
        v3 = v17;
LABEL_18:
        v12 = soap;
        v13 = v3;
        v11 = strlen(v3);
        goto LABEL_19;
      default:
        v3 = v10;
        if ( (unsigned int)(v9 - 32) > 0x5F )
        {
          if ( soap_pututf8(soap, (int)v9) )
            goto LABEL_22;
          continue;
        }
        v15 = v9;
        v11 = 1;
        v12 = soap;
        v13 = &v15;
LABEL_19:
        if ( !soap_send_raw(v12, v13, v11) )
          continue;
LABEL_22:
        LODWORD(v9) = soap->error;
        return v9;
    }
  }
}


// Address: 0xdfb3f0 | Name: soap_wstring_in
wchar_t *__fastcall soap_wstring_in(soap *soap, int flag, __int64 minlen, __int64 maxlen)
{
  wchar_t *result; // rax
  char *tmpbuf; // r13
  char *v6; // rbp
  soap_attribute *attributes; // rbx
  char *v8; // r15
  size_t v9; // rax
  char *v10; // rax
  soap_blist *blist; // r12
  char **v12; // rax
  char **v13; // r14
  __int64 v14; // r15
  int *v15; // r14
  __int64 v16; // rbx
  unsigned int v17; // ebp
  int *v18; // rax
  int *v19; // r14
  soap_wchar v21; // eax
  int *v22; // r14
  soap_wchar v23; // eax
  char **v24; // rax
  soap_blist *v25; // rax
  char *ptr; // rcx
  int v27; // [rsp+0h] [rbp-58h]
  __int64 v28; // [rsp+18h] [rbp-40h]

  if ( !soap->peeked )
  {
    v28 = minlen;
LABEL_14:
    v27 = 0;
    tmpbuf = 0;
    goto LABEL_15;
  }
  result = 0;
  if ( !soap->body )
    return result;
  v28 = minlen;
  if ( !*((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
    goto LABEL_14;
  tmpbuf = soap->tmpbuf;
  soap->tmpbuf[0] = 60;
  soap->tmpbuf[1023] = 0;
  strncpy(&soap->tmpbuf[1], (const char *)&stru_16920 + (_QWORD)soap, 0x3FEu);
  v6 = &soap->tmpbuf[strlen(soap->tmpbuf)];
  attributes = soap->attributes;
  if ( attributes )
  {
    v8 = &soap->tmpbuf[1022];
    do
    {
      if ( attributes->visible )
      {
        if ( v6 >= v8 )
          break;
        *v6 = 32;
        strcpy(v6 + 1, attributes->name);
        v6 += strlen(v6 + 1) + 1;
        if ( v6 >= v8 )
          break;
        if ( attributes->value )
        {
          *(_WORD *)v6 = 8765;
          strcpy(v6 + 2, attributes->value);
          v9 = strlen(v6 + 2);
          v6[v9 + 2] = 34;
          v6 += v9 + 3;
        }
      }
      attributes = attributes->next;
    }
    while ( attributes );
  }
  *(_WORD *)v6 = 62;
  soap->peeked = 0;
  v27 = 1;
LABEL_15:
  v10 = (char *)malloc(0x18u);
  if ( !v10 )
    return 0;
  blist = (soap_blist *)v10;
  *(_QWORD *)v10 = soap->blist;
  *(_OWORD *)(v10 + 8) = 0;
  soap->blist = (soap_blist *)v10;
  v12 = (char **)malloc(0x410u);
  if ( !v12 )
    goto LABEL_54;
  v13 = v12;
  v14 = 0;
LABEL_19:
  *v13 = blist->ptr;
  v13[1] = (_BYTE *)(&inputbuff + 992);
  blist->ptr = (char *)v13;
  blist->size += 1024LL;
  v15 = (int *)(v13 + 2);
  v16 = 4;
  v17 = 0;
  while ( 2 )
  {
    if ( tmpbuf )
    {
      *v15 = *tmpbuf;
      v19 = v15 + 1;
      if ( *++tmpbuf == 0 )
        tmpbuf = 0;
      v18 = v19;
      goto LABEL_52;
    }
    v21 = soap_getutf8(soap);
    switch ( v21 )
    {
      case -6:
        *v15 = 39;
        goto LABEL_44;
      case -5:
        *v15 = 34;
        goto LABEL_44;
      case -4:
        *v15 = 62;
        goto LABEL_44;
      case -3:
        if ( v27 )
        {
          --v27;
          *v15 = 60;
          v22 = v15 + 1;
          soap->ahead = 47;
LABEL_45:
          v18 = v22;
LABEL_46:
          tmpbuf = 0;
LABEL_47:
          if ( v14 < maxlen || maxlen < 0 )
          {
            ++v14;
          }
          else
          {
            ++v14;
            if ( (soap->mode & 0x1000) != 0 )
              goto LABEL_60;
          }
LABEL_52:
          ++v17;
          v16 += 4;
          v15 = v18;
          if ( v17 < 0x100 )
            continue;
          v24 = (char **)malloc(0x410u);
          if ( !v24 )
          {
LABEL_54:
            soap->error = 20;
            return 0;
          }
          v13 = v24;
          blist = soap->blist;
          goto LABEL_19;
        }
        v21 = -3;
LABEL_56:
        soap->ahead = v21;
        *v15 = 0;
        v25 = soap->blist;
        ptr = v25->ptr;
        if ( ptr )
        {
          v25->size = v16 + v25->size - *((_QWORD *)ptr + 1);
          *((_QWORD *)ptr + 1) = v16;
        }
        if ( v14 >= v28 || (soap->mode & 0x1000) == 0 )
          return (wchar_t *)soap_save_block(soap, 0, 0);
LABEL_60:
        soap->error = 45;
        return 0;
      case -2:
        ++v27;
        *v15 = 60;
        goto LABEL_44;
      case -1:
        goto LABEL_56;
      case 34:
        v18 = v15 + 1;
        if ( !flag )
        {
          *v15 = 38;
          tmpbuf = "quot;";
          goto LABEL_47;
        }
        *v15 = 34;
        goto LABEL_46;
      case 47:
        if ( v27 > 0 )
        {
          v23 = soap_getutf8(soap);
          v27 = (__PAIR64__(v27, v23 + 4) - 1) >> 32;
          soap->ahead = v23;
        }
        *v15 = 47;
        goto LABEL_44;
      case 60:
        v18 = v15 + 1;
        if ( flag )
        {
          *v15 = 60;
          goto LABEL_46;
        }
        *v15 = 38;
        tmpbuf = "lt;";
        goto LABEL_47;
      case 62:
        v18 = v15 + 1;
        if ( flag )
        {
          *v15 = 62;
          goto LABEL_46;
        }
        *v15 = 38;
        tmpbuf = "gt;";
        goto LABEL_47;
      default:
        *v15 = v21 & 0x7FFFFFFF;
LABEL_44:
        v22 = v15 + 1;
        goto LABEL_45;
    }
  }
}


// Address: 0xdfb860 | Name: soap_int2s
const char *__fastcall soap_int2s(soap *soap, int n)
{
  sprintf(soap->tmpbuf, "%ld", n);
  return soap->tmpbuf;
}


// Address: 0xdfb890 | Name: soap_long2s
const char *__fastcall soap_long2s(soap *soap, __int64 n)
{
  sprintf(soap->tmpbuf, "%ld", n);
  return soap->tmpbuf;
}


// Address: 0xdfb8c0 | Name: soap_outint
int __fastcall soap_outint(soap *soap, const char *tag, int id, const int *p, const char *type, int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%ld", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfb970 | Name: soap_s2int
int __fastcall soap_s2int(soap *soap, const char *s, int *p)
{
  char *v3; // rax
  int *v5; // r14
  char *v7; // [rsp+0h] [rbp-28h] BYREF

  v7 = v3;
  if ( s )
  {
    if ( (v5 = __errno_location(), *v5 = 0, *p = strtol(s, &v7, 10), v7 == s) && (soap->mode & 0x1000) != 0
      || *v7
      || *v5 == 34 )
    {
      soap->error = 4;
    }
  }
  return soap->error;
}


// Address: 0xdfb9f0 | Name: soap_inint
int *__fastcall soap_inint(soap *soap, const char *tag, int *p, const char *type, int t)
{
  const char *v8; // rbx
  int *v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx
  int *v18; // rbp
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":int")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":short")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":byte") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 4u, 0, 0, 0, 0);
    v9 = (int *)v10;
    if ( soap->href[0] )
    {
      v9 = (int *)soap_id_forward(soap, soap->href, v10, 0, t, 0, 4u, 0, 0);
      goto LABEL_12;
    }
    if ( !v10 )
      goto LABEL_12;
    if ( soap->body )
    {
      tmpbuf = soap->tmpbuf;
      do
        v12 = soap_get(soap);
      while ( v12 < 0x21 );
      if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
      {
        *tmpbuf = 0;
      }
      else
      {
        v13 = 0;
        v14 = soap->tmpbuf;
        do
        {
          *v14++ = v12;
          v12 = soap_get(soap);
          v15 = v12 & 0xFFFFFFFD;
          v16 = v13++ <= 0x3FD;
        }
        while ( v16 && v15 != -3 );
        v17 = 0;
        do
        {
          if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
            break;
          --v14;
          ++v17;
        }
        while ( v13 != v17 );
        *v14 = 0;
        v8 = tag;
        if ( v15 != -3 )
          goto LABEL_30;
      }
      soap->ahead = v12;
    }
    else
    {
      tmpbuf = (char *)soap_padding;
    }
LABEL_30:
    v18 = __errno_location();
    *v18 = 0;
    *v9 = strtol(tmpbuf, &endptr, 10);
    if ( endptr == tmpbuf && (soap->mode & 0x1000) != 0 || *endptr || *v18 == 34 )
    {
      soap->error = 4;
      return 0;
    }
    if ( soap->error )
      return 0;
LABEL_12:
    if ( !soap->body || !soap_element_end_in(soap, v8) )
      return v9;
    return 0;
  }
  return v9;
}


// Address: 0xdfbc80 | Name: soap_value
const char *__fastcall soap_value(soap *soap)
{
  char *tmpbuf; // r14
  unsigned int v2; // eax
  unsigned __int64 v3; // r12
  char *v4; // rbx
  unsigned int v5; // ecx
  bool v6; // cc
  __int64 v7; // rdx

  if ( !soap->body )
    return soap_padding;
  tmpbuf = soap->tmpbuf;
  do
    v2 = soap_get(soap);
  while ( v2 < 0x21 );
  if ( (v2 & 0xFFFFFFFD) == 0xFFFFFFFD )
  {
    *tmpbuf = 0;
LABEL_14:
    soap->ahead = v2;
    return tmpbuf;
  }
  v3 = 0;
  v4 = soap->tmpbuf;
  do
  {
    *v4++ = v2;
    v2 = soap_get(soap);
    v5 = v2 & 0xFFFFFFFD;
    v6 = v3++ <= 0x3FD;
  }
  while ( v6 && v5 != -3 );
  v7 = 0;
  do
  {
    if ( (unsigned __int8)*(v4 - 1) >= 0x21u )
      break;
    --v4;
    ++v7;
  }
  while ( v3 != v7 );
  *v4 = 0;
  if ( v5 == -3 )
    goto LABEL_14;
  return tmpbuf;
}


// Address: 0xdfbd40 | Name: soap_outlong
int __fastcall soap_outlong(soap *soap, const char *tag, int id, const __int64 *p, const char *type, int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%ld", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfbdf0 | Name: soap_s2long
int __fastcall soap_s2long(soap *soap, const char *s, __int64 *p)
{
  char *v3; // rax
  int *v5; // r14
  char *v7; // [rsp+0h] [rbp-28h] BYREF

  v7 = v3;
  if ( s )
  {
    if ( (v5 = __errno_location(), *v5 = 0, *p = strtol(s, &v7, 10), v7 == s) && (soap->mode & 0x1000) != 0
      || *v7
      || *v5 == 34 )
    {
      soap->error = 4;
    }
  }
  return soap->error;
}


// Address: 0xdfbe70 | Name: soap_inlong
__int64 *__fastcall soap_inlong(soap *soap, const char *tag, __int64 *p, const char *type, int t)
{
  const char *v8; // rbx
  __int64 *v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx
  int *v18; // rbp
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":int")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":short")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":byte") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 8u, 0, 0, 0, 0);
    v9 = (__int64 *)v10;
    if ( soap->href[0] )
    {
      v9 = (__int64 *)soap_id_forward(soap, soap->href, v10, 0, t, 0, 8u, 0, 0);
      goto LABEL_12;
    }
    if ( !v10 )
      goto LABEL_12;
    if ( soap->body )
    {
      tmpbuf = soap->tmpbuf;
      do
        v12 = soap_get(soap);
      while ( v12 < 0x21 );
      if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
      {
        *tmpbuf = 0;
      }
      else
      {
        v13 = 0;
        v14 = soap->tmpbuf;
        do
        {
          *v14++ = v12;
          v12 = soap_get(soap);
          v15 = v12 & 0xFFFFFFFD;
          v16 = v13++ <= 0x3FD;
        }
        while ( v16 && v15 != -3 );
        v17 = 0;
        do
        {
          if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
            break;
          --v14;
          ++v17;
        }
        while ( v13 != v17 );
        *v14 = 0;
        v8 = tag;
        if ( v15 != -3 )
          goto LABEL_30;
      }
      soap->ahead = v12;
    }
    else
    {
      tmpbuf = (char *)soap_padding;
    }
LABEL_30:
    v18 = __errno_location();
    *v18 = 0;
    *v9 = strtol(tmpbuf, &endptr, 10);
    if ( endptr == tmpbuf && (soap->mode & 0x1000) != 0 || *endptr || *v18 == 34 )
    {
      soap->error = 4;
      return 0;
    }
    if ( soap->error )
      return 0;
LABEL_12:
    if ( !soap->body || !soap_element_end_in(soap, v8) )
      return v9;
    return 0;
  }
  return v9;
}


// Address: 0xdfc100 | Name: soap_LONG642s
const char *__fastcall soap_LONG642s(soap *soap, int64_t n)
{
  sprintf(soap->tmpbuf, "%ld", n);
  return soap->tmpbuf;
}


// Address: 0xdfc130 | Name: soap_outLONG64
int __fastcall soap_outLONG64(soap *soap, const char *tag, int id, const int64_t *p, const char *type, int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%ld", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfc1e0 | Name: soap_s2LONG64
int __fastcall soap_s2LONG64(soap *soap, const char *s, int64_t *p)
{
  if ( s && sscanf(s, "%ld", p) != 1 )
    soap->error = 4;
  return soap->error;
}


// Address: 0xdfc220 | Name: soap_inLONG64
int64_t *__fastcall soap_inLONG64(soap *soap, const char *tag, int64_t *p, const char *type, int t)
{
  const char *v8; // rbx
  void **v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":integer")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":positiveInteger")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":negativeInteger")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":nonPositiveInteger")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":nonNegativeInteger")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":long")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":int")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":short")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":byte") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 8u, 0, 0, 0, 0);
    v9 = v10;
    if ( soap->href[0] )
    {
      v9 = soap_id_forward(soap, soap->href, v10, 0, t, 0, 8u, 0, 0);
      goto LABEL_18;
    }
    if ( !v10 )
      goto LABEL_18;
    if ( !soap->body )
    {
      tmpbuf = (char *)soap_padding;
      goto LABEL_36;
    }
    tmpbuf = soap->tmpbuf;
    do
      v12 = soap_get(soap);
    while ( v12 < 0x21 );
    if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
    {
      *tmpbuf = 0;
    }
    else
    {
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v8 = tag;
      if ( v15 != -3 )
      {
LABEL_36:
        if ( sscanf(tmpbuf, "%ld", v9) != 1 )
        {
          soap->error = 4;
          return 0;
        }
        if ( soap->error )
          return 0;
LABEL_18:
        if ( !soap->body || !soap_element_end_in(soap, v8) )
          return (int64_t *)v9;
        return 0;
      }
    }
    soap->ahead = v12;
    goto LABEL_36;
  }
  return (int64_t *)v9;
}


// Address: 0xdfc520 | Name: soap_byte2s
const char *__fastcall soap_byte2s(soap *soap, char n)
{
  sprintf(soap->tmpbuf, "%ld", n);
  return soap->tmpbuf;
}


// Address: 0xdfc550 | Name: soap_outbyte
int __fastcall soap_outbyte(soap *soap, const char *tag, int id, const char *p, const char *type, int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%ld", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfc600 | Name: soap_s2byte
int __fastcall soap_s2byte(soap *soap, const char *s, char *p)
{
  __int64 v4; // rax
  char *endptr; // [rsp+8h] [rbp-20h] BYREF

  if ( s )
  {
    v4 = strtol(s, &endptr, 10);
    if ( endptr == s || (char)v4 != v4 || *endptr )
      soap->error = 4;
    *p = v4;
  }
  return soap->error;
}


// Address: 0xdfc670 | Name: soap_inbyte
char *__fastcall soap_inbyte(soap *soap, const char *tag, char *p, const char *type, int t)
{
  const char *v8; // rbx
  char *v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx
  __int64 v18; // rax
  int *p_error; // rcx
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v8 = tag;
  v9 = 0;
  if ( soap_element_begin_in(soap, tag, 0, 0) )
    return v9;
  if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
    && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
    && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":byte") )
  {
    soap->error = 4;
    if ( !soap->peeked )
    {
      soap->peeked = 1;
      if ( soap->body )
        --soap->level;
    }
    return 0;
  }
  v10 = (void **)soap_id_enter(soap, soap->id, p, t, 1u, 0, 0, 0, 0);
  v9 = (char *)v10;
  if ( soap->href[0] )
  {
    v9 = (char *)soap_id_forward(soap, soap->href, v10, 0, t, 0, 1u, 0, 0);
    goto LABEL_10;
  }
  if ( !v10 )
  {
    v9 = 0;
    if ( !soap->body )
      return v9;
LABEL_11:
    if ( !soap_element_end_in(soap, v8) )
      return v9;
    return 0;
  }
  if ( soap->body )
  {
    tmpbuf = soap->tmpbuf;
    do
      v12 = soap_get(soap);
    while ( v12 < 0x21 );
    if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
    {
      *tmpbuf = 0;
    }
    else
    {
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v8 = tag;
      if ( v15 != -3 )
        goto LABEL_30;
    }
    soap->ahead = v12;
  }
  else
  {
    tmpbuf = (char *)soap_padding;
  }
LABEL_30:
  v18 = strtol(tmpbuf, &endptr, 10);
  if ( endptr == tmpbuf || (char)v18 != v18 || *endptr )
  {
    p_error = &soap->error;
    soap->error = 4;
  }
  else
  {
    p_error = &soap->error;
  }
  *v9 = v18;
  if ( *p_error )
    return 0;
LABEL_10:
  if ( soap->body )
    goto LABEL_11;
  return v9;
}


// Address: 0xdfc8e0 | Name: soap_short2s
const char *__fastcall soap_short2s(soap *soap, short n)
{
  sprintf(soap->tmpbuf, "%ld", n);
  return soap->tmpbuf;
}


// Address: 0xdfc910 | Name: soap_outshort
int __fastcall soap_outshort(soap *soap, const char *tag, int id, const short *p, const char *type, int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%ld", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfc9c0 | Name: soap_s2short
int __fastcall soap_s2short(soap *soap, const char *s, short *p)
{
  __int64 v4; // rax
  char *endptr; // [rsp+8h] [rbp-20h] BYREF

  if ( s )
  {
    v4 = strtol(s, &endptr, 10);
    if ( endptr == s || (__int16)v4 != v4 || *endptr )
      soap->error = 4;
    *p = v4;
  }
  return soap->error;
}


// Address: 0xdfca30 | Name: soap_inshort
short *__fastcall soap_inshort(soap *soap, const char *tag, short *p, const char *type, int t)
{
  short *v8; // r15
  void **v9; // rax
  const char *v10; // rbx
  char *tmpbuf; // r14
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx
  __int64 v18; // rax
  bool v19; // zf
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":short")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":byte") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v9 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 2u, 0, 0, 0, 0);
    v8 = (short *)v9;
    if ( soap->href[0] )
    {
      v8 = (short *)soap_id_forward(soap, soap->href, v9, 0, t, 0, 2u, 0, 0);
LABEL_11:
      v10 = tag;
      goto LABEL_12;
    }
    if ( !v9 )
      goto LABEL_11;
    v10 = tag;
    if ( soap->body )
    {
      tmpbuf = soap->tmpbuf;
      do
        v12 = soap_get(soap);
      while ( v12 < 0x21 );
      if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
      {
        *tmpbuf = 0;
LABEL_29:
        soap->ahead = v12;
        goto LABEL_30;
      }
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v10 = tag;
      if ( v15 == -3 )
        goto LABEL_29;
    }
    else
    {
      tmpbuf = (char *)soap_padding;
    }
LABEL_30:
    v18 = strtol(tmpbuf, &endptr, 10);
    if ( endptr == tmpbuf || (__int16)v18 != v18 || *endptr )
    {
      soap->error = 4;
      *v8 = v18;
      return 0;
    }
    v19 = soap->error == 0;
    *v8 = v18;
    if ( !v19 )
      return 0;
LABEL_12:
    if ( !soap->body || !soap_element_end_in(soap, v10) )
      return v8;
    return 0;
  }
  return v8;
}


// Address: 0xdfccb0 | Name: soap_float2s
char *__fastcall soap_float2s(soap *soap, float a2, float n)
{
  char *tmpbuf; // rbx
  double v4; // xmm0_8
  char *v5; // rax

  if ( __isnan(a2) )
    return "NaN";
  v4 = a2;
  if ( a2 >= INFINITY )
    return "INF";
  if ( a2 <= -INFINITY )
    return "-INF";
  tmpbuf = soap->tmpbuf;
  sprintf(soap->tmpbuf, soap->float_format, v4);
  v5 = strchr(soap->tmpbuf, 44);
  if ( v5 )
    *v5 = 46;
  return tmpbuf;
}


// Address: 0xdfcd50 | Name: soap_outfloat
int __fastcall soap_outfloat(soap *soap, const char *tag, int id, const float *p, const char *type, int n)
{
  int v8; // eax
  char *tmpbuf; // rbx
  char *v10; // rax
  float v12; // [rsp+Ch] [rbp-2Ch]
  double v13; // [rsp+10h] [rbp-28h]

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag == 45 )
    goto LABEL_6;
  if ( !soap_element(soap, tag, v8, type) )
  {
    if ( !soap_element_start_end_out(soap, 0) )
      goto LABEL_6;
    return soap->error;
  }
  if ( soap->error )
    return soap->error;
LABEL_6:
  v12 = *p;
  v13 = *p;
  if ( __isnan(v13) )
  {
    tmpbuf = "NaN";
  }
  else if ( v12 >= INFINITY )
  {
    tmpbuf = "INF";
  }
  else if ( v12 <= -INFINITY )
  {
    tmpbuf = "-INF";
  }
  else
  {
    tmpbuf = soap->tmpbuf;
    sprintf(soap->tmpbuf, soap->float_format, v13);
    v10 = strchr(soap->tmpbuf, 44);
    if ( v10 )
      *v10 = 46;
  }
  if ( soap_string_out(soap, tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfce70 | Name: soap_s2float
int __fastcall soap_s2float(soap *soap, const char *s, float *p)
{
  float v4; // xmm0_4
  char *endptr; // [rsp+8h] [rbp-20h] BYREF

  if ( !s )
    return soap->error;
  if ( *s )
  {
    if ( soap_tag_cmp(s, "INF") && soap_tag_cmp(s, "+INF") )
    {
      if ( soap_tag_cmp(s, "-INF") )
      {
        if ( soap_tag_cmp(s, "NaN") )
        {
          v4 = strtod(s, &endptr);
          *p = v4;
          if ( *endptr )
          {
            if ( sscanf(s, "%g", p) != 1 )
              soap->error = 4;
          }
        }
        else
        {
          *p = NAN;
        }
      }
      else
      {
        *p = -INFINITY;
      }
    }
    else
    {
      *p = INFINITY;
    }
    return soap->error;
  }
  soap->error = 4;
  return 4;
}


// Address: 0xdfcf70 | Name: soap_infloat
float *__fastcall soap_infloat(soap *soap, const char *tag, float *p, const char *type, int t)
{
  const char *v8; // rbx
  float *v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap) && soap_isnumeric(soap, type) )
      return 0;
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 4u, 0, 0, 0, 0);
    v9 = (float *)v10;
    if ( soap->href[0] )
    {
      v9 = (float *)soap_id_forward(soap, soap->href, v10, 0, t, 0, 4u, 0, 0);
LABEL_6:
      if ( !soap->body || !soap_element_end_in(soap, v8) )
        return v9;
      return 0;
    }
    if ( !v10 )
      goto LABEL_6;
    if ( !soap->body )
    {
      tmpbuf = (char *)soap_padding;
      goto LABEL_24;
    }
    tmpbuf = soap->tmpbuf;
    do
      v12 = soap_get(soap);
    while ( v12 < 0x21 );
    if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
    {
      *tmpbuf = 0;
    }
    else
    {
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v8 = tag;
      if ( v15 != -3 )
      {
LABEL_24:
        if ( soap_s2float(soap, tmpbuf, v9) )
          return 0;
        goto LABEL_6;
      }
    }
    soap->ahead = v12;
    goto LABEL_24;
  }
  return v9;
}


// Address: 0xdfd130 | Name: _ZL14soap_isnumericP4soapPKc
int __fastcall soap_isnumeric(soap *soap, const char *type)
{
  const char *v2; // rbp
  int v3; // r14d

  v2 = (char *)&stru_17520 + (_QWORD)soap;
  v3 = 0;
  if ( soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type) )
  {
    if ( soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":float") )
    {
      if ( soap_match_tag(soap, v2, ":double") )
      {
        if ( soap_match_tag(soap, v2, ":decimal") )
        {
          if ( soap_match_tag(soap, v2, ":integer") )
          {
            if ( soap_match_tag(soap, v2, ":positiveInteger") )
            {
              if ( soap_match_tag(soap, v2, ":negativeInteger") )
              {
                if ( soap_match_tag(soap, v2, ":nonPositiveInteger") )
                {
                  if ( soap_match_tag(soap, v2, ":nonNegativeInteger") )
                  {
                    if ( soap_match_tag(soap, v2, ":long") )
                    {
                      if ( soap_match_tag(soap, v2, ":int") )
                      {
                        if ( soap_match_tag(soap, v2, ":short") )
                        {
                          if ( soap_match_tag(soap, v2, ":byte") )
                          {
                            if ( soap_match_tag(soap, v2, ":unsignedLong") )
                            {
                              if ( soap_match_tag(soap, v2, ":unsignedInt") )
                              {
                                if ( soap_match_tag(soap, v2, ":unsignedShort") )
                                {
                                  if ( soap_match_tag(soap, v2, ":unsignedByte") )
                                  {
                                    soap->error = 4;
                                    v3 = -1;
                                    if ( !soap->peeked )
                                    {
                                      soap->peeked = 1;
                                      if ( soap->body )
                                        --soap->level;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v3;
}


// Address: 0xdfd330 | Name: soap_double2s
char *__fastcall soap_double2s(soap *soap, double a2, double n)
{
  char *tmpbuf; // rbx
  char *v4; // rax

  if ( __isnan(a2) )
    return "NaN";
  if ( a2 >= INFINITY )
    return "INF";
  if ( a2 <= -INFINITY )
    return "-INF";
  tmpbuf = soap->tmpbuf;
  sprintf(soap->tmpbuf, soap->double_format);
  v4 = strchr(soap->tmpbuf, 44);
  if ( v4 )
    *v4 = 46;
  return tmpbuf;
}


// Address: 0xdfd3c0 | Name: soap_outdouble
int __fastcall soap_outdouble(soap *soap, const char *tag, int id, const double *p, const char *type, int n)
{
  int v8; // eax
  char *tmpbuf; // rbx
  char *v10; // rax
  double v12; // [rsp+0h] [rbp-28h]

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag == 45 )
    goto LABEL_6;
  if ( !soap_element(soap, tag, v8, type) )
  {
    if ( !soap_element_start_end_out(soap, 0) )
      goto LABEL_6;
    return soap->error;
  }
  if ( soap->error )
    return soap->error;
LABEL_6:
  v12 = *p;
  if ( __isnan(*p) )
  {
    tmpbuf = "NaN";
  }
  else if ( v12 >= INFINITY )
  {
    tmpbuf = "INF";
  }
  else if ( v12 <= -INFINITY )
  {
    tmpbuf = "-INF";
  }
  else
  {
    tmpbuf = soap->tmpbuf;
    sprintf(soap->tmpbuf, soap->double_format);
    v10 = strchr(soap->tmpbuf, 44);
    if ( v10 )
      *v10 = 46;
  }
  if ( soap_string_out(soap, tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfd4d0 | Name: soap_s2double
int __fastcall soap_s2double(soap *soap, const char *s, double *p)
{
  unsigned __int64 v4; // rax
  char *endptr; // [rsp+8h] [rbp-20h] BYREF

  if ( !s )
    return soap->error;
  if ( *s )
  {
    if ( soap_tag_cmp(s, "INF") && soap_tag_cmp(s, "+INF") )
    {
      if ( soap_tag_cmp(s, "-INF") )
      {
        if ( soap_tag_cmp(s, "NaN") )
        {
          *p = strtod(s, &endptr);
          if ( *endptr )
          {
            if ( sscanf(s, "%lg", p) != 1 )
              soap->error = 4;
          }
        }
        else
        {
          *p = NAN;
        }
        return soap->error;
      }
      v4 = 0xFFF0000000000000LL;
    }
    else
    {
      v4 = 0x7FF0000000000000LL;
    }
    *(_QWORD *)p = v4;
    return soap->error;
  }
  soap->error = 4;
  return 4;
}


// Address: 0xdfd5d0 | Name: soap_indouble
double *__fastcall soap_indouble(soap *soap, const char *tag, double *p, const char *type, int t)
{
  const char *v8; // rbx
  double *v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap) && soap_isnumeric(soap, type) )
      return 0;
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 8u, 0, 0, 0, 0);
    v9 = (double *)v10;
    if ( soap->href[0] )
    {
      v9 = (double *)soap_id_forward(soap, soap->href, v10, 0, t, 0, 8u, 0, 0);
LABEL_6:
      if ( !soap->body || !soap_element_end_in(soap, v8) )
        return v9;
      return 0;
    }
    if ( !v10 )
      goto LABEL_6;
    if ( !soap->body )
    {
      tmpbuf = (char *)soap_padding;
      goto LABEL_24;
    }
    tmpbuf = soap->tmpbuf;
    do
      v12 = soap_get(soap);
    while ( v12 < 0x21 );
    if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
    {
      *tmpbuf = 0;
    }
    else
    {
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v8 = tag;
      if ( v15 != -3 )
      {
LABEL_24:
        if ( soap_s2double(soap, tmpbuf, v9) )
          return 0;
        goto LABEL_6;
      }
    }
    soap->ahead = v12;
    goto LABEL_24;
  }
  return v9;
}


// Address: 0xdfd790 | Name: soap_unsignedByte2s
const char *__fastcall soap_unsignedByte2s(soap *soap, unsigned __int8 n)
{
  sprintf(soap->tmpbuf, "%lu", n);
  return soap->tmpbuf;
}


// Address: 0xdfd7c0 | Name: soap_unsignedLong2s
const char *__fastcall soap_unsignedLong2s(soap *soap, unsigned __int64 n)
{
  sprintf(soap->tmpbuf, "%lu", n);
  return soap->tmpbuf;
}


// Address: 0xdfd7f0 | Name: soap_outunsignedByte
int __fastcall soap_outunsignedByte(
        soap *soap,
        const char *tag,
        int id,
        const unsigned __int8 *p,
        const char *type,
        int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%lu", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfd8a0 | Name: soap_s2unsignedByte
int __fastcall soap_s2unsignedByte(soap *soap, const char *s, unsigned __int8 *p)
{
  unsigned __int64 v4; // rax
  char *endptr; // [rsp+8h] [rbp-20h] BYREF

  if ( s )
  {
    v4 = strtoul(s, &endptr, 10);
    if ( endptr == s || v4 > 0xFF || *endptr )
      soap->error = 4;
    *p = v4;
  }
  return soap->error;
}


// Address: 0xdfd900 | Name: soap_inunsignedByte
unsigned __int8 *__fastcall soap_inunsignedByte(
        soap *soap,
        const char *tag,
        unsigned __int8 *p,
        const char *type,
        int t)
{
  const char *v8; // rbx
  unsigned __int8 *v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  int *p_error; // rcx
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v8 = tag;
  v9 = 0;
  if ( soap_element_begin_in(soap, tag, 0, 0) )
    return v9;
  if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
    && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
    && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedByte") )
  {
    soap->error = 4;
    if ( !soap->peeked )
    {
      soap->peeked = 1;
      if ( soap->body )
        --soap->level;
    }
    return 0;
  }
  v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 1u, 0, 0, 0, 0);
  v9 = (unsigned __int8 *)v10;
  if ( soap->href[0] )
  {
    v9 = (unsigned __int8 *)soap_id_forward(soap, soap->href, v10, 0, t, 0, 1u, 0, 0);
    goto LABEL_10;
  }
  if ( !v10 )
  {
    v9 = 0;
    if ( !soap->body )
      return v9;
LABEL_11:
    if ( !soap_element_end_in(soap, v8) )
      return v9;
    return 0;
  }
  if ( soap->body )
  {
    tmpbuf = soap->tmpbuf;
    do
      v12 = soap_get(soap);
    while ( v12 < 0x21 );
    if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
    {
      *tmpbuf = 0;
    }
    else
    {
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v8 = tag;
      if ( v15 != -3 )
        goto LABEL_30;
    }
    soap->ahead = v12;
  }
  else
  {
    tmpbuf = (char *)soap_padding;
  }
LABEL_30:
  v18 = strtoul(tmpbuf, &endptr, 10);
  if ( endptr == tmpbuf || v18 > 0xFF || *endptr )
  {
    p_error = &soap->error;
    soap->error = 4;
  }
  else
  {
    p_error = &soap->error;
  }
  *v9 = v18;
  if ( *p_error )
    return 0;
LABEL_10:
  if ( soap->body )
    goto LABEL_11;
  return v9;
}


// Address: 0xdfdb70 | Name: soap_unsignedShort2s
const char *__fastcall soap_unsignedShort2s(soap *soap, unsigned __int16 n)
{
  sprintf(soap->tmpbuf, "%lu", n);
  return soap->tmpbuf;
}


// Address: 0xdfdba0 | Name: soap_outunsignedShort
int __fastcall soap_outunsignedShort(
        soap *soap,
        const char *tag,
        int id,
        const unsigned __int16 *p,
        const char *type,
        int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%lu", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfdc50 | Name: soap_s2unsignedShort
int __fastcall soap_s2unsignedShort(soap *soap, const char *s, unsigned __int16 *p)
{
  unsigned __int64 v4; // rax
  char *endptr; // [rsp+8h] [rbp-20h] BYREF

  if ( s )
  {
    v4 = strtoul(s, &endptr, 10);
    if ( endptr == s || v4 > 0xFFFF || *endptr )
      soap->error = 4;
    *p = v4;
  }
  return soap->error;
}


// Address: 0xdfdcc0 | Name: soap_inunsignedShort
unsigned __int16 *__fastcall soap_inunsignedShort(
        soap *soap,
        const char *tag,
        unsigned __int16 *p,
        const char *type,
        int t)
{
  unsigned __int16 *v8; // r15
  void **v9; // rax
  const char *v10; // rbx
  char *tmpbuf; // r14
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  bool v19; // zf
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedShort")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedByte") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v9 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 2u, 0, 0, 0, 0);
    v8 = (unsigned __int16 *)v9;
    if ( soap->href[0] )
    {
      v8 = (unsigned __int16 *)soap_id_forward(soap, soap->href, v9, 0, t, 0, 2u, 0, 0);
LABEL_11:
      v10 = tag;
      goto LABEL_12;
    }
    if ( !v9 )
      goto LABEL_11;
    v10 = tag;
    if ( soap->body )
    {
      tmpbuf = soap->tmpbuf;
      do
        v12 = soap_get(soap);
      while ( v12 < 0x21 );
      if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
      {
        *tmpbuf = 0;
LABEL_29:
        soap->ahead = v12;
        goto LABEL_30;
      }
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v10 = tag;
      if ( v15 == -3 )
        goto LABEL_29;
    }
    else
    {
      tmpbuf = (char *)soap_padding;
    }
LABEL_30:
    v18 = strtoul(tmpbuf, &endptr, 10);
    if ( endptr == tmpbuf || v18 > 0xFFFF || *endptr )
    {
      soap->error = 4;
      *v8 = v18;
      return 0;
    }
    v19 = soap->error == 0;
    *v8 = v18;
    if ( !v19 )
      return 0;
LABEL_12:
    if ( !soap->body || !soap_element_end_in(soap, v10) )
      return v8;
    return 0;
  }
  return v8;
}


// Address: 0xdfdf40 | Name: soap_unsignedInt2s
const char *__fastcall soap_unsignedInt2s(soap *soap, unsigned int n)
{
  sprintf(soap->tmpbuf, "%lu", n);
  return soap->tmpbuf;
}


// Address: 0xdfdf70 | Name: soap_outunsignedInt
int __fastcall soap_outunsignedInt(soap *soap, const char *tag, int id, const unsigned int *p, const char *type, int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%lu", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfe020 | Name: soap_s2unsignedInt
int __fastcall soap_s2unsignedInt(soap *soap, const char *s, unsigned int *p)
{
  char *v3; // rax
  int *v5; // r14
  char *v7; // [rsp+0h] [rbp-28h] BYREF

  v7 = v3;
  if ( s )
  {
    if ( (v5 = __errno_location(), *v5 = 0, *p = strtoul(s, &v7, 10), v7 == s) && (soap->mode & 0x1000) != 0
      || *v7
      || *v5 == 34 )
    {
      soap->error = 4;
    }
  }
  return soap->error;
}


// Address: 0xdfe0a0 | Name: soap_inunsignedInt
unsigned int *__fastcall soap_inunsignedInt(soap *soap, const char *tag, unsigned int *p, const char *type, int t)
{
  const char *v8; // rbx
  unsigned int *v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx
  int *v18; // rbp
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedInt")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedShort")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedByte") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 4u, 0, 0, 0, 0);
    v9 = (unsigned int *)v10;
    if ( soap->href[0] )
    {
      v9 = (unsigned int *)soap_id_forward(soap, soap->href, v10, 0, t, 0, 4u, 0, 0);
      goto LABEL_12;
    }
    if ( !v10 )
      goto LABEL_12;
    if ( soap->body )
    {
      tmpbuf = soap->tmpbuf;
      do
        v12 = soap_get(soap);
      while ( v12 < 0x21 );
      if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
      {
        *tmpbuf = 0;
      }
      else
      {
        v13 = 0;
        v14 = soap->tmpbuf;
        do
        {
          *v14++ = v12;
          v12 = soap_get(soap);
          v15 = v12 & 0xFFFFFFFD;
          v16 = v13++ <= 0x3FD;
        }
        while ( v16 && v15 != -3 );
        v17 = 0;
        do
        {
          if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
            break;
          --v14;
          ++v17;
        }
        while ( v13 != v17 );
        *v14 = 0;
        v8 = tag;
        if ( v15 != -3 )
          goto LABEL_30;
      }
      soap->ahead = v12;
    }
    else
    {
      tmpbuf = (char *)soap_padding;
    }
LABEL_30:
    v18 = __errno_location();
    *v18 = 0;
    *v9 = strtoul(tmpbuf, &endptr, 10);
    if ( endptr == tmpbuf && (soap->mode & 0x1000) != 0 || *endptr || *v18 == 34 )
    {
      soap->error = 4;
      return 0;
    }
    if ( soap->error )
      return 0;
LABEL_12:
    if ( !soap->body || !soap_element_end_in(soap, v8) )
      return v9;
    return 0;
  }
  return v9;
}


// Address: 0xdfe330 | Name: soap_outunsignedLong
int __fastcall soap_outunsignedLong(
        soap *soap,
        const char *tag,
        int id,
        const unsigned __int64 *p,
        const char *type,
        int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%lu", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfe3e0 | Name: soap_s2unsignedLong
int __fastcall soap_s2unsignedLong(soap *soap, const char *s, unsigned __int64 *p)
{
  char *v3; // rax
  int *v5; // r14
  char *v7; // [rsp+0h] [rbp-28h] BYREF

  v7 = v3;
  if ( s )
  {
    if ( (v5 = __errno_location(), *v5 = 0, *p = strtoul(s, &v7, 10), v7 == s) && (soap->mode & 0x1000) != 0
      || *v7
      || *v5 == 34 )
    {
      soap->error = 4;
    }
  }
  return soap->error;
}


// Address: 0xdfe460 | Name: soap_inunsignedLong
unsigned __int64 *__fastcall soap_inunsignedLong(
        soap *soap,
        const char *tag,
        unsigned __int64 *p,
        const char *type,
        int t)
{
  const char *v8; // rbx
  unsigned __int64 *v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx
  int *v18; // rbp
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedInt")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedShort")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedByte") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 8u, 0, 0, 0, 0);
    v9 = (unsigned __int64 *)v10;
    if ( soap->href[0] )
    {
      v9 = (unsigned __int64 *)soap_id_forward(soap, soap->href, v10, 0, t, 0, 8u, 0, 0);
      goto LABEL_12;
    }
    if ( !v10 )
      goto LABEL_12;
    if ( soap->body )
    {
      tmpbuf = soap->tmpbuf;
      do
        v12 = soap_get(soap);
      while ( v12 < 0x21 );
      if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
      {
        *tmpbuf = 0;
      }
      else
      {
        v13 = 0;
        v14 = soap->tmpbuf;
        do
        {
          *v14++ = v12;
          v12 = soap_get(soap);
          v15 = v12 & 0xFFFFFFFD;
          v16 = v13++ <= 0x3FD;
        }
        while ( v16 && v15 != -3 );
        v17 = 0;
        do
        {
          if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
            break;
          --v14;
          ++v17;
        }
        while ( v13 != v17 );
        *v14 = 0;
        v8 = tag;
        if ( v15 != -3 )
          goto LABEL_30;
      }
      soap->ahead = v12;
    }
    else
    {
      tmpbuf = (char *)soap_padding;
    }
LABEL_30:
    v18 = __errno_location();
    *v18 = 0;
    *v9 = strtoul(tmpbuf, &endptr, 10);
    if ( endptr == tmpbuf && (soap->mode & 0x1000) != 0 || *endptr || *v18 == 34 )
    {
      soap->error = 4;
      return 0;
    }
    if ( soap->error )
      return 0;
LABEL_12:
    if ( !soap->body || !soap_element_end_in(soap, v8) )
      return v9;
    return 0;
  }
  return v9;
}


// Address: 0xdfe6f0 | Name: soap_ULONG642s
const char *__fastcall soap_ULONG642s(soap *soap, uint64_t n)
{
  sprintf(soap->tmpbuf, "%lu", n);
  return soap->tmpbuf;
}


// Address: 0xdfe720 | Name: soap_outULONG64
int __fastcall soap_outULONG64(soap *soap, const char *tag, int id, const uint64_t *p, const char *type, int n)
{
  int v8; // eax

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag != 45 )
  {
    if ( soap_element(soap, tag, v8, type) )
    {
      if ( !soap->error )
        goto LABEL_6;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
      goto LABEL_6;
    }
    return soap->error;
  }
LABEL_6:
  sprintf(soap->tmpbuf, "%lu", *p);
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdfe7d0 | Name: soap_s2ULONG64
int __fastcall soap_s2ULONG64(soap *soap, const char *s, uint64_t *p)
{
  if ( s && sscanf(s, "%lu", p) != 1 )
    soap->error = 4;
  return soap->error;
}


// Address: 0xdfe810 | Name: soap_inULONG64
uint64_t *__fastcall soap_inULONG64(soap *soap, const char *tag, uint64_t *p, const char *type, int t)
{
  const char *v8; // rbx
  void **v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":positiveInteger")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":nonNegativeInteger")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedLong")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedInt")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedShort")
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":unsignedByte") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 8u, 0, 0, 0, 0);
    v9 = v10;
    if ( soap->href[0] )
    {
      v9 = soap_id_forward(soap, soap->href, v10, 0, t, 0, 8u, 0, 0);
      goto LABEL_15;
    }
    if ( !v10 )
      goto LABEL_15;
    if ( !soap->body )
    {
      tmpbuf = (char *)soap_padding;
      goto LABEL_33;
    }
    tmpbuf = soap->tmpbuf;
    do
      v12 = soap_get(soap);
    while ( v12 < 0x21 );
    if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
    {
      *tmpbuf = 0;
    }
    else
    {
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v8 = tag;
      if ( v15 != -3 )
      {
LABEL_33:
        if ( sscanf(tmpbuf, "%lu", v9) != 1 )
        {
          soap->error = 4;
          return 0;
        }
        if ( soap->error )
          return 0;
LABEL_15:
        if ( !soap->body || !soap_element_end_in(soap, v8) )
          return (uint64_t *)v9;
        return 0;
      }
    }
    soap->ahead = v12;
    goto LABEL_33;
  }
  return (uint64_t *)v9;
}


// Address: 0xdfeac0 | Name: soap_s2string
int __fastcall soap_s2string(soap *soap, const char *s, char **t)
{
  char *v4; // rax

  if ( !s )
    return soap->error;
  v4 = soap_strdup(soap, s);
  *t = v4;
  if ( v4 )
    return soap->error;
  soap->error = 20;
  return 20;
}


// Address: 0xdfeb00 | Name: soap_QName2s
const char *__fastcall soap_QName2s(soap *soap, const char *s)
{
  const char *v2; // r15
  const char *v4; // rbx
  char v5; // al
  size_t v6; // rbp
  char *v8; // rax
  char *v9; // r12
  Namespace *local_namespaces; // rbx
  const char *ns; // rsi
  const char *in; // rsi
  bool v13; // zf
  const char *id; // rbx
  size_t v15; // rax
  size_t v16; // rdi
  size_t v17; // r14
  size_t v18; // rcx
  char *v19; // rax
  const char *v20; // rsi
  size_t v21; // rbx
  size_t lablen; // rdi
  size_t labidx; // r14
  unsigned __int64 v24; // rax
  char *labbuf; // r15
  char *v26; // r14
  int idnum; // edx
  size_t v28; // r14
  size_t v29; // rdi
  size_t v30; // rbx
  size_t v31; // rax
  char *v32; // rcx
  char *v33; // rax
  char *v34; // rax
  char *v35; // rax
  size_t v36; // rdi
  size_t v37; // rbx
  unsigned __int64 v38; // rax
  char *v39; // r14
  char *v40; // rax
  unsigned __int64 v41; // rdi
  size_t v42; // rbx
  unsigned __int64 v43; // rax
  char *v44; // rbp
  char *v45; // rax
  unsigned __int64 v46; // rdi
  size_t v47; // rbx
  unsigned __int64 v48; // rax
  char *v49; // rbp
  char *v51; // rax
  char *src; // [rsp+8h] [rbp-50h]
  size_t v53; // [rsp+10h] [rbp-48h]
  char *v54; // [rsp+18h] [rbp-40h]
  char *name; // [rsp+20h] [rbp-38h]

  if ( !s )
    return 0;
  v2 = s;
  soap->labidx = 0;
  name = soap->tmpbuf;
  v54 = &soap->tmpbuf[6];
  while ( 1 )
  {
    do
    {
      v4 = v2++;
      v5 = *v4;
    }
    while ( (unsigned __int8)(*v4 - 1) < 0x20u );
    if ( !v5 )
      break;
    v6 = 0;
    while ( v4[++v6] > 0x20u )
      ;
    if ( v5 != 34 )
    {
      lablen = soap->lablen;
      labidx = soap->labidx;
      v24 = labidx + v6;
      if ( labidx + v6 < lablen )
        goto LABEL_51;
      labbuf = soap->labbuf;
      if ( lablen )
      {
        if ( v24 < lablen )
          goto LABEL_46;
      }
      else
      {
        soap->lablen = 256;
        lablen = 256;
        if ( v24 < 0x100 )
          goto LABEL_46;
      }
      do
        lablen *= 2LL;
      while ( v24 >= lablen );
      soap->lablen = lablen;
LABEL_46:
      v34 = (char *)malloc(lablen);
      soap->labbuf = v34;
      if ( v34 )
      {
        if ( labbuf )
        {
          memcpy(v34, labbuf, labidx);
          free(labbuf);
        }
        if ( v4 )
        {
          labidx = soap->labidx;
LABEL_51:
          memcpy(&soap->labbuf[labidx], v4, v6);
          soap->labidx += v6;
        }
        if ( (soap->mode & 0x4000) != 0 )
        {
LABEL_53:
          v35 = strchr(v4, 58);
          if ( v35 )
            soap_utilize_ns(soap, v4, v35 - v4);
        }
      }
      else
      {
        if ( labbuf )
          free(labbuf);
        soap->error = 20;
        if ( (soap->mode & 0x4000) != 0 )
          goto LABEL_53;
      }
      v2 = v4;
      goto LABEL_73;
    }
    v8 = strchr(v2, 34);
    if ( v8 )
    {
      v9 = v8;
      local_namespaces = soap->local_namespaces;
      if ( local_namespaces && local_namespaces->id )
      {
        do
        {
          ns = local_namespaces->ns;
          if ( ns && !soap_tag_cmp(v2, ns) )
            break;
          in = local_namespaces->in;
          if ( in )
          {
            if ( !soap_tag_cmp(v2, in) )
              break;
          }
          v13 = local_namespaces[1].id == 0;
          ++local_namespaces;
        }
        while ( !v13 );
        id = local_namespaces->id;
        if ( id )
        {
          v15 = strlen(id);
          v16 = soap->lablen;
          v17 = soap->labidx;
          v18 = v17 + v15;
          if ( v17 + v15 < v16 )
            goto LABEL_28;
          src = soap->labbuf;
          if ( !v16 )
          {
            soap->lablen = 256;
            v16 = 256;
          }
          v53 = v15;
          if ( v18 >= v16 )
          {
            do
              v16 *= 2LL;
            while ( v18 >= v16 );
            soap->lablen = v16;
          }
          v19 = (char *)malloc(v16);
          soap->labbuf = v19;
          if ( v19 )
          {
            if ( src )
            {
              memcpy(v19, src, v17);
              free(src);
              v17 = soap->labidx;
            }
            v15 = v53;
LABEL_28:
            v20 = id;
            v21 = v15;
            memcpy(&soap->labbuf[v17], v20, v15);
            soap->labidx += v21;
LABEL_62:
            v36 = soap->lablen;
            v37 = soap->labidx;
            v38 = v6 + &v2[v37] - v9 - 1;
            if ( v38 >= v36 )
            {
              v39 = soap->labbuf;
              if ( v36 )
              {
                if ( v38 < v36 )
                  goto LABEL_69;
              }
              else
              {
                soap->lablen = 256;
                v36 = 256;
                if ( v38 < 0x100 )
                  goto LABEL_69;
              }
              do
                v36 *= 2LL;
              while ( v38 >= v36 );
              soap->lablen = v36;
LABEL_69:
              v40 = (char *)malloc(v36);
              soap->labbuf = v40;
              if ( !v40 )
              {
                if ( v39 )
                  free(v39);
                soap->error = 20;
                goto LABEL_73;
              }
              if ( v39 )
              {
                memcpy(v40, v39, v37);
                free(v39);
                v37 = soap->labidx;
              }
            }
            memcpy(&soap->labbuf[v37], v9 + 1, v2 - v9 + v6 - 1);
            soap->labidx = v6 + &v2[soap->labidx] - v9 - 1;
            goto LABEL_73;
          }
LABEL_59:
          if ( src )
            free(src);
          soap->error = 20;
          goto LABEL_62;
        }
      }
      v26 = soap_strdup(soap, v2);
      v26[v9 - v2] = 0;
      idnum = soap->idnum;
      soap->idnum = idnum + 1;
      sprintf(name, "xmlns:_%d", idnum);
      soap_set_attr(soap, name, v26);
      v28 = strlen(v54);
      v29 = soap->lablen;
      v30 = soap->labidx;
      v31 = v30 + v28;
      if ( v30 + v28 >= v29 )
      {
        v32 = soap->labbuf;
        if ( !v29 )
        {
          soap->lablen = 256;
          v29 = 256;
        }
        src = v32;
        if ( v31 >= v29 )
        {
          do
            v29 *= 2LL;
          while ( v31 >= v29 );
          soap->lablen = v29;
        }
        v33 = (char *)malloc(v29);
        soap->labbuf = v33;
        if ( !v33 )
          goto LABEL_59;
        if ( src )
        {
          memcpy(v33, src, v30);
          free(src);
          v30 = soap->labidx;
        }
      }
      memcpy(&soap->labbuf[v30], v54, v28);
      soap->labidx += v28;
      goto LABEL_62;
    }
LABEL_73:
    v13 = v2[v6] == 0;
    v2 += v6;
    if ( !v13 )
    {
      v41 = soap->lablen;
      v42 = soap->labidx;
      v43 = v42 + 1;
      if ( v42 + 1 < v41 )
        goto LABEL_3;
      v44 = soap->labbuf;
      if ( v41 )
      {
        if ( v43 >= v41 )
          goto LABEL_79;
      }
      else
      {
        soap->lablen = 256;
        v41 = 256;
        if ( v43 >= 0x100 )
        {
          do
LABEL_79:
            v41 *= 2LL;
          while ( v43 >= v41 );
          soap->lablen = v41;
        }
      }
      v45 = (char *)malloc(v41);
      soap->labbuf = v45;
      if ( v45 )
      {
        if ( v44 )
        {
          memcpy(v45, v44, v42);
          free(v44);
          v42 = soap->labidx;
        }
LABEL_3:
        soap->labbuf[v42] = 32;
        ++soap->labidx;
      }
      else
      {
        if ( v44 )
          free(v44);
        soap->error = 20;
      }
    }
  }
  v46 = soap->lablen;
  v47 = soap->labidx;
  v48 = v47 + 1;
  if ( v47 + 1 < v46 )
    goto LABEL_101;
  v49 = soap->labbuf;
  if ( v46 )
  {
    if ( v48 < v46 )
      goto LABEL_98;
  }
  else
  {
    soap->lablen = 256;
    v46 = 256;
    if ( v48 < 0x100 )
      goto LABEL_98;
  }
  do
    v46 *= 2LL;
  while ( v48 >= v46 );
  soap->lablen = v46;
LABEL_98:
  v51 = (char *)malloc(v46);
  soap->labbuf = v51;
  if ( v51 )
  {
    if ( v49 )
    {
      memcpy(v51, v49, v47);
      free(v49);
      v47 = soap->labidx;
    }
LABEL_101:
    soap->labbuf[v47] = 0;
    ++soap->labidx;
  }
  else
  {
    if ( v49 )
      free(v49);
    soap->error = 20;
  }
  return soap_strdup(soap, soap->labbuf);
}


// Address: 0xdff1c0 | Name: soap_s2wchar
int __fastcall soap_s2wchar(soap *soap, const char *s, wchar_t **t)
{
  int v3; // r14d
  size_t v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rsi
  void *(*fmalloc)(soap *, size_t); // rax
  wchar_t *v10; // rax
  __int64 v11; // r13
  __int64 v12; // rcx
  char v13; // cl
  const char *v14; // rbx
  const char *v15; // rbx

  v3 = 0;
  if ( s )
  {
    v6 = strlen(s);
    v7 = 4 * v6;
    v8 = 4 * v6 + 4;
    if ( 4 * v6 == -4 )
    {
      v10 = (wchar_t *)soap_padding;
      *t = (wchar_t *)soap_padding;
    }
    else
    {
      if ( soap )
      {
        fmalloc = soap->fmalloc;
        if ( fmalloc )
        {
          v10 = (wchar_t *)fmalloc(soap, v8);
        }
        else
        {
          v11 = (2 - (_BYTE)v7) & 6;
          v10 = (wchar_t *)malloc(v7 + v11 + 22);
          if ( !v10 )
          {
            soap->error = 20;
            *t = 0;
            return 20;
          }
          v12 = v7 + v11 + 6;
          *(_WORD *)((char *)v10 + v12 - 2) = -16162;
          *(_QWORD *)((char *)v10 + v12) = soap->alist;
          *(_QWORD *)((char *)v10 + v12 + 8) = v12;
          soap->alist = (char *)v10 + v12;
        }
        soap->alloced = 1;
      }
      else
      {
        v10 = (wchar_t *)malloc(4 * v6 + 4);
      }
      *t = v10;
      if ( !v10 )
        return soap->error;
    }
    v13 = *s;
    if ( (soap->mode & 0x20) != 0 )
    {
      if ( v13 )
      {
        v15 = s + 1;
        do
        {
          *v10++ = v13;
          v13 = *v15++;
        }
        while ( v13 );
      }
    }
    else if ( v13 )
    {
      v14 = s + 1;
      do
      {
        *v10++ = v13;
        v13 = *v14++;
      }
      while ( v13 );
    }
    *v10 = 0;
  }
  return v3;
}


// Address: 0xdff330 | Name: soap_wchar2s
const char *__fastcall soap_wchar2s(soap *soap, const wchar_t *s)
{
  wchar_t v3; // ecx
  const wchar_t *v4; // rax
  __int64 v5; // rbx
  size_t v6; // rsi
  void *(*fmalloc)(soap *, size_t); // rax
  const char *result; // rax
  __int64 v9; // r12
  __int64 v10; // rcx
  wchar_t v11; // ecx
  char *v12; // rdx
  const wchar_t *v13; // r15
  char v14; // si
  char v15; // bl
  char v16; // si
  char *v17; // rdi
  char v18; // si
  char v19; // bl
  char v20; // r8
  char v21; // bl
  __int64 v22; // rdi
  char *v23; // r9
  char *v24; // rdi

  v3 = *s;
  if ( *s )
  {
    v4 = s + 1;
    v5 = 0;
    do
    {
      v5 += 5LL * ((unsigned int)(v3 - 1) > 0x7E) + 1;
      v3 = *v4++;
    }
    while ( v3 );
    v6 = v5 + 1;
    if ( v5 == -1 )
    {
      result = soap_padding;
      goto LABEL_15;
    }
    if ( soap )
      goto LABEL_6;
  }
  else
  {
    v5 = 0;
    v6 = 1;
    if ( soap )
    {
LABEL_6:
      fmalloc = soap->fmalloc;
      if ( fmalloc )
      {
        result = (const char *)fmalloc(soap, v6);
      }
      else
      {
        v9 = (5 - (_BYTE)v5) & 7;
        result = (const char *)malloc(v5 + v9 + 19);
        if ( !result )
        {
          soap->error = 20;
          return 0;
        }
        v10 = v5 + v9 + 3;
        *(_WORD *)&result[v10 - 2] = -16162;
        *(_QWORD *)&result[v10] = soap->alist;
        *(_QWORD *)&result[v10 + 8] = v10;
        soap->alist = (void *)&result[v10];
      }
      soap->alloced = 1;
      if ( result )
        goto LABEL_15;
      return 0;
    }
  }
  result = (const char *)malloc(v6);
  if ( !result )
    return 0;
LABEL_15:
  v11 = *s;
  v12 = (char *)result;
  if ( *s )
  {
    v13 = s + 1;
    v12 = (char *)result;
    do
    {
      if ( (unsigned int)(v11 - 1) > 0x7E )
      {
        if ( v11 >= 2048 )
        {
          if ( v11 > 0xFFFF )
          {
            if ( v11 >= 0x200000 )
            {
              if ( v11 >= 0x4000000 )
              {
                v23 = v12 + 1;
                *v12 = ((v11 & 0x40000000) != 0) | 0xFC;
                v20 = 0x80;
                v21 = 63;
                v22 = 2;
              }
              else
              {
                v20 = -8;
                v21 = 3;
                v22 = 1;
                v23 = v12;
              }
              v12 += v22;
              *v23 = v20 | v21 & HIBYTE(v11);
              v18 = 0x80;
              v19 = 63;
            }
            else
            {
              v18 = -16;
              v19 = 7;
            }
            *v12 = v18 | v19 & ((unsigned int)v11 >> 18);
            v16 = ((unsigned int)v11 >> 12) & 0x3F | 0x80;
            v24 = v12++;
            v17 = v24 + 2;
          }
          else
          {
            v16 = ((unsigned int)v11 >> 12) & 0xF | 0xE0;
            v17 = v12 + 1;
          }
          *v12 = v16;
          v14 = 0x80;
          v15 = 63;
          v12 = v17;
        }
        else
        {
          v14 = -64;
          v15 = 31;
        }
        *v12 = v14 | v15 & ((unsigned int)v11 >> 6);
        v12[1] = v11 & 0x3F | 0x80;
        v12 += 2;
      }
      else
      {
        *v12++ = v11;
      }
      v11 = *v13++;
    }
    while ( v11 );
  }
  *v12 = 0;
  return result;
}


// Address: 0xdff570 | Name: soap_outstring
int __fastcall soap_outstring(soap *soap, const char *tag, int id, char *const *p, const char *type, int n)
{
  int v9; // eax
  const char *v10; // rsi
  int v12; // ebp

  v9 = soap_element_id(soap, tag, id, *(const void **)p, 0, 0, type, n);
  if ( v9 >= 0 )
  {
    v10 = *p;
    if ( !**p && (soap->mode & 0x800000) != 0 )
      return soap_element_null(soap, tag, v9, type);
    if ( *tag == 45 )
    {
LABEL_11:
      v12 = 0;
      if ( !soap_string_out(soap, v10, 0) && !soap_element_end_out(soap, tag) )
        return v12;
      return soap->error;
    }
    if ( soap_element(soap, tag, v9, type) )
    {
      if ( !soap->error )
        goto LABEL_10;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
LABEL_10:
      v10 = *p;
      goto LABEL_11;
    }
  }
  return soap->error;
}


// Address: 0xdff640 | Name: soap_outwstring
int __fastcall soap_outwstring(soap *soap, const char *tag, int id, wchar_t *const *p, const char *type, int n)
{
  int v9; // eax
  const wchar_t *v10; // rsi
  int v12; // ebp

  v9 = soap_element_id(soap, tag, id, *(const void **)p, 0, 0, type, n);
  if ( v9 >= 0 )
  {
    v10 = *p;
    if ( !**p && (soap->mode & 0x800000) != 0 )
      return soap_element_null(soap, tag, v9, type);
    if ( *tag == 45 )
    {
LABEL_11:
      v12 = 0;
      if ( !soap_wstring_out(soap, v10, 0) && !soap_element_end_out(soap, tag) )
        return v12;
      return soap->error;
    }
    if ( soap_element(soap, tag, v9, type) )
    {
      if ( !soap->error )
        goto LABEL_10;
    }
    else if ( !soap_element_start_end_out(soap, 0) )
    {
LABEL_10:
      v10 = *p;
      goto LABEL_11;
    }
  }
  return soap->error;
}


// Address: 0xdff710 | Name: soap_inwstring
wchar_t **__fastcall soap_inwstring(
        soap *soap,
        const char *tag,
        wchar_t **p,
        const char *type,
        int t,
        __int64 minlen,
        __int64 maxlen)
{
  int matched; // eax
  wchar_t **v11; // rbp
  wchar_t *v12; // rax
  void *(*fmalloc)(soap *, size_t); // rax
  wchar_t **v14; // rax
  void *(*v15)(soap *, size_t); // rax
  _WORD *v16; // rax

  if ( !soap_peek_element(soap) )
  {
    if ( soap->other )
    {
      soap->error = 3;
      matched = 3;
    }
    else
    {
      if ( tag && *tag == 45 )
        goto LABEL_17;
      matched = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, tag);
      soap->error = matched;
      if ( !matched )
      {
        soap->peeked = 0;
        if ( soap->body )
        {
          ++soap->level;
          if ( p )
            goto LABEL_18;
          goto LABEL_27;
        }
        goto LABEL_17;
      }
    }
LABEL_13:
    v11 = 0;
    if ( !tag || *tag != 45 || matched != 6 )
      return v11;
    goto LABEL_16;
  }
  matched = soap->error;
  if ( tag && matched == 6 )
  {
    if ( *tag != 45 )
      return 0;
LABEL_16:
    soap->error = 0;
    goto LABEL_17;
  }
  if ( matched )
    goto LABEL_13;
LABEL_17:
  if ( p )
    goto LABEL_18;
LABEL_27:
  fmalloc = soap->fmalloc;
  if ( !fmalloc )
  {
    v14 = (wchar_t **)malloc(0x20u);
    if ( !v14 )
    {
      soap->error = 20;
      return 0;
    }
    p = v14;
    *((_WORD *)v14 + 7) = -16162;
    v14[2] = (wchar_t *)soap->alist;
    v14[3] = (_DWORD *)&word_10;
    soap->alist = v14 + 2;
    soap->alloced = 1;
    if ( soap->body )
      goto LABEL_19;
    goto LABEL_32;
  }
  p = (wchar_t **)fmalloc(soap, 8);
  soap->alloced = 1;
  if ( !p )
    return 0;
LABEL_18:
  if ( soap->body )
  {
LABEL_19:
    v12 = soap_wstring_in(soap, 1, minlen, maxlen);
    *p = v12;
    if ( !v12 )
      return 0;
    v11 = 0;
    if ( !soap_id_enter(soap, soap->id, (const char *)v12, t, 8u, 0, 0, 0, 0) )
      return v11;
    if ( !tag || **p || *tag != 45 )
    {
LABEL_37:
      if ( soap->href[0] )
        goto LABEL_38;
LABEL_48:
      v11 = p;
      if ( !soap->body )
        return v11;
      goto LABEL_49;
    }
LABEL_34:
    soap->error = 6;
    return 0;
  }
LABEL_32:
  if ( tag && *tag == 45 )
    goto LABEL_34;
  if ( soap->null )
  {
    *p = 0;
    goto LABEL_37;
  }
  v15 = soap->fmalloc;
  if ( !v15 )
  {
    v16 = malloc(0x18u);
    if ( !v16 )
    {
      soap->error = 20;
      v16 = 0;
      goto LABEL_47;
    }
    v16[3] = -16162;
    *((_QWORD *)v16 + 1) = soap->alist;
    *((_QWORD *)v16 + 2) = 8;
    soap->alist = v16 + 4;
    soap->alloced = 1;
LABEL_46:
    *(_DWORD *)v16 = 0;
    goto LABEL_47;
  }
  v16 = (_WORD *)v15(soap, 4);
  soap->alloced = 1;
  if ( v16 )
    goto LABEL_46;
LABEL_47:
  *p = (wchar_t *)v16;
  if ( !soap->href[0] )
    goto LABEL_48;
LABEL_38:
  v11 = (wchar_t **)soap_id_lookup(soap, soap->href, (void **)p, t, 8u, 0);
  if ( !soap->body )
    return v11;
LABEL_49:
  if ( soap_element_end_in(soap, tag) )
    return 0;
  return v11;
}


// Address: 0xdffa40 | Name: soap_timegm
time_t __fastcall soap_timegm(tm *T)
{
  time_t v1; // rbx
  time_t v2; // rax
  time_t timer; // [rsp+8h] [rbp-50h] BYREF
  struct tm tp; // [rsp+10h] [rbp-48h] BYREF

  timer = mktime(T);
  v1 = -1;
  if ( timer != -1 )
  {
    gmtime_r(&timer, &tp);
    tp.tm_isdst = 0;
    v2 = mktime(&tp);
    if ( v2 != -1 )
      return 2 * timer - v2;
  }
  return v1;
}


// Address: 0xdffaa0 | Name: soap_dateTime2s
const char *__fastcall soap_dateTime2s(soap *soap, time_t n)
{
  char *tmpbuf; // rbx
  time_t v4; // [rsp+0h] [rbp-48h] BYREF
  struct tm tp; // [rsp+8h] [rbp-40h] BYREF

  v4 = n;
  tmpbuf = soap->tmpbuf;
  if ( gmtime_r(&v4, &tp) )
    strftime(tmpbuf, 0x400u, "%Y-%m-%dT%H:%M:%SZ", &tp);
  else
    strcpy(tmpbuf, "1969-12-31T23:59:59Z");
  return soap->tmpbuf;
}


// Address: 0xdffb10 | Name: soap_outdateTime
int __fastcall soap_outdateTime(soap *soap, const char *tag, int id, const time_t *p, const char *type, int n)
{
  int v8; // eax
  time_t timer; // [rsp+8h] [rbp-60h] BYREF
  struct tm tp; // [rsp+10h] [rbp-58h] BYREF

  v8 = soap_embedded_id(soap, id, p, n);
  if ( *tag == 45 )
    goto LABEL_6;
  if ( !soap_element(soap, tag, v8, type) )
  {
    if ( !soap_element_start_end_out(soap, 0) )
      goto LABEL_6;
    return soap->error;
  }
  if ( soap->error )
    return soap->error;
LABEL_6:
  timer = *p;
  if ( gmtime_r(&timer, &tp) )
    strftime(soap->tmpbuf, 0x400u, "%Y-%m-%dT%H:%M:%SZ", &tp);
  else
    strcpy(soap->tmpbuf, "1969-12-31T23:59:59Z");
  if ( soap_string_out(soap, soap->tmpbuf, 0) )
    return soap->error;
  return soap_element_end_out(soap, tag);
}


// Address: 0xdffbf0 | Name: soap_s2dateTime
int __fastcall soap_s2dateTime(soap *soap, const char *s, time_t *p)
{
  const char *v5; // rsi
  char *v6; // rbx
  int v7; // eax
  char v8; // al
  int tm_sec; // ecx
  int v10; // eax
  time_t v11; // rbx
  int v12; // eax
  time_t v13; // rax
  time_t timer; // [rsp+8h] [rbp-C0h] BYREF
  struct tm tp; // [rsp+10h] [rbp-B8h] BYREF
  struct tm v17; // [rsp+48h] [rbp-80h] BYREF
  char nptr[32]; // [rsp+80h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+A0h] [rbp-28h]

  v19 = __readfsqword(0x28u);
  if ( s )
  {
    memset(&tp, 0, sizeof(tp));
    nptr[31] = 0;
    if ( strchr(s, 45) )
    {
      v5 = "%d-%d-%dT%d:%d:%d%31s";
    }
    else
    {
      v5 = "%4d%2d%2dT%d:%d:%d%31s";
      if ( !strchr(s, 58) )
        v5 = "%4d%2d%2dT%2d%2d%2d%31s";
    }
    v6 = nptr;
    sscanf(s, v5, &tp.tm_year, &tp.tm_mon, &tp.tm_mday, &tp.tm_hour, &tp.tm_min, &tp, nptr);
    v7 = 70;
    if ( tp.tm_year != 1 )
      v7 = tp.tm_year - 1900;
    tp.tm_year = v7;
    --tp.tm_mon;
    v8 = nptr[0];
    if ( !nptr[0] )
    {
      tp.tm_isdst = -1;
      v11 = mktime(&tp);
LABEL_24:
      *p = v11;
      return soap->error;
    }
    if ( nptr[0] == 46 )
    {
      v6 = nptr;
      do
        v8 = *++v6;
      while ( (unsigned __int8)(v8 - 48) < 0xAu );
    }
    if ( v8 != 45 && v8 != 43 )
    {
LABEL_21:
      tp.tm_isdst = 0;
      timer = mktime(&tp);
      v11 = -1;
      if ( timer != -1 )
      {
        gmtime_r(&timer, &v17);
        v17.tm_isdst = 0;
        v13 = mktime(&v17);
        if ( v13 != -1 )
          v11 = 2 * timer - v13;
      }
      goto LABEL_24;
    }
    v17.tm_sec = 0;
    LODWORD(timer) = 0;
    if ( v6[3] == 58 )
    {
      sscanf(v6, "%d:%d", &v17, &timer);
      tm_sec = v17.tm_sec;
      v10 = timer;
      if ( v17.tm_sec >= 0 )
      {
LABEL_20:
        tp.tm_hour -= tm_sec;
        tp.tm_min -= v10;
        goto LABEL_21;
      }
      v10 = -(int)timer;
    }
    else
    {
      v12 = strtol(v6, 0, 10);
      tm_sec = v12 / 100;
      v17.tm_sec = v12 / 100;
      v10 = v12 % 100;
    }
    LODWORD(timer) = v10;
    goto LABEL_20;
  }
  return soap->error;
}


// Address: 0xdffe40 | Name: soap_indateTime
time_t *__fastcall soap_indateTime(soap *soap, const char *tag, time_t *p, const char *type, int t)
{
  const char *v8; // rbx
  void **v9; // r15
  void **v10; // rax
  char *tmpbuf; // r12
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned int v15; // ecx
  bool v16; // cc
  __int64 v17; // rdx

  v8 = tag;
  v9 = 0;
  if ( !soap_element_begin_in(soap, tag, 0, 0) )
  {
    if ( *((_BYTE *)&stru_17520.r_offset + (_QWORD)soap)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, type)
      && soap_match_tag(soap, (const char *)&stru_17520 + (_QWORD)soap, ":dateTime") )
    {
      soap->error = 4;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      return 0;
    }
    v10 = (void **)soap_id_enter(soap, soap->id, (const char *)p, t, 8u, 0, 0, 0, 0);
    v9 = v10;
    if ( soap->href[0] )
    {
      v9 = soap_id_forward(soap, soap->href, v10, 0, t, 0, 8u, 0, 0);
LABEL_10:
      if ( !soap->body || !soap_element_end_in(soap, v8) )
        return (time_t *)v9;
      return 0;
    }
    if ( !v10 )
      goto LABEL_10;
    if ( !soap->body )
    {
      tmpbuf = (char *)soap_padding;
      goto LABEL_28;
    }
    tmpbuf = soap->tmpbuf;
    do
      v12 = soap_get(soap);
    while ( v12 < 0x21 );
    if ( (v12 & 0xFFFFFFFD) == 0xFFFFFFFD )
    {
      *tmpbuf = 0;
    }
    else
    {
      v13 = 0;
      v14 = soap->tmpbuf;
      do
      {
        *v14++ = v12;
        v12 = soap_get(soap);
        v15 = v12 & 0xFFFFFFFD;
        v16 = v13++ <= 0x3FD;
      }
      while ( v16 && v15 != -3 );
      v17 = 0;
      do
      {
        if ( (unsigned __int8)*(v14 - 1) >= 0x21u )
          break;
        --v14;
        ++v17;
      }
      while ( v13 != v17 );
      *v14 = 0;
      v8 = tag;
      if ( v15 != -3 )
      {
LABEL_28:
        if ( soap_s2dateTime(soap, tmpbuf, (time_t *)v9) )
          return 0;
        goto LABEL_10;
      }
    }
    soap->ahead = v12;
    goto LABEL_28;
  }
  return (time_t *)v9;
}


// Address: 0xe00060 | Name: soap_outliteral
int __fastcall soap_outliteral(soap *soap, const char *tag, char *const *p, const char *type)
{
  const char *v5; // rbx
  const char *v6; // rbp
  size_t v7; // rax
  char *v10; // rax
  signed __int64 v11; // r15
  Namespace *local_namespaces; // rbp
  const char *id; // rsi
  const char **p_id; // rbp
  __int64 v15; // rbx
  char *v16; // r15
  const char *v17; // r15
  __int64 v18; // rbx
  const char *ns; // rdx
  char *v20; // [rsp+8h] [rbp-40h]
  char *v21; // [rsp+10h] [rbp-38h]

  if ( tag && (v5 = tag, *tag != 45) )
  {
    if ( !soap->local_namespaces || (v10 = strchr(tag, 58)) == 0 )
    {
      if ( soap_element(soap, tag, 0, type) )
      {
        if ( !soap->error )
          goto LABEL_4;
      }
      else if ( !soap_element_start_end_out(soap, 0) )
      {
        goto LABEL_4;
      }
      return soap->error;
    }
    v21 = (char *)type;
    v20 = v10;
    v11 = v10 - tag;
    strncpy(soap->tmpbuf, tag, v10 - tag);
    soap->tmpbuf[v11] = 0;
    local_namespaces = soap->local_namespaces;
    id = local_namespaces->id;
    if ( local_namespaces->id )
    {
      p_id = &local_namespaces[1].id;
      v15 = 0;
      v16 = v20;
      while ( strcmp(soap->tmpbuf, id) )
      {
        ++v15;
        id = *p_id;
        p_id += 4;
        if ( !id )
        {
          v15 = (unsigned int)v15;
          break;
        }
      }
    }
    else
    {
      v15 = 0;
      v16 = v20;
    }
    v17 = v16 + 1;
    if ( soap_element(soap, v17, 0, v21) )
      return soap->error;
    v18 = v15;
    ns = soap_padding;
    if ( soap->local_namespaces[v18].ns )
      ns = soap->local_namespaces[v18].ns;
    if ( soap_attribute(soap, "xmlns", ns) )
      return soap->error;
    v5 = v17;
    if ( soap_element_start_end_out(soap, 0) )
      return soap->error;
  }
  else
  {
    v5 = 0;
  }
LABEL_4:
  if ( p )
  {
    v6 = *p;
    if ( *p )
    {
      v7 = strlen(*(const char **)p);
      if ( soap_send_raw(soap, v6, v7) )
        return soap->error;
    }
  }
  if ( v5 )
    return soap_element_end_out(soap, v5);
  else
    return 0;
}


// Address: 0xe00220 | Name: soap_inliteral
char **__fastcall soap_inliteral(soap *soap, const char *tag, char **p)
{
  int error; // eax
  soap_wchar v5; // eax
  char *v6; // rax
  void *(*fmalloc)(soap *, size_t); // rax
  char **v8; // rax

  if ( soap_peek_element(soap) )
  {
    error = soap->error;
    if ( tag && error == 6 )
    {
      error = 6;
      if ( *tag == 45 )
      {
        soap->error = 0;
        if ( p )
          goto LABEL_18;
        goto LABEL_26;
      }
    }
    else if ( !error )
    {
      goto LABEL_17;
    }
    goto LABEL_14;
  }
  if ( soap->other )
  {
    soap->error = 3;
    return 0;
  }
  if ( tag && *tag == 45 )
  {
LABEL_17:
    if ( p )
      goto LABEL_18;
    goto LABEL_26;
  }
  error = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, tag);
  soap->error = error;
  if ( error )
  {
LABEL_14:
    if ( error != 6 )
      return 0;
    v5 = soap_get(soap);
    soap->ahead = v5;
    if ( v5 == -3 )
      return 0;
    soap->error = 0;
    goto LABEL_17;
  }
  soap->peeked = 0;
  if ( !soap->body )
    goto LABEL_17;
  ++soap->level;
  if ( p )
    goto LABEL_18;
LABEL_26:
  fmalloc = soap->fmalloc;
  if ( fmalloc )
  {
    p = (char **)fmalloc(soap, 8);
    soap->alloced = 1;
    if ( !p )
      return 0;
LABEL_18:
    if ( soap->body )
      goto LABEL_19;
    goto LABEL_31;
  }
  v8 = (char **)malloc(0x20u);
  if ( !v8 )
  {
    soap->error = 20;
    return 0;
  }
  p = v8;
  *((_WORD *)v8 + 7) = -16162;
  v8[2] = (char *)soap->alist;
  v8[3] = (char *)&word_10;
  soap->alist = v8 + 2;
  soap->alloced = 1;
  if ( soap->body )
  {
LABEL_19:
    v6 = soap_string_in(soap, 0, -1, -1);
    *p = v6;
    if ( v6 )
    {
      if ( !tag || *v6 || *tag != 45 )
        goto LABEL_36;
      goto LABEL_33;
    }
    return 0;
  }
LABEL_31:
  if ( tag && *tag == 45 )
  {
LABEL_33:
    soap->error = 6;
    return 0;
  }
  if ( !soap->null )
  {
    *p = soap_strdup(soap, soap_padding);
    if ( !soap->body )
      return p;
LABEL_37:
    if ( !soap_element_end_in(soap, tag) )
      return p;
    return 0;
  }
  *p = 0;
LABEL_36:
  if ( soap->body )
    goto LABEL_37;
  return p;
}


// Address: 0xe00460 | Name: soap_outwliteral
int __fastcall soap_outwliteral(soap *soap, const char *tag, wchar_t *const *p, const char *type)
{
  const char *v5; // r15
  wchar_t *i; // rbx
  unsigned __int64 v7; // rsi
  char *v10; // rax
  char *v11; // r15
  char *tmpbuf; // r12
  signed __int64 v13; // r14
  Namespace *local_namespaces; // rbx
  const char *id; // rsi
  const char **p_id; // rbx
  __int64 v17; // rbp
  const char *v18; // r14
  size_t v19; // rax
  int v20; // eax
  __int64 v21; // rbp
  const char *ns; // rdx
  char *v23; // [rsp+8h] [rbp-40h]
  wchar_t *const *v24; // [rsp+10h] [rbp-38h]

  if ( tag && *tag != 45 )
  {
    if ( soap->local_namespaces && (v10 = strchr(tag, 58)) != 0 )
    {
      v11 = v10;
      v23 = (char *)type;
      v24 = p;
      tmpbuf = soap->tmpbuf;
      v13 = v10 - tag;
      strncpy(soap->tmpbuf, tag, v10 - tag);
      soap->tmpbuf[v13] = 0;
      local_namespaces = soap->local_namespaces;
      id = local_namespaces->id;
      if ( local_namespaces->id )
      {
        p_id = &local_namespaces[1].id;
        v17 = 0;
        v18 = v23;
        while ( strcmp(soap->tmpbuf, id) )
        {
          ++v17;
          id = *p_id;
          p_id += 4;
          if ( !id )
          {
            v17 = (unsigned int)v17;
            break;
          }
        }
      }
      else
      {
        v17 = 0;
        v18 = v23;
      }
      v5 = v11 + 1;
      v20 = soap_element(soap, v5, 0, v18);
      p = v24;
      if ( v20 )
        return soap->error;
      v21 = v17;
      ns = soap_padding;
      if ( soap->local_namespaces[v21].ns )
        ns = soap->local_namespaces[v21].ns;
      if ( soap_attribute(soap, "xmlns", ns) || soap_element_start_end_out(soap, 0) )
        return soap->error;
    }
    else
    {
      if ( soap_element(soap, tag, 0, type) )
      {
        if ( soap->error )
          return soap->error;
      }
      else if ( soap_element_start_end_out(soap, 0) )
      {
        return soap->error;
      }
      tmpbuf = soap->tmpbuf;
      v5 = tag;
    }
    v19 = strlen(tmpbuf);
    if ( !soap_send_raw(soap, tmpbuf, v19) )
      goto LABEL_4;
    return soap->error;
  }
  v5 = 0;
LABEL_4:
  if ( p )
  {
    for ( i = *p; ; ++i )
    {
      v7 = *i;
      if ( !*i )
        break;
      if ( soap_pututf8(soap, v7) )
        return soap->error;
    }
  }
  if ( v5 )
    return soap_element_end_out(soap, v5);
  else
    return 0;
}


// Address: 0xe00650 | Name: soap_inwliteral
wchar_t **__fastcall soap_inwliteral(soap *soap, const char *tag, wchar_t **p)
{
  int error; // eax
  soap_wchar v5; // eax
  wchar_t *v6; // rax
  void *(*fmalloc)(soap *, size_t); // rax
  wchar_t **v8; // rax
  void *(*v9)(soap *, size_t); // rax
  wchar_t *v10; // rax

  if ( soap_peek_element(soap) )
  {
    error = soap->error;
    if ( tag && error == 6 )
    {
      error = 6;
      if ( *tag == 45 )
      {
        soap->error = 0;
        if ( p )
          goto LABEL_18;
        goto LABEL_26;
      }
    }
    else if ( !error )
    {
      goto LABEL_17;
    }
    goto LABEL_14;
  }
  if ( soap->other )
  {
    soap->error = 3;
    return 0;
  }
  if ( tag && *tag == 45 )
  {
LABEL_17:
    if ( p )
      goto LABEL_18;
    goto LABEL_26;
  }
  error = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, tag);
  soap->error = error;
  if ( error )
  {
LABEL_14:
    if ( error != 6 )
      return 0;
    v5 = soap_get(soap);
    soap->ahead = v5;
    if ( v5 == -3 )
      return 0;
    soap->error = 0;
    goto LABEL_17;
  }
  soap->peeked = 0;
  if ( !soap->body )
    goto LABEL_17;
  ++soap->level;
  if ( p )
    goto LABEL_18;
LABEL_26:
  fmalloc = soap->fmalloc;
  if ( fmalloc )
  {
    p = (wchar_t **)fmalloc(soap, 8);
    soap->alloced = 1;
    if ( !p )
      return 0;
LABEL_18:
    if ( soap->body )
      goto LABEL_19;
LABEL_31:
    if ( tag && *tag == 45 )
      goto LABEL_33;
    if ( soap->null )
    {
      *p = 0;
      goto LABEL_36;
    }
    v9 = soap->fmalloc;
    if ( v9 )
    {
      v10 = (wchar_t *)v9(soap, 4);
      soap->alloced = 1;
      if ( !v10 )
      {
LABEL_48:
        *p = v10;
        if ( !soap->body )
          return p;
LABEL_37:
        if ( !soap_element_end_in(soap, tag) )
          return p;
        return 0;
      }
    }
    else
    {
      v10 = (wchar_t *)malloc(0x18u);
      if ( !v10 )
      {
        soap->error = 20;
        v10 = 0;
        goto LABEL_48;
      }
      *((_WORD *)v10 + 3) = -16162;
      *((_QWORD *)v10 + 1) = soap->alist;
      *((_QWORD *)v10 + 2) = 8;
      soap->alist = v10 + 2;
      soap->alloced = 1;
    }
    *v10 = 0;
    goto LABEL_48;
  }
  v8 = (wchar_t **)malloc(0x20u);
  if ( !v8 )
  {
    soap->error = 20;
    return 0;
  }
  p = v8;
  *((_WORD *)v8 + 7) = -16162;
  v8[2] = (wchar_t *)soap->alist;
  v8[3] = (_DWORD *)&word_10;
  soap->alist = v8 + 2;
  soap->alloced = 1;
  if ( !soap->body )
    goto LABEL_31;
LABEL_19:
  v6 = soap_wstring_in(soap, 0, -1, -1);
  *p = v6;
  if ( !v6 )
    return 0;
  if ( tag && !*v6 && *tag == 45 )
  {
LABEL_33:
    soap->error = 6;
    return 0;
  }
LABEL_36:
  if ( soap->body )
    goto LABEL_37;
  return p;
}


// Address: 0xe00900 | Name: soap_getline
int __fastcall soap_getline(soap *soap, char *s, int len)
{
  int v5; // r12d
  int i; // ebx
  int result; // eax
  size_t bufidx; // rax
  size_t v9; // rax
  int v10; // eax
  size_t v11; // rax

  v5 = len;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        if ( v5 < 2 )
        {
          i = v5--;
        }
        else
        {
          for ( i = v5; i > 1; --i )
          {
            result = soap->ahead;
            if ( result )
            {
              if ( result == -1 )
                goto LABEL_36;
              soap->ahead = 0;
            }
            else
            {
              bufidx = soap->bufidx;
              if ( bufidx >= soap->buflen )
              {
                if ( soap_recv(soap) )
                  goto LABEL_32;
                bufidx = soap->bufidx;
              }
              soap->bufidx = bufidx + 1;
              result = (unsigned __int8)soap->buf[bufidx];
            }
            if ( result == 10 )
              break;
            if ( result == 13 )
              break;
            *s++ = result;
          }
          v5 = i - 1;
          if ( result == 10 )
            goto LABEL_20;
        }
        result = soap->ahead;
        if ( !result )
          break;
        if ( result == -1 )
          goto LABEL_36;
        soap->ahead = 0;
        if ( result == 10 )
          goto LABEL_20;
      }
      v11 = soap->bufidx;
      if ( v11 >= soap->buflen )
      {
        if ( soap_recv(soap) )
        {
LABEL_32:
          result = -1;
          goto LABEL_36;
        }
        v11 = soap->bufidx;
      }
      soap->bufidx = v11 + 1;
    }
    while ( soap->buf[v11] != 10 );
LABEL_20:
    *s = 0;
    if ( i == len )
      break;
    v9 = soap->bufidx;
    if ( v9 >= soap->buflen )
    {
      if ( soap_recv(soap) )
        goto LABEL_34;
      v9 = soap->bufidx;
    }
    v10 = (unsigned __int8)soap->buf[v9];
    if ( v10 != 9 && (_BYTE)v10 != 32 )
      goto LABEL_34;
  }
  i = len;
LABEL_34:
  result = 0;
  if ( i > 0 )
    return result;
  result = 22;
LABEL_36:
  soap->error = result;
  return result;
}


// Address: 0xe00af0 | Name: soap_dime_option
char *__fastcall soap_dime_option(soap *soap, unsigned __int16 optype, const char *option)
{
  size_t v4; // rdx
  size_t v5; // rax
  void *(*fmalloc)(soap *, size_t); // rcx
  size_t v7; // r13
  char *v8; // rbp
  unsigned __int16 v9; // ax
  __int16 v10; // bp
  char *v11; // rax
  __int64 v12; // r15
  char *v13; // rax
  __int64 v14; // rax

  if ( !option )
    return 0;
  v4 = strlen(option);
  v5 = v4 + 5;
  if ( v4 == -5 )
  {
    v8 = (char *)soap_padding;
    v9 = optype;
  }
  else
  {
    if ( soap )
    {
      fmalloc = soap->fmalloc;
      if ( fmalloc )
      {
        LOWORD(v7) = v4;
        v8 = (char *)fmalloc(soap, v5);
      }
      else
      {
        v12 = (1 - (_BYTE)v4) & 7;
        v7 = v4;
        v13 = (char *)malloc(v4 + v12 + 23);
        if ( !v13 )
        {
          soap->error = 20;
          return 0;
        }
        v8 = v13;
        v14 = v12 + v7 + 7;
        *(_WORD *)&v8[v14 - 2] = -16162;
        *(_QWORD *)&v8[v14] = soap->alist;
        *(_QWORD *)&v8[v14 + 8] = v14;
        soap->alist = &v8[v14];
      }
      soap->alloced = 1;
      v9 = optype;
      LOWORD(v4) = v7;
      if ( v8 )
        goto LABEL_12;
      return 0;
    }
    v10 = v4;
    v11 = (char *)malloc(v5);
    LOWORD(v4) = v10;
    v8 = v11;
    v9 = optype;
    if ( !v8 )
      return 0;
  }
LABEL_12:
  *v8 = HIBYTE(v9);
  v8[1] = v9;
  v8[2] = BYTE1(v4);
  v8[3] = v4;
  strcpy(v8 + 4, option);
  return v8;
}


// Address: 0xe00c20 | Name: soap_putdimehdr
int __fastcall soap_putdimehdr(soap *soap)
{
  __int64 v2; // rax
  size_t v3; // rbx
  const char *id; // rdi
  size_t v5; // rax
  size_t v6; // r15
  const char *v7; // rdi
  size_t v8; // rax
  __int64 v9; // rdx
  char v10; // al
  size_t v11; // r14
  __int64 v12; // rax
  char s[12]; // [rsp+4h] [rbp-34h] BYREF
  unsigned __int64 v15; // [rsp+10h] [rbp-28h]

  v15 = __readfsqword(0x28u);
  v2 = *(__int64 *)((char *)&qword_19250 + (_QWORD)soap);
  if ( v2 )
    v3 = ((unsigned __int64)*(unsigned __int8 *)(v2 + 2) << 8) + *(unsigned __int8 *)(v2 + 3) + 4;
  else
    v3 = 0;
  id = soap->dime.id;
  if ( id )
  {
    v5 = strlen(id);
    v6 = 0xFFFF;
    if ( v5 < 0xFFFF )
      v6 = v5;
  }
  else
  {
    v6 = 0;
  }
  v7 = *(const char **)((char *)&off_19248 + (_QWORD)soap);
  if ( v7 )
  {
    v8 = strlen(v7);
    v9 = 0xFFFF;
    if ( v8 < 0xFFFF )
      v9 = v8;
  }
  else
  {
    v9 = 0;
  }
  v10 = *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap);
  s[0] = v10 & 7 | 8;
  s[1] = v10 & 0xF0;
  s[2] = BYTE1(v3);
  s[3] = v3;
  s[4] = BYTE1(v6);
  s[5] = v6;
  s[6] = BYTE1(v9);
  v11 = v9;
  s[7] = v9;
  v12 = *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap);
  s[8] = BYTE3(v12);
  s[9] = BYTE2(v12);
  s[10] = BYTE1(v12);
  s[11] = v12;
  if ( soap_send_raw(soap, s, 0xCu) )
    return soap->error;
  if ( soap_send_raw(soap, *(const char **)((char *)&qword_19250 + (_QWORD)soap), v3) )
  {
    if ( soap->error )
      return soap->error;
  }
  else if ( soap_send_raw(soap, soap_padding, -(int)v3 & 3) )
  {
    return soap->error;
  }
  if ( soap_send_raw(soap, soap->dime.id, v6) )
  {
    if ( !soap->error )
    {
LABEL_23:
      if ( soap_send_raw(soap, *(const char **)((char *)&off_19248 + (_QWORD)soap), v11) )
      {
        if ( soap->error )
          return soap->error;
      }
      else if ( soap_send_raw(soap, soap_padding, -(int)v11 & 3) )
      {
        return soap->error;
      }
      return 0;
    }
  }
  else if ( !soap_send_raw(soap, soap_padding, -(int)v6 & 3) )
  {
    goto LABEL_23;
  }
  return soap->error;
}


// Address: 0xe00e20 | Name: soap_getdimehdr
int __fastcall soap_getdimehdr(soap *soap)
{
  int error; // r14d
  size_t bufidx; // rax
  soap_wchar ahead; // ecx
  signed __int64 v4; // rbp
  int v5; // eax
  unsigned int v6; // ebp
  _BYTE *v7; // rbx
  size_t v8; // rax
  unsigned __int8 v9; // r12
  __int64 v10; // rbp
  __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // r15
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v15; // r14
  int *p_error; // rax
  __int64 v18; // rbx
  void *v19; // rax
  __int64 v20; // rax
  __int64 i; // rbx
  size_t v22; // rax
  unsigned __int8 v23; // r12
  __int64 v24; // rbx
  soap_wchar v25; // eax
  size_t v26; // rax
  __int64 v27; // rbp
  void *(*v28)(soap *, size_t); // rax
  __int64 v29; // r12
  char v30; // r15
  const char *v31; // r14
  int *v32; // rax
  __int64 v33; // rbx
  const char *v34; // rax
  __int64 v35; // rax
  __int64 j; // rbx
  size_t v37; // rax
  unsigned __int8 v38; // r15
  __int64 v39; // rbx
  soap_wchar v40; // eax
  size_t v41; // rax
  __int64 v42; // r12
  void *(*v43)(soap *, size_t); // rax
  char v44; // bp
  __int64 (__fastcall **v45)(_ns1__DiagEx *__hidden); // r15
  int *v46; // rax
  __int64 v47; // rbx
  __int64 (__fastcall **v48)(_ns1__DiagEx *__hidden); // rax
  __int64 v49; // rax
  __int64 k; // rbx
  size_t v51; // rax
  unsigned __int8 v52; // bp
  __int64 v53; // rbx
  soap_wchar v54; // eax
  size_t v55; // rax
  __int64 v56; // [rsp+8h] [rbp-60h]
  __int64 v57; // [rsp+8h] [rbp-60h]
  __int64 v58; // [rsp+10h] [rbp-58h]
  _BYTE v59[3]; // [rsp+24h] [rbp-44h] BYREF
  unsigned __int8 v60; // [rsp+27h] [rbp-41h]
  unsigned __int8 v61; // [rsp+28h] [rbp-40h]
  unsigned __int8 v62; // [rsp+29h] [rbp-3Fh]
  unsigned __int8 v63; // [rsp+2Ah] [rbp-3Eh]
  unsigned __int8 v64; // [rsp+2Bh] [rbp-3Dh]
  unsigned __int8 v65; // [rsp+2Ch] [rbp-3Ch]
  unsigned __int8 v66; // [rsp+2Dh] [rbp-3Bh]
  unsigned __int8 v67; // [rsp+2Eh] [rbp-3Ah]
  unsigned __int8 v68; // [rsp+2Fh] [rbp-39h]
  unsigned __int64 v69; // [rsp+30h] [rbp-38h]

  v69 = __readfsqword(0x28u);
  if ( SLOBYTE(soap->mode) >= 0 )
  {
    soap->error = 35;
    return 35;
  }
  if ( soap->dime.buflen || soap->dime.chunksize )
  {
    bufidx = soap->bufidx;
    ahead = soap->ahead;
    v4 = soap->buflen
       + *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap)
       - soap->count
       - bufidx
       - ((ahead == 0)
        - 1LL);
    if ( v4 > 0 )
    {
      while ( 1 )
      {
        if ( ahead )
        {
          if ( ahead == -1 )
            goto LABEL_39;
          soap->ahead = 0;
          if ( v4 < 2 )
            goto LABEL_21;
        }
        else
        {
          if ( bufidx >= soap->buflen )
          {
            if ( soap_recv(soap) )
              goto LABEL_39;
            bufidx = soap->bufidx;
          }
          soap->bufidx = ++bufidx;
          if ( v4 < 2 )
          {
LABEL_21:
            ahead = soap->ahead;
            if ( ahead == -1 )
              goto LABEL_24;
            goto LABEL_7;
          }
        }
        --v4;
        ahead = soap->ahead;
      }
    }
    if ( ahead == -1 )
      goto LABEL_24;
LABEL_7:
    if ( ahead )
    {
      soap->ahead = 0;
    }
    else
    {
      if ( bufidx >= soap->buflen )
      {
        v5 = soap_recv(soap);
        ahead = -1;
        if ( v5 )
          goto LABEL_24;
        bufidx = soap->bufidx;
      }
      soap->bufidx = bufidx + 1;
      ahead = (unsigned __int8)soap->buf[bufidx];
    }
LABEL_24:
    soap->ahead = ahead;
    return 0;
  }
  v6 = 13;
  v7 = v59;
  do
  {
    LODWORD(v8) = soap->ahead;
    if ( (_DWORD)v8 )
    {
      if ( (_DWORD)v8 == -1 )
        goto LABEL_39;
      soap->ahead = 0;
    }
    else
    {
      v8 = soap->bufidx;
      if ( v8 >= soap->buflen )
      {
        if ( soap_recv(soap) )
        {
LABEL_39:
          soap->error = -1;
          return -1;
        }
        v8 = soap->bufidx;
      }
      soap->bufidx = v8 + 1;
      LOBYTE(v8) = soap->buf[v8];
    }
    *v7++ = v8;
    --v6;
  }
  while ( v6 > 1 );
  if ( (v59[0] & 0xF8) != 8 )
  {
    soap->error = 34;
    return 34;
  }
  *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) = v59[0] & 7 | v59[1] & 0xF0;
  v9 = v60;
  v10 = v61;
  v11 = v62;
  v58 = v63;
  v12 = v64;
  v13 = v60 | ((unsigned __int64)v59[2] << 8);
  *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) = ((unsigned __int64)v66 << 16)
                                                                     | (v65 << 24)
                                                                     | ((unsigned __int64)v67 << 8)
                                                                     | v68;
  if ( v13 )
  {
    v56 = v12;
    fmalloc = soap->fmalloc;
    if ( fmalloc )
    {
      v15 = (__int64)fmalloc(soap, v13 + 1);
      soap->alloced = 1;
      if ( !v15 )
      {
        p_error = &soap->error;
LABEL_69:
        *p_error = 20;
        error = 20;
        *(__int64 *)((char *)&qword_19250 + (_QWORD)soap) = 0;
        return error;
      }
    }
    else
    {
      v18 = (5 - v9) & 7;
      v19 = malloc(v13 + v18 + 19);
      if ( !v19 )
      {
        p_error = &soap->error;
        soap->error = 20;
        goto LABEL_69;
      }
      v15 = (__int64)v19;
      v20 = v13 + v18 + 3;
      *(_WORD *)(v15 + v20 - 2) = -16162;
      *(_QWORD *)(v15 + v20) = soap->alist;
      *(_QWORD *)(v15 + v20 + 8) = v20;
      soap->alist = (void *)(v20 + v15);
      soap->alloced = 1;
    }
    for ( i = 0; i != v13; ++i )
    {
      v22 = soap->bufidx;
      if ( v22 >= soap->buflen )
      {
        if ( soap_recv(soap) )
        {
LABEL_66:
          soap->error = -1;
          error = -1;
          *(__int64 *)((char *)&qword_19250 + (_QWORD)soap) = 0;
          return error;
        }
        v22 = soap->bufidx;
      }
      soap->bufidx = v22 + 1;
      *(_BYTE *)(v15 + i) = soap->buf[v22];
    }
    *(_BYTE *)(v15 + i) = 0;
    v23 = -v9 & 3;
    if ( v23 )
    {
      v24 = v23 + 1LL;
      do
      {
        v25 = soap->ahead;
        if ( v25 )
        {
          if ( v25 == -1 )
            goto LABEL_66;
          soap->ahead = 0;
        }
        else
        {
          v26 = soap->bufidx;
          if ( v26 >= soap->buflen )
          {
            if ( soap_recv(soap) )
              goto LABEL_66;
            v26 = soap->bufidx;
          }
          soap->bufidx = v26 + 1;
        }
        --v24;
      }
      while ( v24 > 1 );
    }
    soap->error = 0;
    *(__int64 *)((char *)&qword_19250 + (_QWORD)soap) = v15;
    v12 = v56;
  }
  else
  {
    error = soap->error;
    *(__int64 *)((char *)&qword_19250 + (_QWORD)soap) = 0;
    if ( error )
      return error;
  }
  v27 = v11 | (v10 << 8);
  if ( v27 )
  {
    v57 = v12;
    v28 = soap->fmalloc;
    v29 = v58;
    if ( v28 )
    {
      v30 = v11;
      v31 = (const char *)v28(soap, v27 + 1);
      soap->alloced = 1;
      if ( !v31 )
      {
        v32 = &soap->error;
LABEL_116:
        *v32 = 20;
        error = 20;
        soap->dime.id = 0;
        return error;
      }
    }
    else
    {
      v30 = v11;
      v33 = (5 - (_BYTE)v11) & 7;
      v34 = (const char *)malloc(v33 + v27 + 19);
      if ( !v34 )
      {
        v32 = &soap->error;
        soap->error = 20;
        goto LABEL_116;
      }
      v31 = v34;
      v35 = v33 + v27 + 3;
      *(_WORD *)&v31[v35 - 2] = -16162;
      *(_QWORD *)&v31[v35] = soap->alist;
      *(_QWORD *)&v31[v35 + 8] = v35;
      soap->alist = (void *)&v31[v35];
      soap->alloced = 1;
    }
    for ( j = 0; j != v27; ++j )
    {
      v37 = soap->bufidx;
      if ( v37 >= soap->buflen )
      {
        if ( soap_recv(soap) )
        {
LABEL_92:
          soap->error = -1;
          error = -1;
          soap->dime.id = 0;
          return error;
        }
        v37 = soap->bufidx;
      }
      soap->bufidx = v37 + 1;
      v31[j] = soap->buf[v37];
    }
    v31[j] = 0;
    v38 = -v30 & 3;
    if ( v38 )
    {
      v39 = v38 + 1LL;
      do
      {
        v40 = soap->ahead;
        if ( v40 )
        {
          if ( v40 == -1 )
            goto LABEL_92;
          soap->ahead = 0;
        }
        else
        {
          v41 = soap->bufidx;
          if ( v41 >= soap->buflen )
          {
            if ( soap_recv(soap) )
              goto LABEL_92;
            v41 = soap->bufidx;
          }
          soap->bufidx = v41 + 1;
        }
        --v39;
      }
      while ( v39 > 1 );
    }
    soap->error = 0;
    v12 = v57;
  }
  else
  {
    v31 = 0;
    v29 = v58;
  }
  v42 = v12 | (v29 << 8);
  soap->dime.id = v31;
  error = 0;
  if ( !v42 )
  {
    v45 = 0;
LABEL_112:
    *(__int64 (__fastcall ***)(_ns1__DiagEx *__hidden))((char *)&off_19248 + (_QWORD)soap) = v45;
    if ( (*((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) & 2) != 0 )
      LOBYTE(soap->mode) &= ~0x80u;
    return error;
  }
  v43 = soap->fmalloc;
  if ( v43 )
  {
    v44 = v12;
    v45 = (__int64 (__fastcall **)(_ns1__DiagEx *__hidden))v43(soap, v42 + 1);
    soap->alloced = 1;
    if ( !v45 )
    {
      v46 = &soap->error;
      goto LABEL_118;
    }
    goto LABEL_96;
  }
  v44 = v12;
  v47 = (5 - (_BYTE)v12) & 7;
  v48 = (__int64 (__fastcall **)(_ns1__DiagEx *__hidden))malloc(v42 + v47 + 19);
  if ( v48 )
  {
    v45 = v48;
    v49 = v42 + v47 + 3;
    *(_WORD *)((char *)v45 + v49 - 2) = -16162;
    *(__int64 (__fastcall **)(_ns1__DiagEx *__hidden))((char *)v45 + v49) = (__int64 (__fastcall *)(_ns1__DiagEx *__hidden))soap->alist;
    *(__int64 (__fastcall **)(_ns1__DiagEx *__hidden))((char *)v45 + v49 + 8) = (__int64 (__fastcall *)(_ns1__DiagEx *__hidden))v49;
    soap->alist = (char *)v45 + v49;
    soap->alloced = 1;
LABEL_96:
    for ( k = 0; k != v42; ++k )
    {
      v51 = soap->bufidx;
      if ( v51 >= soap->buflen )
      {
        if ( soap_recv(soap) )
        {
LABEL_114:
          soap->error = -1;
          error = -1;
          goto LABEL_119;
        }
        v51 = soap->bufidx;
      }
      soap->bufidx = v51 + 1;
      *((_BYTE *)v45 + k) = soap->buf[v51];
    }
    *((_BYTE *)v45 + k) = 0;
    v52 = -v44 & 3;
    if ( v52 )
    {
      v53 = v52 + 1LL;
      do
      {
        v54 = soap->ahead;
        if ( v54 )
        {
          if ( v54 == -1 )
            goto LABEL_114;
          soap->ahead = 0;
        }
        else
        {
          v55 = soap->bufidx;
          if ( v55 >= soap->buflen )
          {
            if ( soap_recv(soap) )
              goto LABEL_114;
            v55 = soap->bufidx;
          }
          soap->bufidx = v55 + 1;
        }
        --v53;
      }
      while ( v53 > 1 );
    }
    soap->error = 0;
    goto LABEL_112;
  }
  v46 = &soap->error;
  soap->error = 20;
LABEL_118:
  *v46 = 20;
  error = 20;
LABEL_119:
  *(__int64 (__fastcall ***)(_ns1__DiagEx *__hidden))((char *)&off_19248 + (_QWORD)soap) = 0;
  return error;
}


// Address: 0xe01680 | Name: soap_getmimehdr
int __fastcall soap_getmimehdr(soap *soap)
{
  char *msgbuf; // r15
  char *v3; // rax
  bool v4; // cf
  char *boundary; // rsi
  __int64 v7; // r13
  char *tmpbuf; // r12
  char *v9; // rax
  const char *v10; // rbp
  char v11; // bl
  int v12; // eax
  const soap_code_map *v13; // rcx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 code; // rax
  soap *v21; // rdi
  char *v22; // rsi
  __int64 v23; // rbx
  __int16 v24; // r13

  msgbuf = soap->msgbuf;
  do
  {
    if ( soap_getline(soap, msgbuf, 1024) )
      return soap->error;
  }
  while ( !*msgbuf );
  if ( *msgbuf == 45 && soap->msgbuf[1] == 45 )
  {
    v3 = &soap->msgbuf[strlen(msgbuf) + 1];
    do
    {
      v4 = (unsigned __int8)*(v3 - 2) < 0x21u;
      --v3;
    }
    while ( v4 );
    *v3 = 0;
    boundary = soap->mime.boundary;
    if ( boundary )
    {
      if ( strcmp(&soap->msgbuf[2], boundary) )
      {
        soap->error = 36;
        return 36;
      }
    }
    else
    {
      soap->mime.boundary = soap_strdup(soap, &soap->msgbuf[2]);
    }
    if ( soap_getline(soap, msgbuf, 1024) )
      return soap->error;
  }
  if ( soap_set_mime_attachment(soap, 0, 0, soap_mime_encoding::SOAP_MIME_NONE, 0, 0, 0, 0) )
  {
    soap->error = 20;
    return 20;
  }
  v7 = *(unsigned __int64 *)((char *)&stru_19290.r_offset + (_QWORD)soap);
  tmpbuf = soap->tmpbuf;
  while ( *msgbuf )
  {
    v9 = strchr(msgbuf, 58);
    if ( !v9 )
      goto LABEL_51;
    v10 = v9;
    *v9 = 0;
    do
      v11 = *++v10;
    while ( v11 && v11 < 33 );
    if ( !soap_tag_cmp(msgbuf, "Content-ID") )
    {
      v21 = soap;
      v22 = (char *)v10;
      goto LABEL_50;
    }
    if ( !soap_tag_cmp(msgbuf, "Content-Location") )
    {
      *(_QWORD *)(v7 + 56) = soap_strdup(soap, v10);
      goto LABEL_51;
    }
    if ( soap_tag_cmp(msgbuf, "Content-Disposition") )
    {
      if ( soap_tag_cmp(msgbuf, "Content-Type") )
      {
        if ( soap_tag_cmp(msgbuf, "Content-Description") )
        {
          if ( !soap_tag_cmp(msgbuf, "Content-Transfer-Encoding") )
          {
            v12 = soap_tag_cmp(v10, "7bit");
            v13 = mime_codes;
            if ( !v12 )
              goto LABEL_53;
            v14 = soap_tag_cmp(v10, "8bit");
            v13 = &mime_codes[1];
            if ( !v14 )
              goto LABEL_53;
            v15 = soap_tag_cmp(v10, "binary");
            v13 = &mime_codes[2];
            if ( !v15 )
              goto LABEL_53;
            v16 = soap_tag_cmp(v10, "quoted-printable");
            v13 = &mime_codes[3];
            if ( !v16 )
              goto LABEL_53;
            v17 = soap_tag_cmp(v10, "base64");
            v13 = &mime_codes[4];
            if ( v17
              && (v18 = soap_tag_cmp(v10, "ietf-token"), v13 = &mime_codes[5], v18)
              && (v19 = soap_tag_cmp(v10, "x-token"), v13 = &mime_codes[6], v19) )
            {
              LODWORD(code) = 0;
            }
            else
            {
LABEL_53:
              code = v13->code;
            }
            *(_DWORD *)(v7 + 48) = code;
          }
        }
        else
        {
          *(_QWORD *)(v7 + 64) = soap_strdup(soap, v10);
        }
      }
      else
      {
        *(_QWORD *)(v7 + 32) = soap_strdup(soap, v10);
      }
      goto LABEL_51;
    }
    if ( !v11 )
    {
      v22 = 0;
      goto LABEL_49;
    }
    v23 = v7;
    while ( 1 )
    {
      v10 = soap_decode(soap->tmpbuf, 0x400u, v10, "=,;");
      v24 = soap_tag_cmp(soap->tmpbuf, "name");
      if ( *v10 != 61 )
        break;
      v10 = soap_decode(soap->tmpbuf, 0x400u, v10 + 1, ",;");
      if ( !v24 )
        goto LABEL_44;
LABEL_41:
      if ( !*v10 )
      {
        v22 = 0;
        goto LABEL_48;
      }
    }
    *tmpbuf = 0;
    if ( v24 )
      goto LABEL_41;
LABEL_44:
    v22 = soap->tmpbuf;
LABEL_48:
    v7 = v23;
LABEL_49:
    v21 = soap;
LABEL_50:
    *(_QWORD *)(v7 + 24) = soap_strdup(v21, v22);
LABEL_51:
    if ( soap_getline(soap, msgbuf, 1024) )
      return soap->error;
  }
  return 0;
}


// Address: 0xe01a70 | Name: soap_set_mime_attachment
__int64 __fastcall soap_set_mime_attachment(
        soap *soap,
        char *ptr,
        size_t size,
        soap_mime_encoding encoding,
        const char *type,
        const char *id,
        const char *location,
        const char *description)
{
  void *(*fmalloc)(soap *, size_t); // rax
  char *v12; // rbp
  char *v14; // rax
  _QWORD *v15; // rax

  if ( !soap )
  {
    v12 = (char *)malloc(0x48u);
    if ( v12 )
      goto LABEL_9;
    return 20;
  }
  fmalloc = soap->fmalloc;
  if ( fmalloc )
  {
    v12 = (char *)fmalloc(soap, 72);
  }
  else
  {
    v14 = (char *)malloc(0x60u);
    if ( !v14 )
    {
      soap->error = 20;
      return 20;
    }
    v12 = v14;
    *((_WORD *)v14 + 39) = -16162;
    *((_QWORD *)v14 + 10) = soap->alist;
    *((_QWORD *)v14 + 11) = 80;
    soap->alist = v14 + 80;
  }
  soap->alloced = 1;
  if ( !v12 )
    return 20;
LABEL_9:
  *(_QWORD *)v12 = 0;
  *((_QWORD *)v12 + 1) = ptr;
  *((_QWORD *)v12 + 2) = size;
  *(_OWORD *)(v12 + 36) = 0;
  *(_OWORD *)(v12 + 24) = 0;
  *(_OWORD *)(v12 + 56) = 0;
  if ( !soap->mime.first )
    soap->mime.first = (soap_multipart *)v12;
  v15 = *(_QWORD **)((char *)&stru_19290.r_offset + (_QWORD)soap);
  if ( v15 )
    *v15 = v12;
  *(unsigned __int64 *)((char *)&stru_19290.r_offset + (_QWORD)soap) = (unsigned __int64)v12;
  *((_QWORD *)v12 + 3) = soap_strdup(soap, id);
  *((_QWORD *)v12 + 4) = soap_strdup(soap, type);
  *((_DWORD *)v12 + 12) = encoding;
  *((_QWORD *)v12 + 7) = soap_strdup(soap, location);
  *((_QWORD *)v12 + 8) = soap_strdup(soap, description);
  return 0;
}


// Address: 0xe01bd0 | Name: soap_get_header_attribute
const char *__fastcall soap_get_header_attribute(soap *soap, const char *line, const char *key)
{
  const char *v4; // rbx
  char *tmpbuf; // r12
  __int16 v6; // bp

  if ( line )
  {
    v4 = line;
    tmpbuf = soap->tmpbuf;
    while ( *v4 )
    {
      v4 = soap_decode(tmpbuf, 0x400u, v4, "=,;");
      v6 = soap_tag_cmp(tmpbuf, key);
      if ( *v4 == 61 )
      {
        v4 = soap_decode(tmpbuf, 0x400u, v4 + 1, ",;");
        if ( !v6 )
          return tmpbuf;
      }
      else
      {
        *tmpbuf = 0;
        if ( !v6 )
          return tmpbuf;
      }
    }
  }
  return 0;
}


// Address: 0xe01c80 | Name: soap_get_mime_attachment
soap_multipart *__fastcall soap_get_mime_attachment(soap *soap, void *handle)
{
  __int64 v2; // rbp
  void *(*fmimewriteopen)(soap *, void *, const char *, const char *, const char *, soap_mime_encoding); // r10
  __int64 v4; // rax
  char *v5; // rax
  unsigned int ahead; // r14d
  char *v7; // r13
  char *msgbuf; // r12
  _BOOL8 v9; // rcx
  char *v10; // r15
  _BOOL8 v11; // rbp
  char **v12; // rax
  char **v13; // r15
  soap_blist *v14; // rax
  unsigned __int64 i; // rbp
  char v16; // al
  size_t bufidx; // rax
  char *boundary; // rsi
  char *v19; // r13
  size_t v20; // rax
  int v21; // eax
  void *v22; // rsi
  int (*fmimewrite)(soap *, void *, const char *, size_t); // rax
  int v24; // eax
  soap_multipart *v25; // r12
  void *v26; // rsi
  int error; // eax
  int (*v28)(soap *, void *, const char *, size_t); // r8
  soap_blist *v29; // rax
  char *ptr; // rcx
  unsigned __int64 v31; // rbp
  size_t *p_size; // rax
  void (*fmimewriteclose)(soap *, void *); // rcx
  const char *v34; // rdx
  soap_xlist *xlist; // rbp
  soap_xlist **p_xlist; // r15
  char *v37; // rax
  soap_wchar v38; // eax
  size_t v39; // rax
  soap_mode mode; // eax
  size_t v41; // rax
  soap_wchar v42; // eax
  size_t v43; // rax
  _QWORD *v45; // [rsp+8h] [rbp-70h]
  soap_blist **p_blist; // [rsp+10h] [rbp-68h]
  char *tmpbuf; // [rsp+18h] [rbp-60h]
  _BOOL8 v48; // [rsp+28h] [rbp-50h]

  if ( (soap->mode & 0x100) == 0 )
    return 0;
  v2 = *(unsigned __int64 *)((char *)&stru_19290.r_offset + (_QWORD)soap);
  if ( v2 )
  {
    if ( (soap_multipart *)v2 != soap->mime.first )
    {
      fmimewriteopen = soap->fmimewriteopen;
      if ( fmimewriteopen )
      {
        v4 = (__int64)fmimewriteopen(
                        soap,
                        handle,
                        *(const char **)(v2 + 24),
                        *(const char **)(v2 + 32),
                        *(const char **)(v2 + 64),
                        (soap_mime_encoding)*(_DWORD *)(v2 + 48));
        *(_QWORD *)(v2 + 8) = v4;
        if ( !v4 )
        {
          if ( soap->error )
            return 0;
        }
      }
    }
  }
  else
  {
    if ( soap_getmimehdr(soap) )
      return 0;
    v2 = *(unsigned __int64 *)((char *)&stru_19290.r_offset + (_QWORD)soap);
  }
  if ( *(_QWORD *)(v2 + 8) )
  {
    v45 = (_QWORD *)v2;
    p_blist = &soap->blist;
  }
  else
  {
    v5 = (char *)malloc(0x18u);
    if ( !v5 )
    {
LABEL_51:
      soap->error = 20;
      return 0;
    }
    v45 = (_QWORD *)v2;
    p_blist = &soap->blist;
    *(_QWORD *)v5 = soap->blist;
    *(_OWORD *)(v5 + 8) = 0;
    soap->blist = (soap_blist *)v5;
  }
  tmpbuf = soap->tmpbuf;
  ahead = 0;
  v7 = 0;
  msgbuf = 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = soap->tmpbuf;
    if ( !v45[1] )
    {
      v11 = v9;
      v12 = (char **)malloc(0x410u);
      if ( !v12 )
        goto LABEL_51;
      v13 = v12;
      v14 = *p_blist;
      *v13 = (*p_blist)->ptr;
      v13[1] = (_BYTE *)(&inputbuff + 992);
      v14->ptr = (char *)v13;
      v14->size += 1024LL;
      v10 = (char *)(v13 + 2);
      v9 = v11;
    }
    for ( i = 0; i < 0x400; ++i )
    {
      if ( v7 )
      {
        v16 = *msgbuf++;
        *v10 = v16;
        --v7;
        goto LABEL_42;
      }
      if ( !v9 )
      {
        bufidx = soap->bufidx;
        if ( bufidx >= soap->buflen )
        {
          if ( soap_recv(soap) )
            goto LABEL_50;
          bufidx = soap->bufidx;
        }
        soap->bufidx = bufidx + 1;
        ahead = (unsigned __int8)soap->buf[bufidx];
        if ( ahead != 13 )
        {
          v7 = 0;
          v9 = 0;
          goto LABEL_41;
        }
      }
      memset(&soap->msgbuf[4], 0, 0x3FCu);
      *(_DWORD *)soap->msgbuf = 2960650;
      boundary = soap->mime.boundary;
      if ( boundary )
        __strncat_chk(soap->msgbuf, boundary, 1020, -1);
      v19 = &soap->buf[0xFFFF];
      do
      {
        ahead = soap->ahead;
        if ( ahead == -1 )
          goto LABEL_37;
        if ( ahead )
        {
          soap->ahead = 0;
        }
        else
        {
          v20 = soap->bufidx;
          if ( v20 >= soap->buflen )
          {
            ahead = -1;
            if ( soap_recv(soap) )
              goto LABEL_37;
            v20 = soap->bufidx;
          }
          soap->bufidx = v20 + 1;
          ahead = (unsigned __int8)soap->buf[v20];
        }
LABEL_37:
        v21 = *++v19;
      }
      while ( ahead == v21 );
      if ( ahead == -1 )
      {
LABEL_50:
        soap->error = -1;
        return 0;
      }
      if ( !(_BYTE)v21 )
        goto LABEL_46;
      *v19 = ahead;
      v9 = ahead == 13;
      v7 = &v19[-90399LL - (_QWORD)soap - v9];
      ahead = 13;
      msgbuf = soap->msgbuf;
LABEL_41:
      *v10 = ahead;
LABEL_42:
      ++v10;
    }
    v22 = (void *)v45[1];
    if ( v22 )
    {
      fmimewrite = soap->fmimewrite;
      if ( fmimewrite )
      {
        v48 = v9;
        v24 = fmimewrite(soap, v22, tmpbuf, i);
        v9 = v48;
        soap->error = v24;
        if ( v24 )
          break;
      }
    }
  }
LABEL_46:
  *v10 = 0;
  v25 = (soap_multipart *)v45;
  v26 = (void *)v45[1];
  if ( !v26 )
  {
    v29 = *p_blist;
    ptr = (*p_blist)->ptr;
    if ( ptr )
    {
      v31 = i + 1;
      v29->size += v31 - *((_QWORD *)ptr + 1);
      p_size = &v29->size;
      *((_QWORD *)ptr + 1) = v31;
    }
    else
    {
      p_size = &v29->size;
    }
    v45[2] = *p_size - 1;
    v45[1] = soap_save_block(soap, 0, 0);
    goto LABEL_60;
  }
  error = soap->error;
  if ( !error )
  {
    v28 = soap->fmimewrite;
    if ( v28 )
    {
      error = v28(soap, v26, tmpbuf, i);
      soap->error = error;
    }
    else
    {
      error = 0;
    }
  }
  fmimewriteclose = soap->fmimewriteclose;
  if ( fmimewriteclose )
  {
    fmimewriteclose(soap, (void *)v45[1]);
    error = soap->error;
  }
  if ( error )
    return 0;
LABEL_60:
  v34 = (const char *)v45[3];
  if ( v34 )
  {
    xlist = soap->xlist;
    if ( xlist )
    {
      p_xlist = &soap->xlist;
      while ( 1 )
      {
        if ( soap_match_cid(soap, xlist->id, v34) )
        {
          p_xlist = (soap_xlist **)*p_xlist;
        }
        else
        {
          *p_xlist = xlist->next;
          *xlist->ptr = (unsigned __int8 *)v45[1];
          *xlist->size = *((_DWORD *)v45 + 4);
          *xlist->type = (char *)v45[4];
          v37 = (char *)v45[5];
          if ( !v37 )
            v37 = (char *)v45[8];
          *xlist->options = v37;
          free(xlist);
        }
        xlist = *p_xlist;
        if ( !*p_xlist )
          break;
        v34 = (const char *)v45[3];
      }
    }
  }
  if ( ahead != 45 )
    goto LABEL_83;
  v38 = soap->ahead;
  if ( v38 == -1 )
    goto LABEL_83;
  if ( v38 )
  {
    soap->ahead = 0;
    if ( v38 != 45 )
      goto LABEL_83;
    goto LABEL_79;
  }
  v39 = soap->bufidx;
  if ( v39 >= soap->buflen )
  {
    if ( soap_recv(soap) )
      goto LABEL_83;
    v39 = soap->bufidx;
  }
  soap->bufidx = v39 + 1;
  if ( soap->buf[v39] == 45 )
  {
LABEL_79:
    mode = soap->mode;
    soap->mode = mode & 0xFFFFFEFF;
    if ( (mode & 0x10000000) == 0 || !soap_end_recv(soap) )
      return v25;
    return 0;
  }
  while ( 1 )
  {
LABEL_83:
    if ( ahead == -1 )
      goto LABEL_102;
    if ( ahead == 13 )
      break;
    if ( ahead > 0x20 )
      goto LABEL_102;
    ahead = soap->ahead;
    if ( ahead != -1 )
    {
      if ( ahead )
      {
        soap->ahead = 0;
        continue;
      }
      v41 = soap->bufidx;
      if ( v41 >= soap->buflen )
      {
        ahead = -1;
        if ( soap_recv(soap) )
          continue;
        v41 = soap->bufidx;
      }
      soap->bufidx = v41 + 1;
      ahead = (unsigned __int8)soap->buf[v41];
    }
  }
  v42 = soap->ahead;
  if ( v42 == -1 )
    goto LABEL_102;
  if ( v42 )
  {
    soap->ahead = 0;
    if ( v42 != 10 )
      goto LABEL_102;
  }
  else
  {
    v43 = soap->bufidx;
    if ( v43 < soap->buflen )
      goto LABEL_97;
    if ( soap_recv(soap) )
      goto LABEL_102;
    v43 = soap->bufidx;
LABEL_97:
    soap->bufidx = v43 + 1;
    if ( soap->buf[v43] != 10 )
    {
LABEL_102:
      soap->error = 36;
      return 0;
    }
  }
  if ( soap_getmimehdr(soap) )
    return 0;
  return v25;
}


// Address: 0xe022e0 | Name: soap_post_check_mime_attachments
void __fastcall soap_post_check_mime_attachments(soap *soap)
{
  HIBYTE(soap->imode) |= 0x10u;
}


// Address: 0xe022f0 | Name: soap_check_mime_attachments
int __fastcall soap_check_mime_attachments(soap *soap)
{
  __int64 v1; // rax

  LODWORD(v1) = 0;
  if ( (soap->mode & 0x10000000) != 0 )
    return soap_get_mime_attachment(soap, 0) != 0;
  return v1;
}


// Address: 0xe02310 | Name: soap_match_cid
int __fastcall soap_match_cid(soap *soap, const char *s, const char *t)
{
  int v3; // r15d
  const char *v5; // r14
  size_t v6; // rax
  const char *v7; // r13
  size_t v8; // r12

  v3 = 1;
  if ( s )
  {
    v3 = 0;
    if ( strcmp(s, t) )
    {
      v5 = s + 4;
      if ( strncmp(s, "cid:", 4u) )
        v5 = s;
      v6 = strlen(t);
      v7 = t + 1;
      v8 = v6 - 2;
      if ( *t != 60 )
      {
        v7 = t;
        v8 = v6;
      }
      if ( strncmp(v5, v7, v8) || v5[v8] )
      {
        soap_decode(soap->tmpbuf, 0x400u, v5, soap_padding);
        if ( strncmp(soap->tmpbuf, v7, v8) || soap->tmpbuf[v8] )
          return 1;
      }
    }
  }
  return v3;
}


// Address: 0xe02400 | Name: _ZL11soap_decodePcmPKcS1_
const char *__fastcall soap_decode(char *buf, size_t len, const char *val, const char *sep)
{
  int v7; // ebp
  size_t i; // rax
  char v9; // cl
  size_t v10; // r13
  char v11; // al
  char v12; // cl
  char v13; // al
  char v14; // cl
  char j; // al

  while ( 1 )
  {
    v7 = *val;
    if ( v7 != 9 && (_BYTE)v7 != 32 )
    {
      if ( !(_BYTE)v7 )
        goto LABEL_27;
      if ( !strchr(sep, v7) )
        break;
    }
    ++val;
  }
  if ( (_BYTE)v7 == 34 )
  {
    ++val;
    for ( i = 1 - len; ; ++i )
    {
      v9 = *val;
      if ( !*val || v9 == 34 || !i )
        break;
      *buf++ = v9;
      ++val;
    }
  }
  else if ( (unsigned __int8)v7 >= 0x21u )
  {
    v10 = 1 - len;
    do
    {
      if ( strchr(sep, (char)v7) || !v10 )
        break;
      if ( (_BYTE)v7 == 37 )
      {
        v11 = val[1];
        v12 = val[2];
        if ( v11 > 64 )
          v11 = (v11 & 7) + 9;
        v13 = 16 * v11;
        v14 = v12 > 64 ? (v12 & 7) + 9 : v12 - 48;
        *buf = v14 + v13;
        val += 3;
      }
      else
      {
        ++val;
        *buf = v7;
      }
      ++buf;
      LOBYTE(v7) = *val;
      ++v10;
    }
    while ( *val >= 0x21u );
  }
LABEL_27:
  *buf = 0;
  for ( j = *val; j; j = *++val )
  {
    if ( strchr(sep, j) )
      break;
  }
  return val;
}


// Address: 0xe02550 | Name: soap_putmimehdr
int __fastcall soap_putmimehdr(soap *soap, soap_multipart *content)
{
  const char *type; // rbx
  size_t v4; // rax
  const soap_code_map *v5; // rax
  const soap_code_map *v6; // rcx
  const char *string; // rbx
  size_t v8; // rax
  const char *id; // rbx
  size_t v10; // rax
  const char *location; // rbx
  size_t v12; // rax
  const char *description; // rbx
  size_t v14; // rax

  if ( soap_send3(soap, "\r\n--", soap->mime.boundary, "\r\n") )
    return soap->error;
  type = content->type;
  if ( type )
  {
    if ( soap_send_raw(soap, "Content-Type: ", 0xEu) || (v4 = strlen(type), soap_send_raw(soap, type, v4)) )
    {
      if ( soap->error )
        return soap->error;
    }
    else if ( soap_send_raw(soap, "\r\n", 2u) )
    {
      return soap->error;
    }
  }
  v5 = &mime_codes[1];
  v6 = mime_codes;
  switch ( content->encoding )
  {
    case soap_mime_encoding::SOAP_MIME_7BIT:
      goto LABEL_17;
    case soap_mime_encoding::SOAP_MIME_8BIT:
      goto LABEL_16;
    case soap_mime_encoding::SOAP_MIME_BINARY:
      v5 = &mime_codes[2];
      goto LABEL_16;
    case soap_mime_encoding::SOAP_MIME_QUOTED_PRINTABLE:
      v5 = &mime_codes[3];
      goto LABEL_16;
    case soap_mime_encoding::SOAP_MIME_BASE64:
      v5 = &mime_codes[4];
      goto LABEL_16;
    case soap_mime_encoding::SOAP_MIME_IETF_TOKEN:
      v5 = &mime_codes[5];
      goto LABEL_16;
    case soap_mime_encoding::SOAP_MIME_X_TOKEN:
      v5 = &mime_codes[6];
      goto LABEL_16;
    default:
      v5 = &mime_codes[7];
LABEL_16:
      v6 = v5;
LABEL_17:
      string = v6->string;
      if ( !string )
        goto LABEL_21;
      if ( soap_send_raw(soap, "Content-Transfer-Encoding: ", 0x1Bu)
        || (v8 = strlen(string), soap_send_raw(soap, string, v8)) )
      {
        if ( soap->error )
          return soap->error;
      }
      else if ( soap_send_raw(soap, "\r\n", 2u) )
      {
        return soap->error;
      }
LABEL_21:
      id = content->id;
      if ( !id )
        goto LABEL_25;
      if ( soap_send_raw(soap, "Content-ID: ", 0xCu) || (v10 = strlen(id), soap_send_raw(soap, id, v10)) )
      {
        if ( soap->error )
          return soap->error;
      }
      else if ( soap_send_raw(soap, "\r\n", 2u) )
      {
        return soap->error;
      }
LABEL_25:
      location = content->location;
      if ( !location )
        goto LABEL_29;
      if ( soap_send_raw(soap, "Content-Location: ", 0x12u)
        || (v12 = strlen(location), soap_send_raw(soap, location, v12)) )
      {
        if ( soap->error )
          return soap->error;
      }
      else if ( soap_send_raw(soap, "\r\n", 2u) )
      {
        return soap->error;
      }
LABEL_29:
      description = content->description;
      if ( !description )
        return soap_send_raw(soap, "\r\n", 2u);
      if ( soap_send_raw(soap, "Content-Description: ", 0x15u)
        || (v14 = strlen(description), soap_send_raw(soap, description, v14)) )
      {
        if ( soap->error )
          return soap->error;
        return soap_send_raw(soap, "\r\n", 2u);
      }
      if ( !soap_send_raw(soap, "\r\n", 2u) )
        return soap_send_raw(soap, "\r\n", 2u);
      break;
  }
  return soap->error;
}


// Address: 0xe02820 | Name: soap_set_dime
void __fastcall soap_set_dime(soap *soap)
{
  LOBYTE(soap->omode) |= 0x80u;
  *(_OWORD *)((char *)&stru_19260.r_offset + (_QWORD)soap) = 0;
}


// Address: 0xe02830 | Name: soap_set_mime
void __fastcall soap_set_mime(soap *soap, const char *boundary, const char *start)
{
  BYTE1(soap->omode) |= 1u;
  *(_OWORD *)&soap->mime.first = 0;
  soap->mime.boundary = soap_strdup(soap, boundary);
  *(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap) = (unsigned __int64)soap_strdup(soap, start);
}


// Address: 0xe02870 | Name: soap_clr_dime
void __fastcall soap_clr_dime(soap *soap)
{
  LOBYTE(soap->omode) &= ~0x80u;
  *(_OWORD *)((char *)&stru_19260.r_offset + (_QWORD)soap) = 0;
}


// Address: 0xe02880 | Name: soap_set_dime_attachment
__int64 __fastcall soap_set_dime_attachment(
        soap *soap,
        char *ptr,
        size_t size,
        const char *type,
        const char *id,
        unsigned __int16 optype,
        const char *option)
{
  void *(*fmalloc)(soap *, size_t); // rax
  char *v11; // rbp
  char *v13; // rax
  soap_multipart *last; // rax

  if ( !soap )
  {
    v11 = (char *)malloc(0x48u);
    if ( v11 )
      goto LABEL_9;
    return 20;
  }
  fmalloc = soap->fmalloc;
  if ( fmalloc )
  {
    v11 = (char *)fmalloc(soap, 72);
  }
  else
  {
    v13 = (char *)malloc(0x60u);
    if ( !v13 )
    {
      soap->error = 20;
      return 20;
    }
    v11 = v13;
    *((_WORD *)v13 + 39) = -16162;
    *((_QWORD *)v13 + 10) = soap->alist;
    *((_QWORD *)v13 + 11) = 80;
    soap->alist = v13 + 80;
  }
  soap->alloced = 1;
  if ( !v11 )
    return 20;
LABEL_9:
  *(_QWORD *)v11 = 0;
  *((_QWORD *)v11 + 1) = ptr;
  *((_QWORD *)v11 + 2) = size;
  *(_OWORD *)(v11 + 36) = 0;
  *(_OWORD *)(v11 + 24) = 0;
  *(_OWORD *)(v11 + 56) = 0;
  if ( !*(unsigned __int64 *)((char *)&stru_19260.r_offset + (_QWORD)soap) )
    *(unsigned __int64 *)((char *)&stru_19260.r_offset + (_QWORD)soap) = (unsigned __int64)v11;
  last = soap->dime.last;
  if ( last )
    last->next = (soap_multipart *)v11;
  soap->dime.last = (soap_multipart *)v11;
  *((_QWORD *)v11 + 3) = soap_strdup(soap, id);
  *((_QWORD *)v11 + 4) = soap_strdup(soap, type);
  *((_QWORD *)v11 + 5) = soap_dime_option(soap, optype, option);
  return 0;
}


// Address: 0xe029d0 | Name: soap_next_multipart
soap_multipart *__fastcall soap_next_multipart(soap_multipart *content)
{
  if ( content )
    return content->next;
  else
    return 0;
}


// Address: 0xe029e0 | Name: soap_begin_recv
int __fastcall soap_begin_recv(soap *soap)
{
  const Namespace *namespaces; // r15
  size_t v3; // rbp
  Namespace *v5; // rax
  Namespace *v6; // r14
  const char *ns; // rdi
  __int64 i; // r14
  soap_ilist *v9; // rbp
  soap_flist *flist; // rdi
  soap_flist *next; // rbx
  soap_ilist *v12; // rbx
  soap_mode imode; // eax
  int (*fprepareinit)(soap *); // rax
  unsigned int ahead; // ebp
  size_t bufidx; // rax
  size_t v17; // rax
  soap_mode mode; // eax
  size_t v19; // rax
  size_t v20; // rax
  int status; // ebp
  size_t v22; // rcx
  size_t buflen; // rdx
  int v24; // eax
  const char *v25; // rdx
  const char *type; // rbp
  __int16 v27; // r13
  size_t *p_buflen; // rbx
  size_t v29; // rax
  size_t *p_bufidx; // rbp
  size_t v31; // rsi
  int (*fpreparerecv)(soap *, const char *, size_t); // rcx
  size_t v33; // rax
  size_t v34; // rsi
  int (*fform)(soap *); // rcx
  int v36; // eax

  soap->error = 0;
  soap_free_temp(soap);
  namespaces = soap->namespaces;
  if ( namespaces && !soap->local_namespaces )
  {
    if ( namespaces->id )
    {
      v3 = 1;
      while ( namespaces[v3++].id != 0 )
        ;
    }
    else
    {
      v3 = 1;
    }
    v5 = (Namespace *)malloc(v3 * 32);
    if ( v5 )
    {
      v6 = v5;
      memcpy(v5, namespaces, v3 * 32);
      ns = v6->ns;
      if ( ns )
        soap->version = 2 - (strcmp(ns, "http://schemas.xmlsoap.org/soap/envelope/") == 0);
      soap->local_namespaces = v6;
    }
  }
  soap->version = 0;
  for ( i = 0; i != 1999; ++i )
  {
    v9 = soap->iht[i];
    if ( v9 )
    {
      do
      {
        flist = v9->flist;
        if ( flist )
        {
          do
          {
            next = flist->next;
            free(flist);
            flist = next;
          }
          while ( next );
        }
        v12 = v9->next;
        free(v9);
        v9 = v12;
      }
      while ( v12 );
    }
    soap->iht[i] = 0;
  }
  imode = soap->imode;
  if ( (imode & 3) == 3 )
    LOBYTE(soap->omode) |= 3u;
  soap->imode = imode & 0xFFFFFFFC;
  soap->mode = imode & 0xFFFFFFFC;
  if ( !soap->keep_alive )
  {
    *(_OWORD *)&soap->bufidx = 0;
    if ( (imode & 0x10) != 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( (imode & 0x10) == 0 )
LABEL_22:
    soap->keep_alive = 0;
LABEL_23:
  soap->ahead = 0;
  soap->peeked = 0;
  soap->level = 0;
  *(_DWORD *)&soap->part = 0;
  soap->cdata = 0;
  soap->endpoint[0] = 0;
  soap->action = 0;
  soap->status = 0;
  soap->dom = 0;
  *(_OWORD *)&soap->header = 0;
  *(_OWORD *)&soap->count = 0;
  *(_OWORD *)&soap->dime.chunksize = 0;
  *(_OWORD *)&soap->mime.first = 0;
  *(_OWORD *)((char *)&stru_19278.r_offset + (_QWORD)soap) = 0;
  *(_OWORD *)&soap->dime.last = 0;
  *(_OWORD *)((char *)&off_19258 + (_QWORD)soap) = 0;
  soap->xlist = 0;
  fprepareinit = soap->fprepareinit;
  if ( !fprepareinit )
    goto LABEL_26;
  fprepareinit(soap);
  ahead = soap->ahead;
  if ( ahead == -1 )
    goto LABEL_57;
  if ( !ahead )
  {
LABEL_26:
    bufidx = soap->bufidx;
    if ( bufidx < soap->buflen )
      goto LABEL_29;
    if ( !soap_recv(soap) )
    {
      bufidx = soap->bufidx;
LABEL_29:
      soap->bufidx = bufidx + 1;
      ahead = (unsigned __int8)soap->buf[bufidx];
      if ( ahead == 45 )
        goto LABEL_30;
LABEL_39:
      if ( (ahead & 0xFFFC) != 0xC )
        goto LABEL_45;
      v19 = soap->bufidx;
      if ( v19 >= soap->buflen )
      {
        if ( soap_recv(soap) )
          goto LABEL_45;
        v19 = soap->bufidx;
      }
      if ( (soap->buf[v19] & 0xF0) == 0x20 )
      {
        LOBYTE(soap->mode) |= 0x80u;
        goto LABEL_54;
      }
LABEL_45:
      if ( ahead <= 0x20 )
      {
        do
        {
          while ( 1 )
          {
            ahead = soap->ahead;
            if ( !ahead )
              break;
            if ( ahead == -1 )
              goto LABEL_57;
            soap->ahead = 0;
            if ( ahead >= 0x21 )
              goto LABEL_54;
          }
          v20 = soap->bufidx;
          if ( v20 >= soap->buflen )
          {
            if ( soap_recv(soap) )
              goto LABEL_57;
            v20 = soap->bufidx;
          }
          soap->bufidx = v20 + 1;
          ahead = (unsigned __int8)soap->buf[v20];
        }
        while ( ahead < 0x21 );
      }
LABEL_54:
      soap->ahead = ahead;
      if ( ahead == 60 || ahead == 239 )
        goto LABEL_60;
      goto LABEL_59;
    }
LABEL_57:
    soap->error = -1;
    return -1;
  }
  soap->ahead = 0;
  if ( ahead != 45 )
    goto LABEL_39;
LABEL_30:
  v17 = soap->bufidx;
  if ( v17 >= soap->buflen )
  {
    if ( soap_recv(soap) )
    {
LABEL_58:
      soap->ahead = 45;
LABEL_59:
      mode = soap->mode;
      if ( (mode & 0x580) != 0 )
        goto LABEL_60;
      goto LABEL_67;
    }
    v17 = soap->bufidx;
  }
  if ( soap->buf[v17] != 45 )
    goto LABEL_58;
  mode = soap->mode | 0x100;
  soap->mode = mode;
  soap->ahead = 45;
  if ( (mode & 0x580) != 0 )
    goto LABEL_60;
LABEL_67:
  soap->mode = mode & 0xFFFFFFFC;
  v24 = soap->fparse(soap);
  soap->error = v24;
  if ( v24 && v24 <= 999 )
  {
    soap->keep_alive = 0;
    return v24;
  }
  status = 1000;
  if ( v24 == 1000 )
    return status;
  if ( (soap->mode & 3) == 3 )
  {
    p_buflen = &soap->buflen;
    v29 = soap->bufidx;
    *(unsigned __int64 *)((char *)&stru_18588.r_offset + (_QWORD)soap) = soap->buflen;
    p_bufidx = &soap->bufidx;
    soap->buflen = v29;
    soap->chunksize = 0;
  }
  else
  {
    fpreparerecv = soap->fpreparerecv;
    if ( fpreparerecv )
    {
      p_buflen = &soap->buflen;
      v33 = soap->bufidx;
      p_bufidx = &soap->bufidx;
      if ( soap->buflen != v33 )
        ((void (__fastcall *)(soap *, char *))fpreparerecv)(soap, &soap->buf[v33]);
    }
    else
    {
      p_bufidx = &soap->bufidx;
      p_buflen = &soap->buflen;
    }
  }
  if ( *p_bufidx >= *p_buflen && soap_recv(soap) )
  {
    status = soap->status;
    if ( status == 200 )
    {
      soap->error = 14;
      return 14;
    }
LABEL_101:
    soap->error = status;
    return status;
  }
  status = soap->error;
  if ( status )
  {
    if ( status != 1001 )
      return status;
    fform = soap->fform;
    if ( !fform )
      return 1001;
    v36 = fform(soap);
    status = 1000;
    if ( v36 )
      status = v36;
    goto LABEL_101;
  }
LABEL_60:
  if ( (soap->mode & 0x100) != 0 )
  {
    if ( soap_getmimehdr(soap) )
      return soap->error;
    if ( *(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap) )
    {
      do
        v25 = *(const char **)(*(unsigned __int64 *)((char *)&stru_19290.r_offset + (_QWORD)soap) + 24);
      while ( v25
           && soap_match_cid(soap, *(const char **)((char *)&stru_19278.r_offset + (_QWORD)soap), v25)
           && soap_get_mime_attachment(soap, 0) );
    }
    type = soap->mime.first->type;
    if ( type )
    {
      while ( *type )
      {
        type = soap_decode(soap->tmpbuf, 0x400u, type, "=,;");
        v27 = soap_tag_cmp(soap->tmpbuf, "application/dime");
        if ( *type == 61 )
        {
          type = soap_decode(soap->tmpbuf, 0x400u, type + 1, ",;");
          if ( !v27 )
            goto LABEL_80;
        }
        else
        {
          soap->tmpbuf[0] = 0;
          if ( !v27 )
          {
LABEL_80:
            LOBYTE(soap->mode) |= 0x80u;
            break;
          }
        }
      }
    }
  }
  status = 0;
  if ( SLOBYTE(soap->mode) >= 0 )
    return status;
  if ( soap_getdimehdr(soap) )
    return soap->error;
  if ( (*((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) & 1) != 0 )
  {
    v31 = *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap);
    soap->dime.chunksize = v31;
    v22 = soap->bufidx;
    buflen = soap->buflen;
    if ( v31 <= buflen - v22 )
    {
      soap->dime.buflen = buflen;
      v34 = v22 + v31;
      soap->buflen = v34;
      buflen = v34;
    }
    else
    {
      soap->dime.chunksize = v31 - (buflen - v22);
    }
  }
  else
  {
    v22 = soap->bufidx;
    buflen = soap->buflen;
  }
  soap->count = buflen - v22;
  return status;
}


// Address: 0xe03120 | Name: soap_decode_key
const char *__fastcall soap_decode_key(char *buf, size_t len, const char *val)
{
  return soap_decode(buf, len, val, "=,;");
}


// Address: 0xe03130 | Name: soap_decode_val
const char *__fastcall soap_decode_val(char *buf, size_t len, const char *val)
{
  if ( *val == 61 )
    return soap_decode(buf, len, val + 1, ",;");
  *buf = 0;
  return val;
}


// Address: 0xe03150 | Name: soap_envelope_begin_out
int __fastcall soap_envelope_begin_out(soap *soap)
{
  soap_mode mode; // ebp
  char *boundary; // r14
  const char *v3; // r15
  size_t v4; // r12
  const char *v5; // rcx
  size_t v6; // rax

  mode = soap->mode;
  if ( (mode & 0x100) != 0 )
  {
    boundary = soap->mime.boundary;
    if ( boundary )
    {
      v3 = *(const char **)((char *)&stru_19278.r_offset + (_QWORD)soap);
      if ( v3 )
      {
        v4 = strlen(soap->mime.boundary);
        if ( v4 + strlen(v3) <= 0x3AF )
        {
          if ( (mode & 0x280) == 0x80 )
          {
            v5 = "application/dime";
          }
          else if ( soap->version == 2 )
          {
            v5 = "application/xop+xml; charset=utf-8; type=\"application/soap+xml\"";
            if ( (mode & 0x200) == 0 )
              v5 = "application/soap+xml; charset=utf-8";
          }
          else
          {
            v5 = "text/xml; charset=utf-8";
          }
          sprintf(
            soap->tmpbuf,
            "--%s\r\nContent-Type: %s\r\nContent-Transfer-Encoding: binary\r\nContent-ID: %s\r\n\r\n",
            boundary,
            v5,
            v3);
          v6 = strlen(soap->tmpbuf);
          if ( soap_send_raw(soap, soap->tmpbuf, v6) )
            return soap->error;
          mode = soap->mode;
        }
      }
    }
  }
  if ( (mode & 8) != 0 )
  {
    *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) = soap->count;
  }
  else if ( (mode & 0x88) == 0x80 && soap_putdimehdr(soap) )
  {
    return soap->error;
  }
  soap->part = 2;
  if ( soap_element(soap, "SOAP-ENV:Envelope", 0, 0) )
    return soap->error;
  return soap_element_start_end_out(soap, 0);
}


// Address: 0xe032a0 | Name: soap_envelope_end_out
int __fastcall soap_envelope_end_out(soap *soap)
{
  soap_mode mode; // eax
  Namespace *local_namespaces; // rax
  __int64 (__fastcall **out)(_ns1__DiagEx *__hidden); // r15
  size_t v5; // r14
  size_t v6; // rax

  if ( soap_element_end_out(soap, "SOAP-ENV:Envelope") )
    return soap->error;
  mode = soap->mode;
  if ( (mode & 0x288) == 0x88 )
  {
    *(unsigned __int64 *)((char *)&stru_19218.r_offset + (_QWORD)soap) = soap->count
                                                                       - *(unsigned __int64 *)((char *)&stru_19218.r_offset
                                                                                             + (_QWORD)soap);
    sprintf(soap->id, soap->dime_id_format, 0);
    soap->dime.id = soap->id;
    local_namespaces = soap->local_namespaces;
    if ( local_namespaces )
    {
      out = (__int64 (__fastcall **)(_ns1__DiagEx *__hidden))local_namespaces->out;
      if ( !out )
        out = (__int64 (__fastcall **)(_ns1__DiagEx *__hidden))local_namespaces->ns;
      *(__int64 (__fastcall ***)(_ns1__DiagEx *__hidden))((char *)&off_19248 + (_QWORD)soap) = out;
    }
    else
    {
      out = *(__int64 (__fastcall ***)(_ns1__DiagEx *__hidden))((char *)&off_19248 + (_QWORD)soap);
    }
    *(__int64 *)((char *)&qword_19250 + (_QWORD)soap) = 0;
    *((_BYTE *)&stru_19230.r_offset + (_QWORD)soap) = (2
                                                     * (*(unsigned __int64 *)((char *)&stru_19260.r_offset + (_QWORD)soap) == 0))
                                                    | 0x24;
    v5 = (strlen(soap->id) + 15) & 0xFFFFFFFFFFFFFFFCLL;
    if ( out )
      v6 = (strlen((const char *)out) + 3) & 0xFFFFFFFFFFFFFFFCLL;
    else
      v6 = 0;
    soap->count += v5 + v6;
    mode = soap->mode;
  }
  if ( (mode & 0x280) == 0x80 )
    return soap_send_raw(soap, soap_padding, -*(_DWORD *)((char *)&stru_19218.r_offset + (_QWORD)soap) & 3);
  soap->part = 8;
  return 0;
}


// Address: 0xe033d0 | Name: soap_envelope_begin_in
int __fastcall soap_envelope_begin_in(soap *soap)
{
  int error; // ebp
  int *p_error; // r14
  int matched; // eax
  size_t (*frecv)(soap *, char *, size_t); // r15
  char *v5; // r12
  const char *v6; // rbp
  const char **v7; // rax
  Namespace *local_namespaces; // r15
  const char *out; // r14
  char *v10; // rdi
  char *v11; // rax
  char *v12; // rdi
  char *v13; // rax

  soap->part = 2;
  if ( !soap_peek_element(soap) )
  {
    if ( soap->other )
    {
      p_error = &soap->error;
      soap->error = 3;
    }
    else
    {
      matched = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, "SOAP-ENV:Envelope");
      p_error = &soap->error;
      soap->error = matched;
      if ( !matched )
      {
        soap->peeked = 0;
        if ( soap->null && (soap->mode & 0x1000) != 0 )
          goto LABEL_49;
        if ( soap->body )
          ++soap->level;
        goto LABEL_36;
      }
      error = matched;
      if ( matched != 3 )
        return error;
    }
LABEL_7:
    if ( soap_peek_element(soap) )
    {
      error = *p_error;
      if ( *p_error )
        goto LABEL_9;
      goto LABEL_22;
    }
    if ( soap->other )
    {
      *p_error = 3;
LABEL_13:
      *p_error = 39;
      return 39;
    }
    error = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, "html");
    soap->error = error;
    if ( error )
    {
LABEL_9:
      if ( error != 3 )
        return error;
      goto LABEL_13;
    }
    soap->peeked = 0;
    if ( !soap->null || (soap->mode & 0x1000) == 0 )
    {
      if ( soap->body )
        ++soap->level;
LABEL_22:
      frecv = soap->frecv;
      soap->frecv = frecv_stop;
      if ( !soap->peeked )
      {
        soap->peeked = 1;
        if ( soap->body )
          --soap->level;
      }
      v5 = soap_string_in(soap, 1, -1, -1);
      soap->frecv = frecv;
      v6 = "SOAP-ENV:Server";
      if ( soap->version == 2 )
        v6 = "SOAP-ENV:Receiver";
      *soap_faultcode(soap) = v6;
      *soap_faultstring(soap) = "HTTP Error";
      if ( v5 )
      {
        if ( *v5 )
        {
          v7 = soap_faultdetail(soap);
          if ( v7 )
            *v7 = v5;
        }
      }
      *p_error = 29;
      return 29;
    }
LABEL_49:
    *p_error = 23;
    return 23;
  }
  error = soap->error;
  if ( error )
  {
    p_error = &soap->error;
    if ( error != 3 )
      return error;
    goto LABEL_7;
  }
LABEL_36:
  local_namespaces = soap->local_namespaces;
  error = 0;
  if ( local_namespaces )
  {
    out = local_namespaces->out;
    if ( !out )
      out = local_namespaces->ns;
    if ( !strcmp(out, "http://schemas.xmlsoap.org/soap/envelope/") )
    {
      soap->version = 1;
      v12 = local_namespaces[1].out;
      if ( v12 )
        free(v12);
      v13 = (char *)malloc(0x2Au);
      local_namespaces[1].out = v13;
      if ( v13 )
        strcpy(v13, "http://schemas.xmlsoap.org/soap/encoding/");
    }
    else if ( !strcmp(out, "http://www.w3.org/2003/05/soap-envelope") )
    {
      soap->version = 2;
      v10 = local_namespaces[1].out;
      if ( v10 )
        free(v10);
      v11 = (char *)malloc(0x28u);
      local_namespaces[1].out = v11;
      if ( v11 )
        strcpy(v11, "http://www.w3.org/2003/05/soap-encoding");
    }
  }
  return error;
}


// Address: 0xe036e0 | Name: _ZL10frecv_stopP4soapPcm
size_t __fastcall frecv_stop(soap *soap, char *s, size_t n)
{
  return 0;
}


// Address: 0xe036f0 | Name: soap_envelope_end_in
int __fastcall soap_envelope_end_in(soap *soap)
{
  soap->part = 8;
  return soap_element_end_in(soap, "SOAP-ENV:Envelope");
}


// Address: 0xe03710 | Name: soap_body_begin_out
int __fastcall soap_body_begin_out(soap *soap)
{
  soap->part = 6;
  if ( soap->version == 1 )
    *(_WORD *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 1;
  if ( (soap->mode & 0x80000) != 0 && soap_set_attr(soap, "wsu:Id", "Body") || soap_element(soap, "SOAP-ENV:Body", 0, 0) )
    return soap->error;
  else
    return soap_element_start_end_out(soap, 0);
}


// Address: 0xe03780 | Name: soap_body_end_out
int __fastcall soap_body_end_out(soap *soap)
{
  if ( soap_element_end_out(soap, "SOAP-ENV:Body") )
    return soap->error;
  soap->part = 7;
  return 0;
}


// Address: 0xe037b0 | Name: soap_body_begin_in
int __fastcall soap_body_begin_in(soap *soap)
{
  int result; // eax

  soap->part = 6;
  if ( soap_peek_element(soap) )
  {
    result = soap->error;
    if ( result )
      return result;
    goto LABEL_3;
  }
  if ( soap->other )
  {
    soap->error = 3;
    return 3;
  }
  result = soap_match_tag(soap, (const char *)&stru_16920 + (_QWORD)soap, "SOAP-ENV:Body");
  soap->error = result;
  if ( !result )
  {
    soap->peeked = 0;
    if ( soap->null && (soap->mode & 0x1000) != 0 )
    {
      soap->error = 23;
      return 23;
    }
    if ( soap->body )
      ++soap->level;
LABEL_3:
    result = 0;
    if ( !soap->body )
      soap->part = 5;
  }
  return result;
}


// Address: 0xe03870 | Name: soap_body_end_in
int __fastcall soap_body_end_in(soap *soap)
{
  if ( soap->part == 5 )
    return 0;
  soap->part = 7;
  return soap_element_end_in(soap, "SOAP-ENV:Body");
}


// Address: 0xe038a0 | Name: soap_recv_header
int __fastcall soap_recv_header(soap *soap)
{
  int v1; // ecx
  int result; // eax
  int (*fheader)(soap *); // rcx

  v1 = soap_getheader(soap);
  result = soap->error;
  if ( v1 && result == 3 )
  {
    soap->error = 0;
    return 0;
  }
  else if ( !result )
  {
    fheader = soap->fheader;
    if ( fheader )
    {
      result = fheader(soap);
      soap->error = result;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0xe038f0 | Name: soap_set_endpoint
void __fastcall soap_set_endpoint(soap *soap, const char *endpoint)
{
  const char *v2; // r12
  char *v3; // rax
  size_t v4; // rax
  unsigned __int64 v5; // r15
  unsigned __int64 i; // rbx
  char v7; // al
  char *host; // rax
  unsigned __int64 v9; // rax

  soap->endpoint[0] = 0;
  soap->host[0] = 0;
  *(_WORD *)((char *)&stru_18990.r_offset + (_QWORD)soap) = 47;
  soap->port = 80;
  if ( endpoint )
  {
    v2 = endpoint;
    if ( *endpoint )
    {
      strncpy(soap->endpoint, endpoint, 0x3FFu);
      soap->endpoint[1023] = 0;
      v3 = strchr(endpoint, 58);
      if ( v3 && v3[1] == 47 && v3[2] == 47 )
        v2 = v3 + 3;
      v4 = strlen(v2);
      v5 = 1023;
      if ( v4 < 0x3FF )
        v5 = v4;
      if ( v5 )
      {
        for ( i = 0; i < v5; ++i )
        {
          soap->host[i] = v2[i];
          v7 = v2[i];
          if ( v7 == 47 )
            break;
          if ( v7 == 58 )
            break;
        }
        host = &soap->host[i];
      }
      else
      {
        host = soap->host;
        i = 0;
      }
      *host = 0;
      if ( v2[i] == 58 )
      {
        soap->port = strtol(&v2[i + 1], 0, 10);
        v9 = i + 1;
        do
        {
          i = v9;
          if ( v9 >= v5 )
            break;
          ++v9;
        }
        while ( v2[i] != 47 );
      }
      if ( i < v5 )
      {
        if ( v2[i] )
        {
          strncpy((char *)&stru_18990 + (_QWORD)soap, &v2[i], 0x400u);
          soap->path[1023] = 0;
        }
      }
    }
  }
}


// Address: 0xe03a60 | Name: soap_connect
int __fastcall soap_connect(soap *soap, const char *endpoint, const char *action)
{
  return soap_connect_command(soap, 2000, endpoint, action);
}


// Address: 0xe03a80 | Name: soap_connect_command
int __fastcall soap_connect_command(soap *soap, int http_command, const char *endpoint, const char *action)
{
  char *host; // r13
  int port; // ebp
  int (*fconnect)(soap *, const char *, const char *, int); // rax
  int result; // eax
  int (*fpoll)(soap *); // rax
  int error; // ebp
  int (*fclose)(soap *); // rax
  int v13; // eax
  size_t v14; // rbp
  soap_mode mode; // ecx
  int v16; // r14d
  size_t bufidx; // rdx
  soap_mode v18; // [rsp+14h] [rbp-444h]
  const char *v19; // [rsp+18h] [rbp-440h]
  char s2[1024]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int64 v21; // [rsp+420h] [rbp-38h]

  v21 = __readfsqword(0x28u);
  soap->error = 0;
  host = soap->host;
  __strcpy_chk(s2, soap->host, 1024);
  port = soap->port;
  soap->status = http_command;
  soap_set_endpoint(soap, endpoint);
  fconnect = soap->fconnect;
  if ( fconnect )
  {
    result = fconnect(soap, endpoint, host, soap->port);
    soap->error = result;
    if ( result )
      return result;
  }
  else if ( soap->fopen )
  {
    if ( *host )
    {
      if ( !soap->keep_alive
        || soap->socket == -1
        || strcmp(host, s2)
        || soap->port != port
        || (fpoll = soap->fpoll) == 0
        || fpoll(soap) )
      {
        soap->keep_alive = 0;
        LOBYTE(soap->omode) &= ~4u;
        error = soap->error;
        fclose = soap->fclose;
        if ( !fclose || (v13 = fclose(soap), (soap->error = v13) == 0) )
        {
          soap->keep_alive = 0;
          soap->error = error;
        }
        if ( !strncmp(endpoint, "soap.udp:", 9u) )
          LOBYTE(soap->omode) |= 4u;
        soap->socket = soap->fopen(soap, endpoint, host, soap->port);
        result = soap->error;
        if ( result )
          return result;
        soap->keep_alive = ((unsigned int)soap->omode >> 4) & 1;
      }
    }
  }
  v14 = soap_count_attachments(soap);
  if ( soap_begin_send(soap) )
    return soap->error;
  if ( http_command != 2000 )
    soap->mode = soap->mode & 0xFFFFFFFC | 1;
  v19 = action;
  soap->action = soap_strdup(soap, action);
  mode = soap->mode;
  v16 = mode & 3;
  if ( v16 == 2 || !endpoint || (mode & 0x40) != 0 )
  {
    result = 0;
    if ( http_command != 2000 )
      return soap_end_send(soap);
  }
  else
  {
    v18 = soap->mode;
    soap->mode = mode & 0xFFFFFBFC | (v16 != 0);
    result = soap->fpost(soap, endpoint, host, soap->port, (char *)&stru_18990 + (_QWORD)soap, v19, v14);
    soap->error = result;
    if ( !result )
    {
      if ( v16 == 3 )
      {
        bufidx = soap->bufidx;
        if ( bufidx )
        {
          soap->bufidx = 0;
          if ( soap_flush_raw(soap, soap->buf, bufidx) )
            return soap->error;
        }
      }
      result = 0;
      soap->mode = v18;
      if ( http_command != 2000 )
        return soap_end_send(soap);
    }
  }
  return result;
}


// Address: 0xe03d60 | Name: _ZL22soap_count_attachmentsP4soap
size_t __fastcall soap_count_attachments(soap *soap)
{
  size_t count; // rax
  soap_mode mode; // r14d
  _QWORD *v4; // rbp
  const char *v5; // rdi
  __int64 v6; // rbx
  const char *v7; // rdi
  __int64 v8; // rax
  char *boundary; // rdi
  size_t v10; // rax
  soap_multipart *first; // r15
  size_t v12; // r14
  const char *type; // rdi
  const soap_code_map *v14; // rax
  const soap_code_map *v15; // rcx
  const char *string; // rdi
  const char *id; // rdi
  const char *location; // rdi
  const char *description; // rdi
  size_t v20; // rbx

  count = soap->count;
  mode = soap->mode;
  if ( (mode & 0x280) != 0x80 || (v4 = *(_QWORD **)((char *)&stru_19260.r_offset + (_QWORD)soap)) == 0 )
  {
    v6 = soap->count;
    if ( (mode & 0x100) == 0 )
      return v6;
    goto LABEL_13;
  }
  do
  {
    v5 = (const char *)v4[3];
    v6 = count + ((v4[2] + 15LL) & 0xFFFFFFFFFFFFFFFCLL);
    if ( v5 )
      v6 += (strlen(v5) + 3) & 0xFFFFFFFFFFFFFFFCLL;
    v7 = (const char *)v4[4];
    if ( v7 )
      v6 += (strlen(v7) + 3) & 0xFFFFFFFFFFFFFFFCLL;
    v8 = v4[5];
    if ( v8 )
      v6 += ((*(unsigned __int8 *)(v8 + 2) << 8) + *(unsigned __int8 *)(v8 + 3) + 7) & 0xFFFFFFFC;
    v4 = (_QWORD *)*v4;
    count = v6;
  }
  while ( v4 );
  if ( (mode & 0x100) != 0 )
  {
LABEL_13:
    boundary = soap->mime.boundary;
    if ( boundary )
    {
      v10 = strlen(boundary);
      first = soap->mime.first;
      v6 += v10 + 6;
      if ( first )
      {
        v12 = v10 + 6;
        while ( 2 )
        {
          type = first->type;
          if ( type )
            v6 += strlen(type) + 16;
          v14 = &mime_codes[1];
          v15 = mime_codes;
          switch ( first->encoding )
          {
            case soap_mime_encoding::SOAP_MIME_7BIT:
              goto LABEL_26;
            case soap_mime_encoding::SOAP_MIME_8BIT:
              goto LABEL_25;
            case soap_mime_encoding::SOAP_MIME_BINARY:
              v14 = &mime_codes[2];
              goto LABEL_25;
            case soap_mime_encoding::SOAP_MIME_QUOTED_PRINTABLE:
              v14 = &mime_codes[3];
              goto LABEL_25;
            case soap_mime_encoding::SOAP_MIME_BASE64:
              v14 = &mime_codes[4];
              goto LABEL_25;
            case soap_mime_encoding::SOAP_MIME_IETF_TOKEN:
              v14 = &mime_codes[5];
              goto LABEL_25;
            case soap_mime_encoding::SOAP_MIME_X_TOKEN:
              v14 = &mime_codes[6];
              goto LABEL_25;
            default:
              v14 = &mime_codes[7];
LABEL_25:
              v15 = v14;
LABEL_26:
              string = v15->string;
              if ( string )
                v6 += strlen(string) + 29;
              id = first->id;
              if ( id )
                v6 += strlen(id) + 14;
              location = first->location;
              if ( location )
                v6 += strlen(location) + 20;
              description = first->description;
              if ( description )
                v6 += strlen(description) + 23;
              v20 = first->size + v6;
              first = first->next;
              v6 = v12 + v20 + 2;
              if ( !first )
                return v6;
              continue;
          }
        }
      }
    }
  }
  return v6;
}


// Address: 0xe03f70 | Name: soap_s2base64
char *__fastcall soap_s2base64(soap *soap, const unsigned __int8 *s, char *t, int n)
{
  int v4; // r15d
  char *v5; // r14
  int v7; // eax
  size_t v8; // rsi
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v10; // r13
  char *v11; // rax
  size_t v12; // r13
  char *v13; // r12
  int v14; // ecx
  unsigned __int64 v15; // rbp
  unsigned int v16; // edx
  int v17; // esi
  unsigned __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // ecx
  unsigned int v24; // edx
  int v25; // edi
  int v26; // esi
  int v27; // edx
  __int64 v28; // rcx

  v4 = n;
  v5 = t;
  if ( t )
    goto LABEL_10;
  v7 = 4 * ((n + 2) / 3) + 1;
  v8 = v7;
  if ( soap )
  {
    fmalloc = soap->fmalloc;
    if ( fmalloc )
    {
      v5 = (char *)fmalloc(soap, v8);
    }
    else
    {
      v10 = (6 - (_BYTE)v8) & 5;
      v11 = (char *)malloc(v10 + (v8 | 2) + 16);
      if ( !v11 )
      {
        soap->error = 20;
        goto LABEL_41;
      }
      v5 = v11;
      v12 = (v8 | 2) + v10;
      *(_WORD *)&v11[v12 - 2] = -16162;
      *(_QWORD *)&v11[v12] = soap->alist;
      *(_QWORD *)&v11[v12 + 8] = v12;
      soap->alist = &v11[v12];
    }
    soap->alloced = 1;
    if ( v5 )
      goto LABEL_10;
LABEL_41:
    soap->error = 20;
    return 0;
  }
  v5 = (char *)malloc(v7);
  if ( !v5 )
    goto LABEL_41;
LABEL_10:
  *v5 = 0;
  if ( !s )
    return v5;
  if ( v4 < 3 )
  {
    v13 = v5;
  }
  else
  {
    v13 = v5;
    do
    {
      v14 = v4;
      v15 = *s;
      v16 = s[1] | (*s << 8);
      v17 = s[2];
      v13[3] = soap_base64o[v17 & 0x3F];
      v13[2] = soap_base64o[((v17 | (v16 << 8)) >> 6) & 0x3F];
      v13[1] = soap_base64o[(v16 >> 4) & 0x3F];
      *v13 = soap_base64o[v15 >> 2];
      v13 += 4;
      v4 -= 3;
      s += 3;
    }
    while ( v14 > 5 );
  }
  *v13 = 0;
  if ( v4 <= 0 )
    return v5;
  if ( (unsigned int)(v4 - 1) < 3 )
  {
    v18 = 0;
    if ( (v4 & 3) == 0 )
      goto LABEL_25;
    goto LABEL_23;
  }
  v19 = (v4 & 3) - v4;
  v18 = 0;
  do
  {
    v20 = ((((((v18 << 8) | *s) << 8) | s[1]) << 8) | s[2]) << 8;
    v21 = s[3];
    s += 4;
    v18 = v20 | v21;
    v19 += 4;
  }
  while ( v19 );
  if ( (v4 & 3) != 0 )
  {
LABEL_23:
    v22 = 0;
    do
      v18 = s[v22++] | (v18 << 8);
    while ( (v4 & 3) != (_DWORD)v22 );
  }
LABEL_25:
  if ( (unsigned int)v4 > 2 )
  {
    v23 = v4;
  }
  else
  {
    v23 = 3;
    v24 = 2 - v4;
    if ( ((3 - (_BYTE)v4) & 7) != 0 )
    {
      v25 = 0;
      do
      {
        v18 <<= 8;
        --v25;
      }
      while ( -((3 - (_BYTE)v4) & 7) != v25 );
      v26 = v4 - v25;
      if ( v24 < 7 )
        goto LABEL_35;
      goto LABEL_33;
    }
    v26 = v4;
    if ( v24 >= 7 )
    {
LABEL_33:
      v23 = 3;
      v27 = 3 - v26;
      v18 = 0;
      do
        v27 -= 8;
      while ( v27 );
    }
  }
LABEL_35:
  v28 = v23 + 1 + 1LL;
  do
  {
    v13[v28 - 2] = soap_base64o[v18 & 0x3F];
    v18 >>= 6;
    --v28;
  }
  while ( v28 > 1 );
  if ( v4 <= 2 )
    memset(&v13[3LL - (unsigned int)(2 - v4)], 61, (unsigned int)(2 - v4) + 1LL);
  v13[4] = 0;
  return v5;
}


// Address: 0xe04270 | Name: soap_base642s
const char *__fastcall soap_base642s(soap *soap, const char *s, char *t, size_t l, int *n)
{
  const char *v6; // rbx
  const char *result; // rax
  int v9; // r9d
  char *v10; // r10
  size_t v11; // rax
  void *(*fmalloc)(soap *, size_t); // rax
  unsigned __int64 v13; // rdx
  int v14; // esi
  __int64 v15; // rbp
  __int64 v16; // rbp
  int v17; // edi
  int v18; // esi
  char v19; // cl
  __int64 v20; // rbp
  size_t v21; // rcx

  if ( !s || (v6 = s, !*s) )
  {
    if ( n )
      *n = 0;
    result = 0;
    if ( !soap->error )
      return soap_padding;
    return result;
  }
  result = t;
  if ( t )
  {
LABEL_4:
    if ( !n )
      goto LABEL_6;
    goto LABEL_5;
  }
  v11 = (strlen(s) + 3) >> 2;
  l = 3 * v11;
  if ( 3 * v11 )
  {
    if ( soap )
    {
      fmalloc = soap->fmalloc;
      if ( fmalloc )
      {
        result = (const char *)fmalloc(soap, l);
      }
      else
      {
        v20 = (6 - (_BYTE)l) & 7;
        result = (const char *)malloc(l + v20 + 18);
        if ( !result )
        {
          soap->error = 20;
          goto LABEL_48;
        }
        v21 = l + v20 + 2;
        *(_WORD *)&result[v21 - 2] = -16162;
        *(_QWORD *)&result[v21] = soap->alist;
        *(_QWORD *)&result[v21 + 8] = v21;
        soap->alist = (void *)&result[v21];
      }
      soap->alloced = 1;
      if ( result )
        goto LABEL_4;
    }
    else
    {
      result = (const char *)malloc(3 * v11);
      if ( result )
        goto LABEL_4;
    }
LABEL_48:
    soap->error = 20;
    return 0;
  }
  result = soap_padding;
  l = 0;
  if ( n )
LABEL_5:
    *n = 0;
LABEL_6:
  v9 = 0;
  v10 = (char *)result;
  while ( 2 )
  {
    v13 = 0;
    v14 = 0;
    do
    {
      v15 = *v6;
      if ( v15 == 61 || !(_BYTE)v15 )
      {
        v17 = 3 * v9;
        if ( v14 == 2 )
        {
          v18 = 1;
          v19 = 4;
        }
        else
        {
          if ( v14 != 3 )
            goto LABEL_36;
          *v10++ = v13 >> 10;
          v18 = 2;
          v19 = 2;
        }
        *v10 = v13 >> v19;
        v17 += v18;
LABEL_36:
        if ( n )
          *n += v17;
        return result;
      }
      if ( (unsigned __int8)(v15 - 43) > 0x4Fu )
      {
        if ( (unsigned __int8)v15 >= 0x21u )
        {
LABEL_32:
          soap->error = 4;
          return 0;
        }
      }
      else
      {
        v16 = soap_base64i[v15 - 43];
        if ( v16 > 63 )
          goto LABEL_32;
        v13 = v16 + (v13 << 6);
        ++v14;
      }
      ++v6;
    }
    while ( v14 < 4 );
    *v10 = BYTE2(v13);
    v10[1] = BYTE1(v13);
    v10[2] = v13;
    if ( l > 2 )
    {
      v10 += 3;
      l -= 3LL;
      if ( (unsigned int)++v9 >= 0x100 )
      {
        v9 = 0;
        if ( n )
        {
          *n += 768;
          v9 = 0;
        }
      }
      continue;
    }
    break;
  }
  if ( n )
    *n += v9;
  return result;
}


// Address: 0xe044f0 | Name: soap_s2hex
char *__fastcall soap_s2hex(soap *soap, const unsigned __int8 *s, char *t, int n)
{
  int v4; // r13d
  char *result; // rax
  int v7; // eax
  size_t v8; // r12
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // rsi
  int v13; // r8d
  int v14; // esi
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  const unsigned __int8 *v17; // rdi
  int v18; // r13d
  unsigned __int8 v19; // bl
  char v20; // r8
  char v21; // dl
  unsigned __int8 v22; // bl
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __m128i si128; // xmm0
  __m128i v27; // xmm8
  __m128i v28; // xmm3
  __m128i v29; // xmm4
  __m128i v30; // xmm5
  __m128i v31; // xmm2
  __m128i v32; // xmm1
  __m128i v33; // xmm6
  __m128i v34; // xmm2
  __m128i v35; // xmm1
  __m128i v36; // xmm1

  v4 = n;
  result = t;
  if ( t )
    goto LABEL_10;
  v7 = 2 * n + 1;
  v8 = v7;
  if ( !soap )
  {
    result = (char *)malloc(v7);
    if ( !result )
      goto LABEL_32;
LABEL_10:
    *result = 0;
    v12 = result;
    if ( s )
    {
      v12 = result;
      if ( v4 > 0 )
      {
        v13 = -2;
        if ( ~v4 >= -3 && v4 != 2 )
          v13 = ~v4;
        v14 = -2;
        v15 = (unsigned int)(v13 + v4 + 1) + 1LL;
        if ( v15 < 0x10 )
          goto LABEL_19;
        if ( ~v4 > -3 )
          v14 = ~v4;
        v16 = (unsigned int)(v14 + v4 + 1);
        if ( result < (char *)&s[v16 + 1] && &result[2 * v16 + 2] > (char *)s )
        {
LABEL_19:
          v12 = result;
          v17 = s;
          goto LABEL_20;
        }
        v23 = ((_BYTE)v4 + (_BYTE)v13 + 2) & 0xF;
        v24 = v15 - v23;
        v12 = &result[2 * v24];
        v4 -= v24;
        v17 = &s[v24];
        v25 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
        v27 = _mm_load_si128((const __m128i *)&xmmword_3EA810);
        v28 = _mm_load_si128((const __m128i *)&xmmword_3E6DB0);
        v29 = _mm_load_si128((const __m128i *)&xmmword_3E4940);
        v30 = _mm_load_si128((const __m128i *)(&stru_3E8880.functor.data + 8));
        do
        {
          v31 = _mm_loadu_si128((const __m128i *)&s[v25]);
          v32 = _mm_cmpeq_epi8(_mm_min_epu8(v31, v27), v31);
          v33 = _mm_add_epi8(
                  _mm_or_si128(_mm_andnot_si128(_mm_xor_si128(v32, (__m128i)-1LL), v29), _mm_andnot_si128(v32, v28)),
                  _mm_and_si128(_mm_srli_epi16(v31, 4u), si128));
          v34 = _mm_and_si128(v31, si128);
          v35 = _mm_cmpgt_epi8(v34, v30);
          v36 = _mm_add_epi8(_mm_or_si128(_mm_andnot_si128(v35, v29), _mm_and_si128(v28, v35)), v34);
          *(__m128i *)&result[2 * v25 + 16] = _mm_unpackhi_epi8(v33, v36);
          *(__m128i *)&result[2 * v25] = _mm_unpacklo_epi8(v33, v36);
          v25 += 16;
        }
        while ( v24 != v25 );
        if ( (_DWORD)v23 )
        {
LABEL_20:
          v18 = v4 + 1;
          do
          {
            v19 = *v17;
            v20 = 87;
            v21 = 87;
            if ( *v17 <= 0x9Fu )
              v21 = 48;
            *v12 = (*v17 >> 4) + v21;
            v22 = v19 & 0xF;
            if ( v22 <= 9u )
              v20 = 48;
            ++v17;
            v12[1] = v22 + v20;
            v12 += 2;
            --v18;
          }
          while ( v18 > 1 );
        }
      }
    }
    *v12 = 0;
    return result;
  }
  fmalloc = soap->fmalloc;
  if ( fmalloc )
  {
    result = (char *)fmalloc(soap, v8);
  }
  else
  {
    v10 = (6 - (_BYTE)v8) & 7;
    result = (char *)malloc(v8 + v10 + 18);
    if ( !result )
    {
      soap->error = 20;
      goto LABEL_32;
    }
    v11 = v8 + v10 + 2;
    *(_WORD *)&result[v11 - 2] = -16162;
    *(_QWORD *)&result[v11] = soap->alist;
    *(_QWORD *)&result[v11 + 8] = v11;
    soap->alist = &result[v11];
  }
  soap->alloced = 1;
  if ( result )
    goto LABEL_10;
LABEL_32:
  soap->error = 20;
  return 0;
}


// Address: 0xe04770 | Name: soap_hex2s
const char *__fastcall soap_hex2s(soap *soap, const char *s, char *t, size_t l, int *n)
{
  const char *result; // rax
  size_t v8; // r15
  const char *v9; // rsi
  size_t v10; // rax
  void *(*fmalloc)(soap *, size_t); // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  char v15; // bl
  char v16; // cl
  char v17; // bl
  char v18; // cl

  if ( !s || !*s )
  {
    if ( n )
      *n = 0;
    result = 0;
    if ( !soap->error )
      return soap_padding;
    return result;
  }
  result = t;
  if ( !t )
  {
    v10 = strlen(s);
    v8 = v10 >> 1;
    if ( !(v10 >> 1) )
    {
      result = soap_padding;
      v9 = soap_padding;
      if ( !n )
        return result;
      goto LABEL_32;
    }
    if ( soap )
    {
      fmalloc = soap->fmalloc;
      if ( fmalloc )
      {
        result = (const char *)fmalloc(soap, v8);
      }
      else
      {
        v12 = (6 - (_BYTE)v8) & 7;
        result = (const char *)malloc(v8 + v12 + 18);
        if ( !result )
        {
          soap->error = 20;
          goto LABEL_37;
        }
        v13 = v8 + v12 + 2;
        *(_WORD *)&result[v13 - 2] = -16162;
        *(_QWORD *)&result[v13] = soap->alist;
        *(_QWORD *)&result[v13 + 8] = v13;
        soap->alist = (void *)&result[v13];
      }
      soap->alloced = 1;
      if ( result )
        goto LABEL_22;
    }
    else
    {
      result = (const char *)malloc(v10 >> 1);
      if ( result )
        goto LABEL_22;
    }
LABEL_37:
    soap->error = 20;
    return 0;
  }
  v8 = l;
  LODWORD(v9) = (_DWORD)t;
  if ( !l )
  {
LABEL_31:
    if ( !n )
      return result;
    goto LABEL_32;
  }
LABEL_22:
  v14 = 0;
  LODWORD(v9) = (_DWORD)result;
  while ( 1 )
  {
    v15 = s[2 * v14];
    if ( !v15 )
      break;
    v16 = s[2 * v14 + 1];
    if ( v16 )
    {
      if ( v15 > 64 )
        v15 = (v15 & 7) + 9;
      v17 = 16 * v15;
      v18 = v16 > 64 ? (v16 & 7) + 9 : v16 - 48;
      LODWORD(v9) = (_DWORD)v9 + 1;
      result[v14++] = v17 + v18;
      if ( v8 != v14 )
        continue;
    }
    goto LABEL_31;
  }
  LODWORD(v9) = (_DWORD)result + v14;
  if ( n )
LABEL_32:
    *n = (_DWORD)v9 - (_DWORD)result;
  return result;
}


// Address: 0xe04920 | Name: soap_puthttphdr
int __fastcall soap_puthttphdr(soap *soap, int status, size_t count)
{
  const char *v4; // rdx
  int result; // eax
  const char *http_content; // r12
  soap_mode mode; // eax
  const char *v9; // r15
  char *boundary; // rbp
  size_t v11; // r14
  const char *v12; // rdi
  char *v13; // r14
  char v14; // al
  const char *v15; // rsi
  char *tmpbuf; // rdx
  soap *v17; // rdi

  if ( soap->status != 2001 )
  {
    if ( status == 1002 )
    {
      http_content = "text/html; charset=utf-8";
    }
    else if ( status != 1003 || (http_content = soap->http_content) == 0 )
    {
      if ( count || (soap->omode & 3) == 3 )
      {
        http_content = "text/xml; charset=utf-8";
        if ( soap->version == 2 )
          http_content = "application/soap+xml; charset=utf-8";
      }
      else
      {
        http_content = "text/xml; charset=utf-8";
      }
    }
    mode = soap->mode;
    if ( (mode & 0x280) != 0 )
    {
      v9 = http_content;
      http_content = "application/xop+xml; charset=utf-8";
      if ( (mode & 0x200) == 0 )
      {
        http_content = "application/dime";
        v9 = 0;
      }
      if ( (mode & 0x100) == 0 )
      {
LABEL_30:
        if ( !http_content )
        {
          v14 = 0;
          goto LABEL_34;
        }
LABEL_31:
        result = soap->fposthdr(soap, "Content-Type", http_content);
        if ( result )
          return result;
        v14 = 1;
LABEL_34:
        if ( (soap->omode & 3) == 3 )
        {
          v15 = "Transfer-Encoding";
          tmpbuf = "chunked";
          v17 = soap;
        }
        else
        {
          if ( !v14 )
            goto LABEL_2;
          sprintf(soap->tmpbuf, "%lu", count);
          v15 = "Content-Length";
          v17 = soap;
          tmpbuf = soap->tmpbuf;
        }
        result = soap->fposthdr(v17, v15, tmpbuf);
        if ( result )
          return result;
        goto LABEL_2;
      }
    }
    else
    {
      v9 = 0;
      if ( (mode & 0x100) == 0 )
        goto LABEL_30;
    }
    boundary = soap->mime.boundary;
    if ( !boundary )
      goto LABEL_30;
    v11 = strlen(soap->mime.boundary);
    v12 = soap_padding;
    if ( *(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap) )
      v12 = *(const char **)((char *)&stru_19278.r_offset + (_QWORD)soap);
    if ( v11 + strlen(v12) > 0x3AF )
      goto LABEL_30;
    v13 = strchr(http_content, 59);
    sprintf(soap->tmpbuf, "multipart/related; boundary=\"%s\"; type=\"", boundary);
    if ( v13 )
    {
      __strncat_chk(soap->tmpbuf, http_content, v13 - http_content, -1);
      if ( !*(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap) )
      {
LABEL_27:
        *(_WORD *)&soap->tmpbuf[strlen(soap->tmpbuf)] = 34;
        if ( v9 )
        {
          strcpy(&soap->tmpbuf[strlen(soap->tmpbuf)], "; start-info=\"");
          __strcat_chk(soap->tmpbuf, v9, -1);
          *(_WORD *)&soap->tmpbuf[strlen(soap->tmpbuf)] = 34;
        }
        http_content = soap->tmpbuf;
        goto LABEL_31;
      }
    }
    else
    {
      __strcat_chk(soap->tmpbuf, http_content, -1);
      if ( !*(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap) )
        goto LABEL_27;
    }
    strcpy(&soap->tmpbuf[strlen(soap->tmpbuf)], "\"; start=\"");
    __strcat_chk(soap->tmpbuf, *(unsigned __int64 *)((char *)&stru_19278.r_offset + (_QWORD)soap), -1);
    goto LABEL_27;
  }
LABEL_2:
  v4 = "keep-alive";
  if ( !soap->keep_alive )
    v4 = "close";
  return soap->fposthdr(soap, "Connection", v4);
}


// Address: 0xe04c20 | Name: soap_response
int __fastcall soap_response(soap *soap, int status)
{
  size_t v2; // r14
  int result; // eax
  soap_mode mode; // r15d
  int v5; // r12d
  size_t bufidx; // rdx

  if ( (status | 1) == 0x3EB && (soap->omode & 0x42) == 0 )
    soap->omode = soap->omode & 0xFFFFFFFC | 2;
  soap->status = status;
  v2 = soap_count_attachments(soap);
  if ( soap_begin_send(soap) )
    return soap->error;
  mode = soap->mode;
  v5 = mode & 3;
  result = 0;
  if ( v5 != 2 && (mode & 0x40) == 0 )
  {
    soap->mode = mode & 0xFFFFFBFC | (v5 != 0);
    result = soap->fresponse(soap, status, v2);
    soap->error = result;
    if ( !result )
    {
      if ( v5 != 3 || (bufidx = soap->bufidx) == 0 || (soap->bufidx = 0, !soap_flush_raw(soap, soap->buf, bufidx)) )
      {
        soap->mode = mode;
        return 0;
      }
      return soap->error;
    }
  }
  return result;
}


// Address: 0xe04d00 | Name: soap_set_fault
void __fastcall soap_set_fault(soap *soap)
{
  const char **v2; // rbx
  const char **v3; // r14
  void (*fseterror)(soap *, const char **, const char **); // rax
  const char *v5; // rcx
  int error; // edx
  char *msgbuf; // r15
  int errnum; // edi
  char *v9; // rsi
  char *v10; // r12
  const char **p_string; // rcx
  const char *v12; // rax
  bool v13; // zf
  const char *v14; // rcx
  char *v15; // rbx
  char *tag; // r12
  const char *v17; // rdx
  char *v18; // rcx
  char *v19; // rbx
  char *id; // rcx
  char *v21; // rcx
  char *v22; // rcx
  int v23; // eax
  int v24; // edi
  int recv_timeout; // ecx
  int send_timeout; // edx
  const char *v27; // rdx
  const soap_code_map *v28; // rax
  const soap_code_map *v29; // rcx
  __int64 v30; // rcx
  int v31; // edx
  char *v32; // r12
  size_t v33; // rax
  const char *string; // rax

  v2 = soap_faultcode(soap);
  v3 = soap_faultstring(soap);
  fseterror = soap->fseterror;
  if ( fseterror )
    fseterror(soap, v2, v3);
  if ( *v2 )
  {
    if ( *v3 )
      return;
  }
  else
  {
    v5 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v5 = "SOAP-ENV:Sender";
    *v2 = v5;
    if ( *v3 )
      return;
  }
  error = soap->error;
  switch ( error )
  {
    case -1:
      msgbuf = soap->msgbuf;
      errnum = soap->errnum;
      if ( errnum )
      {
        v9 = strerror(errnum);
      }
      else
      {
        recv_timeout = soap->recv_timeout;
        if ( recv_timeout <= 0 )
        {
          v9 = "Operation interrupted or timed out";
        }
        else
        {
          send_timeout = soap->send_timeout;
          if ( send_timeout <= 0 )
            sprintf(soap->msgbuf, "Operation interrupted or timed out after %ds receive delay", recv_timeout);
          else
            sprintf(
              soap->msgbuf,
              "Operation interrupted or timed out after %ds send or %ds receive delay",
              send_timeout,
              recv_timeout);
          v9 = soap->msgbuf;
        }
      }
      strcpy(soap->msgbuf, v9);
      v33 = strlen(soap->msgbuf);
      if ( v33 + 25 <= 0x3FF )
      {
        memmove(&soap->msgbuf[25], msgbuf, v33 + 1);
        qmemcpy(msgbuf, "End of file or no input: ", 25);
      }
      *v3 = msgbuf;
      return;
    case 0:
    case 17:
      goto LABEL_15;
    case 1:
      *v3 = "Client fault";
      return;
    case 2:
      *v3 = "Server fault";
      return;
    case 3:
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        tag = soap->tag;
        v17 = "tag name or namespace mismatch";
        goto LABEL_82;
      }
      v27 = "tag name or namespace mismatch";
      goto LABEL_105;
    case 4:
      v18 = (char *)&stru_17520 + (_QWORD)soap;
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        sprintf(v15, "Validation constraint violation: %s%s in element <%s>", "data type mismatch ", v18, soap->tag);
        goto LABEL_83;
      }
      sprintf(v15, "Validation constraint violation: %s%s", "data type mismatch ", v18);
      goto LABEL_106;
    case 5:
      *v3 = "Well-formedness violation";
      return;
    case 6:
      *v3 = "No XML element tag";
      return;
    case 7:
      *v3 = "Array index out of bounds";
      return;
    case 8:
      *v2 = "SOAP-ENV:MustUnderstand";
      v19 = soap->msgbuf;
      sprintf(soap->msgbuf, "The data in element '%s' must be understood but cannot be handled", soap->tag);
      goto LABEL_38;
    case 9:
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        tag = soap->tag;
        v17 = "namespace error";
        goto LABEL_82;
      }
      v27 = "namespace error";
      goto LABEL_105;
    case 10:
      *v3 = "User error";
      return;
    case 11:
      *v3 = "Fatal error";
      return;
    case 12:
      return;
    case 13:
      v19 = soap->msgbuf;
      sprintf(soap->msgbuf, "Method '%s' not implemented: method name or namespace not recognized", soap->tag);
LABEL_38:
      *v3 = v19;
      return;
    case 14:
      *v3 = "Data required for operation";
      return;
    case 15:
      *v3 = "HTTP GET method not implemented";
      return;
    case 16:
      *v3 = "HTTP PUT method not implemented";
      return;
    case 18:
      *v3 = "HTTP HEAD method not implemented";
      return;
    case 19:
      *v3 = "HTTP method not implemented";
      return;
    case 20:
      *v3 = "Out of memory";
      return;
    case 21:
      *v3 = "Memory overflow or memory corruption error";
      return;
    case 22:
      *v3 = "Header line too long";
      return;
    case 23:
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        tag = soap->tag;
        v17 = "nil not allowed";
        goto LABEL_82;
      }
      v27 = "nil not allowed";
      goto LABEL_105;
    case 24:
      id = soap->id;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
        sprintf(
          soap->msgbuf,
          "Validation constraint violation: %s%s in element <%s>",
          "multiple definitions of id ",
          id,
          (const char *)&stru_16920 + (_QWORD)soap);
      else
        sprintf(soap->msgbuf, "Validation constraint violation: %s%s", "multiple definitions of id ", id);
      *v3 = soap->msgbuf;
      if ( soap->version == 2 )
        *soap_faultsubcode(soap) = "SOAP-ENC:DuplicateID";
      return;
    case 25:
      v21 = soap->id;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
        sprintf(
          soap->msgbuf,
          "Validation constraint violation: %s%s in element <%s>",
          "missing id for ref ",
          v21,
          (const char *)&stru_16920 + (_QWORD)soap);
      else
        sprintf(soap->msgbuf, "Validation constraint violation: %s%s", "missing id for ref ", v21);
      *v3 = soap->msgbuf;
      if ( soap->version == 2 )
        *soap_faultsubcode(soap) = "SOAP-ENC:MissingID";
      return;
    case 26:
      v22 = soap->id;
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        sprintf(
          v15,
          "Validation constraint violation: %s%s in element <%s>",
          "incompatible object type ref/id pair ",
          v22,
          soap->tag);
        goto LABEL_83;
      }
      sprintf(v15, "Validation constraint violation: %s%s", "incompatible object type ref/id pair ", v22);
      goto LABEL_106;
    case 27:
      *v3 = "Message too large for UDP packet";
      return;
    case 28:
      v23 = *(_DWORD *)((char *)&stru_19200.r_offset + (_QWORD)soap);
      if ( v23 == 2 )
      {
        v28 = &h_error_codes[1];
        v29 = h_error_codes;
        switch ( soap->errnum )
        {
          case 1:
            goto LABEL_123;
          case 2:
            goto LABEL_122;
          case 3:
            v28 = &h_error_codes[2];
            goto LABEL_122;
          case 4:
            v28 = &h_error_codes[3];
            goto LABEL_122;
          default:
            v28 = &h_error_codes[5];
LABEL_122:
            v29 = v28;
LABEL_123:
            string = v29->string;
            if ( string )
              goto LABEL_126;
            v32 = soap->msgbuf;
            sprintf(soap->msgbuf, "TCP/UDP IP error %d", (unsigned int)soap->errnum, v29);
            break;
        }
      }
      else
      {
        if ( v23 == 1 )
        {
          *v3 = "WSAStartup failed";
          return;
        }
        if ( v23 )
        {
          *v3 = 0;
          return;
        }
        v24 = soap->errnum;
        if ( v24 )
        {
          *v3 = strerror(v24);
          return;
        }
        v30 = (unsigned int)soap->recv_timeout;
        if ( (int)v30 <= 0 )
        {
          *v3 = "Operation interrupted or timed out";
          return;
        }
        v31 = soap->send_timeout;
        v32 = soap->msgbuf;
        if ( v31 <= 0 )
          sprintf(v32, "Operation interrupted or timed out after %ds receive delay", (unsigned int)v30, v30);
        else
          sprintf(v32, "Operation interrupted or timed out after %ds send or %ds receive delay", v31, v30);
      }
      string = v32;
LABEL_126:
      *v3 = string;
      return;
    case 29:
      *v3 = "An HTTP processing error occurred";
      return;
    case 30:
      *v3 = "OpenSSL not installed: recompile with -DWITH_OPENSSL";
      return;
    case 31:
      *v3 = "Zlib/gzip not installed for (de)compression: recompile with -DWITH_GZIP";
      return;
    case 32:
      *v3 = "DIME format error";
      return;
    case 33:
      *v3 = "DIME href to missing attachment";
      return;
    case 34:
      *v3 = "DIME version/transmission error";
      return;
    case 35:
      *v3 = "End of DIME error";
      return;
    case 36:
      *v3 = "MIME format error";
      return;
    case 37:
      *v3 = "MIME href to missing attachment";
      return;
    case 38:
      *v3 = "End of MIME error";
      return;
    case 39:
      *v2 = "SOAP-ENV:VersionMismatch";
      *v3 = "Invalid SOAP message or SOAP version mismatch";
      return;
    case 40:
      *v3 = "Plugin registry error";
      return;
    case 41:
      *v2 = "SOAP-ENV:DataEncodingUnknown";
      *v3 = "Unsupported SOAP data encoding";
      return;
    case 42:
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        tag = soap->tag;
        v17 = "missing required attribute";
        goto LABEL_82;
      }
      v27 = "missing required attribute";
      goto LABEL_105;
    case 43:
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        tag = soap->tag;
        v17 = "prohibited attribute present";
        goto LABEL_82;
      }
      v27 = "prohibited attribute present";
      goto LABEL_105;
    case 44:
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        tag = soap->tag;
        v17 = "occurrence violation";
        goto LABEL_82;
      }
      v27 = "occurrence violation";
      goto LABEL_105;
    case 45:
      v15 = soap->msgbuf;
      if ( *((_BYTE *)&stru_16920.r_offset + (_QWORD)soap) )
      {
        tag = soap->tag;
        v17 = "content length violation";
LABEL_82:
        sprintf(v15, "Validation constraint violation: %s%s in element <%s>", v17, soap_padding, tag);
LABEL_83:
        *v3 = v15;
      }
      else
      {
        v27 = "content length violation";
LABEL_105:
        sprintf(v15, "Validation constraint violation: %s%s", v27, soap_padding);
LABEL_106:
        *v3 = v15;
      }
      return;
    case 46:
      *v3 = "Maximum number of open connections was reached";
      return;
    default:
      if ( error == 1000 )
      {
        *v3 = "Stopped: no response sent";
        return;
      }
LABEL_15:
      v10 = soap->msgbuf;
      if ( (unsigned int)(error - 201) > 0x18E )
      {
        sprintf(v10, "Error %d", error);
        goto LABEL_86;
      }
      p_string = &h_http_error_codes[0].string;
      v12 = 0;
      break;
  }
  while ( *p_string )
  {
    v13 = p_string[1] == (const char *)error;
    p_string += 2;
    if ( v13 )
    {
      v12 = *p_string;
      break;
    }
  }
  v14 = soap_padding;
  if ( v12 )
    v14 = v12;
  sprintf(v10, "HTTP Error: %d %s", error, v14);
LABEL_86:
  *v3 = v10;
}


// Address: 0xe055d0 | Name: soap_send_fault
int __fastcall soap_send_fault(soap *soap)
{
  int error; // r14d
  int result; // eax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rax
  int v8; // ebp
  __fd_mask v9; // rax
  __int64 socket; // rdi
  __fd_mask v11; // rax
  int v12; // edi
  int (*fpreparefinal)(soap *); // rax
  int v14; // ebp
  int v15; // ecx
  int (*v16)(soap *); // rax
  int v17; // ecx
  int (*fclose)(soap *); // rax
  struct timeval v19; // [rsp+0h] [rbp-148h] BYREF
  fd_set writefds; // [rsp+18h] [rbp-130h] BYREF
  fd_set readfds; // [rsp+98h] [rbp-B0h] BYREF

  error = soap->error;
  result = 1000;
  if ( error == 1000 )
    return result;
  soap->keep_alive = 0;
  soap_set_fault(soap);
  if ( soap->socket == -1 )
  {
    v8 = 1;
    if ( error != -1 )
      goto LABEL_9;
LABEL_33:
    if ( soap->recv_timeout || v8 <= 0 || soap->send_timeout )
    {
      soap->error = -1;
LABEL_56:
      fclose = soap->fclose;
      if ( fclose )
      {
        result = fclose(soap);
        soap->error = result;
        if ( result )
          return result;
      }
      soap->keep_alive = 0;
LABEL_59:
      soap->error = error;
      return error;
    }
    goto LABEL_10;
  }
  v19 = 0;
  memset(&readfds, 0, sizeof(readfds));
  memset(&writefds, 0, sizeof(writefds));
  v4 = 1LL << (soap->socket % 64);
  v5 = __fdelt_chk(soap->socket);
  readfds.__fds_bits[v5] |= v4;
  v6 = 1LL << (soap->socket % 64);
  v7 = __fdelt_chk(soap->socket);
  writefds.__fds_bits[v7] |= v6;
  v8 = select(soap->socket + 1, &readfds, &writefds, 0, &v19);
  if ( v8 > 0 )
  {
    v9 = writefds.__fds_bits[__fdelt_chk(soap->socket)];
    socket = soap->socket;
    if ( !_bittest64(
            &v9,
            soap->socket - (((unsigned __int8)socket + ((unsigned int)(soap->socket >> 31) >> 26)) & 0xC0))
      || (v11 = readfds.__fds_bits[__fdelt_chk(socket)],
          v12 = soap->socket,
          _bittest64(&v11, v12 - (((unsigned __int8)v12 + ((unsigned int)(v12 >> 31) >> 26)) & 0xC0)))
      && recv(v12, soap->tmpbuf, 1u, 2) < 0 )
    {
      v8 = 0;
    }
  }
  if ( error == -1 )
    goto LABEL_33;
LABEL_9:
  if ( v8 <= 0 )
    goto LABEL_54;
LABEL_10:
  soap->error = 0;
  soap_serializeheader(soap);
  soap_serializefault(soap);
  soap_begin_count(soap);
  if ( (soap->mode & 8) != 0 )
  {
    soap_envelope_begin_out(soap);
    soap_putheader(soap);
    soap->part = 6;
    if ( soap->version == 1 )
      *(_WORD *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 1;
    if ( ((soap->mode & 0x80000) == 0 || !soap_set_attr(soap, "wsu:Id", "Body"))
      && !soap_element(soap, "SOAP-ENV:Body", 0, 0) )
    {
      soap_element_start_end_out(soap, 0);
    }
    soap_putfault(soap);
    if ( !soap_element_end_out(soap, "SOAP-ENV:Body") )
      soap->part = 7;
    soap_envelope_end_out(soap);
  }
  fpreparefinal = soap->fpreparefinal;
  if ( fpreparefinal )
    soap->error = fpreparefinal(soap);
  if ( soap_response(soap, error) || soap_envelope_begin_out(soap) || soap_putheader(soap) )
    goto LABEL_40;
  soap->part = 6;
  if ( soap->version == 1 )
    *(_WORD *)((char *)&stru_18570.r_offset + (_QWORD)soap) = 1;
  if ( (soap->mode & 0x80000) != 0 && soap_set_attr(soap, "wsu:Id", "Body") || soap_element(soap, "SOAP-ENV:Body", 0, 0) )
  {
    if ( soap->error )
      goto LABEL_40;
  }
  else if ( soap_element_start_end_out(soap, 0) )
  {
    goto LABEL_40;
  }
  if ( !soap_putfault(soap) )
  {
    if ( soap_element_end_out(soap, "SOAP-ENV:Body") )
    {
      v14 = soap->error;
      if ( v14 )
        goto LABEL_41;
    }
    else
    {
      soap->part = 7;
    }
    if ( !soap_envelope_end_out(soap) )
    {
      soap_end_send(soap);
LABEL_54:
      soap->error = error;
      if ( (unsigned int)(error + 1) > 0x1F || (v17 = -1610612735, !_bittest(&v17, error + 1)) )
      {
        if ( soap->keep_alive )
          goto LABEL_59;
      }
      goto LABEL_56;
    }
  }
LABEL_40:
  v14 = soap->error;
LABEL_41:
  if ( (unsigned int)(v14 + 1) > 0x1F || (v15 = -1610612735, !_bittest(&v15, v14 + 1)) )
  {
    if ( soap->keep_alive )
      goto LABEL_47;
  }
  v16 = soap->fclose;
  if ( !v16 || (result = v16(soap), (soap->error = result) == 0) )
  {
    soap->keep_alive = 0;
LABEL_47:
    soap->error = v14;
    return v14;
  }
  return result;
}


// Address: 0xe05a30 | Name: soap_recv_fault
int __fastcall soap_recv_fault(soap *soap)
{
  int error; // r14d
  const char *v2; // rbp
  int v3; // r15d
  int v4; // ecx
  int (*v5)(soap *); // rax
  int result; // eax
  const char *v7; // r14
  int v8; // r14d
  int v9; // ecx
  int (*fclose)(soap *); // rax

  error = soap->error;
  soap->error = 0;
  if ( soap_getfault(soap) )
  {
    v2 = "SOAP-ENV:Client";
    if ( soap->version == 2 )
      v2 = "SOAP-ENV:Sender";
    *soap_faultcode(soap) = v2;
    soap->error = error;
    soap_set_fault(soap);
    v3 = soap->error;
  }
  else
  {
    v7 = *soap_faultcode(soap);
    v3 = 2;
    if ( soap_match_tag(soap, v7, "SOAP-ENV:Server") )
    {
      if ( soap_match_tag(soap, v7, "SOAP-ENV:Receiver") )
      {
        v3 = 1;
        if ( soap_match_tag(soap, v7, "SOAP-ENV:Client") )
        {
          if ( soap_match_tag(soap, v7, "SOAP-ENV:Sender") )
          {
            if ( soap_match_tag(soap, v7, "SOAP-ENV:MustUnderstand") )
            {
              v3 = 12;
              if ( !soap_match_tag(soap, v7, "SOAP-ENV:VersionMismatch") )
                v3 = 39;
            }
            else
            {
              v3 = 8;
            }
          }
        }
      }
    }
    if ( soap->part != 5 && (soap->part = 7, soap_element_end_in(soap, "SOAP-ENV:Body"))
      || (soap->part = 8, soap_element_end_in(soap, "SOAP-ENV:Envelope"))
      || soap_end_recv(soap) )
    {
      v8 = soap->error;
      if ( (unsigned int)(v8 + 1) <= 0x1F && (v9 = -1610612735, _bittest(&v9, v8 + 1)) || !soap->keep_alive )
      {
        fclose = soap->fclose;
        if ( fclose )
        {
          result = fclose(soap);
          soap->error = result;
          if ( result )
            return result;
        }
        soap->keep_alive = 0;
      }
      soap->error = v8;
      return v8;
    }
    soap->error = v3;
  }
  if ( (unsigned int)(v3 + 1) > 0x1F || (v4 = -1610612735, !_bittest(&v4, v3 + 1)) )
  {
    if ( soap->keep_alive )
      goto LABEL_19;
  }
  v5 = soap->fclose;
  if ( !v5 || (result = v5(soap), (soap->error = result) == 0) )
  {
    soap->keep_alive = 0;
LABEL_19:
    soap->error = v3;
    return v3;
  }
  return result;
}


// Address: 0xe05c70 | Name: soap_send_empty_response
int __fastcall soap_send_empty_response(soap *soap, int httpstatuscode)
{
  soap_mode omode; // ebp
  int error; // ebp
  int v4; // ecx
  int (*fclose)(soap *); // rax
  int result; // eax

  omode = soap->omode;
  soap->count = 0;
  if ( (omode & 3) == 3 )
    soap->omode = omode & 0xFFFFFFFC | 1;
  if ( soap_response(soap, httpstatuscode) || soap_end_send(soap) )
  {
    soap->omode = omode;
    error = soap->error;
    if ( (unsigned int)(error + 1) > 0x1F || (v4 = -1610612735, !_bittest(&v4, error + 1)) )
    {
      if ( soap->keep_alive )
        goto LABEL_11;
    }
    fclose = soap->fclose;
    if ( !fclose || (result = fclose(soap), (soap->error = result) == 0) )
    {
      soap->keep_alive = 0;
LABEL_11:
      soap->error = error;
      return error;
    }
  }
  else
  {
    soap->omode = omode;
    return 0;
  }
  return result;
}


// Address: 0xe05d20 | Name: soap_recv_empty_response
int __fastcall soap_recv_empty_response(soap *soap)
{
  int error; // r14d
  int v2; // ecx
  int (*fclose)(soap *); // rax
  int result; // eax

  if ( !soap_begin_recv(soap) && !soap_end_recv(soap) )
    return 0;
  error = soap->error;
  if ( (unsigned int)(error + 1) <= 0x1F )
  {
    v2 = -1610612735;
    if ( _bittest(&v2, error + 1) )
      goto LABEL_5;
  }
  if ( error == 202 )
  {
    soap->error = 0;
    return 0;
  }
  if ( soap->keep_alive )
    goto LABEL_12;
LABEL_5:
  fclose = soap->fclose;
  if ( !fclose || (result = fclose(soap), (soap->error = result) == 0) )
  {
    soap->keep_alive = 0;
LABEL_12:
    soap->error = error;
    return error;
  }
  return result;
}


// Address: 0xe05db0 | Name: soap_sender_fault
int __fastcall soap_sender_fault(soap *soap, const char *faultstring, const char *faultdetailXML)
{
  const char *v4; // r12
  char *v5; // r15
  char *v6; // r14
  const char **v7; // rax

  v4 = "SOAP-ENV:Client";
  if ( soap->version == 2 )
    v4 = "SOAP-ENV:Sender";
  if ( !faultstring )
  {
    v5 = 0;
    if ( faultdetailXML )
      goto LABEL_5;
LABEL_7:
    v6 = 0;
    goto LABEL_8;
  }
  v5 = soap_strdup(soap, faultstring);
  if ( !faultdetailXML )
    goto LABEL_7;
LABEL_5:
  v6 = soap_strdup(soap, faultdetailXML);
LABEL_8:
  *soap_faultcode(soap) = v4;
  *soap_faultstring(soap) = v5;
  if ( v6 )
  {
    if ( *v6 )
    {
      v7 = soap_faultdetail(soap);
      if ( v7 )
        *v7 = v6;
    }
  }
  soap->error = 12;
  return 12;
}


// Address: 0xe05e60 | Name: soap_sender_fault_subcode
int __fastcall soap_sender_fault_subcode(
        soap *soap,
        const char *faultsubcodeQName,
        const char *faultstring,
        const char *faultdetailXML)
{
  const char *v7; // rsi

  v7 = "SOAP-ENV:Client";
  if ( soap->version == 2 )
    v7 = "SOAP-ENV:Sender";
  return soap_copy_fault(soap, v7, faultsubcodeQName, faultstring, faultdetailXML);
}


// Address: 0xe05e90 | Name: _ZL15soap_copy_faultP4soapPKcS2_S2_S2_
int __fastcall soap_copy_fault(
        soap *soap,
        const char *faultcode,
        const char *faultsubcodeQName,
        const char *faultstring,
        const char *faultdetailXML)
{
  char *v7; // r15
  char *v8; // r13
  char *v9; // r12
  const char **v10; // rax

  if ( faultsubcodeQName )
  {
    v7 = soap_strdup(soap, faultsubcodeQName);
    if ( faultstring )
      goto LABEL_3;
LABEL_6:
    v8 = 0;
    if ( faultdetailXML )
      goto LABEL_4;
    goto LABEL_7;
  }
  v7 = 0;
  if ( !faultstring )
    goto LABEL_6;
LABEL_3:
  v8 = soap_strdup(soap, faultstring);
  if ( faultdetailXML )
  {
LABEL_4:
    v9 = soap_strdup(soap, faultdetailXML);
    goto LABEL_8;
  }
LABEL_7:
  v9 = 0;
LABEL_8:
  *soap_faultcode(soap) = faultcode;
  if ( v7 )
    *soap_faultsubcode(soap) = v7;
  *soap_faultstring(soap) = v8;
  if ( v9 )
  {
    if ( *v9 )
    {
      v10 = soap_faultdetail(soap);
      if ( v10 )
        *v10 = v9;
    }
  }
  soap->error = 12;
  return 12;
}


// Address: 0xe05f50 | Name: soap_receiver_fault
int __fastcall soap_receiver_fault(soap *soap, const char *faultstring, const char *faultdetailXML)
{
  const char *v4; // r12
  char *v5; // r15
  char *v6; // r14
  const char **v7; // rax

  v4 = "SOAP-ENV:Server";
  if ( soap->version == 2 )
    v4 = "SOAP-ENV:Receiver";
  if ( !faultstring )
  {
    v5 = 0;
    if ( faultdetailXML )
      goto LABEL_5;
LABEL_7:
    v6 = 0;
    goto LABEL_8;
  }
  v5 = soap_strdup(soap, faultstring);
  if ( !faultdetailXML )
    goto LABEL_7;
LABEL_5:
  v6 = soap_strdup(soap, faultdetailXML);
LABEL_8:
  *soap_faultcode(soap) = v4;
  *soap_faultstring(soap) = v5;
  if ( v6 )
  {
    if ( *v6 )
    {
      v7 = soap_faultdetail(soap);
      if ( v7 )
        *v7 = v6;
    }
  }
  soap->error = 12;
  return 12;
}


// Address: 0xe06000 | Name: soap_receiver_fault_subcode
int __fastcall soap_receiver_fault_subcode(
        soap *soap,
        const char *faultsubcodeQName,
        const char *faultstring,
        const char *faultdetailXML)
{
  const char *v7; // rsi

  v7 = "SOAP-ENV:Server";
  if ( soap->version == 2 )
    v7 = "SOAP-ENV:Receiver";
  return soap_copy_fault(soap, v7, faultsubcodeQName, faultstring, faultdetailXML);
}


// Address: 0xe06030 | Name: soap_print_fault
void __fastcall soap_print_fault(soap *soap, FILE *fd)
{
  const char **v2; // rax
  const char *v3; // r14
  const char **v4; // r12
  const char *v5; // r12
  const char *v6; // r13
  const char **v7; // rax
  int version; // ecx
  const char *v9; // rdx
  const char *v10; // r9
  const char *v11; // r10
  const char *v12; // rax
  const char *v13; // rbx

  if ( soap && (unsigned __int16)(*(_DWORD *)&soap->state - 1) < 2u )
  {
    if ( soap->error )
    {
      v2 = soap_faultcode(soap);
      v3 = *v2;
      if ( !*v2 )
      {
        v4 = v2;
        soap_set_fault(soap);
        v3 = *v4;
      }
      if ( soap->version == 2 )
        v5 = *soap_faultsubcode(soap);
      else
        v5 = 0;
      v6 = *soap_faultstring(soap);
      v7 = soap_faultdetail(soap);
      version = soap->version;
      v9 = "Error ";
      if ( soap->version )
        v9 = "SOAP 1.";
      else
        version = soap->error;
      v10 = "no subcode";
      if ( v5 )
        v10 = v5;
      v11 = "[no reason]";
      if ( v6 )
        v11 = v6;
      if ( v7 )
      {
        v12 = *v7;
        v13 = "[no detail]";
        if ( v12 )
          v13 = v12;
      }
      else
      {
        v13 = "[no detail]";
      }
      fprintf(fd, "%s%d fault: %s [%s]\n\"%s\"\nDetail: %s\n", v9, version, v3, v10, v11, v13);
    }
  }
  else
  {
    fwrite("Error: soap struct state not initialized\n", 0x29u, 1u, fd);
  }
}


// Address: 0xe06150 | Name: soap_stream_fault
void __fastcall soap_stream_fault(soap *soap, std::ostream *os)
{
  const char **v3; // rax
  const char *v4; // r15
  const char **v5; // r14
  const char *v6; // r14
  const char *v7; // r13
  const char *v8; // rsi
  std::ostream *v9; // rax
  __int64 version; // rsi
  std::ostream *v11; // rax
  std::ostream *v12; // rbx
  size_t v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rbp
  size_t v17; // rax
  std::ostream *v18; // rax
  std::ostream *v19; // rbx
  __int64 v20; // rax
  char v21; // bp
  std::ostream *v22; // rbx
  const char *v23; // rbp
  size_t v24; // rax
  std::ostream *v25; // rax
  std::ostream *v26; // rbx
  __int64 v27; // rax
  char v28; // bp
  std::ostream *v29; // r15
  const char *v30; // rbx
  size_t v31; // rax
  std::ostream *v32; // rbx
  __int64 v33; // rax
  char v34; // bp
  std::locale v35; // [rsp+8h] [rbp-40h] BYREF
  const char **v36; // [rsp+10h] [rbp-38h]

  if ( soap && (unsigned __int16)(*(_DWORD *)&soap->state - 1) < 2u )
  {
    if ( soap->error )
    {
      v3 = soap_faultcode(soap);
      v4 = *v3;
      if ( !*v3 )
      {
        v5 = v3;
        soap_set_fault(soap);
        v4 = *v5;
      }
      if ( soap->version == 2 )
        v6 = *soap_faultsubcode(soap);
      else
        v6 = 0;
      v7 = *soap_faultstring(soap);
      v36 = soap_faultdetail(soap);
      v8 = "SOAP 1.";
      if ( !soap->version )
        v8 = "Error ";
      v9 = std::__put_character_sequence<char,std::char_traits<char>>(
             (std::ostream *)os,
             v8,
             (soap->version == 0) ^ 7LL);
      version = (unsigned int)soap->version;
      if ( !soap->version )
        version = (unsigned int)soap->error;
      v11 = (std::ostream *)std::ostream::operator<<(v9, version);
      v12 = std::__put_character_sequence<char,std::char_traits<char>>(v11, " fault: ", 8u);
      v13 = strlen(v4);
      v14 = std::__put_character_sequence<char,std::char_traits<char>>(v12, v4, v13);
      v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, "[", 1u);
      v16 = "no subcode";
      if ( v6 )
        v16 = v6;
      v17 = strlen(v16);
      v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, v17);
      v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, "]", 1u);
      std::ios_base::getloc((std::ios_base *)&v35);
      v20 = std::locale::use_facet(&v35, &std::ctype<char>::id);
      v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 56LL))(v20, 10);
      std::locale::~locale(&v35);
      std::ostream::put(v19, (unsigned int)v21);
      std::ostream::flush(v19);
      v22 = std::__put_character_sequence<char,std::char_traits<char>>(v19, "\"", 1u);
      v23 = "[no reason]";
      if ( v7 )
        v23 = v7;
      v24 = strlen(v23);
      v25 = std::__put_character_sequence<char,std::char_traits<char>>(v22, v23, v24);
      v26 = std::__put_character_sequence<char,std::char_traits<char>>(v25, "\"", 1u);
      std::ios_base::getloc((std::ios_base *)&v35);
      v27 = std::locale::use_facet(&v35, &std::ctype<char>::id);
      v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 56LL))(v27, 10);
      std::locale::~locale(&v35);
      std::ostream::put(v26, (unsigned int)v28);
      std::ostream::flush(v26);
      v29 = std::__put_character_sequence<char,std::char_traits<char>>(v26, "Detail: ", 8u);
      if ( v36 )
      {
        v30 = "[no detail]";
        if ( *v36 )
          v30 = *v36;
      }
      else
      {
        v30 = "[no detail]";
      }
      v31 = strlen(v30);
      v32 = std::__put_character_sequence<char,std::char_traits<char>>(v29, v30, v31);
      std::ios_base::getloc((std::ios_base *)&v35);
      v33 = std::locale::use_facet(&v35, &std::ctype<char>::id);
      v34 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 56LL))(v33, 10);
      std::locale::~locale(&v35);
      std::ostream::put(v32, (unsigned int)v34);
      std::ostream::flush(v32);
    }
  }
  else
  {
    std::__put_character_sequence<char,std::char_traits<char>>(
      (std::ostream *)os,
      "Error: soap struct state not initialized\n",
      0x29u);
  }
}


// Address: 0xe06480 | Name: soap_sprint_fault
char *__fastcall soap_sprint_fault(soap *soap, char *buf, size_t len)
{
  const char **v4; // rax
  const char *v5; // r15
  const char **v6; // r13
  const char *v7; // r13
  const char *v8; // rbp
  const char **v9; // rax
  int version; // r8d
  const char *v11; // rcx
  const char *v12; // r10
  const char *v13; // rbx
  const char *v14; // rax
  const char *v15; // rbp

  if ( soap && (unsigned __int16)(*(_DWORD *)&soap->state - 1) < 2u )
  {
    if ( soap->error )
    {
      v4 = soap_faultcode(soap);
      v5 = *v4;
      if ( !*v4 )
      {
        v6 = v4;
        soap_set_fault(soap);
        v5 = *v6;
      }
      if ( soap->version == 2 )
        v7 = *soap_faultsubcode(soap);
      else
        v7 = 0;
      v8 = *soap_faultstring(soap);
      v9 = soap_faultdetail(soap);
      version = soap->version;
      v11 = "Error ";
      if ( soap->version )
        v11 = "SOAP 1.";
      else
        version = soap->error;
      v12 = "no subcode";
      if ( v7 )
        v12 = v7;
      v13 = "[no reason]";
      if ( v8 )
        v13 = v8;
      if ( v9 )
      {
        v14 = *v9;
        v15 = "[no detail]";
        if ( v14 )
          v15 = v14;
      }
      else
      {
        v15 = "[no detail]";
      }
      snprintf(buf, len, "%s%d fault: %s [%s]\n\"%s\"\nDetail: %s\n", v11, version, v5, v12, v13, v15);
    }
  }
  else
  {
    strncpy(buf, "Error: soap struct not initialized", len);
  }
  return buf;
}


// Address: 0xe065b0 | Name: soap_print_fault_location
void __fastcall soap_print_fault_location(soap *soap, FILE *fd)
{
  size_t bufidx; // rax
  size_t buflen; // rcx
  int v5; // ecx
  __int64 v6; // r15
  char *buf; // rdx
  char v8; // r12
  int v9; // eax
  int v10; // edi
  char v11; // r13
  size_t v12; // rax

  if ( soap->error )
  {
    bufidx = soap->bufidx;
    buflen = soap->buflen;
    if ( bufidx <= buflen && buflen - 1 <= 0xFFFF )
    {
      v5 = bufidx - 1;
      if ( (int)bufidx < 2 )
        v5 = 0;
      v6 = v5;
      buf = soap->buf;
      v8 = soap->buf[v5];
      soap->buf[v5] = 0;
      v9 = soap->buflen;
      v10 = v9 - 1;
      if ( v5 + 1024 <= v9 )
        v10 = v5 + 1023;
      v11 = soap->buf[v10];
      soap->buf[v10] = 0;
      fprintf(fd, "%s%c\n<!-- ** HERE ** -->\n", buf, (unsigned int)v8);
      v12 = soap->bufidx;
      if ( v12 < soap->buflen )
        fprintf(fd, "%s\n", &soap->buf[v12]);
      soap->buf[v6] = v8;
      soap->buf[v10] = v11;
    }
  }
}


// Address: 0xe066b0 | Name: soap_register_plugin_arg
int __fastcall soap_register_plugin_arg(soap *soap, int (*fcreate)(soap *, soap_plugin *, void *), void *arg)
{
  char *v4; // rax
  soap_plugin *v5; // rbx
  int v6; // ebp

  v4 = (char *)malloc(0x28u);
  if ( v4 )
  {
    v5 = (soap_plugin *)v4;
    *(_OWORD *)(v4 + 24) = 0;
    *(_OWORD *)(v4 + 8) = 0;
    v6 = fcreate(soap, (soap_plugin *)v4, arg);
    if ( v6 || !v5->fdelete )
    {
      free(v5);
    }
    else
    {
      v5->next = soap->plugins;
      soap->plugins = v5;
      return 0;
    }
  }
  else
  {
    soap->error = 20;
    return 20;
  }
  return v6;
}


// Address: 0xe06740 | Name: soap_lookup_plugin
void *__fastcall soap_lookup_plugin(soap *soap, const char *id)
{
  return soap->fplugin(soap, id);
}


// Address: 0xe06750 | Name: _ZN4soapC2Ev
void __fastcall soap::soap(soap *this)
{
  this->_vptr$soap = (int (**)(void))off_2879CD0;
  soap_init(this);
}


// Address: 0xe06760 | Name: _ZN4soapC2Ei
void __fastcall soap::soap(soap *this, soap_mode m)
{
  this->_vptr$soap = (int (**)(void))off_2879CD0;
  soap_init(this);
  this->imode = m;
  this->omode = m;
  this->mode = m;
}


// Address: 0xe06790 | Name: _ZN4soapC2Eii
void __fastcall soap::soap(soap *this, soap_mode im, soap_mode om)
{
  this->_vptr$soap = (int (**)(void))off_2879CD0;
  soap_init(this);
  this->imode = im;
  this->omode = om;
  this->mode = om;
}


// Address: 0xe067c0 | Name: _ZN4soapC2ERS_
void __fastcall soap::soap(soap *this, soap *soap)
{
  soap_plugin *plugins; // r15
  soap_plugin **p_plugins; // r12
  soap_plugin *v4; // r13
  soap_plugin *v5; // rax
  soap_plugin *v6; // rbx
  __int128 v7; // xmm0
  int (*fcopy)(soap *, soap_plugin *, soap_plugin *); // rax

  this->_vptr$soap = (int (**)(void))off_2879CD0;
  if ( this )
  {
    if ( (unsigned __int16)(*(_DWORD *)&soap->state - 1) <= 1u )
    {
      memcpy(this, soap, (size_t)&stru_1B7C8);
      this->state = 2;
      this->error = 0;
      this->attributes = 0;
      this->action = 0;
      this->cookies = 0;
      memset(&this->local_namespaces, 0, 0x5EAAu);
      *(_OWORD *)&this->header = 0;
      *(_OWORD *)&this->plugins = 0;
      this->passwd = 0;
      *(_OWORD *)&this->labbuf = 0;
      this->labidx = 0;
      plugins = soap->plugins;
      if ( plugins )
      {
        p_plugins = &this->plugins;
        v4 = 0;
        do
        {
          v5 = (soap_plugin *)malloc(0x28u);
          if ( !v5 )
            break;
          v6 = v5;
          v5->fdelete = plugins->fdelete;
          v7 = *(_OWORD *)&plugins->next;
          *(_OWORD *)&v5->data = *(_OWORD *)&plugins->data;
          *(_OWORD *)&v5->next = v7;
          fcopy = plugins->fcopy;
          if ( fcopy )
          {
            if ( fcopy(this, v6, plugins) )
            {
              free(v6);
              return;
            }
            v4 = *p_plugins;
          }
          v6->next = v4;
          *p_plugins = v6;
          plugins = plugins->next;
          v4 = v6;
        }
        while ( plugins );
      }
    }
  }
}


// Address: 0xe06910 | Name: _ZN4soapD2Ev
void __fastcall soap::~soap(soap *this)
{
  soap_clist *clist; // rbx

  this->_vptr$soap = (int (**)(void))off_2879CD0;
  if ( this && (unsigned __int16)(*(_DWORD *)&this->state - 1) <= 1u )
  {
    while ( 1 )
    {
      clist = this->clist;
      if ( !clist )
        break;
      this->clist = clist->next;
      clist->fdelete(clist);
      free(clist);
    }
    *(_OWORD *)&this->header = 0;
  }
  soap_end(this);
  soap_done(this);
}


// Address: 0xe069a0 | Name: _ZN4soapD0Ev
void __fastcall soap::~soap(soap *this)
{
  soap_clist *clist; // rbx

  this->_vptr$soap = (int (**)(void))off_2879CD0;
  if ( this && (unsigned __int16)(*(_DWORD *)&this->state - 1) <= 1u )
  {
    while ( 1 )
    {
      clist = this->clist;
      if ( !clist )
        break;
      this->clist = clist->next;
      clist->fdelete(clist);
      free(clist);
    }
    *(_OWORD *)&this->header = 0;
  }
  soap_end(this);
  soap_done(this);
  operator delete(this);
}


