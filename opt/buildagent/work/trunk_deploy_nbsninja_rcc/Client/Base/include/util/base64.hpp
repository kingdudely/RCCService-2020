// Address: 0xdd3230 | Name: _ZNK6base64IcNSt3__111char_traitsIcEEE3getINS0_11__wrap_iterIPcEENS0_19ostreambuf_iteratorIcS2_EEiEET_SA_SA_T0_RT1_
std::__wrap_iter<char *> __fastcall base64<char,std::char_traits<char>>::get<std::__wrap_iter<char *>,std::ostreambuf_iterator<char>,int>(
        const base64<char,std::char_traits<char> > *this,
        std::__wrap_iter<char *> _First,
        std::__wrap_iter<char *> _Last,
        std::ostreambuf_iterator<char> _To,
        int *_St)
{
  std::__wrap_iter<char *>::iterator_type i; // r14
  std::__wrap_iter<char *>::iterator_type v7; // r15
  std::__wrap_iter<char *>::iterator_type v8; // r13
  std::__wrap_iter<char *>::iterator_type v9; // r9
  std::__wrap_iter<char *>::iterator_type v10; // r11
  signed __int64 v11; // rbp
  char *v12; // rcx
  __int64 v13; // rax
  std::__wrap_iter<char *>::iterator_type v14; // rdx
  int v15; // edi
  unsigned int v16; // esi
  char v17; // si
  int v18; // ebx
  int v19; // edi
  int v20; // ebx
  unsigned __int8 v21; // r11
  char v22; // di
  signed __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // ebx
  int v26; // r12d
  int v27; // ebx
  unsigned __int8 v28; // bl
  char v29; // r12
  int v30; // eax
  int v31; // r13d
  int v32; // eax
  unsigned __int8 *v33; // rax
  int v34; // eax
  unsigned __int8 *v35; // rax
  __int64 v36; // rsi
  int *v37; // rbx
  int v38; // eax
  unsigned __int8 v39; // r13
  unsigned __int8 *v40; // rax
  std::ostreambuf_iterator<char>::streambuf_type *v41; // r12
  int *v42; // rbx
  int v43; // eax
  __int64 v44; // rax
  unsigned __int8 *v45; // rax
  _BYTE *v46; // rcx
  unsigned __int8 *v47; // rax
  std::ostreambuf_iterator<char>::streambuf_type *sbuf; // rbp
  int v49; // eax
  unsigned __int8 *v50; // rax
  std::ostreambuf_iterator<char>::streambuf_type *v52; // [rsp+0h] [rbp-58h]
  std::ostreambuf_iterator<char>::streambuf_type *v53; // [rsp+0h] [rbp-58h]
  int *v54; // [rsp+8h] [rbp-50h]
  char *v55; // [rsp+10h] [rbp-48h]
  char *v56; // [rsp+18h] [rbp-40h]
  char *v57; // [rsp+20h] [rbp-38h]

  i = _First.__i;
  if ( _First.__i == _Last.__i )
    return (std::__wrap_iter<char *>)i;
  v7 = _Last.__i;
  v8 = _Last.__i - 1;
  v9 = _Last.__i - 2;
  v10 = _Last.__i - 4;
  while ( 2 )
  {
    v11 = v10 - i;
    v12 = i + 4;
    v13 = 0;
    v14 = i;
    while ( 1 )
    {
      v15 = *v14;
      if ( v15 == 43 )
      {
        LOBYTE(v16) = 62;
        if ( v8 != v14 )
          goto LABEL_22;
        goto LABEL_98;
      }
      if ( v15 == 47 )
      {
        LOBYTE(v16) = 63;
        goto LABEL_21;
      }
      v16 = v15 - 65;
      if ( (unsigned int)(v15 - 65) < 0x1A )
        goto LABEL_9;
      if ( (unsigned int)(v15 - 97) <= 0x19 )
      {
        v16 = v15 - 71;
LABEL_9:
        if ( v16 != -2 )
          goto LABEL_16;
        goto LABEL_10;
      }
      if ( (unsigned int)(v15 - 48) > 9 )
        break;
      v16 = v15 + 4;
      if ( v15 != -6 )
        goto LABEL_16;
LABEL_10:
      ++v14;
      ++v13;
      --v11;
      ++v12;
      if ( v7 == v14 )
        goto LABEL_98;
    }
    v16 = ((_BYTE)v15 == 61) | 0xFFFFFFFE;
    if ( v16 == -2 )
      goto LABEL_10;
LABEL_16:
    if ( v16 == -1 )
    {
      *(_BYTE *)_St |= 4u;
      return (std::__wrap_iter<char *>)v14;
    }
LABEL_21:
    if ( v8 == v14 )
    {
LABEL_98:
      *(_BYTE *)_St |= 6u;
      return (std::__wrap_iter<char *>)v7;
    }
LABEL_22:
    v17 = 4 * v16;
    while ( 1 )
    {
      v18 = v14[1];
      if ( v18 == 43 )
      {
        v19 = 62;
        if ( v8 == v14 )
          goto LABEL_98;
        goto LABEL_34;
      }
      if ( v18 == 47 )
      {
        v19 = 63;
        if ( v8 == v14 )
          goto LABEL_98;
        goto LABEL_34;
      }
      v19 = v18 - 65;
      if ( (unsigned int)(v18 - 65) < 0x1A )
        goto LABEL_46;
      if ( (unsigned int)(v18 - 97) <= 0x19 )
      {
        v20 = v18 - 71;
        goto LABEL_33;
      }
      if ( (unsigned int)(v18 - 48) <= 9 )
      {
        v20 = v18 + 4;
LABEL_33:
        v19 = v20;
        if ( v8 == v14 )
          goto LABEL_98;
        goto LABEL_34;
      }
      if ( (_BYTE)v18 == 61 )
        break;
      ++v14;
      ++v13;
      --v11;
      ++v12;
      if ( v8 == v14 )
        goto LABEL_98;
    }
    v19 = -1;
LABEL_46:
    if ( v8 == v14 )
      goto LABEL_98;
LABEL_34:
    if ( v19 == -1 )
    {
      *(_BYTE *)_St |= 4u;
      return (std::__wrap_iter<char *>)(v14 + 1);
    }
    v56 = v10;
    v57 = v9;
    if ( v9 == v14 )
      goto LABEL_98;
    v21 = v17 | ((unsigned __int8)v19 >> 4) & 3;
    v22 = 16 * v19;
    v23 = v7 - i;
    v24 = v7 - i - 2;
    while ( 1 )
    {
      v25 = i[v13 + 2];
      if ( v25 == 43 )
      {
        v26 = 62;
        if ( v24 == v13 )
          goto LABEL_98;
        goto LABEL_51;
      }
      if ( v25 == 47 )
      {
        v26 = 63;
        if ( v24 == v13 )
          goto LABEL_98;
        goto LABEL_51;
      }
      v26 = v25 - 65;
      if ( (unsigned int)(v25 - 65) < 0x1A )
        goto LABEL_63;
      if ( (unsigned int)(v25 - 97) <= 0x19 )
      {
        v27 = v25 - 71;
        goto LABEL_50;
      }
      if ( (unsigned int)(v25 - 48) <= 9 )
      {
        v27 = v25 + 4;
LABEL_50:
        v26 = v27;
        if ( v24 == v13 )
          goto LABEL_98;
        goto LABEL_51;
      }
      if ( (_BYTE)v25 == 61 )
        break;
      ++v13;
      --v11;
      ++v12;
      if ( v24 == v13 )
        goto LABEL_98;
    }
    v26 = -1;
LABEL_63:
    if ( v24 == v13 )
      goto LABEL_98;
LABEL_51:
    if ( v26 == -1 )
    {
      if ( v23 - 3 == v13 )
      {
        *(_BYTE *)_St |= 2u;
      }
      else
      {
        v7 = &i[v13 + 3];
        v12 = (char *)(unsigned int)*v7;
        v24 = *v7 | 4u;
        if ( (_DWORD)v24 != 47 )
        {
          v24 = ((unsigned int)v12 & 0xFFFFFFDF) - 65;
          v44 = (__int64)&i[v13 + 4];
          if ( (unsigned int)v24 <= 0x19 )
            v44 = (__int64)v7;
          if ( (unsigned int)((_DWORD)v12 - 48) <= 9 )
            v44 = (__int64)v7;
          if ( *v7 == 61 )
            v7 = (std::__wrap_iter<char *>::iterator_type)v44;
          if ( !_To.__sbuf_ )
            return (std::__wrap_iter<char *>)v7;
LABEL_115:
          v47 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
          if ( v47 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
          {
            (*(void (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, char *, int *))(*(_QWORD *)_To.__sbuf_ + 104LL))(
              _To.__sbuf_,
              v21,
              v24,
              v12,
              _St);
          }
          else
          {
            *((_QWORD *)_To.__sbuf_ + 6) = v47 + 1;
            *v47 = v21;
          }
          return (std::__wrap_iter<char *>)v7;
        }
      }
      if ( !_To.__sbuf_ )
        return (std::__wrap_iter<char *>)v7;
      goto LABEL_115;
    }
    v55 = v8;
    if ( v23 - 3 == v13 )
    {
LABEL_97:
      *(_BYTE *)_St |= 2u;
      return (std::__wrap_iter<char *>)v7;
    }
    v28 = v22 | ((unsigned __int8)v26 >> 2) & 0xF;
    v29 = (_BYTE)v26 << 6;
    i = v12;
    while ( 1 )
    {
      v30 = *(i - 1);
      if ( v30 == 43 )
      {
        v31 = 62;
        if ( v11 == -1 )
          goto LABEL_97;
        goto LABEL_68;
      }
      if ( v30 == 47 )
        break;
      v31 = v30 - 65;
      if ( (unsigned int)(v30 - 65) < 0x1A )
        goto LABEL_96;
      v12 = (char *)(unsigned int)(v30 - 97);
      if ( (unsigned int)v12 <= 0x19 )
      {
        v32 = v30 - 71;
        goto LABEL_67;
      }
      v12 = (char *)(unsigned int)(v30 - 48);
      if ( (unsigned int)v12 <= 9 )
      {
        v32 = v30 + 4;
LABEL_67:
        v31 = v32;
        if ( v11 == -1 )
          goto LABEL_97;
        goto LABEL_68;
      }
      if ( (_BYTE)v30 == 61 )
      {
        v31 = -1;
        if ( v11 == -1 )
          goto LABEL_97;
        goto LABEL_68;
      }
      --v11;
      ++i;
      if ( v11 == -1 )
        goto LABEL_97;
    }
    v31 = 63;
LABEL_96:
    if ( v11 == -1 )
      goto LABEL_97;
LABEL_68:
    if ( v31 == -1 )
    {
      if ( _To.__sbuf_ )
      {
        v45 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
        if ( v45 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
        {
          sbuf = _To.__sbuf_;
          v49 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, char *, int *))(*(_QWORD *)_To.__sbuf_ + 104LL))(
                  _To.__sbuf_,
                  v21,
                  v24,
                  v12,
                  _St);
          _To.__sbuf_ = sbuf;
          if ( v49 == -1 )
            return (std::__wrap_iter<char *>)i;
        }
        else
        {
          v46 = v45 + 1;
          *((_QWORD *)_To.__sbuf_ + 6) = v45 + 1;
          *v45 = v21;
        }
        v50 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
        if ( v50 != *((unsigned __int8 **)_To.__sbuf_ + 7) )
        {
          *((_QWORD *)_To.__sbuf_ + 6) = v50 + 1;
          *v50 = v28;
          return (std::__wrap_iter<char *>)i;
        }
        (*(void (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, _BYTE *, int *))(*(_QWORD *)_To.__sbuf_ + 104LL))(
          _To.__sbuf_,
          v28,
          v24,
          v46,
          _St);
      }
      return (std::__wrap_iter<char *>)i;
    }
    if ( !_To.__sbuf_ )
      goto LABEL_78;
    v33 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
    if ( v33 != *((unsigned __int8 **)_To.__sbuf_ + 7) )
    {
      *((_QWORD *)_To.__sbuf_ + 6) = v33 + 1;
      *v33 = v21;
      goto LABEL_73;
    }
    v52 = _To.__sbuf_;
    v54 = _St;
    v34 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD))(*(_QWORD *)_To.__sbuf_
                                                                                              + 104LL))(
            _To.__sbuf_,
            v21);
    _St = v54;
    _To.__sbuf_ = v52;
    if ( v34 == -1 )
    {
LABEL_78:
      _To.__sbuf_ = 0;
      goto LABEL_87;
    }
LABEL_73:
    v35 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
    if ( v35 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
    {
      v36 = v28;
      v53 = _To.__sbuf_;
      v37 = _St;
      v38 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64))(*(_QWORD *)_To.__sbuf_
                                                                                                 + 104LL))(
              _To.__sbuf_,
              v36);
      _St = v37;
      _To.__sbuf_ = v53;
      if ( v38 != -1 )
        goto LABEL_76;
      goto LABEL_78;
    }
    *((_QWORD *)_To.__sbuf_ + 6) = v35 + 1;
    *v35 = v28;
LABEL_76:
    v39 = v29 | v31 & 0x3F;
    v40 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
    if ( v40 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
    {
      v41 = _To.__sbuf_;
      v42 = _St;
      v43 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD))(*(_QWORD *)_To.__sbuf_
                                                                                                + 104LL))(
              _To.__sbuf_,
              v39);
      _St = v42;
      _To.__sbuf_ = v41;
      if ( v43 == -1 )
        _To.__sbuf_ = 0;
    }
    else
    {
      *((_QWORD *)_To.__sbuf_ + 6) = v40 + 1;
      *v40 = v39;
    }
LABEL_87:
    v8 = v55;
    v9 = v57;
    v10 = v56;
    if ( v11 )
      continue;
    return (std::__wrap_iter<char *>)v7;
  }
}


// Address: 0xe4afb0 | Name: _ZN6base64IcNSt3__111char_traitsIcEEE6encodeINS3_6nolineEEEvPKcmRNS0_12basic_stringIcS2_NS0_9allocatorIcEEEET_
void __fastcall base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::noline>(
        const char *input,
        size_t length,
        std::string *output,
        base64<char,std::char_traits<char> >::noline _Endl)
{
  base64<char,std::char_traits<char> >::noline v5; // r9
  base64<char,std::char_traits<char> > v6; // [rsp+0h] [rbp-168h] BYREF
  int _St; // [rsp+4h] [rbp-164h] BYREF
  __int128 v8; // [rsp+8h] [rbp-160h] BYREF
  __int64 v9; // [rsp+18h] [rbp-150h]
  __int128 v10; // [rsp+20h] [rbp-148h] BYREF
  int *v11; // [rsp+30h] [rbp-138h]
  _QWORD v12[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v13; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v15; // [rsp+98h] [rbp-D0h]
  _QWORD v16[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v17; // [rsp+130h] [rbp-38h]

  v16[0] = &off_2875320;
  v10 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v16, v12);
  v16[17] = 0;
  v17 = -1;
  *(_QWORD *)&v10 = &off_28751B0;
  v16[0] = off_2875200;
  v11 = &off_28751D8;
  std::streambuf::basic_streambuf(v12);
  v12[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v13 = 0;
  v15 = 24;
  _St = 0;
  base64<char,std::char_traits<char>>::put<char const*,std::ostreambuf_iterator<char>,int,base64<char,std::char_traits<char>>::noline>(
    &v6,
    input,
    &input[length],
    *(std::ostreambuf_iterator<char> *)((char *)&v12[4] + *((_QWORD *)&off_28751D8 - 3)),
    &_St,
    v5);
  std::stringbuf::str((__int64)&v8, (__int64)v12);
  if ( (*(_BYTE *)output & 1) != 0 )
  {
    **((_BYTE **)output + 2) = 0;
    *((_QWORD *)output + 1) = 0;
  }
  else
  {
    *(_WORD *)output = 0;
  }
  std::string::reserve(output, 0);
  *((_QWORD *)output + 2) = v9;
  *(_OWORD *)output = v8;
  *(_QWORD *)&v10 = &off_28751B0;
  v16[0] = off_2875200;
  v11 = &off_28751D8;
  v12[0] = &off_28753A8;
  if ( (v13 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v12);
  std::iostream::~iostream(&v10, off_2875218);
  std::ios::~ios(v16);
}


// Address: 0xe4f000 | Name: _ZNK6base64IcNSt3__111char_traitsIcEEE3putIPKcNS0_19ostreambuf_iteratorIcS2_EEiNS3_6nolineEEET_SA_SA_T0_RT1_T2_
const char *__fastcall base64<char,std::char_traits<char>>::put<char const*,std::ostreambuf_iterator<char>,int,base64<char,std::char_traits<char>>::noline>(
        const base64<char,std::char_traits<char> > *this,
        const char *_First,
        const char *_Last,
        std::ostreambuf_iterator<char> _To,
        int *_St,
        __int64 _Endl)
{
  __int64 v6; // rax
  const char *v7; // rbx
  const char *v9; // r14
  int v10; // ebp
  const char *v11; // rbx
  unsigned __int64 v12; // r13
  const char *v13; // rbx
  unsigned __int8 v14; // r12
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rsi
  _BYTE *v22; // rax
  int v23; // eax
  _BYTE *v24; // rcx
  _BYTE *v25; // rdx
  int v26; // eax
  _BYTE *v27; // rcx
  _BYTE *v28; // rdx
  int v29; // eax
  _BYTE *v30; // rcx
  _BYTE *v31; // rdx
  int v32; // eax
  _BYTE *v33; // rcx
  int v34; // eax
  _BYTE *v35; // rax
  __int64 v36; // rsi
  __int64 v37; // rax
  _BYTE *v38; // rax
  __int64 v40; // [rsp-8h] [rbp-38h]

  v40 = v6;
  v7 = _First;
  if ( _First == _Last )
    return _First;
  v9 = _Last;
  while ( 1 )
  {
    v10 = *(unsigned __int8 *)v7;
    v11 = v7 + 1;
    if ( v11 == v9 )
    {
      if ( !_To.__sbuf_ )
        return v9;
      v23 = *(int *)((char *)_base64Chars + (v10 & 0xFFFFFFFC));
      v24 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
      if ( v24 == *((_BYTE **)_To.__sbuf_ + 7) )
      {
        if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, const char *, _BYTE *, int *, __int64, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
               _To.__sbuf_,
               (unsigned __int8)v23,
               _Last,
               v24,
               _St,
               _Endl,
               v40) == -1 )
          _To.__sbuf_ = 0;
        if ( !_To.__sbuf_ )
          return v9;
      }
      else
      {
        v25 = v24 + 1;
        *((_QWORD *)_To.__sbuf_ + 6) = v24 + 1;
        *v24 = v23;
      }
      v32 = _base64Chars[16 * (unsigned __int64)(v10 & 3)];
      v33 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
      if ( v33 == *((_BYTE **)_To.__sbuf_ + 7) )
      {
        if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, _BYTE *, _BYTE *, int *, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
               _To.__sbuf_,
               (unsigned __int8)v32,
               v25,
               v33,
               _St,
               _Endl) == -1 )
          return v9;
      }
      else
      {
        v31 = v33 + 1;
        *((_QWORD *)_To.__sbuf_ + 6) = v33 + 1;
        *v33 = v32;
      }
      v35 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
      if ( v35 != *((_BYTE **)_To.__sbuf_ + 7) )
      {
        v33 = v35 + 1;
        *((_QWORD *)_To.__sbuf_ + 6) = v35 + 1;
        *v35 = 61;
LABEL_59:
        v38 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
        if ( v38 == *((_BYTE **)_To.__sbuf_ + 7) )
        {
          (*(void (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64, _BYTE *, _BYTE *, int *, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
            _To.__sbuf_,
            61,
            v31,
            v33,
            _St,
            _Endl);
        }
        else
        {
          *((_QWORD *)_To.__sbuf_ + 6) = v38 + 1;
          *v38 = 61;
        }
        return v9;
      }
      v37 = *(_QWORD *)_To.__sbuf_;
      v36 = 61;
LABEL_58:
      if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64, _BYTE *, _BYTE *, int *, __int64))(v37 + 104))(
             _To.__sbuf_,
             v36,
             v31,
             v33,
             _St,
             _Endl) == -1 )
        return v9;
      goto LABEL_59;
    }
    v12 = *(unsigned __int8 *)v11;
    v13 = v11 + 1;
    if ( v13 == v9 )
      break;
    v14 = *v13;
    if ( _To.__sbuf_ )
    {
      v15 = *(int *)((char *)_base64Chars + (v10 & 0xFFFFFFFC));
      v16 = *((_QWORD *)_To.__sbuf_ + 6);
      if ( v16 == *((_QWORD *)_To.__sbuf_ + 7) )
      {
        if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, const char *, __int64, int *, __int64, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
               _To.__sbuf_,
               (unsigned __int8)v15,
               _Last,
               v16,
               _St,
               _Endl,
               v40) == -1 )
          _To.__sbuf_ = 0;
        if ( !_To.__sbuf_ )
          goto LABEL_23;
      }
      else
      {
        _Last = (const char *)(v16 + 1);
        *((_QWORD *)_To.__sbuf_ + 6) = v16 + 1;
        *(_BYTE *)v16 = v15;
      }
      v17 = _base64Chars[(16 * (_BYTE)v10) & 0x30 | (v12 >> 4)];
      v18 = *((_QWORD *)_To.__sbuf_ + 6);
      if ( v18 == *((_QWORD *)_To.__sbuf_ + 7) )
      {
        if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, const char *, __int64, int *, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
               _To.__sbuf_,
               (unsigned __int8)v17,
               _Last,
               v18,
               _St,
               _Endl) == -1 )
          _To.__sbuf_ = 0;
        if ( !_To.__sbuf_ )
          goto LABEL_23;
      }
      else
      {
        _Last = (const char *)(v18 + 1);
        *((_QWORD *)_To.__sbuf_ + 6) = v18 + 1;
        *(_BYTE *)v18 = v17;
      }
      v19 = _base64Chars[(4 * v12) & 0x3C | (v14 >> 6)];
      v20 = *((_QWORD *)_To.__sbuf_ + 6);
      if ( v20 != *((_QWORD *)_To.__sbuf_ + 7) )
      {
        _Last = (const char *)(v20 + 1);
        *((_QWORD *)_To.__sbuf_ + 6) = v20 + 1;
        *(_BYTE *)v20 = v19;
LABEL_21:
        v21 = LOBYTE(_base64Chars[v14 & 0x3F]);
        v22 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
        if ( v22 == *((_BYTE **)_To.__sbuf_ + 7) )
        {
          if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64, const char *, __int64, int *, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
                 _To.__sbuf_,
                 v21,
                 _Last,
                 v20,
                 _St,
                 _Endl) == -1 )
            _To.__sbuf_ = 0;
        }
        else
        {
          *((_QWORD *)_To.__sbuf_ + 6) = v22 + 1;
          *v22 = v21;
        }
        goto LABEL_26;
      }
      if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, const char *, __int64, int *, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
             _To.__sbuf_,
             (unsigned __int8)v19,
             _Last,
             v20,
             _St,
             _Endl) != -1 )
        goto LABEL_21;
    }
LABEL_23:
    _To.__sbuf_ = 0;
LABEL_26:
    v7 = v13 + 1;
    if ( v7 == v9 )
      return v9;
  }
  if ( !_To.__sbuf_ )
    return v9;
  v26 = *(int *)((char *)_base64Chars + (v10 & 0xFFFFFFFC));
  v27 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
  if ( v27 != *((_BYTE **)_To.__sbuf_ + 7) )
  {
    v28 = v27 + 1;
    *((_QWORD *)_To.__sbuf_ + 6) = v27 + 1;
    *v27 = v26;
    goto LABEL_35;
  }
  if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, const char *, _BYTE *, int *, __int64, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
         _To.__sbuf_,
         (unsigned __int8)v26,
         _Last,
         v27,
         _St,
         _Endl,
         v40) == -1 )
    _To.__sbuf_ = 0;
  if ( _To.__sbuf_ )
  {
LABEL_35:
    v29 = _base64Chars[(16 * v10) & 0x30 | ((unsigned __int8)v12 >> 4)];
    v30 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
    if ( v30 == *((_BYTE **)_To.__sbuf_ + 7) )
    {
      if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, _BYTE *, _BYTE *, int *, __int64))(*(_QWORD *)_To.__sbuf_ + 104LL))(
             _To.__sbuf_,
             (unsigned __int8)v29,
             v28,
             v30,
             _St,
             _Endl) == -1 )
        _To.__sbuf_ = 0;
      if ( !_To.__sbuf_ )
        return v9;
    }
    else
    {
      v31 = v30 + 1;
      *((_QWORD *)_To.__sbuf_ + 6) = v30 + 1;
      *v30 = v29;
    }
    v34 = _base64Chars[4 * (v12 & 0xF)];
    v33 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
    if ( v33 != *((_BYTE **)_To.__sbuf_ + 7) )
    {
      v31 = v33 + 1;
      *((_QWORD *)_To.__sbuf_ + 6) = v33 + 1;
      *v33 = v34;
      goto LABEL_59;
    }
    v36 = (unsigned __int8)v34;
    v37 = *(_QWORD *)_To.__sbuf_;
    goto LABEL_58;
  }
  return v9;
}


// Address: 0x1014260 | Name: _ZNK6base64IcNSt3__111char_traitsIcEEE3getINS0_11__wrap_iterIPKcEENS0_19ostreambuf_iteratorIcS2_EEiEET_SB_SB_T0_RT1_
std::__wrap_iter<const char *> __fastcall base64<char,std::char_traits<char>>::get<std::__wrap_iter<char const*>,std::ostreambuf_iterator<char>,int>(
        const base64<char,std::char_traits<char> > *this,
        std::__wrap_iter<const char *> _First,
        std::__wrap_iter<const char *> _Last,
        std::ostreambuf_iterator<char> _To,
        int *_St)
{
  std::__wrap_iter<const char *>::iterator_type i; // r14
  std::__wrap_iter<const char *>::iterator_type v7; // r15
  std::__wrap_iter<const char *>::iterator_type v8; // r13
  std::__wrap_iter<const char *>::iterator_type v9; // r9
  std::__wrap_iter<const char *>::iterator_type v10; // r11
  signed __int64 v11; // rbp
  const char *v12; // rcx
  __int64 v13; // rax
  char *v14; // rdx
  int v15; // edi
  unsigned int v16; // esi
  char v17; // si
  int v18; // ebx
  int v19; // edi
  int v20; // ebx
  unsigned __int8 v21; // r11
  char v22; // di
  signed __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // ebx
  int v26; // r12d
  int v27; // ebx
  unsigned __int8 v28; // bl
  char v29; // r12
  int v30; // eax
  int v31; // r13d
  int v32; // eax
  unsigned __int8 *v33; // rax
  int v34; // eax
  unsigned __int8 *v35; // rax
  __int64 v36; // rsi
  int *v37; // rbx
  int v38; // eax
  unsigned __int8 v39; // r13
  unsigned __int8 *v40; // rax
  std::ostreambuf_iterator<char>::streambuf_type *v41; // r12
  int *v42; // rbx
  int v43; // eax
  __int64 v44; // rax
  unsigned __int8 *v45; // rax
  _BYTE *v46; // rcx
  unsigned __int8 *v47; // rax
  std::ostreambuf_iterator<char>::streambuf_type *sbuf; // rbp
  int v49; // eax
  unsigned __int8 *v50; // rax
  std::ostreambuf_iterator<char>::streambuf_type *v52; // [rsp+0h] [rbp-58h]
  std::ostreambuf_iterator<char>::streambuf_type *v53; // [rsp+0h] [rbp-58h]
  int *v54; // [rsp+8h] [rbp-50h]
  const char *v55; // [rsp+10h] [rbp-48h]
  const char *v56; // [rsp+18h] [rbp-40h]
  const char *v57; // [rsp+20h] [rbp-38h]

  i = _First.__i;
  if ( _First.__i == _Last.__i )
    return (std::__wrap_iter<const char *>)i;
  v7 = _Last.__i;
  v8 = _Last.__i - 1;
  v9 = _Last.__i - 2;
  v10 = _Last.__i - 4;
  while ( 2 )
  {
    v11 = v10 - i;
    v12 = i + 4;
    v13 = 0;
    v14 = (char *)i;
    while ( 1 )
    {
      v15 = *v14;
      if ( v15 == 43 )
      {
        LOBYTE(v16) = 62;
        if ( v8 != v14 )
          goto LABEL_22;
        goto LABEL_98;
      }
      if ( v15 == 47 )
      {
        LOBYTE(v16) = 63;
        goto LABEL_21;
      }
      v16 = v15 - 65;
      if ( (unsigned int)(v15 - 65) < 0x1A )
        goto LABEL_9;
      if ( (unsigned int)(v15 - 97) <= 0x19 )
      {
        v16 = v15 - 71;
LABEL_9:
        if ( v16 != -2 )
          goto LABEL_16;
        goto LABEL_10;
      }
      if ( (unsigned int)(v15 - 48) > 9 )
        break;
      v16 = v15 + 4;
      if ( v15 != -6 )
        goto LABEL_16;
LABEL_10:
      ++v14;
      ++v13;
      --v11;
      ++v12;
      if ( v7 == v14 )
        goto LABEL_98;
    }
    v16 = ((_BYTE)v15 == 61) | 0xFFFFFFFE;
    if ( v16 == -2 )
      goto LABEL_10;
LABEL_16:
    if ( v16 == -1 )
    {
      *(_BYTE *)_St |= 4u;
      return (std::__wrap_iter<const char *>)v14;
    }
LABEL_21:
    if ( v8 == v14 )
    {
LABEL_98:
      *(_BYTE *)_St |= 6u;
      return (std::__wrap_iter<const char *>)v7;
    }
LABEL_22:
    v17 = 4 * v16;
    while ( 1 )
    {
      v18 = v14[1];
      if ( v18 == 43 )
      {
        v19 = 62;
        if ( v8 == v14 )
          goto LABEL_98;
        goto LABEL_34;
      }
      if ( v18 == 47 )
      {
        v19 = 63;
        if ( v8 == v14 )
          goto LABEL_98;
        goto LABEL_34;
      }
      v19 = v18 - 65;
      if ( (unsigned int)(v18 - 65) < 0x1A )
        goto LABEL_46;
      if ( (unsigned int)(v18 - 97) <= 0x19 )
      {
        v20 = v18 - 71;
        goto LABEL_33;
      }
      if ( (unsigned int)(v18 - 48) <= 9 )
      {
        v20 = v18 + 4;
LABEL_33:
        v19 = v20;
        if ( v8 == v14 )
          goto LABEL_98;
        goto LABEL_34;
      }
      if ( (_BYTE)v18 == 61 )
        break;
      ++v14;
      ++v13;
      --v11;
      ++v12;
      if ( v8 == v14 )
        goto LABEL_98;
    }
    v19 = -1;
LABEL_46:
    if ( v8 == v14 )
      goto LABEL_98;
LABEL_34:
    if ( v19 == -1 )
    {
      *(_BYTE *)_St |= 4u;
      return (std::__wrap_iter<const char *>)(v14 + 1);
    }
    v56 = v10;
    v57 = v9;
    if ( v9 == v14 )
      goto LABEL_98;
    v21 = v17 | ((unsigned __int8)v19 >> 4) & 3;
    v22 = 16 * v19;
    v23 = v7 - i;
    v24 = v7 - i - 2;
    while ( 1 )
    {
      v25 = i[v13 + 2];
      if ( v25 == 43 )
      {
        v26 = 62;
        if ( v24 == v13 )
          goto LABEL_98;
        goto LABEL_51;
      }
      if ( v25 == 47 )
      {
        v26 = 63;
        if ( v24 == v13 )
          goto LABEL_98;
        goto LABEL_51;
      }
      v26 = v25 - 65;
      if ( (unsigned int)(v25 - 65) < 0x1A )
        goto LABEL_63;
      if ( (unsigned int)(v25 - 97) <= 0x19 )
      {
        v27 = v25 - 71;
        goto LABEL_50;
      }
      if ( (unsigned int)(v25 - 48) <= 9 )
      {
        v27 = v25 + 4;
LABEL_50:
        v26 = v27;
        if ( v24 == v13 )
          goto LABEL_98;
        goto LABEL_51;
      }
      if ( (_BYTE)v25 == 61 )
        break;
      ++v13;
      --v11;
      ++v12;
      if ( v24 == v13 )
        goto LABEL_98;
    }
    v26 = -1;
LABEL_63:
    if ( v24 == v13 )
      goto LABEL_98;
LABEL_51:
    if ( v26 == -1 )
    {
      if ( v23 - 3 == v13 )
      {
        *(_BYTE *)_St |= 2u;
      }
      else
      {
        v7 = &i[v13 + 3];
        v12 = (const char *)(unsigned int)*v7;
        v24 = *v7 | 4u;
        if ( (_DWORD)v24 != 47 )
        {
          v24 = ((unsigned int)v12 & 0xFFFFFFDF) - 65;
          v44 = (__int64)&i[v13 + 4];
          if ( (unsigned int)v24 <= 0x19 )
            v44 = (__int64)v7;
          if ( (unsigned int)((_DWORD)v12 - 48) <= 9 )
            v44 = (__int64)v7;
          if ( *v7 == 61 )
            v7 = (std::__wrap_iter<const char *>::iterator_type)v44;
          if ( !_To.__sbuf_ )
            return (std::__wrap_iter<const char *>)v7;
LABEL_115:
          v47 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
          if ( v47 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
          {
            (*(void (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, const char *, int *))(*(_QWORD *)_To.__sbuf_ + 104LL))(
              _To.__sbuf_,
              v21,
              v24,
              v12,
              _St);
          }
          else
          {
            *((_QWORD *)_To.__sbuf_ + 6) = v47 + 1;
            *v47 = v21;
          }
          return (std::__wrap_iter<const char *>)v7;
        }
      }
      if ( !_To.__sbuf_ )
        return (std::__wrap_iter<const char *>)v7;
      goto LABEL_115;
    }
    v55 = v8;
    if ( v23 - 3 == v13 )
    {
LABEL_97:
      *(_BYTE *)_St |= 2u;
      return (std::__wrap_iter<const char *>)v7;
    }
    v28 = v22 | ((unsigned __int8)v26 >> 2) & 0xF;
    v29 = (_BYTE)v26 << 6;
    i = v12;
    while ( 1 )
    {
      v30 = *(i - 1);
      if ( v30 == 43 )
      {
        v31 = 62;
        if ( v11 == -1 )
          goto LABEL_97;
        goto LABEL_68;
      }
      if ( v30 == 47 )
        break;
      v31 = v30 - 65;
      if ( (unsigned int)(v30 - 65) < 0x1A )
        goto LABEL_96;
      v12 = (const char *)(unsigned int)(v30 - 97);
      if ( (unsigned int)v12 <= 0x19 )
      {
        v32 = v30 - 71;
        goto LABEL_67;
      }
      v12 = (const char *)(unsigned int)(v30 - 48);
      if ( (unsigned int)v12 <= 9 )
      {
        v32 = v30 + 4;
LABEL_67:
        v31 = v32;
        if ( v11 == -1 )
          goto LABEL_97;
        goto LABEL_68;
      }
      if ( (_BYTE)v30 == 61 )
      {
        v31 = -1;
        if ( v11 == -1 )
          goto LABEL_97;
        goto LABEL_68;
      }
      --v11;
      ++i;
      if ( v11 == -1 )
        goto LABEL_97;
    }
    v31 = 63;
LABEL_96:
    if ( v11 == -1 )
      goto LABEL_97;
LABEL_68:
    if ( v31 == -1 )
    {
      if ( _To.__sbuf_ )
      {
        v45 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
        if ( v45 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
        {
          sbuf = _To.__sbuf_;
          v49 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, const char *, int *))(*(_QWORD *)_To.__sbuf_ + 104LL))(
                  _To.__sbuf_,
                  v21,
                  v24,
                  v12,
                  _St);
          _To.__sbuf_ = sbuf;
          if ( v49 == -1 )
            return (std::__wrap_iter<const char *>)i;
        }
        else
        {
          v46 = v45 + 1;
          *((_QWORD *)_To.__sbuf_ + 6) = v45 + 1;
          *v45 = v21;
        }
        v50 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
        if ( v50 != *((unsigned __int8 **)_To.__sbuf_ + 7) )
        {
          *((_QWORD *)_To.__sbuf_ + 6) = v50 + 1;
          *v50 = v28;
          return (std::__wrap_iter<const char *>)i;
        }
        (*(void (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, _BYTE *, int *))(*(_QWORD *)_To.__sbuf_ + 104LL))(
          _To.__sbuf_,
          v28,
          v24,
          v46,
          _St);
      }
      return (std::__wrap_iter<const char *>)i;
    }
    if ( !_To.__sbuf_ )
      goto LABEL_78;
    v33 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
    if ( v33 != *((unsigned __int8 **)_To.__sbuf_ + 7) )
    {
      *((_QWORD *)_To.__sbuf_ + 6) = v33 + 1;
      *v33 = v21;
      goto LABEL_73;
    }
    v52 = _To.__sbuf_;
    v54 = _St;
    v34 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD))(*(_QWORD *)_To.__sbuf_
                                                                                              + 104LL))(
            _To.__sbuf_,
            v21);
    _St = v54;
    _To.__sbuf_ = v52;
    if ( v34 == -1 )
    {
LABEL_78:
      _To.__sbuf_ = 0;
      goto LABEL_87;
    }
LABEL_73:
    v35 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
    if ( v35 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
    {
      v36 = v28;
      v53 = _To.__sbuf_;
      v37 = _St;
      v38 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64))(*(_QWORD *)_To.__sbuf_
                                                                                                 + 104LL))(
              _To.__sbuf_,
              v36);
      _St = v37;
      _To.__sbuf_ = v53;
      if ( v38 != -1 )
        goto LABEL_76;
      goto LABEL_78;
    }
    *((_QWORD *)_To.__sbuf_ + 6) = v35 + 1;
    *v35 = v28;
LABEL_76:
    v39 = v29 | v31 & 0x3F;
    v40 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
    if ( v40 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
    {
      v41 = _To.__sbuf_;
      v42 = _St;
      v43 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD))(*(_QWORD *)_To.__sbuf_
                                                                                                + 104LL))(
              _To.__sbuf_,
              v39);
      _St = v42;
      _To.__sbuf_ = v41;
      if ( v43 == -1 )
        _To.__sbuf_ = 0;
    }
    else
    {
      *((_QWORD *)_To.__sbuf_ + 6) = v40 + 1;
      *v40 = v39;
    }
LABEL_87:
    v8 = v55;
    v9 = v57;
    v10 = v56;
    if ( v11 )
      continue;
    return (std::__wrap_iter<const char *>)v7;
  }
}


// Address: 0x1311af0 | Name: _ZN6base64IcNSt3__111char_traitsIcEEE6encodeINS3_2lfEEEvPKcmRNS0_12basic_stringIcS2_NS0_9allocatorIcEEEET_
void __fastcall base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::lf>(
        const char *input,
        size_t length,
        std::string *output,
        base64<char,std::char_traits<char> >::lf _Endl)
{
  base64<char,std::char_traits<char> >::lf v5; // r9
  base64<char,std::char_traits<char> > v6; // [rsp+0h] [rbp-168h] BYREF
  int _St; // [rsp+4h] [rbp-164h] BYREF
  __int128 v8; // [rsp+8h] [rbp-160h] BYREF
  __int64 v9; // [rsp+18h] [rbp-150h]
  __int128 v10; // [rsp+20h] [rbp-148h] BYREF
  int *v11; // [rsp+30h] [rbp-138h]
  _QWORD v12[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v13; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v15; // [rsp+98h] [rbp-D0h]
  _QWORD v16[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v17; // [rsp+130h] [rbp-38h]

  v16[0] = &off_2875320;
  v10 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v16, v12);
  v16[17] = 0;
  v17 = -1;
  *(_QWORD *)&v10 = &off_28751B0;
  v16[0] = off_2875200;
  v11 = &off_28751D8;
  std::streambuf::basic_streambuf(v12);
  v12[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v13 = 0;
  v15 = 24;
  _St = 0;
  base64<char,std::char_traits<char>>::put<char const*,std::ostreambuf_iterator<char>,int,base64<char,std::char_traits<char>>::lf>(
    &v6,
    input,
    &input[length],
    *(std::ostreambuf_iterator<char> *)((char *)&v12[4] + *((_QWORD *)&off_28751D8 - 3)),
    &_St,
    v5);
  std::stringbuf::str((__int64)&v8, (__int64)v12);
  if ( (*(_BYTE *)output & 1) != 0 )
  {
    **((_BYTE **)output + 2) = 0;
    *((_QWORD *)output + 1) = 0;
  }
  else
  {
    *(_WORD *)output = 0;
  }
  std::string::reserve(output, 0);
  *((_QWORD *)output + 2) = v9;
  *(_OWORD *)output = v8;
  *(_QWORD *)&v10 = &off_28751B0;
  v16[0] = off_2875200;
  v11 = &off_28751D8;
  v12[0] = &off_28753A8;
  if ( (v13 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v12);
  std::iostream::~iostream(&v10, off_2875218);
  std::ios::~ios(v16);
}


// Address: 0x13123f0 | Name: _ZNK6base64IcNSt3__111char_traitsIcEEE3putIPKcNS0_19ostreambuf_iteratorIcS2_EEiNS3_2lfEEET_SA_SA_T0_RT1_T2_
const char *__fastcall base64<char,std::char_traits<char>>::put<char const*,std::ostreambuf_iterator<char>,int,base64<char,std::char_traits<char>>::lf>(
        const base64<char,std::char_traits<char> > *this,
        const char *_First,
        const char *_Last,
        std::ostreambuf_iterator<char> _To,
        int *_St,
        __int64 _Endl)
{
  const char *v6; // rbx
  std::ostreambuf_iterator<char>::streambuf_type *sbuf; // r15
  const char *v8; // r13
  __int64 v9; // rdx
  int v10; // r12d
  const char *v11; // rbx
  unsigned __int64 v12; // rbp
  const char *v13; // rbx
  unsigned __int8 v14; // r14
  int v15; // eax
  _BYTE *v16; // rcx
  _BYTE *v17; // rdx
  int v18; // eax
  _BYTE *v19; // rcx
  _BYTE *v20; // rdx
  int v21; // eax
  char *v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // eax
  int v27; // eax
  _BYTE *v28; // rcx
  _BYTE *v29; // rdx
  int v30; // eax
  _BYTE *v31; // rcx
  _BYTE *v32; // rdx
  int v33; // eax
  _BYTE *v34; // rcx
  _BYTE *v35; // rdx
  int v36; // eax
  _BYTE *v37; // rcx
  int v38; // eax
  _BYTE *v39; // rax
  __int64 v40; // rsi
  __int64 v41; // rax
  _BYTE *v42; // rax
  int v44; // [rsp+0h] [rbp-38h]

  v6 = _First;
  if ( _First == _Last )
    return _First;
  sbuf = _To.__sbuf_;
  v8 = _Last;
  v9 = 0;
  while ( 1 )
  {
    v10 = *(unsigned __int8 *)v6;
    v11 = v6 + 1;
    if ( v11 == v8 )
    {
      if ( !sbuf )
        return v8;
      v27 = *(int *)((char *)_base64Chars + (v10 & 0xFFFFFFFC));
      v28 = (_BYTE *)*((_QWORD *)sbuf + 6);
      if ( v28 == *((_BYTE **)sbuf + 7) )
      {
        if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, _BYTE *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
               sbuf,
               (unsigned __int8)v27,
               v9,
               v28,
               _St,
               _Endl) == -1 )
          sbuf = 0;
        if ( !sbuf )
          return v8;
      }
      else
      {
        v29 = v28 + 1;
        *((_QWORD *)sbuf + 6) = v28 + 1;
        *v28 = v27;
      }
      v36 = _base64Chars[16 * (unsigned __int64)(v10 & 3)];
      v37 = (_BYTE *)*((_QWORD *)sbuf + 6);
      if ( v37 == *((_BYTE **)sbuf + 7) )
      {
        if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, _BYTE *, _BYTE *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
               sbuf,
               (unsigned __int8)v36,
               v29,
               v37,
               _St,
               _Endl) == -1 )
          return v8;
      }
      else
      {
        v35 = v37 + 1;
        *((_QWORD *)sbuf + 6) = v37 + 1;
        *v37 = v36;
      }
      v39 = (_BYTE *)*((_QWORD *)sbuf + 6);
      if ( v39 != *((_BYTE **)sbuf + 7) )
      {
        v37 = v39 + 1;
        *((_QWORD *)sbuf + 6) = v39 + 1;
        *v39 = 61;
LABEL_68:
        v42 = (_BYTE *)*((_QWORD *)sbuf + 6);
        if ( v42 == *((_BYTE **)sbuf + 7) )
        {
          (*(void (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64, _BYTE *, _BYTE *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
            sbuf,
            61,
            v35,
            v37,
            _St,
            _Endl);
        }
        else
        {
          *((_QWORD *)sbuf + 6) = v42 + 1;
          *v42 = 61;
        }
        return v8;
      }
      v41 = *(_QWORD *)sbuf;
      v40 = 61;
LABEL_67:
      if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64, _BYTE *, _BYTE *, int *, __int64))(v41 + 104))(
             sbuf,
             v40,
             v35,
             v37,
             _St,
             _Endl) == -1 )
        return v8;
      goto LABEL_68;
    }
    v12 = *(unsigned __int8 *)v11;
    v13 = v11 + 1;
    if ( v13 == v8 )
      break;
    v44 = v9;
    v14 = *v13;
    if ( sbuf )
    {
      v15 = *(int *)((char *)_base64Chars + (v10 & 0xFFFFFFFC));
      v16 = (_BYTE *)*((_QWORD *)sbuf + 6);
      if ( v16 == *((_BYTE **)sbuf + 7) )
      {
        if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, _BYTE *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
               sbuf,
               (unsigned __int8)v15,
               v9,
               v16,
               _St,
               _Endl) == -1 )
          sbuf = 0;
        if ( !sbuf )
          goto LABEL_23;
      }
      else
      {
        v17 = v16 + 1;
        *((_QWORD *)sbuf + 6) = v16 + 1;
        *v16 = v15;
      }
      v18 = _base64Chars[(16 * (_BYTE)v10) & 0x30 | (v12 >> 4)];
      v19 = (_BYTE *)*((_QWORD *)sbuf + 6);
      if ( v19 == *((_BYTE **)sbuf + 7) )
      {
        if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, _BYTE *, _BYTE *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
               sbuf,
               (unsigned __int8)v18,
               v17,
               v19,
               _St,
               _Endl) == -1 )
          sbuf = 0;
        if ( !sbuf )
          goto LABEL_23;
      }
      else
      {
        v20 = v19 + 1;
        *((_QWORD *)sbuf + 6) = v19 + 1;
        *v19 = v18;
      }
      v21 = _base64Chars[(4 * v12) & 0x3C | (v14 >> 6)];
      _To.__sbuf_ = (std::ostreambuf_iterator<char>::streambuf_type *)*((_QWORD *)sbuf + 6);
      if ( _To.__sbuf_ != (std::ostreambuf_iterator<char>::streambuf_type *)*((_QWORD *)sbuf + 7) )
      {
        v22 = (char *)_To.__sbuf_ + 1;
        *((_QWORD *)sbuf + 6) = (char *)_To.__sbuf_ + 1;
        *(_BYTE *)_To.__sbuf_ = v21;
LABEL_21:
        v23 = LOBYTE(_base64Chars[v14 & 0x3F]);
        v24 = *((_QWORD *)sbuf + 6);
        if ( v24 == *((_QWORD *)sbuf + 7) )
        {
          if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64, char *, std::ostreambuf_iterator<char>::streambuf_type *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
                 sbuf,
                 v23,
                 v22,
                 _To.__sbuf_,
                 _St,
                 _Endl) == -1 )
            sbuf = 0;
        }
        else
        {
          _To.__sbuf_ = (std::ostreambuf_iterator<char>::streambuf_type *)(v24 + 1);
          *((_QWORD *)sbuf + 6) = v24 + 1;
          *(_BYTE *)v24 = v23;
        }
        goto LABEL_26;
      }
      if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, _BYTE *, std::ostreambuf_iterator<char>::streambuf_type *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
             sbuf,
             (unsigned __int8)v21,
             v20,
             _To.__sbuf_,
             _St,
             _Endl) != -1 )
        goto LABEL_21;
    }
LABEL_23:
    sbuf = 0;
LABEL_26:
    if ( v44 == 17 )
    {
      v9 = 0;
      if ( sbuf )
      {
        v25 = *((_QWORD *)sbuf + 6);
        if ( v25 == *((_QWORD *)sbuf + 7) )
        {
          v26 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64, _QWORD, std::ostreambuf_iterator<char>::streambuf_type *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
                  sbuf,
                  10,
                  0,
                  _To.__sbuf_,
                  _St,
                  _Endl);
          v9 = 0;
          if ( v26 == -1 )
            sbuf = 0;
        }
        else
        {
          _To.__sbuf_ = (std::ostreambuf_iterator<char>::streambuf_type *)(v25 + 1);
          *((_QWORD *)sbuf + 6) = v25 + 1;
          *(_BYTE *)v25 = 10;
        }
      }
      else
      {
        sbuf = 0;
      }
    }
    else
    {
      v9 = (unsigned int)(v44 + 1);
    }
    v6 = v13 + 1;
    if ( v6 == v8 )
      return v8;
  }
  if ( !sbuf )
    return v8;
  v30 = *(int *)((char *)_base64Chars + (v10 & 0xFFFFFFFC));
  v31 = (_BYTE *)*((_QWORD *)sbuf + 6);
  if ( v31 != *((_BYTE **)sbuf + 7) )
  {
    v32 = v31 + 1;
    *((_QWORD *)sbuf + 6) = v31 + 1;
    *v31 = v30;
    goto LABEL_44;
  }
  if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, _BYTE *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
         sbuf,
         (unsigned __int8)v30,
         v9,
         v31,
         _St,
         _Endl) == -1 )
    sbuf = 0;
  if ( sbuf )
  {
LABEL_44:
    v33 = _base64Chars[(16 * v10) & 0x30 | ((unsigned __int8)v12 >> 4)];
    v34 = (_BYTE *)*((_QWORD *)sbuf + 6);
    if ( v34 == *((_BYTE **)sbuf + 7) )
    {
      if ( (*(unsigned int (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, _BYTE *, _BYTE *, int *, __int64))(*(_QWORD *)sbuf + 104LL))(
             sbuf,
             (unsigned __int8)v33,
             v32,
             v34,
             _St,
             _Endl) == -1 )
        sbuf = 0;
      if ( !sbuf )
        return v8;
    }
    else
    {
      v35 = v34 + 1;
      *((_QWORD *)sbuf + 6) = v34 + 1;
      *v34 = v33;
    }
    v38 = _base64Chars[4 * (v12 & 0xF)];
    v37 = (_BYTE *)*((_QWORD *)sbuf + 6);
    if ( v37 != *((_BYTE **)sbuf + 7) )
    {
      v35 = v37 + 1;
      *((_QWORD *)sbuf + 6) = v37 + 1;
      *v37 = v38;
      goto LABEL_68;
    }
    v40 = (unsigned __int8)v38;
    v41 = *(_QWORD *)sbuf;
    goto LABEL_67;
  }
  return v8;
}


// Address: 0x1d38d60 | Name: _ZN6base64IcNSt3__111char_traitsIcEEE6decodeEPKcmRNS0_12basic_stringIcS2_NS0_9allocatorIcEEEE
void __fastcall base64<char,std::char_traits<char>>::decode(const char *input, size_t length, std::string *output)
{
  base64<char,std::char_traits<char> > v4; // [rsp+0h] [rbp-168h] BYREF
  int _St; // [rsp+4h] [rbp-164h] BYREF
  __int128 v6; // [rsp+8h] [rbp-160h] BYREF
  __int64 v7; // [rsp+18h] [rbp-150h]
  __int128 v8; // [rsp+20h] [rbp-148h] BYREF
  int *v9; // [rsp+30h] [rbp-138h]
  _QWORD v10[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v11; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v13; // [rsp+98h] [rbp-D0h]
  _QWORD v14[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v15; // [rsp+130h] [rbp-38h]

  v14[0] = &off_2875320;
  v8 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v14, v10);
  v14[17] = 0;
  v15 = -1;
  *(_QWORD *)&v8 = &off_28751B0;
  v14[0] = off_2875200;
  v9 = &off_28751D8;
  std::streambuf::basic_streambuf(v10);
  v10[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v11 = 0;
  v13 = 24;
  _St = 0;
  base64<char,std::char_traits<char>>::get<char const*,std::ostreambuf_iterator<char>,int>(
    &v4,
    input,
    &input[length],
    *(std::ostreambuf_iterator<char> *)((char *)&v10[4] + *((_QWORD *)&off_28751D8 - 3)),
    &_St);
  std::stringbuf::str((__int64)&v6, (__int64)v10);
  if ( (*(_BYTE *)output & 1) != 0 )
  {
    **((_BYTE **)output + 2) = 0;
    *((_QWORD *)output + 1) = 0;
  }
  else
  {
    *(_WORD *)output = 0;
  }
  std::string::reserve(output, 0);
  *((_QWORD *)output + 2) = v7;
  *(_OWORD *)output = v6;
  *(_QWORD *)&v8 = &off_28751B0;
  v14[0] = off_2875200;
  v9 = &off_28751D8;
  v10[0] = &off_28753A8;
  if ( (v11 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v8, off_2875218);
  std::ios::~ios();
}


// Address: 0x1d39790 | Name: _ZNK6base64IcNSt3__111char_traitsIcEEE3getIPKcNS0_19ostreambuf_iteratorIcS2_EEiEET_S9_S9_T0_RT1_
char *__fastcall base64<char,std::char_traits<char>>::get<char const*,std::ostreambuf_iterator<char>,int>(
        const base64<char,std::char_traits<char> > *this,
        const char *_First,
        const char *_Last,
        std::ostreambuf_iterator<char> _To,
        int *_St)
{
  const char *v5; // r12
  const char *v7; // r15
  const char *v8; // r10
  const char *v9; // r11
  const char *v10; // rdi
  const char *v11; // rdx
  const char *v12; // rax
  signed __int64 v13; // rcx
  signed __int64 v14; // rbp
  int v15; // ebx
  unsigned int v16; // esi
  char v17; // si
  int v18; // edi
  unsigned __int8 v19; // bl
  unsigned __int8 v20; // r10
  char v21; // bl
  int v22; // esi
  unsigned int v23; // r13d
  __int64 v24; // rdx
  char v25; // r13
  int v26; // eax
  char v27; // r14
  __int64 v28; // rcx
  int *v29; // rbx
  unsigned __int8 *v30; // rax
  int v31; // eax
  _BYTE *v32; // rax
  _BYTE *v33; // rcx
  int v34; // eax
  unsigned __int8 v35; // r14
  unsigned __int8 *v36; // rax
  __int64 v37; // rsi
  std::ostreambuf_iterator<char>::streambuf_type *v38; // r14
  int v39; // eax
  int v40; // ecx
  unsigned __int8 *v41; // rax
  unsigned __int8 *v42; // rax
  char v43; // bl
  std::ostreambuf_iterator<char>::streambuf_type *v44; // rbp
  int v45; // eax
  _BYTE *v46; // rax
  char v48; // [rsp+Fh] [rbp-49h]
  const char *v49; // [rsp+10h] [rbp-48h]
  const char *v50; // [rsp+18h] [rbp-40h]
  std::ostreambuf_iterator<char>::streambuf_type *sbuf; // [rsp+20h] [rbp-38h]
  std::ostreambuf_iterator<char>::streambuf_type *v52; // [rsp+20h] [rbp-38h]

  v5 = _First;
  if ( _First == _Last )
    return (char *)v5;
  v7 = _Last;
  v8 = _Last - 2;
  v9 = _Last - 4;
  while ( 2 )
  {
    v10 = v5;
    v11 = v5 + 1;
    v12 = v5 + 2;
    v13 = v8 - v5;
    v5 += 3;
    v14 = v9 - v10;
    while ( 1 )
    {
      v15 = *v10;
      if ( v15 == 43 )
      {
        LOBYTE(v16) = 62;
        goto LABEL_20;
      }
      if ( v15 == 47 )
      {
        LOBYTE(v16) = 63;
        goto LABEL_20;
      }
      v16 = v15 - 65;
      if ( (unsigned int)(v15 - 65) < 0x1A )
        goto LABEL_9;
      if ( (unsigned int)(v15 - 97) <= 0x19 )
      {
        v16 = v15 - 71;
LABEL_9:
        if ( v16 != -2 )
          goto LABEL_16;
        goto LABEL_10;
      }
      if ( (unsigned int)(v15 - 48) > 9 )
        break;
      v16 = v15 + 4;
      if ( v15 != -6 )
        goto LABEL_16;
LABEL_10:
      ++v10;
      ++v11;
      ++v12;
      --v13;
      ++v5;
      --v14;
      if ( v7 == v10 )
      {
LABEL_79:
        *(_BYTE *)_St |= 6u;
        return (char *)v7;
      }
    }
    v16 = ((_BYTE)v15 == 61) | 0xFFFFFFFE;
    if ( v16 == -2 )
      goto LABEL_10;
LABEL_16:
    if ( v16 == -1 )
    {
      *(_BYTE *)_St |= 4u;
      return (char *)v10;
    }
LABEL_20:
    v17 = 4 * v16;
    while ( 1 )
    {
      if ( v7 == v11 )
        goto LABEL_79;
      v18 = *v11;
      if ( v18 == 43 )
      {
        v19 = 62;
        goto LABEL_33;
      }
      if ( v18 == 47 )
        break;
      v19 = v18 - 65;
      if ( (unsigned int)(v18 - 65) < 0x1A )
        goto LABEL_33;
      if ( (unsigned int)(v18 - 97) <= 0x19 )
      {
        v19 = v18 - 71;
        goto LABEL_33;
      }
      if ( (unsigned int)(v18 - 48) <= 9 )
      {
        v19 = v18 + 4;
        goto LABEL_33;
      }
      ++v11;
      ++v12;
      --v13;
      ++v5;
      --v14;
      if ( (_BYTE)v18 == 61 )
      {
        *(_BYTE *)_St |= 4u;
        return (char *)(v11 - 1);
      }
    }
    v19 = 63;
LABEL_33:
    v49 = v8;
    v20 = v17 | (v19 >> 4) & 3;
    v21 = 16 * v19;
    while ( 1 )
    {
      if ( !v13 )
        goto LABEL_79;
      v22 = *v12;
      if ( v22 == 43 )
      {
        v23 = 62;
        goto LABEL_46;
      }
      if ( v22 == 47 )
        break;
      v23 = v22 - 65;
      if ( (unsigned int)(v22 - 65) < 0x1A )
        goto LABEL_46;
      if ( (unsigned int)(v22 - 97) <= 0x19 )
      {
        v23 = v22 - 71;
        goto LABEL_46;
      }
      if ( (unsigned int)(v22 - 48) <= 9 )
      {
        v23 = v22 + 4;
        goto LABEL_46;
      }
      ++v12;
      --v13;
      ++v5;
      --v14;
      if ( (_BYTE)v22 == 61 )
      {
        if ( v13 )
        {
          v40 = *v12;
          if ( (v40 | 4) == 0x2F )
          {
            v7 = v12;
            if ( !_To.__sbuf_ )
              return (char *)v7;
          }
          else
          {
            v7 = v12 + 1;
            if ( (v40 & 0xFFFFFFDF) - 65 <= 0x19 )
              v7 = v12;
            if ( (unsigned int)(v40 - 48) <= 9 )
              v7 = v12;
            if ( (_BYTE)v40 != 61 )
              v7 = v12;
            if ( !_To.__sbuf_ )
              return (char *)v7;
          }
        }
        else
        {
          *(_BYTE *)_St |= 2u;
          if ( !_To.__sbuf_ )
            return (char *)v7;
        }
        v42 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
        if ( v42 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
        {
          (*(void (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD))(*(_QWORD *)_To.__sbuf_
                                                                                           + 104LL))(
            _To.__sbuf_,
            v20);
        }
        else
        {
          *((_QWORD *)_To.__sbuf_ + 6) = v42 + 1;
          *v42 = v20;
        }
        return (char *)v7;
      }
    }
    v23 = 63;
LABEL_46:
    v24 = v23;
    LOBYTE(v24) = v21 | ((unsigned __int8)v23 >> 2) & 0xF;
    v25 = (_BYTE)v23 << 6;
LABEL_47:
    if ( v14 == -1 )
    {
      *(_BYTE *)_St |= 2u;
      return (char *)v7;
    }
    v26 = *v5;
    if ( v26 == 43 )
    {
      v27 = 62;
      if ( _To.__sbuf_ )
        goto LABEL_57;
      goto LABEL_60;
    }
    if ( v26 == 47 )
    {
      v27 = 63;
      if ( _To.__sbuf_ )
        goto LABEL_57;
      goto LABEL_60;
    }
    v27 = v26 - 65;
    if ( (unsigned int)(v26 - 65) < 0x1A )
      goto LABEL_56;
    if ( (unsigned int)(v26 - 97) <= 0x19 )
    {
      v27 = v26 - 71;
LABEL_56:
      if ( _To.__sbuf_ )
      {
LABEL_57:
        v50 = v9;
        v29 = _St;
        v30 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
        if ( v30 != *((unsigned __int8 **)_To.__sbuf_ + 7) )
        {
          *((_QWORD *)_To.__sbuf_ + 6) = v30 + 1;
          *v30 = v20;
          goto LABEL_62;
        }
        v48 = v24;
        sbuf = _To.__sbuf_;
        v31 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD))(*(_QWORD *)_To.__sbuf_
                                                                                                  + 104LL))(
                _To.__sbuf_,
                v20);
        LOBYTE(v24) = v48;
        _To.__sbuf_ = sbuf;
        if ( v31 == -1 )
        {
          _To.__sbuf_ = 0;
          _St = v29;
        }
        else
        {
LABEL_62:
          v32 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
          if ( v32 != *((_BYTE **)_To.__sbuf_ + 7) )
          {
            v33 = v32 + 1;
            *((_QWORD *)_To.__sbuf_ + 6) = v32 + 1;
            *v32 = v24;
            _St = v29;
LABEL_65:
            v35 = v25 | v27 & 0x3F;
            v36 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
            v8 = v49;
            v9 = v50;
            if ( v36 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
            {
              v37 = v35;
              v38 = _To.__sbuf_;
              v39 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, __int64, __int64, _BYTE *, int *))(*(_QWORD *)_To.__sbuf_ + 104LL))(
                      _To.__sbuf_,
                      v37,
                      v24,
                      v33,
                      _St);
              v9 = v50;
              v8 = v49;
              _St = v29;
              _To.__sbuf_ = v38;
              if ( v39 == -1 )
                _To.__sbuf_ = 0;
            }
            else
            {
              *((_QWORD *)_To.__sbuf_ + 6) = v36 + 1;
              *v36 = v35;
            }
LABEL_77:
            ++v5;
            if ( v14 )
              continue;
            return (char *)v7;
          }
          v52 = _To.__sbuf_;
          v34 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD))(*(_QWORD *)_To.__sbuf_ + 104LL))(
                  _To.__sbuf_,
                  (unsigned __int8)v24);
          _To.__sbuf_ = v52;
          _St = v29;
          if ( v34 != -1 )
            goto LABEL_65;
          _To.__sbuf_ = 0;
        }
        v8 = v49;
        v9 = v50;
        goto LABEL_77;
      }
LABEL_60:
      _To.__sbuf_ = 0;
      v8 = v49;
      goto LABEL_77;
    }
    break;
  }
  v28 = (unsigned int)(v26 - 48);
  if ( (unsigned int)v28 <= 9 )
  {
    v27 = v26 + 4;
    if ( _To.__sbuf_ )
      goto LABEL_57;
    goto LABEL_60;
  }
  ++v5;
  --v14;
  if ( (_BYTE)v26 != 61 )
    goto LABEL_47;
  if ( !_To.__sbuf_ )
    return (char *)v5;
  v41 = (unsigned __int8 *)*((_QWORD *)_To.__sbuf_ + 6);
  if ( v41 == *((unsigned __int8 **)_To.__sbuf_ + 7) )
  {
    v43 = v24;
    v44 = _To.__sbuf_;
    v45 = (*(__int64 (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD, __int64, __int64, int *))(*(_QWORD *)_To.__sbuf_ + 104LL))(
            _To.__sbuf_,
            v20,
            v24,
            v28,
            _St);
    LOBYTE(v24) = v43;
    _To.__sbuf_ = v44;
    if ( v45 == -1 )
      return (char *)v5;
  }
  else
  {
    *((_QWORD *)_To.__sbuf_ + 6) = v41 + 1;
    *v41 = v20;
  }
  v46 = (_BYTE *)*((_QWORD *)_To.__sbuf_ + 6);
  if ( v46 == *((_BYTE **)_To.__sbuf_ + 7) )
  {
    (*(void (__fastcall **)(std::ostreambuf_iterator<char>::streambuf_type *, _QWORD))(*(_QWORD *)_To.__sbuf_ + 104LL))(
      _To.__sbuf_,
      (unsigned __int8)v24);
  }
  else
  {
    *((_QWORD *)_To.__sbuf_ + 6) = v46 + 1;
    *v46 = v24;
  }
  return (char *)v5;
}


