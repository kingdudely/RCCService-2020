// Address: 0x24dee40 | Name: res0_free_info
void __fastcall res0_free_info(vorbis_info_residue *i)
{
  if ( i )
    free(i);
}


// Address: 0x24dee50 | Name: res0_free_look
void __fastcall res0_free_look(vorbis_look_residue *i)
{
  int v2; // ecx
  void **v3; // rdi
  __int64 j; // rbx
  void **v5; // rdi
  __int64 v6; // rbx

  if ( i )
  {
    v2 = *((_DWORD *)i + 2);
    v3 = (void **)*((_QWORD *)i + 4);
    if ( v2 > 0 )
    {
      for ( j = 0; j < v2; ++j )
      {
        if ( v3[j] )
        {
          free(v3[j]);
          v2 = *((_DWORD *)i + 2);
          v3 = (void **)*((_QWORD *)i + 4);
        }
      }
    }
    free(v3);
    v5 = (void **)*((_QWORD *)i + 6);
    if ( *((int *)i + 10) > 0 )
    {
      v6 = 0;
      do
      {
        free(v5[v6++]);
        v5 = (void **)*((_QWORD *)i + 6);
      }
      while ( v6 < *((int *)i + 10) );
    }
    free(v5);
    free(i);
  }
}


// Address: 0x24deee0 | Name: res0_pack
void __fastcall res0_pack(vorbis_info_residue *vr, oggpack_buffer *opb)
{
  __int64 v3; // rbx
  int v4; // ebp
  int v5; // eax
  unsigned __int64 v6; // rsi
  int v7; // edx
  unsigned int v8; // ecx
  int i; // eax
  __int64 v10; // rbx
  __int64 j; // rbp

  oggpack_write(opb, *(_QWORD *)vr, 24);
  oggpack_write(opb, *((_QWORD *)vr + 1), 24);
  oggpack_write(opb, *((int *)vr + 4) - 1LL, 24);
  oggpack_write(opb, *((int *)vr + 5) - 1LL, 6);
  oggpack_write(opb, *((int *)vr + 7), 8);
  if ( *((int *)vr + 5) > 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = ov_ilog(*((_DWORD *)vr + v3 + 8));
      v6 = *((int *)vr + v3 + 8);
      if ( v5 < 4 )
      {
        v7 = 4;
      }
      else
      {
        oggpack_write(opb, v6, 3);
        oggpack_write(opb, 1u, 1);
        v6 = *((int *)vr + v3 + 8) >> 3;
        v7 = 5;
      }
      oggpack_write(opb, v6, v7);
      v8 = *((_DWORD *)vr + v3 + 8);
      for ( i = 0; v8; v8 >>= 1 )
        i += v8 & 1;
      v4 += i;
      ++v3;
    }
    while ( v3 < *((int *)vr + 5) );
    if ( v4 > 0 )
    {
      v10 = (unsigned int)v4;
      for ( j = 0; j != v10; ++j )
        oggpack_write(opb, *((int *)vr + j + 72), 8);
    }
  }
}


// Address: 0x24df030 | Name: res0_unpack
vorbis_info_residue *__fastcall res0_unpack(vorbis_info *vi, oggpack_buffer *opb)
{
  _QWORD *v2; // r15
  int v3; // eax
  __int64 v4; // r14
  int v5; // ebp
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  int i; // eax
  bool v10; // r14
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rsi
  int *v16; // rcx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // edx
  _DWORD *codec_setup; // [rsp+0h] [rbp-48h]
  int v23; // [rsp+8h] [rbp-40h]
  int v24; // [rsp+10h] [rbp-38h]

  v2 = calloc(1u, 0xB20u);
  codec_setup = vi->codec_setup;
  *v2 = oggpack_read(opb, 24);
  v2[1] = oggpack_read(opb, 24);
  *((_DWORD *)v2 + 4) = oggpack_read(opb, 24) + 1;
  v24 = oggpack_read(opb, 6) + 1;
  *((_DWORD *)v2 + 5) = v24;
  v3 = oggpack_read(opb, 8);
  *((_DWORD *)v2 + 7) = v3;
  v23 = v3;
  if ( v3 >= 0 )
  {
    if ( v24 <= 0 )
    {
      v10 = 0;
      v5 = 0;
LABEL_17:
      v13 = codec_setup[8];
      if ( v13 > v23 )
      {
        if ( v10 )
        {
          v14 = 0;
          do
          {
            v15 = *((int *)v2 + v14 + 72);
            if ( (int)v15 >= v13 || !*(_DWORD *)(*(_QWORD *)&codec_setup[2 * v15 + 714] + 24LL) )
              goto LABEL_29;
          }
          while ( ++v14 < v5 );
        }
        v16 = *(int **)&codec_setup[2 * v23 + 714];
        v17 = *v16;
        if ( *v16 > 0 )
        {
          v18 = v16[2];
          v19 = v17 + 1;
          v20 = 1;
          while ( 1 )
          {
            v20 *= v24;
            if ( v20 > v18 )
              break;
            if ( --v19 < 2 )
            {
              *((_DWORD *)v2 + 6) = v20;
              return v2;
            }
          }
        }
      }
    }
    else
    {
      v4 = 0;
      v5 = 0;
      while ( 1 )
      {
        v6 = oggpack_read(opb, 3);
        v7 = oggpack_read(opb, 1);
        if ( v7 < 0 )
          break;
        if ( v7 )
        {
          v8 = oggpack_read(opb, 5);
          if ( v8 < 0 )
            break;
          v6 |= 8 * v8;
        }
        *((_DWORD *)v2 + v4 + 8) = v6;
        for ( i = 0; v6; v6 >>= 1 )
          i += v6 & 1;
        v5 += i;
        if ( ++v4 >= v24 )
        {
          v10 = v5 > 0;
          if ( v5 <= 0 )
          {
            v10 = 0;
            goto LABEL_17;
          }
          v11 = 0;
          while ( 1 )
          {
            v12 = oggpack_read(opb, 8);
            if ( v12 < 0 )
              goto LABEL_28;
            *((_DWORD *)v2 + v11++ + 72) = v12;
            if ( v11 >= v5 )
              goto LABEL_17;
          }
        }
      }
    }
  }
LABEL_28:
  if ( v2 )
LABEL_29:
    free(v2);
  return 0;
}


// Address: 0x24df260 | Name: res0_look
vorbis_look_residue *__fastcall res0_look(vorbis_dsp_state *vd, vorbis_info_residue *vr)
{
  _DWORD *v3; // r12
  _QWORD *codec_setup; // r14
  signed __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  unsigned int v9; // ebp
  size_t v10; // r8
  _QWORD *v11; // rbx
  __int64 v12; // r12
  int v13; // r13d
  int v14; // eax
  int v15; // ebp
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  int v21; // eax
  int v22; // r14d
  int v23; // ebp
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  int v26; // ecx
  __m128i si128; // xmm4
  __m128i v28; // xmm5
  unsigned int v29; // edx
  __m128i v30; // xmm2
  __m128i v31; // xmm3
  __m128i v32; // xmm4
  __m128i v33; // xmm5
  __m128i v34; // xmm4
  __m128i v35; // xmm5
  __m128i v36; // xmm4
  __m128i v37; // xmm5
  __m128i v38; // xmm4
  __m128i v39; // xmm5
  __m128i v40; // xmm4
  __m128i v41; // xmm5
  __m128i v42; // xmm4
  __m128i v43; // xmm5
  __m128i v44; // xmm4
  __m128i v45; // xmm5
  int v46; // ecx
  __m128i v47; // xmm2
  __m128i v48; // xmm3
  __m128i v49; // xmm1
  __m128i v50; // xmm0
  __m128i v51; // xmm1
  int v52; // ecx
  _QWORD *v53; // rax
  int v54; // ebx
  _QWORD *v55; // r13
  __int64 i; // r12
  _DWORD *v57; // rax
  __int64 v58; // rdi
  __int64 v59; // rcx
  __int64 v60; // rsi
  __int64 v61; // rbp
  __int64 v62; // rsi
  __int64 v63; // rdi
  int v65; // [rsp+0h] [rbp-68h]
  size_t size; // [rsp+8h] [rbp-60h]
  __int64 v67; // [rsp+10h] [rbp-58h]
  __int64 v68; // [rsp+18h] [rbp-50h]
  _DWORD *v69; // [rsp+20h] [rbp-48h]

  v3 = calloc(1u, 0x50u);
  codec_setup = vd->vi->codec_setup;
  *(_QWORD *)v3 = vr;
  v5 = *((int *)vr + 5);
  v3[2] = v5;
  v6 = codec_setup[613];
  *((_QWORD *)v3 + 2) = v6;
  v7 = 96LL * *((int *)vr + 7);
  *((_QWORD *)v3 + 3) = v6 + v7;
  v68 = *(_QWORD *)(v6 + v7);
  v8 = calloc(v5, 8u);
  v9 = v5;
  v10 = (unsigned int)v5;
  *((_QWORD *)v3 + 4) = v8;
  v67 = v5;
  v69 = v3;
  if ( v5 <= 0 )
  {
    v65 = 0;
  }
  else
  {
    v11 = v8;
    v12 = 0;
    v65 = 0;
    v13 = 0;
    size = v10;
    do
    {
      v14 = ov_ilog(*((_DWORD *)vr + v12 + 8));
      if ( !v14 )
        goto LABEL_12;
      v15 = v14;
      v16 = v65;
      if ( v15 >= v65 )
        v16 = v15;
      v65 = v16;
      v11[v12] = calloc(v15, 8u);
      if ( v15 > 0 )
      {
        v17 = *((_DWORD *)vr + v12 + 8);
        v18 = (unsigned int)v15;
        v19 = 0;
        v9 = v67;
        v10 = size;
        do
        {
          if ( _bittest(&v17, v19) )
          {
            v20 = v13++;
            *(_QWORD *)(v11[v12] + 8 * v19) = codec_setup[613] + 96LL * *((int *)vr + v20 + 72);
          }
          ++v19;
        }
        while ( v18 != v19 );
      }
      else
      {
LABEL_12:
        v9 = v67;
        v10 = size;
      }
      ++v12;
    }
    while ( v12 != v10 );
  }
  v69[10] = 1;
  if ( (int)v68 <= 0 )
  {
    v22 = 1;
    v23 = v65;
    goto LABEL_32;
  }
  if ( (unsigned int)v68 < 8 )
  {
    v21 = 0;
    v22 = 1;
    v23 = v65;
    goto LABEL_29;
  }
  v21 = v68 & 0x7FFFFFF8;
  v24 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v10), 0);
  v25 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v9), 0);
  v26 = ((unsigned __int8)((((unsigned int)v68 & 0xFFFFFFF8) - 8) >> 3) + 1) & 7;
  v23 = v65;
  if ( ((unsigned int)v68 & 0xFFFFFFF8) - 8 < 0x38 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v28 = si128;
    if ( (((unsigned __int8)((((unsigned int)v68 & 0xFFFFFFF8) - 8) >> 3) + 1) & 7) == 0 )
      goto LABEL_28;
    goto LABEL_26;
  }
  v29 = v26 - (((((unsigned int)v68 & 0xFFFFFFF8) - 8) >> 3) + 1);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
  v30 = _mm_shuffle_epi32(v24, 245);
  v31 = _mm_shuffle_epi32(v25, 245);
  v28 = si128;
  do
  {
    v32 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(si128, v24), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), v30), 232));
    v33 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v28, v25), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), v31), 232));
    v34 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v32, v24), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v32, 245), v30), 232));
    v35 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v33, v25), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v33, 245), v31), 232));
    v36 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v34, v24), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v34, 245), v30), 232));
    v37 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v35, v25), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v35, 245), v31), 232));
    v38 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v36, v24), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v36, 245), v30), 232));
    v39 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v37, v25), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v37, 245), v31), 232));
    v40 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v38, v24), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v38, 245), v30), 232));
    v41 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v39, v25), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v39, 245), v31), 232));
    v42 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v40, v24), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v40, 245), v30), 232));
    v43 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v41, v25), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v41, 245), v31), 232));
    v44 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v42, v24), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v42, 245), v30), 232));
    v45 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v43, v25), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v43, 245), v31), 232));
    si128 = _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v44, v24), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v44, 245), v30), 232));
    v28 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v45, v25), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v45, 245), v31), 232));
    v29 += 8;
  }
  while ( v29 );
  if ( (((unsigned __int8)((((unsigned int)v68 & 0xFFFFFFF8) - 8) >> 3) + 1) & 7) != 0 )
  {
LABEL_26:
    v46 = -v26;
    v47 = _mm_shuffle_epi32(v24, 245);
    v48 = _mm_shuffle_epi32(v25, 245);
    do
    {
      si128 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(si128, v24), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), v47), 232));
      v28 = _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v28, v25), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), v48), 232));
      ++v46;
    }
    while ( v46 );
  }
LABEL_28:
  v49 = _mm_unpacklo_epi32(
          _mm_shuffle_epi32(_mm_mul_epu32(v28, si128), 232),
          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), _mm_shuffle_epi32(v28, 245)), 232));
  v50 = _mm_shuffle_epi32(v49, 78);
  v51 = _mm_unpacklo_epi32(
          _mm_shuffle_epi32(_mm_mul_epu32(v49, v50), 232),
          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v50, 245), _mm_shuffle_epi32(v49, 245)), 232));
  v22 = _mm_cvtsi128_si32(_mm_mul_epu32(_mm_shuffle_epi32(v51, 229), v51));
  if ( v21 != (_DWORD)v68 )
  {
LABEL_29:
    v52 = v68 - v21;
    do
    {
      v22 *= (_DWORD)v10;
      --v52;
    }
    while ( v52 );
  }
  v69[10] = v22;
LABEL_32:
  v69[3] = v23;
  v53 = malloc(8LL * v22);
  *((_QWORD *)v69 + 6) = v53;
  v54 = v68;
  if ( v22 > 0 )
  {
    v55 = v53;
    for ( i = 0; i != v22; ++i )
    {
      v57 = malloc(4LL * (int)v68);
      v55[i] = v57;
      if ( v54 > 0 )
      {
        v58 = v22 / (int)v67;
        if ( (unsigned int)v68 == 1 )
        {
          v59 = 0;
          v60 = i;
        }
        else
        {
          v59 = 0;
          v60 = i;
          do
          {
            v61 = v58 / v67;
            v57[v59] = v60 / v58;
            v62 = v60 % v58;
            v63 = v62 / (v58 / v67);
            v57[v59 + 1] = v63;
            v60 = v62 - v61 * v63;
            v59 += 2;
            v58 = v61 / v67;
          }
          while ( (unsigned int)v68 - (unsigned __int64)(v68 & 1) != v59 );
        }
        v54 = v68;
        if ( (v68 & 1) != 0 )
          v57[v59] = v60 / v58;
      }
    }
  }
  return v69;
}


// Address: 0x24df830 | Name: res0_inverse
int __fastcall res0_inverse(vorbis_block *vb, vorbis_look_residue *vl, float **in, int *nonzero, int ch_0)
{
  __int64 v5; // rax
  int v6; // r10d
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx

  if ( ch_0 <= 0 )
    return 0;
  if ( ch_0 == 1 )
  {
    v5 = 0;
    v6 = 0;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    do
    {
      if ( nonzero[v5] )
      {
        v7 = v6++;
        in[v7] = in[v5];
      }
      if ( nonzero[v5 + 1] )
      {
        v8 = v6++;
        in[v8] = in[v5 + 1];
      }
      v5 += 2;
    }
    while ( (unsigned int)ch_0 - (unsigned __int64)(ch_0 & 1) != v5 );
    if ( (ch_0 & 1) == 0 )
      goto LABEL_13;
  }
  if ( nonzero[v5] )
  {
    v9 = v6++;
    in[v9] = in[v5];
  }
LABEL_13:
  if ( v6 )
    01inverse(vb, vl, in, v6, vorbis_book_decodevs_add);
  return 0;
}


// Address: 0x24df8d0 | Name: _01inverse
int __fastcall 01inverse(
        vorbis_block *vb,
        vorbis_look_residue *vl,
        float **in,
        int ch_0,
        __int64 (*decodepart)(codebook *, float *, oggpack_buffer *, int))
{
  vorbis_info_residue0 *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rax
  int v9; // eax
  codebook *phrasebook; // rcx
  __int64 grouping; // rsi
  __int64 v12; // r15
  char *v13; // r14
  __int64 v14; // r12
  __int64 v15; // rbx
  vorbis_block *v16; // r13
  void *v17; // rax
  int stages; // eax
  vorbis_info_residue0 *v19; // rdx
  oggpack_buffer *p_opb; // r9
  bool v21; // bl
  __int64 v22; // rax
  __int64 v23; // r13
  __int64 v24; // r12
  __int64 v25; // rbx
  __int64 v26; // r12
  __int64 v27; // rax
  codebook *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rbx
  int v31; // eax
  int *v32; // rax
  __int64 v34; // [rsp+0h] [rbp-B0h] BYREF
  __int64 (*decodeparta)(codebook *, float *, oggpack_buffer *, int); // [rsp+8h] [rbp-A8h]
  float **ina; // [rsp+10h] [rbp-A0h]
  __int64 v37; // [rsp+18h] [rbp-98h]
  __int64 v38; // [rsp+20h] [rbp-90h]
  __int64 v39; // [rsp+28h] [rbp-88h]
  oggpack_buffer *v40; // [rsp+30h] [rbp-80h]
  int v41[2]; // [rsp+38h] [rbp-78h]
  __int64 i; // [rsp+40h] [rbp-70h]
  vorbis_info_residue0 *info; // [rsp+48h] [rbp-68h]
  __int64 partvals; // [rsp+50h] [rbp-60h]
  __int64 v45; // [rsp+58h] [rbp-58h]
  __int64 partitions_per_word; // [rsp+60h] [rbp-50h]
  __int64 s; // [rsp+68h] [rbp-48h]
  vorbis_look_residue0 *look; // [rsp+70h] [rbp-40h]
  int ch_0a; // [rsp+78h] [rbp-38h]
  bool v50; // [rsp+7Fh] [rbp-31h]
  unsigned __int64 v51; // [rsp+80h] [rbp-30h]

  v51 = __readfsqword(0x28u);
  look = (vorbis_look_residue0 *)vl;
  v6 = *(vorbis_info_residue0 **)vl;
  v7 = *(_QWORD *)(*(_QWORD *)vl + 8LL);
  v8 = vb->pcmend >> 1;
  if ( v7 < v8 )
    LODWORD(v8) = v7;
  decodeparta = decodepart;
  ch_0a = ch_0;
  ina = in;
  v9 = v8 - LODWORD(v6->begin);
  if ( v9 > 0 )
  {
    phrasebook = look->phrasebook;
    info = v6;
    grouping = v6->grouping;
    partitions_per_word = phrasebook->dim;
    *(_QWORD *)v41 = grouping;
    partvals = (unsigned int)(v9 / (int)grouping);
    v12 = ch_0a;
    v13 = (char *)&v34 - ((8LL * ch_0a + 15) & 0xFFFFFFFFFFFFFFF0LL);
    if ( ch_0a > 0 )
    {
      v14 = 8LL * (((int)partitions_per_word + (int)partvals - 1) / (int)partitions_per_word);
      v15 = 0;
      do
      {
        v16 = vb;
        v17 = vorbis_block_alloc(vb, v14);
        vb = v16;
        *(_QWORD *)&v13[8 * v15++] = v17;
      }
      while ( v12 != v15 );
    }
    stages = look->stages;
    v19 = info;
    if ( stages > 0 )
    {
      v45 = (int)partvals;
      v39 = partitions_per_word << 32;
      v38 = (int)partitions_per_word;
      p_opb = &vb->opb;
      s = 0;
      v40 = p_opb;
      while ( (int)partvals <= 0 )
      {
LABEL_33:
        if ( ++s >= stages )
          return __readfsqword(0x28u);
      }
      LODWORD(partitions_per_word) = 1 << s;
      v21 = ch_0a <= 0 || s != 0;
      v22 = 0;
      v23 = 0;
      v50 = v21;
      while ( 1 )
      {
        v24 = v22;
        if ( !v21 )
          break;
LABEL_12:
        if ( v39 <= 0 )
        {
          v22 = v24;
        }
        else
        {
          v22 = v24;
          if ( v24 < v45 )
          {
            v25 = 0;
            while ( 1 )
            {
              i = v22;
              if ( ch_0a > 0 )
                break;
LABEL_21:
              ++v25;
              v22 = i + 1;
              if ( v25 >= v38 || v22 >= v45 )
                goto LABEL_31;
            }
            v37 = *(_QWORD *)v41 * i;
            v26 = 0;
            while ( 1 )
            {
              v27 = *(int *)(*(_QWORD *)(*(_QWORD *)&v13[8 * v26] + 8 * v23) + 4 * v25);
              if ( ((unsigned int)partitions_per_word & v19->secondstages[v27]) != 0 )
              {
                v28 = look->partbooks[v27][s];
                if ( v28 )
                {
                  v29 = decodeparta(v28, &ina[v26][v37 + v19->begin], p_opb, *(_QWORD *)v41);
                  v19 = info;
                  p_opb = v40;
                  if ( v29 == -1 )
                    return __readfsqword(0x28u);
                }
              }
              if ( ++v26 >= v12 )
                goto LABEL_21;
            }
          }
        }
LABEL_31:
        ++v23;
        v21 = v50;
        if ( v22 >= v45 )
        {
          stages = look->stages;
          goto LABEL_33;
        }
      }
      v30 = 0;
      while ( 1 )
      {
        v31 = vorbis_book_decode(look->phrasebook, p_opb);
        v19 = info;
        p_opb = v40;
        if ( v31 == -1 )
          break;
        if ( info->partvals <= v31 )
          break;
        v32 = look->decodemap[v31];
        *(_QWORD *)(*(_QWORD *)&v13[8 * v30] + 8 * v23) = v32;
        if ( !v32 )
          break;
        if ( ++v30 >= v12 )
          goto LABEL_12;
      }
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x24dfbd0 | Name: res1_forward
__int64 __fastcall res1_forward(
        oggpack_buffer *opb,
        vorbis_block *vb,
        vorbis_look_residue *vl,
        int **in,
        int *nonzero,
        unsigned int ch_0,
        __int64 **partword)
{
  __int64 v7; // r10
  __int64 v8; // rsi
  int (*v9)(oggpack_buffer *, int *, int, codebook *); // r9
  __int64 v10; // r11
  __int64 v11; // rbx
  __int64 v12; // rbx
  int *v13; // rax
  __int64 v14; // rsi

  if ( (int)ch_0 <= 0 )
    return 0;
  v7 = ch_0 & 1;
  if ( ch_0 != 1 )
  {
    v10 = ch_0 - v7;
    v8 = 0;
    v9 = 0;
    do
    {
      if ( nonzero[v8] )
      {
        v11 = (int)v9;
        v9 = (int (*)(oggpack_buffer *, int *, int, codebook *))(unsigned int)((_DWORD)v9 + 1);
        in[v11] = in[v8];
      }
      if ( nonzero[v8 + 1] )
      {
        v12 = (int)v9;
        v9 = (int (*)(oggpack_buffer *, int *, int, codebook *))(unsigned int)((_DWORD)v9 + 1);
        in[v12] = in[v8 + 1];
      }
      v8 += 2;
    }
    while ( v10 != v8 );
    if ( !v7 )
      goto LABEL_14;
    goto LABEL_12;
  }
  v8 = 0;
  v9 = 0;
  if ( v7 )
  {
LABEL_12:
    if ( nonzero[v8] )
    {
      v13 = in[v8];
      v14 = (int)v9;
      v9 = (int (*)(oggpack_buffer *, int *, int, codebook *))(unsigned int)((_DWORD)v9 + 1);
      in[v14] = v13;
    }
  }
LABEL_14:
  if ( (_DWORD)v9 )
    01forward(opb, vl, in, (int)v9, partword, v9);
  return 0;
}


// Address: 0x24dfc70 | Name: _01forward
void *__fastcall 01forward(
        oggpack_buffer *opb,
        __int64 **vl,
        int **in,
        int ch_0,
        __int64 **partword,
        int (*encode)(oggpack_buffer *, int *, int, codebook *))
{
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rbp
  void *result; // rax
  int v12; // edi
  __int64 **v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 *v16; // r15
  __int64 v17; // r12
  __int64 v18; // rbp
  __int64 *v19; // rax
  __int64 v20; // rsi
  __int64 *v21; // rax
  __int64 v22; // rcx
  codebook *v23; // rdi
  __int64 **v24; // rbx
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rsi
  int v28; // ebp
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 *v32; // rdi
  __int64 v33; // rax
  codebook *v34; // rax
  __int64 dim; // r13
  int v36; // eax
  int *v37; // rdx
  int *v38; // r12
  int *v39; // r14
  int v40; // edx
  codebook *v41; // r15
  int quantvals; // ebp
  int minval; // r8d
  int delta; // eax
  int v45; // r15d
  int *v46; // rax
  __int64 v47; // rdx
  int v48; // esi
  int v49; // edi
  bool v50; // cc
  int v51; // edi
  int v52; // edi
  int v53; // esi
  int v54; // ebx
  int v55; // r11d
  __int64 v56; // rdi
  int v57; // eax
  int v58; // edx
  int v59; // r8d
  int v60; // esi
  int v61; // ecx
  char *lengthlist; // r10
  __int64 entries; // r9
  __int32 v64; // ebp
  __int64 v65; // r8
  int v66; // r11d
  __int64 v67; // rcx
  __int64 v68; // rbx
  int v69; // eax
  __m128i v70; // xmm0
  __int64 v71; // rax
  __m128i v72; // xmm1
  __m128i v73; // xmm2
  __m128i v74; // xmm3
  __m128i v75; // xmm4
  __m128i v76; // xmm2
  __m128i v77; // xmm1
  __m128i v78; // xmm0
  __int32 v79; // edi
  __m128i v80; // xmm0
  int v81; // ebx
  __m128i *v82; // rax
  int *v83; // rax
  __int64 v84; // rcx
  int *v85; // rdi
  unsigned __int64 v86; // rdx
  unsigned __int64 v87; // rdi
  __int64 v88; // r13
  __int64 v89; // r13
  __int64 v90; // rcx
  __int8 *v91; // rdx
  __int64 v92; // rdi
  __int64 v93; // rbp
  __m128i v94; // xmm1
  __int64 *v95; // rax
  bool v96; // [rsp+7h] [rbp-9B1h]
  int v97; // [rsp+8h] [rbp-9B0h]
  int v99; // [rsp+10h] [rbp-9A8h]
  int v100; // [rsp+14h] [rbp-9A4h]
  __int64 v101; // [rsp+18h] [rbp-9A0h]
  __int64 v102; // [rsp+28h] [rbp-990h]
  __int64 v103; // [rsp+30h] [rbp-988h]
  __int64 v104; // [rsp+38h] [rbp-980h]
  __int64 v105; // [rsp+40h] [rbp-978h]
  codebook *book; // [rsp+50h] [rbp-968h]
  int *v107; // [rsp+58h] [rbp-960h]
  int v108; // [rsp+64h] [rbp-954h]
  int v109; // [rsp+68h] [rbp-950h]
  int v110; // [rsp+6Ch] [rbp-94Ch] BYREF
  __m128i v111; // [rsp+70h] [rbp-948h] BYREF
  __m128i v112; // [rsp+80h] [rbp-938h]
  __int64 v113; // [rsp+90h] [rbp-928h]
  __int64 v114; // [rsp+98h] [rbp-920h]
  __int64 v115; // [rsp+A0h] [rbp-918h]
  __int64 v116; // [rsp+A8h] [rbp-910h]
  __int64 v117; // [rsp+B0h] [rbp-908h]
  __int64 *v118; // [rsp+B8h] [rbp-900h]
  __int64 v119; // [rsp+C0h] [rbp-8F8h]
  oggpack_buffer *b; // [rsp+C8h] [rbp-8F0h]
  __m128i v121; // [rsp+D0h] [rbp-8E8h] BYREF
  __m128i v122; // [rsp+E0h] [rbp-8D8h] BYREF
  __int64 **v123; // [rsp+F8h] [rbp-8C0h]
  __int64 **v124; // [rsp+100h] [rbp-8B8h]
  int **v125; // [rsp+108h] [rbp-8B0h]
  __int64 v126; // [rsp+110h] [rbp-8A8h]
  __int64 v127; // [rsp+118h] [rbp-8A0h]
  __int64 v128; // [rsp+120h] [rbp-898h]
  __int64 v129; // [rsp+128h] [rbp-890h]
  __int64 v130; // [rsp+130h] [rbp-888h]
  __int64 v131; // [rsp+138h] [rbp-880h]
  __int64 v132; // [rsp+140h] [rbp-878h]
  int *v133; // [rsp+148h] [rbp-870h]
  __int64 v134; // [rsp+150h] [rbp-868h]
  int *v135; // [rsp+158h] [rbp-860h]
  __int64 v136; // [rsp+160h] [rbp-858h]
  int *v137; // [rsp+168h] [rbp-850h]
  __int64 v138; // [rsp+170h] [rbp-848h]
  __int64 v139; // [rsp+178h] [rbp-840h]
  _QWORD v140[128]; // [rsp+180h] [rbp-838h] BYREF
  _QWORD v141[135]; // [rsp+580h] [rbp-438h] BYREF

  v125 = in;
  b = opb;
  v105 = *((int *)*vl + 4);
  v7 = *((int *)*vl + 5);
  v8 = *vl[3];
  v9 = **vl;
  v118 = *vl;
  v10 = v118[1];
  memset(v141, 0, 0x400u);
  result = memset(v140, 0, sizeof(v140));
  v12 = *((_DWORD *)vl + 3);
  if ( v12 <= 0 )
    return result;
  v13 = vl;
  v108 = ((int)v10 - (int)v9) / (int)v105;
  v113 = v8 << 32;
  v119 = (int)v8;
  v14 = 0;
  v124 = partword;
  v123 = vl;
  v130 = v7;
  do
  {
    if ( v108 <= 0 )
      goto LABEL_102;
    v96 = ch_0 <= 0 || v14 != 0;
    v15 = 0;
    v16 = v118;
    v17 = v105;
    v101 = v14;
    v99 = 1 << v14;
    do
    {
      v117 = v15;
      if ( !v96 )
      {
        v18 = 0;
        do
        {
          v19 = partword[v18];
          v20 = v19[v15];
          if ( v113 >= 0x100000001LL )
          {
            v21 = &v19[v15];
            v22 = 1;
            do
            {
              v20 *= v7;
              if ( v15 + v22 < v108 )
                v20 += v21[v22];
              ++v22;
            }
            while ( v22 < v119 );
          }
          v23 = (codebook *)v13[3];
          if ( v20 < v23->entries )
          {
            v24 = v13;
            v25 = vorbis_book_encode(v23, v20, b);
            v13 = v24;
            v24[8] = (__int64 *)((char *)v24[8] + v25);
          }
          ++v18;
          v15 = v117;
        }
        while ( v18 != ch_0 );
      }
      if ( v113 > 0 && v15 < v108 )
      {
        v115 = v15 * v17 - 1;
        v116 = v15 * v17;
        v114 = v15 * v17 + 4;
        v26 = v15;
        v104 = 0;
        v27 = ch_0;
        v14 = v101;
        v28 = v99;
        while ( ch_0 <= 0 )
        {
LABEL_96:
          ++v26;
          if ( ++v104 < v119 )
          {
            v115 += v17;
            v114 += v17;
            v116 += v17;
            if ( v26 < v108 )
              continue;
          }
          goto LABEL_100;
        }
        v29 = v17 * v26;
        v102 = v26;
        v30 = *v16;
        v129 = *v16 + v29;
        v132 = v30 + v17 * (v117 + v104);
        v128 = v30 + v115;
        v127 = v30 + v114;
        v126 = v30 + v116;
        v26 = v102;
        v31 = 0;
        while ( 1 )
        {
          v32 = partword[v31];
          v33 = v32[v26];
          if ( v14 )
          {
            if ( (v28 & *((_DWORD *)v16 + v33 + 8)) == 0 )
              goto LABEL_95;
          }
          else
          {
            v140[v33] += v17;
            if ( (v28 & *((_DWORD *)v16 + v33 + 8)) == 0 )
              goto LABEL_95;
          }
          v34 = *(codebook **)(v13[4][v33] + 8 * v14);
          if ( v34 )
          {
            book = v34;
            dim = v34->dim;
            v36 = (int)v17 / (int)v34->dim;
            if ( v36 <= 0 )
            {
              v95 = &v32[v102];
              v40 = 0;
LABEL_94:
              v13[7] = (__int64 *)((char *)v13[7] + v40);
              v141[*v95] += v40;
              v7 = v130;
              goto LABEL_95;
            }
            v37 = v125[v31];
            v137 = &v37[v129];
            v135 = v137 - 1;
            v134 = dim << 32;
            v139 = (unsigned int)v36;
            v136 = (int)dim;
            v138 = 4LL * (int)dim;
            v107 = &v37[v128];
            v38 = &v37[v127];
            v133 = v37;
            v39 = &v37[v126];
            v103 = 0;
            v40 = 0;
            v131 = v31;
            v41 = book;
            while ( 2 )
            {
              quantvals = v41->quantvals;
              minval = v41->minval;
              delta = v41->delta;
              v45 = quantvals >> 1;
              v112 = 0;
              v111 = 0;
              v97 = delta;
              v100 = minval;
              v109 = v40;
              if ( delta == 1 )
              {
                if ( (int)dim > 0 )
                {
                  memcpy(
                    &v110 + (int)dim - (unsigned __int64)(unsigned int)(dim - 1),
                    &v135[((v103 * v134) >> 32) + (int)dim - (unsigned __int64)(unsigned int)(dim - 1)],
                    (4 * dim) & 0x3FFFFFFFCLL);
                  minval = v100;
                  v46 = &v107[(int)dim];
                  v47 = 0;
                  v48 = 0;
                  do
                  {
                    v49 = v46[v47] - v100;
                    v50 = v49 < v45;
                    v51 = v49 - v45;
                    if ( v50 )
                      v52 = 2 * (v45 - (v46[v47] - v100)) - 1;
                    else
                      v52 = 2 * v51;
                    v53 = quantvals * v48;
                    v54 = v52;
                    if ( v52 >= quantvals )
                      v54 = quantvals - 1;
                    if ( v52 < 0 )
                      v54 = 0;
                    v48 = v54 + v53;
                    --v47;
                  }
                  while ( -(int)dim != (_DWORD)v47 );
                  goto LABEL_52;
                }
LABEL_51:
                v48 = 0;
                goto LABEL_52;
              }
              if ( (int)dim <= 0 )
                goto LABEL_51;
              v55 = (delta >> 1) - minval;
              v110 = quantvals - 1;
              v56 = 0;
              v48 = 0;
              do
              {
                v57 = (v55 + v107[(int)dim + v56]) / v97;
                if ( v57 >= v45 )
                  v58 = 2 * (v57 - v45);
                else
                  v58 = 2 * (v45 - v57) - 1;
                v59 = v58;
                if ( v58 >= quantvals )
                  v59 = v110;
                v60 = quantvals * v48;
                v61 = 0;
                if ( v58 >= 0 )
                  v61 = v59;
                v48 = v61 + v60;
                minval = v100;
                *(&v110 + (int)dim + v56--) = v100 + v97 * v57;
              }
              while ( -(int)dim != (_DWORD)v56 );
LABEL_52:
              v41 = book;
              lengthlist = book->c->lengthlist;
              if ( lengthlist[v48] <= 0 )
              {
                v122 = 0;
                v121 = 0;
                entries = book->entries;
                if ( entries > 0 )
                {
                  v64 = minval + v97 * (quantvals - 1);
                  v65 = dim & 7;
                  v66 = -1;
                  v67 = 0;
                  while ( 2 )
                  {
                    if ( lengthlist[v67] <= 0 )
                      goto LABEL_68;
                    if ( (int)dim <= 0 )
                    {
                      v69 = 0;
                      if ( v66 == -1 )
                        goto LABEL_67;
                    }
                    else
                    {
                      if ( (unsigned int)dim < 8uLL )
                      {
                        v68 = 0;
                        v69 = 0;
                        goto LABEL_65;
                      }
                      v70 = 0;
                      v71 = 0;
                      v72 = 0;
                      do
                      {
                        v73 = _mm_sub_epi32(
                                _mm_load_si128((__m128i *)((char *)&v121 + 4 * v71)),
                                _mm_loadu_si128((const __m128i *)&v38[v71 - 4]));
                        v74 = _mm_sub_epi32(
                                _mm_load_si128((__m128i *)((char *)&v122 + 4 * v71)),
                                _mm_loadu_si128((const __m128i *)&v38[v71]));
                        v75 = _mm_shuffle_epi32(v73, 245);
                        v70 = _mm_add_epi32(
                                v70,
                                _mm_unpacklo_epi32(
                                  _mm_shuffle_epi32(_mm_mul_epu32(v73, v73), 232),
                                  _mm_shuffle_epi32(_mm_mul_epu32(v75, v75), 232)));
                        v76 = _mm_shuffle_epi32(v74, 245);
                        v72 = _mm_add_epi32(
                                v72,
                                _mm_unpacklo_epi32(
                                  _mm_shuffle_epi32(_mm_mul_epu32(v74, v74), 232),
                                  _mm_shuffle_epi32(_mm_mul_epu32(v76, v76), 232)));
                        v71 += 8;
                      }
                      while ( (unsigned int)dim - v65 != v71 );
                      v77 = _mm_add_epi32(v72, v70);
                      v78 = _mm_add_epi32(_mm_shuffle_epi32(v77, 78), v77);
                      v69 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v78, 229), v78));
                      v68 = (unsigned int)dim - v65;
                      if ( (dim & 7) != 0 )
                      {
                        do
                        {
LABEL_65:
                          v79 = v121.m128i_i32[v68] - v39[v68];
                          v69 += v79 * v79;
                          ++v68;
                        }
                        while ( (unsigned int)dim != v68 );
                      }
                      if ( v66 == -1 )
                      {
LABEL_67:
                        v80 = _mm_load_si128(&v121);
                        v112 = _mm_load_si128(&v122);
                        v111 = v80;
                        v48 = v67;
                        v66 = v69;
                        goto LABEL_68;
                      }
                    }
                    if ( v69 < v66 )
                      goto LABEL_67;
LABEL_68:
                    v81 = v121.m128i_i32[0];
                    v82 = &v121;
                    if ( v121.m128i_i32[0] >= v64 )
                    {
                      v82 = &v121;
                      do
                      {
                        v82->m128i_i32[0] = 0;
                        v81 = v82->m128i_i32[1];
                        v82 = (__m128i *)((char *)v82 + 4);
                      }
                      while ( v81 >= v64 );
                    }
                    if ( v81 >= 0 )
                    {
                      v81 += v97;
                      v82->m128i_i32[0] = v81;
                    }
                    v82->m128i_i32[0] = -v81;
                    if ( ++v67 == entries )
                      break;
                    continue;
                  }
                }
                v41 = book;
              }
              if ( (int)dim > 0 && v48 >= 0 )
              {
                v83 = &v137[v103 * v136];
                v84 = (unsigned int)dim;
                if ( (unsigned int)dim < 8uLL
                  || (v85 = &v133[v132 + v103 * v136], v85 < &v111.m128i_i32[(unsigned int)dim])
                  && &v111 < (__m128i *)&v85[(unsigned int)dim] )
                {
                  v86 = 0;
                  goto LABEL_81;
                }
                v86 = (unsigned int)dim - (unsigned __int64)(dim & 7);
                v83 += v86;
                v93 = 0;
                do
                {
                  v94 = _mm_sub_epi32(
                          _mm_loadu_si128((const __m128i *)&v39[v93 + 4]),
                          *(__m128i *)((char *)&v112 + 4 * v93));
                  *(__m128i *)&v39[v93] = _mm_sub_epi32(
                                            _mm_loadu_si128((const __m128i *)&v39[v93]),
                                            *(__m128i *)((char *)&v111 + 4 * v93));
                  *(__m128i *)&v39[v93 + 4] = v94;
                  v93 += 8;
                }
                while ( v86 != v93 );
                if ( (dim & 7) != 0 )
                {
LABEL_81:
                  v87 = (unsigned int)dim + ~v86;
                  v88 = ((_BYTE)dim - (_BYTE)v86) & 3;
                  if ( v88 )
                  {
                    v89 = -v88;
                    do
                    {
                      *v83++ -= v111.m128i_i32[v86++];
                      ++v89;
                    }
                    while ( v89 );
                  }
                  if ( v87 >= 3 )
                  {
                    v90 = v84 - v86;
                    v91 = &v111.m128i_i8[4 * v86 + 12];
                    v92 = 0;
                    do
                    {
                      v83[v92] -= *(_DWORD *)&v91[4 * v92 - 12];
                      v83[v92 + 1] -= *(_DWORD *)&v91[4 * v92 - 8];
                      v83[v92 + 2] -= *(_DWORD *)&v91[4 * v92 - 4];
                      v83[v92 + 3] -= *(_DWORD *)&v91[4 * v92];
                      v92 += 4;
                    }
                    while ( v90 != v92 );
                  }
                }
              }
              v40 = vorbis_book_encode(v41, v48, b) + v109;
              if ( ++v103 == v139 )
              {
                partword = v124;
                v31 = v131;
                v95 = &v124[v131][v102];
                v13 = v123;
                v16 = v118;
                v17 = v105;
                v27 = ch_0;
                v14 = v101;
                v28 = v99;
                goto LABEL_94;
              }
              dim = v41->dim;
              v107 = (int *)((char *)v107 + v138);
              v38 = (int *)((char *)v38 + v138);
              v39 = (int *)((char *)v39 + v138);
              continue;
            }
          }
LABEL_95:
          ++v31;
          v26 = v102;
          if ( v31 == v27 )
            goto LABEL_96;
        }
      }
      v26 = v15;
      v14 = v101;
LABEL_100:
      v15 = v26;
    }
    while ( v26 < v108 );
    v12 = *((_DWORD *)v13 + 3);
LABEL_102:
    ++v14;
    result = (void *)v12;
  }
  while ( v14 < v12 );
  return result;
}


// Address: 0x24e0680 | Name: res1_class
__int64 **__fastcall res1_class(vorbis_block *vb, vorbis_look_residue *vl, int **in, int *nonzero, int ch_0)
{
  int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rbp
  _DWORD *v10; // r13
  __int64 v11; // r12
  int v12; // ebx
  __int64 v13; // r15
  __int64 **v14; // rax
  int v15; // ecx
  __int64 **v16; // r14
  __int64 v17; // rbp
  __int64 v18; // rbx
  __int64 *v19; // rax
  float v20; // xmm0_4
  unsigned __int64 v21; // rsi
  __int64 v22; // r10
  __int64 v23; // r9
  __int64 v24; // r11
  int *v25; // rdx
  int v26; // edi
  int v27; // ebx
  unsigned __int64 v28; // rcx
  __int64 v29; // rcx
  __m128i v30; // xmm1
  __int64 v31; // rdi
  __m128i v32; // xmm2
  __m128i v33; // xmm3
  __m128i v34; // xmm4
  __m128i v35; // xmm5
  __m128i v36; // xmm6
  __m128i v37; // xmm7
  __m128i v38; // xmm5
  __m128i v39; // xmm7
  __m128i v40; // xmm6
  __m128i v41; // xmm7
  __m128i v42; // xmm5
  __m128i v43; // xmm5
  __m128i v44; // xmm5
  __m128i v45; // xmm3
  __m128i v46; // xmm4
  __m128i v47; // xmm4
  __m128i v48; // xmm3
  __m128i v49; // xmm5
  __m128i v50; // xmm2
  __m128i v51; // xmm1
  int *v52; // rdx
  int v53; // ebp
  int v54; // edx
  int v55; // edi
  int v57; // [rsp+0h] [rbp-68h]
  int v59; // [rsp+14h] [rbp-54h]
  __int64 v60; // [rsp+18h] [rbp-50h]
  __int64 v61; // [rsp+20h] [rbp-48h]
  int v63; // [rsp+30h] [rbp-38h]

  v5 = 0;
  if ( ch_0 <= 0 )
    return 0;
  if ( ch_0 == 1 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 0;
    v5 = 0;
    do
    {
      if ( nonzero[v6] )
      {
        v8 = v5++;
        in[v8] = in[v6];
      }
      if ( nonzero[v6 + 1] )
      {
        v9 = v5++;
        in[v9] = in[v6 + 1];
      }
      v6 += 2;
    }
    while ( (unsigned int)ch_0 - (unsigned __int64)(ch_0 & 1) != v6 );
    if ( (ch_0 & 1) == 0 )
      goto LABEL_14;
  }
  if ( nonzero[v6] )
  {
    v7 = v5++;
    in[v7] = in[v6];
    if ( !v5 )
      return 0;
    goto LABEL_15;
  }
LABEL_14:
  if ( !v5 )
    return 0;
LABEL_15:
  v10 = *(_DWORD **)vl;
  v11 = *(int *)(*(_QWORD *)vl + 16LL);
  v61 = *(int *)(*(_QWORD *)vl + 20LL);
  v12 = (v10[2] - *v10) / (int)v11;
  v13 = v5;
  v14 = (__int64 **)vorbis_block_alloc(vb, 8LL * v5);
  v15 = v5;
  v16 = v14;
  v59 = v12;
  v60 = v12;
  v63 = v15;
  if ( v15 > 0 )
  {
    v17 = 8LL * v12;
    v18 = 0;
    do
    {
      v19 = (__int64 *)vorbis_block_alloc(vb, v17);
      v16[v18] = v19;
      memset(v19, 0, v17);
      ++v18;
    }
    while ( v13 != v18 );
  }
  if ( v59 > 0 )
  {
    v21 = v11 & 0xFFFFFFFFFFFFFFF8LL;
    v57 = 0;
    v22 = 0;
    while ( v63 <= 0 )
    {
LABEL_43:
      ++v22;
      v57 += v11;
      if ( v22 == v60 )
        goto LABEL_44;
    }
    v23 = v57 + *v10;
    v24 = 0;
    while ( 1 )
    {
      if ( (int)v11 <= 0 )
      {
        v27 = 0;
        v26 = 0;
        if ( (int)v61 >= 2 )
          goto LABEL_37;
        goto LABEL_26;
      }
      v25 = in[v24];
      if ( (unsigned int)v11 >= 8 )
      {
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = 0;
        do
        {
          v35 = _mm_loadu_si128((const __m128i *)&v25[v23 + v31]);
          v36 = _mm_loadu_si128((const __m128i *)&v25[v23 + 4 + v31]);
          v37 = _mm_srai_epi32(v35, 0x1Fu);
          v38 = _mm_xor_si128(_mm_add_epi32(v35, v37), v37);
          v39 = _mm_srai_epi32(v36, 0x1Fu);
          v40 = _mm_xor_si128(_mm_add_epi32(v36, v39), v39);
          v41 = _mm_cmpgt_epi32(v38, v33);
          v30 = _mm_add_epi32(v30, v38);
          v33 = _mm_or_si128(_mm_andnot_si128(v41, v33), _mm_and_si128(v38, v41));
          v42 = _mm_cmpgt_epi32(v40, v34);
          v32 = _mm_add_epi32(v32, v40);
          v34 = _mm_or_si128(_mm_andnot_si128(v42, v34), _mm_and_si128(v40, v42));
          v31 += 8;
        }
        while ( v21 != v31 );
        v43 = _mm_cmpgt_epi32(v33, v34);
        v44 = _mm_or_si128(_mm_andnot_si128(v43, v34), _mm_and_si128(v33, v43));
        v45 = _mm_shuffle_epi32(v44, 78);
        v46 = _mm_cmpgt_epi32(v44, v45);
        v47 = _mm_or_si128(_mm_andnot_si128(v46, v45), _mm_and_si128(v44, v46));
        v48 = _mm_shuffle_epi32(v47, 229);
        v49 = _mm_cmpgt_epi32(v47, v48);
        v27 = _mm_cvtsi128_si32(_mm_or_si128(_mm_andnot_si128(v49, v48), _mm_and_si128(v47, v49)));
        v50 = _mm_add_epi32(v32, v30);
        v51 = _mm_add_epi32(_mm_shuffle_epi32(v50, 78), v50);
        v26 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v51, 229), v51));
        v28 = v11 & 0xFFFFFFFFFFFFFFF8LL;
        if ( v21 == v11 )
          goto LABEL_36;
      }
      else
      {
        v26 = 0;
        v27 = 0;
        v28 = 0;
      }
      v52 = &v25[v23];
      do
      {
        v53 = -v52[v28];
        if ( v53 < 1 )
          v53 = v52[v28];
        if ( v53 >= v27 )
          v27 = v53;
        v26 += v53;
        ++v28;
      }
      while ( v11 != v28 );
LABEL_36:
      if ( (int)v61 >= 2 )
      {
LABEL_37:
        v20 = 100.0 / (double)(int)v11;
        v54 = (int)(float)((float)v26 * v20);
        v29 = 0;
        do
        {
          if ( v27 <= v10[v29 + 584] )
          {
            v55 = v10[v29 + 648];
            if ( v55 < 0 || v55 > v54 )
              break;
          }
          ++v29;
        }
        while ( v29 < v61 - 1 );
        goto LABEL_42;
      }
LABEL_26:
      v29 = 0;
LABEL_42:
      v16[v24++][v22] = v29;
      if ( v24 == v13 )
        goto LABEL_43;
    }
  }
LABEL_44:
  ++*((_QWORD *)vl + 9);
  return v16;
}


// Address: 0x24e0a30 | Name: res1_inverse
int __fastcall res1_inverse(vorbis_block *vb, vorbis_look_residue *vl, float **in, int *nonzero, int ch_0)
{
  __int64 v5; // rax
  int v6; // r10d
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx

  if ( ch_0 <= 0 )
    return 0;
  if ( ch_0 == 1 )
  {
    v5 = 0;
    v6 = 0;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    do
    {
      if ( nonzero[v5] )
      {
        v7 = v6++;
        in[v7] = in[v5];
      }
      if ( nonzero[v5 + 1] )
      {
        v8 = v6++;
        in[v8] = in[v5 + 1];
      }
      v5 += 2;
    }
    while ( (unsigned int)ch_0 - (unsigned __int64)(ch_0 & 1) != v5 );
    if ( (ch_0 & 1) == 0 )
      goto LABEL_13;
  }
  if ( nonzero[v5] )
  {
    v9 = v6++;
    in[v9] = in[v5];
  }
LABEL_13:
  if ( v6 )
    01inverse(vb, vl, in, v6, vorbis_book_decodev_add);
  return 0;
}


// Address: 0x24e0ad0 | Name: res2_class
__int64 **__fastcall res2_class(vorbis_block *vb, vorbis_look_residue *vl, int **in, int *nonzero, int ch_0)
{
  __int64 **result; // rax
  __int64 i; // rdx
  unsigned __int64 v9; // rbp
  __int64 v10; // rdi
  __m128i v11; // xmm0
  __m128i v12; // xmm1
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  _DWORD *v15; // r14
  __int64 v16; // r13
  int v17; // ebp
  __int64 **v18; // r15
  __int64 *v19; // rax
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rdi
  int *v23; // rdx
  int v24; // esi
  int v25; // r15d
  __int64 j; // r8
  int v27; // edi
  __int64 v28; // r12
  int *v29; // rbp
  int v30; // r9d
  int v31; // edi
  __int64 v32; // rdx
  __int64 v33; // rdi
  __int64 **v34; // [rsp+8h] [rbp-70h]
  __int64 v35; // [rsp+10h] [rbp-68h]
  __int64 v36; // [rsp+18h] [rbp-60h]
  __int64 *v39; // [rsp+30h] [rbp-48h]
  __int64 v40; // [rsp+38h] [rbp-40h]

  result = 0;
  if ( ch_0 <= 0 )
    return result;
  if ( (unsigned int)ch_0 >= 8 )
  {
    i = ch_0 & 0xFFFFFFF8;
    if ( i == 8 )
    {
      v11 = 0;
      v10 = 0;
      v12 = 0;
    }
    else
    {
      v9 = (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 1) - (((unsigned __int64)(i - 8) >> 3) + 1);
      v10 = 0;
      v11 = 0;
      v12 = 0;
      do
      {
        v11 = _mm_sub_epi32(
                _mm_sub_epi32(
                  v11,
                  _mm_xor_si128(
                    _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&nonzero[v10]), (__m128i)0LL),
                    (__m128i)-1LL)),
                _mm_xor_si128(
                  _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&nonzero[v10 + 8]), (__m128i)0LL),
                  (__m128i)-1LL));
        v12 = _mm_sub_epi32(
                _mm_sub_epi32(
                  v12,
                  _mm_xor_si128(
                    _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&nonzero[v10 + 4]), (__m128i)0LL),
                    (__m128i)-1LL)),
                _mm_xor_si128(
                  _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&nonzero[v10 + 12]), (__m128i)0LL),
                  (__m128i)-1LL));
        v10 += 16;
        v9 += 2LL;
      }
      while ( v9 );
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_9:
        v13 = _mm_add_epi32(v11, v12);
        v14 = _mm_add_epi32(_mm_shuffle_epi32(v13, 78), v13);
        LODWORD(result) = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v14, 229), v14));
        if ( i == ch_0 )
          goto LABEL_11;
        goto LABEL_10;
      }
    }
    v12 = _mm_sub_epi32(
            v12,
            _mm_xor_si128(
              _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&nonzero[v10 + 4]), (__m128i)0LL),
              (__m128i)-1LL));
    v11 = _mm_sub_epi32(
            v11,
            _mm_xor_si128(_mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&nonzero[v10]), (__m128i)0LL), (__m128i)-1LL));
    goto LABEL_9;
  }
  for ( i = 0; i != ch_0; LODWORD(result) = (_DWORD)result - ((nonzero[i++] == 0) - 1) )
LABEL_10:
    ;
LABEL_11:
  if ( !(_DWORD)result )
    return 0;
  v15 = *(_DWORD **)vl;
  v16 = *(int *)(*(_QWORD *)vl + 16LL);
  v35 = *(int *)(*(_QWORD *)vl + 20LL);
  v17 = (v15[2] - *v15) / (int)v16;
  v18 = (__int64 **)vorbis_block_alloc(vb, 8);
  v19 = (__int64 *)vorbis_block_alloc(vb, 8LL * v17);
  v34 = v18;
  *v18 = v19;
  memset(v19, 0, 8LL * v17);
  v20 = ch_0;
  v40 = v17;
  if ( v17 > 0 )
  {
    v21 = *(_QWORD *)v15 / ch_0;
    v39 = *v18;
    v22 = 0;
    do
    {
      v36 = v22;
      if ( (int)v16 <= 0 )
      {
        v25 = 0;
        v24 = 0;
        if ( (int)v35 >= 2 )
          goto LABEL_38;
      }
      else
      {
        v23 = *in;
        v24 = 0;
        v25 = 0;
        for ( j = 0; j < v16; j += ch_0 )
        {
          v27 = v25;
          v25 = -v23[v21];
          if ( v25 < 1 )
            v25 = v23[v21];
          if ( v25 < v27 )
            v25 = v27;
          if ( v20 >= 2 )
          {
            v28 = 1;
            if ( v20 != 2 )
            {
              do
              {
                v29 = in[v28 + 1];
                v30 = -in[v28][v21];
                if ( v30 < 1 )
                  v30 = in[v28][v21];
                if ( v30 < v24 )
                  v30 = v24;
                v24 = -v29[v21];
                if ( v24 < 1 )
                  v24 = v29[v21];
                if ( v24 < v30 )
                  v24 = v30;
                v28 += 2;
              }
              while ( ch_0 - (unsigned __int64)(((_BYTE)ch_0 - 1) & 1) != v28 );
            }
            v20 = ch_0;
            if ( (((_BYTE)ch_0 - 1) & 1) != 0 )
            {
              v31 = -in[v28][v21];
              if ( v31 < 1 )
                v31 = in[v28][v21];
              if ( v31 >= v24 )
                v24 = v31;
            }
          }
          ++v21;
        }
        if ( (int)v35 >= 2 )
        {
LABEL_38:
          v32 = 0;
          v33 = v36;
          do
          {
            if ( v25 <= v15[v32 + 584] && v24 <= v15[v32 + 648] )
              break;
            ++v32;
          }
          while ( v32 < v35 - 1 );
          goto LABEL_45;
        }
      }
      v32 = 0;
      v33 = v36;
LABEL_45:
      v39[v33] = v32;
      v22 = v33 + 1;
    }
    while ( v22 != v40 );
  }
  ++*((_QWORD *)vl + 9);
  return v34;
}


// Address: 0x24e0e20 | Name: res2_forward
__int64 __fastcall res2_forward(
        oggpack_buffer *opb,
        vorbis_block *vb,
        __int64 **vl,
        int **in,
        int *nonzero,
        int ch_0,
        __int64 **partword)
{
  __int64 v8; // rbx
  __int64 v9; // r14
  int *v10; // rax
  unsigned __int64 v11; // rdx
  int (*v12)(oggpack_buffer *, int *, int, codebook *); // r9
  __int64 v13; // rdx
  __int64 i; // r12
  __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  int *v18; // r10
  __int64 v19; // rsi
  unsigned __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r13
  __int64 v24; // r15
  __int64 v25; // rdi
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rsi
  int *v29; // rdx
  unsigned __int64 v30; // rdx
  int (*v31)(oggpack_buffer *, int *, int, codebook *); // rdi
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int64 v34; // rdx
  __int128 v35; // xmm1
  bool v37; // [rsp+7h] [rbp-D1h]
  __int64 v38; // [rsp+8h] [rbp-D0h]
  int pcmend; // [rsp+14h] [rbp-C4h]
  unsigned __int64 v40; // [rsp+18h] [rbp-C0h]
  __int64 **v42; // [rsp+28h] [rbp-B0h]
  __int64 v43; // [rsp+30h] [rbp-A8h]
  unsigned __int64 v44; // [rsp+38h] [rbp-A0h]
  __int64 v45; // [rsp+50h] [rbp-88h]
  unsigned __int64 v46; // [rsp+58h] [rbp-80h]
  __int64 v47; // [rsp+60h] [rbp-78h]
  __int64 v48; // [rsp+80h] [rbp-58h]
  __int64 v51; // [rsp+98h] [rbp-40h]
  int *v52; // [rsp+A0h] [rbp-38h] BYREF

  pcmend = vb->pcmend;
  v8 = pcmend / 2;
  v9 = ch_0;
  v10 = (int *)vorbis_block_alloc(vb, 4 * v8 * ch_0);
  v52 = v10;
  if ( (int)v9 <= 0 )
    return 0;
  v42 = vl;
  v47 = v8;
  v43 = v9 * (v8 - (v8 & 7));
  v11 = (unsigned __int64)(v8 - 8) >> 3;
  v37 = (unsigned int)v8 > 7 && (_DWORD)v9 == 1;
  v38 = pcmend / 2;
  v40 = v8 & 0xFFFFFFFFFFFFFFF8LL;
  v12 = (int (*)(oggpack_buffer *, int *, int, codebook *))(v10 + 4);
  v45 = ((_BYTE)v11 + 1) & 1;
  v46 = v11;
  v44 = v45 - 1 - v11;
  v48 = v8 & 3;
  v13 = 0;
  for ( i = 0; i != v9; ++i )
  {
    v51 = v13 - ((nonzero[i] == 0) - 1LL);
    if ( pcmend < 2 )
      goto LABEL_26;
    v18 = in[i];
    if ( !v37 )
    {
      v15 = i;
      v16 = 0;
LABEL_12:
      v19 = pcmend / 2;
      goto LABEL_13;
    }
    v19 = pcmend / 2;
    if ( &v10[i] >= &v18[v38] || &v10[i + v47] <= v18 )
    {
      if ( v46 )
      {
        v30 = v44;
        v31 = v12;
        v17 = 0;
        do
        {
          v32 = *(_OWORD *)&v18[v17 + 4];
          *((_OWORD *)v31 - 1) = *(_OWORD *)&v18[v17];
          *(_OWORD *)v31 = v32;
          v33 = *(_OWORD *)&v18[v17 + 12];
          *((_OWORD *)v31 + 2 * v9 - 1) = *(_OWORD *)&v18[v17 + 8];
          *((_OWORD *)v31 + 2 * v9) = v33;
          v17 += 16;
          v31 = (int (*)(oggpack_buffer *, int *, int, codebook *))((char *)v31 + 64 * v9);
          v30 += 2LL;
        }
        while ( v30 );
        if ( !v45 )
          goto LABEL_25;
      }
      else
      {
        v17 = 0;
        if ( !v45 )
          goto LABEL_25;
      }
      v34 = i + v9 * v17;
      v35 = *(_OWORD *)&v18[v17 + 4];
      *(_OWORD *)&v10[v34] = *(_OWORD *)&v18[v17];
      *(_OWORD *)&v10[v34 + 4] = v35;
LABEL_25:
      if ( v40 == v38 )
        goto LABEL_26;
      v15 = v43 + i;
      v16 = v40;
      goto LABEL_12;
    }
    v15 = i;
    v16 = 0;
LABEL_13:
    v20 = v19 + ~v16;
    if ( v48 )
    {
      v21 = -v48;
      do
      {
        v10[v15] = v18[v16++];
        v15 += v9;
        ++v21;
      }
      while ( v21 );
    }
    if ( v20 >= 3 )
    {
      v22 = 12 * v9 + 4 * v15;
      v23 = 8 * v9 + 4 * v15;
      v24 = v9 + v15;
      v25 = v15;
      v26 = v38 - v16;
      v27 = (__int64)&v18[v16 + 3];
      v28 = 0;
      v29 = v10;
      do
      {
        v29[v25] = *(_DWORD *)(v27 + 4 * v28 - 12);
        v29[v24] = *(_DWORD *)(v27 + 4 * v28 - 8);
        *(int *)((char *)v29 + v23) = *(_DWORD *)(v27 + 4 * v28 - 4);
        *(int *)((char *)v29 + v22) = *(_DWORD *)(v27 + 4 * v28);
        v29 += 4 * v9;
        v28 += 4;
      }
      while ( v26 != v28 );
    }
LABEL_26:
    v12 = (int (*)(oggpack_buffer *, int *, int, codebook *))((char *)v12 + 4);
    v13 = v51;
  }
  if ( v51 )
    01forward(opb, v42, &v52, 1, partword, v12);
  return 0;
}


// Address: 0x24e11a0 | Name: res2_inverse
int __fastcall res2_inverse(vorbis_block *vb, vorbis_look_residue *vl, float **in, int *nonzero, int ch_0)
{
  _DWORD *v5; // r12
  __int64 v6; // rsi
  __int64 v7; // rax
  int v8; // eax
  __int64 v10; // r14
  _QWORD *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r13
  __int64 v18; // r14
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rbp
  __int64 v22; // rbx
  __int64 v23; // rax
  codebook *v24; // rdi
  __int64 v25; // rax
  __int64 v28; // [rsp+8h] [rbp-80h]
  int v29[2]; // [rsp+10h] [rbp-78h]
  oggpack_buffer *p_opb; // [rsp+20h] [rbp-68h]
  int v32; // [rsp+28h] [rbp-60h]
  __int64 v33; // [rsp+30h] [rbp-58h]
  _QWORD *v34; // [rsp+40h] [rbp-48h]
  __int64 v35; // [rsp+48h] [rbp-40h]

  v5 = *(_DWORD **)vl;
  v6 = *(_QWORD *)(*(_QWORD *)vl + 8LL);
  v7 = (ch_0 * vb->pcmend) >> 1;
  if ( v6 < v7 )
    LODWORD(v7) = v6;
  v8 = v7 - *v5;
  if ( v8 > 0 )
  {
    v10 = **((_QWORD **)vl + 3);
    *(_QWORD *)v29 = (int)v5[4];
    v32 = v8 / v29[0];
    v11 = vorbis_block_alloc(vb, 8LL * (((int)v10 + v8 / v29[0] - 1) / (int)v10));
    if ( ch_0 <= 0 )
    {
      v13 = *(_QWORD *)v29;
      if ( !ch_0 )
        return 0;
    }
    else
    {
      v12 = 0;
      v13 = *(_QWORD *)v29;
      do
      {
        if ( nonzero[v12] )
          break;
        ++v12;
      }
      while ( v12 < ch_0 );
      if ( v12 == ch_0 )
        return 0;
    }
    v14 = *((_DWORD *)vl + 3);
    if ( v14 > 0 )
    {
      v15 = v32;
      p_opb = &vb->opb;
      v35 = v10 << 32;
      v16 = (int)v10;
      v28 = 0;
      v34 = v11;
      v33 = (int)v10;
      while ( v32 <= 0 )
      {
LABEL_29:
        if ( ++v28 >= v14 )
          return 0;
      }
      v17 = 0;
      v18 = 0;
      while ( 1 )
      {
        if ( !v28 )
        {
          v19 = vorbis_book_decode(*((codebook **)vl + 3), p_opb);
          v16 = v33;
          v15 = v32;
          v11 = v34;
          v13 = *(_QWORD *)v29;
          if ( v19 == -1 )
            break;
          if ( v5[6] <= v19 )
            break;
          v20 = *(_QWORD *)(*((_QWORD *)vl + 6) + 8LL * v19);
          v34[v18] = v20;
          if ( !v20 )
            break;
        }
        if ( v35 > 0 && v17 < v15 )
        {
          v21 = v17 * v13;
          v22 = 1;
          while ( 1 )
          {
            v23 = *(int *)(v11[v18] + 4 * v22 - 4);
            if ( ((1 << v28) & v5[v23 + 8]) != 0 )
            {
              v24 = *(codebook **)(*(_QWORD *)(*((_QWORD *)vl + 4) + 8 * v23) + 8 * v28);
              if ( v24 )
              {
                v25 = vorbis_book_decodevv_add(v24, in, v21 + *(_QWORD *)v5, ch_0, p_opb, v29[0]);
                v16 = v33;
                v15 = v32;
                v11 = v34;
                v13 = *(_QWORD *)v29;
                if ( v25 == -1 )
                  return 0;
              }
            }
            ++v17;
            if ( v22 < v16 )
            {
              v21 += v13;
              ++v22;
              if ( v17 < v15 )
                continue;
            }
            break;
          }
        }
        ++v18;
        if ( v17 >= v15 )
        {
          v14 = *((_DWORD *)vl + 3);
          goto LABEL_29;
        }
      }
    }
  }
  return 0;
}


