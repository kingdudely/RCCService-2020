// Address: 0x1dc32f0 | Name: _ZN15btTransformUtil18integrateTransformERK11btTransformRK9btVector3S5_fRS0_
void __fastcall btTransformUtil::integrateTransform(
        const btTransform *curTrans,
        const btVector3 *linvel,
        const btVector3 *angvel,
        __m128 timeStep,
        btTransform *predictedTransform)
{
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  float v9; // xmm2_4
  __m128 v10; // xmm0
  __m128i v11; // xmm9
  float v12; // xmm8_4
  float v13; // xmm10_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm2_4
  float v17; // xmm7_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  float v21; // xmm2_4
  float v22; // xmm4_4
  float v23; // xmm7_4
  float v24; // xmm5_4
  float v25; // xmm6_4
  float v26; // xmm7_4
  float v27; // xmm10_4
  float v28; // xmm4_4
  float v29; // xmm5_4
  float v30; // xmm3_4
  float v31; // xmm0_4
  float v32; // xmm6_4
  float v33; // xmm1_4
  float v34; // xmm7_4
  float v35; // [rsp+8h] [rbp-50h]
  float v36; // [rsp+Ch] [rbp-4Ch]
  float v37; // [rsp+Ch] [rbp-4Ch]
  __m128 v38; // [rsp+10h] [rbp-48h]
  __m128 v39; // [rsp+10h] [rbp-48h]
  float v40; // [rsp+20h] [rbp-38h]
  btQuaternion q; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0;
  v7.m128_f32[0] = (float)(linvel->m_floats[2] * timeStep.m128_f32[0]) + curTrans->m_origin.m_floats[2];
  predictedTransform->m_origin = (btVector3)_mm_movelh_ps(
                                              _mm_add_ps(
                                                (__m128)*(unsigned __int64 *)curTrans->m_origin.m_floats,
                                                _mm_mul_ps(
                                                  _mm_shuffle_ps(timeStep, timeStep, 224),
                                                  (__m128)*(unsigned __int64 *)linvel->m_floats)),
                                              v7);
  v38 = (__m128)*(unsigned __int64 *)angvel->m_floats;
  v8 = _mm_mul_ps(v38, v38);
  v36 = angvel->m_floats[2];
  v9 = fsqrt((float)(v36 * v36) + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0]));
  if ( (float)(v9 * timeStep.m128_f32[0]) > 0.78539819 )
    v9 = 0.78539819 / timeStep.m128_f32[0];
  if ( v9 >= 0.001 )
  {
    v10 = (__m128)0x3F000000u;
    v10.m128_f32[0] = sinf((float)(0.5 * v9) * timeStep.m128_f32[0]) / v9;
  }
  else
  {
    v10 = timeStep;
    v10.m128_f32[0] = (float)((float)((float)((float)((float)(timeStep.m128_f32[0] * timeStep.m128_f32[0])
                                                    * timeStep.m128_f32[0])
                                            * -0.020833334)
                                    * v9)
                            * v9)
                    + (float)(0.5 * timeStep.m128_f32[0]);
  }
  v37 = v36 * v10.m128_f32[0];
  v39 = _mm_mul_ps(v38, _mm_shuffle_ps(v10, v10, 224));
  v35 = cosf((float)(v9 * timeStep.m128_f32[0]) * 0.5);
  v40 = _mm_shuffle_ps(v39, v39, 229).m128_f32[0];
  btMatrix3x3::getRotation(&curTrans->m_basis, &q);
  v11 = _mm_loadl_epi64((const __m128i *)&q.m_floats[2]);
  v12 = *(float *)_mm_shuffle_epi32(v11, 229).m128i_i32;
  v13 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)q.m_floats, 229).m128i_i32;
  v14 = (float)((float)(v40 * *(float *)v11.m128i_i32)
              + (float)((float)(v39.m128_f32[0] * v12) + (float)(v35 * q.m_floats[0])))
      - (float)(v37 * v13);
  v15 = (float)((float)(v37 * q.m_floats[0]) + (float)((float)(v40 * v12) + (float)(v35 * v13)))
      - (float)(v39.m128_f32[0] * *(float *)v11.m128i_i32);
  v16 = (float)((float)(v39.m128_f32[0] * v13) + (float)((float)(v37 * v12) + (float)(v35 * *(float *)v11.m128i_i32)))
      - (float)(v40 * q.m_floats[0]);
  v17 = (float)((float)((float)(v35 * v12) - (float)(v39.m128_f32[0] * q.m_floats[0])) - (float)(v40 * v13))
      - (float)(v37 * *(float *)v11.m128i_i32);
  v18 = fsqrt((float)(v17 * v17) + (float)((float)(v16 * v16) + (float)((float)(v15 * v15) + (float)(v14 * v14))));
  v19 = v14 * (float)(1.0 / v18);
  v20 = v15 * (float)(1.0 / v18);
  v21 = v16 * (float)(1.0 / v18);
  v22 = (float)(1.0 / v18) * v17;
  v23 = 2.0
      / (float)((float)(v22 * v22) + (float)((float)(v21 * v21) + (float)((float)(v20 * v20) + (float)(v19 * v19))));
  v24 = v19 * v23;
  v25 = v20 * v23;
  v26 = v23 * v21;
  *(float *)v11.m128i_i32 = v22 * v24;
  v27 = v22 * v25;
  v28 = v22 * v26;
  v29 = v24 * v19;
  v30 = v19 * v25;
  v31 = v19 * v26;
  v32 = v25 * v20;
  v33 = v20 * v26;
  v34 = v26 * v21;
  predictedTransform->m_basis.m_el[0].m_floats[0] = 1.0 - (float)(v32 + v34);
  predictedTransform->m_basis.m_el[0].m_floats[1] = v30 - v28;
  predictedTransform->m_basis.m_el[0].m_floats[2] = v31 + v27;
  predictedTransform->m_basis.m_el[0].m_floats[3] = 0.0;
  predictedTransform->m_basis.m_el[1].m_floats[0] = v30 + v28;
  predictedTransform->m_basis.m_el[1].m_floats[1] = 1.0 - (float)(v34 + v29);
  predictedTransform->m_basis.m_el[1].m_floats[2] = v33 - *(float *)v11.m128i_i32;
  predictedTransform->m_basis.m_el[1].m_floats[3] = 0.0;
  predictedTransform->m_basis.m_el[2].m_floats[0] = v31 - v27;
  predictedTransform->m_basis.m_el[2].m_floats[1] = v33 + *(float *)v11.m128i_i32;
  predictedTransform->m_basis.m_el[2].m_floats[2] = 1.0 - (float)(v32 + v29);
  predictedTransform->m_basis.m_el[2].m_floats[3] = 0.0;
}


// Address: 0x1dd0320 | Name: _ZN15btTransformUtil22calculateDiffAxisAngleERK11btTransformS2_R9btVector3Rf
void __fastcall btTransformUtil::calculateDiffAxisAngle(
        const btTransform *transform0,
        const btTransform *transform1,
        btVector3 *axis,
        btScalar *angle)
{
  float v6; // xmm8_4
  float v7; // xmm4_4
  float v8; // xmm12_4
  float v9; // xmm14_4
  float v10; // xmm1_4
  float v11; // xmm11_4
  float v12; // xmm5_4
  float v13; // xmm15_4
  float v14; // xmm13_4
  float v15; // xmm6_4
  float v16; // xmm2_4
  float v17; // xmm7_4
  float v18; // xmm3_4
  float v19; // xmm10_4
  float v20; // xmm0_4
  float v21; // xmm9_4
  float v22; // xmm6_4
  float v23; // xmm1_4
  float v24; // xmm11_4
  float v25; // xmm13_4
  float v26; // xmm7_4
  float v27; // xmm3_4
  float v28; // xmm7_4
  float v29; // xmm10_4
  float v30; // xmm5_4
  float v31; // xmm4_4
  float v32; // xmm6_4
  float v33; // xmm15_4
  float v34; // xmm1_4
  float v35; // xmm8_4
  float v36; // xmm13_4
  float v37; // xmm9_4
  btScalar v38; // xmm11_4
  btScalar v39; // xmm9_4
  float v40; // xmm2_4
  float v41; // xmm0_4
  float v42; // xmm14_4
  btScalar v43; // xmm12_4
  btScalar v44; // xmm13_4
  btScalar v45; // xmm14_4
  float v46; // xmm0_4
  float v47; // xmm2_4
  float v48; // xmm5_4
  float v49; // xmm3_4
  __m128 v50; // xmm1
  __m128 v51; // xmm3
  float v52; // xmm0_4
  __m128 v53; // xmm4
  float v54; // xmm0_4
  float v55; // xmm1_4
  __m128 v56; // xmm2
  float v57; // xmm2_4
  float v58; // xmm3_4
  btScalar v59; // [rsp+8h] [rbp-70h]
  float v60; // [rsp+10h] [rbp-68h]
  btQuaternion v61; // [rsp+10h] [rbp-68h]
  btMatrix3x3 v62; // [rsp+20h] [rbp-58h] BYREF
  btQuaternion q; // [rsp+50h] [rbp-28h] BYREF

  v6 = transform0->m_basis.m_el[1].m_floats[1];
  v7 = transform0->m_basis.m_el[2].m_floats[2];
  v8 = transform0->m_basis.m_el[1].m_floats[2];
  v9 = transform0->m_basis.m_el[2].m_floats[1];
  v60 = (float)(v6 * v7) - (float)(v8 * v9);
  v10 = transform0->m_basis.m_el[2].m_floats[0];
  v11 = transform0->m_basis.m_el[1].m_floats[0];
  v12 = (float)(v8 * v10) - (float)(v7 * v11);
  v13 = (float)(v9 * v11) - (float)(v6 * v10);
  v14 = transform0->m_basis.m_el[0].m_floats[1];
  v15 = transform0->m_basis.m_el[0].m_floats[2];
  v16 = v13 * v15;
  v17 = v9 * v15;
  v18 = v7 * v14;
  v19 = v8 * v14;
  v20 = v6 * v15;
  v21 = v10 * v15;
  v22 = v15 * v11;
  v23 = v10 * v14;
  v24 = v11 * v14;
  v25 = 1.0 / (float)(v16 + (float)((float)(v14 * v12) + (float)(v60 * transform0->m_basis.m_el[0].m_floats[0])));
  v26 = v17 - v18;
  v27 = v60 * v25;
  v28 = v26 * v25;
  v29 = (float)(v19 - v20) * v25;
  v30 = v12 * v25;
  v31 = (float)((float)(v7 * transform0->m_basis.m_el[0].m_floats[0]) - v21) * v25;
  v32 = (float)(v22 - (float)(v8 * transform0->m_basis.m_el[0].m_floats[0])) * v25;
  v33 = v13 * v25;
  v34 = (float)(v23 - (float)(v9 * transform0->m_basis.m_el[0].m_floats[0])) * v25;
  v35 = (float)((float)(v6 * transform0->m_basis.m_el[0].m_floats[0]) - v24) * v25;
  v36 = transform1->m_basis.m_el[0].m_floats[1];
  v37 = transform1->m_basis.m_el[0].m_floats[2];
  v59 = (float)(v37 * v33) + (float)((float)(v36 * v30) + (float)(transform1->m_basis.m_el[0].m_floats[0] * v27));
  v38 = (float)(v37 * v34) + (float)((float)(v36 * v31) + (float)(transform1->m_basis.m_el[0].m_floats[0] * v28));
  v39 = (float)(v37 * v35) + (float)((float)(v36 * v32) + (float)(transform1->m_basis.m_el[0].m_floats[0] * v29));
  v40 = transform1->m_basis.m_el[1].m_floats[0];
  v41 = transform1->m_basis.m_el[1].m_floats[1];
  v42 = transform1->m_basis.m_el[1].m_floats[2];
  v43 = (float)(v33 * v42) + (float)((float)(v30 * v41) + (float)(v27 * v40));
  v44 = (float)(v34 * v42) + (float)((float)(v31 * v41) + (float)(v28 * v40));
  v45 = (float)(v42 * v35) + (float)((float)(v41 * v32) + (float)(v40 * v29));
  v46 = transform1->m_basis.m_el[2].m_floats[0];
  v47 = transform1->m_basis.m_el[2].m_floats[1];
  v48 = (float)(v30 * v47) + (float)(v27 * v46);
  v49 = transform1->m_basis.m_el[2].m_floats[2];
  v62.m_el[0].m_floats[0] = v59;
  v62.m_el[0].m_floats[1] = v38;
  v62.m_el[0].m_floats[2] = v39;
  v62.m_el[0].m_floats[3] = 0.0;
  v62.m_el[1].m_floats[0] = v43;
  v62.m_el[1].m_floats[1] = v44;
  v62.m_el[1].m_floats[2] = v45;
  v62.m_el[1].m_floats[3] = 0.0;
  v62.m_el[2].m_floats[0] = (float)(v33 * v49) + v48;
  v62.m_el[2].m_floats[1] = (float)(v34 * v49) + (float)((float)(v31 * v47) + (float)(v28 * v46));
  v62.m_el[2].m_floats[2] = (float)(v35 * v49) + (float)((float)(v32 * v47) + (float)(v29 * v46));
  v62.m_el[2].m_floats[3] = 0.0;
  btMatrix3x3::getRotation(&v62, &q);
  v50 = _mm_mul_ps((__m128)q, (__m128)q);
  v51 = (__m128)0x3F800000u;
  v51.m128_f32[0] = 1.0
                  / fsqrt(
                      _mm_shuffle_ps(v50, v50, 231).m128_f32[0]
                    + (float)(_mm_movehl_ps(v50, v50).m128_f32[0]
                            + (float)(_mm_shuffle_ps(v50, v50, 229).m128_f32[0] + v50.m128_f32[0])));
  v61 = (btQuaternion)_mm_mul_ps(_mm_shuffle_ps(v51, v51, 0), (__m128)q);
  q = v61;
  v52 = acosf(fminf(1.0, fmaxf(-1.0, _mm_shuffle_ps((__m128)v61, (__m128)v61, 231).m128_f32[0])));
  v53 = (__m128)v61;
  *angle = v52 + v52;
  axis->m_floats[0] = v61.m_floats[0];
  v54 = _mm_shuffle_ps(v53, v53, 229).m128_f32[0];
  axis->m_floats[1] = v54;
  LODWORD(v55) = _mm_movehl_ps(v53, v53).m128_u32[0];
  axis->m_floats[2] = v55;
  axis->m_floats[3] = 0.0;
  v56 = _mm_mul_ps(v53, v53);
  v57 = _mm_movehl_ps(v56, v56).m128_f32[0] + (float)((float)(v54 * v54) + v56.m128_f32[0]);
  if ( v57 >= 1.4210855e-14 )
  {
    v58 = 1.0 / fsqrt(v57);
    axis->m_floats[0] = v61.m_floats[0] * v58;
    axis->m_floats[1] = v54 * v58;
    axis->m_floats[2] = v55 * v58;
  }
  else
  {
    *(__m128i *)axis = _mm_cvtsi32_si128(0x3F800000u);
  }
}


