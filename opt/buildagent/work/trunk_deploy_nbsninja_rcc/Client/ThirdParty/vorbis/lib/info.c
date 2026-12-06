// Address: 0x24d7750 | Name: vorbis_comment_init
void __fastcall vorbis_comment_init(vorbis_comment *vc)
{
  *(_OWORD *)&vc->comments = 0;
  *(_OWORD *)&vc->user_comments = 0;
}


// Address: 0x24d7760 | Name: vorbis_comment_add
void __fastcall vorbis_comment_add(vorbis_comment *vc, const char *comment)
{
  int *v2; // r15
  size_t v3; // rax
  __int64 comments; // r12
  __int64 v5; // rax

  vc->user_comments = (char **)realloc(vc->user_comments, 8LL * vc->comments + 16);
  v2 = (int *)realloc(vc->comment_lengths, 4LL * vc->comments + 8);
  vc->comment_lengths = v2;
  v3 = strlen(comment);
  comments = vc->comments;
  v2[comments] = v3;
  vc->user_comments[comments] = (char *)malloc((__int64)((v3 << 32) + 0x100000000LL) >> 32);
  strcpy(vc->user_comments[comments], comment);
  v5 = vc->comments;
  vc->comments = v5 + 1;
  vc->user_comments[v5 + 1] = 0;
}


// Address: 0x24d7810 | Name: vorbis_comment_add_tag
void __fastcall vorbis_comment_add_tag(vorbis_comment *vc, const char *tag, const char *contents)
{
  size_t v4; // r14
  size_t v5; // rax
  char *v6; // r14
  int *v7; // r15
  size_t v8; // rax
  __int64 comments; // r12
  __int64 v10; // rax

  v4 = strlen(tag);
  v5 = strlen(contents);
  v6 = (char *)malloc(v4 + v5 + 2);
  strcpy(v6, tag);
  *(_WORD *)&v6[strlen(v6)] = 61;
  __strcat_chk(v6, contents, -1);
  vc->user_comments = (char **)realloc(vc->user_comments, 8LL * vc->comments + 16);
  v7 = (int *)realloc(vc->comment_lengths, 4LL * vc->comments + 8);
  vc->comment_lengths = v7;
  v8 = strlen(v6);
  comments = vc->comments;
  v7[comments] = v8;
  vc->user_comments[comments] = (char *)malloc((__int64)((v8 << 32) + 0x100000000LL) >> 32);
  strcpy(vc->user_comments[comments], v6);
  v10 = vc->comments;
  vc->comments = v10 + 1;
  vc->user_comments[v10 + 1] = 0;
  free(v6);
}


// Address: 0x24d7910 | Name: vorbis_comment_query
char *__fastcall vorbis_comment_query(vorbis_comment *vc, const char *tag, int count)
{
  size_t v3; // rax
  int v4; // r15d
  char *v5; // rbp
  int v6; // r13d
  __int64 v7; // r14
  int v8; // r15d
  char *v9; // r12
  const __int32_t *v10; // rax
  __int64 v11; // rcx
  char **user_comments; // [rsp+18h] [rbp-40h]
  __int64 comments; // [rsp+20h] [rbp-38h]

  v3 = strlen(tag);
  v4 = v3;
  v5 = (char *)malloc((__int64)((v3 << 32) + 0x200000000LL) >> 32);
  strcpy(v5, tag);
  *(_WORD *)&v5[strlen(v5)] = 61;
  comments = vc->comments;
  if ( comments > 0 )
  {
    user_comments = vc->user_comments;
    v6 = v4 + 1;
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v6 <= 0 )
      {
LABEL_7:
        if ( v8 == count )
        {
          free(v5);
          return &vc->user_comments[v7][v6];
        }
        ++v8;
      }
      else
      {
        v9 = user_comments[v7];
        v10 = *__ctype_toupper_loc();
        v11 = 0;
        while ( v10[v9[v11]] == v10[v5[v11]] )
        {
          if ( ++v11 >= v6 )
            goto LABEL_7;
        }
      }
      ++v7;
    }
    while ( v7 < comments );
  }
  free(v5);
  return 0;
}


// Address: 0x24d7a30 | Name: vorbis_comment_query_count
int __fastcall vorbis_comment_query_count(vorbis_comment *vc, const char *tag)
{
  size_t v2; // rax
  int v3; // r12d
  char *v4; // rbx
  int v5; // r12d
  __int64 v6; // r15
  int v7; // r13d
  char *v8; // r14
  const __int32_t *v9; // rax
  __int64 v10; // rcx
  char **user_comments; // [rsp+8h] [rbp-40h]
  __int64 comments; // [rsp+10h] [rbp-38h]

  v2 = strlen(tag);
  v3 = v2;
  v4 = (char *)malloc((__int64)((v2 << 32) + 0x200000000LL) >> 32);
  strcpy(v4, tag);
  *(_WORD *)&v4[strlen(v4)] = 61;
  comments = vc->comments;
  if ( comments <= 0 )
  {
    v7 = 0;
  }
  else
  {
    v5 = v3 + 1;
    user_comments = vc->user_comments;
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v5 <= 0 )
      {
LABEL_7:
        ++v7;
      }
      else
      {
        v8 = user_comments[v6];
        v9 = *__ctype_toupper_loc();
        v10 = 0;
        while ( v9[v8[v10]] == v9[v4[v10]] )
        {
          if ( ++v10 >= v5 )
            goto LABEL_7;
        }
      }
      ++v6;
    }
    while ( v6 < comments );
  }
  free(v4);
  return v7;
}


// Address: 0x24d7b20 | Name: vorbis_comment_clear
void __fastcall vorbis_comment_clear(vorbis_comment *vc)
{
  char **user_comments; // rdi
  int comments; // ecx
  __int64 i; // rbx
  int *comment_lengths; // rdi
  char *vendor; // rdi

  if ( vc )
  {
    user_comments = vc->user_comments;
    if ( user_comments )
    {
      comments = vc->comments;
      if ( comments > 0 )
      {
        for ( i = 0; i < comments; ++i )
        {
          if ( user_comments[i] )
          {
            free(user_comments[i]);
            comments = vc->comments;
            user_comments = vc->user_comments;
          }
        }
      }
      free(user_comments);
    }
    comment_lengths = vc->comment_lengths;
    if ( comment_lengths )
      free(comment_lengths);
    vendor = vc->vendor;
    if ( vendor )
      free(vendor);
    *(_OWORD *)&vc->comments = 0;
    *(_OWORD *)&vc->user_comments = 0;
  }
}


// Address: 0x24d7ba0 | Name: vorbis_info_blocksize
int __fastcall vorbis_info_blocksize(vorbis_info *vi, int zo)
{
  _DWORD *codec_setup; // rax

  codec_setup = vi->codec_setup;
  if ( codec_setup )
    return codec_setup[2 * zo];
  else
    return -1;
}


// Address: 0x24d7bc0 | Name: vorbis_info_init
void __fastcall vorbis_info_init(vorbis_info *vi)
{
  *(_OWORD *)&vi->bitrate_lower = 0;
  *(_OWORD *)&vi->bitrate_upper = 0;
  *(_OWORD *)&vi->version = 0;
  vi->codec_setup = calloc(1u, 0x1698u);
}


// Address: 0x24d7bf0 | Name: vorbis_info_clear
void __fastcall vorbis_info_clear(vorbis_info *vi)
{
  void **codec_setup; // r12
  int v3; // eax
  __int64 i; // rbx
  void *v5; // rdi
  int v6; // eax
  __int64 j; // rbx
  int v8; // eax
  __int64 k; // rbx
  int v10; // eax
  __int64 m; // rbx
  void **v12; // r15
  __int64 v13; // r13
  __int64 v14; // rbx
  static_codebook *v15; // rdi
  __int64 v16; // rbx

  codec_setup = (void **)vi->codec_setup;
  if ( codec_setup )
  {
    v3 = *((_DWORD *)codec_setup + 4);
    if ( v3 > 0 )
    {
      for ( i = 0; i < v3; ++i )
      {
        v5 = codec_setup[i + 5];
        if ( v5 )
        {
          free(v5);
          v3 = *((_DWORD *)codec_setup + 4);
        }
      }
    }
    v6 = *((_DWORD *)codec_setup + 5);
    if ( v6 > 0 )
    {
      for ( j = 0; j < v6; ++j )
      {
        if ( codec_setup[j + 101] )
        {
          ((void (*)(void))mapping_P[*((int *)codec_setup + j + 138)]->free_info)();
          v6 = *((_DWORD *)codec_setup + 5);
        }
      }
    }
    v8 = *((_DWORD *)codec_setup + 6);
    if ( v8 > 0 )
    {
      for ( k = 0; k < v8; ++k )
      {
        if ( codec_setup[k + 197] )
        {
          ((void (*)(void))floor_P[*((int *)codec_setup + k + 330)]->free_info)();
          v8 = *((_DWORD *)codec_setup + 6);
        }
      }
    }
    v10 = *((_DWORD *)codec_setup + 7);
    if ( v10 > 0 )
    {
      for ( m = 0; m < v10; ++m )
      {
        if ( codec_setup[m + 293] )
        {
          ((void (*)(void))residue_P[*((int *)codec_setup + m + 522)]->free_info)();
          v10 = *((_DWORD *)codec_setup + 7);
        }
      }
    }
    if ( *((int *)codec_setup + 8) <= 0 )
    {
      v12 = codec_setup + 613;
    }
    else
    {
      v12 = codec_setup + 613;
      v13 = 0;
      v14 = 0;
      do
      {
        v15 = (static_codebook *)codec_setup[v14 + 357];
        if ( v15 )
          vorbis_staticbook_destroy(v15);
        if ( *v12 )
          vorbis_book_clear((codebook *)((char *)*v12 + v13));
        ++v14;
        v13 += 96;
      }
      while ( v14 < *((int *)codec_setup + 8) );
    }
    if ( *v12 )
      free(*v12);
    if ( *((int *)codec_setup + 9) > 0 )
    {
      v16 = 0;
      do
        vi_psy_free((vorbis_info_psy *)codec_setup[v16++ + 614]);
      while ( v16 < *((int *)codec_setup + 9) );
    }
    free(codec_setup);
  }
  *(_OWORD *)&vi->bitrate_lower = 0;
  *(_OWORD *)&vi->bitrate_upper = 0;
  *(_OWORD *)&vi->version = 0;
  vi->codec_setup = 0;
}


// Address: 0x24d7de0 | Name: vorbis_synthesis_idheader
int __fastcall vorbis_synthesis_idheader(ogg_packet *op)
{
  int v1; // ebp
  int v3; // [rsp+Ah] [rbp-3Eh]
  unsigned __int16 v4; // [rsp+Eh] [rbp-3Ah]
  oggpack_buffer b; // [rsp+10h] [rbp-38h] BYREF

  v1 = 0;
  if ( op )
  {
    oggpack_readinit(&b, op->packet, op->bytes);
    if ( op->b_o_s )
    {
      if ( oggpack_read(&b, 8) == 1 )
      {
        LOBYTE(v3) = oggpack_read(&b, 8);
        BYTE1(v3) = oggpack_read(&b, 8);
        BYTE2(v3) = oggpack_read(&b, 8);
        HIBYTE(v3) = oggpack_read(&b, 8);
        LOBYTE(v4) = oggpack_read(&b, 8);
        HIBYTE(v4) = oggpack_read(&b, 8);
        return (v3 ^ 0x62726F76 | v4 ^ 0x7369) == 0;
      }
    }
  }
  return v1;
}


// Address: 0x24d7ec0 | Name: vorbis_synthesis_headerin
int __fastcall vorbis_synthesis_headerin(vorbis_info *vi, vorbis_comment *vc, ogg_packet *op)
{
  int v4; // r12d
  int result; // eax
  __int64 *v6; // rbx
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // ebp
  __int64 v11; // rcx
  _DWORD *codec_setup; // r12
  int v13; // eax
  __int64 v14; // rbp
  static_codebook *v15; // rax
  int v16; // ebx
  int v17; // ebp
  int v18; // eax
  __int64 v19; // rbx
  unsigned int v20; // eax
  vorbis_info_floor *v21; // rax
  int v22; // eax
  __int64 v23; // rbx
  unsigned int v24; // eax
  vorbis_info_residue *v25; // rax
  int v26; // eax
  __int64 v27; // rbx
  int v28; // eax
  vorbis_info_mapping *v29; // rax
  int v30; // eax
  __int64 v31; // rbx
  int v32; // eax
  int *v33; // rcx
  __int64 v34; // r14
  char *v35; // rax
  char *v36; // rbx
  __int64 v37; // rbp
  __int64 v38; // r14
  __int64 storage; // rbp
  __int64 v40; // r12
  __int64 v41; // rbx
  __int64 v42; // rbp
  char *v43; // rbp
  __int64 v44; // r13
  __int64 v45; // rcx
  int v46; // [rsp+0h] [rbp-5Eh]
  unsigned __int16 v47; // [rsp+4h] [rbp-5Ah]
  oggpack_buffer b; // [rsp+6h] [rbp-58h] BYREF

  if ( !op )
    return -133;
  oggpack_readinit(&b, op->packet, op->bytes);
  v4 = oggpack_read(&b, 8);
  LOBYTE(v46) = oggpack_read(&b, 8);
  BYTE1(v46) = oggpack_read(&b, 8);
  BYTE2(v46) = oggpack_read(&b, 8);
  HIBYTE(v46) = oggpack_read(&b, 8);
  LOBYTE(v47) = oggpack_read(&b, 8);
  HIBYTE(v47) = oggpack_read(&b, 8);
  result = -132;
  if ( !(v46 ^ 0x62726F76 | v47 ^ 0x7369) )
  {
    result = -133;
    if ( v4 == 5 )
    {
      if ( !vi->rate || !vc->vendor )
        return result;
      codec_setup = vi->codec_setup;
      if ( codec_setup )
      {
        if ( (int)codec_setup[8] > 0 )
          return result;
        v13 = oggpack_read(&b, 8) + 1;
        codec_setup[8] = v13;
        if ( v13 > 0 )
        {
          v14 = 0;
          while ( 1 )
          {
            v15 = vorbis_staticbook_unpack(&b);
            *(_QWORD *)&codec_setup[2 * v14 + 714] = v15;
            if ( !v15 )
              break;
            if ( ++v14 >= (int)codec_setup[8] )
            {
              v16 = oggpack_read(&b, 6) + 1;
              if ( v16 > 0 )
              {
                v17 = 0;
                while ( !(unsigned int)oggpack_read(&b, 16) )
                {
                  if ( ++v17 >= v16 )
                  {
                    v18 = oggpack_read(&b, 6) + 1;
                    codec_setup[6] = v18;
                    if ( v18 > 0 )
                    {
                      v19 = 0;
                      while ( 1 )
                      {
                        v20 = oggpack_read(&b, 16);
                        codec_setup[v19 + 330] = v20;
                        if ( v20 > 1 )
                          break;
                        v21 = floor_P[v20]->unpack(vi, &b);
                        *(_QWORD *)&codec_setup[2 * v19 + 394] = v21;
                        if ( !v21 )
                          break;
                        if ( ++v19 >= (int)codec_setup[6] )
                        {
                          v22 = oggpack_read(&b, 6) + 1;
                          codec_setup[7] = v22;
                          if ( v22 > 0 )
                          {
                            v23 = 0;
                            while ( 1 )
                            {
                              v24 = oggpack_read(&b, 16);
                              codec_setup[v23 + 522] = v24;
                              if ( v24 > 2 )
                                break;
                              v25 = residue_P[v24]->unpack(vi, &b);
                              *(_QWORD *)&codec_setup[2 * v23 + 586] = v25;
                              if ( !v25 )
                                break;
                              if ( ++v23 >= (int)codec_setup[7] )
                              {
                                v26 = oggpack_read(&b, 6) + 1;
                                codec_setup[5] = v26;
                                if ( v26 > 0 )
                                {
                                  v27 = 0;
                                  while ( 1 )
                                  {
                                    v28 = oggpack_read(&b, 16);
                                    codec_setup[v27 + 138] = v28;
                                    if ( v28 )
                                      break;
                                    v29 = mapping0_exportbundle.unpack(vi, &b);
                                    *(_QWORD *)&codec_setup[2 * v27 + 202] = v29;
                                    if ( !v29 )
                                      break;
                                    if ( ++v27 >= (int)codec_setup[5] )
                                    {
                                      v30 = oggpack_read(&b, 6) + 1;
                                      codec_setup[4] = v30;
                                      if ( v30 > 0 )
                                      {
                                        v31 = 0;
                                        while ( 1 )
                                        {
                                          *(_QWORD *)&codec_setup[2 * v31 + 10] = calloc(1u, 0x10u);
                                          **(_DWORD **)&codec_setup[2 * v31 + 10] = oggpack_read(&b, 1);
                                          *(_DWORD *)(*(_QWORD *)&codec_setup[2 * v31 + 10] + 4LL) = oggpack_read(&b, 16);
                                          *(_DWORD *)(*(_QWORD *)&codec_setup[2 * v31 + 10] + 8LL) = oggpack_read(&b, 16);
                                          v32 = oggpack_read(&b, 8);
                                          v33 = *(int **)&codec_setup[2 * v31 + 10];
                                          v33[3] = v32;
                                          if ( v33[1] > 0 || v33[2] > 0 || v32 < 0 || codec_setup[5] <= v32 )
                                            break;
                                          if ( ++v31 >= (int)codec_setup[4] )
                                            goto LABEL_19;
                                        }
                                      }
                                      goto LABEL_76;
                                    }
                                  }
                                }
                                goto LABEL_76;
                              }
                            }
                          }
                          goto LABEL_76;
                        }
                      }
                    }
                    goto LABEL_76;
                  }
                }
              }
              goto LABEL_76;
            }
          }
        }
        goto LABEL_76;
      }
    }
    else
    {
      if ( v4 == 3 )
      {
        if ( !vi->rate || vc->vendor )
          return result;
        v34 = oggpack_read(&b, 32);
        if ( (int)v34 >= 0 && (int)v34 <= b.storage - 8 )
        {
          v35 = (char *)calloc(((v34 << 32) + 0x100000000LL) >> 32, 1u);
          vc->vendor = v35;
          if ( (_DWORD)v34 )
          {
            v36 = v35;
            v37 = 0;
            do
              v36[v37++] = oggpack_read(&b, 8);
            while ( (_DWORD)v34 != (_DWORD)v37 );
          }
          v38 = oggpack_read(&b, 32);
          if ( (int)v38 >= 0 )
          {
            storage = b.storage;
            if ( (int)v38 <= (storage - oggpack_bytes(&b)) >> 2 )
            {
              vc->comments = v38;
              vc->user_comments = (char **)calloc(((v38 << 32) + 0x100000000LL) >> 32, 8u);
              vc->comment_lengths = (int *)calloc(((v38 << 32) + 0x100000000LL) >> 32, 4u);
              if ( (int)v38 <= 0 )
              {
LABEL_73:
                v45 = oggpack_read(&b, 1);
                result = 0;
                if ( v45 == 1 )
                  return result;
              }
              else
              {
                v40 = 0;
                while ( 1 )
                {
                  v41 = oggpack_read(&b, 32);
                  if ( (int)v41 < 0 )
                    break;
                  v42 = b.storage;
                  if ( (int)v41 > v42 - oggpack_bytes(&b) )
                    break;
                  vc->comment_lengths[v40] = v41;
                  vc->user_comments[v40] = (char *)calloc(((v41 << 32) + 0x100000000LL) >> 32, 1u);
                  if ( (_DWORD)v41 )
                  {
                    v43 = vc->user_comments[v40];
                    v44 = 0;
                    do
                      v43[v44++] = oggpack_read(&b, 8);
                    while ( (_DWORD)v41 != (_DWORD)v44 );
                  }
                  if ( ++v40 >= vc->comments )
                    goto LABEL_73;
                }
              }
            }
          }
        }
        vorbis_comment_clear(vc);
        return -133;
      }
      if ( v4 != 1 || !op->b_o_s || vi->rate )
        return result;
      v6 = (__int64 *)vi->codec_setup;
      if ( v6 )
      {
        v7 = oggpack_read(&b, 32);
        vi->version = v7;
        result = -134;
        if ( v7 )
          return result;
        vi->channels = oggpack_read(&b, 8);
        vi->rate = oggpack_read(&b, 32);
        vi->bitrate_upper = (int)oggpack_read(&b, 32);
        vi->bitrate_nominal = (int)oggpack_read(&b, 32);
        vi->bitrate_lower = (int)oggpack_read(&b, 32);
        v8 = oggpack_read(&b, 4);
        if ( v8 >= 0 )
        {
          *v6 = 1 << v8;
          v9 = oggpack_read(&b, 4);
          if ( v9 >= 0 )
          {
            v10 = 1 << v9;
            v6[1] = 1 << v9;
            if ( vi->rate > 0 && vi->channels > 0 && v10 <= 0x2000 && *v6 >= 64 && *v6 <= v10 )
            {
LABEL_19:
              v11 = oggpack_read(&b, 1);
              result = 0;
              if ( v11 == 1 )
                return result;
            }
          }
        }
LABEL_76:
        vorbis_info_clear(vi);
        return -133;
      }
    }
    return -129;
  }
  return result;
}


// Address: 0x24d85f0 | Name: vorbis_commentheader_out
int __fastcall vorbis_commentheader_out(vorbis_comment *vc, ogg_packet *op)
{
  size_t v2; // rax
  unsigned __int8 *v3; // rbx
  unsigned __int8 *buffer; // r15
  size_t v5; // rax
  oggpack_buffer v7; // [rsp+0h] [rbp-48h] BYREF

  oggpack_writeinit(&v7);
  vorbis_pack_comment(&v7, vc);
  v2 = oggpack_bytes(&v7);
  v3 = (unsigned __int8 *)malloc(v2);
  op->packet = v3;
  buffer = v7.buffer;
  v5 = oggpack_bytes(&v7);
  memcpy(v3, buffer, v5);
  op->bytes = oggpack_bytes(&v7);
  *(_OWORD *)&op->b_o_s = 0;
  op->granulepos = 0;
  op->packetno = 1;
  oggpack_writeclear(&v7);
  return 0;
}


// Address: 0x24d8690 | Name: _vorbis_pack_comment
int __fastcall vorbis_pack_comment(oggpack_buffer *opb, vorbis_comment *vc)
{
  __int64 v2; // rbx
  __int64 v3; // r12
  int v4; // r13d
  char *v5; // rbx
  __int64 v6; // rbp
  int result; // eax

  oggpack_write(opb, 3u, 8);
  oggpack_write(opb, 0x76u, 8);
  oggpack_write(opb, 0x6Fu, 8);
  oggpack_write(opb, 0x72u, 8);
  oggpack_write(opb, 0x62u, 8);
  oggpack_write(opb, 0x69u, 8);
  oggpack_write(opb, 0x73u, 8);
  oggpack_write(opb, 0x35u, 32);
  v2 = 0;
  do
    oggpack_write(opb, aXiphOrgLibvorb[v2++], 8);
  while ( (_DWORD)v2 != 53 );
  oggpack_write(opb, vc->comments, 32);
  if ( vc->comments > 0 )
  {
    v3 = 0;
    do
    {
      if ( vc->user_comments[v3] )
      {
        oggpack_write(opb, vc->comment_lengths[v3], 32);
        v4 = vc->comment_lengths[v3];
        if ( v4 )
        {
          v5 = vc->user_comments[v3];
          v6 = 0;
          do
            oggpack_write(opb, v5[v6++], 8);
          while ( v4 != (_DWORD)v6 );
        }
      }
      else
      {
        oggpack_write(opb, 0, 32);
      }
      ++v3;
    }
    while ( v3 < vc->comments );
  }
  oggpack_write(opb, 1u, 1);
  return result;
}


// Address: 0x24d8820 | Name: vorbis_analysis_headerout
int __fastcall vorbis_analysis_headerout(
        vorbis_dsp_state *v,
        vorbis_comment *vc,
        ogg_packet *op,
        ogg_packet *op_comm,
        ogg_packet *op_code)
{
  vorbis_info *vi; // r14
  char *backend_state; // r13
  int v9; // ebp
  __int64 *codec_setup; // r15
  void *v11; // rdi
  void *v12; // rdi
  void *v13; // rdi
  char *v14; // r13
  int v16; // eax
  int v17; // eax
  void *v18; // rdi
  size_t v19; // rax
  void *v20; // r15
  size_t v21; // rax
  void *v22; // rdi
  size_t v23; // rax
  void *v24; // r15
  size_t v25; // rax
  int *v26; // r15
  __int64 v27; // rbp
  __int64 v28; // r14
  void (*pack)(vorbis_info_floor *, oggpack_buffer *); // rax
  __int64 v30; // rbp
  __int64 v31; // rbp
  __int64 v32; // rbp
  void *v33; // rdi
  size_t v34; // rax
  void *v35; // rbp
  unsigned __int8 *v36; // rbx
  size_t v37; // rax
  ogg_packet *v38; // [rsp+8h] [rbp-70h]
  unsigned __int8 *buffer; // [rsp+10h] [rbp-68h]
  ogg_packet *v40; // [rsp+10h] [rbp-68h]
  unsigned __int8 *srca; // [rsp+18h] [rbp-60h]
  vorbis_info *src; // [rsp+18h] [rbp-60h]
  oggpack_buffer opb; // [rsp+20h] [rbp-58h] BYREF

  vi = v->vi;
  backend_state = (char *)v->backend_state;
  v9 = -129;
  if ( !backend_state || (unsigned int)(vi->channels - 1) > 0xFF )
  {
    backend_state = 0;
    goto LABEL_8;
  }
  v38 = op_comm;
  oggpack_writeinit(&opb);
  codec_setup = (__int64 *)vi->codec_setup;
  v9 = -130;
  if ( !codec_setup || *codec_setup < 64 || codec_setup[1] < *codec_setup )
  {
    op_comm = v38;
    goto LABEL_8;
  }
  oggpack_write(&opb, 1u, 8);
  oggpack_write(&opb, 0x76u, 8);
  oggpack_write(&opb, 0x6Fu, 8);
  oggpack_write(&opb, 0x72u, 8);
  oggpack_write(&opb, 0x62u, 8);
  oggpack_write(&opb, 0x69u, 8);
  oggpack_write(&opb, 0x73u, 8);
  oggpack_write(&opb, 0, 32);
  oggpack_write(&opb, vi->channels, 8);
  oggpack_write(&opb, vi->rate, 32);
  oggpack_write(&opb, vi->bitrate_upper, 32);
  oggpack_write(&opb, vi->bitrate_nominal, 32);
  oggpack_write(&opb, vi->bitrate_lower, 32);
  v16 = ov_ilog(*(_DWORD *)codec_setup - 1);
  oggpack_write(&opb, v16, 4);
  v17 = ov_ilog(*((_DWORD *)codec_setup + 2) - 1);
  oggpack_write(&opb, v17, 4);
  oggpack_write(&opb, 1u, 1);
  v18 = (void *)*((_QWORD *)backend_state + 15);
  if ( v18 )
    free(v18);
  v19 = oggpack_bytes(&opb);
  v20 = malloc(v19);
  *((_QWORD *)backend_state + 15) = v20;
  srca = opb.buffer;
  v21 = oggpack_bytes(&opb);
  memcpy(v20, srca, v21);
  op->packet = (unsigned __int8 *)*((_QWORD *)backend_state + 15);
  op->bytes = oggpack_bytes(&opb);
  op->b_o_s = 1;
  *(_OWORD *)&op->e_o_s = 0;
  op->packetno = 0;
  oggpack_reset(&opb);
  vorbis_pack_comment(&opb, vc);
  v22 = (void *)*((_QWORD *)backend_state + 16);
  if ( v22 )
    free(v22);
  v23 = oggpack_bytes(&opb);
  v24 = malloc(v23);
  *((_QWORD *)backend_state + 16) = v24;
  buffer = opb.buffer;
  v25 = oggpack_bytes(&opb);
  memcpy(v24, buffer, v25);
  v38->packet = (unsigned __int8 *)*((_QWORD *)backend_state + 16);
  v38->bytes = oggpack_bytes(&opb);
  *(_OWORD *)&v38->b_o_s = 0;
  v38->granulepos = 0;
  v38->packetno = 1;
  oggpack_reset(&opb);
  v26 = (int *)vi->codec_setup;
  if ( !v26 )
  {
LABEL_44:
    v9 = -130;
    op_comm = v38;
LABEL_8:
    *(_OWORD *)&op->granulepos = 0;
    *(_OWORD *)&op->b_o_s = 0;
    *(_OWORD *)&op->packet = 0;
    *(_OWORD *)&op_comm->granulepos = 0;
    *(_OWORD *)&op_comm->b_o_s = 0;
    *(_OWORD *)&op_comm->packet = 0;
    *(_OWORD *)&op_code->granulepos = 0;
    *(_OWORD *)&op_code->b_o_s = 0;
    *(_OWORD *)&op_code->packet = 0;
    if ( backend_state )
    {
      if ( vi->channels > 0 )
        oggpack_writeclear(&opb);
      v11 = (void *)*((_QWORD *)backend_state + 15);
      if ( v11 )
        free(v11);
      v12 = (void *)*((_QWORD *)backend_state + 16);
      if ( v12 )
        free(v12);
      v13 = (void *)*((_QWORD *)backend_state + 17);
      v14 = backend_state + 120;
      if ( v13 )
        free(v13);
      *(_OWORD *)v14 = 0;
      *((_QWORD *)v14 + 2) = 0;
    }
    return v9;
  }
  oggpack_write(&opb, 5u, 8);
  oggpack_write(&opb, 0x76u, 8);
  oggpack_write(&opb, 0x6Fu, 8);
  oggpack_write(&opb, 0x72u, 8);
  oggpack_write(&opb, 0x62u, 8);
  oggpack_write(&opb, 0x69u, 8);
  oggpack_write(&opb, 0x73u, 8);
  oggpack_write(&opb, v26[8] - 1LL, 8);
  if ( v26[8] > 0 )
  {
    v27 = 0;
    while ( !vorbis_staticbook_pack(*(const static_codebook **)&v26[2 * v27 + 714], &opb) )
    {
      if ( ++v27 >= v26[8] )
        goto LABEL_28;
    }
    goto LABEL_44;
  }
LABEL_28:
  src = vi;
  v40 = op_code;
  oggpack_write(&opb, 0, 6);
  oggpack_write(&opb, 0, 16);
  oggpack_write(&opb, v26[6] - 1LL, 6);
  v9 = -130;
  if ( v26[6] > 0 )
  {
    v28 = 0;
    while ( 1 )
    {
      oggpack_write(&opb, v26[v28 + 330], 16);
      pack = floor_P[v26[v28 + 330]]->pack;
      if ( !pack )
        break;
      pack(*(vorbis_info_floor **)&v26[2 * v28++ + 394], &opb);
      if ( v28 >= v26[6] )
        goto LABEL_32;
    }
    vi = src;
    op_comm = v38;
    goto LABEL_8;
  }
LABEL_32:
  oggpack_write(&opb, v26[7] - 1LL, 6);
  if ( v26[7] > 0 )
  {
    v30 = 0;
    do
    {
      oggpack_write(&opb, v26[v30 + 522], 16);
      residue_P[v26[v30 + 522]]->pack(*(vorbis_info_residue **)&v26[2 * v30 + 586], &opb);
      ++v30;
    }
    while ( v30 < v26[7] );
  }
  oggpack_write(&opb, v26[5] - 1LL, 6);
  if ( v26[5] > 0 )
  {
    v31 = 0;
    do
    {
      oggpack_write(&opb, v26[v31 + 138], 16);
      mapping_P[v26[v31 + 138]]->pack(src, *(vorbis_info_mapping **)&v26[2 * v31 + 202], &opb);
      ++v31;
    }
    while ( v31 < v26[5] );
  }
  oggpack_write(&opb, v26[4] - 1LL, 6);
  if ( v26[4] > 0 )
  {
    v32 = 0;
    do
    {
      oggpack_write(&opb, **(int **)&v26[2 * v32 + 10], 1);
      oggpack_write(&opb, *(int *)(*(_QWORD *)&v26[2 * v32 + 10] + 4LL), 16);
      oggpack_write(&opb, *(int *)(*(_QWORD *)&v26[2 * v32 + 10] + 8LL), 16);
      oggpack_write(&opb, *(int *)(*(_QWORD *)&v26[2 * v32++ + 10] + 12LL), 8);
    }
    while ( v32 < v26[4] );
  }
  oggpack_write(&opb, 1u, 1);
  v33 = (void *)*((_QWORD *)backend_state + 17);
  if ( v33 )
    free(v33);
  v34 = oggpack_bytes(&opb);
  v35 = malloc(v34);
  *((_QWORD *)backend_state + 17) = v35;
  v36 = opb.buffer;
  v37 = oggpack_bytes(&opb);
  memcpy(v35, v36, v37);
  v40->packet = (unsigned __int8 *)*((_QWORD *)backend_state + 17);
  v40->bytes = oggpack_bytes(&opb);
  *(_OWORD *)&v40->b_o_s = 0;
  v40->granulepos = 0;
  v40->packetno = 2;
  oggpack_writeclear(&opb);
  return 0;
}


// Address: 0x24d8f40 | Name: vorbis_granule_time
double __fastcall vorbis_granule_time(vorbis_dsp_state *v, ogg_int64_t granulepos)
{
  double v2; // xmm0_8

  if ( granulepos == -1 )
    return -1.0;
  v2 = (double)(int)granulepos;
  if ( granulepos < 0 )
    v2 = v2 + 2.0 + 9.223372036854776e18 + 9.223372036854776e18;
  return v2 / (double)(int)v->vi->rate;
}


// Address: 0x24d8f90 | Name: vorbis_version_string
const char *__cdecl vorbis_version_string()
{
  return "Xiph.Org libVorbis 1.3.6";
}


