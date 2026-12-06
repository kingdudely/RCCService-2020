// Address: 0x1dbb6f0 | Name: _Z21computeBoundingSpherejPKfPf
float __fastcall computeBoundingSphere(unsigned int vcount, const float *points, float *center)
{
  __int64 v3; // r8
  __m128i v4; // xmm2
  __m128i v5; // xmm1
  __int64 v6; // rdi
  float v7; // xmm7_4
  float v8; // ecx
  float v9; // r15d
  __m128i v10; // xmm4
  float v11; // ebp
  __m128i v12; // xmm3
  __m128i v13; // xmm10
  __m128i v14; // xmm8
  float v15; // r9d
  __m128i v16; // xmm6
  unsigned int v17; // r13d
  float v18; // xmm13_4
  unsigned int v19; // r10d
  unsigned int v20; // r12d
  unsigned int v21; // r11d
  __m128i v22; // xmm14
  float v23; // xmm9_4
  __m128 v24; // xmm1
  __m128i v25; // xmm12
  __m128i v26; // xmm11
  unsigned int v27; // eax
  __m128i v28; // xmm15
  unsigned int v29; // ebx
  __m128i v30; // xmm5
  __m128 v31; // xmm15
  __m128 v32; // xmm4
  __m128 v33; // xmm3
  __m128 si128; // xmm11
  __m128 v35; // xmm10
  int v36; // r8d
  int v37; // ebx
  float v38; // edi
  float v39; // xmm5_4
  int v40; // xmm8_4
  __m128i v41; // xmm9
  __m128 v42; // xmm0
  float v43; // xmm6_4
  float v44; // xmm12_4
  float v45; // xmm13_4
  __m128 v46; // xmm10
  __m128 v47; // xmm3
  __m128 v48; // xmm4
  __m128 v49; // xmm10
  float v50; // xmm5_4
  float v51; // xmm3_4
  __m128 v52; // xmm3
  __m128 v53; // xmm2
  __m128 v54; // xmm4
  __m128 v55; // xmm0
  __m128 v56; // xmm2
  __int64 v57; // rcx
  __m128 v58; // xmm4
  __m128 v59; // xmm10
  float v60; // xmm6_4
  __m128 v61; // xmm1
  __m128 v62; // xmm1
  __m128 v63; // xmm1
  float v64; // xmm1_4
  __m128 v65; // xmm6
  __m128 v66; // xmm3
  __m128 v67; // xmm5
  __m128 v68; // xmm1
  __m128 v69; // xmm5
  __m128 v70; // xmm6
  __m128 v71; // xmm6
  __m128 v72; // xmm6
  int v74; // [rsp+0h] [rbp-C8h]
  int v75; // [rsp+4h] [rbp-C4h]
  int v77; // [rsp+Ch] [rbp-BCh]
  int v78; // [rsp+10h] [rbp-B8h]
  int v79; // [rsp+14h] [rbp-B4h]
  unsigned int v80; // [rsp+18h] [rbp-B0h]
  int v81; // [rsp+1Ch] [rbp-ACh]
  int v82; // [rsp+20h] [rbp-A8h]
  int v83; // [rsp+24h] [rbp-A4h]
  int v84; // [rsp+28h] [rbp-A0h]
  int v85; // [rsp+2Ch] [rbp-9Ch]
  __m128i v86; // [rsp+30h] [rbp-98h]
  __m128i v87; // [rsp+40h] [rbp-88h]
  __m128i v88; // [rsp+50h] [rbp-78h]
  __m128i v89; // [rsp+60h] [rbp-68h]
  __m128i v90; // [rsp+70h] [rbp-58h]
  __m128i v91[4]; // [rsp+80h] [rbp-48h] BYREF

  if ( vcount )
  {
    v3 = 3LL * vcount;
    v85 = 1287568416;
    v4 = _mm_cvtsi32_si128(0x4CBEBC20u);
    v84 = -859915232;
    v5 = _mm_cvtsi32_si128(0xCCBEBC20);
    v6 = 0;
    v79 = _mm_cvtsi128_si32(v5);
    v7 = *(float *)v5.m128i_i32;
    v8 = -100000000.0;
    v82 = v79;
    v78 = _mm_cvtsi128_si32(v4);
    v9 = 100000000.0;
    v77 = v78;
    v81 = v79;
    v10 = v5;
    v11 = -100000000.0;
    v12 = v5;
    v75 = -859915232;
    v13 = v5;
    v80 = v78;
    v14 = v4;
    v15 = 100000000.0;
    v16 = v4;
    v17 = 1287568416;
    v91[0] = v4;
    v18 = *(float *)v5.m128i_i32;
    v83 = -859915232;
    v19 = -859915232;
    v20 = 1287568416;
    v21 = 1287568416;
    v22.m128i_i32[0] = v5.m128i_i32[0];
    v86 = v5;
    v87 = v5;
    v74 = v79;
    v90 = v5;
    v23 = *(float *)v4.m128i_i32;
    v24 = (__m128)v4;
    v25 = v4;
    v88 = v4;
    v89 = v4;
    while ( 1 )
    {
      v26 = _mm_cvtsi32_si128(LODWORD(points[(unsigned int)v6]));
      if ( v23 > *(float *)v26.m128i_i32 )
      {
        v20 = LODWORD(points[(unsigned int)v6 + 1]);
        v21 = LODWORD(points[(unsigned int)v6 + 2]);
        v88 = _mm_cvtsi32_si128(v20);
        v89 = _mm_cvtsi32_si128(v21);
        v25 = v26;
        v23 = *(float *)v26.m128i_i32;
        v24 = (__m128)v26;
        if ( *(float *)v26.m128i_i32 <= v18 )
        {
LABEL_7:
          v28 = _mm_cvtsi32_si128(LODWORD(points[(unsigned int)v6 + 1]));
          v27 = _mm_cvtsi128_si32(v28);
          goto LABEL_8;
        }
      }
      else if ( *(float *)v26.m128i_i32 <= v18 )
      {
        goto LABEL_7;
      }
      v27 = LODWORD(points[(unsigned int)v6 + 1]);
      v19 = LODWORD(points[(unsigned int)v6 + 2]);
      v28 = _mm_cvtsi32_si128(v27);
      v90 = _mm_cvtsi32_si128(v19);
      v87 = v28;
      v83 = v27;
      v86 = v26;
      v18 = *(float *)v26.m128i_i32;
      v22.m128i_i32[0] = v26.m128i_i32[0];
LABEL_8:
      if ( v15 > *(float *)v28.m128i_i32 )
      {
        v16 = _mm_cvtsi32_si128(v27);
        v17 = LODWORD(points[(unsigned int)v6 + 2]);
        v91[0] = _mm_cvtsi32_si128(v17);
        v15 = *(float *)&v27;
        v14 = v26;
        v80 = _mm_cvtsi128_si32(v26);
      }
      if ( *(float *)v28.m128i_i32 <= v11 )
      {
        v30 = _mm_cvtsi32_si128(LODWORD(points[(unsigned int)v6 + 2]));
        v29 = _mm_cvtsi128_si32(v30);
      }
      else
      {
        v12 = _mm_cvtsi32_si128(v27);
        v29 = LODWORD(points[(unsigned int)v6 + 2]);
        v30 = _mm_cvtsi32_si128(v29);
        v13 = v30;
        v75 = v29;
        v11 = *(float *)&v27;
        v10 = v26;
        v81 = _mm_cvtsi128_si32(v26);
      }
      if ( v9 > *(float *)v30.m128i_i32 )
      {
        v78 = _mm_cvtsi128_si32(_mm_cvtsi32_si128(v27));
        v77 = _mm_cvtsi128_si32(_mm_cvtsi32_si128(v29));
        v9 = *(float *)&v29;
        v85 = v27;
        v4 = v26;
      }
      if ( *(float *)v30.m128i_i32 > v8 )
      {
        v7 = *(float *)&v27;
        v82 = _mm_cvtsi128_si32(_mm_cvtsi32_si128(v29));
        v8 = *(float *)&v29;
        v84 = v27;
        v79 = _mm_cvtsi128_si32(v26);
        v74 = v79;
      }
      v6 += 3;
      if ( v3 == v6 )
      {
        v31 = (__m128)_mm_unpacklo_epi32(v14, v25);
        v32 = (__m128)_mm_unpacklo_epi32(v10, v86);
        v33 = (__m128)_mm_unpacklo_epi32(v12, v87);
        si128 = (__m128)_mm_unpacklo_epi32(_mm_load_si128(v91), v89);
        v35 = (__m128)_mm_unpacklo_epi32(v13, v90);
        v36 = v85;
        v37 = v84;
        v38 = *(float *)&v83;
        v39 = *(float *)&v82;
        v40 = v81;
        v41 = _mm_cvtsi32_si128(v80);
        v42 = (__m128)_mm_unpacklo_epi32(v16, v88);
        v43 = *(float *)&v79;
        v44 = *(float *)&v78;
        v45 = *(float *)&v77;
        goto LABEL_20;
      }
    }
  }
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5970);
  v35 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E62C0);
  v22 = _mm_cvtsi32_si128(0xCCBEBC20);
  v19 = -859915232;
  v24 = (__m128)_mm_cvtsi32_si128(0x4CBEBC20u);
  v21 = 1287568416;
  v20 = 1287568416;
  v38 = -100000000.0;
  v17 = 1287568416;
  v15 = 100000000.0;
  v41 = (__m128i)v24;
  v75 = -859915232;
  v11 = -100000000.0;
  v40 = v22.m128i_i32[0];
  v45 = v24.m128_f32[0];
  v9 = 100000000.0;
  v44 = v24.m128_f32[0];
  v36 = 1287568416;
  v4 = (__m128i)v24;
  v39 = *(float *)v22.m128i_i32;
  v8 = -100000000.0;
  v7 = *(float *)v22.m128i_i32;
  v37 = -859915232;
  v43 = *(float *)v22.m128i_i32;
  v74 = _mm_cvtsi128_si32(v22);
  v33 = v35;
  v42 = si128;
  v32 = v35;
  v31 = si128;
LABEL_20:
  v46 = _mm_sub_ps(v35, si128);
  v47 = _mm_sub_ps(v33, v42);
  v48 = _mm_sub_ps(v32, v31);
  v49 = _mm_add_ps(_mm_mul_ps(v46, v46), _mm_add_ps(_mm_mul_ps(v47, v47), _mm_mul_ps(v48, v48)));
  v50 = (float)((float)(v39 - v45) * (float)(v39 - v45))
      + (float)((float)((float)(v7 - v44) * (float)(v7 - v44))
              + (float)((float)(v43 - *(float *)v4.m128i_i32) * (float)(v43 - *(float *)v4.m128i_i32)));
  v51 = _mm_shuffle_ps(v49, v49, 229).m128_f32[0];
  if ( v49.m128_f32[0] > v51 )
  {
    v21 = v17;
    v20 = LODWORD(v15);
    v24 = (__m128)v41;
    v19 = v75;
    v38 = v11;
    v22.m128i_i32[0] = v40;
    v51 = v49.m128_f32[0];
  }
  if ( v50 > v51 )
  {
    v21 = LODWORD(v9);
    v20 = v36;
    v24 = (__m128)v4;
    v19 = LODWORD(v8);
    v38 = *(float *)&v37;
    v22.m128i_i32[0] = v74;
  }
  v24.m128_f32[0] = (float)(v24.m128_f32[0] + *(float *)v22.m128i_i32) * 0.5;
  *center = v24.m128_f32[0];
  v52 = (__m128)_mm_cvtsi32_si128(v20);
  v52.m128_f32[0] = (float)(v52.m128_f32[0] + v38) * 0.5;
  center[1] = v52.m128_f32[0];
  v53 = (__m128)_mm_cvtsi32_si128(v21);
  v54 = (__m128)_mm_cvtsi32_si128(v19);
  v53.m128_f32[0] = (float)(v53.m128_f32[0] + v54.m128_f32[0]) * 0.5;
  center[2] = v53.m128_f32[0];
  v54.m128_f32[0] = (float)((float)(v54.m128_f32[0] - v53.m128_f32[0]) * (float)(v54.m128_f32[0] - v53.m128_f32[0]))
                  + (float)((float)((float)(v38 - v52.m128_f32[0]) * (float)(v38 - v52.m128_f32[0]))
                          + (float)((float)(*(float *)v22.m128i_i32 - v24.m128_f32[0])
                                  * (float)(*(float *)v22.m128i_i32 - v24.m128_f32[0])));
  v55 = 0;
  v55.m128_f32[0] = fsqrt(v54.m128_f32[0]);
  if ( vcount )
  {
    v56 = _mm_movelh_ps(_mm_unpacklo_ps(v53, v52), _mm_unpacklo_ps(v24, v54));
    v57 = 0;
    do
    {
      v58 = (__m128)LODWORD(points[(unsigned int)v57]);
      v60 = COERCE_FLOAT(*(_QWORD *)&points[(unsigned int)v57 + 1]) - _mm_shuffle_ps(v56, v56, 229).m128_f32[0];
      v61 = (__m128)*(unsigned __int64 *)&points[(unsigned int)v57 + 1];
      v61.m128_f32[0] = v58.m128_f32[0];
      v62 = _mm_sub_ps(v61, _mm_shuffle_ps(v56, v56, 226));
      v63 = _mm_mul_ps(v62, v62);
      v64 = _mm_shuffle_ps(v63, v63, 229).m128_f32[0] + (float)((float)(v60 * v60) + v63.m128_f32[0]);
      if ( v64 > _mm_shuffle_ps(v56, v56, 231).m128_f32[0] )
      {
        v65 = 0;
        v65.m128_f32[0] = fsqrt(v64);
        v55.m128_f32[0] = v55.m128_f32[0] + v65.m128_f32[0];
        v66 = _mm_unpacklo_ps((__m128)xmmword_3E8900, v55);
        v67 = (__m128)xmmword_3E9630;
        v67.m128_f32[0] = v65.m128_f32[0];
        v68 = _mm_div_ps(v66, v67);
        v69 = _mm_mul_ps(v67, v66);
        v55 = _mm_shuffle_ps(v69, v69, 229);
        v59 = (__m128)*(unsigned __int64 *)&points[(unsigned int)v57 + 1];
        v65.m128_f32[0] = v65.m128_f32[0] - v55.m128_f32[0];
        v58.m128_f32[0] = (float)(v58.m128_f32[0] * v65.m128_f32[0])
                        + (float)(_mm_movehl_ps(v56, v56).m128_f32[0] * v55.m128_f32[0]);
        v70 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v65, v65, 224), _mm_shuffle_ps(v59, v59, 225)), _mm_mul_ps(v55, v56));
        v71 = _mm_shuffle_ps(v70, _mm_shuffle_ps(v58, v70, 48), 132);
        v72 = _mm_mul_ps(
                _mm_shuffle_ps(v71, _mm_shuffle_ps(v69, v71, 33), 36),
                _mm_shuffle_ps(v68, _mm_shuffle_ps(v69, v68, 1), 32));
        *(_DWORD *)center = _mm_movehl_ps(v72, v72).m128_u32[0];
        *((_DWORD *)center + 1) = _mm_shuffle_ps(v72, v72, 229).m128_u32[0];
        center[2] = v72.m128_f32[0];
        v56 = v72;
      }
      v57 += 3;
    }
    while ( 3LL * vcount != v57 );
  }
  return v55.m128_f32[0];
}


