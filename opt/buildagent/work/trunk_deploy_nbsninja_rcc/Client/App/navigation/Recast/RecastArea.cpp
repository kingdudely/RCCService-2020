// Address: 0x1eee400 | Name: _Z19rcErodeWalkableAreaP9rcContextiR20rcCompactHeightfield
bool __fastcall rcErodeWalkableArea(rcContext *ctx, int radius, rcCompactHeightfield *chf)
{
  rcContext *v4; // r14
  __int64 v5; // r12
  _BYTE *v6; // rax
  _BYTE *v7; // rbp
  size_t v8; // rcx
  __int64 i; // rdi
  unsigned int v10; // eax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // r13
  __int64 v15; // r12
  unsigned int v16; // r10d
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rsi
  __int64 v20; // rsi
  __int64 v21; // r10
  __int64 k; // r13
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r14
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r14
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // r10
  unsigned int v30; // ecx
  unsigned int v31; // r12d
  __int64 v32; // rax
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rsi
  __int64 v36; // rdi
  unsigned int v37; // ecx
  unsigned int v38; // eax
  __int64 v39; // rcx
  unsigned int v40; // ecx
  __int64 v41; // r12
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // r15
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // r15
  __int64 v46; // rsi
  __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned int v49; // edx
  unsigned int v50; // r13d
  __int64 v51; // rcx
  unsigned int v52; // ecx
  __int64 v53; // rsi
  __int64 v54; // rcx
  __int64 v55; // rdx
  unsigned int v56; // esi
  unsigned int v57; // edi
  __int64 v58; // rcx
  unsigned int v59; // ecx
  int v60; // ecx
  __int64 m; // rsi
  bool v62; // bl
  __int64 v64; // [rsp+0h] [rbp-88h]
  __int64 v65; // [rsp+0h] [rbp-88h]
  __int64 j; // [rsp+8h] [rbp-80h]
  __int64 v67; // [rsp+8h] [rbp-80h]
  __int64 v68; // [rsp+10h] [rbp-78h]
  __int64 v69; // [rsp+10h] [rbp-78h]
  __int64 v70; // [rsp+10h] [rbp-78h]
  __int64 v71; // [rsp+18h] [rbp-70h]
  __int64 v72; // [rsp+18h] [rbp-70h]
  __int64 v73; // [rsp+20h] [rbp-68h]
  __int64 v75; // [rsp+38h] [rbp-50h]
  char v76; // [rsp+4Ch] [rbp-3Ch]
  __int64 v77; // [rsp+50h] [rbp-38h]

  v4 = ctx;
  v73 = *(unsigned int *)chf;
  v5 = *((unsigned int *)chf + 1);
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 13);
  v6 = rcAlloc(*((int *)chf + 2), rcAllocHint::RC_ALLOC_TEMP);
  v7 = v6;
  v8 = *((int *)chf + 2);
  if ( v6 )
  {
    v76 = radius;
    memset(v6, 255, v8);
    if ( (int)v5 > 0 )
    {
      v75 = (int)v5;
      v71 = 0;
      v77 = v5;
      do
      {
        if ( (int)v73 > 0 )
        {
          v68 = (int)v73 * v71;
          for ( i = 0; i != v73; ++i )
          {
            v10 = *(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (i + v68));
            v11 = (unsigned __int64)v10 >> 24;
            if ( (_DWORD)v11 )
            {
              v12 = v10 & 0xFFFFFF;
              v13 = v12 + v11;
              do
              {
                v14 = *((_QWORD *)chf + 11);
                if ( !*(_BYTE *)(v14 + v12) )
                  goto LABEL_20;
                v15 = *((_QWORD *)chf + 8);
                v16 = *(_DWORD *)(*((_QWORD *)chf + 9) + 8 * v12 + 4);
                v17 = v16 & 0x3F;
                LODWORD(v18) = 0;
                if ( (_DWORD)v17 != 63 )
                  v18 = *(_BYTE *)(v14 + v17 + (*(_DWORD *)(v15 + 8 * (i + v68 - 1)) & 0xFFFFFF)) != 0;
                v19 = (v16 >> 6) & 0x3F;
                if ( (_DWORD)v19 != 63 )
                  LODWORD(v18) = v18
                               - ((*(_BYTE *)(v14 + v19 + (*(_DWORD *)(v15 + 8 * (i + (int)v73 * (v71 + 1))) & 0xFFFFFF)) == 0)
                                - 1);
                v20 = (v16 >> 12) & 0x3F;
                if ( (_DWORD)v20 != 63 )
                  LODWORD(v18) = v18
                               - ((*(_BYTE *)(v14 + v20 + (*(_DWORD *)(v15 + 8 * (i + v68 + 1)) & 0xFFFFFF)) == 0)
                                - 1);
                v21 = (v16 >> 18) & 0x3F;
                if ( (_DWORD)v21 != 63 )
                  LODWORD(v18) = v18
                               - ((*(_BYTE *)(v14 + v21 + (*(_DWORD *)(v15 + 8 * (i + (int)v73 * (v71 - 1))) & 0xFFFFFF)) == 0)
                                - 1);
                if ( (_DWORD)v18 != 4 )
LABEL_20:
                  v7[v12] = 0;
                ++v12;
              }
              while ( v12 < v13 );
            }
          }
        }
        ++v71;
      }
      while ( v71 != v77 );
      for ( j = 0; j != v77; ++j )
      {
        if ( (int)v73 > 0 )
        {
          v64 = (int)v73 * j;
          v69 = (int)v73 * (j - 1);
          for ( k = 0; k != v73; ++k )
          {
            v23 = *(unsigned int *)(*((_QWORD *)chf + 8) + 8 * (k + v64));
            v24 = v23 >> 24;
            if ( HIBYTE(*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (k + v64))) )
            {
              v25 = v23 & 0xFFFFFF;
              v26 = v25 + v24;
              do
              {
                v27 = *((_QWORD *)chf + 9);
                v28 = *(_DWORD *)(v27 + 8 * v25 + 4) & 0x3F;
                if ( (_DWORD)v28 != 63 )
                {
                  v29 = v28 + (*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v64 + k - 1)) & 0xFFFFFF);
                  v30 = (unsigned __int8)v7[v29] + 2;
                  if ( v30 >= 0xFF )
                    v30 = 255;
                  v31 = (unsigned __int8)v7[v25];
                  if ( v30 < v31 )
                  {
                    v7[v25] = v30;
                    LOBYTE(v31) = v30;
                  }
                  v32 = (*(_DWORD *)(v27 + 8 * v29 + 4) >> 18) & 0x3F;
                  if ( (_DWORD)v32 != 63 )
                  {
                    v33 = (unsigned __int8)v7[v32 + (*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v69 + k - 1)) & 0xFFFFFF)]
                        + 3;
                    if ( v33 >= 0xFF )
                      v33 = 255;
                    if ( v33 < (unsigned __int8)v31 )
                      v7[v25] = v33;
                  }
                }
                v34 = (*(_DWORD *)(v27 + 8 * v25 + 4) >> 18) & 0x3F;
                if ( (_DWORD)v34 != 63 )
                {
                  v35 = *((_QWORD *)chf + 9);
                  v36 = v34 + (*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v69 + k)) & 0xFFFFFF);
                  v37 = (unsigned __int8)v7[v36] + 2;
                  if ( v37 >= 0xFF )
                    v37 = 255;
                  v38 = (unsigned __int8)v7[v25];
                  if ( v37 < v38 )
                  {
                    v7[v25] = v37;
                    LOBYTE(v38) = v37;
                  }
                  v39 = (*(_DWORD *)(v35 + 8 * v36 + 4) >> 12) & 0x3F;
                  if ( (_DWORD)v39 != 63 )
                  {
                    v40 = (unsigned __int8)v7[v39
                                            + (*(_DWORD *)(*((_QWORD *)chf + 8)
                                                         + 8 * ((((v69 + k) << 32) + 0x100000000LL) >> 32))
                                             & 0xFFFFFF)]
                        + 3;
                    if ( v40 >= 0xFF )
                      v40 = 255;
                    if ( v40 < (unsigned __int8)v38 )
                      v7[v25] = v40;
                  }
                }
                ++v25;
              }
              while ( v25 < v26 );
            }
          }
        }
      }
      do
      {
        v72 = v75--;
        if ( (int)v73 > 0 )
        {
          v70 = (int)v73 * v75;
          v67 = (int)v73 * v72;
          v65 = (int)v73;
          do
          {
            v41 = v65--;
            v42 = *(unsigned int *)(*((_QWORD *)chf + 8) + 8 * (v41 + v70 - 1));
            v43 = v42 >> 24;
            if ( HIBYTE(*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v41 + v70 - 1))) )
            {
              v44 = v42 & 0xFFFFFF;
              v45 = v44 + v43;
              do
              {
                v46 = *((_QWORD *)chf + 9);
                v47 = (*(_DWORD *)(v46 + 8 * v44 + 4) >> 12) & 0x3F;
                if ( (_DWORD)v47 != 63 )
                {
                  v48 = v47 + (*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v41 + v70)) & 0xFFFFFF);
                  v49 = (unsigned __int8)v7[v48] + 2;
                  if ( v49 >= 0xFF )
                    v49 = 255;
                  v50 = (unsigned __int8)v7[v44];
                  if ( v49 < v50 )
                  {
                    v7[v44] = v49;
                    LOBYTE(v50) = v49;
                  }
                  v51 = (*(_DWORD *)(v46 + 8 * v48 + 4) >> 6) & 0x3F;
                  if ( (_DWORD)v51 != 63 )
                  {
                    v52 = (unsigned __int8)v7[v51 + (*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v41 + v67)) & 0xFFFFFF)]
                        + 3;
                    if ( v52 >= 0xFF )
                      v52 = 255;
                    if ( v52 < (unsigned __int8)v50 )
                      v7[v44] = v52;
                  }
                }
                v53 = (*(_DWORD *)(v46 + 8 * v44 + 4) >> 6) & 0x3F;
                if ( (_DWORD)v53 != 63 )
                {
                  v54 = *((_QWORD *)chf + 9);
                  v55 = v53 + (*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v65 + v67)) & 0xFFFFFF);
                  v56 = (unsigned __int8)v7[v55] + 2;
                  if ( v56 >= 0xFF )
                    v56 = 255;
                  v57 = (unsigned __int8)v7[v44];
                  if ( v56 < v57 )
                  {
                    v7[v44] = v56;
                    LOBYTE(v57) = v56;
                  }
                  v58 = *(_DWORD *)(v54 + 8 * v55 + 4) & 0x3F;
                  if ( (_DWORD)v58 != 63 )
                  {
                    v59 = (unsigned __int8)v7[v58
                                            + (*(_DWORD *)(*((_QWORD *)chf + 8)
                                                         + 8LL * ((int)v73 * (int)v72 - 2 + (int)v41))
                                             & 0xFFFFFF)]
                        + 3;
                    if ( v59 >= 0xFF )
                      v59 = 255;
                    if ( v59 < (unsigned __int8)v57 )
                      v7[v44] = v59;
                  }
                }
                ++v44;
              }
              while ( v44 < v45 );
            }
          }
          while ( v41 >= 2 );
        }
      }
      while ( v72 >= 2 );
    }
    v60 = *((_DWORD *)chf + 2);
    v4 = ctx;
    if ( v60 > 0 )
    {
      for ( m = 0; m < v60; ++m )
      {
        if ( 2 * (v76 & 0x7Fu) > (unsigned __int8)v7[m] )
        {
          *(_BYTE *)(*((_QWORD *)chf + 11) + m) = 0;
          v60 = *((_DWORD *)chf + 2);
        }
      }
    }
    v62 = 1;
    rcFree(v7);
  }
  else
  {
    v62 = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "erodeWalkableArea: Out of memory 'dist' (%d).", v8);
  }
  if ( v4->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v4->_vptr$rcContext + 6))(v4, 13);
  return v62;
}


// Address: 0x1eeeb40 | Name: _Z27rcErodeWalkableAreaForTorsoP9rcContextiiiR20rcCompactHeightfield
// local variable allocation has failed, the output may be wrong!
bool __fastcall rcErodeWalkableAreaForTorso(
        rcContext *ctx,
        int radius,
        int torsoMinY,
        int torsoMaxY,
        rcCompactHeightfield *chf)
{
  rcCompactHeightfield *v5; // r12
  char *v6; // rax
  char *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbp
  unsigned int **begin; // r8
  __int64 v11; // rbx
  __int64 v12; // r15
  _DWORD *v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // r13d
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // rcx
  int v21; // r14d
  unsigned __int16 v22; // r12
  unsigned __int16 v23; // r14
  unsigned int v24; // r11d
  unsigned __int64 v25; // r8
  bool v26; // r9
  int v27; // eax
  int v28; // ecx
  __int64 v29; // rbx
  unsigned int v30; // eax
  unsigned __int64 v31; // rcx
  int *v32; // rdi
  unsigned __int64 v33; // r9
  unsigned __int16 v34; // bx
  unsigned __int16 v35; // bp
  int v36; // esi
  bool v37; // cl
  __int64 v38; // rax
  _DWORD *v39; // rcx
  char *v40; // rcx
  __int128 v41; // rcx
  std::__deque_base<unsigned int>::size_type v42; // rax
  std::__deque_base<unsigned int>::size_type i; // rbp
  __int64 v44; // r10
  char *v45; // rdx
  __int64 v46; // rbx
  char *v47; // r11
  unsigned int v48; // eax
  __int64 v49; // r13
  char v50; // bp
  unsigned __int64 v51; // r14
  unsigned __int64 v52; // rdx
  int v53; // eax
  int v54; // ecx
  unsigned __int64 v55; // r15
  int v56; // edx
  int v57; // edx
  __int64 v58; // rsi
  _DWORD *v59; // rdi
  std::__split_buffer<unsigned int *>::pointer v60; // rax
  signed __int64 v61; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v63; // rdx
  std::__split_buffer<unsigned int *>::pointer v64; // rbx
  std::__split_buffer<unsigned int *>::pointer end; // rbp
  unsigned int **v66; // rdx
  unsigned int *v67; // rsi
  unsigned __int64 v68; // rax
  std::__deque_base<unsigned int>::size_type v69; // rax
  bool v70; // bl
  std::deque<unsigned int> ptr; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v73; // [rsp+30h] [rbp-A8h]
  _DWORD *v74; // [rsp+38h] [rbp-A0h]
  _DWORD *v75; // [rsp+40h] [rbp-98h]
  rcContext *v76; // [rsp+48h] [rbp-90h]
  std::__deque_base<unsigned int>::size_type start; // [rsp+50h] [rbp-88h]
  __int64 v78; // [rsp+58h] [rbp-80h]
  int v79; // [rsp+60h] [rbp-78h]
  int v80; // [rsp+64h] [rbp-74h]
  std::__split_buffer<unsigned int *>::pointer *p_end; // [rsp+68h] [rbp-70h]
  rcCompactHeightfield *v82; // [rsp+70h] [rbp-68h]
  unsigned __int64 v83; // [rsp+78h] [rbp-60h]
  unsigned int **v84; // [rsp+80h] [rbp-58h]
  __int64 v85; // [rsp+88h] [rbp-50h]
  __int64 v86; // [rsp+90h] [rbp-48h]
  __int64 v87; // [rsp+98h] [rbp-40h]
  __int64 v88; // [rsp+A0h] [rbp-38h]

  v5 = chf;
  v80 = torsoMaxY;
  v87 = *(_QWORD *)&torsoMinY;
  v79 = radius;
  v78 = *(int *)chf;
  v73 = *((int *)chf + 1);
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 13);
  v76 = ctx;
  v6 = (char *)rcAlloc(12LL * *((int *)v5 + 2), rcAllocHint::RC_ALLOC_TEMP);
  v7 = v6;
  v8 = *((int *)v5 + 2);
  v9 = v78;
  if ( !v6 )
  {
    v70 = 0;
    rcContext::log(
      v76,
      rcLogCategory::RC_LOG_ERROR,
      "rcErodeWalkableAreaForTorso: Out of memory 'boundarySpans' (%d).",
      v8);
    goto LABEL_76;
  }
  memset(v6, 0, 12 * v8);
  memset(&ptr, 0, sizeof(ptr));
  if ( (int)v73 > 0 )
  {
    v75 = v7;
    p_end = &ptr.__map_.__end_;
    begin = 0;
    v11 = 0;
    start = 0;
    v12 = 0;
    v82 = v5;
    do
    {
      if ( (int)v9 > 0 )
      {
        v86 = v9 * v12;
        v13 = 0;
        do
        {
          v14 = *((_QWORD *)v5 + 8);
          v74 = v13;
          v15 = *(_DWORD *)(v14 + 8 * ((_QWORD)v13 + v86));
          v16 = (unsigned __int64)v15 >> 24;
          if ( (_DWORD)v16 )
          {
            v17 = v15 & 0xFFFFFF;
            v18 = v17 + v16;
            v83 = v18;
            do
            {
              if ( *(_BYTE *)(*((_QWORD *)v5 + 11) + v17) )
              {
                v84 = begin;
                v85 = v11;
                v19 = *((_QWORD *)v5 + 8);
                v20 = *((_QWORD *)v5 + 9);
                v21 = *(_DWORD *)(v20 + 8 * v17);
                v22 = v21 + v87;
                v23 = v80 + v21;
                v88 = v20;
                v24 = *(_DWORD *)(v20 + 8 * v17 + 4) & 0xFFFFFF;
                v25 = 0;
                v26 = 0;
                do
                {
                  if ( ((v24 >> (6 * v25)) & 0x3F) == 0x3F )
                  {
                    v27 = v12 + dword_587430[v25];
                    if ( v27 < (int)v73 )
                    {
                      v28 = (_DWORD)v74 + dword_587420[v25];
                      if ( v28 < (int)v9 && (v28 | v27) >= 0 )
                      {
                        v29 = v28 + (int)v9 * v27;
                        v30 = *(_DWORD *)(v19 + 8 * v29);
                        v31 = (unsigned __int64)v30 >> 24;
                        if ( (_DWORD)v31 )
                        {
                          if ( !v26 )
                          {
                            v32 = (int *)(v88 + 8LL * (v30 & 0xFFFFFF));
                            v33 = (unsigned __int64)&v32[2 * v31];
                            v34 = *(_WORD *)(v19 + 8 * v29 + 4);
                            do
                            {
                              v35 = v34;
                              v36 = *v32;
                              v37 = v23 >= v34;
                              if ( (unsigned __int64)(v32 + 2) >= v33 )
                                break;
                              v34 = *((unsigned __int8 *)v32 + 7) + (_WORD)v36;
                              v32 += 2;
                            }
                            while ( v22 > (unsigned __int16)v36 || !v37 );
                            v26 = v23 >= v35 && v22 <= (unsigned __int16)v36;
                            v9 = v78;
                          }
                        }
                      }
                    }
                  }
                  ++v25;
                }
                while ( v25 <= 3 && !v26 );
                if ( v26 )
                {
                  v38 = 3 * v17;
                  v39 = v75;
                  v75[v38] = (_DWORD)v74;
                  v39[v38 + 1] = v12;
                  v39[v38 + 2] = v79;
                  begin = v84;
                  v40 = (char *)((((char *)ptr.__map_.__end_ - (char *)v84) << 7) - 1);
                  if ( ptr.__map_.__end_ == v84 )
                    v40 = (char *)((char *)ptr.__map_.__end_ - (char *)v84);
                  *((_QWORD *)&v41 + 1) = v85;
                  v42 = v85 + start;
                  v5 = v82;
                  if ( v40 == (char *)(v85 + start) )
                  {
                    std::deque<unsigned int>::__add_back_capacity(&ptr);
                    begin = ptr.__map_.__begin_;
                    v41 = *(_OWORD *)&ptr.__start_;
                    start = ptr.__start_;
                    v42 = ptr.__start_ + ptr.__size_.__value_;
                  }
                  begin[v42 >> 10][v42 & 0x3FF] = v17;
                  v11 = *((_QWORD *)&v41 + 1) + 1LL;
                  ptr.__size_.__value_ = v11;
                }
                else
                {
                  v5 = v82;
                  v11 = v85;
                  begin = v84;
                }
                v18 = v83;
              }
              ++v17;
            }
            while ( v17 < v18 );
          }
          v13 = (_DWORD *)((char *)v74 + 1);
        }
        while ( (__int64)v74 + 1 < v9 );
      }
      ++v12;
    }
    while ( v12 < v73 );
    v7 = (char *)v75;
    if ( v11 )
    {
      for ( i = start; ; i = ptr.__start_ )
      {
        v44 = (int)begin[(v11 + i - 1) >> 10][((_DWORD)v11 + (_DWORD)i - 1) & 0x3FF];
        ptr.__size_.__value_ = v11 - 1;
        v45 = (char *)((((char *)ptr.__map_.__end_ - (char *)begin) << 7) - 1);
        if ( ptr.__map_.__end_ == begin )
          v45 = (char *)((char *)ptr.__map_.__end_ - (char *)begin);
        v73 = v44;
        if ( (unsigned __int64)&v45[1 - v11 - i] >= 0x800 )
        {
          operator delete(*((void **)ptr.__map_.__end_ - 1));
          v44 = v73;
          --ptr.__map_.__end_;
        }
        v46 = *((_QWORD *)v5 + 9);
        *(_BYTE *)(*((_QWORD *)v5 + 11) + v44) = 0;
        v47 = &v7[12 * v44];
        v48 = *(_DWORD *)(v46 + 8 * v44 + 4);
        v49 = 0;
        v50 = 0;
        v51 = 0;
        v74 = v47;
        do
        {
          v52 = ((unsigned __int64)(v48 & 0xFFFFFF) >> v50) & 0x3F;
          if ( (_DWORD)v52 != 63 )
          {
            v53 = *(_DWORD *)v47 + dword_587420[v49];
            v54 = *((_DWORD *)v47 + 1) + dword_587430[v49];
            v55 = v52 + (*(_DWORD *)(*((_QWORD *)v5 + 8) + 8LL * (v53 + (int)v78 * v54)) & 0xFFFFFF);
            v56 = *((_DWORD *)v47 + 2);
            if ( v56 >= 2 && *(_BYTE *)(*((_QWORD *)v5 + 11) + v55) )
            {
              v57 = v56 - 1;
              v58 = 3 * v55;
              v59 = v75;
              v75[v58] = v53;
              v59[v58 + 1] = v54;
              if ( v59[3 * v55 + 2] >= v57 )
                v57 = v59[3 * v55 + 2];
              v59[3 * v55 + 2] = v57;
              v60 = ptr.__map_.__begin_;
              v61 = (((char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_) << 7) - 1;
              if ( ptr.__map_.__end_ == ptr.__map_.__begin_ )
                v61 = (char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_;
              value = ptr.__size_.__value_;
              v63 = ptr.__size_.__value_ + ptr.__start_;
              if ( v61 == ptr.__size_.__value_ + ptr.__start_ )
              {
                std::deque<unsigned int>::__add_back_capacity(&ptr);
                v60 = ptr.__map_.__begin_;
                value = ptr.__size_.__value_;
                v63 = ptr.__size_.__value_ + ptr.__start_;
                v44 = v73;
                v47 = (char *)v74;
              }
              v60[v63 >> 10][v63 & 0x3FF] = v55;
              ptr.__size_.__value_ = value + 1;
            }
            *(_DWORD *)(*((_QWORD *)v5 + 9) + 8 * v55 + 4) = ((63 << (6 * *(_DWORD *)((char *)&unk_587440 + v49 * 4)))
                                                            | *(_DWORD *)(*((_QWORD *)v5 + 9) + 8 * v55 + 4)
                                                            & ~(63 << (6 * *(_DWORD *)((char *)&unk_587440 + v49 * 4))))
                                                           & 0xFFFFFF
                                                           | *(_DWORD *)(*((_QWORD *)v5 + 9) + 8 * v55 + 4) & 0xFF000000;
            v48 = ((63 << v50) | *(_DWORD *)(v46 + 8 * v44 + 4) & ~(63 << v50)) & 0xFFFFFF
                | *(_DWORD *)(v46 + 8 * v44 + 4) & 0xFF000000;
            *(_DWORD *)(v46 + 8 * v44 + 4) = v48;
          }
          ++v51;
          v50 += 6;
          ++v49;
        }
        while ( v51 < 4 );
        v11 = ptr.__size_.__value_;
        v7 = (char *)v75;
        if ( !ptr.__size_.__value_ )
          break;
        begin = ptr.__map_.__begin_;
      }
    }
  }
  rcFree(v7);
  v64 = ptr.__map_.__begin_;
  end = ptr.__map_.__end_;
  if ( ptr.__map_.__end_ != ptr.__map_.__begin_ )
  {
    v66 = &ptr.__map_.__begin_[ptr.__start_ >> 10];
    v67 = &(*v66)[ptr.__start_ & 0x3FF];
    while ( &ptr.__map_.__begin_[(ptr.__size_.__value_ + ptr.__start_) >> 10][(LODWORD(ptr.__size_.__value_)
                                                                             + LODWORD(ptr.__start_))
                                                                            & 0x3FF] != v67 )
    {
      if ( (char *)++v67 - (char *)*v66 == 4096 )
      {
        v67 = v66[1];
        ++v66;
      }
    }
  }
  ptr.__size_.__value_ = 0;
  v68 = ptr.__map_.__end_ - ptr.__map_.__begin_;
  if ( v68 >= 3 )
  {
    do
    {
      operator delete(*v64);
      end = ptr.__map_.__end_;
      v64 = ptr.__map_.__begin_ + 1;
      ptr.__map_.__begin_ = v64;
      v68 = ptr.__map_.__end_ - v64;
    }
    while ( v68 > 2 );
  }
  if ( v68 == 1 )
  {
    v69 = 512;
  }
  else
  {
    if ( v68 != 2 )
      goto LABEL_69;
    v69 = 1024;
  }
  ptr.__start_ = v69;
LABEL_69:
  if ( v64 != end )
  {
    do
      operator delete(*v64++);
    while ( end != v64 );
    if ( ptr.__map_.__end_ != ptr.__map_.__begin_ )
      ptr.__map_.__end_ = (std::__split_buffer<unsigned int *>::pointer)((char *)ptr.__map_.__end_
                                                                       + (~((char *)(ptr.__map_.__end_ - 1)
                                                                          - (char *)ptr.__map_.__begin_)
                                                                        & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( ptr.__map_.__first_ )
    operator delete(ptr.__map_.__first_);
  v70 = 1;
LABEL_76:
  if ( v76->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v76->_vptr$rcContext + 6))(v76, 13);
  return v70;
}


// Address: 0x1eef440 | Name: _Z25rcBuildOffMeshConnectionsR20rcCompactHeightfieldiiiii
bool __fastcall rcBuildOffMeshConnections(
        rcCompactHeightfield *chf,
        const int borderSize,
        const int agentHeight,
        const int jumpDistance,
        const int jumpHeight,
        const int maxDrop)
{
  __m128 v6; // xmm1
  __m128 si128; // xmm6
  bool result; // al
  rcCompactHeightfield *v11; // rbx
  unsigned int v12; // r14d
  size_t v13; // rdi
  _DWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  __m128i v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdi
  __m128i *v21; // rsi
  __int64 v22; // rdx
  char *v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // rcx
  __m128 v26; // xmm0
  int v27; // r9d
  __int64 v28; // r9
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rsi
  __m128i v33; // xmm2
  __m128i v34; // xmm3
  __m128 v35; // xmm4
  __m128 v36; // xmm5
  __int64 v37; // rdi
  int v38; // esi
  __m128 v39; // xmm0
  __int64 v40; // rdx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  __m128 v43; // xmm8
  unsigned __int64 v44; // r9
  __int64 v45; // r15
  char *v46; // rax
  __int64 v47; // r10
  __int64 v48; // rax
  __int64 v49; // rdi
  __int64 v50; // rcx
  __int64 v51; // r11
  __int64 v52; // rbx
  __int64 v53; // rsi
  __int64 v54; // rdx
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // r12
  int v57; // r15d
  int v58; // r13d
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // r12
  int v61; // r14d
  int v62; // edx
  bool v63; // r8
  int v64; // edi
  rcCompactHeightfield *v65; // rbp
  int v66; // edi
  __m128i v67; // xmm2
  __m128 v68; // xmm5
  __m128 v69; // xmm0
  __m128 v70; // xmm0
  __m128 v71; // xmm0
  float v72; // xmm2_4
  __m128 v73; // xmm3
  __m128 *v74; // r13
  __m128 *v75; // rax
  _BYTE *v76; // r12
  signed __int64 v77; // r13
  __int64 v78; // rbx
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rax
  bool v81; // r14
  __m128 *v82; // rsi
  char *v83; // r14
  struct _Unwind_Exception *v84; // rax
  struct _Unwind_Exception *v85; // rbp
  int v86; // [rsp+Ch] [rbp-10Ch]
  rcCompactHeightfield *v87; // [rsp+10h] [rbp-108h]
  __int64 v88; // [rsp+18h] [rbp-100h]
  unsigned __int64 v89; // [rsp+20h] [rbp-F8h]
  __int64 v90; // [rsp+28h] [rbp-F0h]
  __int64 v92; // [rsp+38h] [rbp-E0h]
  _DWORD *ptr; // [rsp+48h] [rbp-D0h]
  __int64 v94; // [rsp+50h] [rbp-C8h]
  void **v96; // [rsp+68h] [rbp-B0h]
  __int64 v97; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v98; // [rsp+78h] [rbp-A0h]
  unsigned __int64 v99; // [rsp+78h] [rbp-A0h]
  __int64 v100; // [rsp+80h] [rbp-98h]
  unsigned __int64 v101; // [rsp+88h] [rbp-90h]
  __int64 v102; // [rsp+90h] [rbp-88h]
  __int64 v103; // [rsp+98h] [rbp-80h]
  __int64 v105; // [rsp+A8h] [rbp-70h]
  __m128 v106; // [rsp+B0h] [rbp-68h]
  __m128 v107; // [rsp+D0h] [rbp-48h]

  result = 0;
  if ( jumpDistance <= 0 || jumpHeight <= 0 )
    return result;
  v11 = chf;
  v90 = *(int *)chf;
  v12 = (unsigned int)jumpDistance >> 1;
  v105 = jumpDistance;
  v94 = *((int *)chf + 1);
  v13 = -1;
  if ( is_mul_ok(4u, jumpDistance) )
    v13 = 4LL * jumpDistance;
  v14 = operator new[](v13);
  v15 = v12 + 1;
  if ( (unsigned int)v15 > 7 )
  {
    v16 = (unsigned int)v15 & 0xFFFFFFF8;
    v17 = _mm_shuffle_epi32(_mm_cvtsi32_si128(jumpHeight), 0);
    v18 = ((unsigned __int8)((unsigned __int64)(v16 - 8) >> 3) + 1) & 7;
    if ( (unsigned __int64)(v16 - 8) >= 0x38 )
    {
      v20 = v18 - (((unsigned __int64)(v16 - 8) >> 3) + 1);
      v19 = 0;
      do
      {
        *(__m128i *)&v14[v19] = v17;
        *(__m128i *)&v14[v19 + 4] = v17;
        *(__m128i *)&v14[v19 + 8] = v17;
        *(__m128i *)&v14[v19 + 12] = v17;
        *(__m128i *)&v14[v19 + 16] = v17;
        *(__m128i *)&v14[v19 + 20] = v17;
        *(__m128i *)&v14[v19 + 24] = v17;
        *(__m128i *)&v14[v19 + 28] = v17;
        *(__m128i *)&v14[v19 + 32] = v17;
        *(__m128i *)&v14[v19 + 36] = v17;
        *(__m128i *)&v14[v19 + 40] = v17;
        *(__m128i *)&v14[v19 + 44] = v17;
        *(__m128i *)&v14[v19 + 48] = v17;
        *(__m128i *)&v14[v19 + 52] = v17;
        *(__m128i *)&v14[v19 + 56] = v17;
        *(__m128i *)&v14[v19 + 60] = v17;
        v19 += 64;
        v20 += 8;
      }
      while ( v20 );
      if ( (((unsigned __int8)((unsigned __int64)(v16 - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_15:
        if ( v16 == v15 )
          goto LABEL_18;
        goto LABEL_16;
      }
    }
    else
    {
      v19 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v16 - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_15;
    }
    v21 = (__m128i *)&v14[v19 + 4];
    v22 = -v18;
    do
    {
      v21[-1] = v17;
      *v21 = v17;
      v21 += 2;
      ++v22;
    }
    while ( v22 );
    goto LABEL_15;
  }
  v16 = 0;
LABEL_16:
  v23 = (char *)&v14[v16];
  v24 = v15 - v16;
  v25 = 0;
  do
    *(_DWORD *)&v23[4 * v25++] = jumpHeight;
  while ( v24 != v25 );
LABEL_18:
  if ( (int)v15 < jumpDistance )
  {
    v26 = 0;
    v26.m128_f32[0] = (float)jumpHeight;
    v6.m128_f32[0] = (float)jumpDistance;
    v27 = v12 + 2;
    if ( (int)(v12 + 2) < jumpDistance )
      v27 = jumpDistance;
    v28 = v27 - 2 - v12;
    v29 = v28 + 1;
    if ( (unsigned __int64)(v28 + 1) > 3 )
    {
      v31 = ((_BYTE)v28 + 1) & 3;
      v32 = v29 - v31;
      v33 = _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v15), 0), (__m128i)xmmword_3E95D0);
      v30 = v32 + v15;
      v34 = _mm_shuffle_epi32(_mm_cvtsi32_si128(jumpDistance), 0);
      v35 = _mm_shuffle_ps(v6, v6, 0);
      v36 = _mm_shuffle_ps(v26, v26, 0);
      v37 = 0;
      si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E9690);
      do
      {
        *(__m128i *)&v14[v15 + v37] = _mm_cvttps_epi32(_mm_mul_ps(_mm_div_ps(_mm_cvtepi32_ps(_mm_sub_epi32(v34, v33)), v35), v36));
        v37 += 4;
        v33 = _mm_add_epi32(v33, (__m128i)si128);
      }
      while ( v32 != v37 );
      if ( !(_DWORD)v31 )
        goto LABEL_28;
    }
    else
    {
      v30 = v12 + 1;
    }
    v38 = jumpDistance - v30;
    do
      v14[v30++] = (int)(float)((float)((float)v38-- / v6.m128_f32[0]) * v26.m128_f32[0]);
    while ( (int)v30 < jumpDistance );
  }
LABEL_28:
  ptr = v14;
  v102 = v94 - borderSize;
  if ( (int)v102 > borderSize )
  {
    v97 = v90 - borderSize;
    v96 = (void **)((char *)v11 + 120);
    v88 = borderSize;
    v87 = v11;
    do
    {
      if ( (int)v97 > borderSize )
      {
        v103 = v90 * v88;
        v39 = 0;
        v39.m128_f32[0] = (float)(int)v88;
        v107 = v39;
        v40 = borderSize;
        do
        {
          v92 = v40;
          v41 = *(unsigned int *)(*((_QWORD *)v11 + 8) + 8 * (v40 + v103));
          v98 = v41 >> 24;
          if ( HIBYTE(*(_DWORD *)(*((_QWORD *)v11 + 8) + 8 * (v40 + v103))) )
          {
            v42 = v41 & 0xFFFFFF;
            v99 = v42 + v98;
            v43 = 0;
            v43.m128_f32[0] = (float)(int)v40;
            v106 = v43;
            do
            {
              if ( *(_BYTE *)(*((_QWORD *)v11 + 11) + v42) )
              {
                v100 = *((_QWORD *)v87 + 9);
                v44 = 0;
                v101 = v42;
                do
                {
                  if ( (((*(_DWORD *)(v100 + 8 * v42 + 4) & 0xFFFFFFu) >> (6 * v44)) & 0x3F) == 0x3F )
                  {
                    v47 = (int)dword_587430[v44];
                    LODWORD(v48) = v47 + v88;
                    if ( (int)v47 + (int)v88 < (int)v94 )
                    {
                      v49 = (int)dword_587420[v44];
                      LODWORD(v50) = v49 + v92;
                      if ( (int)v49 + (int)v92 < (int)v90 && (int)(v48 | v50) >= 0 )
                      {
                        v51 = *((_QWORD *)v87 + 8);
                        v52 = *((_QWORD *)v87 + 9);
                        v48 = (int)v48;
                        v50 = (int)v50;
                        v53 = 0;
                        v89 = v44;
                        do
                        {
                          v54 = v50 + v90 * v48;
                          v55 = *(unsigned int *)(v51 + 8 * v54);
                          if ( v55 >= 0x1000000 )
                          {
                            v56 = v55 >> 24;
                            if ( HIBYTE(*(_DWORD *)(v51 + 8 * v54)) )
                            {
                              v44 = v89;
                              v86 = *(unsigned __int16 *)(v100 + 8 * v101);
                              v57 = v86 + ptr[v53];
                              v58 = v57 + agentHeight;
                              v59 = v55 & 0xFFFFFF;
                              v60 = v59 + v56;
                              v61 = *(unsigned __int16 *)(v51 + 8 * v54 + 4);
                              while ( v58 >= v61 )
                              {
                                v62 = *(unsigned __int16 *)(v52 + 8 * v59);
                                if ( v57 < v62 )
                                  goto LABEL_77;
                                v61 = v62 + *(unsigned __int8 *)(v52 + 8 * v59 + 7);
                                if ( v58 < v61 )
                                {
                                  if ( !*(_BYTE *)(*((_QWORD *)v87 + 11) + v59) || v86 - v62 > maxDrop )
                                    break;
                                  v63 = 1;
                                  if ( v86 - v62 <= 0 )
                                  {
                                    v65 = v87;
                                  }
                                  else
                                  {
                                    v64 = v92 - v50;
                                    if ( (int)v92 - (int)v50 < 1 )
                                      v64 = v50 - v92;
                                    v44 = v89;
                                    v65 = v87;
                                    if ( v64 <= 1 )
                                    {
                                      v66 = v88 - v48;
                                      if ( (int)v88 - (int)v48 < 1 )
                                        v66 = v48 - v88;
                                      v44 = v89;
                                      v63 = v66 > 1;
                                    }
                                  }
                                  v39.m128_f32[0] = (float)v86;
                                  v67 = _mm_loadl_epi64((const __m128i *)((char *)v65 + 52));
                                  v68 = (__m128)*((unsigned int *)v65 + 9);
                                  si128.m128_f32[0] = (float)(int)v50;
                                  v69 = _mm_shuffle_ps(_mm_shuffle_ps(v39, v43, 0), v43, 226);
                                  v70 = _mm_shuffle_ps(v69, _mm_shuffle_ps(v107, v69, 48), 132);
                                  v71 = _mm_shuffle_ps(v70, _mm_shuffle_ps(si128, v70, 32), 36);
                                  si128 = 0;
                                  v39 = _mm_mul_ps(v71, (__m128)_mm_shuffle_epi32(v67, 4));
                                  si128.m128_f32[0] = (float)((float)(int)v48 * *(float *)v67.m128i_i32)
                                                    + v68.m128_f32[0];
                                  v72 = (float)((float)v62 * *(float *)_mm_shuffle_epi32(v67, 229).m128i_i32)
                                      + *((float *)v65 + 8);
                                  v73 = _mm_add_ps(
                                          _mm_movelh_ps(
                                            (__m128)*(unsigned __int64 *)((char *)v65 + 28),
                                            _mm_unpacklo_ps(v68, (__m128)*((unsigned int *)v65 + 7))),
                                          v39);
                                  v74 = (__m128 *)*((_QWORD *)v65 + 16);
                                  v75 = (__m128 *)*((_QWORD *)v65 + 17);
                                  if ( v74 == v75 )
                                  {
                                    v76 = *v96;
                                    v77 = (char *)v74 - (_BYTE *)*v96;
                                    v78 = 0x6DB6DB6DB6DB6DB7LL * (v77 >> 2);
                                    if ( (unsigned __int64)(v78 + 1) > 0x924924924924924LL )
                                    {
                                      std::__vector_base_common<true>::__throw_length_error(v96);
                                      v85 = v84;
                                      operator delete[](ptr);
                                      _Unwind_Resume(v85);
                                    }
                                    v79 = 0x6DB6DB6DB6DB6DB7LL * (((char *)v75 - v76) >> 2);
                                    v45 = 0x924924924924924LL;
                                    if ( v79 > 0x492492492492491LL )
                                      goto LABEL_72;
                                    v80 = 2 * v79;
                                    if ( v80 < v78 + 1 )
                                      v80 = v78 + 1;
                                    v45 = v80;
                                    if ( v80 )
                                    {
LABEL_72:
                                      v81 = v63;
                                      v46 = (char *)operator new(28 * v45);
                                      si128 = (__m128)si128.m128_u32[0];
                                      v63 = v81;
                                    }
                                    else
                                    {
                                      v45 = 0;
                                      v46 = 0;
                                    }
                                    v82 = (__m128 *)&v46[4 * (v77 >> 2)];
                                    v83 = &v46[28 * v45];
                                    *v82 = v73;
                                    v82[1].m128_f32[0] = v72;
                                    v82[1].m128_i32[1] = si128.m128_i32[0];
                                    v82[1].m128_i8[8] = v63;
                                    v82[1].m128_i8[9] = 0;
                                    if ( v77 > 0 )
                                      memcpy((char *)v82 + 28 * (v77 / -28), v76, v77);
                                    *((_QWORD *)v65 + 15) = (char *)v82 + 28 * (v77 / -28);
                                    *((_QWORD *)v65 + 16) = (char *)v82 + 28;
                                    *((_QWORD *)v65 + 17) = v83;
                                    v43 = v106;
                                    v44 = v89;
                                    if ( v76 )
                                    {
                                      operator delete(v76);
                                      v44 = v89;
                                      v43 = v106;
                                    }
                                  }
                                  else
                                  {
                                    *v74 = v73;
                                    v74[1].m128_f32[0] = v72;
                                    v74[1].m128_i32[1] = si128.m128_i32[0];
                                    v74[1].m128_i8[8] = v63;
                                    v74[1].m128_i8[9] = 0;
                                    *((_QWORD *)v65 + 16) += 28LL;
                                  }
                                  goto LABEL_77;
                                }
                                if ( ++v59 >= v60 )
                                  break;
                              }
                            }
                          }
                          v48 += v47;
                          if ( v48 >= v94 )
                            break;
                          v50 += v49;
                          if ( v50 >= v90 )
                            break;
                          if ( ++v53 >= v105 )
                            break;
                        }
                        while ( (int)(v48 | v50) >= 0 );
                      }
                    }
                  }
LABEL_77:
                  ++v44;
                  v42 = v101;
                }
                while ( v44 < 4 );
              }
              ++v42;
              v11 = v87;
            }
            while ( v42 < v99 );
          }
          v40 = v92 + 1;
        }
        while ( v92 + 1 < v97 );
      }
      ++v88;
    }
    while ( v88 < v102 );
  }
  operator delete[](ptr);
  return 1;
}


// Address: 0x1eefcc0 | Name: _Z27rcBuildOffMeshConnectionsV4R20rcCompactHeightfieldiiiii
// local variable allocation has failed, the output may be wrong!
bool __fastcall rcBuildOffMeshConnectionsV4(
        rcCompactHeightfield *chf,
        const int borderSize,
        const int agentHeight,
        const int jumpDistance,
        const int jumpHeight,
        const int maxDrop)
{
  __m128 v6; // xmm1
  bool v7; // bl
  rcCompactHeightfield *v8; // r12
  __m128 si128; // xmm0
  __int64 v10; // rax
  char v11; // cl
  int v12; // ecx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  int v17; // eax
  unsigned __int8 v18; // r15
  unsigned __int16 *v19; // rdx
  int v20; // r13d
  unsigned __int8 v21; // r9
  unsigned int v22; // r11d
  int v23; // ebp
  int v24; // r10d
  int v25; // edi
  char *v26; // rax
  __int64 v27; // rsi
  int v28; // eax
  int v29; // r12d
  int v30; // ebx
  int v31; // ecx
  _DWORD *v32; // r14
  unsigned __int64 v33; // rax
  __int64 v34; // r12
  unsigned __int64 v35; // rcx
  char v36; // r9
  int v37; // r8d
  int v38; // r10d
  signed __int64 v39; // r14
  unsigned __int64 v40; // rbp
  __int64 v41; // rsi
  unsigned __int64 v42; // rax
  char *v43; // rsi
  __m128 *v44; // rax
  int **v45; // r14
  int v46; // ebx
  size_t v47; // rdi
  char *v48; // rax
  __m128 v49; // xmm4
  int v50; // r11d
  signed int v51; // r8d
  int v52; // r9d
  __int64 v53; // rsi
  __int64 v54; // rdi
  __int64 v55; // rbp
  __int64 v56; // rbx
  __m128 *v57; // rbp
  __int64 v58; // rdi
  unsigned __int64 v59; // rcx
  __int64 v60; // rsi
  __int64 v61; // rdx
  __int64 v62; // rcx
  __m128i v63; // xmm2
  __m128i v64; // xmm3
  __m128 v65; // xmm5
  char *v66; // rax
  __int64 v67; // rdi
  __m128i v68; // xmm6
  int v69; // eax
  char *v70; // rcx
  int v71; // r15d
  int v72; // r8d
  int *v73; // r10
  __int64 v74; // rcx
  int v75; // r14d
  int v76; // esi
  __int64 v77; // rdx
  int v78; // eax
  unsigned __int64 v79; // rbp
  int v80; // r11d
  int v81; // r8d
  unsigned __int64 v82; // r9
  unsigned __int64 v83; // rbp
  int v84; // r13d
  __m128 v85; // xmm8
  void *v86; // rdi
  int v87; // r11d
  int v88; // ecx
  bool v89; // di
  int v90; // edi
  bool v91; // cc
  int v92; // edi
  __m128 v93; // xmm0
  __m128 v94; // xmm5
  __m128i v95; // xmm6
  float v96; // xmm2_4
  __m128 v97; // xmm3
  __m128 *v98; // rdx
  __m128 *v99; // rax
  _BYTE *v100; // r10
  __int64 v101; // r12
  unsigned __int64 v102; // rax
  __int64 v103; // rsi
  unsigned __int64 v104; // rax
  __int64 v105; // rbx
  _BYTE *v106; // rax
  __int64 v107; // rcx
  char *v108; // rbx
  __int64 v109; // r12
  void *v110; // rdi
  _BYTE *v111; // r12
  rcCompactHeightfield *v112; // rax
  int v113; // ebx
  __int64 v114; // rcx
  int v115; // eax
  unsigned int v116; // ebx
  int v117; // esi
  int v118; // edx
  unsigned int v119; // ebx
  int v120; // ebx
  int v121; // r15d
  bool v122; // bl
  __int64 v123; // rax
  int **v124; // rax
  int **v125; // rbp
  int *v126; // rdi
  int **v127; // rdi
  struct _Unwind_Exception *v129; // rax
  struct _Unwind_Exception *v130; // r14
  char *v131; // rbx
  _QWORD *v132; // rax
  char *v133; // rbp
  void *v134; // rdi
  void *v135; // rdi
  int v136; // [rsp+4h] [rbp-194h]
  int v137; // [rsp+4h] [rbp-194h]
  unsigned int v138; // [rsp+8h] [rbp-190h]
  int v139; // [rsp+8h] [rbp-190h]
  bool v140; // [rsp+8h] [rbp-190h]
  __int64 v141; // [rsp+8h] [rbp-190h]
  __int64 v142; // [rsp+10h] [rbp-188h]
  int v143; // [rsp+10h] [rbp-188h]
  int v144; // [rsp+18h] [rbp-180h]
  int v145; // [rsp+18h] [rbp-180h]
  void *v146; // [rsp+18h] [rbp-180h]
  char *v147; // [rsp+20h] [rbp-178h]
  int v150; // [rsp+30h] [rbp-168h]
  int *v151; // [rsp+30h] [rbp-168h]
  void *src; // [rsp+38h] [rbp-160h]
  void *srca; // [rsp+38h] [rbp-160h]
  unsigned __int64 v154; // [rsp+40h] [rbp-158h]
  __int64 v155; // [rsp+40h] [rbp-158h]
  _BYTE *v156; // [rsp+48h] [rbp-150h]
  __int64 v157; // [rsp+50h] [rbp-148h]
  char *v158; // [rsp+50h] [rbp-148h]
  int v159; // [rsp+50h] [rbp-148h]
  int v160; // [rsp+58h] [rbp-140h]
  __int64 v161; // [rsp+58h] [rbp-140h]
  int v162; // [rsp+60h] [rbp-138h]
  _DWORD *v163; // [rsp+60h] [rbp-138h]
  void *ptr[2]; // [rsp+70h] [rbp-128h] BYREF
  char *v165; // [rsp+80h] [rbp-118h]
  __int64 v166; // [rsp+90h] [rbp-108h]
  void *v167; // [rsp+98h] [rbp-100h]
  __int64 v168; // [rsp+A0h] [rbp-F8h]
  int v169; // [rsp+ACh] [rbp-ECh]
  void *v170[2]; // [rsp+B0h] [rbp-E8h] BYREF
  void *v171; // [rsp+C0h] [rbp-D8h]
  rcCompactHeightfield *v172; // [rsp+D0h] [rbp-C8h]
  unsigned __int16 *v173; // [rsp+D8h] [rbp-C0h]
  __int64 v174; // [rsp+E0h] [rbp-B8h]
  float v175; // [rsp+ECh] [rbp-ACh]
  __m128 v176; // [rsp+F0h] [rbp-A8h]
  void **v177; // [rsp+108h] [rbp-90h]
  __m128i v178; // [rsp+110h] [rbp-88h]
  int **v179; // [rsp+120h] [rbp-78h]
  int **v180; // [rsp+128h] [rbp-70h]
  void *v181; // [rsp+130h] [rbp-68h]
  size_t n; // [rsp+138h] [rbp-60h]
  int *v183; // [rsp+140h] [rbp-58h]
  __int64 v184; // [rsp+148h] [rbp-50h]
  __m128 v185; // [rsp+150h] [rbp-48h]

  v184 = *(_QWORD *)&agentHeight;
  LODWORD(v147) = borderSize;
  v7 = 0;
  if ( jumpDistance <= 0 || jumpHeight <= 0 )
    return v7;
  v8 = chf;
  v166 = *(_QWORD *)&jumpDistance;
  v156 = rcAlloc(*((int *)chf + 2), rcAllocHint::RC_ALLOC_TEMP);
  si128 = 0;
  *(_OWORD *)v170 = 0;
  v171 = 0;
  if ( *((int *)chf + 2) > 0 )
  {
    v10 = 0;
    do
    {
      if ( *(_BYTE *)(*((_QWORD *)chf + 11) + v10) )
        v11 = (((*(_DWORD *)(*((_QWORD *)chf + 9) + 8 * v10 + 4) & 0x3F) != 63)
             | (2 * ((*(_DWORD *)(*((_QWORD *)chf + 9) + 8 * v10 + 4) & 0xFC0) != 4032))
             | (4 * ((*(_DWORD *)(*((_QWORD *)chf + 9) + 8 * v10 + 4) & 0x3F000) != (_DWORD)&stru_3F000))
             | (8 * ((*(_DWORD *)(*((_QWORD *)chf + 9) + 8 * v10 + 4) & 0xFC0000) != (_DWORD)&loc_FC0000)))
            ^ 0xF;
      else
        v11 = 0;
      v156[v10++] = v11;
    }
    while ( v10 < *((int *)chf + 2) );
  }
  v176.m128_i32[0] = *((_DWORD *)chf + 1) - borderSize;
  v172 = chf;
  if ( v176.m128_i32[0] > borderSize )
  {
    v144 = *(_DWORD *)chf - borderSize;
    v136 = borderSize;
    do
    {
      v12 = (int)v147;
      if ( v144 > (int)v147 )
      {
        do
        {
          v150 = v12;
          v13 = *(unsigned int *)(*((_QWORD *)v8 + 8) + 8LL * (v12 + v136 * *(_DWORD *)v8));
          v14 = v13 >> 24;
          if ( (unsigned int)(v13 >> 24) )
          {
            v15 = v13 & 0xFFFFFF;
            v16 = v15 + v14;
            v174 = v16;
            do
            {
              if ( *(_BYTE *)(*((_QWORD *)v8 + 11) + v15) )
              {
                v17 = (unsigned __int8)v156[v15];
                if ( (v17 & 0xF) != 0 )
                {
                  si128 = 0;
                  *(_OWORD *)ptr = 0;
                  v165 = 0;
                  v18 = -1;
                  do
                    ++v18;
                  while ( !_bittest(&v17, v18) );
                  v19 = (unsigned __int16 *)(*((_QWORD *)v8 + 9) + 8 * v15);
                  v20 = 0;
                  v21 = v18;
                  v22 = v15;
                  v23 = v136;
                  v24 = v150;
                  v154 = v15;
                  while ( (unsigned int)++v20 <= 0x9C3F )
                  {
                    v27 = (int)v22;
                    v28 = (unsigned __int8)v156[v22];
                    v29 = v21;
                    v30 = 1 << v21;
                    if ( _bittest(&v28, v21) )
                    {
                      v31 = *v19;
                      v32 = ptr[1];
                      if ( ptr[1] == v165 )
                      {
                        LODWORD(v167) = *v19;
                        v37 = v24;
                        v38 = v23;
                        v142 = (int)v22;
                        v173 = v19;
                        v39 = (char *)ptr[1] - (char *)ptr[0];
                        v40 = 0xCCCCCCCCCCCCCCCDLL * (((char *)ptr[1] - (char *)ptr[0]) >> 2);
                        if ( v40 + 1 > 0xCCCCCCCCCCCCCCCLL )
                        {
                          std::__vector_base_common<true>::__throw_length_error(ptr);
LABEL_143:
                          std::__vector_base_common<true>::__throw_length_error(v177);
                          v130 = v129;
                          operator delete[](v147);
                          v131 = (char *)v170[0];
                          if ( v170[0] )
                          {
                            v132 = v170[1];
                            if ( v170[1] == v170[0] )
                            {
                              v135 = v170[0];
                            }
                            else
                            {
                              do
                              {
                                v133 = (char *)(v132 - 3);
                                v134 = (void *)*(v132 - 3);
                                if ( v134 )
                                {
                                  *(v132 - 2) = v134;
                                  operator delete(v134);
                                }
                                v132 = v133;
                              }
                              while ( v131 != v133 );
                              v135 = v170[0];
                            }
                            v170[1] = v131;
                            operator delete(v135);
                          }
                          rcFree(v156);
                          _Unwind_Resume(v130);
                        }
                        src = ptr[0];
                        v41 = 0xCCCCCCCCCCCCCCCLL;
                        LOBYTE(v168) = v21;
                        v162 = v38;
                        v160 = v37;
                        v138 = v22;
                        if ( 0xCCCCCCCCCCCCCCCDLL * ((v165 - (char *)ptr[0]) >> 2) > 0x666666666666665LL )
                          goto LABEL_31;
                        v42 = 0x999999999999999ALL * ((v165 - (char *)ptr[0]) >> 2);
                        if ( v42 < v40 + 1 )
                          v42 = v40 + 1;
                        v41 = v42;
                        if ( v42 )
                        {
LABEL_31:
                          v157 = v41;
                          v26 = (char *)operator new(20 * v41);
                          v15 = v154;
                          v21 = v168;
                          v25 = v162;
                          v24 = v160;
                          v22 = v138;
                        }
                        else
                        {
                          v25 = v38;
                          v24 = v37;
                          v157 = 0;
                          v26 = 0;
                          v15 = v154;
                        }
                        v43 = &v26[4 * (v39 >> 2)];
                        v158 = &v26[20 * v157];
                        *(_DWORD *)v43 = v24;
                        *((_DWORD *)v43 + 1) = (_DWORD)v167;
                        *((_DWORD *)v43 + 2) = v25;
                        *((_DWORD *)v43 + 3) = v29;
                        *((_DWORD *)v43 + 4) = v22;
                        v167 = v43 + 20;
                        if ( v39 > 0 )
                        {
                          memcpy(&v43[20 * (v39 / -20)], src, v39);
                          v22 = v138;
                          v24 = v160;
                          v25 = v162;
                          v21 = v168;
                          v15 = v154;
                        }
                        ptr[0] = &v43[20 * (v39 / -20)];
                        ptr[1] = v167;
                        v165 = v158;
                        v19 = v173;
                        v27 = v142;
                        if ( src )
                        {
                          operator delete(src);
                          v27 = v142;
                          v22 = v138;
                          v19 = v173;
                          v24 = v160;
                          v25 = v162;
                          v21 = v168;
                          v15 = v154;
                        }
                      }
                      else
                      {
                        *(_DWORD *)ptr[1] = v24;
                        v32[1] = v31;
                        v25 = v23;
                        v32[2] = v23;
                        v32[3] = v21;
                        v32[4] = v22;
                        ptr[1] = (char *)ptr[1] + 20;
                      }
                      v156[v27] &= ~(_BYTE)v30;
                      v36 = v21 + 1;
                      v35 = v22;
                      v23 = v25;
                    }
                    else
                    {
                      v33 = ((unsigned __int64)(*((_DWORD *)v19 + 1) & 0xFFFFFF) >> (6 * v21)) & 0x3F;
                      if ( (_DWORD)v33 == 63 )
                        break;
                      v34 = v21 & 3;
                      v24 += dword_587420[v34];
                      v23 += dword_587430[v34];
                      v35 = v33 + (*(_DWORD *)(*((_QWORD *)v172 + 8) + 8LL * (v24 + v23 * *(_DWORD *)v172)) & 0xFFFFFF);
                      v19 = (unsigned __int16 *)(*((_QWORD *)v172 + 9) + 8 * v35);
                      v36 = v21 + 3;
                      v22 = v33 + (*(_DWORD *)(*((_QWORD *)v172 + 8) + 8LL * (v24 + v23 * *(_DWORD *)v172)) & 0xFFFFFF);
                    }
                    v21 = v36 & 3;
                    if ( v35 == v15 && v21 == v18 )
                      break;
                  }
                  v44 = (__m128 *)v170[1];
                  if ( v170[1] >= v171 )
                  {
                    std::vector<std::vector<rcBorderSpan>>::__push_back_slow_path<std::vector<rcBorderSpan>>(
                      (std::vector<std::vector<rcBorderSpan>> *)v170,
                      (std::vector<rcBorderSpan> *)ptr);
                    v8 = v172;
                    v15 = v154;
                    if ( ptr[0] )
                    {
                      ptr[1] = ptr[0];
                      operator delete(ptr[0]);
                      v15 = v154;
                    }
                  }
                  else
                  {
                    v6 = 0;
                    *(_OWORD *)v170[1] = 0;
                    v44[1].m128_u64[0] = 0;
                    si128 = (__m128)_mm_load_si128((const __m128i *)ptr);
                    *v44 = si128;
                    v44[1].m128_u64[0] = (unsigned __int64)v165;
                    *(_OWORD *)ptr = 0;
                    v165 = 0;
                    v170[1] = (char *)v170[1] + 24;
                    v8 = v172;
                  }
                  v16 = v174;
                }
              }
              ++v15;
            }
            while ( v15 < v16 );
          }
          v12 = v150 + 1;
        }
        while ( v150 + 1 < v144 );
      }
      ++v136;
    }
    while ( v136 < v176.m128_i32[0] );
  }
  v45 = (int **)v170[0];
  v179 = (int **)v170[1];
  if ( v170[0] == v170[1] )
  {
    v7 = 0;
    if ( v170[0] )
      goto LABEL_133;
    goto LABEL_140;
  }
  v46 = v166;
  v174 = (int)v166;
  v47 = -1;
  if ( is_mul_ok(4u, (int)v166) )
    v47 = 4LL * (int)v166;
  v48 = (char *)operator new[](v47);
  v50 = v46 / 2;
  v51 = v46 / 2 + 1;
  v52 = jumpHeight;
  if ( v46 >= -1 )
  {
    if ( (unsigned int)v51 <= 7 )
    {
      v53 = 0;
      do
LABEL_64:
        *(_DWORD *)&v48[4 * v53++] = jumpHeight;
      while ( v51 != v53 );
      goto LABEL_65;
    }
    v53 = v51 & 0xFFFFFFF8;
    si128 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(jumpHeight), 0);
    v54 = ((unsigned __int8)((unsigned __int64)(v53 - 8) >> 3) + 1) & 7;
    if ( (unsigned __int64)(v53 - 8) >= 0x38 )
    {
      v56 = v54 - (((unsigned __int64)(v53 - 8) >> 3) + 1);
      v55 = 0;
      do
      {
        *(__m128 *)&v48[4 * v55] = si128;
        *(__m128 *)&v48[4 * v55 + 16] = si128;
        *(__m128 *)&v48[4 * v55 + 32] = si128;
        *(__m128 *)&v48[4 * v55 + 48] = si128;
        *(__m128 *)&v48[4 * v55 + 64] = si128;
        *(__m128 *)&v48[4 * v55 + 80] = si128;
        *(__m128 *)&v48[4 * v55 + 96] = si128;
        *(__m128 *)&v48[4 * v55 + 112] = si128;
        *(__m128 *)&v48[4 * v55 + 128] = si128;
        *(__m128 *)&v48[4 * v55 + 144] = si128;
        *(__m128 *)&v48[4 * v55 + 160] = si128;
        *(__m128 *)&v48[4 * v55 + 176] = si128;
        *(__m128 *)&v48[4 * v55 + 192] = si128;
        *(__m128 *)&v48[4 * v55 + 208] = si128;
        *(__m128 *)&v48[4 * v55 + 224] = si128;
        *(__m128 *)&v48[4 * v55 + 240] = si128;
        v55 += 64;
        v56 += 8;
      }
      while ( v56 );
      if ( (((unsigned __int8)((unsigned __int64)(v53 - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_63:
        if ( v53 == v51 )
          goto LABEL_65;
        goto LABEL_64;
      }
    }
    else
    {
      v55 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v53 - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_63;
    }
    v57 = (__m128 *)&v48[4 * v55 + 16];
    v58 = -v54;
    do
    {
      v57[-1] = si128;
      *v57 = si128;
      v57 += 2;
      ++v58;
    }
    while ( v58 );
    goto LABEL_63;
  }
LABEL_65:
  v147 = v48;
  if ( v51 < (int)v166 )
  {
    si128 = 0;
    si128.m128_f32[0] = (float)jumpHeight;
    v6 = 0;
    v6.m128_f32[0] = (float)(int)v166;
    v59 = (unsigned int)(v166 - 2 - v50) + 1LL;
    if ( v59 > 3 )
    {
      v61 = ((_BYTE)v166 - 2 - (_BYTE)v50 + 1) & 3;
      v62 = v59 - v61;
      v63 = _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v51), 0), (__m128i)xmmword_3E95D0);
      v60 = v62 + v51;
      v64 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v166), 0);
      v49 = _mm_shuffle_ps(v6, v6, 0);
      v65 = _mm_shuffle_ps(si128, si128, 0);
      v66 = &v48[4 * v51];
      v67 = 0;
      v68 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      do
      {
        *(__m128i *)&v66[4 * v67] = _mm_cvttps_epi32(_mm_mul_ps(_mm_div_ps(_mm_cvtepi32_ps(_mm_sub_epi32(v64, v63)), v49), v65));
        v67 += 4;
        v63 = _mm_add_epi32(v63, v68);
      }
      while ( v62 != v67 );
      if ( !(_DWORD)v61 )
        goto LABEL_73;
    }
    else
    {
      v60 = v51;
    }
    v69 = v166 - v60;
    v70 = &v147[4 * v60];
    do
    {
      *(_DWORD *)v70 = (int)(float)((float)((float)v69 / v6.m128_f32[0]) * si128.m128_f32[0]);
      v70 += 4;
      --v69;
    }
    while ( v69 );
  }
LABEL_73:
  v71 = *(_DWORD *)v8;
  v159 = *((_DWORD *)v8 + 1);
  v177 = (void **)((char *)v8 + 120);
  v72 = maxDrop;
  v137 = v71;
  do
  {
    v73 = *v45;
    v180 = v45;
    v183 = v45[1];
    if ( v73 != v183 )
    {
      while ( 1 )
      {
        v156[v73[4]] |= 0x10u;
        v74 = v73[3] & 3;
        v75 = v73[2] + dword_587430[v74];
        if ( v75 < v159 )
        {
          v76 = *v73 + dword_587420[v74];
          if ( v76 < v71 && (int)v166 > 0 && (v75 | v76) >= 0 )
            break;
        }
LABEL_130:
        v73 += 5;
        if ( v73 == v183 )
          goto LABEL_131;
      }
      LODWORD(v167) = 6 * dword_587440[v73[3]];
      v139 = -1;
      v161 = 0;
      v163 = 0;
      v145 = 0;
      v151 = v73;
      while ( 1 )
      {
        v77 = *((_QWORD *)v8 + 8);
        v78 = v76 + v71 * v75;
        v79 = *(unsigned int *)(v77 + 8LL * v78);
        v155 = v77;
        v173 = (unsigned __int16 *)v78;
        if ( v79 >= 0x1000000 )
        {
          v80 = v72;
          v81 = v52;
          v82 = v79 >> 24;
          if ( (unsigned int)(v79 >> 24) )
          {
            v168 = (unsigned int)(v73[1] + *(_DWORD *)&v147[4 * v161]);
            v83 = v79 & 0xFFFFFF;
            v84 = *(unsigned __int16 *)(v77 + 8LL * v78 + 4);
            v85 = 0;
            v85.m128_f32[0] = (float)v76 + 0.5;
            v86 = (void *)(v83 + v82);
            v52 = v81;
            v72 = v80;
            v87 = v168 + v184;
            v143 = v76;
            srca = v86;
            while ( 1 )
            {
              if ( v87 < v84 )
                goto LABEL_126;
              v114 = *((_QWORD *)v8 + 9);
              v115 = *(unsigned __int16 *)(v114 + 8 * v83);
              if ( (int)v168 < v115 )
                goto LABEL_130;
              v116 = *(_DWORD *)(v114 + 8 * v83 + 4);
              v84 = v115 + HIBYTE(v116);
              if ( v87 < v84 )
                break;
LABEL_123:
              if ( ++v83 >= (unsigned __int64)v86 )
                goto LABEL_126;
            }
            v117 = v73[1];
            v118 = v117 - v115;
            if ( v117 - v115 > v72 || !*(_BYTE *)(*((_QWORD *)v8 + 11) + v83) )
            {
              v76 = v143;
              goto LABEL_126;
            }
            v119 = (v116 & 0xFFFFFF) >> (char)v167;
            if ( v163 && (v120 = v119 & 0x3F, v120 != 63) && (v73 = v151, v120 + (*v163 & 0xFFFFFF) == v139) )
            {
              v139 = v83;
            }
            else
            {
              v121 = -(v117 != v115);
              if ( v118 > 0 )
                v121 = 1;
              v122 = v118 <= v52;
              if ( (v156[v83] & 0x10) != 0 && v118 <= v52 || v145 && v121 == v145 )
              {
                v139 = v83;
              }
              else
              {
                v88 = *v73;
                v89 = 1;
                if ( v118 > 0 )
                {
                  v90 = v88 - v143;
                  if ( v88 - v143 < 1 )
                    v90 = v143 - v88;
                  v91 = v90 <= 1;
                  v89 = 1;
                  v73 = v151;
                  if ( v91 )
                  {
                    v92 = v151[2] - v75;
                    if ( v92 < 1 )
                      v92 = v75 - v151[2];
                    v73 = v151;
                    v89 = v92 > 1;
                  }
                }
                si128.m128_f32[0] = (float)v88 + 0.5;
                v6.m128_f32[0] = (float)v117;
                v93 = _mm_unpacklo_ps(si128, v6);
                v95 = _mm_loadl_epi64((const __m128i *)((char *)v8 + 52));
                v6 = (__m128)_mm_shuffle_epi32(v95, 229);
                v94 = (__m128)*((unsigned int *)v8 + 9);
                v49.m128_f32[0] = (float)v73[2] + 0.5;
                v49 = _mm_unpacklo_ps(v49, v85);
                si128 = _mm_mul_ps(_mm_movelh_ps(v93, v49), (__m128)_mm_shuffle_epi32(v95, 4));
                *(float *)v95.m128i_i32 = (float)(*(float *)v95.m128i_i32 * (float)((float)v75 + 0.5)) + v94.m128_f32[0];
                v96 = (float)((float)v115 * v6.m128_f32[0]) + *((float *)v8 + 8);
                v97 = _mm_add_ps(
                        _mm_movelh_ps(
                          (__m128)*(unsigned __int64 *)((char *)v8 + 28),
                          _mm_unpacklo_ps(v94, (__m128)*((unsigned int *)v8 + 7))),
                        si128);
                v98 = (__m128 *)*((_QWORD *)v8 + 16);
                v99 = (__m128 *)*((_QWORD *)v8 + 17);
                if ( v98 == v99 )
                {
                  v100 = *v177;
                  n = (char *)v98 - (_BYTE *)*v177;
                  v101 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)n >> 2);
                  if ( (unsigned __int64)(v101 + 1) > 0x924924924924924LL )
                    goto LABEL_143;
                  v140 = v122;
                  v102 = 0x6DB6DB6DB6DB6DB7LL * (((char *)v99 - v100) >> 2);
                  v103 = 0x924924924924924LL;
                  v176 = v85;
                  v169 = v87;
                  if ( v102 > 0x492492492492491LL )
                    goto LABEL_98;
                  v104 = 2 * v102;
                  if ( v104 < v101 + 1 )
                    v104 = v101 + 1;
                  v103 = v104;
                  if ( v104 )
                  {
LABEL_98:
                    v185 = v97;
                    v175 = v96;
                    v181 = v100;
                    v178 = v95;
                    v105 = v103;
                    v106 = operator new(28 * v103);
                    v72 = maxDrop;
                    v52 = jumpHeight;
                    v87 = v169;
                    v85 = v176;
                    v95.m128i_i32[0] = v178.m128i_i32[0];
                    v100 = v181;
                    v96 = v175;
                    v97 = v185;
                  }
                  else
                  {
                    v105 = 0;
                    v106 = 0;
                  }
                  v107 = 28 * v101;
                  v178.m128i_i64[0] = (__int64)&v106[28 * v101];
                  v108 = &v106[28 * v105];
                  *(__m128 *)&v106[v107] = v97;
                  *(float *)&v106[v107 + 16] = v96;
                  *(_DWORD *)&v106[v107 + 20] = v95.m128i_i32[0];
                  v106[v107 + 24] = v89;
                  v106[v107 + 25] = v140;
                  v109 = (__int64)&v106[28 * v101 + 28];
                  v110 = (void *)(v178.m128i_i64[0] + 28 * ((__int64)n / -28));
                  if ( (__int64)n > 0 )
                  {
                    v141 = v109;
                    v111 = v100;
                    v146 = (void *)(v178.m128i_i64[0] + 28 * ((__int64)n / -28));
                    memcpy(v110, v100, n);
                    v110 = v146;
                    v100 = v111;
                    v109 = v141;
                    v85 = v176;
                    v87 = v169;
                    v52 = jumpHeight;
                    v72 = maxDrop;
                  }
                  v112 = v172;
                  *((_QWORD *)v172 + 15) = v110;
                  *((_QWORD *)v112 + 16) = v109;
                  v8 = v112;
                  *((_QWORD *)v112 + 17) = v108;
                  if ( v100 )
                  {
                    v113 = v87;
                    operator delete(v100);
                    v85 = v176;
                    v87 = v113;
                    v52 = jumpHeight;
                    v72 = maxDrop;
                  }
                  v139 = v83;
                  v145 = v121;
                  v71 = v137;
                  v73 = v151;
                  goto LABEL_122;
                }
                *v98 = v97;
                v98[1].m128_f32[0] = v96;
                v98[1].m128_i32[1] = v95.m128i_i32[0];
                v98[1].m128_i8[8] = v89;
                v98[1].m128_i8[9] = v122;
                *((_QWORD *)v8 + 16) += 28LL;
                v139 = v83;
                v145 = v121;
              }
              v71 = v137;
            }
LABEL_122:
            v76 = v143;
            v86 = srca;
            goto LABEL_123;
          }
          v52 = v81;
          v72 = v80;
        }
LABEL_126:
        v123 = v73[3] & 3;
        v75 += dword_587430[v123];
        if ( v75 < v159 )
        {
          v76 += dword_587420[v123];
          if ( v76 < v71 && ++v161 < v174 )
          {
            v163 = (_DWORD *)(v155 + 8LL * (_QWORD)v173);
            if ( (v75 | v76) >= 0 )
              continue;
          }
        }
        goto LABEL_130;
      }
    }
LABEL_131:
    v45 = v180 + 3;
  }
  while ( v180 + 3 != v179 );
  operator delete[](v147);
  v7 = 1;
  v45 = (int **)v170[0];
  if ( v170[0] )
  {
LABEL_133:
    v124 = (int **)v170[1];
    if ( v170[1] == v45 )
    {
      v127 = v45;
    }
    else
    {
      do
      {
        v125 = v124 - 3;
        v126 = *(v124 - 3);
        if ( v126 )
        {
          *(v124 - 2) = v126;
          operator delete(v126);
        }
        v124 = v125;
      }
      while ( v45 != v125 );
      v127 = (int **)v170[0];
    }
    v170[1] = v45;
    operator delete(v127);
  }
LABEL_140:
  rcFree(v156);
  return v7;
}


// Address: 0x1ef0d50 | Name: _Z26rcMedianFilterWalkableAreaP9rcContextR20rcCompactHeightfield
bool __fastcall rcMedianFilterWalkableArea(rcContext *ctx, rcCompactHeightfield *chf)
{
  _BYTE *v3; // rax
  _BYTE *v4; // r12
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // r11
  unsigned __int8 v9; // r9
  __int64 v10; // rdi
  unsigned __int8 v11; // r8
  unsigned __int8 v12; // si
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbp
  unsigned __int8 v16; // dl
  __int64 v17; // rdx
  unsigned __int8 v18; // r10
  __int64 v19; // rdx
  unsigned __int8 v20; // r13
  _BYTE *v21; // rbx
  __int64 v22; // r12
  __int64 v23; // rbp
  unsigned __int8 v24; // dl
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rbp
  unsigned __int8 v29; // bl
  __int64 v30; // rbx
  __int64 v31; // rbp
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rdi
  unsigned __int8 *v35; // rdx
  __int64 v36; // rcx
  unsigned __int8 v37; // cl
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int8 v40; // cl
  __int64 v41; // rdx
  unsigned __int8 v42; // cl
  __int64 v43; // rdx
  unsigned __int8 v44; // cl
  __int64 v45; // rdx
  __int64 v46; // rcx
  bool v47; // bl
  __int64 v50; // [rsp+8h] [rbp-D0h]
  __int64 i; // [rsp+10h] [rbp-C8h]
  __int64 v52; // [rsp+18h] [rbp-C0h]
  __int64 v53; // [rsp+20h] [rbp-B8h]
  __int64 v54; // [rsp+28h] [rbp-B0h]
  unsigned __int64 v55; // [rsp+30h] [rbp-A8h]
  unsigned __int64 v56; // [rsp+30h] [rbp-A8h]
  __int64 v57; // [rsp+38h] [rbp-A0h]
  __int64 v58; // [rsp+40h] [rbp-98h]
  __int64 v59; // [rsp+50h] [rbp-88h]
  __int64 v60; // [rsp+58h] [rbp-80h]
  __int64 v61; // [rsp+60h] [rbp-78h]
  __int64 v62; // [rsp+68h] [rbp-70h]
  unsigned __int8 v63; // [rsp+97h] [rbp-41h] BYREF
  unsigned __int8 v64; // [rsp+98h] [rbp-40h] BYREF
  unsigned __int8 v65; // [rsp+99h] [rbp-3Fh]
  unsigned __int8 v66; // [rsp+9Ah] [rbp-3Eh]
  unsigned __int8 v67; // [rsp+9Bh] [rbp-3Dh]
  unsigned __int8 v68; // [rsp+9Ch] [rbp-3Ch]
  unsigned __int8 v69; // [rsp+9Dh] [rbp-3Bh]
  unsigned __int8 v70; // [rsp+9Eh] [rbp-3Ah]
  unsigned __int8 v71; // [rsp+9Fh] [rbp-39h]
  unsigned __int64 v72; // [rsp+A0h] [rbp-38h]

  v72 = __readfsqword(0x28u);
  v50 = *(int *)chf;
  v52 = *((unsigned int *)chf + 1);
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 9);
  v3 = rcAlloc(*((int *)chf + 2), rcAllocHint::RC_ALLOC_TEMP);
  v4 = v3;
  if ( v3 )
  {
    memset(v3, 255, *((int *)chf + 2));
    if ( (int)v52 > 0 )
    {
      for ( i = 0; i != v52; ++i )
      {
        if ( (int)v50 > 0 )
        {
          v53 = v50 * i;
          v58 = v50 * (i + 1);
          v57 = v50 * (i - 1);
          v5 = 0;
          do
          {
            v54 = v5;
            v6 = *(unsigned int *)(*((_QWORD *)chf + 8) + 8 * (v5 + v53));
            v55 = v6 >> 24;
            if ( (unsigned int)(v6 >> 24) )
            {
              v7 = v6 & 0xFFFFFF;
              v56 = v7 + v55;
              do
              {
                v8 = *((_QWORD *)chf + 11);
                v9 = *(_BYTE *)(v8 + v7);
                if ( v9 )
                {
                  v10 = *((_QWORD *)chf + 9);
                  v63 = *(_BYTE *)(v8 + v7);
                  v11 = *(_BYTE *)(v8 + v7);
                  v64 = v11;
                  v65 = v11;
                  v66 = v11;
                  v67 = v11;
                  v68 = v11;
                  v69 = v11;
                  v12 = *(_BYTE *)(v8 + v7);
                  v70 = v12;
                  v71 = v12;
                  v13 = *(_DWORD *)(v10 + 8 * v7 + 4) & 0x3F;
                  if ( (_DWORD)v13 == 63 )
                    goto LABEL_17;
                  v14 = *((_QWORD *)chf + 8);
                  v15 = v13 + (*(_DWORD *)(v14 + 8 * (v53 + v54 - 1)) & 0xFFFFFF);
                  v16 = *(_BYTE *)(v8 + v15);
                  if ( v16 )
                  {
                    v63 = *(_BYTE *)(v8 + v15);
                    v9 = v16;
                  }
                  v17 = (*(_DWORD *)(v10 + 8 * v15 + 4) >> 6) & 0x3F;
                  if ( (_DWORD)v17 == 63
                    || (v62 = v58 + v54 - 1, (v18 = *(_BYTE *)(v8 + v17 + (*(_DWORD *)(v14 + 8 * v62) & 0xFFFFFF))) == 0) )
                  {
LABEL_17:
                    v18 = v11;
                  }
                  else
                  {
                    v64 = *(_BYTE *)(v8 + v17 + (*(_DWORD *)(v14 + 8 * v62) & 0xFFFFFF));
                  }
                  v19 = (*(_DWORD *)(v10 + 8 * v7 + 4) >> 6) & 0x3F;
                  v20 = v11;
                  if ( (_DWORD)v19 != 63 )
                  {
                    v21 = v4;
                    v22 = *((_QWORD *)chf + 8);
                    v23 = v19 + (*(_DWORD *)(v22 + 8 * (v58 + v54)) & 0xFFFFFF);
                    v24 = *(_BYTE *)(v8 + v23);
                    v20 = v11;
                    if ( v24 )
                    {
                      v65 = *(_BYTE *)(v8 + v23);
                      v20 = v24;
                    }
                    v25 = (*(_DWORD *)(v10 + 8 * v23 + 4) >> 12) & 0x3F;
                    if ( (_DWORD)v25 != 63 )
                    {
                      v61 = v58 + v54 + 1;
                      if ( *(_BYTE *)(v8 + v25 + (*(_DWORD *)(v22 + 8 * v61) & 0xFFFFFF)) )
                        v66 = *(_BYTE *)(v8 + v25 + (*(_DWORD *)(v22 + 8 * v61) & 0xFFFFFF));
                    }
                    v4 = v21;
                  }
                  v26 = (*(_DWORD *)(v10 + 8 * v7 + 4) >> 12) & 0x3F;
                  if ( (_DWORD)v26 != 63 )
                  {
                    v27 = *((_QWORD *)chf + 8);
                    v28 = v26 + (*(_DWORD *)(v27 + 8 * (v53 + v54 + 1)) & 0xFFFFFF);
                    v29 = *(_BYTE *)(v8 + v28);
                    if ( v29 )
                    {
                      v67 = *(_BYTE *)(v8 + v28);
                      v11 = v29;
                    }
                    v30 = (*(_DWORD *)(v10 + 8 * v28 + 4) >> 18) & 0x3F;
                    if ( (_DWORD)v30 != 63 )
                    {
                      v60 = v57 + v54 + 1;
                      if ( *(_BYTE *)(v8 + v30 + (*(_DWORD *)(v27 + 8 * v60) & 0xFFFFFF)) )
                        v68 = *(_BYTE *)(v8 + v30 + (*(_DWORD *)(v27 + 8 * v60) & 0xFFFFFF));
                    }
                  }
                  v31 = (*(_DWORD *)(v10 + 8 * v7 + 4) >> 18) & 0x3F;
                  if ( (_DWORD)v31 != 63 )
                  {
                    v32 = *((_QWORD *)chf + 8);
                    v33 = v31 + (*(_DWORD *)(v32 + 8 * (v57 + v54)) & 0xFFFFFF);
                    if ( *(_BYTE *)(v8 + v33) )
                      v69 = *(_BYTE *)(v8 + v33);
                    v34 = *(_DWORD *)(v10 + 8 * v33 + 4) & 0x3F;
                    if ( (_DWORD)v34 != 63 )
                    {
                      v59 = v54 + v57 - 1;
                      if ( *(_BYTE *)(v8 + v34 + (*(_DWORD *)(v32 + 8 * v59) & 0xFFFFFF)) )
                        v70 = *(_BYTE *)(v8 + v34 + (*(_DWORD *)(v32 + 8 * v59) & 0xFFFFFF));
                    }
                  }
                  v35 = &v64;
                  if ( v9 > v18 )
                  {
                    v64 = v9;
                    v35 = &v63;
                  }
                  *v35 = v18;
                  if ( v64 <= v20 )
                  {
                    v36 = 2;
                  }
                  else
                  {
                    v65 = v64;
                    if ( v63 <= v20 )
                    {
                      v36 = 1;
                    }
                    else
                    {
                      v64 = v63;
                      v36 = 0;
                    }
                  }
                  *(&v63 + v36) = v20;
                  v37 = v66;
                  if ( v65 <= v66 )
                  {
                    v38 = 3;
                  }
                  else
                  {
                    v66 = v65;
                    if ( v64 <= v37 )
                    {
                      v38 = 2;
                    }
                    else
                    {
                      v65 = v64;
                      if ( v63 <= v37 )
                      {
                        v38 = 1;
                      }
                      else
                      {
                        v64 = v63;
                        v38 = 0;
                      }
                    }
                  }
                  *(&v63 + v38) = v37;
                  if ( v66 <= v11 )
                  {
                    v39 = 4;
                  }
                  else
                  {
                    v67 = v66;
                    if ( v65 <= v11 )
                    {
                      v39 = 3;
                    }
                    else
                    {
                      v66 = v65;
                      if ( v64 <= v11 )
                      {
                        v39 = 2;
                      }
                      else
                      {
                        v65 = v64;
                        if ( v63 <= v11 )
                        {
                          v39 = 1;
                        }
                        else
                        {
                          v64 = v63;
                          v39 = 0;
                        }
                      }
                    }
                  }
                  *(&v63 + v39) = v11;
                  v40 = v68;
                  if ( v67 <= v68 )
                  {
                    v41 = 5;
                  }
                  else
                  {
                    v68 = v67;
                    if ( v66 <= v40 )
                    {
                      v41 = 4;
                    }
                    else
                    {
                      v67 = v66;
                      if ( v65 <= v40 )
                      {
                        v41 = 3;
                      }
                      else
                      {
                        v66 = v65;
                        if ( v64 <= v40 )
                        {
                          v41 = 2;
                        }
                        else
                        {
                          v65 = v64;
                          if ( v63 <= v40 )
                          {
                            v41 = 1;
                          }
                          else
                          {
                            v64 = v63;
                            v41 = 0;
                          }
                        }
                      }
                    }
                  }
                  *(&v63 + v41) = v40;
                  v42 = v69;
                  if ( v68 <= v69 )
                  {
                    v43 = 6;
                  }
                  else
                  {
                    v69 = v68;
                    if ( v67 <= v42 )
                    {
                      v43 = 5;
                    }
                    else
                    {
                      v68 = v67;
                      if ( v66 <= v42 )
                      {
                        v43 = 4;
                      }
                      else
                      {
                        v67 = v66;
                        if ( v65 <= v42 )
                        {
                          v43 = 3;
                        }
                        else
                        {
                          v66 = v65;
                          if ( v64 <= v42 )
                          {
                            v43 = 2;
                          }
                          else
                          {
                            v65 = v64;
                            if ( v63 <= v42 )
                            {
                              v43 = 1;
                            }
                            else
                            {
                              v64 = v63;
                              v43 = 0;
                            }
                          }
                        }
                      }
                    }
                  }
                  *(&v63 + v43) = v42;
                  v44 = v70;
                  if ( v69 <= v70 )
                  {
                    v45 = 7;
                  }
                  else
                  {
                    v70 = v69;
                    if ( v68 <= v44 )
                    {
                      v45 = 6;
                    }
                    else
                    {
                      v69 = v68;
                      if ( v67 <= v44 )
                      {
                        v45 = 5;
                      }
                      else
                      {
                        v68 = v67;
                        if ( v66 <= v44 )
                        {
                          v45 = 4;
                        }
                        else
                        {
                          v67 = v66;
                          if ( v65 <= v44 )
                          {
                            v45 = 3;
                          }
                          else
                          {
                            v66 = v65;
                            if ( v64 <= v44 )
                            {
                              v45 = 2;
                            }
                            else
                            {
                              v65 = v64;
                              if ( v63 <= v44 )
                              {
                                v45 = 1;
                              }
                              else
                              {
                                v64 = v63;
                                v45 = 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  *(&v63 + v45) = v44;
                  if ( v70 <= v12 )
                  {
                    v46 = 8;
                  }
                  else
                  {
                    v71 = v70;
                    if ( v69 <= v12 )
                    {
                      v46 = 7;
                    }
                    else
                    {
                      v70 = v69;
                      if ( v68 <= v12 )
                      {
                        v46 = 6;
                      }
                      else
                      {
                        v69 = v68;
                        if ( v67 <= v12 )
                        {
                          v46 = 5;
                        }
                        else
                        {
                          v68 = v67;
                          if ( v66 <= v12 )
                          {
                            v46 = 4;
                          }
                          else
                          {
                            v67 = v66;
                            if ( v65 <= v12 )
                            {
                              v46 = 3;
                            }
                            else
                            {
                              v66 = v65;
                              if ( v64 <= v12 )
                              {
                                v46 = 2;
                              }
                              else
                              {
                                v65 = v64;
                                if ( v63 <= v12 )
                                {
                                  v46 = 1;
                                }
                                else
                                {
                                  v64 = v63;
                                  v46 = 0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  *(&v63 + v46) = v12;
                  v4[v7] = v67;
                }
                else
                {
                  v4[v7] = 0;
                }
                ++v7;
              }
              while ( v7 < v56 );
            }
            v5 = v54 + 1;
          }
          while ( v54 + 1 != (unsigned int)v50 );
        }
      }
    }
    memcpy(*((void **)chf + 11), v4, *((int *)chf + 2));
    v47 = 1;
    rcFree(v4);
  }
  else
  {
    v47 = 0;
    rcContext::log(
      ctx,
      rcLogCategory::RC_LOG_ERROR,
      "medianFilterWalkableArea: Out of memory 'areas' (%d).",
      *((_DWORD *)chf + 2));
  }
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 9);
  return v47;
}


// Address: 0x1ef16c0 | Name: _Z13rcMarkBoxAreaP9rcContextPKfS2_hR20rcCompactHeightfield
void __fastcall rcMarkBoxArea(
        rcContext *ctx,
        const float *bmin,
        const float *bmax,
        unsigned __int8 areaId,
        rcCompactHeightfield *chf)
{
  float v10; // xmm1_4
  float v11; // xmm0_4
  int v12; // eax
  float v13; // xmm2_4
  int v14; // esi
  int v15; // r9d
  int v16; // ecx
  int v17; // edi
  int v18; // edx
  int v19; // r11d
  int v20; // r10d
  int v21; // r8d
  float v22; // xmm1_4
  float v23; // xmm2_4
  int v24; // edi
  int v25; // esi
  int v26; // eax
  unsigned int v27; // edx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  int v31; // ebp
  __int64 v32; // rbp
  bool v33; // cc

  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 14);
  v10 = *((float *)chf + 7);
  v11 = *((float *)chf + 13);
  v12 = (int)(float)((float)(*bmax - v10) / v11);
  if ( v12 >= 0 )
  {
    v13 = *((float *)chf + 9);
    v14 = (int)(float)((float)(bmax[2] - v13) / v11);
    if ( v14 >= 0 )
    {
      v15 = (int)(float)((float)(*bmin - v10) / v11);
      v16 = *(_DWORD *)chf;
      if ( *(_DWORD *)chf > v15 )
      {
        v17 = (int)(float)((float)(bmin[2] - v13) / v11);
        v18 = *((_DWORD *)chf + 1);
        if ( v18 > v17 )
        {
          v19 = 0;
          if ( v15 < 0 )
            v15 = 0;
          v20 = v16 - 1;
          if ( v16 > v12 )
            v20 = (int)(float)((float)(*bmax - v10) / v11);
          if ( v17 >= 0 )
            v19 = (int)(float)((float)(bmin[2] - v13) / v11);
          v21 = v18 - 1;
          if ( v18 > v14 )
            v21 = (int)(float)((float)(bmax[2] - v13) / v11);
          if ( v19 <= v21 )
          {
            v22 = *((float *)chf + 8);
            v23 = *((float *)chf + 14);
            v24 = (int)(float)((float)(bmin[1] - v22) / v23);
            v25 = (int)(float)((float)(bmax[1] - v22) / v23);
            do
            {
              v26 = v15;
              if ( v15 <= v20 )
              {
                do
                {
                  v27 = *(_DWORD *)(*((_QWORD *)chf + 8) + 8LL * (v26 + v19 * *(_DWORD *)chf));
                  v28 = (unsigned __int64)v27 >> 24;
                  if ( (_DWORD)v28 )
                  {
                    v29 = v27 & 0xFFFFFF;
                    v30 = v29 + v28;
                    do
                    {
                      v31 = *(unsigned __int16 *)(*((_QWORD *)chf + 9) + 8 * v29);
                      if ( v31 >= v24 && v31 <= v25 )
                      {
                        v32 = *((_QWORD *)chf + 11);
                        if ( *(_BYTE *)(v32 + v29) )
                          *(_BYTE *)(v32 + v29) = areaId;
                      }
                      ++v29;
                    }
                    while ( v29 < v30 );
                  }
                  v33 = v26++ < v20;
                }
                while ( v33 );
              }
              v33 = v19++ < v21;
            }
            while ( v33 );
          }
        }
      }
    }
  }
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 14);
}


// Address: 0x1ef1880 | Name: _Z20rcMarkConvexPolyAreaP9rcContextPKfiffhR20rcCompactHeightfield
void __fastcall rcMarkConvexPolyArea(
        rcContext *ctx,
        float *verts,
        unsigned int nverts,
        const float hmin,
        const float hmax,
        __int64 areaId,
        rcCompactHeightfield *chf)
{
  __int64 v8; // r15
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rax
  float v14; // edi
  __int64 v15; // rdx
  __m128i v16; // xmm0
  float v17; // xmm1_4
  float v18; // xmm2_4
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __m128i v21; // xmm0
  float v22; // xmm1_4
  float v23; // xmm0_4
  int v24; // eax
  int v25; // edi
  int v26; // r9d
  __int64 v27; // rsi
  int v28; // eax
  float v29; // xmm0_4
  float v30; // xmm1_4
  int v31; // edi
  __int64 v32; // rsi
  int v33; // ebx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  __int64 v36; // r14
  int v37; // ecx
  __int64 v38; // rdi
  float v39; // xmm1_4
  float v40; // xmm4_4
  float v41; // xmm1_4
  __int64 v42; // r15
  int v43; // r10d
  _BOOL4 v44; // r11d
  float v45; // xmm5_4
  __int64 v46; // rcx
  float v47; // xmm6_4
  bool v48; // cc
  int v50; // [rsp+0h] [rbp-68h]
  unsigned int v52; // [rsp+4h] [rbp-64h]
  int v53; // [rsp+8h] [rbp-60h]
  int v54; // [rsp+Ch] [rbp-5Ch]
  __int64 v55; // [rsp+10h] [rbp-58h]
  int v56; // [rsp+1Ch] [rbp-4Ch]
  char v57; // [rsp+20h] [rbp-48h]
  int v58; // [rsp+24h] [rbp-44h]
  int v59; // [rsp+28h] [rbp-40h]

  v57 = areaId;
  v8 = nverts;
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 16);
  v10 = *(unsigned int *)verts;
  v11 = *((unsigned int *)verts + 2);
  if ( (int)v8 < 2 )
  {
    v15 = (unsigned int)v11;
    v14 = *verts;
  }
  else
  {
    v12 = (unsigned int)v8 - 1LL;
    v13 = 3;
    v14 = *(float *)&v10;
    LODWORD(v15) = v11;
    do
    {
      areaId = (unsigned int)v13;
      v16 = _mm_cvtsi32_si128(v10);
      v17 = verts[(unsigned int)v13];
      v18 = verts[(unsigned int)v13 + 2];
      *(float *)v16.m128i_i32 = fminf(*(float *)v16.m128i_i32, v17);
      v10 = (unsigned int)_mm_cvtsi128_si32(v16);
      v19 = _mm_cvtsi32_si128(v11);
      *(float *)v19.m128i_i32 = fminf(*(float *)v19.m128i_i32, v18);
      v11 = (unsigned int)_mm_cvtsi128_si32(v19);
      v20 = _mm_cvtsi32_si128(LODWORD(v14));
      *(float *)v20.m128i_i32 = fmaxf(*(float *)v20.m128i_i32, v17);
      v14 = COERCE_FLOAT(_mm_cvtsi128_si32(v20));
      v21 = _mm_cvtsi32_si128(v15);
      *(float *)v21.m128i_i32 = fmaxf(*(float *)v21.m128i_i32, v18);
      v15 = (unsigned int)_mm_cvtsi128_si32(v21);
      v13 += 3;
      --v12;
    }
    while ( v12 );
  }
  v22 = *((float *)chf + 7);
  v23 = *((float *)chf + 13);
  v24 = (int)(float)((float)(v14 - v22) / v23);
  if ( v24 >= 0 )
  {
    v15 = (unsigned int)(int)(float)((float)(*(float *)&v15 - *((float *)chf + 9)) / v23);
    if ( (int)v15 >= 0 )
    {
      areaId = *(unsigned int *)chf;
      if ( (int)areaId > (int)(float)((float)(*(float *)&v10 - v22) / v23) )
      {
        v25 = (int)(float)((float)(*(float *)&v11 - *((float *)chf + 9)) / v23);
        v11 = *((unsigned int *)chf + 1);
        if ( (int)v11 > v25 )
        {
          v26 = (int)(float)((float)(*(float *)&v10 - v22) / v23);
          v27 = 0;
          if ( v26 < 0 )
            v26 = 0;
          v53 = v26;
          v10 = (unsigned int)(areaId - 1);
          if ( (int)areaId > v24 )
            v10 = (unsigned int)v24;
          v54 = v10;
          if ( v25 >= 0 )
            v27 = (unsigned int)v25;
          v28 = v11 - 1;
          if ( (int)v11 > (int)v15 )
            v28 = v15;
          v55 = v27;
          v56 = v28;
          if ( (int)v27 <= v28 )
          {
            v29 = *((float *)chf + 8);
            v30 = *((float *)chf + 14);
            v15 = (unsigned int)(int)(float)((float)(hmin - v29) / v30);
            v31 = (int)(float)((float)(hmax - v29) / v30);
            v58 = v8 - 1;
            v32 = (unsigned int)v8;
            v52 = (int)(float)((float)(hmin - v29) / v30);
            v50 = v31;
            do
            {
              if ( v53 <= v54 )
              {
                v33 = v53;
                do
                {
                  v59 = v33;
                  v34 = *(unsigned int *)(*((_QWORD *)chf + 8) + 8LL * (v33 + (int)v55 * *(_DWORD *)chf));
                  v11 = v34 >> 24;
                  if ( HIBYTE(*(_DWORD *)(*((_QWORD *)chf + 8) + 8LL * (v33 + (int)v55 * *(_DWORD *)chf))) )
                  {
                    v35 = v34 & 0xFFFFFF;
                    v11 += v35;
                    do
                    {
                      v36 = *((_QWORD *)chf + 11);
                      if ( *(_BYTE *)(v36 + v35) )
                      {
                        v37 = *(unsigned __int16 *)(*((_QWORD *)chf + 9) + 8 * v35);
                        if ( v37 >= (int)v15 && v37 <= v31 && (int)v8 > 0 )
                        {
                          v38 = v8;
                          v39 = *((float *)chf + 13);
                          v40 = (float)((float)((float)v33 + 0.5) * v39) + *((float *)chf + 7);
                          v41 = (float)(v39 * (float)((float)(int)v55 + 0.5)) + *((float *)chf + 9);
                          v10 = 0;
                          v42 = 0;
                          v43 = v58;
                          v44 = 0;
                          do
                          {
                            v45 = verts[(unsigned int)v10 + 2];
                            v46 = 3 * v43;
                            v47 = verts[v46 + 2];
                            if ( v45 > v41 != v47 > v41
                              && (float)((float)((float)((float)(v41 - v45)
                                                       * (float)(verts[v46] - verts[(unsigned int)v10]))
                                               / (float)(v47 - v45))
                                       + verts[(unsigned int)v10]) > v40 )
                            {
                              v44 = !v44;
                            }
                            v43 = v42;
                            v10 += 3;
                            ++v42;
                          }
                          while ( v32 != v42 );
                          v8 = v38;
                          v15 = v52;
                          v31 = v50;
                          if ( v44 )
                            *(_BYTE *)(v36 + v35) = v57;
                        }
                      }
                      ++v35;
                    }
                    while ( v35 < v11 );
                  }
                  ++v33;
                }
                while ( v59 < v54 );
              }
              areaId = v55;
              v48 = (int)v55 < v56;
              v55 = (unsigned int)(v55 + 1);
            }
            while ( v48 );
          }
        }
      }
    }
  }
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64, __int64, __int64, unsigned __int64, __int64))ctx->_vptr$rcContext + 6))(
      ctx,
      16,
      v15,
      areaId,
      v11,
      v10);
}


// Address: 0x1ef1c40 | Name: _Z12rcOffsetPolyPKfifPfi
__int64 __fastcall rcOffsetPoly(
        const float *verts,
        signed int nverts,
        const float offset,
        float *outVerts,
        int maxOutVerts)
{
  int v5; // ecx
  __int64 v6; // r13
  __int64 v7; // r14
  int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // rbx
  float v11; // xmm1_4
  float v12; // xmm9_4
  float v13; // xmm2_4
  float v14; // xmm8_4
  float v15; // xmm0_4
  float v16; // xmm0_4
  float v17; // xmm7_4
  float v18; // xmm10_4
  float v19; // xmm0_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  float v23; // xmm3_4
  __int64 result; // rax
  float v25; // xmm0_4
  __int64 v26; // rcx
  float v27; // xmm7_4
  int v28; // ecx
  __int64 v29; // rcx
  int v32; // [rsp+1Ch] [rbp-7Ch]
  __int64 v34; // [rsp+28h] [rbp-70h]
  signed int v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+38h] [rbp-60h]

  if ( nverts <= 0 )
    return 0;
  v5 = nverts - 1;
  v34 = nverts;
  v36 = 3LL * (unsigned int)nverts - 3;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v35 = nverts;
  do
  {
    v32 = v5;
    v9 = 3 * (v5 % nverts);
    v10 = 0;
    if ( v36 != v6 )
      v10 = (unsigned int)(v6 + 3);
    v11 = verts[(unsigned int)v6];
    v12 = v11 - verts[v9];
    v13 = verts[(unsigned int)v6 + 2];
    v14 = v13 - verts[v9 + 2];
    v15 = (float)(v14 * v14) + (float)(v12 * v12);
    if ( v15 > 0.000001 )
    {
      v16 = rcSqrt(v15, v11);
      v12 = v12 * (float)(1.0 / v16);
      v14 = v14 * (float)(1.0 / v16);
      v11 = verts[(unsigned int)v6];
      v13 = verts[(unsigned int)v6 + 2];
    }
    v17 = verts[v10] - v11;
    v18 = verts[v10 + 2] - v13;
    v19 = (float)(v18 * v18) + (float)(v17 * v17);
    if ( v19 > 0.000001 )
    {
      v20 = rcSqrt(v19, v17 * v17);
      v17 = v17 * (float)(1.0 / v20);
      v18 = v18 * (float)(1.0 / v20);
    }
    v21 = (float)((float)-v18 - v14) * 0.5;
    v22 = (float)(v12 + v17) * 0.5;
    v23 = (float)(v22 * v22) + (float)(v21 * v21);
    if ( v23 > 0.000001 )
    {
      v21 = v21 * (float)(1.0 / v23);
      v22 = v22 * (float)(1.0 / v23);
    }
    if ( (float)((float)(v14 * v17) - (float)(v12 * v18)) >= 0.0 || (float)((float)(v23 * 1.2) * 1.2) >= 1.0 )
    {
      result = (unsigned int)(v8 + 1);
      if ( (int)result >= maxOutVerts )
        return 0;
      v29 = 3 * v8;
      outVerts[v29] = verts[(unsigned int)v6] - (float)(v21 * offset);
      outVerts[v29 + 1] = verts[(unsigned int)v6 + 1];
      v27 = verts[(unsigned int)v6 + 2] - (float)(v22 * offset);
      v28 = v29 + 2;
    }
    else
    {
      result = (unsigned int)(v8 + 2);
      if ( (int)result >= maxOutVerts )
        return 0;
      v25 = (float)(1.0 - (float)((float)(v14 * v18) + (float)(v12 * v17))) * 0.5;
      v26 = 3 * v8;
      outVerts[v26] = (float)((float)((float)(v12 * v25) + v14) * offset) + verts[(unsigned int)v6];
      outVerts[v26 + 1] = verts[(unsigned int)v6 + 1];
      outVerts[v26 + 2] = (float)((float)((float)(v14 * v25) - v12) * offset) + verts[(unsigned int)v6 + 2];
      outVerts[3 * v8 + 3] = (float)((float)(v18 - (float)(v17 * v25)) * offset) + verts[(unsigned int)v6];
      outVerts[3 * v8 + 4] = verts[(unsigned int)v6 + 1];
      v27 = (float)((float)((float)-v17 - (float)(v25 * v18)) * offset) + verts[(unsigned int)v6 + 2];
      v28 = v26 + 5;
    }
    ++v7;
    outVerts[v28] = v27;
    v6 += 3;
    v5 = v32 + 1;
    v8 = result;
    nverts = v35;
  }
  while ( v7 < v34 );
  return result;
}


// Address: 0x1ef1fe0 | Name: _Z18rcMarkCylinderAreaP9rcContextPKfffhR20rcCompactHeightfield
void __fastcall rcMarkCylinderArea(
        rcContext *ctx,
        const float *pos,
        const float r,
        const float h,
        unsigned __int8 areaId,
        rcCompactHeightfield *chf)
{
  float v10; // xmm3_4
  float v11; // xmm6_4
  int v12; // eax
  float v13; // xmm2_4
  float v14; // xmm4_4
  int v15; // ecx
  int v16; // r9d
  float v17; // edx
  int v18; // edi
  int v19; // esi
  int v20; // r11d
  int v21; // r10d
  int v22; // r8d
  float v23; // xmm3_4
  float v24; // xmm0_4
  float v25; // xmm1_4
  float v26; // xmm2_4
  int v27; // edi
  int v28; // esi
  __m128 v29; // xmm1
  int v30; // r13d
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  __m128 v33; // xmm2
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  __m128 v36; // xmm2
  __int64 v37; // rbp
  int v38; // eax
  __m128 v39; // xmm3
  __m128 v40; // xmm3
  bool v41; // cc

  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 15);
  v10 = *((float *)chf + 7);
  v11 = *((float *)chf + 13);
  v12 = (int)(float)((float)((float)(*pos + r) - v10) / v11);
  if ( v12 >= 0 )
  {
    v14 = *((float *)chf + 9);
    v15 = (int)(float)((float)((float)(pos[2] + r) - v14) / v11);
    if ( v15 >= 0 )
    {
      v16 = (int)(float)((float)((float)(*pos - r) - v10) / v11);
      v17 = *(float *)chf;
      if ( *(_DWORD *)chf > v16 )
      {
        v13 = pos[2];
        v18 = (int)(float)((float)((float)(v13 - r) - v14) / v11);
        v19 = *((_DWORD *)chf + 1);
        if ( v19 > v18 )
        {
          v20 = 0;
          if ( v16 < 0 )
            v16 = 0;
          v21 = LODWORD(v17) - 1;
          if ( SLODWORD(v17) > v12 )
            v21 = v12;
          if ( v18 >= 0 )
            v20 = (int)(float)((float)((float)(v13 - r) - v14) / v11);
          v22 = v19 - 1;
          if ( v19 > v15 )
            v22 = v15;
          if ( v20 <= v22 )
          {
            v23 = pos[1];
            v24 = r * r;
            v25 = *((float *)chf + 8);
            v26 = *((float *)chf + 14);
            v27 = (int)(float)((float)(v23 - v25) / v26);
            v28 = (int)(float)((float)((float)(h + v23) - v25) / v26);
            do
            {
              if ( v16 <= v21 )
              {
                v29 = 0;
                v30 = v16;
                do
                {
                  v31 = *(unsigned int *)(*((_QWORD *)chf + 8) + 8LL * (v30 + v20 * *(_DWORD *)chf));
                  v32 = v31 >> 24;
                  if ( HIBYTE(*(_DWORD *)(*((_QWORD *)chf + 8) + 8LL * (v30 + v20 * *(_DWORD *)chf))) )
                  {
                    v33 = 0;
                    v34 = v31 & 0xFFFFFF;
                    v35 = v34 + v32;
                    v33.m128_f32[0] = (float)v30 + 0.5;
                    v29.m128_f32[0] = (float)v20 + 0.5;
                    v36 = _mm_unpacklo_ps(v33, v29);
                    do
                    {
                      v37 = *((_QWORD *)chf + 11);
                      if ( *(_BYTE *)(v37 + v34) )
                      {
                        v38 = *(unsigned __int16 *)(*((_QWORD *)chf + 9) + 8 * v34);
                        if ( v38 >= v27 && v38 <= v28 )
                        {
                          v39 = _mm_sub_ps(
                                  _mm_add_ps(
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(
                                        (__m128)*((unsigned int *)chf + 13),
                                        (__m128)*((unsigned int *)chf + 13),
                                        224),
                                      v36),
                                    _mm_unpacklo_ps(
                                      (__m128)*((unsigned int *)chf + 7),
                                      (__m128)*((unsigned int *)chf + 9))),
                                  _mm_unpacklo_ps((__m128)*(unsigned int *)pos, (__m128)*((unsigned int *)pos + 2)));
                          v40 = _mm_mul_ps(v39, v39);
                          if ( v24 > (float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] + v40.m128_f32[0]) )
                            *(_BYTE *)(v37 + v34) = areaId;
                        }
                      }
                      ++v34;
                    }
                    while ( v34 < v35 );
                  }
                  v41 = v30++ < v21;
                }
                while ( v41 );
              }
              v41 = v20++ < v22;
            }
            while ( v41 );
          }
        }
      }
    }
  }
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 15);
}


// Address: 0x1ef3af0 | Name: _GLOBAL__sub_I_RecastArea.cpp
void __cdecl GLOBAL__sub_I_RecastArea_cpp()
{
  qword_2AB7338 = (__int64)boost::system::generic_category();
  qword_2AB7340 = (__int64)boost::system::generic_category();
  qword_2AB7348 = (__int64)boost::system::system_category();
}


