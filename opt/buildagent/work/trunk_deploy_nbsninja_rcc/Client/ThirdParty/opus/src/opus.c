// Address: 0x24a5150 | Name: opus_pcm_soft_clip
void __fastcall opus_pcm_soft_clip(float *_x, int N, int C, float *declip_mem)
{
  unsigned int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  __int64 v8; // rdx
  __m128 v9; // xmm3
  __m128 v10; // xmm2
  __m128 v11; // xmm5
  __m128 v12; // xmm4
  __m128 v13; // xmm4
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm3
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  __m128 v19; // xmm2
  bool v20; // cc
  __m128 v21; // xmm2
  __m128 v22; // xmm2
  __m128 v23; // xmm4
  __int32 v24; // xmm5_4
  __int64 v25; // r10
  __int64 v26; // r11
  __int64 v27; // r12
  __int64 v28; // rdx
  float *v29; // r8
  float *v30; // r13
  float v31; // xmm4_4
  float *v32; // rcx
  __int64 i; // rdx
  float v34; // xmm8_4
  __int64 v35; // r9
  __int64 v36; // rbp
  float *v37; // rcx
  __m128 v38; // xmm4
  __m128 v39; // xmm6
  __int64 v40; // rcx
  float *v41; // rdx
  __int64 v42; // rdi
  int v43; // ebx
  __int64 v44; // rax
  float v45; // xmm0_4
  float *v46; // rdx
  __m128 v47; // xmm7
  __m128 v48; // xmm7
  bool v49; // r13
  __m128 v50; // xmm0
  __m128 v51; // xmm7
  __m128 v52; // xmm0
  float v53; // xmm7_4
  __int64 v54; // rax
  __int64 v55; // rdi
  __int64 v56; // rdx
  float *v57; // rcx
  __int64 v58; // r8
  bool v59; // zf
  float v60; // xmm6_4
  float v61; // xmm4_4
  __int64 v62; // rdx
  __m128 v63; // xmm12
  __m128 v64; // xmm1
  __m128 v65; // xmm1
  __m128 v66; // xmm1
  __m128 v67; // xmm5
  __int32 v68; // xmm3_4
  __int64 v69; // rcx
  float *v70; // rdi
  float *v71; // rbp
  __int64 v72; // rdx
  float v73; // xmm6_4
  __m128 v74; // xmm5
  __m128 v75; // xmm1
  __m128 v76; // xmm1
  __m128 v77; // xmm1
  __m128 v78; // xmm3
  __int32 v79; // xmm0_4
  __m128 v80; // xmm5
  __m128 v81; // xmm1
  __m128 v82; // xmm1
  __m128 v83; // xmm1
  __m128 v84; // xmm3
  __int32 v85; // xmm0_4
  int v88; // [rsp+14h] [rbp-60h]
  int v89; // [rsp+18h] [rbp-5Ch]
  float *v90; // [rsp+1Ch] [rbp-58h]
  __int64 v91; // [rsp+24h] [rbp-50h]
  float *v92; // [rsp+2Ch] [rbp-48h]
  float *v93; // [rsp+34h] [rbp-40h]

  if ( !declip_mem || !_x || N <= 0 || C <= 0 )
    return;
  v4 = N * C;
  if ( N * C <= 0 )
    goto LABEL_17;
  v5 = v4;
  if ( v4 <= 3 )
  {
    v6 = 0;
    goto LABEL_14;
  }
  v6 = v4 & 0xFFFFFFFC;
  if ( v6 == 4 )
  {
    v8 = 0;
LABEL_12:
    v15 = *(__m128 *)&_x[v8];
    v16 = _mm_cmplt_ps(_mm_min_ps((__m128)xmmword_3E9290, v15), (__m128)xmmword_3E7C40);
    v17 = _mm_or_ps(_mm_cmplt_ps((__m128)xmmword_3E9290, v15), v16);
    *(__m128 *)&_x[v8] = _mm_or_ps(
                           _mm_andnot_ps(v17, v15),
                           _mm_and_ps(
                             _mm_or_ps(
                               _mm_andnot_ps(v16, (__m128)xmmword_3E9290),
                               _mm_and_ps((__m128)xmmword_3E7C40, v16)),
                             v17));
    goto LABEL_13;
  }
  v7 = (((unsigned __int8)((unsigned __int64)(v6 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v6 - 4) >> 2) + 1);
  v8 = 0;
  do
  {
    v9 = *(__m128 *)&_x[v8];
    v10 = *(__m128 *)&_x[v8 + 4];
    v11 = _mm_cmplt_ps(_mm_min_ps((__m128)xmmword_3E9290, v9), (__m128)xmmword_3E7C40);
    v12 = _mm_or_ps(_mm_cmplt_ps((__m128)xmmword_3E9290, v9), v11);
    *(__m128 *)&_x[v8] = _mm_or_ps(
                           _mm_andnot_ps(v12, v9),
                           _mm_and_ps(
                             _mm_or_ps(
                               _mm_andnot_ps(v11, (__m128)xmmword_3E9290),
                               _mm_and_ps((__m128)xmmword_3E7C40, v11)),
                             v12));
    v13 = _mm_cmplt_ps(_mm_min_ps((__m128)xmmword_3E9290, v10), (__m128)xmmword_3E7C40);
    v14 = _mm_or_ps(_mm_cmplt_ps((__m128)xmmword_3E9290, v10), v13);
    *(__m128 *)&_x[v8 + 4] = _mm_or_ps(
                               _mm_andnot_ps(v14, v10),
                               _mm_and_ps(
                                 _mm_or_ps(
                                   _mm_andnot_ps(v13, (__m128)xmmword_3E9290),
                                   _mm_and_ps((__m128)xmmword_3E7C40, v13)),
                                 v14));
    v8 += 8;
    v7 += 2LL;
  }
  while ( v7 );
  if ( (((unsigned __int8)((unsigned __int64)(v6 - 4) >> 2) + 1) & 1) != 0 )
    goto LABEL_12;
LABEL_13:
  while ( v5 != v6 )
  {
LABEL_14:
    v18.m128_f32[0] = _x[v6];
    v19 = (__m128)0x40000000u;
    v19.m128_f32[0] = fminf(2.0, v18.m128_f32[0]);
    v20 = v19.m128_f32[0] >= -2.0;
    v21 = _mm_cmplt_ss(v19, (__m128)0xC0000000);
    v22 = _mm_or_ps(_mm_andnot_ps(v21, (__m128)0x40000000u), _mm_and_ps(v21, (__m128)0xC0000000));
    v23 = _mm_cmplt_ss((__m128)0x40000000u, v18);
    v24 = v23.m128_i32[0] & v22.m128_i32[0];
    if ( v20 )
      v22 = (__m128)LODWORD(_x[v6]);
    LODWORD(_x[v6++]) = _mm_andnot_ps(v23, v22).m128_u32[0] | v24;
  }
LABEL_17:
  v25 = N;
  v26 = 4LL * C;
  v27 = 8LL * C;
  v28 = 0;
  v29 = _x;
  v88 = N;
  v90 = declip_mem;
  do
  {
    v30 = &_x[v28];
    v91 = v28;
    v31 = declip_mem[v28];
    v32 = v29;
    for ( i = 0; i < v25; ++i )
    {
      if ( (float)(v31 * *v32) >= 0.0 )
        break;
      *v32 = (float)((float)(v31 * *v32) * *v32) + *v32;
      v32 = (float *)((char *)v32 + v26);
    }
    v34 = *v30;
    LODWORD(v35) = 0;
    v93 = v29;
    v92 = v30;
    while ( 1 )
    {
      LODWORD(v36) = v35;
      if ( (int)v35 < N )
      {
        v36 = (int)v35;
        v37 = &v29[(int)v35 * (__int64)C];
        do
        {
          if ( *v37 > 1.0 )
            break;
          if ( *v37 < -1.0 )
            break;
          ++v36;
          v37 = (float *)((char *)v37 + v26);
        }
        while ( v36 < v25 );
      }
      if ( (_DWORD)v36 == N )
        break;
      v89 = v35;
      v38 = (__m128)LODWORD(v30[C * (int)v36]);
      v39 = _mm_and_ps(v38, (__m128)xmmword_3E5B40);
      v35 = (int)v36;
      v40 = (__int64)(int)v36 << 32;
      v41 = &v29[C * ((int)v36 - 1LL)];
      v42 = (int)v36;
      do
      {
        v43 = v42;
        v44 = v40;
        if ( v42 <= 0 )
          break;
        --v42;
        v45 = *v41 * v38.m128_f32[0];
        v40 -= 0x100000000LL;
        v41 -= C;
      }
      while ( v45 >= 0.0 );
      if ( (int)v36 >= N )
      {
        LODWORD(v35) = v36;
        if ( !v43 )
          goto LABEL_41;
      }
      else
      {
        v46 = &v29[(int)v36 * (__int64)C];
        while ( 1 )
        {
          v47 = (__m128)*(unsigned int *)v46;
          if ( (float)(v38.m128_f32[0] * v47.m128_f32[0]) < 0.0 )
            break;
          v48 = _mm_and_ps(v47, (__m128)xmmword_3E5B40);
          if ( v48.m128_f32[0] > v39.m128_f32[0] )
            LODWORD(v36) = v35;
          v48.m128_f32[0] = fmaxf(v48.m128_f32[0], v39.m128_f32[0]);
          ++v35;
          v46 = (float *)((char *)v46 + v26);
          v39 = v48;
          if ( v35 >= v25 )
          {
            v39 = v48;
            break;
          }
        }
        if ( !v43 )
        {
LABEL_41:
          v49 = (float)(*v30 * v38.m128_f32[0]) >= 0.0;
          goto LABEL_42;
        }
      }
      v49 = 0;
LABEL_42:
      v50 = v39;
      v50.m128_f32[0] = (float)(v39.m128_f32[0] + -1.0) / (float)(v39.m128_f32[0] * v39.m128_f32[0]);
      v51 = v50;
      v51.m128_f32[0] = (float)(v50.m128_f32[0] * 0.00000023999999) + v50.m128_f32[0];
      v52 = _mm_cmplt_ss((__m128)0LL, v38);
      LODWORD(v53) = COERCE_UNSIGNED_INT(-v51.m128_f32[0]) & v52.m128_i32[0] | _mm_andnot_ps(v52, v51).m128_u32[0];
      if ( (int)v35 > v43 )
      {
        v54 = v44 >> 32;
        v55 = ~v54;
        if ( (((_BYTE)v35 - (_BYTE)v54) & 1) != 0 )
        {
          v92[C * v54] = (float)((float)(v53 * v92[C * v54]) * v92[C * v54]) + v92[C * v54];
          ++v54;
        }
        if ( (int)v35 + v55 )
        {
          v56 = (int)v35 - v54;
          v58 = 0;
          do
          {
            *(float *)((char *)&v93[v54 * C] + v58) = (float)((float)(v53 * *(float *)((char *)&v93[v54 * C] + v58))
                                                            * *(float *)((char *)&v93[v54 * C] + v58))
                                                    + *(float *)((char *)&v93[v54 * C] + v58);
            v57 = &v93[C * (v54 + 1)];
            *(float *)((char *)v57 + v58) = (float)((float)(v53 * *(float *)((char *)v57 + v58))
                                                  * *(float *)((char *)v57 + v58))
                                          + *(float *)((char *)v57 + v58);
            v58 += v27;
            v56 -= 2;
          }
          while ( v56 );
        }
      }
      v59 = (int)v36 >= 2 && v49;
      N = v88;
      v29 = v93;
      v30 = v92;
      if ( v59 && v89 < (int)v36 )
      {
        v60 = v34 - *v92;
        v61 = v60 / (float)(int)v36;
        v62 = v89;
        if ( (((_BYTE)v36 - (_BYTE)v89) & 1) != 0 )
        {
          v60 = v60 - v61;
          v63 = (__m128)LODWORD(v92[C * (__int64)v89]);
          v63.m128_f32[0] = v63.m128_f32[0] + v60;
          v64 = (__m128)0x3F800000u;
          v64.m128_f32[0] = fminf(1.0, v63.m128_f32[0]);
          v20 = v64.m128_f32[0] >= -1.0;
          v65 = _mm_cmplt_ss(v64, (__m128)0xBF800000);
          v66 = _mm_or_ps(_mm_andnot_ps(v65, (__m128)0x3F800000u), _mm_and_ps(v65, (__m128)0xBF800000));
          v67 = _mm_cmplt_ss((__m128)0x3F800000u, v63);
          v68 = v67.m128_i32[0] & v66.m128_i32[0];
          if ( v20 )
            v66 = v63;
          LODWORD(v92[C * (__int64)v89]) = _mm_andnot_ps(v67, v66).m128_u32[0] | v68;
          v62 = v89 + 1LL;
        }
        if ( (int)v36 + ~(__int64)v89 )
        {
          v69 = (int)v36 - v62;
          v70 = &v93[v62 * C];
          v71 = &v93[C * (v62 + 1)];
          v72 = 0;
          do
          {
            v73 = v60 - v61;
            v74 = (__m128)*(unsigned int *)((char *)v70 + v72);
            v74.m128_f32[0] = v74.m128_f32[0] + v73;
            v75 = (__m128)0x3F800000u;
            v75.m128_f32[0] = fminf(1.0, v74.m128_f32[0]);
            v20 = v75.m128_f32[0] >= -1.0;
            v76 = _mm_cmplt_ss(v75, (__m128)0xBF800000);
            v77 = _mm_or_ps(_mm_andnot_ps(v76, (__m128)0x3F800000u), _mm_and_ps(v76, (__m128)0xBF800000));
            v78 = _mm_cmplt_ss((__m128)0x3F800000u, v74);
            v79 = v78.m128_i32[0] & v77.m128_i32[0];
            if ( v20 )
              v77 = v74;
            *(_DWORD *)((char *)v70 + v72) = _mm_andnot_ps(v78, v77).m128_u32[0] | v79;
            v60 = v73 - v61;
            v80 = (__m128)*(unsigned int *)((char *)v71 + v72);
            v80.m128_f32[0] = v80.m128_f32[0] + v60;
            v81 = (__m128)0x3F800000u;
            v81.m128_f32[0] = fminf(1.0, v80.m128_f32[0]);
            v20 = v81.m128_f32[0] >= -1.0;
            v82 = _mm_cmplt_ss(v81, (__m128)0xBF800000);
            v83 = _mm_or_ps(_mm_andnot_ps(v82, (__m128)0x3F800000u), _mm_and_ps(v82, (__m128)0xBF800000));
            v84 = _mm_cmplt_ss((__m128)0x3F800000u, v80);
            v85 = v84.m128_i32[0] & v83.m128_i32[0];
            if ( v20 )
              v83 = v80;
            *(_DWORD *)((char *)v71 + v72) = _mm_andnot_ps(v84, v83).m128_u32[0] | v85;
            v72 += v27;
            v69 -= 2;
          }
          while ( v69 );
        }
      }
      if ( (_DWORD)v35 == v88 )
        goto LABEL_64;
    }
    v53 = 0.0;
LABEL_64:
    declip_mem = v90;
    v90[v91] = v53;
    v28 = v91 + 1;
    ++v29;
  }
  while ( v91 + 1 != C );
}


// Address: 0x24a57d0 | Name: encode_size
int __fastcall encode_size(int size, unsigned __int8 *data)
{
  if ( size > 251 )
  {
    *data = size | 0xFC;
    data[1] = (size - ((unsigned __int8)size | 0xFCu)) >> 2;
    return 2;
  }
  else
  {
    *data = size;
    return 1;
  }
}


// Address: 0x24a5800 | Name: opus_packet_get_samples_per_frame
int __fastcall opus_packet_get_samples_per_frame(const unsigned __int8 *data, opus_int32 Fs_0)
{
  unsigned int v2; // ecx
  int v4; // ecx

  v2 = *data;
  if ( (v2 & 0x80u) != 0 )
    return (Fs_0 << (((unsigned __int8)v2 >> 3) & 3)) / 400;
  if ( (v2 & 0x60) == 0x60 )
  {
    if ( (v2 & 8) != 0 )
      return Fs_0 / 50;
  }
  else
  {
    v4 = (v2 >> 3) & 3;
    if ( v4 == 3 )
      return 60 * Fs_0 / 1000;
    Fs_0 <<= v4;
  }
  return Fs_0 / 100;
}


// Address: 0x24a5890 | Name: opus_packet_parse_impl
int __fastcall opus_packet_parse_impl(
        const unsigned __int8 *data,
        opus_int32 len,
        int self_delimited,
        unsigned __int8 *out_toc,
        const unsigned __int8 **frames,
        opus_int16 *size,
        int *payload_offset,
        opus_int32 *packet_offset)
{
  int v8; // r11d
  unsigned __int8 v11; // r14
  unsigned int v12; // eax
  int v13; // ecx
  const unsigned __int8 *v14; // rcx
  int v15; // r12d
  _BOOL4 v16; // ebx
  char v17; // dl
  __int64 v18; // r15
  int v19; // r13d
  int v20; // esi
  signed int v21; // eax
  bool v22; // zf
  int v23; // eax
  int v24; // r15d
  _BOOL4 v25; // r13d
  int v26; // ebx
  opus_int16 v27; // bp
  unsigned int v28; // edx
  int v29; // ebp
  int v30; // esi
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rbp
  unsigned __int8 v34; // bp
  unsigned __int16 v35; // ax
  unsigned int v36; // edx
  unsigned int v37; // ebp
  unsigned int v38; // r12d
  int v39; // esi
  int v40; // eax
  unsigned __int8 v41; // dl
  __int64 v42; // rbx
  __int64 v43; // r15
  unsigned __int16 v44; // ax
  unsigned int v45; // edx
  unsigned int v46; // ebp
  __int64 v47; // rbp
  __int64 v48; // rdx
  opus_int16 *v49; // rsi
  __int64 v50; // rbp
  __int64 v51; // rbx
  __int64 v52; // rsi
  const unsigned __int8 *v53; // rcx
  const unsigned __int8 *v54; // rcx
  const unsigned __int8 *v55; // rcx
  opus_int16 *v56; // rdx
  const unsigned __int8 **v57; // rsi
  __int64 v58; // rbp
  __int64 v60; // r12
  __m128i v61; // xmm0
  __int64 v62; // rbp
  __int64 v63; // r15
  unsigned __int64 v64; // rbx
  __int64 v65; // rbx
  opus_int16 *v66; // rbp
  __int64 v67; // rbx
  int v68; // [rsp+0h] [rbp-40h]
  _BOOL4 v69; // [rsp+4h] [rbp-3Ch]
  _BOOL4 v70; // [rsp+4h] [rbp-3Ch]
  int v71; // [rsp+8h] [rbp-38h]
  int v72; // [rsp+8h] [rbp-38h]

  v8 = -1;
  if ( len < 0 )
    return v8;
  if ( !size )
    return v8;
  v8 = -4;
  if ( !len )
    return v8;
  v11 = *data;
  if ( *(char *)data < 0 )
  {
    v12 = (48000 << ((v11 >> 3) & 3)) / 0x190u;
  }
  else if ( (v11 & 0x60) == 0x60 )
  {
    v12 = 960;
    if ( (v11 & 8) == 0 )
      v12 = 480;
  }
  else
  {
    v13 = (v11 >> 3) & 3;
    v12 = 2880;
    if ( v13 != 3 )
      v12 = (48000 << v13) / 0x64u;
  }
  v14 = data + 1;
  v15 = len - 1;
  v16 = 0;
  v17 = v11 & 3;
  if ( (v11 & 3) == 0 )
  {
    LODWORD(v18) = 1;
    v20 = len - 1;
    goto LABEL_18;
  }
  if ( v17 == 2 )
  {
    if ( len <= 1 )
    {
LABEL_34:
      *size = -1;
      return v8;
    }
    v35 = *v14;
    v36 = *v14;
    v37 = 1;
    if ( v36 >= 0xFC )
    {
      if ( len <= 2 )
        goto LABEL_34;
      v35 = v36 + 4 * data[2];
      v37 = 2;
    }
    *size = v35;
    v15 -= v37;
    v20 = v15 - v35;
    if ( v15 < v35 )
      return v8;
    v14 += v37;
    LODWORD(v18) = 2;
LABEL_18:
    v68 = 0;
    goto LABEL_19;
  }
  if ( v17 != 1 )
  {
    if ( len < 2 )
      return v8;
    v34 = data[1];
    v18 = v34 & 0x3F;
    if ( (v34 & 0x3F) == 0 || (unsigned int)v18 * v12 > 0x1680 )
      return v8;
    v14 = data + 2;
    if ( (v34 & 0x40) != 0 )
    {
      v39 = len + 252;
      v40 = -254;
      while ( v39 - 254 > 0 )
      {
        v41 = *v14++;
        v39 -= 255;
        v40 += 254;
        if ( v41 != 0xFF )
        {
          v20 = v39 - v41;
          if ( v20 < 0 )
            return v8;
          v68 = v40 + v41;
          goto LABEL_56;
        }
      }
      return v8;
    }
    v20 = len - 2;
    v68 = 0;
LABEL_56:
    v16 = !(v34 >> 7);
    if ( (v34 & 0x80u) != 0 )
    {
      if ( (unsigned int)v18 >= 2 )
      {
        v69 = !(v34 >> 7);
        v71 = data[1] & 0x3F;
        v42 = v18 - 1;
        v43 = 0;
        v15 = v20;
        do
        {
          if ( v15 <= 0 )
          {
LABEL_106:
            size[v43] = -1;
            return v8;
          }
          v44 = *v14;
          v45 = *v14;
          v46 = 1;
          if ( v45 >= 0xFC )
          {
            if ( v15 <= 1 )
              goto LABEL_106;
            v44 = v45 + 4 * v14[1];
            v46 = 2;
          }
          size[v43] = v44;
          v15 -= v46;
          if ( v15 < v44 )
            return v8;
          v14 += v46;
          v20 = v20 - v46 - v44;
          ++v43;
        }
        while ( v43 < v42 );
        LODWORD(v18) = v71;
        v16 = v69;
        if ( v20 >= 0 )
          goto LABEL_19;
        return v8;
      }
      v15 = v20;
LABEL_19:
      v21 = v20;
      v20 = v15;
      v15 = v21;
      v22 = self_delimited == 0;
      v19 = v68;
      if ( !v22 )
        goto LABEL_20;
      goto LABEL_47;
    }
    if ( self_delimited )
    {
      v19 = v68;
      goto LABEL_20;
    }
    v21 = v20 / (int)v18;
    if ( (_DWORD)v18 * (v20 / (int)v18) != v20 )
      return v8;
    if ( (unsigned int)v18 < 2 )
    {
      v19 = v68;
      if ( v21 > 1275 )
        return v8;
LABEL_48:
      size[(unsigned int)v18 - 1] = v21;
      goto LABEL_79;
    }
    v47 = (unsigned int)(v18 - 1);
    if ( (unsigned int)v47 < 0x10 )
    {
      v48 = 0;
      goto LABEL_118;
    }
    v70 = v16;
    v72 = data[1] & 0x3F;
    v60 = (unsigned int)(v18 - 1);
    v48 = (unsigned int)v47 & 0xFFFFFFF0;
    v61 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v21), 224), 0);
    if ( (unsigned __int64)(v48 - 16) >= 0x70 )
    {
      v62 = ((unsigned __int8)((unsigned __int64)(v48 - 16) >> 4) + 1) & 7;
      v64 = v62 - ((unsigned __int64)(v48 - 16) >> 4) - 1;
      v63 = 0;
      do
      {
        *(__m128i *)&size[v63] = v61;
        *(__m128i *)&size[v63 + 8] = v61;
        *(__m128i *)&size[v63 + 16] = v61;
        *(__m128i *)&size[v63 + 24] = v61;
        *(__m128i *)&size[v63 + 32] = v61;
        *(__m128i *)&size[v63 + 40] = v61;
        *(__m128i *)&size[v63 + 48] = v61;
        *(__m128i *)&size[v63 + 56] = v61;
        *(__m128i *)&size[v63 + 64] = v61;
        *(__m128i *)&size[v63 + 72] = v61;
        *(__m128i *)&size[v63 + 80] = v61;
        *(__m128i *)&size[v63 + 88] = v61;
        *(__m128i *)&size[v63 + 96] = v61;
        *(__m128i *)&size[v63 + 104] = v61;
        *(__m128i *)&size[v63 + 112] = v61;
        *(__m128i *)&size[v63 + 120] = v61;
        v63 += 128;
        v64 += 8LL;
      }
      while ( v64 );
      if ( (((unsigned __int8)((unsigned __int64)(v48 - 16) >> 4) + 1) & 7) == 0 )
      {
LABEL_117:
        v47 = v60;
        LODWORD(v18) = v72;
        v16 = v70;
        if ( v48 == v60 )
        {
LABEL_119:
          v15 = v20;
          v20 = v21;
          goto LABEL_19;
        }
        do
LABEL_118:
          size[v48++] = v21;
        while ( v47 != v48 );
        goto LABEL_119;
      }
    }
    else
    {
      v62 = ((unsigned __int8)((unsigned __int64)(v48 - 16) >> 4) + 1) & 7;
      v63 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v48 - 16) >> 4) + 1) & 7) == 0 )
        goto LABEL_117;
    }
    v65 = v62;
    v66 = &size[v63 + 8];
    v67 = -v65;
    do
    {
      *((__m128i *)v66 - 1) = v61;
      *(__m128i *)v66 = v61;
      v66 += 16;
      ++v67;
    }
    while ( v67 );
    goto LABEL_117;
  }
  if ( !self_delimited )
  {
    if ( (v15 & 1) != 0 )
      return v8;
    v38 = (unsigned int)v15 >> 1;
    *size = v38;
    LODWORD(v18) = 2;
    v19 = 0;
    v21 = v38;
LABEL_47:
    if ( v21 > 1275 )
      return v8;
    goto LABEL_48;
  }
  LODWORD(v18) = 2;
  v16 = 1;
  v19 = 0;
  v20 = len - 1;
LABEL_20:
  v23 = v18;
  v24 = v19;
  v25 = v16;
  v26 = -1;
  v27 = -1;
  if ( v20 > 0 )
  {
    v27 = *v14;
    v28 = *v14;
    v26 = 1;
    if ( v28 >= 0xFC )
    {
      v27 = -1;
      v26 = -1;
      if ( v20 >= 2 )
      {
        v27 = v28 + 4 * v14[1];
        v26 = 2;
      }
    }
  }
  size[v23 - 1] = v27;
  v29 = size[v23 - 1];
  if ( v29 >= 0 )
  {
    v30 = v20 - v26;
    if ( v30 >= v29 )
    {
      v14 += v26;
      if ( v25 )
      {
        v19 = v24;
        LODWORD(v18) = v23;
        if ( v29 * v23 > v30 )
          return v8;
        if ( v23 >= 2 )
        {
          v31 = (unsigned int)v23 - 1LL;
          *size = v29;
          if ( (_DWORD)v31 != 1 )
          {
            v32 = ((_BYTE)v18 + 2) & 3;
            if ( (unsigned __int64)(unsigned int)v31 - 2 < 3 )
            {
              v33 = 1;
              if ( (((_BYTE)v18 + 2) & 3) == 0 )
                goto LABEL_79;
              goto LABEL_77;
            }
            v33 = 1;
            do
            {
              size[v33] = size[v31];
              size[v33 + 1] = size[v31];
              size[v33 + 2] = size[v31];
              size[v33 + 3] = size[v31];
              v33 += 4;
            }
            while ( (unsigned int)v31 - v32 != v33 );
            if ( (((_BYTE)v18 + 2) & 3) != 0 )
            {
LABEL_77:
              v49 = &size[v33];
              v50 = 0;
              do
                v49[v50++] = size[v31];
              while ( v32 != v50 );
            }
          }
        }
      }
      else
      {
        v19 = v24;
        LODWORD(v18) = v23;
        if ( v29 + v26 > v15 )
          return v8;
      }
LABEL_79:
      if ( payload_offset )
        *payload_offset = (_DWORD)v14 - (_DWORD)data;
      if ( !(_DWORD)v18 )
        goto LABEL_100;
      v51 = v18 & 3;
      if ( (unsigned __int64)(unsigned int)v18 - 1 >= 3 )
      {
        v52 = 0;
        do
        {
          if ( frames )
            frames[v52] = v14;
          v53 = &v14[size[v52]];
          if ( frames )
            frames[v52 + 1] = v53;
          v54 = &v53[size[v52 + 1]];
          if ( frames )
            frames[v52 + 2] = v54;
          v55 = &v54[size[v52 + 2]];
          if ( frames )
            frames[v52 + 3] = v55;
          v14 = &v55[size[v52 + 3]];
          v52 += 4;
        }
        while ( (unsigned int)v18 - v51 != v52 );
        if ( (v18 & 3) == 0 )
          goto LABEL_100;
      }
      else
      {
        v52 = 0;
        if ( (v18 & 3) == 0 )
        {
LABEL_100:
          if ( packet_offset )
            *packet_offset = (_DWORD)v14 - (_DWORD)data + v19;
          if ( out_toc )
            *out_toc = v11;
          return v18;
        }
      }
      v56 = &size[v52];
      v57 = &frames[v52];
      v58 = 0;
      do
      {
        if ( frames )
          v57[v58] = v14;
        v14 += v56[v58++];
      }
      while ( v51 != v58 );
      goto LABEL_100;
    }
  }
  return v8;
}


// Address: 0x24a5f60 | Name: opus_packet_parse
int __fastcall opus_packet_parse(
        const unsigned __int8 *data,
        opus_int32 len,
        unsigned __int8 *out_toc,
        const unsigned __int8 **frames,
        opus_int16 *size,
        int *payload_offset)
{
  return opus_packet_parse_impl(data, len, 0, out_toc, frames, size, payload_offset, 0);
}


