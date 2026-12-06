// Address: 0x1f6e200 | Name: _ZN3RBX9DrawAdorn8cylinderEPNS_5AdornERKN3G3D15CoordinateFrameEiffRKNS3_6Color4Eb
void __fastcall RBX::DrawAdorn::cylinder(
        RBX::Adorn *adorn,
        const RBX::CoordinateFrame *worldC,
        int axis,
        float length,
        float radius,
        const RBX::Color4 *color,
        unsigned int cap)
{
  const G3D::Matrix3 *AxisRotationMatrix; // rax
  G3D::Matrix3 v11; // [rsp+10h] [rbp-78h] BYREF
  G3D::Vector3 translation; // [rsp+34h] [rbp-54h]
  G3D::Matrix3 v13; // [rsp+40h] [rbp-48h] BYREF

  AxisRotationMatrix = RBX::Math::getAxisRotationMatrix(axis);
  G3D::Matrix3::operator*(&v13, &worldC->rotation, AxisRotationMatrix);
  v11 = v13;
  translation = worldC->translation;
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &v11);
  (*(void (__fastcall **)(RBX::Adorn *, const RBX::Color4 *, _QWORD, float, float))(*(_QWORD *)adorn + 240LL))(
    adorn,
    color,
    cap,
    radius,
    length);
}


// Address: 0x1f6e2a0 | Name: _ZN3RBX9DrawAdorn11faceInWorldEPNS_5AdornERKNS_4FaceEfRKN3G3D6Color4E
void __fastcall RBX::DrawAdorn::faceInWorld(
        RBX::Adorn *adorn,
        const RBX::Face *face,
        __m128 thickness,
        const RBX::Color4 *color)
{
  const RBX::Vector3 *v6; // rbx
  const RBX::Vector3 *v7; // rax
  const RBX::Vector3 *v8; // rbx
  const RBX::Vector3 *v9; // rax
  __m128 v10; // xmm1
  const RBX::Vector3 *v11; // rbx
  const RBX::Vector3 *v12; // rax
  __m128 v13; // xmm1
  float v14; // xmm0_4
  __int128 v15; // xmm1
  __m128 v16; // xmm0
  float v17; // xmm3_4
  __m128 v18; // xmm2
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  float v21; // xmm3_4
  G3D::Vector3 vector; // [rsp+8h] [rbp-100h] BYREF
  float v23; // [rsp+14h] [rbp-F4h]
  float v24; // [rsp+18h] [rbp-F0h]
  __int32 v25; // [rsp+1Ch] [rbp-ECh]
  __m128 v26; // [rsp+20h] [rbp-E8h]
  __m128 v27; // [rsp+30h] [rbp-D8h]
  __m128 z_low; // [rsp+40h] [rbp-C8h]
  __m128 v29; // [rsp+50h] [rbp-B8h]
  __m128 v30; // [rsp+60h] [rbp-A8h]
  __m128 v31; // [rsp+70h] [rbp-98h]
  __m128 v32; // [rsp+80h] [rbp-88h]
  __m128 v33; // [rsp+90h] [rbp-78h]
  __m128 v34; // [rsp+A0h] [rbp-68h]
  G3D::Matrix3 v35; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+D4h] [rbp-34h] BYREF
  float v37; // [rsp+DCh] [rbp-2Ch]

  v34 = thickness;
  v6 = RBX::Face::operator[](face, 1);
  v7 = RBX::Face::operator[](face, 0);
  v26 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v6->x, (__m128)*(unsigned __int64 *)&v7->x);
  z_low = (__m128)LODWORD(v6->z);
  v29 = (__m128)LODWORD(v7->z);
  v8 = RBX::Face::operator[](face, 3);
  v9 = RBX::Face::operator[](face, 0);
  v31 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v8->x, (__m128)*(unsigned __int64 *)&v9->x);
  v33 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(v8->z), z_low), _mm_unpacklo_ps((__m128)LODWORD(v9->z), v29));
  v27 = _mm_shuffle_ps(v26, v26, 229);
  v32 = _mm_shuffle_ps(v31, v31, 229);
  v30 = _mm_shuffle_ps(v33, v33, 229);
  z_low = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v31, v26, 16), v26, 226), v33),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v26, v31, 16), v31, 226), _mm_shuffle_ps(v33, v33, 225)));
  v10 = v26;
  v10.m128_f32[0] = (float)(v26.m128_f32[0] * v32.m128_f32[0]) - (float)(v27.m128_f32[0] * v31.m128_f32[0]);
  v29 = v10;
  v11 = RBX::Face::operator[](face, 0);
  v12 = RBX::Face::operator[](face, 2);
  v13 = _mm_mul_ps(
          _mm_add_ps((__m128)*(unsigned __int64 *)&v12->x, (__m128)*(unsigned __int64 *)&v11->x),
          *(__m128 *)&stru_3EB1B0.x);
  v14 = (float)(v11->z + v12->z) * 0.5;
  *(_OWORD *)&v35.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v35.elt[1][1] = 0x3F800000u;
  v35.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v36, v13);
  v37 = v14;
  v15 = 0;
  *(float *)&v15 = fsqrt(
                     (float)(v30.m128_f32[0] * v30.m128_f32[0])
                   + (float)((float)(v27.m128_f32[0] * v27.m128_f32[0]) + (float)(v26.m128_f32[0] * v26.m128_f32[0])));
  v27 = (__m128)v15;
  v16 = (__m128)0x3F800000u;
  v16.m128_f32[0] = 1.0 / *(float *)&v15;
  v17 = v30.m128_f32[0] * (float)(1.0 / *(float *)&v15);
  _mm_storel_ps((double *)&vector.x, _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v26));
  vector.z = v17;
  G3D::Matrix3::setColumn(&v35, 0, &vector);
  v18 = 0;
  v18.m128_f32[0] = fsqrt(
                      (float)(v33.m128_f32[0] * v33.m128_f32[0])
                    + (float)((float)(v32.m128_f32[0] * v32.m128_f32[0]) + (float)(v31.m128_f32[0] * v31.m128_f32[0])));
  v26 = v18;
  v19 = (__m128)0x3F800000u;
  v19.m128_f32[0] = 1.0 / v18.m128_f32[0];
  *(float *)&v15 = v33.m128_f32[0] * (float)(1.0 / v18.m128_f32[0]);
  _mm_storel_ps((double *)&vector.x, _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v31));
  LODWORD(vector.z) = v15;
  G3D::Matrix3::setColumn(&v35, 1, &vector);
  *(float *)&v15 = _mm_shuffle_ps(z_low, z_low, 229).m128_f32[0];
  v19.m128_f32[0] = fsqrt(
                      (float)(v29.m128_f32[0] * v29.m128_f32[0])
                    + (float)((float)(*(float *)&v15 * *(float *)&v15) + (float)(z_low.m128_f32[0] * z_low.m128_f32[0])));
  v20 = (__m128)0x3F800000u;
  v20.m128_f32[0] = 1.0 / v19.m128_f32[0];
  v21 = v29.m128_f32[0] * (float)(1.0 / v19.m128_f32[0]);
  _mm_storel_ps((double *)&vector.x, _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), z_low));
  vector.z = v21;
  G3D::Matrix3::setColumn(&v35, 2, &vector);
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &v35);
  vector.x = -(float)(v27.m128_f32[0] * 0.5);
  vector.y = -(float)(v26.m128_f32[0] * 0.5);
  vector.z = -v34.m128_f32[0];
  v23 = v27.m128_f32[0] * 0.5;
  v24 = v26.m128_f32[0] * 0.5;
  v25 = v34.m128_i32[0];
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Vector3 *, const RBX::Color4 *))(*(_QWORD *)adorn + 184LL))(
    adorn,
    &vector,
    color);
}


// Address: 0x1f6e610 | Name: _ZN3RBX9DrawAdorn13surfaceBorderEPNS_5AdornERKN3G3D7Vector3EfiRKNS3_6Color4E
void __fastcall RBX::DrawAdorn::surfaceBorder(
        RBX::Adorn *adorn,
        const RBX::Vector3 *halfRealSize,
        float highlight,
        int surfaceId,
        const RBX::Color4 *color)
{
  __int64 v7; // rcx
  float v8; // xmm2_4
  __int64 v9; // rbx
  __int64 v10; // rbp
  float v11; // xmm2_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm0_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm0_4
  __int64 v23; // [rsp+0h] [rbp-68h]
  int v24; // [rsp+8h] [rbp-60h]
  __int64 v25; // [rsp+10h] [rbp-58h]
  int v26; // [rsp+18h] [rbp-50h]
  float v27; // [rsp+1Ch] [rbp-4Ch]
  __int64 v28; // [rsp+20h] [rbp-48h] BYREF
  int v29; // [rsp+28h] [rbp-40h]
  __int64 v30; // [rsp+2Ch] [rbp-3Ch]
  int v31; // [rsp+34h] [rbp-34h]

  v27 = highlight;
  v7 = surfaceId % 3;
  v8 = (float)(2 * (surfaceId < 3) - 1) * *(&halfRealSize->x + v7);
  v25 = 0;
  v26 = 0;
  v23 = 0;
  v24 = 0;
  *((float *)&v25 + v7) = v8 - highlight;
  *((float *)&v23 + v7) = v8 + highlight;
  v9 = ((int)v7 + 2) % 3;
  v10 = surfaceId % 3 - 3 * (((int)v7 + 1) / 3) + 1;
  v11 = *(&halfRealSize->x + v9);
  *((float *)&v25 + v9) = (float)-v11 - highlight;
  *((float *)&v23 + v9) = highlight - v11;
  v12 = *(&halfRealSize->x + v10);
  *((float *)&v25 + v10) = (float)-v12 - highlight;
  *((float *)&v23 + v10) = v12 + highlight;
  v29 = v26;
  v28 = v25;
  v31 = v24;
  v30 = v23;
  (*(void (__fastcall **)(RBX::Adorn *, __int64 *, const RBX::Color4 *))(*(_QWORD *)adorn + 184LL))(adorn, &v28, color);
  v13 = *(&halfRealSize->x + v9);
  v14 = v27;
  *((float *)&v25 + v9) = v13 - v27;
  *((float *)&v23 + v9) = v13 + v14;
  v15 = *(&halfRealSize->x + v10);
  *((float *)&v25 + v10) = (float)-v15 - v14;
  *((float *)&v23 + v10) = v15 + v14;
  v29 = v26;
  v28 = v25;
  v31 = v24;
  v30 = v23;
  (*(void (__fastcall **)(RBX::Adorn *, __int64 *, const RBX::Color4 *))(*(_QWORD *)adorn + 184LL))(adorn, &v28, color);
  v16 = *(&halfRealSize->x + v10);
  v17 = v27;
  v18 = v27 - v16;
  *((float *)&v25 + v10) = (float)-v16 - v27;
  *((float *)&v23 + v10) = v18;
  v19 = *(&halfRealSize->x + v9);
  *((float *)&v25 + v9) = (float)-v19 - v17;
  *((float *)&v23 + v9) = v19 + v17;
  v29 = v26;
  v28 = v25;
  v31 = v24;
  v30 = v23;
  (*(void (__fastcall **)(RBX::Adorn *, __int64 *, const RBX::Color4 *))(*(_QWORD *)adorn + 184LL))(adorn, &v28, color);
  v20 = *(&halfRealSize->x + v10);
  v21 = v27;
  *((float *)&v25 + v10) = v20 - v27;
  *((float *)&v23 + v10) = v20 + v21;
  v22 = *(&halfRealSize->x + v9);
  *((float *)&v25 + v9) = (float)-v22 - v21;
  *((float *)&v23 + v9) = v22 + v21;
  v29 = v26;
  v28 = v25;
  v31 = v24;
  v30 = v23;
  (*(void (__fastcall **)(RBX::Adorn *, __int64 *, const RBX::Color4 *))(*(_QWORD *)adorn + 184LL))(adorn, &v28, color);
}


// Address: 0x1f6e8f0 | Name: _ZN3RBX9DrawAdorn17surfaceGridOnFaceERKNS_9PrimitiveEPNS_5AdornEiRKN3G3D6Color4Ei
void __fastcall RBX::DrawAdorn::surfaceGridOnFace(
        const RBX::Primitive *prim,
        RBX::Adorn *adorn,
        int surfaceId,
        const RBX::Color4 *color,
        int boxesPerStud)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  __int64 v12; // rbp
  __m128 v13; // xmm6
  __m128 v14; // xmm2
  __m128 v15; // xmm1
  int v16; // ebx
  __m128 v17; // xmm0
  float v18; // xmm3_4
  float v19; // xmm4_4
  float v20; // xmm5_4
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  float v24; // xmm3_4
  __m128 v25; // xmm2
  __m128 v26; // xmm6
  float v27; // xmm4_4
  __m128 v28; // xmm6
  __m128 v29; // xmm0
  float v30; // xmm5_4
  __m128 v31; // xmm0
  __m128 v32; // xmm0
  __m128 v33; // xmm3
  __int64 *v34; // rdi
  __int64 v35; // rax
  _BYTE v36[48]; // [rsp+10h] [rbp-178h] BYREF
  __m128 v37; // [rsp+40h] [rbp-148h]
  RBX::Vector3 gridYDir; // [rsp+58h] [rbp-130h] BYREF
  G3D::Matrix3 v39; // [rsp+68h] [rbp-120h] BYREF
  __m128 v40; // [rsp+90h] [rbp-F8h]
  RBX::CoordinateFrame cF_0; // [rsp+A0h] [rbp-E8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+D0h] [rbp-B8h] BYREF
  float v43; // [rsp+F4h] [rbp-94h]
  float v44; // [rsp+F8h] [rbp-90h]
  float v45; // [rsp+FCh] [rbp-8Ch]
  __m128 v46; // [rsp+100h] [rbp-88h]
  __m128 v47; // [rsp+110h] [rbp-78h]
  __m128 v48; // [rsp+120h] [rbp-68h]
  __m128 v49; // [rsp+130h] [rbp-58h]
  __m128 v50; // [rsp+140h] [rbp-48h]

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(prim);
  v10 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v11 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)v36 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&v36[16] = v10;
  *(_OWORD *)&v36[32] = v11;
  v12 = surfaceId;
  (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, _QWORD))(**((_QWORD **)prim + 18) + 80LL))(
    &rkMatrix,
    *((_QWORD *)prim + 18),
    surfaceId);
  G3D::Matrix3::operator*(&v39, (const G3D::Matrix3 *)v36, &rkMatrix);
  v13 = (__m128)LODWORD(v45);
  v14 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v36[36],
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v13, v13, 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)&v36[8], (__m128)*(unsigned int *)&v36[20])),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v44), (__m128)LODWORD(v44), 224),
                _mm_unpacklo_ps((__m128)*(unsigned int *)&v36[4], (__m128)*(unsigned int *)&v36[16])),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v43), (__m128)LODWORD(v43), 224),
                _mm_unpacklo_ps((__m128)*(unsigned int *)v36, (__m128)*(unsigned int *)&v36[12])))));
  v13.m128_f32[0] = (float)((float)(v45 * *(float *)&v36[32])
                          + (float)((float)(v44 * *(float *)&v36[28]) + (float)(v43 * *(float *)&v36[24])))
                  + *(float *)&v36[44];
  v15 = *(__m128 *)&v39.elt[1][1];
  cF_0.rotation = v39;
  v40 = v14;
  _mm_storel_ps((double *)&cF_0.translation.x, v14);
  v50 = v13;
  LODWORD(cF_0.translation.z) = v13.m128_i32[0];
  *(_OWORD *)&rkMatrix.elt[0][0] = xmmword_3E6F10;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)prim + 18) + 120LL))(*((_QWORD *)prim + 18), surfaceId) > 0 )
  {
    v49 = _mm_shuffle_ps(v40, v40, 229);
    v48 = *(__m128 *)&cF_0.rotation.elt[0][0];
    v47 = (__m128)*(unsigned __int64 *)&cF_0.rotation.elt[1][0];
    v16 = 0;
    v46 = (__m128)*(unsigned __int64 *)&cF_0.rotation.elt[2][0];
    v17.m128_u64[1] = 0x501502F9501502F9LL;
    v37 = (__m128)xmmword_3E6F10;
    do
    {
      *(double *)v17.m128_u64 = (*(double (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)prim + 18) + 112LL))(
                                  *((_QWORD *)prim + 18),
                                  v12,
                                  (unsigned int)v16);
      v18 = *(float *)v36 * v17.m128_f32[0];
      v19 = *(float *)&v36[12] * v17.m128_f32[0];
      v20 = *(float *)&v36[24] * v17.m128_f32[0];
      v21 = _mm_shuffle_ps(v17, v17, 229);
      v22 = _mm_shuffle_ps(_mm_shuffle_ps(v15, v21, 0), v21, 226);
      v23 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v36[4], v22);
      v24 = v18 + v23.m128_f32[0];
      v25 = _mm_shuffle_ps(v23, v23, 229);
      v26 = _mm_mul_ps(*(__m128 *)&v36[16], v22);
      v27 = v19 + v26.m128_f32[0];
      v28 = _mm_shuffle_ps(v26, v26, 229);
      v29 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v36[28], v22);
      v30 = v20 + v29.m128_f32[0];
      v31 = _mm_shuffle_ps(v29, v29, 229);
      v25.m128_f32[0] = (float)((float)(v25.m128_f32[0] + v24) + *(float *)&v36[36]) - v40.m128_f32[0];
      v28.m128_f32[0] = (float)((float)(v28.m128_f32[0] + v27) + *(float *)&v36[40]) - v49.m128_f32[0];
      v31.m128_f32[0] = (float)((float)(v31.m128_f32[0] + v30) + *(float *)&v36[44]) - v50.m128_f32[0];
      v32 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v46),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v47), _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v48)));
      v15 = _mm_shuffle_ps(v32, v32, 229);
      v33 = (__m128)_mm_srai_epi32(
                      _mm_slli_epi32(
                        _mm_insert_epi16(
                          _mm_insert_epi16(
                            _mm_insert_epi16(
                              _mm_cvtsi32_si128(v32.m128_f32[0] > v37.m128_f32[0]),
                              v15.m128_f32[0] > _mm_shuffle_ps(v37, v37, 229).m128_f32[0],
                              2),
                            _mm_movehl_ps(v37, v37).m128_f32[0] > v32.m128_f32[0],
                            4),
                          _mm_shuffle_ps(v37, v37, 231).m128_f32[0] > v15.m128_f32[0],
                          6),
                        0x1Fu),
                      0x1Fu);
      v17 = _mm_and_ps(_mm_movelh_ps(v32, v32), v33);
      ++v16;
      v34 = (__int64 *)*((_QWORD *)prim + 18);
      v35 = *v34;
      v37 = _mm_or_ps(_mm_andnot_ps(v33, v37), v17);
    }
    while ( v16 < (*(int (__fastcall **)(__int64 *, __int64))(v35 + 120))(v34, v12) );
    *(__m128 *)&rkMatrix.elt[0][0] = v37;
  }
  _mm_storel_ps((double *)&v39, (__m128)0x3F800000u);
  v39.elt[0][2] = 0.0;
  *(_QWORD *)&gridYDir.x = 0x3F80000000000000LL;
  gridYDir.z = 0.0;
  RBX::DrawAdorn::surfaceGridAtCoord(
    adorn,
    &cF_0,
    (const RBX::Vector4 *)&rkMatrix,
    (const RBX::Vector3 *)&v39,
    &gridYDir,
    color,
    boxesPerStud);
}


// Address: 0x1f6ec90 | Name: _ZN3RBX9DrawAdorn18surfaceGridAtCoordEPNS_5AdornERN3G3D15CoordinateFrameERKNS3_7Vector4ERKNS3_7Vector3ESB_RKNS3_6Color4Ei
void __fastcall RBX::DrawAdorn::surfaceGridAtCoord(
        RBX::Adorn *adorn,
        RBX::CoordinateFrame *cF_0,
        const RBX::Vector4 *bounds,
        const RBX::Vector3 *gridXDir,
        const RBX::Vector3 *gridYDir,
        const G3D::Color4 *color,
        int boxesPerStud)
{
  __m128 v8; // xmm2
  __m128 v9; // xmm3
  int v10; // r13d
  __m128 v11; // xmm3
  __m128 v12; // xmm4
  int v13; // ebp
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm3
  __m128 v18; // xmm5
  __m128 v19; // xmm4
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __m128 v22; // xmm6
  unsigned int v23; // esi
  __m128 v24; // xmm4
  __m128 v25; // xmm4
  unsigned int v26; // eax
  __int64 v27; // r14
  __m128 v28; // xmm0
  __m128 v29; // xmm4
  float v30; // xmm1_4
  const G3D::Matrix3 *AxisRotationMatrix; // rax
  const G3D::Color4 *v32; // r13
  int v33; // r13d
  __m128 v34; // xmm7
  float v35; // xmm1_4
  __m128 v36; // xmm0
  __m128 v37; // xmm7
  __m128 v38; // xmm3
  const G3D::Matrix3 *v39; // rax
  unsigned int v40; // ecx
  __m128 v41; // xmm5
  __m128 v42; // xmm4
  __int128 v43; // xmm1
  G3D::Matrix3 *p_toZ; // r13
  unsigned int v45; // eax
  __int64 v46; // r12
  __m128 v47; // xmm7
  float v48; // xmm1_4
  const G3D::Matrix3 *v49; // rax
  const G3D::Color4 *v50; // r12
  G3D::Matrix3 *v51; // r14
  int v52; // r13d
  __m128 v53; // xmm7
  __m128 v54; // xmm0
  float v55; // xmm2_4
  const G3D::Matrix3 *v56; // rax
  float v57; // [rsp+Ch] [rbp-18Ch]
  float v58; // [rsp+Ch] [rbp-18Ch]
  __int128 toX; // [rsp+10h] [rbp-188h] BYREF
  __int128 v60; // [rsp+20h] [rbp-178h]
  __int128 v61; // [rsp+30h] [rbp-168h]
  int v62; // [rsp+4Ch] [rbp-14Ch]
  __m128 v63; // [rsp+50h] [rbp-148h]
  int v64; // [rsp+6Ch] [rbp-12Ch]
  __int64 v65; // [rsp+70h] [rbp-128h]
  __int64 v66; // [rsp+78h] [rbp-120h]
  __int64 v67; // [rsp+80h] [rbp-118h]
  G3D::Matrix3 toZ; // [rsp+88h] [rbp-110h] BYREF
  int v69; // [rsp+ACh] [rbp-ECh]
  G3D::Matrix3 fromZ; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v71; // [rsp+D4h] [rbp-C4h]
  int v72; // [rsp+DCh] [rbp-BCh]
  _OWORD toY[2]; // [rsp+E0h] [rbp-B8h] BYREF
  __int128 v74; // [rsp+100h] [rbp-98h] BYREF
  __int128 v75; // [rsp+110h] [rbp-88h]
  __m128 v76; // [rsp+120h] [rbp-78h]
  const G3D::Color4 *v77; // [rsp+130h] [rbp-68h]
  __int64 v78; // [rsp+138h] [rbp-60h]
  RBX::Matrix3 rkMatrix; // [rsp+140h] [rbp-58h] BYREF

  v8.m128_f32[0] = bounds->x + 1.0;
  v9 = _mm_cmple_ss((__m128)0LL, v8);
  v10 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v9, (__m128)0xBF000000).m128_u32[0] | v9.m128_i32[0] & 0x3F000000)
                   + v8.m128_f32[0]);
  v8.m128_f32[0] = bounds->y + 1.0;
  v11 = _mm_cmple_ss((__m128)0LL, v8);
  v66 = (unsigned int)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v11, (__m128)0xBF000000).m128_u32[0] | v11.m128_i32[0] & 0x3F000000)
                                 + v8.m128_f32[0]);
  v11.m128_f32[0] = bounds->z + -1.0;
  v12 = _mm_cmple_ss((__m128)0LL, v11);
  v13 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0] | v12.m128_i32[0] & 0x3F000000)
                   + v11.m128_f32[0]);
  v8.m128_f32[0] = bounds->w + -1.0;
  v14 = _mm_cmple_ss((__m128)0LL, v8);
  v65 = (unsigned int)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v14, (__m128)0xBF000000).m128_u32[0] | v14.m128_i32[0] & 0x3F000000)
                                 + v8.m128_f32[0]);
  v15 = (__m128)*(unsigned __int64 *)&gridXDir->y;
  v16 = (__m128)_mm_loadl_epi64((const __m128i *)&gridYDir->y);
  v17 = (__m128)_mm_shuffle_epi32((__m128i)v16, 229);
  v18 = (__m128)_mm_shuffle_epi32((__m128i)v15, 229);
  v19 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(gridYDir->x), v17, 0), v17, 226), v15),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(gridXDir->x), v18, 0), v18, 226), v16));
  v16.m128_f32[0] = (float)(v16.m128_f32[0] * gridXDir->x) - (float)(v15.m128_f32[0] * gridYDir->x);
  _mm_storel_ps((double *)&fromZ, v19);
  LODWORD(fromZ.elt[0][2]) = v16.m128_i32[0];
  v75 = 0x3F800000u;
  _mm_storel_ps((double *)&toX, (__m128)0x3F800000u);
  DWORD2(toX) = 0;
  *(_QWORD *)&toY[0] = 0x3F80000000000000LL;
  DWORD2(toY[0]) = 0;
  _mm_storel_ps((double *)&toZ, (__m128)0LL);
  toZ.elt[0][2] = 1.0;
  RBX::Math::fromDirectionCosines(
    &rkMatrix,
    gridXDir,
    gridYDir,
    (const RBX::Vector3 *)&fromZ,
    (const RBX::Vector3 *)&toX,
    (const RBX::Vector3 *)toY,
    (const RBX::Vector3 *)&toZ);
  v20 = *(_OWORD *)&cF_0->rotation.elt[0][0];
  v21 = *(_OWORD *)&cF_0->rotation.elt[1][1];
  v61 = *(_OWORD *)&cF_0->rotation.elt[2][2];
  v60 = v21;
  toX = v20;
  G3D::Matrix3::operator*=((G3D::Matrix3 *)&toX, &rkMatrix);
  v22 = 0;
  v23 = v10;
  v74 = v61;
  toY[1] = v60;
  toY[0] = toX;
  v62 = v13;
  v69 = v10 - v13;
  if ( v10 >= v13 )
  {
    v24 = 0;
    v24.m128_f32[0] = (float)(v65 + v66) * 0.5;
    v57 = (float)(v66 - v65);
    v25 = _mm_shuffle_ps(_mm_shuffle_ps(v24, (__m128)0LL, 0), (__m128)0LL, 226);
    v26 = v62;
    v64 = v10;
    *(float *)&v67 = 1.0 / (float)boxesPerStud;
    v77 = color;
    do
    {
      v27 = v26;
      if ( (int)v26 > v62 )
        v27 = v23;
      if ( boxesPerStud )
        v27 = v26;
      v28 = v25;
      v28.m128_f32[0] = (float)(int)v27;
      v63 = v28;
      v29 = _mm_shuffle_ps(v25, v25, 229);
      v76.m128_f32[0] = (float)(int)v27;
      v30 = (float)((float)(*(float *)&v61 * 0.0)
                  + (float)((float)(*((float *)&v60 + 3) * v29.m128_f32[0])
                          + (float)(*((float *)&v60 + 2) * (float)(int)v27)))
          + *((float *)&v61 + 3);
      _mm_storel_ps(
        (double *)((char *)&v74 + 4),
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)((char *)&v61 + 4),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD2(toX), (__m128)DWORD1(v60)), v22),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD1(toX), (__m128)(unsigned int)v60), v29),
              _mm_mul_ps(
                _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v27), 80)),
                _mm_unpacklo_ps((__m128)(unsigned int)toX, (__m128)HIDWORD(toX)))))));
      *((float *)&v74 + 3) = v30;
      AxisRotationMatrix = RBX::Math::getAxisRotationMatrix(1);
      G3D::Matrix3::operator*(&toZ, (const G3D::Matrix3 *)toY, AxisRotationMatrix);
      fromZ = toZ;
      v72 = HIDWORD(v74);
      v71 = *(_QWORD *)((char *)&v74 + 4);
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &fromZ);
      v32 = v77;
      (*(void (__fastcall **)(RBX::Adorn *, const G3D::Color4 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
        adorn,
        v77,
        1,
        0.029999999,
        v57);
      v78 = v27;
      if ( (int)v27 >= v64 )
      {
        v25 = v63;
        v22 = 0;
        color = v32;
      }
      else
      {
        color = v32;
        if ( boxesPerStud < 2 )
        {
          v25 = v63;
          v22 = 0;
        }
        else
        {
          v33 = 1;
          v34 = v63;
          v25 = v63;
          v22 = 0;
          v35 = *(float *)&v67;
          do
          {
            v36 = 0;
            v36.m128_f32[0] = (float)((float)v33 * v35) + v76.m128_f32[0];
            v25.m128_f32[0] = v36.m128_f32[0];
            v63 = v25;
            v37 = _mm_shuffle_ps(v34, v34, 229);
            v38 = _mm_add_ps(
                    _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD2(toX), (__m128)DWORD1(v60)), v22),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD1(toX), (__m128)(unsigned int)v60), v37),
                      _mm_mul_ps(
                        _mm_shuffle_ps(v36, v36, 224),
                        _mm_unpacklo_ps((__m128)(unsigned int)toX, (__m128)HIDWORD(toX)))));
            v36.m128_f32[0] = (float)((float)(*(float *)&v61 * 0.0)
                                    + (float)((float)(*((float *)&v60 + 3) * v37.m128_f32[0])
                                            + (float)(v36.m128_f32[0] * *((float *)&v60 + 2))))
                            + *((float *)&v61 + 3);
            _mm_storel_ps(
              (double *)((char *)&v74 + 4),
              _mm_add_ps((__m128)*(unsigned __int64 *)((char *)&v61 + 4), v38));
            HIDWORD(v74) = v36.m128_i32[0];
            v39 = RBX::Math::getAxisRotationMatrix(1);
            G3D::Matrix3::operator*(&toZ, (const G3D::Matrix3 *)toY, v39);
            fromZ = toZ;
            v72 = HIDWORD(v74);
            v71 = *(_QWORD *)((char *)&v74 + 4);
            (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &fromZ);
            (*(void (__fastcall **)(RBX::Adorn *, const G3D::Color4 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
              adorn,
              color,
              1,
              0.0099999998,
              v57);
            v25 = v63;
            v35 = *(float *)&v67;
            v22 = 0;
            ++v33;
            v34 = v63;
          }
          while ( boxesPerStud != v33 );
        }
      }
      v26 = v78 + 1;
      v23 = v64;
    }
    while ( (int)v78 < v64 );
  }
  v40 = v66;
  if ( (int)v66 >= (int)v65 )
  {
    v41 = 0;
    v42 = 0;
    v42.m128_f32[0] = (float)(int)(v23 + v62) * 0.5;
    v58 = (float)v69;
    v43 = v75;
    *(float *)&v43 = *(float *)&v75 / (float)boxesPerStud;
    v75 = v43;
    p_toZ = &toZ;
    v45 = v65;
    do
    {
      v46 = v45;
      if ( (int)v45 > (int)v65 )
        v46 = v40;
      if ( boxesPerStud )
        v46 = v45;
      v47 = 0;
      v47.m128_f32[0] = (float)(int)v46;
      v63 = _mm_shuffle_ps(_mm_shuffle_ps(v47, v42, 0), v42, 226);
      v76 = v47;
      v48 = (float)((float)(*(float *)&v61 * 0.0)
                  + (float)((float)(*((float *)&v60 + 3) * (float)(int)v46)
                          + (float)(*((float *)&v60 + 2) * v42.m128_f32[0])))
          + *((float *)&v61 + 3);
      _mm_storel_ps(
        (double *)((char *)&v74 + 4),
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)((char *)&v61 + 4),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD2(toX), (__m128)DWORD1(v60)), v41),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v46), 80)),
                _mm_unpacklo_ps((__m128)DWORD1(toX), (__m128)(unsigned int)v60)),
              _mm_mul_ps(
                _mm_shuffle_ps(v42, v42, 224),
                _mm_unpacklo_ps((__m128)(unsigned int)toX, (__m128)HIDWORD(toX)))))));
      *((float *)&v74 + 3) = v48;
      v49 = RBX::Math::getAxisRotationMatrix(0);
      G3D::Matrix3::operator*(p_toZ, (const G3D::Matrix3 *)toY, v49);
      fromZ = toZ;
      v72 = HIDWORD(v74);
      v71 = *(_QWORD *)((char *)&v74 + 4);
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &fromZ);
      (*(void (__fastcall **)(RBX::Adorn *, const G3D::Color4 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
        adorn,
        color,
        1,
        0.029999999,
        v58);
      v67 = v46;
      if ( (int)v46 >= (int)v66 )
      {
        v42 = v63;
        v50 = color;
        v51 = p_toZ;
      }
      else
      {
        v50 = color;
        v51 = p_toZ;
        if ( boxesPerStud >= 2 )
        {
          v52 = 1;
          v41 = 0;
          v53 = v63;
          do
          {
            v54 = 0;
            v54.m128_f32[0] = (float)((float)v52 * *(float *)&v75) + v76.m128_f32[0];
            v63 = _mm_shuffle_ps(_mm_shuffle_ps(v54, v53, 0), v53, 226);
            v55 = (float)((float)(*(float *)&v61 * 0.0)
                        + (float)((float)(v54.m128_f32[0] * *((float *)&v60 + 3))
                                + (float)(*((float *)&v60 + 2) * v53.m128_f32[0])))
                + *((float *)&v61 + 3);
            _mm_storel_ps(
              (double *)((char *)&v74 + 4),
              _mm_add_ps(
                (__m128)*(unsigned __int64 *)((char *)&v61 + 4),
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD2(toX), (__m128)DWORD1(v60)), v41),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v54, v54, 224),
                      _mm_unpacklo_ps((__m128)DWORD1(toX), (__m128)(unsigned int)v60)),
                    _mm_mul_ps(
                      _mm_shuffle_ps(v53, v53, 224),
                      _mm_unpacklo_ps((__m128)(unsigned int)toX, (__m128)HIDWORD(toX)))))));
            *((float *)&v74 + 3) = v55;
            v56 = RBX::Math::getAxisRotationMatrix(0);
            G3D::Matrix3::operator*(v51, (const G3D::Matrix3 *)toY, v56);
            fromZ = toZ;
            v72 = HIDWORD(v74);
            v71 = *(_QWORD *)((char *)&v74 + 4);
            (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &fromZ);
            (*(void (__fastcall **)(RBX::Adorn *, const G3D::Color4 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
              adorn,
              v50,
              1,
              0.0099999998,
              v58);
            v42 = v63;
            v41 = 0;
            ++v52;
            v53 = v63;
          }
          while ( boxesPerStud != v52 );
          goto LABEL_29;
        }
        v42 = v63;
      }
      v41 = 0;
LABEL_29:
      v45 = v67 + 1;
      v40 = v66;
      p_toZ = v51;
      color = v50;
    }
    while ( (int)v67 < (int)v66 );
  }
}


// Address: 0x1f6f690 | Name: _ZN3RBX9DrawAdorn13zeroPlaneGridEPNS_5AdornERKNS_6CameraEiiRKN3G3D6Color4ES9_
void __fastcall RBX::DrawAdorn::zeroPlaneGrid(
        RBX::Adorn *adorn,
        const RBX::Camera *camera,
        const int studsPerBox,
        const int yLevel,
        const G3D::Color4 *smallGridColor,
        const G3D::Color4 *largeGridColor)
{
  __m128 v8; // xmm3
  float v9; // xmm1_4
  __m128 v10; // xmm3
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  float v13; // xmm10_4
  __m128 v14; // xmm0
  __m128 v15; // xmm7
  __m128 v16; // xmm4
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 v19; // xmm0
  int v20; // r15d
  float v21; // xmm11_4
  float v22; // xmm10_4
  __m128 v23; // xmm7
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  int v26; // eax
  __m128 v27; // xmm1
  int v28; // eax
  int v29; // ebp
  __m128 v30; // xmm6
  int v31; // eax
  __m128 v32; // xmm0
  float v33; // xmm4_4
  int v34; // r14d
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm5_4
  float v38; // xmm1_4
  float b; // ecx
  int v40; // r14d
  __m128 v41; // xmm1
  float v42; // xmm12_4
  int v43; // eax
  float v44; // xmm12_4
  __m128 v45; // xmm14
  float v46; // xmm5_4
  int v47; // r13d
  float v48; // xmm1_4
  float v49; // xmm0_4
  float v50; // xmm4_4
  float v51; // xmm1_4
  float v52; // ecx
  __m128 v53; // xmm3
  __m128 v54; // xmm1
  int v55; // ecx
  __m128 v56; // xmm2
  __m128 v57; // xmm1
  int v58; // ecx
  float v59; // xmm12_4
  int v60; // eax
  float v61; // xmm0_4
  double v62; // xmm6_8
  double v63; // xmm1_8
  double v64; // xmm2_8
  __m128 v65; // xmm3
  int v66; // ebp
  const G3D::Color4 *v67; // r14
  float v68; // ecx
  float v69; // xmm0_4
  const G3D::Color4 *v70; // r14
  float v71; // xmm4_4
  int v72; // ebp
  float v73; // ecx
  bool v74; // bl
  double v75; // xmm4_8
  double v76; // xmm5_8
  float v77; // [rsp+0h] [rbp-168h]
  float v78; // [rsp+0h] [rbp-168h]
  float v79; // [rsp+0h] [rbp-168h]
  float v80; // [rsp+0h] [rbp-168h]
  float v81; // [rsp+0h] [rbp-168h]
  float v82; // [rsp+4h] [rbp-164h]
  float v83; // [rsp+4h] [rbp-164h]
  float v84; // [rsp+4h] [rbp-164h]
  float v85; // [rsp+4h] [rbp-164h]
  G3D::Vector3 __normal; // [rsp+8h] [rbp-160h] BYREF
  int v87; // [rsp+14h] [rbp-154h]
  float v88; // [rsp+1Ch] [rbp-14Ch]
  G3D::Vector3 point; // [rsp+20h] [rbp-148h] BYREF
  float v90; // [rsp+30h] [rbp-138h]
  float v91; // [rsp+34h] [rbp-134h]
  int v92; // [rsp+38h] [rbp-130h]
  float v93; // [rsp+3Ch] [rbp-12Ch]
  G3D::Plane v94; // [rsp+40h] [rbp-128h] BYREF
  __int128 v95; // [rsp+50h] [rbp-118h]
  __int128 v96; // [rsp+60h] [rbp-108h] BYREF
  float v97; // [rsp+78h] [rbp-F0h]
  float v98; // [rsp+7Ch] [rbp-ECh]
  __m128 v99; // [rsp+80h] [rbp-E8h]
  __m128 v100; // [rsp+90h] [rbp-D8h]
  int v101; // [rsp+ACh] [rbp-BCh]
  __m128 v102; // [rsp+B0h] [rbp-B8h]
  __m128 v103; // [rsp+C0h] [rbp-A8h]
  __m128 v104; // [rsp+D0h] [rbp-98h]
  __m128 v105; // [rsp+E0h] [rbp-88h]
  const G3D::Color4 *v106; // [rsp+F8h] [rbp-70h]
  __m128 v107; // [rsp+100h] [rbp-68h]
  RBX::Camera *v108; // [rsp+118h] [rbp-50h]
  __m128 v109; // [rsp+120h] [rbp-48h]

  v106 = largeGridColor;
  v103 = (__m128)*((unsigned int *)camera + 52);
  v108 = camera;
  v99 = (__m128)*(unsigned __int64 *)((char *)camera + 212);
  *(_QWORD *)&__normal.x = 0x3F80000000000000LL;
  __normal.z = 0.0;
  point.x = 0.0;
  point.y = (float)yLevel;
  point.z = 0.0;
  G3D::Plane::Plane(&v94, &__normal, &point);
  v8 = _mm_mul_ps(v99, (__m128)*(unsigned __int64 *)&v94._normal.y);
  v9 = (float)(v103.m128_f32[0] * v94._normal.x) + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + v9) - v94._distance;
  v11 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v94._normal.y, 229);
  v12 = v99;
  v12.m128_f32[0] = v99.m128_f32[0] - (float)(v10.m128_f32[0] * v94._normal.y);
  v13 = v12.m128_f32[0];
  v105 = v12;
  v104 = (__m128)_mm_shuffle_epi32((__m128i)v99, 229);
  v14 = _mm_shuffle_ps(_mm_shuffle_ps(v103, v104, 0), v104, 226);
  v15 = _mm_add_ps(
          _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v10), 80),
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v94._normal.x), v11, 0), v11, 226)),
          v14);
  v107 = _mm_shuffle_ps(v15, v15, 229);
  v10.m128_f32[0] = (float)((float)((float)studsPerBox * 0.5) + v107.m128_f32[0]) / (float)studsPerBox;
  v16 = _mm_cmple_ss((__m128)0LL, v10);
  v16.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v16, (__m128)0xBF000000).m128_u32[0] | v16.m128_i32[0] & 0x3F000000)
                  + v10.m128_f32[0];
  v12.m128_f32[0] = (float)((float)((float)studsPerBox * 0.5) + v15.m128_f32[0]) / (float)studsPerBox;
  v17 = _mm_cmple_ss((__m128)0LL, v12);
  v97 = (float)(studsPerBox * (int)v16.m128_f32[0]);
  v90 = *(float *)&studsPerBox;
  v98 = (float)(studsPerBox
              * (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v17, (__m128)0xBF000000).m128_u32[0] | v17.m128_i32[0]
                                                                                             & 0x3F000000)
                           + v12.m128_f32[0]));
  v100 = v15;
  v18 = _mm_sub_ps(v14, v15);
  v19 = _mm_mul_ps(v18, v18);
  v82 = fsqrt(
          (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0]
                + (float)((float)(v99.m128_f32[0] - v13) * (float)(v99.m128_f32[0] - v13)))
        + v19.m128_f32[0]);
  v77 = (float)studsPerBox;
  v20 = (int)(float)(8.0 * (float)studsPerBox);
  v94 = (G3D::Plane)0x3F800000u;
  v95 = 0x3F800000u;
  LODWORD(v96) = 1065353216;
  _mm_storel_ps((double *)((char *)&v96 + 4), (__m128)0LL);
  HIDWORD(v96) = 0;
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Plane *))(*(_QWORD *)adorn + 176LL))(adorn, &v94);
  v21 = v103.m128_f32[0];
  v22 = v104.m128_f32[0];
  v23 = v105;
  if ( v82 < 384.0 )
  {
    v24.m128_f32[0] = v97 / v77;
    v25 = _mm_cmple_ss((__m128)0LL, v24);
    v26 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v25, (__m128)0xBF000000).m128_u32[0] | v25.m128_i32[0] & 0x3F000000)
                     + (float)(v97 / v77));
    v24.m128_f32[0] = v98 / v77;
    v27 = _mm_cmple_ss((__m128)0LL, v24);
    v28 = LODWORD(v90) * v26;
    v29 = (int)(float)((float)v28 + -384.0);
    v101 = LODWORD(v90)
         * (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v27, (__m128)0xBF000000).m128_u32[0] | v27.m128_i32[0] & 0x3F000000)
                      + (float)(v98 / v77));
    v91 = (float)v28 + 384.0;
    v78 = (float)v29;
    v30 = v100;
    if ( v91 > (float)v29 )
    {
      v93 = v100.m128_f32[0] + -384.0;
      v31 = (int)(float)((float)(v100.m128_f32[0] + -384.0) + (float)v20);
      v102.m128_f32[0] = (float)v31;
      v30.m128_f32[0] = (float)(v100.m128_f32[0] + 384.0) + (float)v20;
      v32 = v105;
      v32.m128_f32[0] = (float)(v105.m128_f32[0] - v99.m128_f32[0]) * (float)(v105.m128_f32[0] - v99.m128_f32[0]);
      v109 = v32;
      v92 = v20 + v31;
      v100 = v30;
      do
      {
        if ( v30.m128_f32[0] >= v102.m128_f32[0] )
        {
          v33 = (float)((float)(v78 - v21) * (float)(v78 - v21)) + v109.m128_f32[0];
          v34 = v92;
          v35 = v102.m128_f32[0];
          v36 = v93;
          v88 = v33;
          do
          {
            v37 = v35;
            v38 = fmaxf(
                    0.0,
                    (float)(fsqrt(
                              (float)((float)((float)((float)((float)(v35 - v36) * 0.5) + v35) - v22)
                                    * (float)((float)((float)((float)(v35 - v36) * 0.5) + v35) - v22))
                            + v33)
                          / -384.0)
                  + 1.0);
            if ( v38 > 0.0 )
            {
              __normal.x = v78;
              LODWORD(__normal.y) = v23.m128_i32[0];
              __normal.z = v36;
              point.x = v78;
              LODWORD(point.y) = v23.m128_i32[0];
              point.z = v37;
              b = smallGridColor->b;
              *(_QWORD *)&v94._normal.x = *(_QWORD *)&smallGridColor->r;
              v94._normal.z = b;
              v94._distance = v38;
              v83 = v37;
              (*(void (__fastcall **)(RBX::Adorn *, G3D::Vector3 *, G3D::Vector3 *, G3D::Plane *))(*(_QWORD *)adorn
                                                                                                 + 152LL))(
                adorn,
                &__normal,
                &point,
                &v94);
              v37 = v83;
              v33 = v88;
              v30.m128_i32[0] = v100.m128_i32[0];
              v21 = v103.m128_f32[0];
              v22 = v104.m128_f32[0];
              v23 = v105;
            }
            v35 = (float)v34;
            v34 += v20;
            v36 = v37;
          }
          while ( v30.m128_f32[0] >= v35 );
        }
        v29 += LODWORD(v90);
        v78 = (float)v29;
      }
      while ( v91 > (float)v29 );
    }
    v40 = (int)(float)((float)v101 + -384.0);
    v93 = (float)v101 + 384.0;
    v79 = (float)v40;
    if ( v93 > (float)v40 )
    {
      v41 = v107;
      v42 = v107.m128_f32[0];
      v41.m128_f32[0] = v107.m128_f32[0] + -384.0;
      v107 = v41;
      v43 = (int)(float)(v41.m128_f32[0] + (float)v20);
      v91 = (float)v43;
      v44 = (float)(v42 + 384.0) + (float)v20;
      v45 = v23;
      v45.m128_f32[0] = (float)(v23.m128_f32[0] - v99.m128_f32[0]) * (float)(v23.m128_f32[0] - v99.m128_f32[0]);
      v92 = v20 + v43;
      v100.m128_f32[0] = v44;
      v102 = v45;
      do
      {
        if ( v44 >= v91 )
        {
          v46 = (float)(v79 - v22) * (float)(v79 - v22);
          v47 = v92;
          v48 = v91;
          v49 = v107.m128_f32[0];
          v88 = v46;
          do
          {
            v50 = v48;
            v51 = fmaxf(
                    0.0,
                    (float)(fsqrt(
                              (float)((float)((float)((float)((float)((float)(v48 - v49) * 0.5) + v48) - v21)
                                            * (float)((float)((float)((float)(v48 - v49) * 0.5) + v48) - v21))
                                    + v45.m128_f32[0])
                            + v46)
                          / -384.0)
                  + 1.0);
            if ( v51 > 0.0 )
            {
              __normal.x = v49;
              LODWORD(__normal.y) = v23.m128_i32[0];
              __normal.z = v79;
              point.x = v50;
              LODWORD(point.y) = v23.m128_i32[0];
              point.z = v79;
              v52 = smallGridColor->b;
              *(_QWORD *)&v94._normal.x = *(_QWORD *)&smallGridColor->r;
              v94._normal.z = v52;
              v94._distance = v51;
              v84 = v50;
              (*(void (__fastcall **)(RBX::Adorn *, G3D::Vector3 *, G3D::Vector3 *, G3D::Plane *))(*(_QWORD *)adorn
                                                                                                 + 152LL))(
                adorn,
                &__normal,
                &point,
                &v94);
              v50 = v84;
              v46 = v88;
              v45.m128_i32[0] = v102.m128_i32[0];
              v44 = v100.m128_f32[0];
              v21 = v103.m128_f32[0];
              v22 = v104.m128_f32[0];
              v23.m128_u64[0] = v105.m128_u64[0];
            }
            v48 = (float)v47;
            v47 += v20;
            v49 = v50;
          }
          while ( v44 >= v48 );
        }
        v40 += LODWORD(v90);
        v79 = (float)v40;
      }
      while ( v93 > (float)v40 );
    }
  }
  v53.m128_f32[0] = v97 / (float)v20;
  v54 = _mm_cmple_ss((__m128)0LL, v53);
  v55 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v54, (__m128)0xBF000000).m128_u32[0] | v54.m128_i32[0] & 0x3F000000)
                   + v53.m128_f32[0]);
  v56.m128_f32[0] = v98 / (float)v20;
  v57 = _mm_cmple_ss((__m128)0LL, v56);
  v58 = v20 * v55;
  HIDWORD(v62) = 0;
  v59 = (float)v58 + -384.0;
  v60 = v20
      * (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v57, (__m128)0xBF000000).m128_u32[0] | v57.m128_i32[0] & 0x3F000000)
                   + v56.m128_f32[0]);
  v61 = (float)(int)v59;
  *(float *)&v62 = (float)v58 + 384.0;
  v85 = *(float *)&v62;
  v88 = v59;
  HIDWORD(v64) = 0;
  HIDWORD(v63) = 0;
  *(float *)&v63 = (float)v60 + -384.0;
  *(float *)&v64 = (float)v60 + 384.0;
  if ( *(float *)&v62 >= v61 )
  {
    v102.m128_f32[0] = (float)(v99.m128_f32[0]
                             - (float)((float)((float)(v23.m128_f32[0] - v23.m128_f32[0]) * 0.5) + v23.m128_f32[0]))
                     * (float)(v99.m128_f32[0]
                             - (float)((float)((float)(v23.m128_f32[0] - v23.m128_f32[0]) * 0.5) + v23.m128_f32[0]));
    v90 = (float)(v22 - (float)((float)((float)(*(float *)&v64 - *(float *)&v63) * 0.5) + *(float *)&v64))
        * (float)(v22 - (float)((float)((float)(*(float *)&v64 - *(float *)&v63) * 0.5) + *(float *)&v64));
    v66 = v20 + (int)v59;
    v67 = v106;
    v80 = (float)v60 + 384.0;
    v100.m128_f32[0] = (float)v60 + -384.0;
    do
    {
      __normal.x = v61;
      LODWORD(__normal.y) = v23.m128_i32[0];
      __normal.z = *(float *)&v63;
      point.x = v61;
      LODWORD(point.y) = v23.m128_i32[0];
      point.z = *(float *)&v64;
      v68 = v67->b;
      *(_QWORD *)&v94._normal.x = *(_QWORD *)&v67->r;
      v94._normal.z = v68;
      v94._distance = fmaxf(
                        0.25,
                        (float)((float)(fsqrt(
                                          (float)((float)((float)(v21 - (float)((float)((float)(v61 - v61) * 0.5) + v61))
                                                        * (float)(v21 - (float)((float)((float)(v61 - v61) * 0.5) + v61)))
                                                + v102.m128_f32[0])
                                        + v90)
                                      * -1.5)
                              / 384.0)
                      + 1.0);
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Vector3 *, G3D::Vector3 *, G3D::Plane *))(*(_QWORD *)adorn + 152LL))(
        adorn,
        &__normal,
        &point,
        &v94);
      *(_QWORD *)&v63 = v100.m128_u32[0];
      *(_QWORD *)&v64 = LODWORD(v80);
      *(_QWORD *)&v62 = LODWORD(v85);
      v21 = v103.m128_f32[0];
      v23.m128_u64[0] = v105.m128_u64[0];
      v61 = (float)v66;
      v66 += v20;
    }
    while ( v85 >= v61 );
    v65 = v99;
    v59 = v88;
  }
  else
  {
    v65 = v99;
  }
  v69 = (float)(int)*(float *)&v63;
  v70 = v106;
  v71 = v104.m128_f32[0];
  if ( *(float *)&v64 >= v69 )
  {
    v65.m128_f32[0] = (float)((float)(v65.m128_f32[0]
                                    - (float)((float)((float)(v23.m128_f32[0] - v23.m128_f32[0]) * 0.5) + v23.m128_f32[0]))
                            * (float)(v65.m128_f32[0]
                                    - (float)((float)((float)(v23.m128_f32[0] - v23.m128_f32[0]) * 0.5) + v23.m128_f32[0])))
                    + (float)((float)(v21 - (float)((float)((float)(*(float *)&v62 - v59) * 0.5) + *(float *)&v62))
                            * (float)(v21 - (float)((float)((float)(*(float *)&v62 - v59) * 0.5) + *(float *)&v62)));
    v72 = v20 + (int)*(float *)&v63;
    v99 = v65;
    v81 = *(float *)&v64;
    do
    {
      __normal.x = v59;
      LODWORD(__normal.y) = v23.m128_i32[0];
      __normal.z = v69;
      point.x = *(float *)&v62;
      LODWORD(point.y) = v23.m128_i32[0];
      point.z = v69;
      HIDWORD(v63) = 0;
      *(float *)&v63 = fmaxf(
                         0.25,
                         (float)((float)(fsqrt(
                                           (float)((float)(v71 - (float)((float)((float)(v69 - v69) * 0.5) + v69))
                                                 * (float)(v71 - (float)((float)((float)(v69 - v69) * 0.5) + v69)))
                                         + v65.m128_f32[0])
                                       * -1.5)
                               / 384.0)
                       + 1.0);
      v73 = v70->b;
      *(_QWORD *)&v94._normal.x = *(_QWORD *)&v70->r;
      v94._normal.z = v73;
      v94._distance = *(float *)&v63;
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Vector3 *, G3D::Vector3 *, G3D::Plane *))(*(_QWORD *)adorn + 152LL))(
        adorn,
        &__normal,
        &point,
        &v94);
      v71 = v104.m128_f32[0];
      *(_QWORD *)&v64 = LODWORD(v81);
      v59 = v88;
      *(_QWORD *)&v62 = LODWORD(v85);
      v23.m128_u64[0] = v105.m128_u64[0];
      v65.m128_u64[0] = v99.m128_u64[0];
      v69 = (float)v72;
      v72 += v20;
    }
    while ( v81 >= v69 );
  }
  RBX::Camera::frustum((RBX::Frustum *)&v94, v108, COERCE_DOUBLE((unsigned __int64)LODWORD(v69)), *(float *)&v63);
  _mm_storel_ps((double *)&__normal.x, (__m128)0LL);
  __normal.z = 0.0;
  v74 = RBX::Frustum::intersectsSphere((const RBX::Frustum *)&v94, &__normal, *(float *)&v63);
  RBX::Memory::deallocate(*(void **)&v94._normal.x);
  if ( v74 )
  {
    *((_DWORD *)adorn + 7) = 3;
    v94 = (G3D::Plane)0x3F800000u;
    v95 = 0x3F800000u;
    v96 = 0x3F800000u;
    (*(void (__fastcall **)(RBX::Adorn *, G3D::Plane *, float, double, double, double, double, double, double, double))(*(_QWORD *)adorn + 176LL))(
      adorn,
      &v94,
      1.0,
      v63,
      v64,
      *(double *)v65.m128_u64,
      v75,
      v76,
      v62,
      *(double *)v23.m128_u64);
    v94 = (G3D::Plane)xmmword_3E99A0;
    *(_QWORD *)&v95 = 0;
    __normal = *(G3D::Vector3 *)byte_2AB7E00;
    v87 = 1065353216;
    (*(void (__fastcall **)(RBX::Adorn *, G3D::Plane *, G3D::Vector3 *))(*(_QWORD *)adorn + 256LL))(
      adorn,
      &v94,
      &__normal);
    v94 = 0;
    *(_QWORD *)&v95 = 1082130432;
    __normal = *(G3D::Vector3 *)byte_2AB7E0C;
    v87 = 1065353216;
    (*(void (__fastcall **)(RBX::Adorn *, G3D::Plane *, G3D::Vector3 *))(*(_QWORD *)adorn + 256LL))(
      adorn,
      &v94,
      &__normal);
    v94 = 0;
    *(_QWORD *)&v95 = 0x4080000000000000LL;
    __normal = *(G3D::Vector3 *)byte_2AB7E18;
    v87 = 1065353216;
    (*(void (__fastcall **)(RBX::Adorn *, G3D::Plane *, G3D::Vector3 *))(*(_QWORD *)adorn + 256LL))(
      adorn,
      &v94,
      &__normal);
    *((_DWORD *)adorn + 7) = 0;
  }
}


// Address: 0x1f70350 | Name: _ZN3RBX9DrawAdorn10axisWidgetEPNS_5AdornERKNS_6CameraE
void __fastcall RBX::DrawAdorn::axisWidget(RBX::Adorn *adorn, const RBX::Camera *camera)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm3
  float v5; // xmm1_4
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  __m128 z_low; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  const RBX::Color4 *v14; // rax
  __m128 v15; // xmm0
  float v16; // xmm1_4
  __m128 v17; // xmm2
  __m128 v18; // xmm1
  const RBX::Color4 *v19; // rax
  __m128 v20; // xmm0
  float v21; // xmm1_4
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  const RBX::Color4 *v24; // rax
  RBX::Color4 color; // [rsp+0h] [rbp-128h] BYREF
  float v26; // [rsp+14h] [rbp-114h]
  RBX::Vector2 position; // [rsp+18h] [rbp-110h] BYREF
  RBX::CoordinateFrame v28; // [rsp+20h] [rbp-108h] BYREF
  RBX::Vector3 point; // [rsp+58h] [rbp-D0h] BYREF
  RBX::Vector2 availableSpace; // [rsp+68h] [rbp-C0h] BYREF
  __m128 v31; // [rsp+70h] [rbp-B8h]
  __m128 v32; // [rsp+80h] [rbp-A8h]
  RBX::CoordinateFrame v33; // [rsp+90h] [rbp-98h] BYREF
  __m128 v34; // [rsp+C0h] [rbp-68h]
  __m128 v35; // [rsp+D0h] [rbp-58h]
  __m128 v36; // [rsp+E0h] [rbp-48h]
  RBX::Rect2D clippingRect; // [rsp+F0h] [rbp-38h] BYREF
  G3D::Vector3 v38; // 0:kr00_12.12

  *(double *)v2.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
  v4 = v3;
  v4.m128_f32[0] = (float)((float)(v3.m128_f32[0] - v2.m128_f32[0]) * 0.5) + -50.0;
  v31 = v4;
  v5 = (float)(_mm_shuffle_ps(v3, v3, 229).m128_f32[0] - _mm_shuffle_ps(v2, v2, 229).m128_f32[0]) * 0.5;
  v6 = (__m128)0x42480000u;
  v26 = 50.0 - v5;
  RBX::Camera::getRenderingCoordinateFrame(&v28, camera);
  RBX::Camera::getRenderingCoordinateFrame(&v33, camera);
  v38 = G3D::Matrix3::column(&v33.rotation, 2);
  v6.m128_i32[0] = LODWORD(v38.x);
  v6.m128_i32[1] = LODWORD(v38.y);
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v28.translation.x, _mm_add_ps(v6, v6));
  z_low = (__m128)LODWORD(v28.translation.z);
  z_low.m128_f32[0] = v28.translation.z - (float)(v38.z + v38.z);
  _mm_storel_ps((double *)&point.x, v7);
  LODWORD(point.z) = z_low.m128_i32[0];
  z_low.m128_u64[0] = (unsigned __int64)RBX::Camera::project(camera, &point);
  v9 = z_low;
  v9.m128_f32[0] = z_low.m128_f32[0] - v31.m128_f32[0];
  v35 = v9;
  v10 = _mm_shuffle_ps(z_low, z_low, 229);
  v10.m128_f32[0] = v10.m128_f32[0] - v26;
  v36 = v10;
  v11 = 0;
  v11.m128_f32[0] = point.z + 0.0;
  _mm_storel_ps((double *)&v28, _mm_add_ps((__m128)0x3DCCCCCDu, (__m128)*(unsigned __int64 *)&point.x));
  LODWORD(v28.rotation.elt[0][2]) = v11.m128_i32[0];
  v11.m128_u64[0] = (unsigned __int64)RBX::Camera::project(camera, (const RBX::Vector3 *)&v28);
  v12 = v11;
  v12.m128_f32[0] = v11.m128_f32[0] - v31.m128_f32[0];
  v34 = v12;
  v13 = _mm_shuffle_ps(v11, v11, 229);
  v13.m128_f32[0] = v13.m128_f32[0] - v26;
  v32 = v13;
  *(_QWORD *)&v33.rotation.elt[0][0] = __PAIR64__(v36.m128_u32[0], v35.m128_u32[0]);
  LODWORD(color.r) = v12.m128_i32[0];
  LODWORD(color.g) = v13.m128_i32[0];
  *(_QWORD *)&v28.rotation.elt[0][0] = *(_QWORD *)byte_2AB7E00;
  v28.rotation.elt[0][2] = *(float *)&byte_2AB7E00[8];
  v28.rotation.elt[1][0] = 1.0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, RBX::CoordinateFrame *))(*(_QWORD *)adorn + 128LL))(
    adorn,
    &v33,
    &color,
    &v28);
  memset(&v28, 0, 24);
  LOWORD(v28.rotation.elt[0][0]) = 22530;
  BYTE2(v28.rotation.elt[0][0]) = 0;
  LODWORD(position.x) = v34.m128_i32[0];
  LODWORD(position.y) = v32.m128_i32[0];
  *(_QWORD *)&color.r = *(_QWORD *)byte_2AB7E00;
  color.b = *(float *)&byte_2AB7E00[8];
  color.a = 1.0;
  v14 = G3D::Color4::clear();
  _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
  clippingRect = (RBX::Rect2D)xmmword_3E7230;
  *(_OWORD *)&v33.rotation.elt[0][0] = xmmword_3E4990;
  v33.rotation.elt[1][1] = 0.0;
  RBX::Adorn::drawFont2D(
    adorn,
    (const std::string *)&v28,
    &position,
    12.0,
    0,
    &color,
    v14,
    RBX::Text::Font::FONT_ARIAL,
    RBX::Text::XAlign::XALIGN_LEFT,
    RBX::Text::YAlign::YALIGN_TOP,
    &availableSpace,
    &clippingRect,
    (const RBX::Rotation2D *)&v33,
    1);
  if ( (LOBYTE(v28.rotation.elt[0][0]) & 1) != 0 )
    operator delete(*(void **)&v28.rotation.elt[1][1]);
  v15 = _mm_add_ps((__m128)*(unsigned __int64 *)&point.x, (__m128)xmmword_3E8FB0);
  v16 = point.z + 0.0;
  _mm_storel_ps((double *)&v28, v15);
  v28.rotation.elt[0][2] = v16;
  v15.m128_u64[0] = (unsigned __int64)RBX::Camera::project(camera, (const RBX::Vector3 *)&v28);
  v17 = v15;
  v17.m128_f32[0] = v15.m128_f32[0] - v31.m128_f32[0];
  v34 = v17;
  v18 = _mm_shuffle_ps(v15, v15, 229);
  v18.m128_f32[0] = v18.m128_f32[0] - v26;
  v32 = v18;
  *(_QWORD *)&v33.rotation.elt[0][0] = __PAIR64__(v36.m128_u32[0], v35.m128_u32[0]);
  color.r = v15.m128_f32[0] - v31.m128_f32[0];
  LODWORD(color.g) = v18.m128_i32[0];
  *(_QWORD *)&v28.rotation.elt[0][0] = *(_QWORD *)byte_2AB7E0C;
  v28.rotation.elt[0][2] = *(float *)&byte_2AB7E0C[8];
  v28.rotation.elt[1][0] = 1.0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, RBX::CoordinateFrame *))(*(_QWORD *)adorn + 128LL))(
    adorn,
    &v33,
    &color,
    &v28);
  memset(&v28, 0, 24);
  LOWORD(v28.rotation.elt[0][0]) = 22786;
  BYTE2(v28.rotation.elt[0][0]) = 0;
  position.x = v34.m128_f32[0] + 3.0;
  LODWORD(position.y) = v32.m128_i32[0];
  *(_QWORD *)&color.r = *(_QWORD *)byte_2AB7E0C;
  color.b = *(float *)&byte_2AB7E0C[8];
  color.a = 1.0;
  v19 = G3D::Color4::clear();
  _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
  clippingRect = (RBX::Rect2D)xmmword_3E7230;
  *(_OWORD *)&v33.rotation.elt[0][0] = xmmword_3E4990;
  v33.rotation.elt[1][1] = 0.0;
  RBX::Adorn::drawFont2D(
    adorn,
    (const std::string *)&v28,
    &position,
    12.0,
    0,
    &color,
    v19,
    RBX::Text::Font::FONT_ARIAL,
    RBX::Text::XAlign::XALIGN_LEFT,
    RBX::Text::YAlign::YALIGN_TOP,
    &availableSpace,
    &clippingRect,
    (const RBX::Rotation2D *)&v33,
    1);
  if ( (LOBYTE(v28.rotation.elt[0][0]) & 1) != 0 )
    operator delete(*(void **)&v28.rotation.elt[1][1]);
  v20 = _mm_add_ps((__m128)*(unsigned __int64 *)&point.x, (__m128)0LL);
  v21 = point.z + 0.1;
  _mm_storel_ps((double *)&v28, v20);
  v28.rotation.elt[0][2] = v21;
  v20.m128_u64[0] = (unsigned __int64)RBX::Camera::project(camera, (const RBX::Vector3 *)&v28);
  v22 = v20;
  v22.m128_f32[0] = v20.m128_f32[0] - v31.m128_f32[0];
  v32 = v22;
  v23 = _mm_shuffle_ps(v20, v20, 229);
  v23.m128_f32[0] = v23.m128_f32[0] - v26;
  v31 = v23;
  *(_QWORD *)&v33.rotation.elt[0][0] = __PAIR64__(v36.m128_u32[0], v35.m128_u32[0]);
  LODWORD(color.r) = v22.m128_i32[0];
  LODWORD(color.g) = v23.m128_i32[0];
  *(_QWORD *)&v28.rotation.elt[0][0] = *(_QWORD *)byte_2AB7E18;
  v28.rotation.elt[0][2] = *(float *)&byte_2AB7E18[8];
  v28.rotation.elt[1][0] = 1.0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, RBX::CoordinateFrame *))(*(_QWORD *)adorn + 128LL))(
    adorn,
    &v33,
    &color,
    &v28);
  memset(&v28, 0, 24);
  LOWORD(v28.rotation.elt[0][0]) = 23042;
  BYTE2(v28.rotation.elt[0][0]) = 0;
  LODWORD(position.x) = v32.m128_i32[0];
  LODWORD(position.y) = v31.m128_i32[0];
  *(_QWORD *)&color.r = *(_QWORD *)byte_2AB7E18;
  color.b = *(float *)&byte_2AB7E18[8];
  color.a = 1.0;
  v24 = G3D::Color4::clear();
  _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
  clippingRect = (RBX::Rect2D)xmmword_3E7230;
  *(_OWORD *)&v33.rotation.elt[0][0] = xmmword_3E4990;
  v33.rotation.elt[1][1] = 0.0;
  RBX::Adorn::drawFont2D(
    adorn,
    (const std::string *)&v28,
    &position,
    12.0,
    0,
    &color,
    v24,
    RBX::Text::Font::FONT_ARIAL,
    RBX::Text::XAlign::XALIGN_LEFT,
    RBX::Text::YAlign::YALIGN_TOP,
    &availableSpace,
    &clippingRect,
    (const RBX::Rotation2D *)&v33,
    1);
  if ( (LOBYTE(v28.rotation.elt[0][0]) & 1) != 0 )
    operator delete(*(void **)&v28.rotation.elt[1][1]);
}


// Address: 0x1f70960 | Name: _ZN3RBX9DrawAdorn19circularGridAtCoordEPNS_5AdornERKN3G3D15CoordinateFrameERKNS3_7Vector3ES9_NS_8NormalIdERKNS3_6Color4Ei
void __fastcall RBX::DrawAdorn::circularGridAtCoord(
        RBX::Adorn *adorn,
        const RBX::CoordinateFrame *coordFrame,
        const G3D::Vector3 *size,
        const G3D::Vector3 *cameraPos,
        RBX::NormalId normalId,
        const RBX::Color4 *color,
        int boxesPerStud)
{
  int v9; // r12d
  RBX::NormalId v10; // eax
  const RBX::Vector3 *v11; // rax
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  const RBX::Vector3 *v15; // rax
  __m128 v16; // xmm1
  float v17; // xmm2_4
  bool v18; // r13
  bool v19; // bp
  float v20; // xmm4_4
  float v21; // xmm3_4
  __m128 v22; // xmm4
  __int64 v23; // xmm0_8
  float v24; // xmm1_4
  __m128 x_low; // xmm2
  __m128 z_low; // xmm8
  __m128 v27; // xmm3
  __m128 v28; // xmm9
  __int128 v29; // xmm6
  __int128 v30; // xmm7
  float v31; // xmm5_4
  __m128 v32; // xmm2
  __m128 v33; // xmm2
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  __m128 v36; // xmm2
  float v37; // xmm0_4
  const G3D::Matrix3 *AxisRotationMatrix; // rax
  float v39; // [rsp+4h] [rbp-134h]
  float y; // [rsp+4h] [rbp-134h]
  float v41; // [rsp+8h] [rbp-130h]
  float z; // [rsp+8h] [rbp-130h]
  float v43; // [rsp+Ch] [rbp-12Ch]
  float x; // [rsp+Ch] [rbp-12Ch]
  float v45; // [rsp+10h] [rbp-128h]
  float v46; // [rsp+14h] [rbp-124h]
  float v47; // [rsp+18h] [rbp-120h]
  float v48; // [rsp+1Ch] [rbp-11Ch]
  float v49; // [rsp+20h] [rbp-118h]
  float v50; // [rsp+24h] [rbp-114h]
  float v51; // [rsp+28h] [rbp-110h]
  float v52; // [rsp+2Ch] [rbp-10Ch]
  float v53; // [rsp+30h] [rbp-108h]
  float v54; // [rsp+30h] [rbp-108h]
  double v55; // [rsp+30h] [rbp-108h]
  G3D::Matrix3 v57; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v58; // [rsp+74h] [rbp-C4h]
  int v59; // [rsp+7Ch] [rbp-BCh]
  G3D::Matrix3 v60; // [rsp+88h] [rbp-B0h] BYREF
  _BYTE v61[48]; // [rsp+B0h] [rbp-88h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+E0h] [rbp-58h] BYREF

  v9 = boxesPerStud;
  v39 = size->x * 0.5;
  v43 = size->y * 0.5;
  v41 = size->z * 0.5;
  v53 = fsqrt(
          (float)((float)((float)(v41 + v41) * 0.5) * (float)((float)(v41 + v41) * 0.5))
        + (float)((float)((float)((float)(v43 + v43) * 0.5) * (float)((float)(v43 + v43) * 0.5))
                + (float)((float)((float)(v39 + v39) * 0.5) * (float)((float)(v39 + v39) * 0.5))))
      + 2.0;
  v10 = RBX::normalIdToU(normalId);
  v11 = RBX::normalIdToVector3(v10);
  v12 = (float)(v11->x * v53) + (float)((float)(v39 - v39) * 0.5);
  v13 = (float)(v11->y * v53) + (float)((float)(v43 - v43) * 0.5);
  v14 = (float)(v53 * v11->z) + (float)((float)(v41 - v41) * 0.5);
  v48 = coordFrame->rotation.elt[0][0] * v12;
  v47 = coordFrame->rotation.elt[0][1] * v13;
  v50 = coordFrame->rotation.elt[0][2] * v14;
  x = coordFrame->translation.x;
  y = coordFrame->translation.y;
  v49 = coordFrame->rotation.elt[1][0] * v12;
  v46 = coordFrame->rotation.elt[1][1] * v13;
  v52 = v12 * coordFrame->rotation.elt[2][0];
  v51 = v13 * coordFrame->rotation.elt[2][1];
  v45 = coordFrame->rotation.elt[1][2] * v14;
  v54 = v14 * coordFrame->rotation.elt[2][2];
  z = coordFrame->translation.z;
  v15 = RBX::normalIdToVector3(normalId);
  v16 = (__m128)*(unsigned __int64 *)&v15->x;
  v17 = v15->z;
  v18 = normalId == RBX::NormalId::NORM_X;
  v19 = normalId == RBX::NormalId::NORM_X_NEG;
  v20 = *(float *)_mm_shuffle_epi32((__m128i)v16, 229).m128i_i32;
  v21 = fsqrt((float)(v17 * v17) + (float)((float)(v20 * v20) + (float)(v16.m128_f32[0] * v16.m128_f32[0])));
  v22 = (__m128)0x3F800000u;
  v22.m128_f32[0] = 1.0 / v21;
  _mm_storel_ps((double *)&v57, _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v16));
  v57.elt[0][2] = v17 * (float)(1.0 / v21);
  G3D::Matrix3::fromAxisAngleFast(&rkMatrix, (const G3D::Vector3 *)&v57, 3.1415927 / (float)boxesPerStud);
  v23 = (unsigned int)dword_2AB7DE8;
  v24 = cameraPos->y - coordFrame->translation.y;
  x_low = (__m128)LODWORD(cameraPos->x);
  z_low = (__m128)LODWORD(cameraPos->z);
  v27 = (__m128)LODWORD(coordFrame->translation.x);
  v28 = (__m128)LODWORD(coordFrame->translation.z);
  *((_DWORD *)adorn + 7) = 2;
  v29 = *(_OWORD *)&coordFrame->rotation.elt[0][0];
  v30 = *(_OWORD *)&coordFrame->rotation.elt[1][1];
  *(_OWORD *)&v61[32] = *(_OWORD *)&coordFrame->rotation.elt[2][2];
  *(_OWORD *)&v61[16] = v30;
  *(_OWORD *)v61 = v29;
  if ( boxesPerStud > 0 )
  {
    v31 = (float)((float)(v52 + v51) + v54) + z;
    v32 = _mm_sub_ps(_mm_unpacklo_ps(x_low, z_low), _mm_unpacklo_ps(v27, v28));
    v33 = _mm_mul_ps(v32, v32);
    v34.m128_f32[0] = fsqrt(_mm_shuffle_ps(v33, v33, 229).m128_f32[0] + (float)((float)(v24 * v24) + v33.m128_f32[0]));
    v35 = (__m128)0x3F800000u;
    v35.m128_f32[0] = 1.0 / *(float *)&v23;
    v36 = _mm_cmplt_ss(v35, v34);
    *(float *)&v23 = (float)(*(float *)&v23 * v34.m128_f32[0]) * 0.045000002;
    *(_QWORD *)&v55 = _mm_andnot_ps(v36, (__m128)0x3D3851ECu).m128_u64[0] | v23 & v36.m128_u64[0];
    v37 = fsqrt(
            (float)((float)(z - v31) * (float)(z - v31))
          + (float)((float)((float)(y - (float)((float)((float)(v49 + v46) + v45) + y))
                          * (float)(y - (float)((float)((float)(v49 + v46) + v45) + y)))
                  + (float)((float)(x - (float)((float)(v50 + (float)(v48 + v47)) + x))
                          * (float)(x - (float)((float)(v50 + (float)(v48 + v47)) + x)))));
    do
    {
      G3D::Matrix3::operator*=((G3D::Matrix3 *)v61, &rkMatrix);
      AxisRotationMatrix = RBX::Math::getAxisRotationMatrix(v19 | (unsigned __int8)v18);
      G3D::Matrix3::operator*(&v60, (const G3D::Matrix3 *)v61, AxisRotationMatrix);
      v57 = v60;
      v59 = *(_DWORD *)&v61[44];
      v58 = *(_QWORD *)&v61[36];
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &v57);
      (*(void (__fastcall **)(RBX::Adorn *, const RBX::Color4 *, __int64, double, float))(*(_QWORD *)adorn + 240LL))(
        adorn,
        color,
        1,
        v55,
        v37 + v37);
      --v9;
    }
    while ( v9 );
  }
  *((_DWORD *)adorn + 7) = 0;
}


// Address: 0x1f70dc0 | Name: _ZN3RBX9DrawAdorn17handlePosInObjectERKN3G3D7Vector3ERKNS_7ExtentsENS_10HandleTypeENS_8NormalIdE
RBX::Vector3 __fastcall RBX::DrawAdorn::handlePosInObject(
        const RBX::Vector3 *cameraPos,
        const RBX::Extents *localExtents,
        RBX::HandleType handleType,
        RBX::NormalId normalId)
{
  __m128 v4; // xmm2
  __m128 z_low; // xmm1
  const RBX::Vector3 *v6; // rax
  float v7; // xmm3_4
  const RBX::Vector3 *v10; // rax
  float v11; // xmm0_4
  float v12; // xmm2_4
  RBX::NormalId v13; // eax
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(localExtents->high.z);
  v4 = _mm_mul_ps(
         _mm_sub_ps(
           (__m128)*(unsigned __int64 *)&localExtents->high.x,
           (__m128)*(unsigned __int64 *)&localExtents->low.x),
         *(__m128 *)&stru_3EB1B0.x);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] - localExtents->low.z) * 0.5;
  switch ( handleType )
  {
    case RBX::HandleType::HANDLE_RESIZE:
      v10 = RBX::normalIdToVector3(normalId);
      *(_QWORD *)&result.x = _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_add_ps(v4, *(__m128 *)&stru_3E5EE0.x),
                                 (__m128)*(unsigned __int64 *)&v10->x),
                               _mm_mul_ps(
                                 _mm_add_ps(
                                   (__m128)*(unsigned __int64 *)&localExtents->high.x,
                                   (__m128)*(unsigned __int64 *)&localExtents->low.x),
                                 *(__m128 *)&stru_3EB1B0.x)).m128_u64[0];
      result.z = (float)((float)(z_low.m128_f32[0] + 2.0) * v10->z)
               + (float)((float)(localExtents->low.z + localExtents->high.z) * 0.5);
      break;
    case RBX::HandleType::HANDLE_MOVE:
    case RBX::HandleType::HANDLE_VELOCITY:
      v6 = RBX::normalIdToVector3(normalId);
      v7 = (float)(localExtents->low.z + localExtents->high.z) * 0.5;
      *(_QWORD *)&result.x = _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_add_ps(v4, *(__m128 *)&stru_3EB1B0.x),
                                 (__m128)*(unsigned __int64 *)&v6->x),
                               _mm_mul_ps(
                                 _mm_add_ps(
                                   (__m128)*(unsigned __int64 *)&localExtents->high.x,
                                   (__m128)*(unsigned __int64 *)&localExtents->low.x),
                                 *(__m128 *)&stru_3EB1B0.x)).m128_u64[0];
      z_low.m128_f32[0] = z_low.m128_f32[0] + 0.5;
      goto LABEL_6;
    case RBX::HandleType::HANDLE_ROTATE:
      v11 = v4.m128_f32[0] * v4.m128_f32[0];
      v12 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
      z_low.m128_f32[0] = fsqrt((float)(z_low.m128_f32[0] * z_low.m128_f32[0]) + (float)((float)(v12 * v12) + v11))
                        + 2.0;
      v13 = RBX::normalIdToU(normalId);
      v6 = RBX::normalIdToVector3(v13);
      v7 = (float)(localExtents->low.z + localExtents->high.z) * 0.5;
      *(_QWORD *)&result.x = _mm_add_ps(
                               _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)*(unsigned __int64 *)&v6->x),
                               _mm_mul_ps(
                                 _mm_add_ps(
                                   (__m128)*(unsigned __int64 *)&localExtents->high.x,
                                   (__m128)*(unsigned __int64 *)&localExtents->low.x),
                                 *(__m128 *)&stru_3EB1B0.x)).m128_u64[0];
LABEL_6:
      result.z = (float)(z_low.m128_f32[0] * v6->z) + v7;
      break;
    default:
      result.z = 0.0;
      *(_QWORD *)&result.x = 0;
      break;
  }
  return result;
}


// Address: 0x1f70fd0 | Name: _ZN3RBX9DrawAdorn26lineSegmentRelativeToCoordEPNS_5AdornERKN3G3D15CoordinateFrameERKNS3_7Vector3ES9_RKNS3_6Color4Ef
void __fastcall RBX::DrawAdorn::lineSegmentRelativeToCoord(
        RBX::Adorn *adorn,
        const RBX::CoordinateFrame *cF_0,
        const RBX::Vector3 *pt0,
        const RBX::Vector3 *pt1,
        const G3D::Color4 *color,
        float lineThickness)
{
  __m128 v9; // xmm0
  __m128 v10; // xmm3
  __m128 v11; // xmm1
  float z; // xmm4_4
  float v13; // xmm2_4
  __m128 v14; // xmm3
  __m128 v15; // xmm3
  const G3D::Matrix3 *AxisRotationMatrix; // rax
  float v17; // [rsp+8h] [rbp-E0h]
  RBX::Matrix3 v19; // [rsp+10h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+34h] [rbp-B4h]
  __int32 v21; // [rsp+3Ch] [rbp-ACh]
  G3D::Matrix3 rkMatrix; // [rsp+40h] [rbp-A8h] BYREF
  double v23; // [rsp+64h] [rbp-84h] BYREF
  float v24; // [rsp+6Ch] [rbp-7Ch]
  G3D::Matrix3 zNew; // [rsp+70h] [rbp-78h] BYREF
  __int64 v26; // [rsp+94h] [rbp-54h] BYREF
  __int32 v27; // [rsp+9Ch] [rbp-4Ch]
  G3D::Matrix3 v28; // [rsp+A8h] [rbp-40h] BYREF

  v9 = (__m128)0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  v10 = (__m128)*(unsigned __int64 *)&pt0->x;
  v11 = _mm_sub_ps((__m128)*(unsigned __int64 *)&pt1->x, v10);
  z = pt0->z;
  v13 = pt1->z - z;
  _mm_storel_ps(&v23, _mm_add_ps(_mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v11), v10));
  v24 = (float)(0.5 * v13) + z;
  v14 = _mm_mul_ps(v11, v11);
  v17 = fsqrt((float)(v13 * v13) + (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] + v14.m128_f32[0]));
  v9.m128_f32[0] = 1.0 / v17;
  _mm_storel_ps((double *)&zNew, _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v11));
  zNew.elt[0][2] = v13 * (float)(1.0 / v17);
  RBX::Math::getWellFormedRotForZVector(&v19, (const RBX::Vector3 *)&zNew);
  rkMatrix = v19;
  G3D::Matrix3::operator*(&v19, &cF_0->rotation, &rkMatrix);
  v15 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&cF_0->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v24), (__m128)LODWORD(v24), 224),
              _mm_unpacklo_ps((__m128)LODWORD(cF_0->rotation.elt[0][2]), (__m128)LODWORD(cF_0->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)HIDWORD(v23), (__m128)HIDWORD(v23), 224),
                _mm_unpacklo_ps((__m128)LODWORD(cF_0->rotation.elt[0][1]), (__m128)LODWORD(cF_0->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v23), (__m128)LODWORD(v23), 224),
                _mm_unpacklo_ps((__m128)LODWORD(cF_0->rotation.elt[0][0]), (__m128)LODWORD(cF_0->rotation.elt[1][0]))))));
  v9.m128_f32[0] = (float)((float)(v24 * cF_0->rotation.elt[2][2])
                         + (float)((float)(*((float *)&v23 + 1) * cF_0->rotation.elt[2][1])
                                 + (float)(*(float *)&v23 * cF_0->rotation.elt[2][0])))
                 + cF_0->translation.z;
  zNew = v19;
  _mm_storel_ps((double *)&v26, v15);
  v27 = v9.m128_i32[0];
  AxisRotationMatrix = RBX::Math::getAxisRotationMatrix(2);
  G3D::Matrix3::operator*(&v28, &zNew, AxisRotationMatrix);
  v19 = v28;
  v20 = v26;
  v21 = v27;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &v19);
  (*(void (__fastcall **)(RBX::Adorn *, const G3D::Color4 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
    adorn,
    color,
    1,
    lineThickness,
    v17);
}


// Address: 0x1f71210 | Name: _ZN3RBX9DrawAdorn24verticalLineSegmentSplitEPNS_5AdornERKN3G3D15CoordinateFrameERKNS3_7Vector3ES9_RKfSB_RKsRKNS3_6Color3Ef
void __fastcall RBX::DrawAdorn::verticalLineSegmentSplit(
        RBX::Adorn *adorn,
        const RBX::CoordinateFrame *cF_0,
        const RBX::Vector3 *pt0,
        const RBX::Vector3 *pt1,
        const float *delta,
        float *dropFactor,
        float lineThickness,
        const short *level,
        const G3D::Color3 *color)
{
  __m128 v10; // xmm1
  float v11; // xmm2_4
  float v12; // xmm3_4
  int v13; // eax
  short v16; // [rsp+Eh] [rbp-5Ah] BYREF
  G3D::Color4 v17; // [rsp+10h] [rbp-58h] BYREF
  float v18; // [rsp+24h] [rbp-44h]
  RBX::Vector3 v19; // [rsp+28h] [rbp-40h] BYREF

  v10 = _mm_add_ps(
          _mm_mul_ps(
            _mm_sub_ps((__m128)*(unsigned __int64 *)&pt1->x, (__m128)*(unsigned __int64 *)&pt0->x),
            *(__m128 *)&stru_3EB1B0.x),
          (__m128)*(unsigned __int64 *)&pt0->x);
  v11 = (float)((float)(pt1->z - pt0->z) * 0.5) + pt0->z;
  _mm_storel_ps((double *)&v19.x, v10);
  v19.z = v11;
  v12 = *dropFactor;
  v19.y = _mm_shuffle_ps(v10, v10, 229).m128_f32[0] - (float)(*delta * *dropFactor);
  v13 = *level;
  v18 = lineThickness;
  if ( v13 > 2 )
  {
    v17.r = color->r;
    v17.g = color->g;
    v17.b = color->b;
    v17.a = 1.0;
    RBX::DrawAdorn::lineSegmentRelativeToCoord(adorn, cF_0, pt0, &v19, &v17, lineThickness);
    v17.r = color->r;
    v17.g = color->g;
    v17.b = color->b;
    v17.a = 1.0;
    RBX::DrawAdorn::lineSegmentRelativeToCoord(adorn, cF_0, pt1, &v19, &v17, v18);
  }
  else
  {
    v17.r = v12 * 0.25;
    v16 = v13 + 1;
    RBX::DrawAdorn::verticalLineSegmentSplit(adorn, cF_0, pt0, &v19, delta, &v17.r, &v16, color, lineThickness);
    v17.r = 0.25 * *dropFactor;
    v16 = *level + 1;
    RBX::DrawAdorn::verticalLineSegmentSplit(adorn, cF_0, &v19, pt1, delta, &v17.r, &v16, color, v18);
  }
}


// Address: 0x1f713b0 | Name: _ZN3RBX9DrawAdorn14surfacePolygonEPNS_5AdornERNS_12PartInstanceEiRKN3G3D6Color3Ef
void __fastcall RBX::DrawAdorn::surfacePolygon(
        RBX::Adorn *adorn,
        RBX::PartInstance *partInst,
        int surfaceId,
        const G3D::Color3 *color,
        float lineThickness,
        float a6)
{
  RBX::PartInstance *v6; // r14
  __int64 v7; // rbp
  double *v8; // r13
  unsigned int v9; // ebx
  int v10; // eax
  RBX::Primitive *px; // rdi
  __int64 *v12; // rdi
  __int64 v13; // rax
  double *v14; // r12
  void *v15; // r14
  signed __int64 v16; // r13
  unsigned __int64 v17; // rcx
  __int64 v18; // rbp
  char *v19; // rax
  char *v20; // rsi
  char *v21; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  struct _Unwind_Exception *v23; // rax
  struct _Unwind_Exception *v24; // rbx
  void *src[2]; // [rsp+0h] [rbp-A8h] BYREF
  double *v26; // [rsp+10h] [rbp-98h]
  __int64 v27; // [rsp+20h] [rbp-88h]
  float v28; // [rsp+2Ch] [rbp-7Ch]
  float v29; // [rsp+30h] [rbp-78h]
  unsigned int v30; // [rsp+34h] [rbp-74h]
  RBX::PartInstance *v31; // [rsp+38h] [rbp-70h]
  G3D::Color4 v32; // [rsp+40h] [rbp-68h] BYREF
  const G3D::Color3 *v33; // [rsp+50h] [rbp-58h]
  RBX::Adorn *v34; // [rsp+58h] [rbp-50h]
  __int128 v35; // [rsp+60h] [rbp-48h]

  v28 = lineThickness;
  v33 = color;
  v6 = partInst;
  v34 = adorn;
  *(_OWORD *)src = 0;
  v26 = 0;
  v7 = surfaceId;
  v8 = 0;
  v9 = 0;
  v31 = partInst;
  v27 = surfaceId;
  while ( 1 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v6->primitive.px + 18) + 120LL))(
            *((_QWORD *)v6->primitive.px + 18),
            v7);
    px = v6->primitive.px;
    if ( (int)v9 >= v10 )
      break;
    v12 = (__int64 *)*((_QWORD *)px + 18);
    v13 = *v12;
    v30 = v9;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(v13 + 112))(v12, v7, v9);
    if ( v8 >= v26 )
    {
      v15 = src[0];
      v16 = (char *)v8 - (char *)src[0];
      v17 = 0xAAAAAAAAAAAAAAABLL * (v16 >> 2) + 1;
      if ( v17 > 0x1555555555555555LL )
      {
        std::__vector_base_common<true>::__throw_length_error(src);
        v24 = v23;
        if ( src[0] )
        {
          src[1] = src[0];
          operator delete(src[0]);
        }
        _Unwind_Resume(v24);
      }
      v18 = 0x1555555555555555LL;
      if ( 0xAAAAAAAAAAAAAAABLL * (((char *)v26 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
        goto LABEL_11;
      if ( 0x5555555555555556LL * (((char *)v26 - (char *)src[0]) >> 2) >= v17 )
        v17 = 0x5555555555555556LL * (((char *)v26 - (char *)src[0]) >> 2);
      v18 = v17;
      if ( v17 )
      {
LABEL_11:
        v29 = a6;
        v35 = 0;
        v19 = (char *)operator new(12 * v18);
      }
      else
      {
        v18 = 0;
        v19 = 0;
      }
      v20 = &v19[4 * (v16 >> 2)];
      v21 = &v19[12 * v18];
      _mm_storel_ps((double *)v20, (__m128)0LL);
      *((float *)v20 + 2) = a6;
      v14 = (double *)(v20 + 12);
      if ( v16 > 0 )
        memcpy(&v20[12 * (v16 / -12)], v15, v16);
      src[0] = &v20[12 * (v16 / -12)];
      src[1] = v20 + 12;
      v26 = (double *)v21;
      if ( v15 )
        operator delete(v15);
      v6 = v31;
    }
    else
    {
      _mm_storel_ps(v8, (__m128)0LL);
      *((float *)v8 + 2) = a6;
      v14 = (double *)((char *)src[1] + 12);
      src[1] = (char *)src[1] + 12;
    }
    v7 = v27;
    v9 = v30 + 1;
    v8 = v14;
  }
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
  v32.r = v33->r;
  v32.g = v33->g;
  v32.b = v33->b;
  v32.a = 1.0;
  RBX::DrawAdorn::polygonRelativeToCoord(v34, CoordinateFrame, (std::vector<G3D::Vector3> *)src, &v32, v28);
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
  }
}


// Address: 0x1f71620 | Name: _ZN3RBX9DrawAdorn22polygonRelativeToCoordEPNS_5AdornERKN3G3D15CoordinateFrameERNSt3__16vectorINS3_7Vector3ENS7_9allocatorIS9_EEEERKNS3_6Color4Ef
void __fastcall RBX::DrawAdorn::polygonRelativeToCoord(
        RBX::Adorn *adorn,
        const RBX::CoordinateFrame *cF_0,
        std::vector<G3D::Vector3> *vertices,
        const G3D::Color4 *color,
        float lineThickness)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  int v9; // r14d
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  float v16; // xmm3_4
  float v17; // xmm4_4
  __m128 v18; // xmm5
  __m128 v19; // xmm5
  __m128 v20; // xmm3
  const G3D::Matrix3 *AxisRotationMatrix; // rax
  float v23; // [rsp+Ch] [rbp-FCh]
  G3D::Matrix3 rkMatrix; // [rsp+10h] [rbp-F8h] BYREF
  double v25; // [rsp+34h] [rbp-D4h] BYREF
  float v26; // [rsp+3Ch] [rbp-CCh]
  const G3D::Color4 *v27; // [rsp+48h] [rbp-C0h]
  RBX::Matrix3 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+74h] [rbp-94h]
  __int32 v30; // [rsp+7Ch] [rbp-8Ch]
  G3D::Matrix3 zNew; // [rsp+80h] [rbp-88h] BYREF
  __int64 v32; // [rsp+A4h] [rbp-64h] BYREF
  __int32 v33; // [rsp+ACh] [rbp-5Ch]
  G3D::Matrix3 v34; // [rsp+B0h] [rbp-58h] BYREF

  v27 = color;
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  _mm_storel_ps(&v25, (__m128)0LL);
  v26 = 0.0;
  v6 = *(_QWORD *)vertices;
  v7 = *((_QWORD *)vertices + 1) - *(_QWORD *)vertices;
  if ( v7 )
  {
    v8 = 0xAAAAAAAAAAAAAAABLL * (v7 >> 2);
    v9 = 1;
    v10 = 0;
    do
    {
      if ( v8 - 1 > v10 )
        v11 = v9;
      else
        v11 = 0;
      v12 = 3 * v11;
      v13 = 3 * v10;
      v14 = (__m128)*(unsigned __int64 *)(v6 + 4 * v13);
      v15 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v6 + 4 * v12), v14);
      v16 = *(float *)(v6 + 4 * v13 + 8);
      v17 = *(float *)(v6 + 4 * v12 + 8) - v16;
      v18 = _mm_mul_ps(v15, v15);
      v23 = fsqrt((float)(v17 * v17) + (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + v18.m128_f32[0]));
      v19 = (__m128)0x3F800000u;
      v19.m128_f32[0] = 1.0 / v23;
      _mm_storel_ps(&v25, _mm_add_ps(_mm_mul_ps(v15, *(__m128 *)&stru_3EB1B0.x), v14));
      v26 = (float)(v17 * 0.5) + v16;
      _mm_storel_ps((double *)&zNew, _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v15));
      zNew.elt[0][2] = v17 * (float)(1.0 / v23);
      RBX::Math::getWellFormedRotForZVector(&v28, (const RBX::Vector3 *)&zNew);
      rkMatrix = v28;
      G3D::Matrix3::operator*(&v28, &cF_0->rotation, &rkMatrix);
      v20 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&cF_0->translation.x,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v26), (__m128)LODWORD(v26), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(cF_0->rotation.elt[0][2]), (__m128)LODWORD(cF_0->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)HIDWORD(v25), (__m128)HIDWORD(v25), 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(cF_0->rotation.elt[0][1]),
                      (__m128)LODWORD(cF_0->rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(v25), (__m128)LODWORD(v25), 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(cF_0->rotation.elt[0][0]),
                      (__m128)LODWORD(cF_0->rotation.elt[1][0]))))));
      v14.m128_f32[0] = (float)((float)(v26 * cF_0->rotation.elt[2][2])
                              + (float)((float)(*((float *)&v25 + 1) * cF_0->rotation.elt[2][1])
                                      + (float)(*(float *)&v25 * cF_0->rotation.elt[2][0])))
                      + cF_0->translation.z;
      zNew = v28;
      _mm_storel_ps((double *)&v32, v20);
      v33 = v14.m128_i32[0];
      AxisRotationMatrix = RBX::Math::getAxisRotationMatrix(2);
      G3D::Matrix3::operator*(&v34, &zNew, AxisRotationMatrix);
      v28 = v34;
      v30 = v33;
      v29 = v32;
      (*(void (__fastcall **)(RBX::Adorn *, RBX::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &v28);
      (*(void (__fastcall **)(RBX::Adorn *, const G3D::Color4 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
        adorn,
        v27,
        1,
        lineThickness,
        v23);
      v10 = (unsigned int)v9;
      v6 = *(_QWORD *)vertices;
      v8 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)vertices + 1) - *(_QWORD *)vertices) >> 2);
      ++v9;
    }
    while ( v8 > v10 );
  }
}


// Address: 0x1f71920 | Name: _ZN3RBX9DrawAdorn11partSurfaceERKNS_4PartEiPNS_5AdornERKN3G3D6Color4Ef
void __fastcall RBX::DrawAdorn::partSurface(
        const RBX::Part *part,
        int surfaceId,
        RBX::Adorn *adorn,
        const RBX::Color4 *color,
        float thickness)
{
  float v7; // xmm1_4
  RBX::Vector3 halfRealSize; // [rsp+8h] [rbp-30h] BYREF

  (*(void (__fastcall **)(RBX::Adorn *, G3D::CoordinateFrame *))(*(_QWORD *)adorn + 176LL))(
    adorn,
    &part->coordinateFrame);
  v7 = part->gridSize.z * 0.5;
  _mm_storel_ps(
    (double *)&halfRealSize.x,
    _mm_mul_ps((__m128)*(unsigned __int64 *)&part->gridSize.x, *(__m128 *)&stru_3EB1B0.x));
  halfRealSize.z = v7;
  RBX::DrawAdorn::surfaceBorder(adorn, &halfRealSize, thickness, surfaceId, color);
}


// Address: 0x1f719a0 | Name: _ZN3RBX9DrawAdorn27scaleHandleRelativeToCameraERKN3G3D7Vector3ENS_10HandleTypeES4_
float __fastcall RBX::DrawAdorn::scaleHandleRelativeToCamera(
        const RBX::Vector3 *cameraPos,
        RBX::HandleType handleType,
        const RBX::Vector3 *handlePos)
{
  float v3; // xmm1_4
  int v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm4_4
  __m128 v7; // xmm3
  __m128 v8; // xmm0
  __m128 v9; // xmm0

  switch ( handleType )
  {
    case RBX::HandleType::HANDLE_RESIZE:
    case RBX::HandleType::HANDLE_ROTATE:
    case RBX::HandleType::HANDLE_VELOCITY:
      v3 = 0.5;
      v4 = dword_2AB7DF0;
      break;
    case RBX::HandleType::HANDLE_MOVE:
      v3 = 3.0;
      v4 = dword_2AB7DF4;
      break;
    default:
      break;
  }
  v5 = cameraPos->y - handlePos->y;
  v6 = cameraPos->z - handlePos->z;
  v7.m128_f32[0] = fsqrt(
                     (float)(v6 * v6)
                   + (float)((float)(v5 * v5)
                           + (float)((float)(cameraPos->x - handlePos->x) * (float)(cameraPos->x - handlePos->x))));
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 / *(float *)&v4;
  v9 = _mm_cmplt_ss(v8, v7);
  return COERCE_FLOAT(
           _mm_andnot_ps(v9, (__m128)0x3F800000u).m128_u32[0]
         | COERCE_UNSIGNED_INT(*(float *)&v4 * v7.m128_f32[0]) & v9.m128_i32[0])
       * v3;
}


// Address: 0x1f71a40 | Name: _ZN3RBX9DrawAdorn9handles2dERKN3G3D7Vector3ERKNS1_15CoordinateFrameERKNS_6CameraEPNS_5AdornENS_10HandleTypeERKNS1_6Color4Ebi
void __fastcall RBX::DrawAdorn::handles2d(
        const G3D::Vector3 *size,
        const G3D::CoordinateFrame *position,
        const RBX::Camera *camera,
        RBX::Adorn *adorn,
        RBX::HandleType handleType,
        const G3D::Color4 *color,
        bool useAxisColor,
        int normalIdMask)
{
  __m128 y_low; // xmm0
  __m128 z_low; // xmm1
  __int64 v13; // rax
  __int64 v14; // rcx
  RBX::NormalId v15; // r15d
  __int64 i; // r14
  __m128 v17; // xmm4
  __m128 v18; // xmm3
  float v19; // xmm1_4
  const RBX::CoordinateFrame *v20; // rax
  __m128 v21; // xmm0
  __m128 v22; // xmm2
  __m128 v23; // xmm2
  __m128 v24; // xmm1
  __m128 v25; // xmm3
  __m128 v26; // xmm3
  const RBX::Vector3 *v27; // rax
  __m128 x_low; // xmm1
  __m128 v29; // xmm2
  __m128 v30; // xmm3
  __m128 v31; // xmm1
  __m128 v32; // xmm2
  RBX::Vector3 v33; // [rsp+0h] [rbp-C8h] BYREF
  RBX::Color4 v34; // [rsp+10h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+28h] [rbp-A0h]
  __int64 v36; // [rsp+30h] [rbp-98h]
  const G3D::Color4 *v37; // [rsp+38h] [rbp-90h]
  RBX::Adorn *v38; // [rsp+40h] [rbp-88h]
  G3D::Vector3 v39; // [rsp+48h] [rbp-80h] BYREF
  RBX::Extents localExtents; // [rsp+58h] [rbp-70h] BYREF
  __m128 v41; // [rsp+70h] [rbp-58h]
  RBX::Rect2D rect; // [rsp+88h] [rbp-40h] BYREF
  RBX::Vector3 v43; // 0:kr00_12.12
  RBX::Vector3 v44; // 0:kr14_12.12

  v37 = color;
  v38 = adorn;
  y_low = _mm_mul_ps((__m128)*(unsigned __int64 *)&size->x, *(__m128 *)&stru_3EB1B0.x);
  z_low = (__m128)LODWORD(size->z);
  z_low.m128_f32[0] = z_low.m128_f32[0] * 0.5;
  _mm_storel_ps((double *)&localExtents.low.x, _mm_xor_ps(y_low, *(__m128 *)&stru_3E4970.x));
  localExtents.low.z = -z_low.m128_f32[0];
  _mm_storel_ps((double *)&localExtents.high.x, y_low);
  LODWORD(localExtents.high.z) = z_low.m128_i32[0];
  v13 = 0;
  v14 = 0;
  do
  {
    v35 = v14;
    v36 = v13;
    v15 = (int)v13;
    for ( i = 8; i != 44; i += 12 )
    {
      if ( _bittest(&normalIdMask, v15) )
      {
        RBX::Camera::coordinateFrame(camera);
        v43 = RBX::DrawAdorn::handlePosInObject((const RBX::Vector3 *)camera, &localExtents, handleType, v15);
        y_low.m128_i32[0] = LODWORD(v43.x);
        y_low.m128_i32[1] = LODWORD(v43.y);
        z_low.m128_i32[0] = LODWORD(v43.z);
        v17 = y_low;
        y_low = _mm_shuffle_ps(y_low, y_low, 229);
        v18 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(z_low, z_low, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(position->rotation.elt[0][2]),
                    (__m128)LODWORD(position->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(position->rotation.elt[0][1]),
                      (__m128)LODWORD(position->rotation.elt[1][1])),
                    y_low),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v17, v17, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(position->rotation.elt[0][0]),
                      (__m128)LODWORD(position->rotation.elt[1][0])))));
        v19 = (float)((float)(v43.z * position->rotation.elt[2][2])
                    + (float)((float)(position->rotation.elt[2][1] * y_low.m128_f32[0])
                            + (float)(position->rotation.elt[2][0] * v43.x)))
            + position->translation.z;
        _mm_storel_ps((double *)&v33.x, _mm_add_ps((__m128)*(unsigned __int64 *)&position->translation.x, v18));
        v33.z = v19;
        if ( handleType == RBX::HandleType::HANDLE_MOVE )
        {
          v20 = RBX::Camera::coordinateFrame(camera);
          v21 = (__m128)(unsigned int)dword_2AB7DF4;
          v22 = _mm_sub_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v20->translation.x), (__m128)LODWORD(v20->translation.z)),
                  _mm_unpacklo_ps((__m128)LODWORD(v33.x), (__m128)LODWORD(v33.z)));
          v23 = _mm_mul_ps(v22, v22);
          v24.m128_f32[0] = fsqrt(
                              _mm_shuffle_ps(v23, v23, 229).m128_f32[0]
                            + (float)((float)((float)(v20->translation.y - v33.y) * (float)(v20->translation.y - v33.y))
                                    + v23.m128_f32[0]));
          v25 = (__m128)0x3F800000u;
          v25.m128_f32[0] = 1.0 / *(float *)&dword_2AB7DF4;
          v21.m128_f32[0] = (float)(*(float *)&dword_2AB7DF4 * v24.m128_f32[0]) * 2.5;
          v26 = _mm_cmplt_ss(v25, v24);
          v41 = _mm_or_ps(_mm_andnot_ps(v26, (__m128)0x40200000u), _mm_and_ps(v21, v26));
          v27 = RBX::normalIdToVector3(v15);
          x_low = (__m128)LODWORD(v27->x);
          v29 = v41;
          x_low.m128_f32[0] = x_low.m128_f32[0] * v41.m128_f32[0];
          y_low = (__m128)LODWORD(v27->y);
          y_low.m128_f32[0] = y_low.m128_f32[0] * v41.m128_f32[0];
          v29.m128_f32[0] = v41.m128_f32[0] * v27->z;
          v30 = _mm_add_ps(
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v29, v29, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(position->rotation.elt[0][2]),
                        (__m128)LODWORD(position->rotation.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(y_low, y_low, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(position->rotation.elt[0][1]),
                          (__m128)LODWORD(position->rotation.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps(x_low, x_low, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(position->rotation.elt[0][0]),
                          (__m128)LODWORD(position->rotation.elt[1][0]))))),
                  (__m128)*(unsigned __int64 *)&v33.x);
          y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * position->rotation.elt[2][1])
                            + (float)(x_low.m128_f32[0] * position->rotation.elt[2][0]);
          z_low = v29;
          z_low.m128_f32[0] = (float)((float)(v29.m128_f32[0] * position->rotation.elt[2][2]) + y_low.m128_f32[0])
                            + v33.z;
          _mm_storel_ps((double *)&v33.x, v30);
          LODWORD(v33.z) = z_low.m128_i32[0];
        }
        v44 = RBX::Camera::project(camera, &v33);
        y_low.m128_i32[0] = LODWORD(v44.x);
        y_low.m128_i32[1] = LODWORD(v44.y);
        _mm_storel_ps((double *)&v39.x, y_low);
        v39.z = v44.z;
        if ( v44.z < INFINITY )
        {
          *(G3D::Vector2 *)y_low.m128_f32 = G3D::Vector3::xy(&v39);
          v31 = _mm_add_ps(y_low, (__m128)xmmword_3E96C0);
          y_low = _mm_add_ps(y_low, (__m128)xmmword_3E7700);
          v32 = _mm_min_ps(v31, y_low);
          z_low = _mm_max_ps(v31, y_low);
          rect = (RBX::Rect2D)_mm_movelh_ps(v32, z_low);
          if ( useAxisColor )
          {
            *(_QWORD *)&v34.r = *(_QWORD *)&byte_2AB7E00[i - 8];
            v34.b = *(float *)&byte_2AB7E00[i];
            v34.a = 1.0;
          }
          else
          {
            y_low = *(__m128 *)v37;
            v34 = *v37;
          }
          RBX::Adorn::rect2d(v38, &rect, &v34);
        }
      }
      ++v15;
    }
    v14 = v35 + 1;
    v13 = (unsigned int)(v36 + 3);
  }
  while ( v35 != 1 );
}


// Address: 0x1f71d90 | Name: _ZN3RBX9DrawAdorn14partInfoText2DERKN3G3D7Vector3ERKNS1_15CoordinateFrameERKNS_6CameraEPNS_5AdornERKNSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEERKNS1_6Color4Efi
void __fastcall RBX::DrawAdorn::partInfoText2D(
        const G3D::Vector3 *size,
        const G3D::CoordinateFrame *position,
        const RBX::Camera *camera,
        RBX::Adorn *adorn,
        const std::string *text,
        G3D::Color4 *color,
        float fontSize)
{
  __m128 v10; // xmm0
  __m128 y_low; // xmm2
  __m128 z_low; // xmm1
  __m128 v13; // xmm3
  __m128 v14; // xmm5
  __m128 v15; // xmm4
  __m128 v16; // xmm2
  __int64 i; // r14
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  __m128 v20; // xmm3
  __m128 v21; // xmm1
  __int64 v22; // rbp
  __m128 cos_low; // xmm0
  __m128 v24; // xmm0
  __m128 v25; // xmm0
  float v26; // xmm1_4
  __m128 v27; // xmm0
  const RBX::Color4 *v28; // rax
  __m128 v29; // xmm0
  float v30; // [rsp+Ch] [rbp-FCh]
  RBX::Vector2 v31; // [rsp+10h] [rbp-F8h] BYREF
  float v32; // [rsp+1Ch] [rbp-ECh]
  RBX::Rotation2D point; // [rsp+20h] [rbp-E8h] BYREF
  __m128 v34; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v35; // [rsp+50h] [rbp-B8h]
  __int32 v36; // [rsp+60h] [rbp-A8h]
  __int32 v37; // [rsp+64h] [rbp-A4h]
  __int32 v38; // [rsp+68h] [rbp-A0h]
  __int32 v39; // [rsp+6Ch] [rbp-9Ch]
  __int32 v40; // [rsp+70h] [rbp-98h]
  __int32 v41; // [rsp+74h] [rbp-94h]
  __int32 v42; // [rsp+78h] [rbp-90h]
  __int32 v43; // [rsp+7Ch] [rbp-8Ch]
  __int32 v44; // [rsp+80h] [rbp-88h]
  __int32 v45; // [rsp+84h] [rbp-84h]
  __int32 v46; // [rsp+88h] [rbp-80h]
  __int32 v47; // [rsp+8Ch] [rbp-7Ch]
  __int32 v48; // [rsp+90h] [rbp-78h]
  __int32 v49; // [rsp+94h] [rbp-74h]
  __int32 v50; // [rsp+98h] [rbp-70h]
  __int32 v51; // [rsp+9Ch] [rbp-6Ch]
  __int32 v52; // [rsp+A0h] [rbp-68h]
  __int32 v53; // [rsp+A4h] [rbp-64h]
  __int32 v54; // [rsp+A8h] [rbp-60h]
  __int32 v55; // [rsp+ACh] [rbp-5Ch]
  RBX::Color4 *v56; // [rsp+B0h] [rbp-58h]
  RBX::Vector2 availableSpace; // [rsp+B8h] [rbp-50h] BYREF
  RBX::Rect2D clippingRect; // [rsp+C0h] [rbp-48h] BYREF
  RBX::Vector3 v60; // 0:kr00_12.12

  v32 = fontSize;
  v56 = color;
  v10 = (__m128)0x3F000000u;
  y_low = (__m128)LODWORD(size->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] * 0.5;
  z_low = (__m128)LODWORD(size->z);
  z_low.m128_f32[0] = z_low.m128_f32[0] * 0.5;
  v10.m128_f32[0] = 0.5 * size->x;
  v13 = _mm_xor_ps(y_low, *(__m128 *)&stru_3E4970.x);
  v14 = _mm_xor_ps(v10, *(__m128 *)&stru_3E4970.x);
  v15 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, z_low);
  v35 = _mm_movelh_ps(_mm_unpacklo_ps(v14, v13), _mm_unpacklo_ps(v15, v14));
  v36 = y_low.m128_i32[0];
  v37 = v15.m128_i32[0];
  v38 = v14.m128_i32[0];
  v39 = y_low.m128_i32[0];
  v40 = z_low.m128_i32[0];
  v41 = v14.m128_i32[0];
  v42 = v13.m128_i32[0];
  v43 = z_low.m128_i32[0];
  v44 = v10.m128_i32[0];
  v45 = v13.m128_i32[0];
  v46 = v15.m128_i32[0];
  v47 = v10.m128_i32[0];
  v48 = y_low.m128_i32[0];
  v49 = v15.m128_i32[0];
  v50 = v10.m128_i32[0];
  v51 = y_low.m128_i32[0];
  v52 = z_low.m128_i32[0];
  v53 = v10.m128_i32[0];
  v54 = v13.m128_i32[0];
  v55 = z_low.m128_i32[0];
  v31 = 0;
  v16 = 0;
  for ( i = 2; i != 26; i += 3 )
  {
    v34 = v16;
    v18 = (__m128)v34.m128_u32[i + 2];
    v19 = (__m128)v34.m128_u32[i + 3];
    v29 = (__m128)v35.m128_u32[i];
    v20 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&position->translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v29, v29, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(position->rotation.elt[0][2]),
                  (__m128)LODWORD(position->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v19, v19, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(position->rotation.elt[0][1]),
                    (__m128)LODWORD(position->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v18, v18, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(position->rotation.elt[0][0]),
                    (__m128)LODWORD(position->rotation.elt[1][0]))))));
    v29.m128_f32[0] = (float)((float)(v29.m128_f32[0] * position->rotation.elt[2][2])
                            + (float)((float)(v19.m128_f32[0] * position->rotation.elt[2][1])
                                    + (float)(v18.m128_f32[0] * position->rotation.elt[2][0])))
                    + position->translation.z;
    _mm_storel_ps((double *)&point.angle.value, v20);
    LODWORD(point.angle.cos) = v29.m128_i32[0];
    v60 = RBX::Camera::project(camera, (const RBX::Vector3 *)&point);
    v29.m128_i32[0] = LODWORD(v60.x);
    v29.m128_i32[1] = LODWORD(v60.y);
    _mm_storel_ps((double *)((char *)&v34.m128_u64[1] + i * 4), v29);
    v35.m128_i32[i] = LODWORD(v60.z);
    if ( v60.z < INFINITY )
    {
      v21 = _mm_shuffle_ps(v29, v29, 229);
      v21.m128_f32[0] = fmaxf(v21.m128_f32[0], _mm_shuffle_ps(v34, v34, 229).m128_f32[0]);
      if ( v60.x <= v34.m128_f32[0] )
        v16 = _mm_shuffle_ps(_mm_shuffle_ps(v21, v34, 0), v34, 226);
      else
        v16 = _mm_unpacklo_ps(v29, v21);
    }
    else
    {
      v16 = v34;
    }
  }
  v30 = 3.4028235e38;
  v22 = 0;
  v34 = v16;
  do
  {
    LODWORD(point.angle.cos) = v35.m128_i32[v22 + 2];
    *(_QWORD *)&point.angle.value = *(unsigned __int64 *)((char *)v35.m128_u64 + v22 * 4);
    cos_low = (__m128)LODWORD(point.angle.cos);
    if ( point.angle.cos < INFINITY )
    {
      *(G3D::Vector2 *)cos_low.m128_f32 = G3D::Vector3::xy((const G3D::Vector3 *)&point);
      v24 = _mm_sub_ps(cos_low, v34);
      v25 = _mm_mul_ps(v24, v24);
      v26 = fsqrt(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] + v25.m128_f32[0]);
      v27 = (__m128)LODWORD(v30);
      if ( v30 > v26 )
      {
        v30 = v26;
        *(G3D::Vector2 *)v27.m128_f32 = G3D::Vector3::xy((const G3D::Vector3 *)&point);
        LODWORD(v31.x) = v27.m128_i32[0];
        LODWORD(v31.y) = _mm_shuffle_ps(v27, v27, 77).m128_u32[0];
      }
    }
    v22 += 3;
  }
  while ( v22 != 24 );
  v28 = G3D::Color4::clear();
  _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
  clippingRect = (RBX::Rect2D)xmmword_3E7230;
  *(_OWORD *)&point.angle.value = xmmword_3E4990;
  point.center.y = 0.0;
  RBX::Adorn::drawFont2D(
    adorn,
    text,
    &v31,
    v32,
    0,
    v56,
    v28,
    RBX::Text::Font::FONT_ARIAL,
    RBX::Text::XAlign::XALIGN_LEFT,
    RBX::Text::YAlign::YALIGN_TOP,
    &availableSpace,
    &clippingRect,
    &point,
    1);
}


// Address: 0x1f720f0 | Name: _ZN3RBX9DrawAdorn9handles3dERKN3G3D7Vector3ERKNS1_15CoordinateFrameEPNS_5AdornENS_10HandleTypeES4_RKNS1_6Color4EbiNS_8NormalIdESD_
void __fastcall RBX::DrawAdorn::handles3d(
        const G3D::Vector3 *size,
        const G3D::CoordinateFrame *position,
        RBX::Adorn *adorn,
        RBX::HandleType handleType,
        const RBX::Vector3 *cameraPos,
        const G3D::Color4 *color,
        bool useAxisColor,
        int normalIdMask,
        RBX::NormalId normalIdTohighlight)
{
  __m128 r_low; // xmm0
  __m128 z_low; // xmm1
  unsigned __int64 v13; // r14
  char *v14; // r12
  int v15; // edx
  int v16; // ebx
  RBX::HandleType v18; // ebp
  __m128 v19; // xmm3
  __m128 v20; // xmm0
  __m128 v21; // xmm3
  __m128 v22; // xmm2
  __int128 a_low; // xmm0
  RBX::Adorn *v24; // r13
  char *v25; // rcx
  unsigned __int64 v26; // kr08_8
  __m128 v27; // xmm4
  __m128 v28; // xmm0
  __m128 v29; // xmm1
  __m128 v30; // xmm3
  __m128 v31; // xmm1
  const RBX::Vector3 *v32; // rax
  float v33; // xmm2_4
  RBX::NormalIdMask v34; // eax
  RBX::NormalIdMask v35; // ebp
  float v36; // xmm0_4
  float v37; // xmm3_4
  __m128 v38; // xmm4
  float v39; // xmm0_4
  __m128 v40; // xmm4
  __m128 v41; // xmm4
  __m128 v42; // xmm3
  __m128 v43; // xmm1
  __m128 v44; // xmm1
  float v45; // xmm1_4
  __int64 v46; // rax
  RBX::Color4 *v47; // rdx
  RBX::NormalId v48; // [rsp+8h] [rbp-160h]
  RBX::NormalId normalId; // [rsp+Ch] [rbp-15Ch]
  RBX::Color4 v50; // [rsp+10h] [rbp-158h] BYREF
  RBX::Adorn *v51; // [rsp+20h] [rbp-148h]
  int v52; // [rsp+28h] [rbp-140h]
  RBX::HandleType v53; // [rsp+2Ch] [rbp-13Ch]
  RBX::Color4 v54; // [rsp+30h] [rbp-138h] BYREF
  __int128 v55; // [rsp+40h] [rbp-128h]
  int v56; // [rsp+50h] [rbp-118h]
  __int64 v57; // [rsp+54h] [rbp-114h] BYREF
  __int32 v58; // [rsp+5Ch] [rbp-10Ch]
  int v59; // [rsp+60h] [rbp-108h]
  float x; // [rsp+64h] [rbp-104h]
  float z; // [rsp+68h] [rbp-100h]
  float y; // [rsp+6Ch] [rbp-FCh]
  __m128 v63; // [rsp+70h] [rbp-F8h]
  __m128 v64; // [rsp+80h] [rbp-E8h]
  __m128 v65; // [rsp+90h] [rbp-D8h]
  const RBX::Vector3 *v66; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 v67; // [rsp+A8h] [rbp-C0h]
  float v68[4]; // [rsp+B0h] [rbp-B8h] BYREF
  __m128 v69; // [rsp+C0h] [rbp-A8h]
  char *v70; // [rsp+D0h] [rbp-98h]
  const G3D::Color4 *v71; // [rsp+D8h] [rbp-90h]
  unsigned __int64 v72; // [rsp+E0h] [rbp-88h]
  RBX::Extents localExtents; // [rsp+E8h] [rbp-80h] BYREF
  _OWORD v74[2]; // [rsp+100h] [rbp-68h] BYREF
  float v75; // [rsp+120h] [rbp-48h]
  __int64 v76; // [rsp+124h] [rbp-44h] BYREF
  __int32 v77; // [rsp+12Ch] [rbp-3Ch]
  RBX::Vector3 v79; // 0:kr50_12.12

  v71 = color;
  v66 = cameraPos;
  v53 = handleType;
  r_low = _mm_mul_ps((__m128)*(unsigned __int64 *)&size->x, *(__m128 *)&stru_3EB1B0.x);
  z_low = (__m128)LODWORD(size->z);
  z_low.m128_f32[0] = z_low.m128_f32[0] * 0.5;
  _mm_storel_ps((double *)&localExtents.low.x, _mm_xor_ps(r_low, *(__m128 *)&stru_3E4970.x));
  localExtents.low.z = -z_low.m128_f32[0];
  _mm_storel_ps((double *)&localExtents.high.x, r_low);
  LODWORD(localExtents.high.z) = z_low.m128_i32[0];
  v13 = 0;
  v14 = byte_2AB7E00;
  v52 = 0;
  v15 = 0;
  v51 = adorn;
  do
  {
    v59 = v15;
    v67 = v13;
    v70 = v14;
    v16 = 0;
    v48 = normalIdTohighlight;
    do
    {
      if ( _bittest(&normalIdMask, v67 + v16) )
      {
        v72 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)v13) >> 64;
        v18 = v53;
        normalId = v67 + v16;
        v79 = RBX::DrawAdorn::handlePosInObject(size, &localExtents, v53, (RBX::NormalId)(v67 + v16));
        r_low.m128_i32[0] = LODWORD(v79.x);
        r_low.m128_i32[1] = LODWORD(v79.y);
        z_low.m128_i32[0] = LODWORD(v79.z);
        v19 = r_low;
        v20 = _mm_shuffle_ps(r_low, r_low, 229);
        v21 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)&position->translation.x,
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(z_low, z_low, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(position->rotation.elt[0][2]),
                      (__m128)LODWORD(position->rotation.elt[1][2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(position->rotation.elt[0][1]),
                        (__m128)LODWORD(position->rotation.elt[1][1])),
                      v20),
                    _mm_mul_ps(
                      _mm_shuffle_ps(v19, v19, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(position->rotation.elt[0][0]),
                        (__m128)LODWORD(position->rotation.elt[1][0]))))));
        v22 = (__m128)LODWORD(position->rotation.elt[2][1]);
        v22.m128_f32[0] = (float)(v22.m128_f32[0] * v20.m128_f32[0]) + (float)(position->rotation.elt[2][0] * v79.x);
        z_low.m128_f32[0] = (float)((float)(v79.z * position->rotation.elt[2][2]) + v22.m128_f32[0])
                          + position->translation.z;
        switch ( v18 )
        {
          case RBX::HandleType::HANDLE_RESIZE:
          case RBX::HandleType::HANDLE_ROTATE:
          case RBX::HandleType::HANDLE_VELOCITY:
            v22 = (__m128)(unsigned int)dword_2AB7DF0;
            v20 = (__m128)0x3F000000u;
            break;
          case RBX::HandleType::HANDLE_MOVE:
            v22 = (__m128)(unsigned int)dword_2AB7DF4;
            v20 = (__m128)0x40400000u;
            break;
          default:
            break;
        }
        v69 = v22;
        v63 = v20;
        x = v66->x;
        y = v66->y;
        z = v66->z;
        v75 = position->rotation.elt[2][2];
        a_low = *(_OWORD *)&position->rotation.elt[0][0];
        v74[1] = *(_OWORD *)&position->rotation.elt[1][1];
        v74[0] = a_low;
        v64 = v21;
        _mm_storel_ps((double *)&v76, v21);
        v65 = z_low;
        v77 = z_low.m128_i32[0];
        v24 = v51;
        size = (const G3D::Vector3 *)v51;
        (*(void (__fastcall **)(RBX::Adorn *, _OWORD *))(*(_QWORD *)v51 + 176LL))(v51, v74);
        normalIdTohighlight = v48;
        *((_DWORD *)v24 + 7) = (v48 == v16) | 2;
        if ( useAxisColor )
        {
          v25 = &v14[-36 * (v72 >> 1)];
          *(_QWORD *)&v50.r = *(_QWORD *)v25;
          v50.b = *((float *)v25 + 2);
          v50.a = 1.0;
        }
        else
        {
          a_low = (__int128)*v71;
          v50 = *v71;
        }
        if ( v48 != v16 )
        {
          a_low = LODWORD(v50.a);
          v50.a = v50.a * 0.64999998;
        }
        v26 = *((_QWORD *)&a_low + 1);
        v27 = _mm_shuffle_ps(v64, v64, 229);
        v28.m128_f32[0] = fsqrt(
                            (float)((float)(z - v65.m128_f32[0]) * (float)(z - v65.m128_f32[0]))
                          + (float)((float)((float)(y - v27.m128_f32[0]) * (float)(y - v27.m128_f32[0]))
                                  + (float)((float)(x - v64.m128_f32[0]) * (float)(x - v64.m128_f32[0]))));
        v29 = (__m128)0x3F800000u;
        v30 = v69;
        v29.m128_f32[0] = 1.0 / v69.m128_f32[0];
        v30.m128_f32[0] = v69.m128_f32[0] * v28.m128_f32[0];
        v31 = _mm_cmplt_ss(v29, v28);
        z_low = _mm_or_ps(_mm_andnot_ps(v31, (__m128)0x3F800000u), _mm_and_ps(v30, v31));
        r_low = v63;
        r_low.m128_f32[0] = v63.m128_f32[0] * z_low.m128_f32[0];
        switch ( v18 )
        {
          case RBX::HandleType::HANDLE_RESIZE:
          case RBX::HandleType::HANDLE_VELOCITY:
            adorn = v51;
            if ( v48 == v16 )
              r_low.m128_f32[0] = r_low.m128_f32[0] + 0.079999998;
            v54.b = 0.0;
            *(_QWORD *)&v54.r = 0;
            LODWORD(v54.a) = r_low.m128_i32[0];
            size = (const G3D::Vector3 *)v51;
            (*(void (__fastcall **)(RBX::Adorn *, RBX::Color4 *, RBX::Color4 *))(*(_QWORD *)v51 + 200LL))(
              v51,
              &v54,
              &v50);
            normalIdTohighlight = v48;
            break;
          case RBX::HandleType::HANDLE_MOVE:
            v63 = r_low;
            v32 = RBX::normalIdToVector3(normalId);
            z_low = _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), (__m128)*(unsigned __int64 *)&v32->x);
            v33 = v63.m128_f32[0] * v32->z;
            r_low = 0;
            _mm_storel_ps((double *)&v54.r, (__m128)0LL);
            v54.b = 0.0;
            _mm_storel_ps((double *)&v54.a, z_low);
            *((float *)&v55 + 1) = v33;
            adorn = v51;
            size = (const G3D::Vector3 *)v51;
            (*(void (__fastcall **)(RBX::Adorn *, RBX::Color4 *, RBX::Color4 *))(*(_QWORD *)v51 + 256LL))(
              v51,
              &v54,
              &v50);
            normalIdTohighlight = v48;
            break;
          case RBX::HandleType::HANDLE_ROTATE:
            v69 = v27;
            v63 = r_low;
            v34 = RBX::normalIdToMask(normalId);
            adorn = v51;
            if ( (v34 & v52) == 0 )
            {
              v35 = v34;
              v36 = position->translation.y;
              v37 = v66->y - v36;
              v38 = (__m128)LODWORD(position->translation.z);
              v39 = fsqrt(
                      (float)((float)(v38.m128_f32[0] - v65.m128_f32[0]) * (float)(v38.m128_f32[0] - v65.m128_f32[0]))
                    + (float)((float)((float)(v36 - v69.m128_f32[0]) * (float)(v36 - v69.m128_f32[0]))
                            + (float)((float)(position->translation.x - v64.m128_f32[0])
                                    * (float)(position->translation.x - v64.m128_f32[0]))));
              v40 = _mm_sub_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(v66->x), (__m128)LODWORD(v66->z)),
                      _mm_unpacklo_ps((__m128)LODWORD(position->translation.x), v38));
              v41 = _mm_mul_ps(v40, v40);
              v42.m128_f32[0] = fsqrt(
                                  _mm_shuffle_ps(v41, v41, 229).m128_f32[0]
                                + (float)((float)(v37 * v37) + v41.m128_f32[0]));
              v43 = (__m128)0x3F800000u;
              v43.m128_f32[0] = 1.0 / *(float *)&dword_2AB7DEC;
              v44 = _mm_cmplt_ss(v43, v42);
              LODWORD(v45) = _mm_andnot_ps(v44, (__m128)0x3CCCCCCDu).m128_u32[0]
                           | COERCE_UNSIGNED_INT((float)(*(float *)&dword_2AB7DEC * v42.m128_f32[0]) * 0.025)
                           & v44.m128_i32[0];
              v54 = v50;
              if ( v48 != v16 )
                v54.a = 0.28;
              RBX::DrawAdorn::torus(v51, position, normalId, v39, v45, &v54);
              v52 |= v35;
            }
            z_low = v65;
            v54 = (RBX::Color4)0x3F800000u;
            v55 = 0x3F800000u;
            v56 = 1065353216;
            _mm_storel_ps((double *)&v57, v64);
            v58 = z_low.m128_i32[0];
            (*(void (__fastcall **)(RBX::Adorn *, RBX::Color4 *))(*(_QWORD *)adorn + 176LL))(adorn, &v54);
            if ( v48 == v16 )
            {
              r_low.m128_u64[1] = v63.m128_u64[1];
              v54.b = 0.0;
              *(_QWORD *)&v54.r = 0;
              v54.a = v63.m128_f32[0] + 0.079999998;
              v46 = *(_QWORD *)adorn;
              size = (const G3D::Vector3 *)adorn;
              v47 = &v50;
            }
            else
            {
              v54.b = 0.0;
              *(_QWORD *)&v54.r = 0;
              LODWORD(v54.a) = v63.m128_i32[0];
              r_low = (__m128)LODWORD(v50.r);
              z_low = (__m128)LODWORD(v50.g);
              v68[0] = v50.r + -0.02;
              v68[1] = v50.g + -0.02;
              v68[2] = v50.b + -0.02;
              v68[3] = 1.0;
              v46 = *(_QWORD *)adorn;
              size = (const G3D::Vector3 *)adorn;
              v47 = (RBX::Color4 *)v68;
            }
            (*(void (__fastcall **)(const G3D::Vector3 *, RBX::Color4 *, RBX::Color4 *))(v46 + 200))(size, &v54, v47);
            normalIdTohighlight = v48;
            break;
          default:
            z_low = v65;
            r_low.m128_u64[1] = v26;
            adorn = v51;
            break;
        }
      }
      ++v16;
      v14 += 12;
      ++v13;
    }
    while ( v16 != 3 );
    v15 = v59 + 1;
    normalIdTohighlight -= 3;
    v13 = v67 + 3;
    v14 = v70 + 36;
  }
  while ( v59 != 1 );
  *((_DWORD *)adorn + 7) = 0;
}


// Address: 0x1f727b0 | Name: _ZN3RBX9DrawAdorn5torusEPNS_5AdornERKN3G3D15CoordinateFrameENS_8NormalIdEffRKNS3_6Color4E
void __fastcall RBX::DrawAdorn::torus(
        RBX::Adorn *adorn,
        const RBX::CoordinateFrame *position,
        RBX::NormalId axis,
        float radius,
        float thicknessradius,
        const RBX::Color4 *color)
{
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  RBX::Vector3 v13; // [rsp+8h] [rbp-B0h] BYREF
  float v14; // [rsp+14h] [rbp-A4h]
  RBX::Vector3 v; // [rsp+18h] [rbp-A0h] BYREF
  float v16; // [rsp+28h] [rbp-90h]
  __int64 v17; // [rsp+2Ch] [rbp-8Ch] BYREF
  float v18; // [rsp+34h] [rbp-84h]
  __int64 v19; // [rsp+38h] [rbp-80h] BYREF
  float v20; // [rsp+40h] [rbp-78h]
  float v21; // [rsp+44h] [rbp-74h]
  int v22; // [rsp+48h] [rbp-70h]
  __int64 (__fastcall **v23)(RBX::CircleRadialNormal *__hidden, float); // [rsp+50h] [rbp-68h] BYREF
  __int64 v24; // [rsp+58h] [rbp-60h] BYREF
  float z; // [rsp+60h] [rbp-58h]
  __int64 v26; // [rsp+64h] [rbp-54h] BYREF
  float v27; // [rsp+6Ch] [rbp-4Ch]
  __int64 v28; // [rsp+70h] [rbp-48h] BYREF
  float v29; // [rsp+78h] [rbp-40h]
  float v30; // [rsp+7Ch] [rbp-3Ch]
  RBX::NormalId v31; // [rsp+80h] [rbp-38h]
  RBX::Vector3 v32; // 0:kr00_12.12
  RBX::Vector3 v33; // 0:kr14_12.12
  RBX::Vector3 v34; // 0:kr20_12.12
  RBX::Vector3 v35; // 0:kr34_12.12
  RBX::Vector3 v36; // 0:kr40_12.12
  RBX::Vector3 v37; // 0:kr54_12.12

  v14 = thicknessradius;
  v23 = off_29A4B10;
  v30 = radius;
  v31 = axis;
  v9 = (__m128)0x3F800000u;
  _mm_storel_ps((double *)&v.x, (__m128)0x3F800000u);
  v.z = 0.0;
  v32 = RBX::uvwToObject(&v, axis);
  v9.m128_i32[0] = LODWORD(v32.x);
  v9.m128_i32[1] = LODWORD(v32.y);
  _mm_storel_ps((double *)&v24, v9);
  z = v32.z;
  *(_QWORD *)&v.x = 0x3F80000000000000LL;
  v.z = 0.0;
  v33 = RBX::uvwToObject(&v, axis);
  v9.m128_i32[0] = LODWORD(v33.x);
  v9.m128_i32[1] = LODWORD(v33.y);
  _mm_storel_ps((double *)&v26, v9);
  v27 = v33.z;
  v10 = 0;
  _mm_storel_ps((double *)&v.x, (__m128)0LL);
  v.z = 1.0;
  v34 = RBX::uvwToObject(&v, axis);
  v10.m128_i32[0] = LODWORD(v34.x);
  v10.m128_i32[1] = LODWORD(v34.y);
  _mm_storel_ps((double *)&v28, v10);
  v29 = v34.z;
  *(_QWORD *)&v.x = off_29A4B10;
  v21 = v14;
  v22 = 2;
  v11 = (__m128)0x3F800000u;
  _mm_storel_ps((double *)&v13.x, (__m128)0x3F800000u);
  v13.z = 0.0;
  v35 = RBX::uvwToObject(&v13, RBX::NormalId::NORM_Z);
  v11.m128_i32[0] = LODWORD(v35.x);
  v11.m128_i32[1] = LODWORD(v35.y);
  _mm_storel_ps((double *)&v.z, v11);
  v16 = v35.z;
  *(_QWORD *)&v13.x = 0x3F80000000000000LL;
  v13.z = 0.0;
  v36 = RBX::uvwToObject(&v13, RBX::NormalId::NORM_Z);
  v11.m128_i32[0] = LODWORD(v36.x);
  v11.m128_i32[1] = LODWORD(v36.y);
  _mm_storel_ps((double *)&v17, v11);
  v18 = v36.z;
  v12 = 0;
  _mm_storel_ps((double *)&v13.x, (__m128)0LL);
  v13.z = 1.0;
  v37 = RBX::uvwToObject(&v13, RBX::NormalId::NORM_Z);
  v12.m128_i32[0] = LODWORD(v37.x);
  v12.m128_i32[1] = LODWORD(v37.y);
  _mm_storel_ps((double *)&v19, v12);
  v20 = v37.z;
  (*(void (__fastcall **)(RBX::Adorn *, const RBX::CoordinateFrame *))(*(_QWORD *)adorn + 176LL))(adorn, position);
  (*(void (__fastcall **)(RBX::Adorn *, __int64 (__fastcall ***)(RBX::CircleRadialNormal *__hidden, float), __int64, RBX::Vector3 *, __int64, const RBX::Color4 *, __int64, __int64, __int64))(*(_QWORD *)adorn + 288LL))(
    adorn,
    &v23,
    32,
    &v,
    8,
    color,
    1,
    1,
    1);
}


// Address: 0x1f72960 | Name: _ZN3RBX9DrawAdorn4starEPNS_5AdornERKN3G3D7Vector3EfRKNS3_6Color4ES9_S9_
void __fastcall RBX::DrawAdorn::star(
        RBX::Adorn *adorn,
        const RBX::Vector3 *center,
        __m128 size,
        const RBX::Color4 *colorX,
        const RBX::Color4 *colorY,
        const RBX::Color4 *colorZ)
{
  __m128 v8; // xmm6
  __m128 v9; // xmm5
  __m128 v10; // xmm1
  float z; // xmm3_4
  __m128 v12; // xmm0
  float v13; // xmm5_4
  __m128 v14; // xmm1
  float v15; // xmm3_4
  float v16; // xmm4_4
  __m128 v17; // xmm0
  __m128 v18; // xmm5
  float v19; // xmm2_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  __int64 v22; // [rsp+0h] [rbp-68h] BYREF
  float v23; // [rsp+8h] [rbp-60h]
  __int64 v24; // [rsp+10h] [rbp-58h] BYREF
  float v25; // [rsp+18h] [rbp-50h]
  __m128 v26; // [rsp+20h] [rbp-48h]
  __m128 v27; // [rsp+30h] [rbp-38h]

  size.m128_f32[0] = size.m128_f32[0] * 0.5;
  v27 = size;
  v8 = 0;
  v8.m128_f32[0] = 0.0 * size.m128_f32[0];
  v26 = v8;
  v9 = (__m128)*(unsigned __int64 *)&center->x;
  v10 = _mm_unpacklo_ps(size, v8);
  z = center->z;
  _mm_storel_ps((double *)&v24, _mm_sub_ps(v9, v10));
  v25 = z - (float)(0.0 * size.m128_f32[0]);
  _mm_storel_ps((double *)&v22, _mm_add_ps(v10, v9));
  v23 = z + (float)(0.0 * size.m128_f32[0]);
  (*(void (__fastcall **)(RBX::Adorn *, __int64 *, __int64 *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v24,
    &v22,
    colorX);
  v12 = (__m128)*(unsigned __int64 *)&center->x;
  v13 = v26.m128_f32[0];
  v14 = _mm_unpacklo_ps(v26, v27);
  v15 = center->z;
  v16 = v15 - v26.m128_f32[0];
  _mm_storel_ps((double *)&v24, _mm_sub_ps(v12, v14));
  v25 = v16;
  _mm_storel_ps((double *)&v22, _mm_add_ps(v14, v12));
  v23 = v15 + v13;
  (*(void (__fastcall **)(RBX::Adorn *, __int64 *, __int64 *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v24,
    &v22,
    colorY);
  v17 = (__m128)*(unsigned __int64 *)&center->x;
  v18 = _mm_shuffle_ps(v26, v26, 224);
  v19 = center->z;
  v20 = v27.m128_f32[0];
  v21 = v19 - v27.m128_f32[0];
  _mm_storel_ps((double *)&v24, _mm_sub_ps(v17, v18));
  v25 = v21;
  _mm_storel_ps((double *)&v22, _mm_add_ps(v18, v17));
  v23 = v20 + v19;
  (*(void (__fastcall **)(RBX::Adorn *, __int64 *, __int64 *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v24,
    &v22,
    colorZ);
}


// Address: 0x1f72aa0 | Name: _ZN3RBX9DrawAdorn10outlineBoxEPNS_5AdornERKN3G3D5AABoxERKNS3_6Color4E
void __fastcall RBX::DrawAdorn::outlineBox(RBX::Adorn *adorn, const RBX::AABox *box, const RBX::Color4 *color)
{
  float x; // edx
  float y; // r12d
  float z; // r15d
  float v8; // r13d
  float v9; // ebp
  __int64 v10; // rax
  float v11; // eax
  float v12; // r13d
  const RBX::Color4 *v13; // r13
  float v14; // r12d
  float v15; // ebp
  float v16; // eax
  float v17; // r12d
  const RBX::Color4 *v18; // rbp
  unsigned int v19; // ecx
  unsigned int v20; // r15d
  const RBX::Color4 *v21; // r14
  const RBX::Color4 *v22; // r12
  float v23; // [rsp+8h] [rbp-70h] BYREF
  unsigned __int64 v24; // [rsp+Ch] [rbp-6Ch]
  float v25; // [rsp+18h] [rbp-60h] BYREF
  float v26; // [rsp+1Ch] [rbp-5Ch]
  float v27; // [rsp+20h] [rbp-58h]
  float v28; // [rsp+28h] [rbp-50h]
  float v29; // [rsp+2Ch] [rbp-4Ch]
  float v30; // [rsp+30h] [rbp-48h]
  float v31; // [rsp+34h] [rbp-44h]
  float v32; // [rsp+38h] [rbp-40h]
  float v33; // [rsp+3Ch] [rbp-3Ch]
  const RBX::Color4 *v34; // [rsp+40h] [rbp-38h]

  x = box->lo.x;
  y = box->lo.y;
  z = box->lo.z;
  v28 = box->hi.x;
  v8 = box->hi.y;
  v30 = box->hi.z;
  v25 = x;
  v9 = x;
  v26 = y;
  v27 = z;
  v23 = v28;
  v24 = __PAIR64__(LODWORD(z), LODWORD(y));
  v10 = *(_QWORD *)adorn;
  v34 = color;
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(v10 + 152))(adorn, &v25, &v23, color);
  v25 = v9;
  v11 = v8;
  v31 = v8;
  v26 = v8;
  v27 = z;
  v12 = v28;
  v23 = v28;
  v24 = __PAIR64__(LODWORD(z), LODWORD(v11));
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    color);
  v25 = v9;
  v32 = y;
  v26 = y;
  v27 = v30;
  v23 = v12;
  *(float *)&color = v12;
  v24 = __PAIR64__(LODWORD(v30), LODWORD(y));
  v13 = v34;
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v34);
  v25 = v9;
  v14 = v9;
  v15 = v31;
  v26 = v31;
  v27 = v30;
  v23 = *(float *)&color;
  v24 = __PAIR64__(LODWORD(v30), LODWORD(v31));
  *(float *)&color = v31;
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v13);
  v16 = v14;
  v29 = v14;
  v25 = v14;
  v17 = v32;
  v26 = v32;
  v27 = z;
  v23 = v16;
  v24 = __PAIR64__(LODWORD(z), LODWORD(v15));
  v18 = v13;
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v13);
  v25 = v28;
  v26 = v17;
  v33 = z;
  v27 = z;
  v23 = v28;
  v24 = __PAIR64__(LODWORD(z), (unsigned int)color);
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v13);
  v25 = v29;
  v26 = v17;
  v27 = v30;
  v23 = v29;
  v24 = __PAIR64__(LODWORD(v30), (unsigned int)color);
  *(float *)&v13 = v30;
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v18);
  v25 = v28;
  v26 = v17;
  v19 = (unsigned int)v13;
  v27 = *(float *)&v13;
  v23 = v28;
  *(float *)&v13 = v28;
  v24 = __PAIR64__(v19, (unsigned int)color);
  v20 = v19;
  v21 = v18;
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v18);
  v25 = v29;
  v26 = v17;
  *(float *)&v18 = v33;
  v27 = v33;
  v23 = v29;
  v24 = __PAIR64__(v20, LODWORD(v17));
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v21);
  v25 = *(float *)&v13;
  v26 = v17;
  v27 = *(float *)&v18;
  v23 = *(float *)&v13;
  v24 = __PAIR64__(v20, LODWORD(v17));
  v22 = v21;
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v21);
  v25 = v29;
  v26 = v31;
  v27 = *(float *)&v18;
  LODWORD(v21) = (_DWORD)v18;
  v23 = v29;
  v24 = __PAIR64__(v20, LODWORD(v31));
  *(float *)&v18 = v31;
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v22);
  v25 = *(float *)&v13;
  v26 = *(float *)&v18;
  v27 = *(float *)&v21;
  v23 = *(float *)&v13;
  v24 = __PAIR64__(v20, (unsigned int)v18);
  (*(void (__fastcall **)(RBX::Adorn *, float *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    &v25,
    &v23,
    v22);
}


// Address: 0x1f72dd0 | Name: _ZN3RBX9DrawAdorn12selectionBoxEPNS_5AdornERKN3G3D5AABoxERKNS3_6Color4E
void __fastcall RBX::DrawAdorn::selectionBox(RBX::Adorn *adorn, const RBX::AABox *box, const RBX::Color4 *color)
{
  float x; // xmm2_4
  float y; // xmm5_4
  float z; // xmm3_4
  float v8; // xmm7_4
  float v9; // xmm8_4
  float v10[4]; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v11[12]; // [rsp+18h] [rbp-50h] BYREF
  float v12; // [rsp+28h] [rbp-40h]
  _BYTE v13[12]; // [rsp+2Ch] [rbp-3Ch]
  unsigned __int64 v14; // [rsp+38h] [rbp-30h]
  float v15; // [rsp+40h] [rbp-28h]
  float v16; // [rsp+44h] [rbp-24h]
  float v17; // [rsp+48h] [rbp-20h]
  float v18; // [rsp+4Ch] [rbp-1Ch]
  float v19; // [rsp+50h] [rbp-18h]
  float v20; // [rsp+54h] [rbp-14h]

  x = box->lo.x;
  y = box->lo.y;
  z = box->lo.z;
  *(float *)v13 = box->hi.x;
  v8 = box->hi.y;
  v9 = box->hi.z;
  v20 = (float)((float)(*(float *)v13 - x) * 0.25) + x;
  v14 = __PAIR64__(LODWORD(y), LODWORD(x));
  v15 = (float)((float)(x - *(float *)v13) * 0.25) + *(float *)v13;
  *(_QWORD *)&v13[4] = __PAIR64__(LODWORD(z), LODWORD(v8));
  v16 = (float)((float)(v8 - y) * 0.25) + y;
  v17 = (float)((float)(y - v8) * 0.25) + v8;
  v12 = v9;
  v18 = (float)((float)(v9 - z) * 0.25) + z;
  v19 = (float)((float)(z - v9) * 0.25) + v9;
  *(float *)v11 = x;
  *(float *)&v11[4] = y;
  *(float *)&v11[8] = z;
  v10[0] = v20;
  v10[1] = y;
  v10[2] = z;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = v14;
  *(_QWORD *)&v11[4] = *(_QWORD *)&v13[4];
  v10[0] = v20;
  *(_QWORD *)&v10[1] = *(_QWORD *)&v13[4];
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_QWORD *)v11 = v14;
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(HIDWORD(v14), LODWORD(v20));
  v10[2] = v12;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = v14;
  *(_DWORD *)&v11[4] = *(_DWORD *)&v13[4];
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(*(unsigned int *)&v13[4], LODWORD(v20));
  v10[2] = v12;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = HIDWORD(v14);
  *(_DWORD *)&v11[8] = *(_DWORD *)&v13[8];
  *(_QWORD *)v10 = __PAIR64__(HIDWORD(v14), LODWORD(v15));
  v10[2] = *(float *)&v13[8];
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_QWORD *)&v11[4] = *(_QWORD *)&v13[4];
  v10[0] = v15;
  *(_QWORD *)&v10[1] = *(_QWORD *)&v13[4];
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = HIDWORD(v14);
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(HIDWORD(v14), LODWORD(v15));
  v10[2] = v12;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = *(_DWORD *)&v13[4];
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(*(unsigned int *)&v13[4], LODWORD(v15));
  v10[2] = v12;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_QWORD *)v11 = v14;
  *(_DWORD *)&v11[8] = *(_DWORD *)&v13[8];
  *(_QWORD *)v10 = __PAIR64__(LODWORD(v16), v14);
  v10[2] = *(float *)&v13[8];
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = HIDWORD(v14);
  *(_DWORD *)&v11[8] = *(_DWORD *)&v13[8];
  *(_QWORD *)v10 = __PAIR64__(LODWORD(v16), *(unsigned int *)v13);
  v10[2] = *(float *)&v13[8];
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_QWORD *)v11 = v14;
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(LODWORD(v16), v14);
  v10[2] = v12;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = HIDWORD(v14);
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(LODWORD(v16), *(unsigned int *)v13);
  v10[2] = v12;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = v14;
  *(_QWORD *)&v11[4] = *(_QWORD *)&v13[4];
  *(_QWORD *)v10 = __PAIR64__(LODWORD(v17), v14);
  v10[2] = *(float *)&v13[8];
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_QWORD *)&v11[4] = *(_QWORD *)&v13[4];
  *(_QWORD *)v10 = __PAIR64__(LODWORD(v17), *(unsigned int *)v13);
  v10[2] = *(float *)&v13[8];
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = v14;
  *(_DWORD *)&v11[4] = *(_DWORD *)&v13[4];
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(LODWORD(v17), v14);
  v10[2] = v12;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = *(_DWORD *)&v13[4];
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(LODWORD(v17), *(unsigned int *)v13);
  v10[2] = v12;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_QWORD *)v11 = v14;
  *(_DWORD *)&v11[8] = *(_DWORD *)&v13[8];
  *(_QWORD *)v10 = v14;
  v10[2] = v18;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = HIDWORD(v14);
  *(_DWORD *)&v11[8] = *(_DWORD *)&v13[8];
  *(_QWORD *)v10 = __PAIR64__(HIDWORD(v14), *(unsigned int *)v13);
  v10[2] = v18;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = v14;
  *(_QWORD *)&v11[4] = *(_QWORD *)&v13[4];
  *(_QWORD *)v10 = __PAIR64__(*(unsigned int *)&v13[4], v14);
  v10[2] = v18;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_QWORD *)v11 = *(_QWORD *)v13;
  *(_DWORD *)&v11[8] = *(_DWORD *)&v13[8];
  *(_QWORD *)v10 = *(_QWORD *)v13;
  v10[2] = v18;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_QWORD *)v11 = v14;
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = v14;
  v10[2] = v19;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = HIDWORD(v14);
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(HIDWORD(v14), *(unsigned int *)v13);
  v10[2] = v19;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = v14;
  *(_DWORD *)&v11[4] = *(_DWORD *)&v13[4];
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = __PAIR64__(*(unsigned int *)&v13[4], v14);
  v10[2] = v19;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
  *(_DWORD *)v11 = *(_DWORD *)v13;
  *(_DWORD *)&v11[4] = *(_DWORD *)&v13[4];
  *(float *)&v11[8] = v12;
  *(_QWORD *)v10 = *(_QWORD *)v13;
  v10[2] = v19;
  (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, float *, const RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
    adorn,
    v11,
    v10,
    color);
}


// Address: 0x1f736a0 | Name: _ZN3RBX18CircleRadialNormal4evalEf
__m128 __fastcall RBX::CircleRadialNormal::eval(RBX::CircleRadialNormal *this, float a2, float t, __m128 a4)
{
  double r; // xmm0_8
  __m128 v5; // xmm1
  double v7; // [rsp+0h] [rbp-18h] BYREF
  double sinx[2]; // [rsp+8h] [rbp-10h] BYREF

  sincos((float)(a2 + a2) * 3.1415926535898, sinx, &v7);
  r = this->r;
  a4.m128_f32[0] = v7 * r;
  v5 = 0;
  v5.m128_f32[0] = r * sinx[0];
  return _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), (__m128)*(unsigned __int64 *)&this->y.x),
           _mm_mul_ps(_mm_shuffle_ps(a4, a4, 224), (__m128)*(unsigned __int64 *)&this->x.x));
}


// Address: 0x1f73720 | Name: _ZN3RBX18CircleRadialNormal11evalTangentEf
__m128 __fastcall RBX::CircleRadialNormal::evalTangent(RBX::CircleRadialNormal *this, float a2, __m128 t)
{
  __m128 v3; // xmm2
  double v5; // [rsp+0h] [rbp-18h] BYREF
  unsigned __int64 sinx; // [rsp+8h] [rbp-10h] BYREF

  sincos((float)(a2 + a2) * 3.1415926535898, (double *)&sinx, &v5);
  v3 = (__m128)sinx;
  t.m128_f32[0] = v5;
  v3.m128_f32[0] = *(double *)&sinx;
  return _mm_sub_ps(
           _mm_mul_ps(_mm_shuffle_ps(t, t, 224), (__m128)*(unsigned __int64 *)&this->y.x),
           _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), (__m128)*(unsigned __int64 *)&this->x.x));
}


// Address: 0x1f73790 | Name: _ZN3RBX18CircleRadialNormal10evalNormalEf
__m128 __fastcall RBX::CircleRadialNormal::evalNormal(RBX::CircleRadialNormal *this, float a2, float t, __m128 a4)
{
  __m128 v4; // xmm1
  double v6; // [rsp+0h] [rbp-18h] BYREF
  double sinx[2]; // [rsp+8h] [rbp-10h] BYREF

  sincos((float)(a2 + a2) * 3.1415926535898, sinx, &v6);
  a4.m128_f32[0] = v6;
  v4 = 0;
  v4.m128_f32[0] = sinx[0];
  return _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), (__m128)*(unsigned __int64 *)&this->y.x),
           _mm_mul_ps(_mm_shuffle_ps(a4, a4, 224), (__m128)*(unsigned __int64 *)&this->x.x));
}


// Address: 0x1f73820 | Name: _ZN3RBX18CircleRadialNormal10hashStringEv
RBX::CircleRadialNormal *__fastcall RBX::CircleRadialNormal::hashString(RBX::CircleRadialNormal *this, __int64 a2)
{
  std::ostream *v2; // rax
  std::ostream *v3; // rax
  std::ostream *v4; // rax
  std::ostream *v5; // rax
  __int64 (__fastcall **v7)(); // [rsp+0h] [rbp-138h] BYREF
  _QWORD v8[8]; // [rsp+8h] [rbp-130h] BYREF
  __int128 v9; // [rsp+48h] [rbp-F0h]
  void *ptr[2]; // [rsp+58h] [rbp-E0h]
  int v11; // [rsp+68h] [rbp-D0h]
  _QWORD v12[18]; // [rsp+70h] [rbp-C8h] BYREF
  int v13; // [rsp+100h] [rbp-38h]

  v12[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v12, v8);
  v12[17] = 0;
  v13 = -1;
  v7 = &off_2876AC8;
  v12[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v8);
  v8[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  v11 = 16;
  v2 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v7, "CircleRN(", 9u);
  v3 = (std::ostream *)std::ostream::operator<<(v2, *(float *)(a2 + 44));
  v4 = std::__put_character_sequence<char,std::char_traits<char>>(v3, ",", 1u);
  v5 = (std::ostream *)std::ostream::operator<<(v4, *(unsigned int *)(a2 + 48));
  std::__put_character_sequence<char,std::char_traits<char>>(v5, ")", 1u);
  std::stringbuf::str((__int64)this, (__int64)v8);
  v7 = &off_2876AC8;
  v12[0] = off_2876AF0;
  v8[0] = &off_28753A8;
  if ( (v9 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v7, data);
  std::ios::~ios();
  return this;
}


// Address: 0x1f739c0 | Name: _GLOBAL__sub_I_DrawAdorn.cpp
void __cdecl GLOBAL__sub_I_DrawAdorn_cpp()
{
  __int64 v0; // rax
  __int64 v1; // [rsp+0h] [rbp-8h] BYREF

  v1 = v0;
  qword_2AB7DD0 = (__int64)boost::system::generic_category();
  qword_2AB7DD8 = (__int64)boost::system::generic_category();
  qword_2AB7DE0 = (__int64)boost::system::system_category();
  dword_2AB7DE8 = 1026734274;
  dword_2AB7DEC = 1026734274;
  dword_2AB7DF0 = 1024391733;
  dword_2AB7DF4 = 1031419357;
  *(G3D::Color3 *)byte_2AB7E00 = *G3D::Color3::red();
  *(G3D::Color3 *)byte_2AB7E0C = *G3D::Color3::green();
  *(G3D::Color3 *)byte_2AB7E18 = *G3D::Color3::blue();
  LOWORD(v1) = -2571;
  BYTE2(v1) = -36;
  G3D::Color3::Color3(&stru_2AB7E24, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = 0;
  BYTE2(v1) = -117;
  G3D::Color3::Color3(&stru_2AB7E30, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -8016;
  BYTE2(v1) = -26;
  G3D::Color3::Color3(&stru_2AB7E3C, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -12665;
  BYTE2(v1) = -21;
  G3D::Color3::Color3(&stru_2AB7E48, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -32018;
  BYTE2(v1) = -18;
  G3D::Color3::Color3(&stru_2AB7E54, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -32656;
  BYTE2(v1) = -112;
  G3D::Color3::Color3(&stru_2AB7E60, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -256;
  BYTE2(v1) = -1;
  G3D::Color3::Color3(&stru_2AB7E6C, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -19246;
  BYTE2(v1) = -116;
  G3D::Color3::Color3(&stru_2AB7E78, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -8459;
  BYTE2(v1) = -77;
  G3D::Color3::Color3(&stru_2AB7E84, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -27292;
  BYTE2(v1) = -19;
  G3D::Color3::Color3(&stru_2AB7E90, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -13006;
  BYTE2(v1) = 50;
  G3D::Color3::Color3(&stru_2AB7E9C, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = 255;
  BYTE2(v1) = -1;
  G3D::Color3::Color3(&stru_2AB7EA8, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -16129;
  BYTE2(v1) = -53;
  G3D::Color3::Color3(&stru_2AB7EB4, (const G3D::Color3uint8 *)&v1);
  LOWORD(v1) = -16192;
  BYTE2(v1) = -64;
  G3D::Color3::Color3(&stru_2AB7EC0, (const G3D::Color3uint8 *)&v1);
}


