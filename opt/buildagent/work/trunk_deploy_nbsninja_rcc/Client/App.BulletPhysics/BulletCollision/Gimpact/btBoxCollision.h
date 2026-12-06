// Address: 0x1dc2720 | Name: _ZN26BT_BOX_BOX_TRANSFORM_CACHE19calc_from_homogenicERK11btTransformS2_
void __fastcall BT_BOX_BOX_TRANSFORM_CACHE::calc_from_homogenic(
        BT_BOX_BOX_TRANSFORM_CACHE *this,
        const btTransform *trans0,
        const btTransform *trans1)
{
  __m128 v3; // xmm11
  __m128 v4; // xmm9
  __m128 v5; // xmm12
  float v6; // xmm10_4
  __m128i si128; // xmm0
  __m128i v8; // xmm5
  __m128i v9; // xmm1
  __m128i v10; // xmm3
  float v11; // xmm7_4
  float v12; // xmm15_4
  float v13; // xmm6_4
  float v14; // xmm14_4
  __m128i v15; // xmm1
  float v16; // xmm13_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm8_4
  float v20; // xmm8_4
  float v21; // xmm2_4
  float v22; // xmm14_4
  __m128 v23; // xmm0
  float v24; // xmm4_4
  __m128 v25; // xmm1
  float v26; // xmm10_4
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  float v29; // xmm7_4
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  float v32; // [rsp+0h] [rbp-7Ch]
  float v33; // [rsp+4h] [rbp-78h]
  float v34; // [rsp+Ch] [rbp-70h]
  float v35; // [rsp+10h] [rbp-6Ch]
  float v36; // [rsp+14h] [rbp-68h]
  float v37; // [rsp+54h] [rbp-28h]
  __m128 v38; // [rsp+64h] [rbp-18h]

  v3 = (__m128)*(unsigned __int64 *)trans0->m_basis.m_el[0].m_floats;
  v4 = (__m128)*(unsigned __int64 *)trans0->m_basis.m_el[1].m_floats;
  v5 = (__m128)*(unsigned __int64 *)trans0->m_basis.m_el[2].m_floats;
  v34 = trans0->m_basis.m_el[0].m_floats[2];
  v6 = trans0->m_basis.m_el[1].m_floats[2];
  v35 = trans0->m_basis.m_el[2].m_floats[2];
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  v8 = _mm_xor_si128(_mm_cvtsi32_si128(LODWORD(trans0->m_origin.m_floats[0])), si128);
  v9 = _mm_cvtsi32_si128(LODWORD(trans0->m_origin.m_floats[1]));
  v10 = _mm_cvtsi32_si128(LODWORD(trans0->m_origin.m_floats[2]));
  v38 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(si128, v10), 80), v5),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(v9, si128), 80), v4),
            _mm_mul_ps((__m128)_mm_shuffle_epi32(v8, 80), v3)));
  v37 = (float)((float)(*(float *)v8.m128i_i32 * v34) - (float)(*(float *)v9.m128i_i32 * v6))
      - (float)(*(float *)v10.m128i_i32 * v35);
  v33 = trans1->m_basis.m_el[0].m_floats[1];
  v11 = trans1->m_basis.m_el[1].m_floats[0];
  v36 = trans1->m_basis.m_el[2].m_floats[0];
  v12 = (float)(v5.m128_f32[0] * v36)
      + (float)((float)(v4.m128_f32[0] * v11) + (float)(v3.m128_f32[0] * trans1->m_basis.m_el[0].m_floats[0]));
  v13 = trans1->m_basis.m_el[1].m_floats[1];
  v14 = trans1->m_basis.m_el[2].m_floats[1];
  v15 = (__m128i)v5;
  v16 = (float)(v5.m128_f32[0] * v14) + (float)((float)(v4.m128_f32[0] * v13) + (float)(v3.m128_f32[0] * v33));
  v32 = trans1->m_basis.m_el[0].m_floats[2];
  v8.m128i_i32[0] = LODWORD(trans1->m_basis.m_el[1].m_floats[2]);
  v5.m128_i32[0] = LODWORD(trans1->m_basis.m_el[2].m_floats[2]);
  v3.m128_f32[0] = (float)(*(float *)v15.m128i_i32 * v5.m128_f32[0])
                 + (float)((float)(v4.m128_f32[0] * *(float *)v8.m128i_i32) + (float)(v3.m128_f32[0] * v32));
  v17 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)trans0->m_basis.m_el[0].m_floats, 229).m128i_i32;
  v18 = *(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32;
  v19 = *(float *)_mm_shuffle_epi32(v15, 229).m128i_i32;
  v4.m128_f32[0] = (float)(v19 * v36) + (float)((float)(v18 * v11) + (float)(v17 * trans1->m_basis.m_el[0].m_floats[0]));
  *(float *)v10.m128i_i32 = (float)(v19 * v14) + (float)((float)(v18 * v13) + (float)(v17 * v33));
  v20 = (float)(v19 * v5.m128_f32[0]) + (float)((float)(v18 * *(float *)v8.m128i_i32) + (float)(v17 * v32));
  v21 = (float)(v36 * v35) + (float)((float)(v11 * v6) + (float)(trans1->m_basis.m_el[0].m_floats[0] * v34));
  v22 = (float)(v14 * v35) + (float)((float)(v13 * v6) + (float)(v33 * v34));
  v5.m128_f32[0] = (float)(v5.m128_f32[0] * v35) + (float)((float)(*(float *)v8.m128i_i32 * v6) + (float)(v32 * v34));
  v23 = (__m128)LODWORD(trans1->m_origin.m_floats[0]);
  v24 = v34 * v23.m128_f32[0];
  v25 = (__m128)LODWORD(trans1->m_origin.m_floats[1]);
  v26 = v6 * v25.m128_f32[0];
  v27 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), (__m128)*(unsigned __int64 *)trans0->m_basis.m_el[1].m_floats),
          _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), (__m128)*(unsigned __int64 *)trans0->m_basis.m_el[0].m_floats));
  v28 = (__m128)LODWORD(trans1->m_origin.m_floats[2]);
  v29 = v35 * v28.m128_f32[0];
  v30 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), (__m128)*(unsigned __int64 *)trans0->m_basis.m_el[2].m_floats),
            v27),
          v38);
  v31 = 0;
  v31.m128_f32[0] = (float)((float)(v26 + v24) + v29) + v37;
  this->m_T1to0 = (btVector3)_mm_movelh_ps(v30, v31);
  this->m_R1to0.m_el[0].m_floats[0] = v12;
  this->m_R1to0.m_el[0].m_floats[1] = v16;
  LODWORD(this->m_R1to0.m_el[0].m_floats[2]) = v3.m128_i32[0];
  this->m_R1to0.m_el[0].m_floats[3] = 0.0;
  LODWORD(this->m_R1to0.m_el[1].m_floats[0]) = v4.m128_i32[0];
  LODWORD(this->m_R1to0.m_el[1].m_floats[1]) = v10.m128i_i32[0];
  this->m_R1to0.m_el[1].m_floats[2] = v20;
  this->m_R1to0.m_el[1].m_floats[3] = 0.0;
  this->m_R1to0.m_el[2].m_floats[0] = v21;
  this->m_R1to0.m_el[2].m_floats[1] = v22;
  LODWORD(this->m_R1to0.m_el[2].m_floats[2]) = v5.m128_i32[0];
  this->m_R1to0.m_el[2].m_floats[3] = 0.0;
  this->m_AR.m_el[0].m_floats[0] = fabs(v12) + 0.000001;
  this->m_AR.m_el[0].m_floats[1] = fabs(v16) + 0.000001;
  this->m_AR.m_el[0].m_floats[2] = fabs(v3.m128_f32[0]) + 0.000001;
  this->m_AR.m_el[1].m_floats[0] = fabs(v4.m128_f32[0]) + 0.000001;
  this->m_AR.m_el[1].m_floats[1] = fabs(*(float *)v10.m128i_i32) + 0.000001;
  this->m_AR.m_el[1].m_floats[2] = fabs(v20) + 0.000001;
  this->m_AR.m_el[2].m_floats[0] = fabs(v21) + 0.000001;
  this->m_AR.m_el[2].m_floats[1] = fabs(v22) + 0.000001;
  this->m_AR.m_el[2].m_floats[2] = fabs(v5.m128_f32[0]) + 0.000001;
}


// Address: 0x1dca440 | Name: _ZNK23btGImpactShapeInterface7getAabbERK11btTransformR9btVector3S4_
void __fastcall btGImpactShapeInterface::getAabb(
        const btGImpactShapeInterface *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  __m128 v4; // xmm7
  __m128 v5; // xmm10
  __m128 v6; // xmm8
  __m128 v7; // xmm1
  __m128 v8; // xmm9
  __m128 v9; // xmm4
  __m128 v10; // xmm6
  __m128 v11; // xmm5
  __m128 v12; // xmm11
  __m128 v13; // xmm0
  float v14; // xmm3_4
  float v15; // xmm2_4
  __m128 v16; // xmm7
  __m128 v17; // xmm1
  __m128 v18; // xmm7
  __m128 v19; // xmm9
  __m128 v20; // xmm2

  v4 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_localAABB);
  v5 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_localAABB.m_max);
  v6 = (__m128)_mm_shuffle_epi32((__m128i)v5, 229);
  v7 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v8 = (__m128)LODWORD(this->m_localAABB.m_max.m_floats[2]);
  v9 = (__m128)LODWORD(this->m_localAABB.m_min.m_floats[2]);
  v4.m128_f32[0] = (float)(v4.m128_f32[0] + v5.m128_f32[0]) * 0.5;
  v7.m128_f32[0] = (float)(v7.m128_f32[0] + v6.m128_f32[0]) * 0.5;
  v9.m128_f32[0] = (float)(v9.m128_f32[0] + v8.m128_f32[0]) * 0.5;
  v5.m128_f32[0] = v5.m128_f32[0] - v4.m128_f32[0];
  v6.m128_f32[0] = v6.m128_f32[0] - v7.m128_f32[0];
  v8.m128_f32[0] = v8.m128_f32[0] - v9.m128_f32[0];
  v10 = _mm_unpacklo_ps(
          (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
          (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]));
  v11 = _mm_unpacklo_ps(
          (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
          (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1]));
  v12 = _mm_unpacklo_ps(
          (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
          (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2]));
  v13 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v12),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v11), _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), v10)));
  v14 = t->m_basis.m_el[2].m_floats[0];
  v15 = t->m_basis.m_el[2].m_floats[1];
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * v15) + (float)(v4.m128_f32[0] * v14);
  v16 = (__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]);
  v9.m128_f32[0] = (float)(v9.m128_f32[0] * v16.m128_f32[0]) + v7.m128_f32[0];
  v17 = _mm_add_ps((__m128)*(unsigned __int64 *)t->m_origin.m_floats, v13);
  v9.m128_f32[0] = v9.m128_f32[0] + t->m_origin.m_floats[2];
  v18 = _mm_and_ps(v16, (__m128)xmmword_3E5B40);
  v18.m128_f32[0] = v18.m128_f32[0] * v8.m128_f32[0];
  v19 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), _mm_and_ps(v12, (__m128)xmmword_3E5B40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), _mm_and_ps(v11, (__m128)xmmword_3E5B40)),
            _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), _mm_and_ps(v10, (__m128)xmmword_3E5B40))));
  v18.m128_f32[0] = v18.m128_f32[0] + (float)((float)(fabs(v15) * v6.m128_f32[0]) + (float)(fabs(v14) * v5.m128_f32[0]));
  v20 = v9;
  v20.m128_f32[0] = v9.m128_f32[0] - v18.m128_f32[0];
  v18.m128_f32[0] = v18.m128_f32[0] + v9.m128_f32[0];
  *(__m128 *)aabbMin = _mm_shuffle_ps(_mm_sub_ps(v17, v19), _mm_shuffle_ps((__m128)0LL, v20, 1), 36);
  *(__m128 *)aabbMax = _mm_shuffle_ps(_mm_add_ps(v19, v17), _mm_shuffle_ps((__m128)0LL, v18, 1), 36);
}


// Address: 0x1dcf400 | Name: _ZNK6btAABB23overlapping_trans_cacheERKS_RK26BT_BOX_BOX_TRANSFORM_CACHEb
bool __fastcall btAABB::overlapping_trans_cache(
        const btAABB *this,
        const btAABB *box,
        const BT_BOX_BOX_TRANSFORM_CACHE *transcache,
        bool fulltest)
{
  __m128 v4; // xmm14
  __m128 v5; // xmm2
  __m128 v6; // xmm6
  __m128 v7; // xmm15
  __m128 v8; // xmm14
  __m128 v9; // xmm8
  float v10; // xmm12_4
  __m128 v11; // xmm5
  __m128 v12; // xmm13
  __m128 v13; // xmm8
  float v14; // xmm9_4
  __m128 v15; // xmm7
  float v16; // xmm7_4
  __m128 v17; // xmm11
  __m128 v18; // xmm10
  __m128 v19; // xmm0
  __m128 v20; // xmm6
  __m128 v22; // xmm0
  __m128 v23; // xmm6
  float v24; // xmm6_4
  __m128 v25; // xmm4
  __m128 v26; // xmm2
  __m128 v27; // xmm10
  __m128 v28; // xmm5
  float v29; // xmm5_4
  __m128 v30; // xmm3
  __m128 v31; // xmm15
  __m128 v32; // xmm1
  __m128 v33; // xmm3
  float v34; // xmm10_4
  __m128 v35; // xmm0
  bool result; // al
  float v37; // xmm11_4
  __m128 v38; // xmm15
  __m128 v39; // xmm0
  float v40; // xmm5_4
  __int64 v41; // rbx
  unsigned __int64 v42; // r13
  unsigned __int64 i; // r12
  btVector3 *v44; // rax
  btVector3 *v45; // rdi
  _BOOL8 v46; // rdx
  _BOOL8 v47; // r9
  float v48; // xmm2_4
  float v49; // xmm5_4
  float v50; // xmm3_4
  float v51; // xmm6_4
  _BOOL8 v52; // rsi
  _BOOL8 v53; // rdx
  __m128 v54; // xmm7
  __m128 v55; // xmm15
  float v56; // [rsp+0h] [rbp-114h]
  float v57; // [rsp+4h] [rbp-110h]
  float v58; // [rsp+8h] [rbp-10Ch]
  float v59; // [rsp+10h] [rbp-104h] BYREF
  _DWORD v60[2]; // [rsp+14h] [rbp-100h] BYREF
  __m128 v61; // [rsp+1Ch] [rbp-F8h]
  __m128 v62; // [rsp+2Ch] [rbp-E8h]
  __m128 v63; // [rsp+3Ch] [rbp-D8h]
  __int128 v64; // [rsp+4Ch] [rbp-C8h]
  __m128 v65; // [rsp+5Ch] [rbp-B8h]
  __m128 v66; // [rsp+6Ch] [rbp-A8h]
  __int128 v67; // [rsp+7Ch] [rbp-98h]
  __int128 v68; // [rsp+8Ch] [rbp-88h]
  __m128 v69; // [rsp+9Ch] [rbp-78h]
  __m128 v70; // [rsp+ACh] [rbp-68h]
  __m128 v71; // [rsp+C4h] [rbp-50h]
  __m128 v72; // [rsp+D4h] [rbp-40h]

  v7 = (__m128)LODWORD(this->m_max.m_floats[1]);
  v5 = (__m128)LODWORD(this->m_min.m_floats[1]);
  v4 = _mm_unpacklo_ps((__m128)LODWORD(this->m_max.m_floats[0]), (__m128)LODWORD(this->m_max.m_floats[2]));
  v5.m128_f32[0] = (float)(v5.m128_f32[0] + v7.m128_f32[0]) * 0.5;
  v6 = _mm_mul_ps(
         _mm_add_ps(
           _mm_unpacklo_ps((__m128)LODWORD(this->m_min.m_floats[0]), (__m128)LODWORD(this->m_min.m_floats[2])),
           v4),
         *(__m128 *)&stru_3EB1B0.x);
  v71 = _mm_shuffle_ps(_mm_shuffle_ps(v5, v6, 0), _mm_shuffle_ps((__m128)0LL, v6, 17), 34);
  v7.m128_f32[0] = v7.m128_f32[0] - v5.m128_f32[0];
  v8 = _mm_sub_ps(v4, v6);
  v61 = _mm_shuffle_ps(_mm_shuffle_ps(v7, v8, 0), _mm_shuffle_ps((__m128)0LL, v8, 17), 34);
  v12 = (__m128)LODWORD(box->m_max.m_floats[1]);
  v9 = _mm_unpacklo_ps((__m128)LODWORD(box->m_max.m_floats[0]), (__m128)LODWORD(box->m_max.m_floats[2]));
  v10 = (float)(box->m_min.m_floats[1] + v12.m128_f32[0]) * 0.5;
  v11 = _mm_mul_ps(
          _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(box->m_min.m_floats[0]), (__m128)LODWORD(box->m_min.m_floats[2])),
            v9),
          *(__m128 *)&stru_3EB1B0.x);
  v12.m128_f32[0] = v12.m128_f32[0] - v10;
  v13 = _mm_sub_ps(v9, v11);
  v72 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v13, 0), _mm_shuffle_ps((__m128)0LL, v13, 17), 34);
  v14 = transcache->m_R1to0.m_el[0].m_floats[0];
  v15 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v14), (__m128)LODWORD(transcache->m_R1to0.m_el[0].m_floats[2])), v11);
  v16 = (float)((float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0]
                      + (float)((float)(v10 * transcache->m_R1to0.m_el[0].m_floats[1]) + v15.m128_f32[0]))
              + transcache->m_T1to0.m_floats[0])
      - v6.m128_f32[0];
  v17 = (__m128)LODWORD(transcache->m_AR.m_el[0].m_floats[0]);
  v18 = (__m128)LODWORD(transcache->m_AR.m_el[0].m_floats[1]);
  v19 = (__m128)LODWORD(transcache->m_AR.m_el[0].m_floats[2]);
  v20 = _mm_mul_ps(_mm_unpacklo_ps(v17, v19), v13);
  if ( fabs(v16) > (float)((float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0]
                                 + (float)((float)(transcache->m_AR.m_el[0].m_floats[1] * v12.m128_f32[0])
                                         + v20.m128_f32[0]))
                         + v8.m128_f32[0]) )
    return 0;
  v58 = transcache->m_R1to0.m_el[0].m_floats[1];
  v68 = LODWORD(transcache->m_R1to0.m_el[0].m_floats[2]);
  v69 = v19;
  v57 = transcache->m_R1to0.m_el[1].m_floats[1];
  v22 = (__m128)LODWORD(transcache->m_R1to0.m_el[1].m_floats[2]);
  v70 = (__m128)LODWORD(transcache->m_R1to0.m_el[1].m_floats[0]);
  v23 = _mm_mul_ps(_mm_unpacklo_ps(v70, v22), v11);
  v24 = (float)((float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0] + (float)((float)(v10 * v57) + v23.m128_f32[0]))
              + transcache->m_T1to0.m_floats[1])
      - v5.m128_f32[0];
  v59 = v24;
  v25 = (__m128)LODWORD(transcache->m_AR.m_el[1].m_floats[0]);
  v56 = transcache->m_AR.m_el[1].m_floats[1];
  v26 = _mm_mul_ps(_mm_unpacklo_ps(v25, (__m128)LODWORD(transcache->m_AR.m_el[1].m_floats[2])), v13);
  if ( fabs(v24) > (float)(v7.m128_f32[0]
                         + (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0]
                                 + (float)((float)(v56 * v12.m128_f32[0]) + v26.m128_f32[0]))) )
    return 0;
  v64 = LODWORD(transcache->m_AR.m_el[1].m_floats[2]);
  v63 = v22;
  v65 = v18;
  v27 = (__m128)LODWORD(transcache->m_R1to0.m_el[2].m_floats[0]);
  v67 = LODWORD(transcache->m_R1to0.m_el[2].m_floats[1]);
  v66 = (__m128)LODWORD(transcache->m_R1to0.m_el[2].m_floats[2]);
  v28 = _mm_mul_ps(v11, _mm_unpacklo_ps(v27, v66));
  v29 = (float)((float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0]
                      + (float)((float)(v10 * *(float *)&v67) + v28.m128_f32[0]))
              + transcache->m_T1to0.m_floats[2])
      - v71.m128_f32[2];
  *(float *)v60 = v29;
  v30 = (__m128)LODWORD(transcache->m_AR.m_el[2].m_floats[0]);
  v31 = (__m128)LODWORD(transcache->m_AR.m_el[2].m_floats[1]);
  v32 = _mm_mul_ps(_mm_unpacklo_ps(v30, (__m128)LODWORD(transcache->m_AR.m_el[2].m_floats[2])), v13);
  if ( fabs(v29) > (float)((float)(_mm_shuffle_ps(v32, v32, 229).m128_f32[0]
                                 + (float)((float)(transcache->m_AR.m_el[2].m_floats[1] * v12.m128_f32[0])
                                         + v32.m128_f32[0]))
                         + _mm_shuffle_ps(v8, v8, 229).m128_f32[0]) )
    return 0;
  v62 = (__m128)LODWORD(transcache->m_AR.m_el[2].m_floats[2]);
  v33 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v30, v17, 0), v17, 226), v8);
  if ( fabs((float)(v27.m128_f32[0] * v29) + (float)((float)(v70.m128_f32[0] * v24) + (float)(v14 * v16))) > (float)((float)(_mm_shuffle_ps(v33, v33, 229).m128_f32[0] + (float)((float)(v25.m128_f32[0] * v61.m128_f32[1]) + v33.m128_f32[0])) + v13.m128_f32[0]) )
    return 0;
  v34 = v65.m128_f32[0];
  v35 = _mm_mul_ps(_mm_unpacklo_ps(v65, v31), v8);
  if ( fabs((float)(*(float *)&v67 * v29) + (float)((float)(v57 * v24) + (float)(v58 * v16))) > (float)((float)(_mm_shuffle_ps(v35, v35, 229).m128_f32[0] + (float)((float)(v56 * v61.m128_f32[1]) + v35.m128_f32[0])) + v12.m128_f32[0]) )
    return 0;
  v37 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
  v38 = v69;
  v39 = _mm_mul_ps(_mm_unpacklo_ps(v69, v62), v8);
  v39.m128_f32[0] = (float)(_mm_shuffle_ps(v39, v39, 229).m128_f32[0]
                          + (float)((float)(v61.m128_f32[1] * *(float *)&v64) + v39.m128_f32[0]))
                  + v37;
  v40 = fabs((float)(v29 * v66.m128_f32[0]) + (float)((float)(v24 * v63.m128_f32[0]) + (float)(v16 * *(float *)&v68)));
  result = v40 <= v39.m128_f32[0];
  if ( v40 <= v39.m128_f32[0] && fulltest )
  {
    v41 = 0;
    v42 = 1;
    for ( i = 2; ; ++i )
    {
      v44 = &transcache->m_R1to0.m_el[-3 * (i / 3) + 2];
      v45 = &transcache->m_R1to0.m_el[-3 * (v42 / 3) + 1];
      v46 = v41 == 0;
      v47 = v41 == 2;
      v48 = *(float *)&v60[v41 + -3 * (i / 3)];
      v49 = *(float *)&v60[v41 - 1 + -3 * (v42 / 3)];
      v50 = v61.m128_f32[v46];
      v51 = v61.m128_f32[2 - v47];
      v52 = 2 - v47;
      v53 = v46;
      if ( fabs((float)(v45[v41].m_floats[0] * v48) - (float)(v44[v41].m_floats[0] * v49)) > (float)((float)(v37 * v34) + (float)((float)(v12.m128_f32[0] * v38.m128_f32[0]) + (float)((float)(transcache->m_AR.m_el[v53].m_floats[0] * v51) + (float)(transcache->m_AR.m_el[v52].m_floats[0] * v50)))) )
        break;
      v54 = (__m128)LODWORD(transcache->m_AR.m_el[v41].m_floats[0]);
      v55 = _mm_mul_ps(_mm_unpacklo_ps(v38, v54), v13);
      if ( fabs((float)(v45[v41].m_floats[1] * v48) - (float)(v44[v41].m_floats[1] * v49)) > (float)(_mm_shuffle_ps(v55, v55, 229).m128_f32[0] + (float)((float)((float)(transcache->m_AR.m_el[v53].m_floats[1] * v51) + (float)(transcache->m_AR.m_el[v52].m_floats[1] * v50)) + v55.m128_f32[0]))
        || fabs((float)(v48 * v45[v41].m_floats[2]) - (float)(v49 * v44[v41].m_floats[2])) > (float)((float)(v54.m128_f32[0] * v72.m128_f32[1]) + (float)((float)(v34 * v13.m128_f32[0]) + (float)((float)(v51 * transcache->m_AR.m_el[v53].m_floats[2]) + (float)(v50 * transcache->m_AR.m_el[v52].m_floats[2])))) )
      {
        break;
      }
      if ( v42 > 2 )
        return 1;
      v34 = transcache->m_AR.m_el[v41 + 1].m_floats[1];
      v38 = (__m128)LODWORD(transcache->m_AR.m_el[++v41].m_floats[2]);
      ++v42;
      v12.m128_i32[0] = v72.m128_i32[1];
    }
    return 0;
  }
  return result;
}


