// Address: 0x1e0e500 | Name: _ZN3RBX12JointBuilder14canBuildRotateEPNS_9PrimitiveES2_NS_8NormalIdES3_RN3G3D15CoordinateFrameES6_RNS_11SurfaceTypeERb
char __fastcall RBX::JointBuilder::canBuildRotate(
        RBX::Primitive *p0,
        RBX::Primitive *p1,
        RBX::NormalId nId0,
        RBX::NormalId nId1,
        RBX::CoordinateFrame *c0,
        RBX::CoordinateFrame *c1,
        RBX::SurfaceType *surfaceType,
        bool *swappedPrimitives)
{
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned int v12; // r12d
  unsigned int v13; // r13d
  const RBX::CoordinateFrame *CoordinateFrame; // r14
  const RBX::CoordinateFrame *v15; // rax
  __int64 v16; // rdx
  float v17; // xmm0_4
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  float v20; // xmm0_4
  signed int v21; // ecx
  __int64 v22; // rdx
  __m128 v23; // xmm2
  __m128 v24; // xmm1
  float v25; // xmm0_4
  __m128 v26; // xmm1
  float v27; // xmm0_4
  char v28; // r14
  char v29; // al
  RBX::CoordinateFrame *v30; // r15
  float v31; // xmm2_4
  RBX::Primitive *v32; // rsi
  __m128 v33; // xmm0
  __m128 z_low; // xmm1
  bool v35; // r14
  RBX::Primitive *v36; // r12
  const RBX::CoordinateFrame *v37; // rax
  __m128 v38; // xmm5
  __m128 v39; // xmm4
  __m128 v40; // xmm2
  __m128 x_low; // xmm8
  const RBX::CoordinateFrame *v42; // rax
  float v43; // xmm0_4
  float v44; // xmm1_4
  __m128 v45; // xmm3
  __m128 v46; // xmm4
  float v47; // xmm1_4
  RBX::NormalId v48; // ebx
  const RBX::Matrix3 *v49; // rbp
  __m128 v50; // xmm0
  __int128 v51; // xmm2
  const RBX::CoordinateFrame *v52; // rax
  float v53; // xmm1_4
  __m128 v54; // xmm0
  __m128 v55; // xmm2
  float v56; // xmm9_4
  __m128 v57; // xmm3
  __m128 v58; // xmm5
  __m128 v59; // xmm5
  __m128 v60; // xmm0
  __m128 v61; // xmm0
  const RBX::Matrix3 *v62; // rax
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  const RBX::CoordinateFrame *v65; // rax
  __m128 v66; // xmm0
  float v67; // xmm0_4
  __m128 v68; // xmm1
  __m128 v69; // xmm3
  __m128 v70; // xmm3
  __m128 v71; // xmm9
  float v72; // xmm4_4
  __m128 v73; // xmm3
  __m128 v74; // xmm5
  __m128 v75; // xmm5
  __m128 v76; // xmm1
  __m128 v77; // xmm1
  RBX::CoordinateFrame *v78; // rdi
  __int128 v79; // xmm0
  __int128 v80; // xmm0
  RBX::Vector3 v0; // [rsp+8h] [rbp-1A0h] BYREF
  RBX::NormalId normalId; // [rsp+14h] [rbp-194h]
  RBX::Primitive *v84; // [rsp+18h] [rbp-190h]
  RBX::Primitive *v85[2]; // [rsp+20h] [rbp-188h]
  RBX::Vector3 v86; // [rsp+38h] [rbp-170h] BYREF
  RBX::Vector3 point; // [rsp+48h] [rbp-160h] BYREF
  unsigned __int64 v88; // [rsp+58h] [rbp-150h]
  RBX::Vector3 v; // [rsp+60h] [rbp-148h] BYREF
  __m128 v90; // [rsp+70h] [rbp-138h]
  RBX::Matrix3 m; // [rsp+80h] [rbp-128h] BYREF
  RBX::Vector3 v92; // [rsp+A4h] [rbp-104h] BYREF
  __m128 v93; // [rsp+B0h] [rbp-F8h]
  __m128 v94; // [rsp+C0h] [rbp-E8h]
  RBX::CoordinateFrame *v95; // [rsp+D8h] [rbp-D0h]
  RBX::CoordinateFrame *v96; // [rsp+E0h] [rbp-C8h]
  RBX::CoordinateFrame v97; // [rsp+E8h] [rbp-C0h] BYREF
  RBX::Face v1; // [rsp+118h] [rbp-90h] BYREF
  RBX::Face f1; // [rsp+148h] [rbp-60h] BYREF

  v10 = *((unsigned __int8 *)p0 + (unsigned int)nId0 + 604);
  v11 = *((unsigned __int8 *)p1 + (unsigned int)nId1 + 604);
  v12 = v10 - 6;
  v13 = v11 - 6;
  if ( (unsigned int)(v10 - 6) >= 3 && v13 > 2 )
    return 0;
  v96 = c1;
  v90.m128_u64[0] = v10;
  v88 = v11;
  v95 = c0;
  v85[0] = p0;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(p0);
  v84 = p1;
  v15 = RBX::Primitive::getCoordinateFrame(p1);
  v16 = nId0 % 3;
  v17 = (float)((-2 * (nId0 / 3)) | 1);
  v18 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][v16]);
  v18.m128_f32[0] = v18.m128_f32[0] * v17;
  v19 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][v16]);
  v19.m128_f32[0] = v19.m128_f32[0] * v17;
  v20 = v17 * CoordinateFrame->rotation.elt[2][v16];
  _mm_storel_ps((double *)&v0.x, _mm_unpacklo_ps(v18, v19));
  v0.z = v20;
  v21 = (-2 * (nId1 / 3)) | 1;
  v22 = nId1 % 3;
  v23 = 0;
  v23.m128_f32[0] = (float)v21 * v15->rotation.elt[2][v22];
  v93 = _mm_mul_ps(
          _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v21), 80)),
          _mm_unpacklo_ps((__m128)LODWORD(v15->rotation.elt[0][v22]), (__m128)LODWORD(v15->rotation.elt[1][v22])));
  v24 = _mm_xor_ps(v93, *(__m128 *)&stru_3E4970.x);
  v94 = v23;
  _mm_storel_ps((double *)&v1.c0.x, v24);
  v1.c0.z = -v23.m128_f32[0];
  if ( RBX::Math::angle(&v0, &v1.c0) > 0.025 )
    return 0;
  RBX::Primitive::getFaceInWorld(&v1, v85[0], nId0);
  RBX::Primitive::getFaceInWorld(&f1, v84, nId1);
  if ( !RBX::Face::hasOverlap(&v1, &f1, 0.34999999, v24.m128_f32[0]) )
    return 0;
  if ( !RBX::Face::overlapWithinPlanes(&v1, &f1, 0.050000001, v24.m128_f32[0]) )
    return 0;
  v25 = (float)(v1.c0.z + v1.c2.z) * 0.5;
  _mm_storel_ps(
    (double *)&point.x,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&v1.c2.x, (__m128)*(unsigned __int64 *)&v1.c0.x),
      *(__m128 *)&stru_3EB1B0.x));
  point.z = v25;
  v26 = _mm_mul_ps(
          _mm_add_ps((__m128)*(unsigned __int64 *)&f1.c2.x, (__m128)*(unsigned __int64 *)&f1.c0.x),
          *(__m128 *)&stru_3EB1B0.x);
  v27 = (float)(f1.c0.z + f1.c2.z) * 0.5;
  _mm_storel_ps((double *)&v86.x, v26);
  v86.z = v27;
  v28 = (v12 < 3) & RBX::Face::fuzzyContainsInExtrusion(&f1, &point, 0.050000001, v26.m128_f32[0]);
  v29 = (v13 < 3) & RBX::Face::fuzzyContainsInExtrusion(&v1, &v86, 0.050000001, v26.m128_f32[0]);
  if ( !v28 && !v29 )
    return 0;
  v30 = v96;
  v31 = v94.m128_f32[0];
  v32 = v84;
  if ( v28
    && (!v29
     || (float)((float)(*(float *)(*((_QWORD *)v84 + 18) + 8LL) + *(float *)(*((_QWORD *)v84 + 18) + 12LL))
              + *(float *)(*((_QWORD *)v84 + 18) + 16LL)) <= (float)((float)(*(float *)(*((_QWORD *)v85[0] + 18) + 8LL)
                                                                           + *(float *)(*((_QWORD *)v85[0] + 18) + 12LL))
                                                                   + *(float *)(*((_QWORD *)v85[0] + 18) + 16LL))) )
  {
    v35 = 0;
    v88 = v90.m128_u64[0];
    normalId = nId1;
    nId1 = nId0;
    v36 = v84;
    v32 = v85[0];
  }
  else
  {
    *(RBX::Vector3 *)&v97.rotation.elt[0][0] = point;
    point = v86;
    v86 = *(RBX::Vector3 *)&v97.rotation.elt[0][0];
    v33 = (__m128)*(unsigned __int64 *)&v0.x;
    z_low = (__m128)LODWORD(v0.z);
    _mm_storel_ps((double *)&v0.x, v93);
    v0.z = v31;
    v35 = 1;
    v94 = z_low;
    v93 = v33;
    normalId = nId0;
    v36 = v85[0];
  }
  RBX::Primitive::getFaceCoordInObject(&v97, v32, nId1);
  RBX::Math::orthonormalizeIfNecessary(&v97.rotation);
  v37 = RBX::Primitive::getCoordinateFrame(v32);
  v38 = (__m128)LODWORD(v37->rotation.elt[0][0]);
  v39 = (__m128)LODWORD(v37->rotation.elt[0][1]);
  v40 = (__m128)LODWORD(v37->rotation.elt[0][2]);
  x_low = (__m128)LODWORD(v37->translation.x);
  *(float *)&v84 = (float)((float)(v37->rotation.elt[1][2] * v97.translation.z)
                         + (float)((float)(v37->rotation.elt[1][1] * v97.translation.y)
                                 + (float)(v37->rotation.elt[1][0] * v97.translation.x)))
                 + v37->translation.y;
  *(__m128 *)v85 = _mm_add_ps(
                     _mm_unpacklo_ps(x_low, (__m128)LODWORD(v37->translation.z)),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_shuffle_ps((__m128)LODWORD(v97.translation.z), (__m128)LODWORD(v97.translation.z), 224),
                         _mm_unpacklo_ps(v40, (__m128)LODWORD(v37->rotation.elt[2][2]))),
                       _mm_add_ps(
                         _mm_mul_ps(
                           _mm_shuffle_ps((__m128)LODWORD(v97.translation.y), (__m128)LODWORD(v97.translation.y), 224),
                           _mm_unpacklo_ps(v39, (__m128)LODWORD(v37->rotation.elt[2][1]))),
                         _mm_mul_ps(
                           _mm_shuffle_ps((__m128)LODWORD(v97.translation.x), (__m128)LODWORD(v97.translation.x), 224),
                           _mm_unpacklo_ps(v38, (__m128)LODWORD(v37->rotation.elt[2][0]))))));
  v90 = _mm_shuffle_ps(*(__m128 *)v85, *(__m128 *)v85, 229);
  v42 = RBX::Primitive::getCoordinateFrame(v36);
  v43 = *(float *)v85 - v42->translation.x;
  v44 = *(float *)&v84 - v42->translation.y;
  v40.m128_f32[0] = v90.m128_f32[0] - v42->translation.z;
  v45 = (__m128)LODWORD(v42->rotation.elt[2][0]);
  v45.m128_f32[0] = (float)(v45.m128_f32[0] * v40.m128_f32[0])
                  + (float)((float)(v42->rotation.elt[1][0] * v44) + (float)(v42->rotation.elt[0][0] * v43));
  v46 = (__m128)LODWORD(v42->rotation.elt[2][1]);
  v46.m128_f32[0] = (float)(v46.m128_f32[0] * v40.m128_f32[0])
                  + (float)((float)(v42->rotation.elt[1][1] * v44) + (float)(v42->rotation.elt[0][1] * v43));
  v47 = (float)(v44 * v42->rotation.elt[1][2]) + (float)(v43 * v42->rotation.elt[0][2]);
  v40.m128_f32[0] = (float)(v40.m128_f32[0] * v42->rotation.elt[2][2]) + v47;
  _mm_storel_ps((double *)&v.x, _mm_unpacklo_ps(v45, v46));
  LODWORD(v.z) = v40.m128_i32[0];
  v48 = RBX::normalIdOpposite(normalId);
  v49 = RBX::normalIdToMatrix3(v48);
  v50 = RBX::Math::toGrid(&v, 0.0099999998, v47);
  m.elt[2][2] = v49->elt[2][2];
  v51 = *(_OWORD *)&v49->elt[0][0];
  *(_OWORD *)&m.elt[1][1] = *(_OWORD *)&v49->elt[1][1];
  *(_OWORD *)&m.elt[0][0] = v51;
  _mm_storel_ps((double *)&v92.x, v50);
  v92.z = v47;
  RBX::Math::orthonormalizeIfNecessary(&m);
  v52 = RBX::Primitive::getCoordinateFrame(v36);
  v53 = (float)((float)(v52->rotation.elt[1][2] * v92.z)
              + (float)((float)(v52->rotation.elt[1][1] * v92.y) + (float)(v52->rotation.elt[1][0] * v92.x)))
      + v52->translation.y;
  v54 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(v52->translation.x), (__m128)LODWORD(v52->translation.z)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v92.z), (__m128)LODWORD(v92.z), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v52->rotation.elt[0][2]), (__m128)LODWORD(v52->rotation.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v92.y), (__m128)LODWORD(v92.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v52->rotation.elt[0][1]), (__m128)LODWORD(v52->rotation.elt[2][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v92.x), (__m128)LODWORD(v92.x), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v52->rotation.elt[0][0]), (__m128)LODWORD(v52->rotation.elt[2][0]))))));
  *(float *)&v51 = _mm_shuffle_ps(v54, v54, 229).m128_f32[0];
  if ( (float)((float)((float)(*(float *)&v51 - v90.m128_f32[0]) * (float)(*(float *)&v51 - v90.m128_f32[0]))
             + (float)((float)((float)(v53 - *(float *)&v84) * (float)(v53 - *(float *)&v84))
                     + (float)((float)(v54.m128_f32[0] - *(float *)v85) * (float)(v54.m128_f32[0] - *(float *)v85)))) > 0.0025000002
    || (v55 = _mm_unpacklo_ps((__m128)LODWORD(v0.x), (__m128)LODWORD(v0.z)),
        v56 = _mm_shuffle_ps(v93, v93, 229).m128_f32[0],
        v57 = _mm_shuffle_ps(_mm_shuffle_ps(v94, v93, 0), v93, 226),
        v58 = _mm_sub_ps(_mm_add_ps(v57, v54), _mm_sub_ps(*(__m128 *)v85, v55)),
        v59 = _mm_mul_ps(v58, v58),
        (float)(_mm_shuffle_ps(v59, v59, 229).m128_f32[0]
              + (float)((float)((float)((float)(v56 + v53) - (float)(*(float *)&v84 - v0.y))
                              * (float)((float)(v56 + v53) - (float)(*(float *)&v84 - v0.y)))
                      + v59.m128_f32[0])) > 0.0025000002)
    || (v60 = _mm_sub_ps(_mm_sub_ps(v54, v57), _mm_add_ps(v55, *(__m128 *)v85)),
        v61 = _mm_mul_ps(v60, v60),
        (float)(_mm_shuffle_ps(v61, v61, 229).m128_f32[0]
              + (float)((float)((float)((float)(v53 - v56) - (float)(v0.y + *(float *)&v84))
                              * (float)((float)(v53 - v56) - (float)(v0.y + *(float *)&v84)))
                      + v61.m128_f32[0])) > 0.0025000002) )
  {
    v62 = RBX::normalIdToMatrix3(v48);
    v63 = *(_OWORD *)&v62->elt[0][0];
    v64 = *(_OWORD *)&v62->elt[1][1];
    m.elt[2][2] = v62->elt[2][2];
    *(_OWORD *)&m.elt[1][1] = v64;
    *(_OWORD *)&m.elt[0][0] = v63;
    v92 = v;
    v65 = RBX::Primitive::getCoordinateFrame(v36);
    v66 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v65->rotation.elt[1][1], (__m128)*(unsigned __int64 *)&v92.y);
    v67 = (float)(_mm_shuffle_ps(v66, v66, 229).m128_f32[0]
                + (float)((float)(v65->rotation.elt[1][0] * v92.x) + v66.m128_f32[0]))
        + v65->translation.y;
    v68 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v65->translation.x), (__m128)LODWORD(v65->translation.z)),
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v92.y, 229),
                _mm_unpacklo_ps((__m128)LODWORD(v65->rotation.elt[0][2]), (__m128)LODWORD(v65->rotation.elt[2][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v92.y, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v65->rotation.elt[0][1]), (__m128)LODWORD(v65->rotation.elt[2][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v92.x), (__m128)LODWORD(v92.x), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v65->rotation.elt[0][0]), (__m128)LODWORD(v65->rotation.elt[2][0]))))));
    v69 = _mm_sub_ps(v68, *(__m128 *)v85);
    v70 = _mm_mul_ps(v69, v69);
    if ( (float)(_mm_shuffle_ps(v70, v70, 229).m128_f32[0]
               + (float)((float)((float)(v67 - *(float *)&v84) * (float)(v67 - *(float *)&v84)) + v70.m128_f32[0])) > 0.0025000002 )
      return 0;
    v71 = _mm_unpacklo_ps((__m128)LODWORD(v0.x), (__m128)LODWORD(v0.z));
    v72 = _mm_shuffle_ps(v93, v93, 229).m128_f32[0];
    v73 = _mm_shuffle_ps(_mm_shuffle_ps(v94, v93, 0), v93, 226);
    v74 = _mm_sub_ps(_mm_add_ps(v73, v68), _mm_sub_ps(*(__m128 *)v85, v71));
    v75 = _mm_mul_ps(v74, v74);
    if ( (float)(_mm_shuffle_ps(v75, v75, 229).m128_f32[0]
               + (float)((float)((float)((float)(v72 + v67) - (float)(*(float *)&v84 - v0.y))
                               * (float)((float)(v72 + v67) - (float)(*(float *)&v84 - v0.y)))
                       + v75.m128_f32[0])) > 0.0025000002 )
      return 0;
    v76 = _mm_sub_ps(_mm_sub_ps(v68, v73), _mm_add_ps(*(__m128 *)v85, v71));
    v77 = _mm_mul_ps(v76, v76);
    if ( (float)(_mm_shuffle_ps(v77, v77, 229).m128_f32[0]
               + (float)((float)((float)((float)(v67 - v72) - (float)(*(float *)&v84 + v0.y))
                               * (float)((float)(v67 - v72) - (float)(*(float *)&v84 + v0.y)))
                       + v77.m128_f32[0])) > 0.0025000002 )
      return 0;
  }
  v78 = v95;
  v95->rotation.elt[2][2] = v97.rotation.elt[2][2];
  v79 = *(_OWORD *)&v97.rotation.elt[0][0];
  *(_OWORD *)&v78->rotation.elt[1][1] = *(_OWORD *)&v97.rotation.elt[1][1];
  *(_OWORD *)&v78->rotation.elt[0][0] = v79;
  v78->translation = v97.translation;
  v30->rotation.elt[2][2] = m.elt[2][2];
  v80 = *(_OWORD *)&m.elt[0][0];
  *(_OWORD *)&v30->rotation.elt[1][1] = *(_OWORD *)&m.elt[1][1];
  *(_OWORD *)&v30->rotation.elt[0][0] = v80;
  v30->translation = v92;
  *swappedPrimitives = v35;
  *surfaceType = v88;
  return 1;
}


// Address: 0x1e0ee80 | Name: _ZN3RBX12JointBuilder18canBuildWeldOrSnapEPNS_9PrimitiveES2_NS_8NormalIdES3_RN3G3D15CoordinateFrameES6_
bool __fastcall RBX::JointBuilder::canBuildWeldOrSnap(
        RBX::Primitive *p0,
        RBX::Primitive *p1,
        RBX::NormalId nId0,
        RBX::NormalId nId1,
        RBX::CoordinateFrame *c0,
        RBX::CoordinateFrame *c1)
{
  __int128 v9; // xmm0
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v14; // xmm3
  const RBX::CoordinateFrame *v15; // rax
  __int128 v16; // xmm0
  RBX::CoordinateFrame v18; // [rsp+0h] [rbp-88h] BYREF
  G3D::CoordinateFrame v19; // [rsp+30h] [rbp-58h] BYREF

  if ( !RBX::JointBuilder::canBuildJoint(p0, p1, nId0, nId1, 0.0099999998, 0.0099999998) )
    return 0;
  RBX::Primitive::getFaceCoordInObject(&v18, p0, nId0);
  c0->rotation.elt[2][2] = v18.rotation.elt[2][2];
  v9 = *(_OWORD *)&v18.rotation.elt[0][0];
  *(_OWORD *)&c0->rotation.elt[1][1] = *(_OWORD *)&v18.rotation.elt[1][1];
  *(_OWORD *)&c0->rotation.elt[0][0] = v9;
  c0->translation = v18.translation;
  RBX::Math::orthonormalizeIfNecessary(&c0->rotation);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(p0);
  G3D::Matrix3::operator*(&v19.rotation, &CoordinateFrame->rotation, &c0->rotation);
  x_low = (__m128)LODWORD(c0->translation.x);
  y_low = (__m128)LODWORD(c0->translation.y);
  z_low = (__m128)LODWORD(c0->translation.z);
  v14 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                            + (float)((float)(y_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][1])
                                    + (float)(x_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][0])))
                    + CoordinateFrame->translation.z;
  v18.rotation = v19.rotation;
  _mm_storel_ps((double *)&v18.translation.x, v14);
  LODWORD(v18.translation.z) = z_low.m128_i32[0];
  v15 = RBX::Primitive::getCoordinateFrame(p1);
  G3D::CoordinateFrame::toObjectSpace(&v19, v15, &v18);
  c1->rotation.elt[2][2] = v19.rotation.elt[2][2];
  v16 = *(_OWORD *)&v19.rotation.elt[0][0];
  *(_OWORD *)&c1->rotation.elt[1][1] = *(_OWORD *)&v19.rotation.elt[1][1];
  *(_OWORD *)&c1->rotation.elt[0][0] = v16;
  c1->translation = v19.translation;
  RBX::Math::orthonormalizeIfNecessary(&c1->rotation);
  return 1;
}


// Address: 0x1e0f020 | Name: _ZN3RBX12JointBuilder12canBuildGlueEPNS_9PrimitiveES2_NS_8NormalIdES3_RN3G3D15CoordinateFrameES6_RNS_4FaceE
char __fastcall RBX::JointBuilder::canBuildGlue(
        RBX::Primitive *p0,
        RBX::Primitive *p1,
        RBX::NormalId nId0,
        RBX::NormalId nId1,
        RBX::CoordinateFrame *c0,
        RBX::CoordinateFrame *c1,
        RBX::Face *faceInJointSpace)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const RBX::CoordinateFrame *v12; // rax
  const RBX::CoordinateFrame *v13; // rax
  const RBX::CoordinateFrame *v14; // rax
  const RBX::CoordinateFrame *v15; // rax
  const RBX::CoordinateFrame *v16; // rax
  RBX::Matrix3 *v17; // rbp
  __int128 v18; // xmm0
  const RBX::CoordinateFrame *v19; // rbx
  __m128 v20; // xmm2
  __m128 v21; // xmm1
  __m128 v22; // xmm0
  __m128 v23; // xmm3
  const RBX::CoordinateFrame *v24; // rax
  RBX::Matrix3 *v25; // rdi
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  RBX::Face v30; // [rsp+0h] [rbp-2B8h] BYREF
  RBX::Matrix3 *p_rotation; // [rsp+30h] [rbp-288h]
  RBX::Matrix3 *m; // [rsp+38h] [rbp-280h]
  RBX::Face v33; // [rsp+40h] [rbp-278h] BYREF
  RBX::Face v34; // [rsp+70h] [rbp-248h] BYREF
  RBX::Face v35; // [rsp+A0h] [rbp-218h] BYREF
  RBX::Face v36; // [rsp+D0h] [rbp-1E8h] BYREF
  RBX::Face v37; // [rsp+100h] [rbp-1B8h] BYREF
  RBX::Face f1; // [rsp+130h] [rbp-188h] BYREF
  RBX::Face f0; // [rsp+160h] [rbp-158h] BYREF
  G3D::CoordinateFrame v40; // [rsp+198h] [rbp-120h] BYREF
  RBX::Face v41; // [rsp+1C8h] [rbp-F0h] BYREF
  RBX::Face v42; // [rsp+1F8h] [rbp-C0h] BYREF
  RBX::Face other; // [rsp+228h] [rbp-90h] BYREF
  RBX::Face v44; // [rsp+258h] [rbp-60h] BYREF

  if ( *((_BYTE *)p0 + (unsigned int)nId0 + 604) != 1 && *((_BYTE *)p1 + (unsigned int)nId1 + 604) != 1 )
    return 0;
  if ( !RBX::JointBuilder::canBuildJoint(p0, p1, nId0, nId1, 0.050000001, 0.050000001) )
    return 0;
  p_rotation = &c1->rotation;
  m = &c0->rotation;
  RBX::Primitive::getFaceInWorld(&v44, p0, nId0);
  RBX::Primitive::getFaceInWorld(&other, p1, nId1);
  RBX::Face::projectOverlapOnMe(&v42, &v44, &other);
  RBX::Face::projectOverlapOnMe(&v41, &other, &v44);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(p0);
  RBX::Face::toObjectSpace(&v33, &v42, CoordinateFrame);
  v12 = RBX::Primitive::getCoordinateFrame(p1);
  RBX::Face::toObjectSpace(&v35, &v41, v12);
  v37 = v33;
  v36 = v35;
  RBX::Face::snapToGrid(&v37, 0.0099999998, 0.050000001);
  RBX::Face::snapToGrid(&v36, 0.0099999998, 0.050000001);
  v13 = RBX::Primitive::getCoordinateFrame(p0);
  RBX::Face::toWorldSpace(&f0, &v37, v13);
  v14 = RBX::Primitive::getCoordinateFrame(p1);
  RBX::Face::toWorldSpace(&f1, &v36, v14);
  if ( !RBX::Face::cornersAligned(&f0, &f1, 0.050000001, 0.050000001) )
  {
    v15 = RBX::Primitive::getCoordinateFrame(p0);
    RBX::Face::toWorldSpace(&v30, &v33, v15);
    f0 = v30;
    v16 = RBX::Primitive::getCoordinateFrame(p1);
    RBX::Face::toWorldSpace(&v30, &v35, v16);
    f1 = v30;
    if ( !RBX::Face::cornersAligned(&f0, &f1, 0.050000001, v30.c1.y) )
      return 0;
  }
  RBX::Primitive::getFaceCoordInObject((RBX::CoordinateFrame *)&v30, p0, nId0);
  v17 = m;
  m->elt[2][2] = v30.c2.z;
  v18 = *(_OWORD *)&v30.c0.x;
  *(_OWORD *)&v17->elt[1][1] = *(_OWORD *)&v30.c1.y;
  *(_OWORD *)&v17->elt[0][0] = v18;
  *(G3D::Vector3 *)&v17[1].elt[0][0] = v30.c3;
  RBX::Math::orthonormalizeIfNecessary(v17);
  v19 = RBX::Primitive::getCoordinateFrame(p0);
  G3D::Matrix3::operator*(&v40.rotation, &v19->rotation, v17);
  v20 = (__m128)LODWORD(v17[1].elt[0][0]);
  v21 = (__m128)LODWORD(v17[1].elt[0][1]);
  v22 = (__m128)LODWORD(v17[1].elt[0][2]);
  v23 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v19->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v22, v22, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v19->rotation.elt[0][2]), (__m128)LODWORD(v19->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v21, v21, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v19->rotation.elt[0][1]), (__m128)LODWORD(v19->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v20, v20, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v19->rotation.elt[0][0]), (__m128)LODWORD(v19->rotation.elt[1][0]))))));
  v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] * v19->rotation.elt[2][2])
                          + (float)((float)(v21.m128_f32[0] * v19->rotation.elt[2][1])
                                  + (float)(v20.m128_f32[0] * v19->rotation.elt[2][0])))
                  + v19->translation.z;
  *(G3D::Matrix3 *)&v30.c0.x = v40.rotation;
  _mm_storel_ps((double *)&v30.c3.x, v23);
  LODWORD(v30.c3.z) = v22.m128_i32[0];
  v24 = RBX::Primitive::getCoordinateFrame(p1);
  G3D::CoordinateFrame::toObjectSpace(&v40, v24, (const G3D::CoordinateFrame *)&v30);
  RBX::Math::snapToGrid((RBX::Math *)&v34, &v40, 0.0099999998);
  v25 = p_rotation;
  p_rotation->elt[2][2] = v34.c2.z;
  v26 = *(_OWORD *)&v34.c0.x;
  *(_OWORD *)&v25->elt[1][1] = *(_OWORD *)&v34.c1.y;
  *(_OWORD *)&v25->elt[0][0] = v26;
  *(RBX::Vector3 *)&v25[1].elt[0][0] = v34.c3;
  RBX::Math::orthonormalizeIfNecessary(v25);
  RBX::Face::toObjectSpace(&v34, &v33, (const RBX::CoordinateFrame *)v17);
  v27 = *(_OWORD *)&v34.c0.x;
  v28 = *(_OWORD *)&v34.c1.y;
  *(_OWORD *)&faceInJointSpace->c2.z = *(_OWORD *)&v34.c2.z;
  *(_OWORD *)&faceInJointSpace->c1.y = v28;
  *(_OWORD *)&faceInJointSpace->c0.x = v27;
  return 1;
}


// Address: 0x1e0f4f0 | Name: _ZN3RBX12JointBuilderL13canBuildJointEPNS_9PrimitiveES2_NS_8NormalIdES3_ff
bool __fastcall RBX::JointBuilder::canBuildJoint(
        RBX::Primitive *p0,
        RBX::Primitive *p1,
        RBX::NormalId nId0,
        RBX::NormalId nId1,
        float angleMax,
        __m128 planarMax)
{
  const RBX::CoordinateFrame *CoordinateFrame; // r14
  const RBX::CoordinateFrame *v9; // rax
  size_t v10; // r12
  size_t v11; // r14
  bool result; // al
  const RBX::CoordinateFrame *v13; // rbp
  __m128 v14; // xmm3
  float v15; // xmm0_4
  const RBX::CoordinateFrame *v16; // rbp
  __m128 v17; // xmm3
  float v18; // xmm0_4
  __m128 v19; // xmm1
  const RBX::CoordinateFrame *v20; // rbp
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 x_low; // xmm4
  const RBX::CoordinateFrame *v25; // rbx
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  float v29; // [rsp+8h] [rbp-190h]
  float v30; // [rsp+Ch] [rbp-18Ch]
  G3D::Matrix3 rkMatrix; // [rsp+10h] [rbp-188h] BYREF
  float v32; // [rsp+34h] [rbp-164h]
  float v33; // [rsp+38h] [rbp-160h]
  float v34; // [rsp+3Ch] [rbp-15Ch]
  RBX::Face f1; // [rsp+40h] [rbp-158h] BYREF
  G3D::Matrix3 v36; // [rsp+78h] [rbp-120h] BYREF
  RBX::Face f0; // [rsp+A0h] [rbp-F8h] BYREF
  __m128 v38; // [rsp+D0h] [rbp-C8h]
  __m128 v39; // [rsp+E0h] [rbp-B8h]
  __m128 v40; // [rsp+F0h] [rbp-A8h]
  __m128 v41; // [rsp+100h] [rbp-98h]
  __m128 v42; // [rsp+110h] [rbp-88h]
  __m128 v43; // [rsp+120h] [rbp-78h]
  __m128 y_low; // [rsp+130h] [rbp-68h]
  __m128 v45; // [rsp+140h] [rbp-58h]
  __m128 v46; // [rsp+150h] [rbp-48h]

  v30 = planarMax.m128_f32[0];
  if ( RBX::Primitive::isGeometryOrthogonal(p0) && RBX::Primitive::isGeometryOrthogonal(p1) )
  {
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(p0);
    v9 = RBX::Primitive::getCoordinateFrame(p1);
    if ( RBX::Math::fuzzyAxisAligned(&CoordinateFrame->rotation, &v9->rotation, (__m128)LODWORD(angleMax), planarMax) )
    {
      RBX::Primitive::getFaceInWorld(&f0, p0, nId0);
      RBX::Primitive::getFaceInWorld(&f1, p1, nId1);
      if ( RBX::Face::hasOverlap(&f0, &f1, 0.1, planarMax.m128_f32[0])
        && RBX::Face::overlapWithinPlanes(&f0, &f1, planarMax.m128_f32[0], planarMax.m128_f32[0]) )
      {
        return 1;
      }
    }
    return 0;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p0 + 18) + 136LL))(
          *((_QWORD *)p0 + 18),
          (unsigned int)nId0);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p1 + 18) + 136LL))(
          *((_QWORD *)p1 + 18),
          (unsigned int)nId1);
  result = 0;
  if ( v10 != -1 && v11 != -1 )
  {
    v13 = RBX::Primitive::getCoordinateFrame(p0);
    (*(void (__fastcall **)(RBX::Face *, _QWORD, size_t))(**((_QWORD **)p0 + 18) + 80LL))(
      &f1,
      *((_QWORD *)p0 + 18),
      v10);
    G3D::Matrix3::operator*(&rkMatrix, &v13->rotation, (const G3D::Matrix3 *)&f1);
    v14 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v13->translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(f1.c3.z), (__m128)LODWORD(f1.c3.z), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v13->rotation.elt[0][2]), (__m128)LODWORD(v13->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(f1.c3.y), (__m128)LODWORD(f1.c3.y), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v13->rotation.elt[0][1]), (__m128)LODWORD(v13->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(f1.c3.x), (__m128)LODWORD(f1.c3.x), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v13->rotation.elt[0][0]), (__m128)LODWORD(v13->rotation.elt[1][0]))))));
    v15 = (float)((float)(f1.c3.z * v13->rotation.elt[2][2])
                + (float)((float)(f1.c3.y * v13->rotation.elt[2][1]) + (float)(f1.c3.x * v13->rotation.elt[2][0])))
        + v13->translation.z;
    *(G3D::Matrix3 *)&f0.c0.x = rkMatrix;
    _mm_storel_ps((double *)&f0.c3.x, v14);
    f0.c3.z = v15;
    v16 = RBX::Primitive::getCoordinateFrame(p1);
    (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)p1 + 18) + 80LL))(
      &rkMatrix,
      *((_QWORD *)p1 + 18),
      v11);
    G3D::Matrix3::operator*(&v36, &v16->rotation, &rkMatrix);
    v17 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v16->translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v34), (__m128)LODWORD(v34), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v16->rotation.elt[0][2]), (__m128)LODWORD(v16->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v33), (__m128)LODWORD(v33), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v16->rotation.elt[0][1]), (__m128)LODWORD(v16->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v32), (__m128)LODWORD(v32), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v16->rotation.elt[0][0]), (__m128)LODWORD(v16->rotation.elt[1][0]))))));
    v18 = (float)((float)(v34 * v16->rotation.elt[2][2])
                + (float)((float)(v33 * v16->rotation.elt[2][1]) + (float)(v32 * v16->rotation.elt[2][0])))
        + v16->translation.z;
    v19 = *(__m128 *)&v36.elt[0][0];
    *(G3D::Matrix3 *)&f1.c0.x = v36;
    _mm_storel_ps((double *)&f1.c3.x, v17);
    f1.c3.z = v18;
    if ( RBX::Math::fuzzyAxisAligned(
           (const RBX::Matrix3 *)&f0,
           (const RBX::Matrix3 *)&f1,
           (__m128)LODWORD(angleMax),
           v19) )
    {
      if ( RBX::Joint::FacesOverlapped(p0, v10, p1, v11, 0.99000001) )
      {
        v20 = RBX::Primitive::getCoordinateFrame(p0);
        (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)p0 + 18) + 80LL))(
          &rkMatrix,
          *((_QWORD *)p0 + 18),
          v10);
        G3D::Matrix3::operator*(&v36, &v20->rotation, &rkMatrix);
        v21 = (__m128)LODWORD(v20->rotation.elt[0][0]);
        v22 = (__m128)LODWORD(v20->rotation.elt[0][1]);
        v38 = (__m128)LODWORD(v32);
        v39 = (__m128)LODWORD(v33);
        v23 = (__m128)LODWORD(v20->rotation.elt[0][2]);
        v40 = (__m128)LODWORD(v34);
        x_low = (__m128)LODWORD(v20->translation.x);
        v41 = (__m128)LODWORD(v20->rotation.elt[1][0]);
        v42 = (__m128)LODWORD(v20->rotation.elt[1][1]);
        v43 = (__m128)LODWORD(v20->rotation.elt[1][2]);
        y_low = (__m128)LODWORD(v20->translation.y);
        v46 = _mm_add_ps(
                _mm_unpacklo_ps(x_low, (__m128)LODWORD(v20->translation.z)),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(v34), (__m128)LODWORD(v34), 224),
                    _mm_unpacklo_ps(v23, (__m128)LODWORD(v20->rotation.elt[2][2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)LODWORD(v33), (__m128)LODWORD(v33), 224),
                      _mm_unpacklo_ps(v22, (__m128)LODWORD(v20->rotation.elt[2][1]))),
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)LODWORD(v32), (__m128)LODWORD(v32), 224),
                      _mm_unpacklo_ps(v21, (__m128)LODWORD(v20->rotation.elt[2][0]))))));
        v29 = v36.elt[1][2];
        v45 = _mm_unpacklo_ps((__m128)LODWORD(v36.elt[0][2]), (__m128)LODWORD(v36.elt[2][2]));
        v25 = RBX::Primitive::getCoordinateFrame(p1);
        (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)p1 + 18) + 80LL))(
          &rkMatrix,
          *((_QWORD *)p1 + 18),
          v11);
        G3D::Matrix3::operator*(&v36, &v25->rotation, &rkMatrix);
        v26 = _mm_add_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v25->translation.y), y_low),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(v34), v40),
                    _mm_unpacklo_ps((__m128)LODWORD(v25->rotation.elt[1][2]), v43)),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(v33), v39),
                      _mm_unpacklo_ps((__m128)LODWORD(v25->rotation.elt[1][1]), v42)),
                    _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(v32), v38),
                      _mm_unpacklo_ps((__m128)LODWORD(v25->rotation.elt[1][0]), v41)))));
        v27 = _mm_mul_ps(
                _mm_sub_ps(
                  _mm_add_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(v25->translation.x), (__m128)LODWORD(v25->translation.z)),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(v34), (__m128)LODWORD(v34), 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v25->rotation.elt[0][2]),
                          (__m128)LODWORD(v25->rotation.elt[2][2]))),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps((__m128)LODWORD(v33), (__m128)LODWORD(v33), 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v25->rotation.elt[0][1]),
                            (__m128)LODWORD(v25->rotation.elt[2][1]))),
                        _mm_mul_ps(
                          _mm_shuffle_ps((__m128)LODWORD(v32), (__m128)LODWORD(v32), 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v25->rotation.elt[0][0]),
                            (__m128)LODWORD(v25->rotation.elt[2][0])))))),
                  v46),
                v45);
        if ( fabs(
               _mm_shuffle_ps(v27, v27, 229).m128_f32[0]
             + (float)((float)((float)(v26.m128_f32[0] - _mm_shuffle_ps(v26, v26, 229).m128_f32[0]) * v29)
                     + v27.m128_f32[0])) <= v30 + v30 )
          return 1;
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x1e0faa0 | Name: _GLOBAL__sub_I_JointBuilder.cpp
void __cdecl GLOBAL__sub_I_JointBuilder_cpp()
{
  qword_2AAF850 = (__int64)boost::system::generic_category();
  qword_2AAF858 = (__int64)boost::system::generic_category();
  qword_2AAF860 = (__int64)boost::system::system_category();
}


