// Address: 0x1d85cc0 | Name: _ZN22SphereTriangleDetector16getClosestPointsERKN36btDiscreteCollisionDetectorInterface17ClosestPointInputERNS0_6ResultEP12btIDebugDrawb
void __fastcall SphereTriangleDetector::getClosestPoints(
        SphereTriangleDetector *this,
        const btDiscreteCollisionDetectorInterface::ClosestPointInput *input,
        btDiscreteCollisionDetectorInterface::Result *output,
        btIDebugDraw *debugDraw,
        bool swapResults)
{
  btScalar *v5; // r9
  __m128 v8; // xmm8
  float v9; // xmm9_4
  float v10; // xmm2_4
  float v11; // xmm13_4
  float v12; // xmm10_4
  __m128 v13; // xmm12
  float v14; // xmm5_4
  float v15; // xmm6_4
  __m128 v16; // xmm14
  __m128 v17; // xmm7
  __m128 v18; // xmm15
  __m128 v19; // xmm1
  __m128 v20; // xmm11
  __m128 v21; // xmm11
  __m128 v22; // xmm1
  float v23; // xmm3_4
  __m128 v24; // xmm2
  float v25; // xmm5_4
  float v26; // xmm4_4
  __m128 v27; // xmm0
  __m128 v28; // xmm12
  float v29; // xmm10_4
  float v30; // xmm9_4
  float v31; // xmm3_4
  float v32; // xmm5_4
  __m128 v33; // xmm1
  __m128 v34; // xmm14
  __m128 v35; // xmm12
  __m128 v36; // xmm10
  __m128 v37; // xmm13
  __m128 v38; // xmm7
  float v39; // xmm8_4
  float v40; // xmm9_4
  float v41; // xmm11_4
  __m128 v42; // xmm0
  __m128 v43; // xmm3
  __m128 v44; // xmm2
  __m128 v45; // xmm1
  __m128 v46; // xmm8
  __m128 v47; // xmm4
  float v48; // xmm9_4
  float v49; // xmm10_4
  float v50; // xmm7_4
  __m128 v51; // xmm4
  __m128 v52; // xmm1
  float v53; // [rsp+0h] [rbp-F8h] BYREF
  float v54; // [rsp+4h] [rbp-F4h]
  float v55; // [rsp+8h] [rbp-F0h]
  float v56; // [rsp+Ch] [rbp-ECh]
  float v57; // [rsp+10h] [rbp-E8h]
  float v58; // [rsp+14h] [rbp-E4h]
  float v59; // [rsp+18h] [rbp-E0h]
  float v60; // [rsp+1Ch] [rbp-DCh]
  btVector3 resultNormal; // [rsp+20h] [rbp-D8h] BYREF
  btVector3 point; // [rsp+30h] [rbp-C8h] BYREF
  __m128 v63; // [rsp+40h] [rbp-B8h] BYREF
  __m128 v64; // [rsp+50h] [rbp-A8h] BYREF
  __int32 v65; // [rsp+60h] [rbp-98h]
  __int32 v66; // [rsp+64h] [rbp-94h]
  __int32 v67; // [rsp+68h] [rbp-90h]
  int v68; // [rsp+6Ch] [rbp-8Ch]
  float v69; // [rsp+70h] [rbp-88h]
  float v70; // [rsp+74h] [rbp-84h]
  __int32 v71; // [rsp+78h] [rbp-80h]
  int v72; // [rsp+7Ch] [rbp-7Ch]
  float v73; // [rsp+80h] [rbp-78h]
  float v74; // [rsp+84h] [rbp-74h]
  float v75; // [rsp+88h] [rbp-70h]
  int v76; // [rsp+8Ch] [rbp-6Ch]
  btVector3 sphereCenter; // [rsp+90h] [rbp-68h] BYREF
  __m128 v78; // [rsp+A0h] [rbp-58h]
  __m128 v79; // [rsp+B0h] [rbp-48h]
  __m128 v80; // [rsp+C0h] [rbp-38h]
  __m128 v81; // [rsp+D0h] [rbp-28h]

  v53 = 0.0;
  v8 = (__m128)*(unsigned __int64 *)input->m_transformB.m_basis.m_el[0].m_floats;
  v9 = input->m_transformA.m_basis.m_el[0].m_floats[1];
  v10 = COERCE_FLOAT(*(_QWORD *)input->m_transformB.m_basis.m_el[0].m_floats);
  v11 = input->m_transformA.m_basis.m_el[0].m_floats[0];
  v12 = input->m_transformA.m_basis.m_el[1].m_floats[0];
  v13 = (__m128)*(unsigned __int64 *)input->m_transformB.m_basis.m_el[1].m_floats;
  v14 = COERCE_FLOAT(*(_QWORD *)input->m_transformB.m_basis.m_el[1].m_floats);
  v15 = (float)(v14 * v12) + (float)(v10 * input->m_transformA.m_basis.m_el[0].m_floats[0]);
  v60 = input->m_transformA.m_basis.m_el[2].m_floats[0];
  v16 = (__m128)*(unsigned __int64 *)input->m_transformB.m_basis.m_el[2].m_floats;
  v17 = v16;
  v18 = v16;
  v19 = v16;
  v19.m128_f32[0] = (float)(v16.m128_f32[0] * v60) + v15;
  v81 = v19;
  v58 = v9;
  v57 = input->m_transformA.m_basis.m_el[1].m_floats[1];
  v59 = input->m_transformA.m_basis.m_el[2].m_floats[1];
  v17.m128_f32[0] = (float)(v16.m128_f32[0] * v59)
                  + (float)((float)(v13.m128_f32[0] * v57) + (float)(v8.m128_f32[0] * v9));
  v80 = v17;
  v56 = input->m_transformA.m_basis.m_el[0].m_floats[2];
  v55 = input->m_transformA.m_basis.m_el[1].m_floats[2];
  v54 = input->m_transformA.m_basis.m_el[2].m_floats[2];
  v18.m128_f32[0] = (float)(v16.m128_f32[0] * v54) + (float)((float)(v14 * v55) + (float)(v10 * v56));
  v79 = v18;
  v20 = (__m128)LODWORD(input->m_transformA.m_origin.m_floats[0]);
  v20.m128_f32[0] = v20.m128_f32[0] - input->m_transformB.m_origin.m_floats[0];
  v78 = v20;
  v21 = _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v8);
  v22 = (__m128)LODWORD(input->m_transformA.m_origin.m_floats[1]);
  v22.m128_f32[0] = v22.m128_f32[0] - input->m_transformB.m_origin.m_floats[1];
  v23 = *(float *)_mm_shuffle_epi32((__m128i)v8, 229).m128i_i32;
  v24 = _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v13);
  v25 = *(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32;
  v26 = v12;
  v27 = (__m128)LODWORD(input->m_transformA.m_origin.m_floats[2]);
  v27.m128_f32[0] = v27.m128_f32[0] - input->m_transformB.m_origin.m_floats[2];
  v28 = _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v16);
  v18.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v16, 229).m128i_i32;
  v29 = (float)(v60 * v18.m128_f32[0]) + (float)((float)(v12 * v25) + (float)(v11 * v23));
  v30 = (float)(v59 * v18.m128_f32[0]) + (float)((float)(v57 * v25) + (float)(v9 * v23));
  v18.m128_f32[0] = (float)(v18.m128_f32[0] * v54) + (float)((float)(v25 * v55) + (float)(v23 * v56));
  v31 = input->m_transformB.m_basis.m_el[0].m_floats[2];
  v32 = input->m_transformB.m_basis.m_el[1].m_floats[2];
  v8.m128_i32[0] = LODWORD(input->m_transformB.m_basis.m_el[2].m_floats[2]);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] * v8.m128_f32[0])
                  + (float)((float)(v22.m128_f32[0] * v32) + (float)(v78.m128_f32[0] * v31));
  v33 = 0;
  v33.m128_f32[0] = v27.m128_f32[0];
  v65 = v81.m128_i32[0];
  v66 = v17.m128_i32[0];
  v67 = v79.m128_i32[0];
  v68 = 0;
  v69 = v29;
  v70 = v30;
  v71 = v18.m128_i32[0];
  v72 = 0;
  v73 = (float)(v60 * v8.m128_f32[0]) + (float)((float)(v26 * v32) + (float)(v11 * v31));
  v74 = (float)(v59 * v8.m128_f32[0]) + (float)((float)(v57 * v32) + (float)(v58 * v31));
  v75 = (float)(v54 * v8.m128_f32[0]) + (float)((float)(v55 * v32) + (float)(v56 * v31));
  v76 = 0;
  sphereCenter = (btVector3)_mm_movelh_ps(_mm_add_ps(v28, _mm_add_ps(v24, v21)), v33);
  if ( SphereTriangleDetector::collide(
         this,
         &sphereCenter,
         &point,
         &resultNormal,
         &v53,
         v5,
         this->m_contactBreakingThreshold) )
  {
    if ( swapResults )
    {
      v34 = (__m128)LODWORD(resultNormal.m_floats[2]);
      v35 = _mm_unpacklo_ps(
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[0].m_floats[0]),
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[1].m_floats[0]));
      v36 = _mm_unpacklo_ps(
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[0].m_floats[1]),
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[1].m_floats[1]));
      v37 = _mm_unpacklo_ps(
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[0].m_floats[2]),
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[1].m_floats[2]));
      v38 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v37),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(resultNormal.m_floats[1]),
                    (__m128)LODWORD(resultNormal.m_floats[1]),
                    224),
                  v36),
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(resultNormal.m_floats[0]),
                    (__m128)LODWORD(resultNormal.m_floats[0]),
                    224),
                  v35)));
      v39 = input->m_transformB.m_basis.m_el[2].m_floats[0];
      v40 = input->m_transformB.m_basis.m_el[2].m_floats[1];
      v41 = input->m_transformB.m_basis.m_el[2].m_floats[2];
      v34.m128_f32[0] = (float)(resultNormal.m_floats[2] * v41)
                      + (float)((float)(resultNormal.m_floats[1] * v40) + (float)(resultNormal.m_floats[0] * v39));
      v42 = (__m128)LODWORD(v53);
      v43 = 0;
      v43.m128_f32[0] = -v34.m128_f32[0];
      v64 = _mm_movelh_ps(_mm_xor_ps(v38, *(__m128 *)&stru_3E4970.x), v43);
      v34.m128_f32[0] = (float)(v34.m128_f32[0] * v53)
                      + (float)((float)((float)(point.m_floats[2] * v41)
                                      + (float)((float)(point.m_floats[1] * v40) + (float)(point.m_floats[0] * v39)))
                              + input->m_transformB.m_origin.m_floats[2]);
      v63 = _mm_shuffle_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), v38),
                _mm_add_ps(
                  (__m128)*(unsigned __int64 *)input->m_transformB.m_origin.m_floats,
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)LODWORD(point.m_floats[2]), (__m128)LODWORD(point.m_floats[2]), 224),
                      v37),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(point.m_floats[1]), (__m128)LODWORD(point.m_floats[1]), 224),
                        v36),
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(point.m_floats[0]), (__m128)LODWORD(point.m_floats[0]), 224),
                        v35))))),
              _mm_shuffle_ps((__m128)0LL, v34, 1),
              36);
    }
    else
    {
      v42 = (__m128)LODWORD(resultNormal.m_floats[2]);
      v44 = _mm_unpacklo_ps(
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[0].m_floats[0]),
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[1].m_floats[0]));
      v45 = _mm_unpacklo_ps(
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[0].m_floats[1]),
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[1].m_floats[1]));
      v46 = _mm_unpacklo_ps(
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[0].m_floats[2]),
              (__m128)LODWORD(input->m_transformB.m_basis.m_el[1].m_floats[2]));
      v47 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), v46),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(resultNormal.m_floats[1]),
                    (__m128)LODWORD(resultNormal.m_floats[1]),
                    224),
                  v45),
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(resultNormal.m_floats[0]),
                    (__m128)LODWORD(resultNormal.m_floats[0]),
                    224),
                  v44)));
      v48 = input->m_transformB.m_basis.m_el[2].m_floats[0];
      v49 = input->m_transformB.m_basis.m_el[2].m_floats[1];
      v50 = input->m_transformB.m_basis.m_el[2].m_floats[2];
      v42.m128_f32[0] = (float)(resultNormal.m_floats[2] * v50)
                      + (float)((float)(resultNormal.m_floats[1] * v49) + (float)(resultNormal.m_floats[0] * v48));
      v64 = _mm_shuffle_ps(v47, _mm_shuffle_ps((__m128)0LL, v42, 1), 36);
      v51 = (__m128)LODWORD(point.m_floats[2]);
      v52 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)input->m_transformB.m_origin.m_floats,
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), v46),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(point.m_floats[1]), (__m128)LODWORD(point.m_floats[1]), 224),
                    v45),
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(point.m_floats[0]), (__m128)LODWORD(point.m_floats[0]), 224),
                    v44))));
      v51.m128_f32[0] = (float)((float)(point.m_floats[2] * v50)
                              + (float)((float)(point.m_floats[1] * v49) + (float)(point.m_floats[0] * v48)))
                      + input->m_transformB.m_origin.m_floats[2];
      v63 = _mm_shuffle_ps(v52, _mm_shuffle_ps((__m128)0LL, v51, 1), 36);
      v42.m128_u64[0] = LODWORD(v53);
    }
    (*((void (__fastcall **)(btDiscreteCollisionDetectorInterface::Result *, __m128 *, __m128 *, double))output->_vptr$Result
     + 4))(
      output,
      &v64,
      &v63,
      *(double *)v42.m128_u64);
  }
}


// Address: 0x1d86820 | Name: _ZN22SphereTriangleDetectorC2EP13btSphereShapeP15btTriangleShapef
void __fastcall SphereTriangleDetector::SphereTriangleDetector(
        SphereTriangleDetector *this,
        btSphereShape *sphere,
        btTriangleShape *triangle,
        btScalar contactBreakingThreshold)
{
  this->_vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299AD60;
  this->m_sphere = sphere;
  this->m_triangle = triangle;
  this->m_contactBreakingThreshold = contactBreakingThreshold;
}


// Address: 0x1d86840 | Name: _ZN22SphereTriangleDetector7collideERK9btVector3RS0_S3_RfS4_f
__int64 __fastcall SphereTriangleDetector::collide(
        SphereTriangleDetector *this,
        const btVector3 *sphereCenter,
        __m128 *point,
        btVector3 *resultNormal,
        btScalar *depth,
        btScalar *timeOfImpact,
        btScalar contactBreakingThreshold)
{
  btSphereShape *m_sphere; // rax
  __int128 v11; // xmm8
  btTriangleShape *m_triangle; // rbp
  float v13; // xmm0_4
  __m128 v14; // xmm3
  __m128 v15; // xmm1
  __m128 v16; // xmm2
  __m128 v17; // xmm4
  __m128 v18; // xmm6
  __m128 v19; // xmm10
  float v20; // xmm7_4
  __m128 v21; // xmm5
  __m128 v22; // xmm3
  __m128 v23; // xmm6
  __m128 v24; // xmm4
  __m128 v25; // xmm2
  __m128 v26; // xmm3
  __m128 v27; // xmm2
  __m128 v28; // xmm5
  __m128 v29; // xmm9
  __m128 v30; // xmm5
  __m128 v31; // xmm4
  __m128 v32; // xmm3
  __m128 v33; // xmm2
  __m128 v34; // xmm1
  __m128 v35; // xmm6
  float v36; // xmm7_4
  __m128 v37; // xmm6
  float v38; // xmm7_4
  __m128 v39; // xmm4
  __m128 v40; // xmm5
  __m128 v41; // xmm6
  float v42; // xmm3_4
  int v43; // eax
  int v44; // r12d
  __m128 v45; // xmm4
  __m128 v46; // xmm1
  float v47; // xmm5_4
  __m128 v48; // xmm3
  float v49; // xmm2_4
  __m128 v50; // xmm6
  float v51; // xmm7_4
  __m128 v52; // xmm6
  float v53; // xmm7_4
  __m128 v54; // xmm7
  float v55; // xmm7_4
  float v56; // xmm0_4
  float v57; // xmm4_4
  float v58; // xmm5_4
  __m128 v59; // xmm0
  __m128 v60; // xmm9
  __m128 v61; // xmm0
  float v62; // xmm7_4
  __m128 v63; // xmm4
  __m128 v64; // xmm1
  float v65; // xmm1_4
  float v66; // xmm2_4
  float v67; // xmm8_4
  float v68; // xmm0_4
  float v70; // [rsp+Ch] [rbp-CCh]
  btVector3 p; // [rsp+10h] [rbp-C8h] BYREF
  btVector3 normal; // [rsp+20h] [rbp-B8h] BYREF
  __m128 v73; // [rsp+30h] [rbp-A8h]
  __m128 v74; // [rsp+40h] [rbp-98h]
  __m128 v75; // [rsp+50h] [rbp-88h]
  __m128 v76; // [rsp+60h] [rbp-78h]
  __m128 v77; // [rsp+70h] [rbp-68h]
  btVector3 v78; // [rsp+80h] [rbp-58h]
  float v79[18]; // [rsp+90h] [rbp-48h]

  m_sphere = this->m_sphere;
  v11 = LODWORD(m_sphere->m_implicitShapeDimensions.m_floats[0]);
  *(float *)&v11 = *(float *)&v11 * m_sphere->m_localScaling.m_floats[0];
  m_triangle = this->m_triangle;
  v13 = contactBreakingThreshold + *(float *)&v11;
  v14 = (__m128)LODWORD(m_triangle->m_vertices1[0].m_floats[0]);
  v29 = (__m128)LODWORD(m_triangle->m_vertices1[1].m_floats[0]);
  v29.m128_f32[0] = v29.m128_f32[0] - v14.m128_f32[0];
  v15 = (__m128)*(unsigned __int64 *)&m_triangle->m_vertices1[0].m_floats[1];
  v16 = _mm_sub_ps((__m128)*(unsigned __int64 *)&m_triangle->m_vertices1[1].m_floats[1], v15);
  v17 = (__m128)LODWORD(m_triangle->m_vertices1[2].m_floats[1]);
  v17.m128_f32[0] = v17.m128_f32[0] - v15.m128_f32[0];
  v18 = (__m128)_mm_shuffle_epi32((__m128i)v15, 229);
  v19 = (__m128)LODWORD(sphereCenter->m_floats[0]);
  v20 = sphereCenter->m_floats[0] - v14.m128_f32[0];
  v21 = _mm_sub_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(m_triangle->m_vertices1[2].m_floats[2]),
            (__m128)LODWORD(m_triangle->m_vertices1[2].m_floats[0])),
          _mm_shuffle_ps(_mm_shuffle_ps(v14, v18, 0), v18, 226));
  v22 = _mm_mul_ps(v16, v21);
  v23 = v29;
  v29.m128_f32[0] = v29.m128_f32[0] * v17.m128_f32[0];
  v24 = _mm_unpacklo_ps(v17, v21);
  v21.m128_f32[0] = _mm_shuffle_ps(v21, v21, 229).m128_f32[0] * v16.m128_f32[0];
  v25 = _mm_shuffle_ps(v16, v16, 229);
  v26 = _mm_sub_ps(v22, _mm_mul_ps(v24, _mm_shuffle_ps(_mm_shuffle_ps(v23, v25, 0), v25, 226)));
  v29.m128_f32[0] = v29.m128_f32[0] - v21.m128_f32[0];
  v27 = _mm_mul_ps(v26, v26);
  v28 = (__m128)0x3F800000u;
  v28.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v29.m128_f32[0] * v29.m128_f32[0])
                    + (float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0] + v27.m128_f32[0]));
  v29.m128_f32[0] = v29.m128_f32[0] * v28.m128_f32[0];
  v30 = _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v26);
  v31 = 0;
  v31.m128_f32[0] = v29.m128_f32[0];
  v32 = (__m128)*(unsigned __int64 *)&sphereCenter->m_floats[1];
  v33 = _mm_sub_ps(v32, v15);
  v34 = _mm_shuffle_ps(v30, v30, 229);
  v35 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v29, v34, 0), v34, 226), v33);
  v36 = (float)(v20 * v30.m128_f32[0]) + v35.m128_f32[0];
  v37 = _mm_shuffle_ps(v35, v35, 229);
  v37.m128_f32[0] = v37.m128_f32[0] + v36;
  if ( v37.m128_f32[0] < 0.0 )
  {
    v37 = _mm_xor_ps(v37, *(__m128 *)&stru_3E4970.x);
    v30 = _mm_xor_ps(v30, *(__m128 *)&stru_3E4970.x);
    v31.m128_f32[0] = -v29.m128_f32[0];
  }
  if ( v13 <= v37.m128_f32[0] )
    goto LABEL_22;
  v75 = v37;
  v76 = v32;
  v77 = v19;
  *(_OWORD *)v79 = v11;
  p = *sphereCenter;
  v78 = (btVector3)_mm_movelh_ps(v30, v31);
  normal = v78;
  v74 = v31;
  v73 = v30;
  if ( SphereTriangleDetector::pointInTriangle(this, m_triangle->m_vertices1, &normal, &p) )
  {
    v38 = v77.m128_f32[0];
    v39 = v76;
    v40 = _mm_sub_ps(_mm_unpacklo_ps(v77, v76), _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), v73));
    v41 = 0;
    v41.m128_f32[0] = _mm_shuffle_ps(v76, v76, 229).m128_f32[0] - (float)(v74.m128_f32[0] * v75.m128_f32[0]);
    v42 = v13 * v13;
  }
  else
  {
    v43 = (*((__int64 (__fastcall **)(btTriangleShape *))m_triangle->_vptr$btCollisionShape + 27))(m_triangle);
    LODWORD(m_triangle) = 0;
    if ( v43 <= 0 )
      return (unsigned int)m_triangle;
    v73.m128_u64[0] = (unsigned __int64)resultNormal;
    v74.m128_u64[0] = (unsigned __int64)point;
    v75.m128_u64[0] = (unsigned __int64)depth;
    v70 = v13 * v13;
    v44 = 0;
    do
    {
      (*((void (__fastcall **)(btTriangleShape *, _QWORD, btVector3 *, btVector3 *))this->m_triangle->_vptr$btCollisionShape
       + 28))(
        this->m_triangle,
        (unsigned int)m_triangle,
        &p,
        &normal);
      v45 = _mm_sub_ps((__m128)*(unsigned __int64 *)sphereCenter->m_floats, (__m128)*(unsigned __int64 *)p.m_floats);
      v46 = (__m128)LODWORD(sphereCenter->m_floats[2]);
      v46.m128_f32[0] = v46.m128_f32[0] - p.m_floats[2];
      v47 = v46.m128_f32[0];
      v48 = _mm_sub_ps((__m128)*(unsigned __int64 *)normal.m_floats, (__m128)*(unsigned __int64 *)p.m_floats);
      v49 = normal.m_floats[2] - p.m_floats[2];
      v50 = _mm_mul_ps(v45, v48);
      v51 = _mm_shuffle_ps(v50, v50, 229).m128_f32[0] + v50.m128_f32[0];
      v52 = v46;
      v52.m128_f32[0] = (float)(v46.m128_f32[0] * (float)(normal.m_floats[2] - p.m_floats[2])) + v51;
      v53 = 0.0;
      if ( v52.m128_f32[0] > 0.0 )
      {
        v54 = _mm_mul_ps(v48, v48);
        v55 = (float)(v49 * v49) + (float)(_mm_shuffle_ps(v54, v54, 229).m128_f32[0] + v54.m128_f32[0]);
        if ( v55 <= v52.m128_f32[0] )
        {
          v45 = _mm_sub_ps(v45, v48);
          v47 = v46.m128_f32[0] - v49;
          v53 = 1.0;
        }
        else
        {
          v52.m128_f32[0] = v52.m128_f32[0] / v55;
          v45 = _mm_sub_ps(v45, _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v48));
          v47 = v46.m128_f32[0] - (float)(v49 * v52.m128_f32[0]);
          v53 = v52.m128_f32[0];
        }
      }
      v56 = v45.m128_f32[0] * v45.m128_f32[0];
      v57 = _mm_shuffle_ps(v45, v45, 229).m128_f32[0];
      v58 = (float)(v47 * v47) + (float)((float)(v57 * v57) + v56);
      if ( v70 > v58 )
      {
        v59 = v48;
        v59.m128_f32[0] = (float)(v48.m128_f32[0] * v53) + p.m_floats[0];
        v60 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)p.m_floats, (__m128)*(unsigned __int64 *)p.m_floats, 229);
        v60.m128_f32[0] = v60.m128_f32[0] + (float)(_mm_shuffle_ps(v48, v48, 229).m128_f32[0] * v53);
        v77 = _mm_unpacklo_ps(v59, v60);
        v61 = 0;
        v61.m128_f32[0] = p.m_floats[2] + (float)(v49 * v53);
        v76 = v61;
      }
      LOBYTE(depth) = 1;
      if ( v70 <= v58 )
        LODWORD(depth) = v44;
      LODWORD(m_triangle) = (_DWORD)m_triangle + 1;
      v44 = (int)depth;
    }
    while ( (int)m_triangle < (*((int (__fastcall **)(btTriangleShape *))this->m_triangle->_vptr$btCollisionShape + 27))(this->m_triangle) );
    if ( ((unsigned __int8)depth & 1) == 0 )
    {
LABEL_22:
      LODWORD(m_triangle) = 0;
      return (unsigned int)m_triangle;
    }
    v38 = sphereCenter->m_floats[0];
    v39 = (__m128)*(unsigned __int64 *)&sphereCenter->m_floats[1];
    depth = (btScalar *)v75.m128_u64[0];
    point = (__m128 *)v74.m128_u64[0];
    resultNormal = (btVector3 *)v73.m128_u64[0];
    v42 = v70;
    v40 = v77;
    v41 = v76;
  }
  v62 = v38 - v40.m128_f32[0];
  v63 = _mm_sub_ps(v39, _mm_shuffle_ps(_mm_shuffle_ps(v41, v40, 16), v40, 226));
  v64 = _mm_mul_ps(v63, v63);
  v65 = _mm_shuffle_ps(v64, v64, 229).m128_f32[0] + (float)((float)(v62 * v62) + v64.m128_f32[0]);
  v66 = v79[0];
  if ( v42 <= v65 )
    goto LABEL_22;
  if ( v65 <= 0.00000011920929 )
  {
    *resultNormal = v78;
    *point = _mm_movelh_ps(v40, v41);
  }
  else
  {
    v67 = _mm_shuffle_ps(v63, v63, 229).m128_f32[0];
    _mm_storel_ps((double *)&resultNormal->m_floats[2], _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v63, 17), v63, 226));
    v68 = fsqrt((float)(v67 * v67) + (float)((float)(v62 * v62) + (float)(v63.m128_f32[0] * v63.m128_f32[0])));
    resultNormal->m_floats[0] = v62 * (float)(1.0 / v68);
    resultNormal->m_floats[1] = v63.m128_f32[0] * (float)(1.0 / v68);
    resultNormal->m_floats[2] = (float)(1.0 / v68) * v67;
    *point = _mm_movelh_ps(v40, v41);
    v66 = v66 - fsqrt(v65);
  }
  *depth = -v66;
  LOBYTE(m_triangle) = 1;
  return (unsigned int)m_triangle;
}


// Address: 0x1d86e20 | Name: _ZN22SphereTriangleDetector12facecontainsERK9btVector3PS1_RS0_
bool __fastcall SphereTriangleDetector::facecontains(
        SphereTriangleDetector *this,
        const btVector3 *p,
        const btVector3 *vertices,
        btVector3 *normal)
{
  btVector3 v5; // [rsp+0h] [rbp-28h] BYREF
  btVector3 v6; // [rsp+10h] [rbp-18h] BYREF

  v6 = *p;
  v5 = *normal;
  return SphereTriangleDetector::pointInTriangle(this, vertices, &v5, &v6);
}


