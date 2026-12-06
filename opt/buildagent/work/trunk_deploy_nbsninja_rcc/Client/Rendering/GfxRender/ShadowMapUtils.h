// Address: 0x1ffbd20 | Name: _ZN3RBX8Graphics7Shadows29estimateProjectedSphereRadiusERKN3G3D7Matrix4Ef
float __fastcall RBX::Graphics::Shadows::estimateProjectedSphereRadius(
        const RBX::Matrix4 *projection,
        __m128 a2,
        float radius)
{
  __m128 v3; // xmm2
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  G3D::Vector4 v6; // kr20_16
  G3D::Vector4 v7; // xmm0
  G3D::Vector4 v8; // kr30_16
  G3D::Vector4 v9; // xmm0
  __m128 v10; // xmm0
  G3D::Vector4 vector; // [rsp+8h] [rbp-60h] BYREF
  float v13; // [rsp+1Ch] [rbp-4Ch]
  G3D::Vector4 v14; // [rsp+20h] [rbp-48h] BYREF
  __m128 v15; // [rsp+30h] [rbp-38h]
  __m128 w_low; // [rsp+40h] [rbp-28h]
  __m128 v17; // [rsp+50h] [rbp-18h]

  v3 = (__m128)LODWORD(projection->elt[2][2]);
  v4 = (__m128)LODWORD(projection->elt[2][3]);
  if ( fabs(projection->elt[3][3] + -1.0) >= 0.0000099999997 )
  {
    v4.m128_f32[0] = v4.m128_f32[0] / v3.m128_f32[0];
    v5 = v4;
  }
  else
  {
    v5 = _mm_xor_ps(v3, *(__m128 *)&stru_3E4970.x);
    v5.m128_f32[0] = v5.m128_f32[0] / v4.m128_f32[0];
  }
  v15 = _mm_xor_ps(v5, *(__m128 *)&stru_3E4970.x);
  LODWORD(vector.x) = a2.m128_i32[0];
  vector.y = 0.0;
  LODWORD(vector.z) = v15.m128_i32[0];
  vector.w = 1.0;
  v13 = a2.m128_f32[0];
  v6 = G3D::Matrix4::operator*(projection, &vector);
  v4.m128_u64[0] = *(_QWORD *)&v6.z;
  a2.m128_u64[0] = *(_QWORD *)&v6.x;
  v7 = (G3D::Vector4)_mm_movelh_ps(a2, v4);
  v14 = v7;
  *(_QWORD *)&v7.x = (unsigned __int64)G3D::Vector4::xyz(&v14);
  v17 = (__m128)v7;
  w_low = (__m128)LODWORD(v14.w);
  vector.x = 0.0;
  vector.y = v13;
  *(_QWORD *)&v7.z = v15.m128_u64[1];
  LODWORD(vector.z) = v15.m128_i32[0];
  vector.w = 1.0;
  v8 = G3D::Matrix4::operator*(projection, &vector);
  v4.m128_u64[0] = *(_QWORD *)&v8.z;
  *(_QWORD *)&v7.x = *(_QWORD *)&v8.x;
  v9 = (G3D::Vector4)_mm_movelh_ps((__m128)v7, v4);
  v14 = v9;
  *(_QWORD *)&v9.x = (unsigned __int64)G3D::Vector4::xyz(&v14);
  v10 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)v9, v17, 1), v17, 226),
          _mm_div_ps(*(__m128 *)&stru_3E5440.x, _mm_unpacklo_ps(w_low, (__m128)LODWORD(v14.w))));
  return fmaxf(_mm_shuffle_ps(v10, v10, 229).m128_f32[0], v10.m128_f32[0]);
}


// Address: 0x20087f0 | Name: _ZN3RBX8Graphics7Shadows34extrudeExtentsAlongCameraDirectionERKN3G3D7Matrix4ES5_RKNS_7ExtentsEfPS6_PS3_
void __fastcall RBX::Graphics::Shadows::extrudeExtentsAlongCameraDirection(
        const RBX::Matrix4 *view,
        const RBX::Matrix4 *invView,
        const RBX::Extents *aabb,
        float extrudeLen,
        RBX::Extents *pResultExtents,
        RBX::Matrix4 *pResultMatrix)
{
  __m128 x_low; // xmm3
  __m128 v9; // xmm6
  __int128 y_low; // xmm1
  __m128 v11; // xmm5
  __m128 z_low; // xmm4
  __m128 v13; // xmm7
  float v14; // xmm0_4
  unsigned int *v15; // rax
  unsigned int *v16; // rax
  const G3D::Vector4 *v17; // rax
  __m128 v18; // xmm3
  float v19; // xmm2_4
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v24; // [rsp+10h] [rbp-128h]
  __m128 v25; // [rsp+10h] [rbp-128h]
  __m128 v26; // [rsp+20h] [rbp-118h]
  __m128 v27; // [rsp+30h] [rbp-108h]
  __m128 v28; // [rsp+50h] [rbp-E8h]
  __m128 v29; // [rsp+60h] [rbp-D8h]
  __m128 v30; // [rsp+70h] [rbp-C8h]
  __m128 v31; // [rsp+90h] [rbp-A8h]
  __m128 v32; // [rsp+A0h] [rbp-98h]
  __m128 v33; // [rsp+B0h] [rbp-88h]
  __m128 v34; // [rsp+C0h] [rbp-78h]
  __m128 v35; // [rsp+D0h] [rbp-68h]
  float v36; // [rsp+E0h] [rbp-58h]
  float v37; // [rsp+F0h] [rbp-48h]

  x_low = (__m128)LODWORD(aabb->low.x);
  v9 = (__m128)LODWORD(aabb->high.x);
  y_low = LODWORD(aabb->low.y);
  v11 = (__m128)LODWORD(aabb->high.y);
  z_low = (__m128)LODWORD(aabb->high.z);
  v13 = (__m128)LODWORD(aabb->low.z);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + aabb->high.x) * 0.5;
  v26 = x_low;
  *(float *)&y_low = (float)(*(float *)&y_low + aabb->high.y) * 0.5;
  v27 = (__m128)y_low;
  v13.m128_f32[0] = (float)(v13.m128_f32[0] + z_low.m128_f32[0]) * 0.5;
  v9.m128_f32[0] = (float)(v9.m128_f32[0] - aabb->low.x) * 0.5;
  v11.m128_f32[0] = (float)(v11.m128_f32[0] - aabb->low.y) * 0.5;
  v31 = v11;
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] - aabb->low.z) * 0.5;
  v32 = z_low;
  v33 = _mm_unpacklo_ps((__m128)LODWORD(view->elt[0][0]), (__m128)LODWORD(view->elt[1][0]));
  v34 = _mm_unpacklo_ps((__m128)LODWORD(view->elt[0][1]), (__m128)LODWORD(view->elt[1][1]));
  v35 = _mm_unpacklo_ps((__m128)LODWORD(view->elt[0][2]), (__m128)LODWORD(view->elt[1][2]));
  v37 = view->elt[2][0] * v9.m128_f32[0];
  v36 = view->elt[2][1] * v11.m128_f32[0];
  v14 = view->elt[2][2] * z_low.m128_f32[0];
  v15 = (unsigned int *)G3D::Matrix4::row(view, 0);
  v28 = (__m128)*v15;
  v29 = (__m128)v15[1];
  v30 = (__m128)v15[2];
  v24 = (__m128)v15[3];
  v16 = (unsigned int *)G3D::Matrix4::row(view, 1);
  v25 = _mm_add_ps(
          _mm_unpacklo_ps(v24, (__m128)v16[3]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), _mm_unpacklo_ps(v30, (__m128)v16[2])),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), _mm_unpacklo_ps(v29, (__m128)v16[1])),
              _mm_mul_ps(_mm_unpacklo_ps(v28, (__m128)*v16), _mm_shuffle_ps(v26, v26, 224)))));
  v17 = G3D::Matrix4::row(view, 2);
  v18 = _mm_add_ps(
          _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v35), (__m128)xmmword_3E5B40),
          _mm_add_ps(
            _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v34), (__m128)xmmword_3E5B40),
            _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v33), (__m128)xmmword_3E5B40)));
  *(float *)&y_low = (float)((float)((float)((float)(v13.m128_f32[0] * v17->z)
                                           + (float)((float)(*(float *)&y_low * v17->y)
                                                   + (float)(v26.m128_f32[0] * v17->x)))
                                   + v17->w)
                           - (float)(extrudeLen * 0.5))
                   - (float)((float)(fabs(v14)
                                   + (float)(COERCE_FLOAT(LODWORD(v36) & 0x7FFFFFFF)
                                           + COERCE_FLOAT(LODWORD(v37) & 0x7FFFFFFF)))
                           + (float)(extrudeLen * 0.5));
  v19 = (float)((float)((float)((float)(v13.m128_f32[0] * v17->z)
                              + (float)((float)(v27.m128_f32[0] * v17->y) + (float)(v26.m128_f32[0] * v17->x)))
                      + v17->w)
              - (float)(extrudeLen * 0.5))
      + (float)((float)(fabs(v14)
                      + (float)(COERCE_FLOAT(LODWORD(v36) & 0x7FFFFFFF) + COERCE_FLOAT(LODWORD(v37) & 0x7FFFFFFF)))
              + (float)(extrudeLen * 0.5));
  _mm_storel_ps((double *)&pResultExtents->low.x, _mm_sub_ps(v25, v18));
  LODWORD(pResultExtents->low.z) = y_low;
  _mm_storel_ps((double *)&pResultExtents->high.x, _mm_add_ps(v18, v25));
  pResultExtents->high.z = v19;
  v20 = *(_OWORD *)&invView->elt[1][0];
  v21 = *(_OWORD *)&invView->elt[2][0];
  v22 = *(_OWORD *)&invView->elt[3][0];
  *(_OWORD *)&pResultMatrix->elt[0][0] = *(_OWORD *)&invView->elt[0][0];
  *(_OWORD *)&pResultMatrix->elt[1][0] = v20;
  *(_OWORD *)&pResultMatrix->elt[2][0] = v21;
  *(_OWORD *)&pResultMatrix->elt[3][0] = v22;
}


