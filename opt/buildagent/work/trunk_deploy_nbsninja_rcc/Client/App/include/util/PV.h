// Address: 0x1e21dd0 | Name: _ZN3RBX2PV18createWorldSpacePVERKS0_S2_
RBX::PV *__fastcall RBX::PV::createWorldSpacePV(
        RBX::PV *__return_ptr retstr,
        const RBX::PV *basisPV,
        const RBX::PV *makeWorldSpace)
{
  __m128 x_low; // xmm5
  __m128 y_low; // xmm4
  __m128 v6; // xmm3
  __m128 v7; // xmm7
  __m128 v8; // xmm0
  __m128 v9; // xmm13
  __m128 v10; // xmm14
  float v11; // xmm9_4
  float v12; // xmm15_4
  __m128 v13; // xmm4
  __m128 v14; // xmm1
  float v15; // xmm10_4
  __m128 v16; // xmm1
  __m128 v17; // xmm3
  float v18; // xmm6_4
  __m128 v19; // xmm3
  __m128 v20; // xmm12
  __m128 v21; // xmm12
  __m128 v22; // xmm13
  float v23; // xmm6_4
  __m128 v24; // xmm3
  __m128 z_low; // xmm8
  __m128 v26; // xmm1
  __m128 v27; // xmm10
  __m128 v28; // xmm14
  __m128 v29; // xmm2
  float v30; // xmm3_4
  float z; // xmm6_4
  __m128 v32; // xmm11
  float v33; // xmm7_4
  float v34; // xmm9_4
  float v35; // xmm15_4
  __m128 v36; // xmm3
  __m128 v37; // xmm5
  __m128 v38; // xmm12
  __m128 v39; // xmm2
  __m128 v40; // xmm6
  __m128 v41; // xmm0
  __m128 v42; // xmm10
  __m128 v43; // xmm7
  __m128 v44; // xmm13
  float v45; // xmm9_4
  float v46; // xmm15_4
  __m128 v47; // xmm4
  __m128 v48; // xmm14
  __m128 v49; // xmm1
  __m128 v50; // xmm1
  __m128 v51; // xmm5
  __m128 v52; // xmm5
  __m128 v53; // xmm0
  __m128 v54; // xmm0
  __m128 v55; // xmm2
  __m128 v56; // xmm1
  float v58; // [rsp+Ch] [rbp-ACh]
  __m128 v59; // [rsp+10h] [rbp-A8h]
  float v60; // [rsp+10h] [rbp-A8h]
  __m128 v61; // [rsp+20h] [rbp-98h]
  float v62; // [rsp+20h] [rbp-98h]
  __m128 v63; // [rsp+30h] [rbp-88h]
  __m128 v64; // [rsp+30h] [rbp-88h]
  __m128 v65; // [rsp+40h] [rbp-78h]
  __m128 v66; // [rsp+40h] [rbp-78h]
  __m128 v67; // [rsp+50h] [rbp-68h]
  __m128 v68; // [rsp+50h] [rbp-68h]
  G3D::Matrix3 v69; // [rsp+68h] [rbp-50h] BYREF
  __m128 v70; // [rsp+90h] [rbp-28h]

  if ( stru_2AAFAA0.value )
  {
    G3D::Matrix3::operator*(&v69, &basisPV->position.rotation, &makeWorldSpace->position.rotation);
    v63 = (__m128)LODWORD(basisPV->position.rotation.elt[0][0]);
    v61 = (__m128)LODWORD(basisPV->position.rotation.elt[0][1]);
    x_low = (__m128)LODWORD(makeWorldSpace->position.translation.x);
    y_low = (__m128)LODWORD(makeWorldSpace->position.translation.y);
    v32 = (__m128)LODWORD(basisPV->position.rotation.elt[0][2]);
    z_low = (__m128)LODWORD(makeWorldSpace->position.translation.z);
    v67 = (__m128)LODWORD(basisPV->position.rotation.elt[1][0]);
    v6 = _mm_unpacklo_ps(v63, v67);
    v65 = (__m128)LODWORD(basisPV->position.rotation.elt[1][1]);
    v7 = _mm_unpacklo_ps(v61, v65);
    v70 = (__m128)LODWORD(basisPV->position.rotation.elt[1][2]);
    v8 = _mm_unpacklo_ps(v32, v70);
    v9 = _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
           _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v7),
             _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v6)));
    v10 = (__m128)*(unsigned __int64 *)&basisPV->position.translation.x;
    v58 = basisPV->position.rotation.elt[2][0];
    v11 = basisPV->position.rotation.elt[2][1];
    v12 = basisPV->position.rotation.elt[2][2];
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v12)
                      + (float)((float)(y_low.m128_f32[0] * v11) + (float)(x_low.m128_f32[0] * v58));
    v13 = (__m128)LODWORD(basisPV->position.translation.z);
    retstr->position.rotation = v69;
    v14 = (__m128)LODWORD(makeWorldSpace->velocity.linear.x);
    v15 = v58 * v14.m128_f32[0];
    v16 = _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v6);
    v17 = (__m128)LODWORD(makeWorldSpace->velocity.linear.y);
    v18 = v11 * v17.m128_f32[0];
    v19 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v7), v16);
    v20 = (__m128)LODWORD(makeWorldSpace->velocity.linear.z);
    v16.m128_f32[0] = v12 * v20.m128_f32[0];
    v21 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v8), v19);
    v22 = _mm_add_ps(v9, v10);
    v23 = (float)(v18 + v15) + v16.m128_f32[0];
    v24 = _mm_shuffle_ps(v22, v22, 229);
    v24.m128_f32[0] = v24.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v10, 229).m128i_i32;
    z_low.m128_f32[0] = z_low.m128_f32[0] + v13.m128_f32[0];
    v26 = _mm_sub_ps(_mm_unpacklo_ps(z_low, v22), _mm_unpacklo_ps(v13, v10));
    v27 = (__m128)_mm_loadl_epi64((const __m128i *)&basisPV->velocity.rotational.y);
    v59 = (__m128)LODWORD(basisPV->velocity.rotational.x);
    v28 = (__m128)_mm_shuffle_epi32((__m128i)v27, 229);
    v29 = _mm_add_ps(
            _mm_add_ps(
              (__m128)*(unsigned __int64 *)&basisPV->velocity.linear.x,
              _mm_sub_ps(
                _mm_mul_ps(v27, v26),
                _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v59, v28, 0), v28, 226), _mm_unpacklo_ps(v24, v26)))),
            v21);
    v30 = (float)((float)((float)(v24.m128_f32[0] * v59.m128_f32[0])
                        - (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] * v27.m128_f32[0]))
                + basisPV->velocity.linear.z)
        + v23;
    v8.m128_i32[0] = LODWORD(makeWorldSpace->velocity.rotational.x);
    v26.m128_i32[0] = LODWORD(makeWorldSpace->velocity.rotational.y);
    z = makeWorldSpace->velocity.rotational.z;
    v32.m128_f32[0] = (float)(v32.m128_f32[0] * z)
                    + (float)((float)(v61.m128_f32[0] * v26.m128_f32[0]) + (float)(v63.m128_f32[0] * v8.m128_f32[0]));
    v33 = (float)(v70.m128_f32[0] * z)
        + (float)((float)(v65.m128_f32[0] * v26.m128_f32[0]) + (float)(v67.m128_f32[0] * v8.m128_f32[0]));
    v34 = (float)(v11 * v26.m128_f32[0]) + (float)(v58 * v8.m128_f32[0]);
    v35 = v12 * z;
  }
  else
  {
    G3D::Matrix3::operator*(&v69, &basisPV->position.rotation, &makeWorldSpace->position.rotation);
    v66 = (__m128)LODWORD(basisPV->position.rotation.elt[0][0]);
    v64 = (__m128)LODWORD(basisPV->position.rotation.elt[0][1]);
    z_low = (__m128)LODWORD(makeWorldSpace->position.translation.x);
    v36 = (__m128)LODWORD(makeWorldSpace->position.translation.y);
    v32 = (__m128)LODWORD(basisPV->position.rotation.elt[0][2]);
    v68 = (__m128)LODWORD(basisPV->position.rotation.elt[1][0]);
    v37 = _mm_unpacklo_ps(v66, v68);
    v38 = (__m128)LODWORD(makeWorldSpace->position.translation.z);
    v39 = _mm_unpacklo_ps(v38, z_low);
    v40 = (__m128)LODWORD(basisPV->position.rotation.elt[1][1]);
    v41 = _mm_unpacklo_ps(v64, v40);
    v42 = (__m128)LODWORD(basisPV->position.rotation.elt[1][2]);
    v43 = _mm_unpacklo_ps(v32, v42);
    v44 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v43),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v41),
              _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v37)));
    v62 = basisPV->position.rotation.elt[2][0];
    v45 = basisPV->position.rotation.elt[2][1];
    v46 = basisPV->position.rotation.elt[2][2];
    v60 = (float)(v38.m128_f32[0] * v46)
        + (float)((float)(v36.m128_f32[0] * v45) + (float)(makeWorldSpace->position.translation.x * v62));
    v47 = (__m128)_mm_loadl_epi64((const __m128i *)&basisPV->position.translation);
    v48 = (__m128)LODWORD(basisPV->position.translation.z);
    retstr->position.rotation = v69;
    v49 = (__m128)LODWORD(makeWorldSpace->velocity.linear.x);
    v38.m128_f32[0] = v62 * v49.m128_f32[0];
    v50 = _mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), v37);
    v51 = (__m128)LODWORD(makeWorldSpace->velocity.linear.y);
    z_low.m128_f32[0] = v45 * v51.m128_f32[0];
    v52 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), v41), v50);
    v53 = (__m128)LODWORD(makeWorldSpace->velocity.linear.z);
    v50.m128_f32[0] = v46 * v53.m128_f32[0];
    v54 = _mm_mul_ps(_mm_shuffle_ps(v53, v53, 224), v43);
    v43.m128_i32[0] = v42.m128_i32[0];
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + v38.m128_f32[0]) + v50.m128_f32[0];
    v36.m128_f32[0] = v36.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v47, 229).m128i_i32;
    v22 = _mm_add_ps(v44, v47);
    v38.m128_f32[0] = v60 + v48.m128_f32[0];
    v55 = _mm_sub_ps(v39, _mm_unpacklo_ps(v48, v47));
    v27 = (__m128)_mm_loadl_epi64((const __m128i *)&basisPV->velocity.rotational.y);
    v28 = (__m128)_mm_shuffle_epi32((__m128i)v27, 229);
    v56 = _mm_sub_ps(
            _mm_mul_ps(v27, v55),
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(basisPV->velocity.rotational.x), v28, 0), v28, 226),
              _mm_unpacklo_ps(v36, v55)));
    v59.m128_i32[0] = LODWORD(basisPV->velocity.rotational.x);
    v36.m128_f32[0] = (float)(v36.m128_f32[0] * v59.m128_f32[0])
                    - (float)(_mm_shuffle_ps(v55, v55, 229).m128_f32[0] * v27.m128_f32[0]);
    v29 = _mm_add_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&basisPV->velocity.linear.x, v56), _mm_add_ps(v54, v52));
    v30 = (float)(v36.m128_f32[0] + basisPV->velocity.linear.z) + z_low.m128_f32[0];
    z_low.m128_i32[0] = v38.m128_i32[0];
    v54.m128_i32[0] = LODWORD(makeWorldSpace->velocity.rotational.x);
    v56.m128_i32[0] = LODWORD(makeWorldSpace->velocity.rotational.y);
    v52.m128_i32[0] = LODWORD(makeWorldSpace->velocity.rotational.z);
    v32.m128_f32[0] = (float)(v32.m128_f32[0] * v52.m128_f32[0])
                    + (float)((float)(v64.m128_f32[0] * v56.m128_f32[0]) + (float)(v66.m128_f32[0] * v54.m128_f32[0]));
    v33 = (float)(v43.m128_f32[0] * v52.m128_f32[0])
        + (float)((float)(v40.m128_f32[0] * v56.m128_f32[0]) + (float)(v68.m128_f32[0] * v54.m128_f32[0]));
    v34 = (float)(v45 * v56.m128_f32[0]) + (float)(v62 * v54.m128_f32[0]);
    v35 = v46 * v52.m128_f32[0];
  }
  v32.m128_f32[0] = v32.m128_f32[0] + v59.m128_f32[0];
  v27.m128_f32[0] = v27.m128_f32[0] + v33;
  _mm_storel_ps((double *)&retstr->position.translation.x, v22);
  LODWORD(retstr->position.translation.z) = z_low.m128_i32[0];
  _mm_storel_ps((double *)&retstr->velocity.linear.x, v29);
  retstr->velocity.linear.z = v30;
  _mm_storel_ps((double *)&retstr->velocity.rotational.x, _mm_unpacklo_ps(v32, v27));
  retstr->velocity.rotational.z = (float)(v35 + v34) + v28.m128_f32[0];
  return retstr;
}


