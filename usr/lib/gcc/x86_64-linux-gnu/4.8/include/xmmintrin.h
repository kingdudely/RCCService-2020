// Address: 0x221b320 | Name: FMOD_DSP_Connection_MixMonoTo71_SSE
void __fastcall FMOD_DSP_Connection_MixMonoTo71_SSE(
        float *inbuffer,
        float *outbuffer,
        unsigned int length,
        float *mixmatrix,
        int inchannels,
        int outchannels,
        int writedontmix)
{
  unsigned int v7; // r9d
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  unsigned int v10; // r8d
  float *v11; // rax
  float *v12; // rcx
  __m128 v13; // xmm2
  __m128 v14; // xmm8
  __m128 v15; // xmm6
  __m128 v16; // xmm4
  __m128 v17; // xmm2
  __m128 v18; // xmm9
  __m128 v19; // xmm8
  __m128 v20; // xmm7
  __m128 v21; // xmm6
  __m128 v22; // xmm5
  __m128 v23; // xmm4
  __m128 v24; // xmm3
  __int64 v25; // rcx
  unsigned int j; // edx
  __m128 v27; // xmm2
  __m128 v28; // xmm3
  __m128 v29; // xmm2
  __m128 v30; // xmm3
  unsigned int v31; // r8d
  float *v32; // rax
  float *v33; // rcx
  __m128 v34; // xmm2
  __m128 v35; // xmm5
  __m128 v36; // xmm4
  __m128 v37; // xmm3
  __m128 v38; // xmm2
  __int64 v39; // rcx
  unsigned int i; // edx
  __m128 v41; // xmm2
  __m128 v42; // xmm3

  v7 = length >> 2;
  v8 = _mm_movelh_ps(
         _mm_unpacklo_ps((__m128)*(unsigned int *)mixmatrix, (__m128)*((unsigned int *)mixmatrix + 32)),
         _mm_unpacklo_ps((__m128)*((unsigned int *)mixmatrix + 64), (__m128)*((unsigned int *)mixmatrix + 96)));
  v9 = _mm_movelh_ps(
         _mm_unpacklo_ps((__m128)*((unsigned int *)mixmatrix + 128), (__m128)*((unsigned int *)mixmatrix + 160)),
         _mm_unpacklo_ps((__m128)*((unsigned int *)mixmatrix + 192), (__m128)*((unsigned int *)mixmatrix + 224)));
  if ( writedontmix )
  {
    if ( v7 )
    {
      v31 = length >> 2;
      v32 = outbuffer;
      v33 = inbuffer;
      do
      {
        v34 = *(__m128 *)v33;
        v32 += 32;
        v33 += 4;
        v35 = _mm_shuffle_ps(v34, v34, 0);
        v36 = _mm_shuffle_ps(v34, v34, 85);
        v37 = _mm_shuffle_ps(v34, v34, 170);
        v38 = _mm_shuffle_ps(v34, v34, 255);
        *((__m128 *)v32 - 8) = _mm_mul_ps(v35, v8);
        *((__m128 *)v32 - 7) = _mm_mul_ps(v35, v9);
        *((__m128 *)v32 - 6) = _mm_mul_ps(v36, v8);
        *((__m128 *)v32 - 5) = _mm_mul_ps(v36, v9);
        *((__m128 *)v32 - 4) = _mm_mul_ps(v37, v8);
        *((__m128 *)v32 - 3) = _mm_mul_ps(v37, v9);
        *((__m128 *)v32 - 2) = _mm_mul_ps(v38, v8);
        *((__m128 *)v32 - 1) = _mm_mul_ps(v38, v9);
        --v31;
      }
      while ( v31 );
      v39 = v7 - 1 + 1LL;
      inbuffer += 4 * v39;
      outbuffer += 32 * v39;
    }
    for ( i = length & 3; i; --i )
    {
      v41 = (__m128)*(unsigned int *)inbuffer;
      outbuffer += 8;
      ++inbuffer;
      v42 = _mm_shuffle_ps(v41, v41, 0);
      *((__m128 *)outbuffer - 1) = _mm_mul_ps(v42, v9);
      *((__m128 *)outbuffer - 2) = _mm_mul_ps(v42, v8);
    }
  }
  else
  {
    v10 = length >> 2;
    v11 = outbuffer;
    v12 = inbuffer;
    if ( v7 )
    {
      do
      {
        v13 = *(__m128 *)v12;
        v11 += 32;
        v12 += 4;
        v14 = _mm_shuffle_ps(v13, v13, 0);
        v15 = _mm_shuffle_ps(v13, v13, 85);
        v16 = _mm_shuffle_ps(v13, v13, 170);
        v17 = _mm_shuffle_ps(v13, v13, 255);
        v18 = _mm_mul_ps(v14, v8);
        v19 = _mm_add_ps(_mm_mul_ps(v14, v9), *(__m128 *)(v11 - 28));
        v20 = _mm_add_ps(_mm_mul_ps(v15, v8), *(__m128 *)(v11 - 24));
        v21 = _mm_add_ps(_mm_mul_ps(v15, v9), *(__m128 *)(v11 - 20));
        v22 = _mm_add_ps(_mm_mul_ps(v16, v8), *(__m128 *)(v11 - 16));
        v23 = _mm_add_ps(_mm_mul_ps(v16, v9), *(__m128 *)(v11 - 12));
        *((__m128 *)v11 - 8) = _mm_add_ps(v18, *(__m128 *)(v11 - 32));
        v24 = _mm_add_ps(_mm_mul_ps(v17, v8), *(__m128 *)(v11 - 8));
        *((__m128 *)v11 - 7) = v19;
        *((__m128 *)v11 - 6) = v20;
        *((__m128 *)v11 - 5) = v21;
        *((__m128 *)v11 - 4) = v22;
        *((__m128 *)v11 - 3) = v23;
        *((__m128 *)v11 - 2) = v24;
        *((__m128 *)v11 - 1) = _mm_add_ps(_mm_mul_ps(v17, v9), *(__m128 *)(v11 - 4));
        --v10;
      }
      while ( v10 );
      v25 = v7 - 1 + 1LL;
      inbuffer += 4 * v25;
      outbuffer += 32 * v25;
    }
    for ( j = length & 3; j; --j )
    {
      v27 = (__m128)*(unsigned int *)inbuffer;
      outbuffer += 8;
      ++inbuffer;
      v28 = _mm_shuffle_ps(v27, v27, 0);
      v29 = _mm_mul_ps(v28, v9);
      v30 = _mm_add_ps(_mm_mul_ps(v28, v8), *(__m128 *)(outbuffer - 8));
      *((__m128 *)outbuffer - 1) = _mm_add_ps(v29, *(__m128 *)(outbuffer - 4));
      *((__m128 *)outbuffer - 2) = v30;
    }
  }
}


// Address: 0x221b570 | Name: FMOD_DSP_Connection_Mix71To71_Diagonal_SSE
void __fastcall FMOD_DSP_Connection_Mix71To71_Diagonal_SSE(
        float *inbuffer,
        float *outbuffer,
        unsigned int length,
        float *mixmatrix,
        int inchannels,
        int outchannels,
        int writedontmix)
{
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm0

  v7 = _mm_movelh_ps(
         _mm_unpacklo_ps((__m128)*(unsigned int *)mixmatrix, (__m128)*((unsigned int *)mixmatrix + 33)),
         _mm_unpacklo_ps((__m128)*((unsigned int *)mixmatrix + 66), (__m128)*((unsigned int *)mixmatrix + 99)));
  v8 = _mm_movelh_ps(
         _mm_unpacklo_ps((__m128)*((unsigned int *)mixmatrix + 132), (__m128)*((unsigned int *)mixmatrix + 165)),
         _mm_unpacklo_ps((__m128)*((unsigned int *)mixmatrix + 198), (__m128)*((unsigned int *)mixmatrix + 231)));
  if ( writedontmix )
  {
    for ( ; length; --length )
    {
      v11 = *(__m128 *)inbuffer;
      outbuffer += 8;
      inbuffer += 8;
      v12 = _mm_mul_ps(*(__m128 *)(inbuffer - 4), v8);
      *((__m128 *)outbuffer - 2) = _mm_mul_ps(v11, v7);
      *((__m128 *)outbuffer - 1) = v12;
    }
  }
  else
  {
    for ( ; length; --length )
    {
      v9 = *(__m128 *)inbuffer;
      outbuffer += 8;
      inbuffer += 8;
      v10 = _mm_add_ps(_mm_mul_ps(*(__m128 *)(inbuffer - 4), v8), *(__m128 *)(outbuffer - 4));
      *((__m128 *)outbuffer - 2) = _mm_add_ps(_mm_mul_ps(v9, v7), *(__m128 *)(outbuffer - 8));
      *((__m128 *)outbuffer - 1) = v10;
    }
  }
}


// Address: 0x221c460 | Name: am_pow_eps
__m128 __fastcall am_pow_eps(__m128 a1, __m128 x, __m128 y)
{
  __m128 v3; // xmm7
  __m128 v4; // xmm0
  __m128i si128; // xmm9
  __m128 v6; // xmm3
  __m128 v7; // xmm3
  __m128 v8; // xmm3
  __m128 v9; // xmm5
  __m128 v10; // xmm4
  __m128 v11; // xmm2
  __m128 v12; // xmm0
  __m128i v13; // xmm0
  __m128 v14; // xmm2
  __m128 v15; // xmm7
  __m128 v16; // xmm4
  __m128 v17; // xmm1
  __m128 v18; // xmm0

  v3 = _mm_cmplt_ps((__m128)0LL, a1);
  v4 = _mm_max_ps(a1, *(__m128 *)ps_am_min_norm_pos);
  si128 = _mm_load_si128((const __m128i *)epi32_0x7f);
  v6 = _mm_or_ps(_mm_and_ps(*(__m128 *)ps_am_inv_mant_mask, v4), *(__m128 *)ps_am_1);
  v7 = _mm_mul_ps(_mm_sub_ps(v6, *(__m128 *)ps_am_1), _mm_rcp_ps(_mm_add_ps(v6, *(__m128 *)ps_am_1)));
  v8 = _mm_add_ps(v7, v7);
  v9 = _mm_mul_ps(v8, v8);
  v10 = _mm_mul_ps(*(__m128 *)ps_log_q0, v9);
  v11 = _mm_max_ps(
          _mm_min_ps(
            _mm_mul_ps(
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_mul_ps(
                    _mm_mul_ps(
                      _mm_mul_ps(
                        _mm_mul_ps(_mm_add_ps(_mm_mul_ps(*(__m128 *)ps_log_p0, v9), *(__m128 *)ps_log_p1), v9),
                        v9),
                      _mm_rcp_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(v10, v10), v9), *(__m128 *)ps_log_q2))),
                    v8),
                  *(__m128 *)ps_log2_c0),
                _mm_add_ps(
                  _mm_mul_ps(v8, *(__m128 *)ps_log2_c0),
                  _mm_cvtepi32_ps(_mm_sub_epi32(_mm_srli_epi32((__m128i)v4, 0x17u), si128)))),
              x),
            *(__m128 *)ps_exp2_hi),
          *(__m128 *)ps_exp2_lo);
  v12 = _mm_add_ps(*(__m128 *)ps_am_0p5, v11);
  v13 = _mm_sub_epi32(_mm_cvttps_epi32(v12), (__m128i)_mm_and_ps(_mm_cmpnlt_ps((__m128)0LL, v12), *(__m128 *)epi32_1));
  v14 = _mm_sub_ps(v11, _mm_cvtepi32_ps(v13));
  v15 = _mm_and_ps(v3, (__m128)_mm_slli_epi32(_mm_add_epi32(v13, si128), 0x17u));
  v16 = _mm_mul_ps(v14, v14);
  v17 = _mm_mul_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_add_ps(_mm_mul_ps(*(__m128 *)ps_exp2_p0, v16), *(__m128 *)ps_exp2_p1), v16),
            *(__m128 *)ps_exp2_p2),
          v14);
  v18 = _mm_mul_ps(
          _mm_rcp_ps(_mm_sub_ps(_mm_add_ps(_mm_mul_ps(*(__m128 *)ps_exp_q0, v16), *(__m128 *)ps_exp2_q1), v17)),
          v17);
  return _mm_mul_ps(_mm_add_ps(_mm_add_ps(v18, v18), *(__m128 *)ps_am_1), v15);
}


// Address: 0x2249260 | Name: FMOD_FFT_Real_DFT_Postprocess_SSE
void __fastcall FMOD_FFT_Real_DFT_Postprocess_SSE(float *in, float *out, float *table, int N)
{
  __m128 v4; // xmm0
  int v5; // ebp
  __m128 v6; // xmm4
  __int64 v7; // rbx
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm3
  __m128 v11; // xmm7
  float *v12; // r8
  float *v13; // r11
  __int64 v14; // r9
  unsigned __int64 v15; // rax
  __m128 v16; // xmm0
  __m128 *v17; // rcx
  __m128 v18; // xmm6
  __m128 v19; // xmm4
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  __m128 v22; // xmm3
  __int64 v23; // rbp

  v4 = *(__m128 *)table;
  v5 = 2 * (N / 2) - 4;
  v6 = *(__m128 *)&in[v5];
  v7 = v5;
  v8 = _mm_mul_ps(_mm_add_ps(_mm_movelh_ps(v4, v4), *(__m128 *)one_data), *(__m128 *)half_data);
  v9 = _mm_mul_ps(_mm_add_ps(_mm_shuffle_ps(v4, v4, 238), *(__m128 *)one_data), *(__m128 *)half_data);
  v10 = _mm_shuffle_ps(*(__m128 *)in, v6, 228);
  v11 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v8, v9, 0), *(__m128 *)in),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_xor_ps(_mm_shuffle_ps(*(__m128 *)in, *(__m128 *)in, 177), *(__m128 *)neg_even_data),
              _mm_shuffle_ps(v8, v9, 85)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v10, v10, 160), _mm_shuffle_ps(v8, v9, 238)),
              _mm_mul_ps(
                _mm_xor_ps(_mm_shuffle_ps(v10, v10, 245), *(__m128 *)neg_odd_data),
                _mm_shuffle_ps(v8, v9, 187)))));
  *(__m128 *)out = v11;
  if ( N / 2 > 2 )
  {
    v12 = &in[v7 - 4];
    v13 = &out[2 * N - 4];
    v14 = 16 * (((unsigned int)(N / 2 - 3) >> 1) + 1LL);
    v15 = 0;
    while ( 1 )
    {
      v16 = *(__m128 *)&table[v15 / 4 + 4];
      v12 -= 4;
      v17 = (__m128 *)&v13[v15 / 0xFFFFFFFFFFFFFFFCLL];
      v18 = *(__m128 *)(v12 + 4);
      v19 = _mm_shuffle_ps(v6, v18, 228);
      v20 = _mm_mul_ps(_mm_add_ps(_mm_movelh_ps(v16, v16), *(__m128 *)one_data), *(__m128 *)half_data);
      v21 = _mm_mul_ps(_mm_add_ps(_mm_shuffle_ps(v16, v16, 238), *(__m128 *)one_data), *(__m128 *)half_data);
      v22 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v20, v21, 0), *(__m128 *)&in[v15 / 4 + 4]),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_xor_ps(
                    _mm_shuffle_ps(*(__m128 *)&in[v15 / 4 + 4], *(__m128 *)&in[v15 / 4 + 4], 177),
                    *(__m128 *)neg_even_data),
                  _mm_shuffle_ps(v20, v21, 85)),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v19, v19, 160), _mm_shuffle_ps(v20, v21, 238)),
                  _mm_mul_ps(
                    _mm_xor_ps(_mm_shuffle_ps(v19, v19, 245), *(__m128 *)neg_odd_data),
                    _mm_shuffle_ps(v20, v21, 187)))));
      *(__m128 *)&out[v15 / 4 + 4] = v22;
      v15 += 16LL;
      *v17 = _mm_xor_ps(_mm_shuffle_ps(v22, v11, 228), *(__m128 *)neg_odd_data);
      if ( v15 == v14 )
        break;
      v11 = v22;
      v6 = v18;
    }
  }
  v23 = v5 + 4 + 1LL;
  out[v7 + 4] = *in - in[1];
  out[v23] = 0.0;
  out[v7 + 6] = out[v7 + 2];
  out[v23 + 2] = -out[v7 + 3];
}


// Address: 0x2261a60 | Name: _Z28FMOD_OS_RestoreFloatingPointj
FMOD_RESULT_0 __fastcall FMOD_OS_RestoreFloatingPoint(unsigned int state)
{
  _mm_setcsr(state);
  return FMOD_RESULT::FMOD_OK_0;
}


