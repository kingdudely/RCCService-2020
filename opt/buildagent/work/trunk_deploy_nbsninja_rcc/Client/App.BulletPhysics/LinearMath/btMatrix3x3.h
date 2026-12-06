// Address: 0x1dc0800 | Name: _ZN11btMatrix3x311diagonalizeERS_fi
void __fastcall btMatrix3x3::diagonalize(btMatrix3x3 *this, btMatrix3x3 *rot, btScalar threshold, int maxSteps)
{
  __m128i si128; // xmm1
  __m128i v5; // xmm3
  float v6; // xmm4_4
  __int64 v7; // rax
  bool v8; // cl
  float v9; // xmm4_4
  float v10; // xmm3_4
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r9
  float v14; // xmm3_4
  btVector3 *v15; // rcx
  float v16; // xmm7_4
  btVector3 *v17; // r10
  __m128 v18; // xmm4
  float v19; // xmm3_4
  __m128 v20; // xmm6
  __m128 v21; // xmm3
  float v22; // xmm3_4
  float v23; // xmm4_4
  float v24; // xmm2_4
  float v25; // xmm7_4
  btVector3 *v26; // rbx
  float v27; // xmm3_4
  float v28; // xmm5_4
  btScalar v29; // xmm7_4
  btScalar v30; // xmm3_4
  float v31; // xmm3_4
  float v32; // xmm5_4
  float v33; // xmm3_4
  float v34; // xmm5_4
  float v35; // xmm3_4
  float v36; // xmm5_4

  rot->m_el[0].m_floats[0] = 1.0;
  *(btVector3 *)((char *)rot->m_el + 4) = 0;
  rot->m_el[1].m_floats[1] = 1.0;
  *(btVector3 *)((char *)&rot->m_el[1] + 8) = 0;
  *(_QWORD *)&rot->m_el[2].m_floats[2] = 1065353216;
  if ( maxSteps > 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
    do
    {
      v5 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&this->m_el[0].m_floats[1]), si128);
      v6 = *(float *)_mm_shuffle_epi32(v5, 229).m128i_i32;
      v7 = 0;
      v8 = v6 > *(float *)v5.m128i_i32;
      v9 = fmaxf(v6, *(float *)v5.m128i_i32);
      v10 = *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->m_el[1].m_floats[2])), si128).m128i_i32;
      if ( v10 <= v9 )
      {
        LOBYTE(v7) = v8;
        v11 = 2 - v7;
        v12 = v7 + 1;
        v13 = 0;
      }
      else
      {
        v11 = 0;
        v9 = v10;
        v12 = 2;
        v13 = 1;
      }
      v14 = (float)(*(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->m_el[2].m_floats[2])), si128).m128i_i32
                  + (float)(*(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->m_el[1].m_floats[1])), si128).m128i_i32
                          + *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->m_el[0].m_floats[0])), si128).m128i_i32))
          * threshold;
      if ( v14 >= v9 )
      {
        maxSteps = 1;
        if ( (float)(v14 * 0.00000011920929) >= v9 )
          break;
      }
      v15 = &this->m_el[v13];
      v16 = v15->m_floats[v12];
      v17 = &this->m_el[v12];
      v18.m128_f32[0] = (float)(v17->m_floats[v12] - v15->m_floats[v13]) / (float)(v16 + v16);
      v19 = v18.m128_f32[0] * v18.m128_f32[0];
      if ( (float)(v19 * v19) >= 83886080.0 )
      {
        v22 = 1.0 / (float)(v18.m128_f32[0] * (float)((float)(0.5 / v19) + 2.0));
        v23 = 1.0 - (float)((float)(v22 * 0.5) * v22);
      }
      else
      {
        v20 = 0;
        v20.m128_f32[0] = fsqrt(v19 + 1.0);
        v21 = _mm_cmpgt_ss((__m128)0LL, v18);
        v22 = 1.0
            / (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(-v20.m128_f32[0]) & v21.m128_i32[0] | _mm_andnot_ps(v21, v20).m128_u32[0])
                    + v18.m128_f32[0]);
        v23 = 1.0 / fsqrt((float)(v22 * v22) + 1.0);
      }
      v24 = v22 * v23;
      v17->m_floats[v13] = 0.0;
      v15->m_floats[v12] = 0.0;
      v25 = v16 * v22;
      v15->m_floats[v13] = v15->m_floats[v13] - v25;
      v17->m_floats[v12] = v25 + v17->m_floats[v12];
      v26 = &this->m_el[v11];
      v27 = v26->m_floats[v13];
      v28 = v26->m_floats[v12];
      v29 = (float)(v23 * v27) - (float)(v24 * v28);
      v15->m_floats[v11] = v29;
      v26->m_floats[v13] = v29;
      v30 = (float)(v27 * v24) + (float)(v28 * v23);
      v17->m_floats[v11] = v30;
      v26->m_floats[v12] = v30;
      v31 = rot->m_el[0].m_floats[v13];
      v32 = rot->m_el[0].m_floats[v12];
      rot->m_el[0].m_floats[v13] = (float)(v23 * v31) - (float)(v24 * v32);
      rot->m_el[0].m_floats[v12] = (float)(v31 * v24) + (float)(v32 * v23);
      v33 = rot->m_el[1].m_floats[v13];
      v34 = rot->m_el[1].m_floats[v12];
      rot->m_el[1].m_floats[v13] = (float)(v23 * v33) - (float)(v24 * v34);
      rot->m_el[1].m_floats[v12] = (float)(v33 * v24) + (float)(v34 * v23);
      v35 = rot->m_el[2].m_floats[v13];
      v36 = rot->m_el[2].m_floats[v12];
      rot->m_el[2].m_floats[v13] = (float)(v23 * v35) - (float)(v24 * v36);
      rot->m_el[2].m_floats[v12] = (float)(v24 * v35) + (float)(v23 * v36);
    }
    while ( maxSteps-- > 1 );
  }
}


// Address: 0x1dd0730 | Name: _ZNK11btMatrix3x311getRotationER12btQuaternion
void __fastcall btMatrix3x3::getRotation(const btMatrix3x3 *this, btQuaternion *q)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm3_4
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  __m128 v10; // xmm4
  __m128 v11; // xmm3
  __int64 v12; // rcx
  btVector3 *v13; // r10
  __int64 v14; // r9
  btVector3 *v15; // rax
  __int64 v16; // r8
  btVector3 *v17; // rdx
  float v18; // xmm0_4
  btQuaternion v19; // [rsp+0h] [rbp-18h] BYREF

  v2 = this->m_el[0].m_floats[0];
  v3 = this->m_el[1].m_floats[1];
  v4 = this->m_el[2].m_floats[2];
  v5 = (float)(this->m_el[0].m_floats[0] + v3) + v4;
  if ( v5 <= 0.0 )
  {
    v12 = 2 * (unsigned int)(v4 > v2);
    if ( v3 > v2 )
      v12 = (unsigned int)(v4 > v3) + 1;
    v13 = &this->m_el[v12];
    v14 = (unsigned __int8)(v12 + 1) % 3u;
    v15 = &this->m_el[v14];
    v16 = (unsigned __int8)(v12 + 2) % 3u;
    v17 = &this->m_el[v16];
    v18 = fsqrt((float)((float)(v13->m_floats[v12] - v15->m_floats[v14]) - v17->m_floats[v16]) + 1.0);
    v19.m_floats[v12] = v18 * 0.5;
    v19.m_floats[3] = (float)(v17->m_floats[v14] - v15->m_floats[v16]) * (float)(0.5 / v18);
    *(float *)((unsigned __int64)&v19 | (4 * v14)) = (float)(v15->m_floats[v12] + v13->m_floats[v14])
                                                   * (float)(0.5 / v18);
    *(float *)((unsigned __int64)&v19 | (4 * v16)) = (float)(v17->m_floats[v12] + v13->m_floats[v16])
                                                   * (float)(0.5 / v18);
    *q = v19;
  }
  else
  {
    v6 = 0;
    v6.m128_f32[0] = fsqrt(v5 + 1.0);
    v7 = (__m128)LODWORD(this->m_el[1].m_floats[0]);
    v7.m128_f32[0] = v7.m128_f32[0] - this->m_el[0].m_floats[1];
    v8 = (__m128)0x3F000000u;
    v8.m128_f32[0] = 0.5 / v6.m128_f32[0];
    v9 = (__m128)LODWORD(this->m_el[2].m_floats[1]);
    v9.m128_f32[0] = v9.m128_f32[0] - this->m_el[1].m_floats[2];
    v10 = (__m128)LODWORD(this->m_el[0].m_floats[2]);
    v10.m128_f32[0] = v10.m128_f32[0] - this->m_el[2].m_floats[0];
    v11 = _mm_unpacklo_ps(v8, v6);
    *(__m128 *)q = _mm_mul_ps(
                     _mm_movelh_ps(_mm_unpacklo_ps(v9, v10), _mm_unpacklo_ps(v7, (__m128)0x3F000000u)),
                     _mm_shuffle_ps(v11, v11, 64));
  }
}


