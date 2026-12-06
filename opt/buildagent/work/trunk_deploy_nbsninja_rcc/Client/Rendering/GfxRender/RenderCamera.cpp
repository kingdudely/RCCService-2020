// Address: 0x1feecd0 | Name: _ZN3RBX8Graphics12RenderCamera12FrustumPlaneC2ERKN3G3D7Vector4E
void __fastcall RBX::Graphics::RenderCamera::FrustumPlane::FrustumPlane(
        RBX::Graphics::RenderCamera::FrustumPlane *this,
        const RBX::Vector4 *plane)
{
  float v2; // xmm1_4
  float v3; // xmm3_4

  this->plane = *plane;
  v2 = fabs(plane->y);
  v3 = fabs(plane->z);
  this->planeAbs.x = fabs(plane->x);
  this->planeAbs.y = v2;
  this->planeAbs.z = v3;
}


// Address: 0x1feed10 | Name: _ZN3RBX8Graphics12RenderCameraC2Ev
void __fastcall RBX::Graphics::RenderCamera::RenderCamera(RBX::Graphics::RenderCamera *this)
{
  *(_OWORD *)&this->position.x = 0;
  *(_QWORD *)&this->direction.y = 0;
  G3D::Matrix4::Matrix4(&this->view);
  G3D::Matrix4::Matrix4(&this->projection);
  G3D::Matrix4::Matrix4(&this->viewProjection);
  memset(&this->frustumPlanes, 0, 0x128u);
}


// Address: 0x1feed60 | Name: _ZN3RBX8Graphics12RenderCamera13setViewCFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::Graphics::RenderCamera::setViewCFrame(
        RBX::Graphics::RenderCamera *this,
        const RBX::CoordinateFrame *cframe)
{
  __m128 v2; // xmm0
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v6; // xmm4
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  G3D::Matrix4 v10; // [rsp+0h] [rbp-88h] BYREF
  G3D::CoordinateFrame v11; // [rsp+40h] [rbp-48h] BYREF
  G3D::Vector3 v12; // 0:kr00_12.12

  this->position = cframe->translation;
  v12 = G3D::Matrix3::column(&cframe->rotation, 2);
  v2.m128_i32[0] = LODWORD(v12.x);
  v2.m128_i32[1] = LODWORD(v12.y);
  _mm_storel_ps((double *)&this->direction.x, _mm_xor_ps(v2, *(__m128 *)&stru_3E4970.x));
  this->direction.z = -v12.z;
  *(_OWORD *)&v11.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v11.rotation.elt[1][1] = 0x3F800000u;
  v11.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v11.translation.x, (__m128)0LL);
  v11.translation.z = 0.0;
  G3D::Matrix3::transpose((G3D::Matrix3 *)&v10, &cframe->rotation);
  v11.rotation = *(G3D::Matrix3 *)&v10.elt[0][0];
  G3D::Matrix3::operator-((G3D::Matrix3 *)&v10, &v11.rotation);
  x_low = (__m128)LODWORD(cframe->translation.x);
  y_low = (__m128)LODWORD(cframe->translation.y);
  z_low = (__m128)LODWORD(cframe->translation.z);
  v6 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(z_low, z_low, 224),
           _mm_unpacklo_ps((__m128)LODWORD(v10.elt[0][2]), (__m128)LODWORD(v10.elt[1][1]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(y_low, y_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v10.elt[0][1]), (__m128)LODWORD(v10.elt[1][0]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v10.elt[0][0]), (__m128)LODWORD(v10.elt[0][3])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v10.elt[2][0])
                    + (float)((float)(y_low.m128_f32[0] * v10.elt[1][3]) + (float)(x_low.m128_f32[0] * v10.elt[1][2]));
  _mm_storel_ps((double *)&v11.translation.x, v6);
  LODWORD(v11.translation.z) = z_low.m128_i32[0];
  G3D::CoordinateFrame::toMatrix4(&v10, &v11);
  v7 = *(_OWORD *)&v10.elt[0][0];
  v8 = *(_OWORD *)&v10.elt[1][0];
  v9 = *(_OWORD *)&v10.elt[2][0];
  *(_OWORD *)&this->view.elt[3][0] = *(_OWORD *)&v10.elt[3][0];
  *(_OWORD *)&this->view.elt[2][0] = v9;
  *(_OWORD *)&this->view.elt[1][0] = v8;
  *(_OWORD *)&this->view.elt[0][0] = v7;
  RBX::Graphics::RenderCamera::updateViewProjection(this);
}


// Address: 0x1feeed0 | Name: _ZN3RBX8Graphics12RenderCamera20updateViewProjectionEv
void __fastcall RBX::Graphics::RenderCamera::updateViewProjection(RBX::Graphics::RenderCamera *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __int128 v3; // xmm2
  const G3D::Vector4 *v4; // rbx
  __m128 v5; // xmm0
  G3D::Vector4 v6; // kr80_16
  const G3D::Vector4 *v7; // rbx
  const G3D::Vector4 *v8; // rax
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  G3D::Vector4 v12; // kr90_16
  const G3D::Vector4 *v13; // rbp
  __int64 v14; // rbx
  const G3D::Vector4 *v15; // rax
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  G3D::Vector4 v19; // krA0_16
  const G3D::Vector4 *v20; // rbp
  const G3D::Vector4 *v21; // rax
  __m128 v22; // xmm1
  __m128 v23; // xmm0
  __m128 v24; // xmm0
  G3D::Vector4 v25; // krB0_16
  const G3D::Vector4 *v26; // rbp
  const G3D::Vector4 *v27; // rax
  __m128 v28; // xmm0
  __m128 v29; // xmm1
  __m128 v30; // xmm0
  G3D::Vector4 v31; // krC0_16
  const G3D::Vector4 *v32; // rbp
  const G3D::Vector4 *v33; // rax
  __m128 v34; // xmm0
  __int128 v35; // xmm0
  __m128 v36; // xmm1
  G3D::Vector4 v37; // krD0_16
  __m128 v38; // xmm0
  float *p_w; // r12
  __m128 v40; // xmm0
  G3D::Vector4 v41; // krE0_16
  G3D::Vector4 v42; // xmm0
  float v43; // xmm2_4
  G3D::Vector4 v44; // [rsp+0h] [rbp-B8h] BYREF
  G3D::Matrix4 v45; // [rsp+10h] [rbp-A8h] BYREF
  G3D::Vector4 v46; // [rsp+50h] [rbp-68h] BYREF
  RBX::Extents v47; // [rsp+60h] [rbp-58h] BYREF
  G3D::Vector3 v48; // 0:kr00_12.12
  G3D::Vector3 v49; // 0:kr14_12.12
  G3D::Vector3 v50; // 0:kr20_12.12
  G3D::Vector3 v51; // 0:kr34_12.12
  G3D::Vector3 v52; // 0:kr40_12.12
  G3D::Vector3 v53; // 0:kr54_12.12
  RBX::Vector3 Corner; // 0:kr60_12.12
  G3D::Vector3 v55; // 0:kr74_12.12

  G3D::Matrix4::operator*(&v45, &this->projection, &this->view);
  v1 = *(__m128 *)&v45.elt[0][0];
  v2 = *(__m128 *)&v45.elt[1][0];
  v3 = *(_OWORD *)&v45.elt[2][0];
  *(_OWORD *)&this->viewProjection.elt[3][0] = *(_OWORD *)&v45.elt[3][0];
  *(_OWORD *)&this->viewProjection.elt[2][0] = v3;
  *(__m128 *)&this->viewProjection.elt[1][0] = v2;
  *(__m128 *)&this->viewProjection.elt[0][0] = v1;
  v4 = G3D::Matrix4::row(&this->viewProjection, 2);
  v48 = G3D::Vector4::xyz(v4);
  v1.m128_i32[0] = LODWORD(v48.x);
  v1.m128_i32[1] = LODWORD(v48.y);
  *(float *)&v3 = v1.m128_f32[0] * v1.m128_f32[0];
  v1.m128_f32[0] = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
  v2.m128_f32[0] = (float)(v48.z * v48.z) + (float)((float)(v1.m128_f32[0] * v1.m128_f32[0]) + *(float *)&v3);
  v5 = 0;
  v6 = G3D::Vector4::operator/(v4, v2.m128_f32[0]);
  v2.m128_u64[0] = *(_QWORD *)&v6.z;
  v5.m128_u64[0] = *(_QWORD *)&v6.x;
  this->frustumPlanes.__elems_[0].plane = (RBX::Vector4)_mm_movelh_ps(v5, v2);
  this->frustumPlanes.__elems_[0].planeAbs.x = fabs(v6.x);
  this->frustumPlanes.__elems_[0].planeAbs.y = fabs(_mm_shuffle_ps(v5, v5, 229).m128_f32[0]);
  this->frustumPlanes.__elems_[0].planeAbs.z = fabs(v6.z);
  v7 = G3D::Matrix4::row(&this->viewProjection, 3);
  v8 = G3D::Matrix4::row(&this->viewProjection, 2);
  v9 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v7->z, (__m128)*(unsigned __int64 *)&v8->z);
  v10 = _mm_movelh_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)&v7->x, (__m128)*(unsigned __int64 *)&v8->x), v9);
  *(__m128 *)&v45.elt[0][0] = v10;
  v49 = G3D::Vector4::xyz((const G3D::Vector4 *)&v45);
  v10.m128_i32[0] = LODWORD(v49.x);
  v10.m128_i32[1] = LODWORD(v49.y);
  *(float *)&v3 = v10.m128_f32[0] * v10.m128_f32[0];
  v10.m128_f32[0] = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  v9.m128_f32[0] = (float)(v49.z * v49.z) + (float)((float)(v10.m128_f32[0] * v10.m128_f32[0]) + *(float *)&v3);
  v11 = 0;
  v12 = G3D::Vector4::operator/((const G3D::Vector4 *)&v45, v9.m128_f32[0]);
  v9.m128_u64[0] = *(_QWORD *)&v12.z;
  v11.m128_u64[0] = *(_QWORD *)&v12.x;
  this->frustumPlanes.__elems_[1].plane = (RBX::Vector4)_mm_movelh_ps(v11, v9);
  this->frustumPlanes.__elems_[1].planeAbs.x = fabs(v12.x);
  this->frustumPlanes.__elems_[1].planeAbs.y = fabs(_mm_shuffle_ps(v11, v11, 229).m128_f32[0]);
  this->frustumPlanes.__elems_[1].planeAbs.z = fabs(v12.z);
  v13 = G3D::Matrix4::row(&this->viewProjection, 3);
  v14 = 0;
  v15 = G3D::Matrix4::row(&this->viewProjection, 0);
  v16 = (__m128)*(unsigned __int64 *)&v13->z;
  v17 = _mm_movelh_ps(
          _mm_add_ps((__m128)*(unsigned __int64 *)&v15->x, (__m128)*(unsigned __int64 *)&v13->x),
          _mm_add_ps((__m128)*(unsigned __int64 *)&v15->z, v16));
  *(__m128 *)&v45.elt[0][0] = v17;
  v50 = G3D::Vector4::xyz((const G3D::Vector4 *)&v45);
  v16.m128_i32[0] = LODWORD(v50.x);
  v16.m128_i32[1] = LODWORD(v50.y);
  *(float *)&v3 = v16.m128_f32[0] * v16.m128_f32[0];
  v16.m128_f32[0] = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
  v17.m128_f32[0] = (float)(v50.z * v50.z) + (float)((float)(v16.m128_f32[0] * v16.m128_f32[0]) + *(float *)&v3);
  v18 = 0;
  v19 = G3D::Vector4::operator/((const G3D::Vector4 *)&v45, v17.m128_f32[0]);
  v17.m128_u64[0] = *(_QWORD *)&v19.z;
  v18.m128_u64[0] = *(_QWORD *)&v19.x;
  this->frustumPlanes.__elems_[2].plane = (RBX::Vector4)_mm_movelh_ps(v18, v17);
  this->frustumPlanes.__elems_[2].planeAbs.x = fabs(v19.x);
  this->frustumPlanes.__elems_[2].planeAbs.y = fabs(_mm_shuffle_ps(v18, v18, 229).m128_f32[0]);
  this->frustumPlanes.__elems_[2].planeAbs.z = fabs(v19.z);
  v20 = G3D::Matrix4::row(&this->viewProjection, 3);
  v21 = G3D::Matrix4::row(&this->viewProjection, 0);
  v22 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v20->z, (__m128)*(unsigned __int64 *)&v21->z);
  v23 = _mm_movelh_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)&v20->x, (__m128)*(unsigned __int64 *)&v21->x), v22);
  *(__m128 *)&v45.elt[0][0] = v23;
  v51 = G3D::Vector4::xyz((const G3D::Vector4 *)&v45);
  v23.m128_i32[0] = LODWORD(v51.x);
  v23.m128_i32[1] = LODWORD(v51.y);
  *(float *)&v3 = v23.m128_f32[0] * v23.m128_f32[0];
  v23.m128_f32[0] = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
  v22.m128_f32[0] = (float)(v51.z * v51.z) + (float)((float)(v23.m128_f32[0] * v23.m128_f32[0]) + *(float *)&v3);
  v24 = 0;
  v25 = G3D::Vector4::operator/((const G3D::Vector4 *)&v45, v22.m128_f32[0]);
  v22.m128_u64[0] = *(_QWORD *)&v25.z;
  v24.m128_u64[0] = *(_QWORD *)&v25.x;
  this->frustumPlanes.__elems_[3].plane = (RBX::Vector4)_mm_movelh_ps(v24, v22);
  this->frustumPlanes.__elems_[3].planeAbs.x = fabs(v25.x);
  this->frustumPlanes.__elems_[3].planeAbs.y = fabs(_mm_shuffle_ps(v24, v24, 229).m128_f32[0]);
  this->frustumPlanes.__elems_[3].planeAbs.z = fabs(v25.z);
  v26 = G3D::Matrix4::row(&this->viewProjection, 3);
  v27 = G3D::Matrix4::row(&this->viewProjection, 1);
  v28 = (__m128)*(unsigned __int64 *)&v26->z;
  v29 = _mm_movelh_ps(
          _mm_add_ps((__m128)*(unsigned __int64 *)&v27->x, (__m128)*(unsigned __int64 *)&v26->x),
          _mm_add_ps((__m128)*(unsigned __int64 *)&v27->z, v28));
  *(__m128 *)&v45.elt[0][0] = v29;
  v52 = G3D::Vector4::xyz((const G3D::Vector4 *)&v45);
  v28.m128_i32[0] = LODWORD(v52.x);
  v28.m128_i32[1] = LODWORD(v52.y);
  *(float *)&v3 = v28.m128_f32[0] * v28.m128_f32[0];
  v28.m128_f32[0] = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
  v29.m128_f32[0] = (float)(v52.z * v52.z) + (float)((float)(v28.m128_f32[0] * v28.m128_f32[0]) + *(float *)&v3);
  v30 = 0;
  v31 = G3D::Vector4::operator/((const G3D::Vector4 *)&v45, v29.m128_f32[0]);
  v29.m128_u64[0] = *(_QWORD *)&v31.z;
  v30.m128_u64[0] = *(_QWORD *)&v31.x;
  this->frustumPlanes.__elems_[4].plane = (RBX::Vector4)_mm_movelh_ps(v30, v29);
  this->frustumPlanes.__elems_[4].planeAbs.x = fabs(v31.x);
  this->frustumPlanes.__elems_[4].planeAbs.y = fabs(_mm_shuffle_ps(v30, v30, 229).m128_f32[0]);
  this->frustumPlanes.__elems_[4].planeAbs.z = fabs(v31.z);
  v32 = G3D::Matrix4::row(&this->viewProjection, 3);
  v33 = G3D::Matrix4::row(&this->viewProjection, 1);
  v36 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v32->z, (__m128)*(unsigned __int64 *)&v33->z);
  v34 = _mm_movelh_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)&v32->x, (__m128)*(unsigned __int64 *)&v33->x), v36);
  *(__m128 *)&v45.elt[0][0] = v34;
  v53 = G3D::Vector4::xyz((const G3D::Vector4 *)&v45);
  v34.m128_i32[0] = LODWORD(v53.x);
  v34.m128_i32[1] = LODWORD(v53.y);
  *(float *)&v3 = v34.m128_f32[0] * v34.m128_f32[0];
  v34.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
  v36.m128_f32[0] = (float)(v53.z * v53.z) + (float)((float)(v34.m128_f32[0] * v34.m128_f32[0]) + *(float *)&v3);
  v35 = 0;
  v37 = G3D::Vector4::operator/((const G3D::Vector4 *)&v45, v36.m128_f32[0]);
  v36.m128_u64[0] = *(_QWORD *)&v37.z;
  v38.m128_u64[0] = *(_QWORD *)&v37.x;
  this->frustumPlanes.__elems_[5].plane = (RBX::Vector4)_mm_movelh_ps(v38, v36);
  this->frustumPlanes.__elems_[5].planeAbs.x = fabs(v37.x);
  this->frustumPlanes.__elems_[5].planeAbs.y = fabs(_mm_shuffle_ps(v38, v38, 229).m128_f32[0]);
  this->frustumPlanes.__elems_[5].planeAbs.z = fabs(v37.z);
  G3D::Matrix4::inverse(&v45, &this->viewProjection);
  v38.m128_u64[1] = 0x3F80000000000000LL;
  *(_OWORD *)&v47.low.x = xmmword_3E7B50;
  *(_QWORD *)&v47.high.y = 0x3F8000003F800000LL;
  p_w = &this->corners.__elems_[0].w;
  do
  {
    Corner = RBX::Extents::getCorner(&v47, v14);
    v38.m128_i32[0] = LODWORD(Corner.x);
    v38.m128_i32[1] = LODWORD(Corner.y);
    v44.x = Corner.x;
    v40 = _mm_shuffle_ps(v38, v38, 77);
    LODWORD(v44.y) = v40.m128_i32[0];
    v44.z = Corner.z;
    v44.w = 1.0;
    v41 = G3D::Matrix4::operator*(&v45, &v44);
    v36.m128_u64[0] = *(_QWORD *)&v41.z;
    v40.m128_u64[0] = *(_QWORD *)&v41.x;
    v42 = (G3D::Vector4)_mm_movelh_ps(v40, v36);
    v46 = v42;
    v55 = G3D::Vector4::xyz(&v46);
    v42.x = v55.x;
    v42.y = v55.y;
    v38 = _mm_shuffle_ps((__m128)v42, (__m128)v42, 229);
    v38.m128_f32[0] = v38.m128_f32[0] * (float)(1.0 / v46.w);
    v43 = (float)(1.0 / v46.w) * v55.z;
    *(p_w - 3) = (float)(1.0 / v46.w) * v55.x;
    *(p_w - 2) = v38.m128_f32[0];
    *(p_w - 1) = v43;
    *p_w = 1.0;
    ++v14;
    p_w += 4;
  }
  while ( v14 != 8 );
}


// Address: 0x1fef450 | Name: _ZN3RBX8Graphics12RenderCamera13setViewMatrixERKN3G3D7Matrix4E
void __fastcall RBX::Graphics::RenderCamera::setViewMatrix(
        RBX::Graphics::RenderCamera *this,
        const RBX::Matrix4 *value)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  G3D::Vector4 v4; // kr20_16
  G3D::Vector4 v5; // xmm0
  G3D::Vector4 v6; // kr30_16
  G3D::Vector4 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  __int128 v11; // [rsp+0h] [rbp-78h] BYREF
  G3D::Vector4 v12; // [rsp+10h] [rbp-68h] BYREF
  G3D::Matrix4 v13; // [rsp+20h] [rbp-58h] BYREF
  G3D::Vector3 v14; // 0:kr00_12.12
  G3D::Vector3 v15; // 0:kr14_12.12

  G3D::Matrix4::inverse(&v13, value);
  v3.m128_u64[1] = 0x3F80000000000000LL;
  v11 = xmmword_3EA480;
  v4 = G3D::Matrix4::operator*(&v13, (const G3D::Vector4 *)&v11);
  v2.m128_u64[0] = *(_QWORD *)&v4.z;
  v3.m128_u64[0] = *(_QWORD *)&v4.x;
  v5 = (G3D::Vector4)_mm_movelh_ps(v3, v2);
  v12 = v5;
  v14 = G3D::Vector4::xyz(&v12);
  v5.x = v14.x;
  v5.y = v14.y;
  _mm_storel_ps((double *)&this->position.x, (__m128)v5);
  this->position.z = v14.z;
  G3D::Matrix4::inverse(&v13, value);
  *(_QWORD *)&v5.z = 3212836864LL;
  v11 = xmmword_3E4A60;
  v6 = G3D::Matrix4::operator*(&v13, (const G3D::Vector4 *)&v11);
  v2.m128_u64[0] = *(_QWORD *)&v6.z;
  *(_QWORD *)&v5.x = *(_QWORD *)&v6.x;
  v7 = (G3D::Vector4)_mm_movelh_ps((__m128)v5, v2);
  v12 = v7;
  v15 = G3D::Vector4::xyz(&v12);
  v7.x = v15.x;
  v7.y = v15.y;
  _mm_storel_ps((double *)&this->direction.x, (__m128)v7);
  this->direction.z = v15.z;
  v8 = *(_OWORD *)&value->elt[0][0];
  v9 = *(_OWORD *)&value->elt[1][0];
  v10 = *(_OWORD *)&value->elt[2][0];
  *(_OWORD *)&this->view.elt[3][0] = *(_OWORD *)&value->elt[3][0];
  *(_OWORD *)&this->view.elt[2][0] = v10;
  *(_OWORD *)&this->view.elt[1][0] = v9;
  *(_OWORD *)&this->view.elt[0][0] = v8;
  RBX::Graphics::RenderCamera::updateViewProjection(this);
}


// Address: 0x1fef520 | Name: _ZN3RBX8Graphics12RenderCamera24setProjectionPerspectiveEffff
void __fastcall RBX::Graphics::RenderCamera::setProjectionPerspective(
        RBX::Graphics::RenderCamera *this,
        float a2,
        float fovY,
        float aspect,
        float znear,
        float zfar)
{
  float v6; // xmm8_4
  float v7; // xmm0_4
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  G3D::Matrix4 v11; // [rsp+60h] [rbp-48h] BYREF

  v7 = tanf(a2 * 0.5);
  G3D::Matrix4::Matrix4(
    &v11,
    0.0,
    0.0,
    0.0,
    0.0,
    1.0 / v7,
    0.0,
    0.0,
    v6,
    0.0,
    0.0,
    COERCE_FLOAT(LODWORD(znear) ^ 0x80000000) / (float)(znear - aspect),
    aspect * (float)(COERCE_FLOAT(LODWORD(znear) ^ 0x80000000) / (float)(znear - aspect)),
    0.0,
    0.0,
    -1.0,
    0.0);
  v8 = *(_OWORD *)&v11.elt[0][0];
  v9 = *(_OWORD *)&v11.elt[1][0];
  v10 = *(_OWORD *)&v11.elt[2][0];
  *(_OWORD *)&this->projection.elt[3][0] = *(_OWORD *)&v11.elt[3][0];
  *(_OWORD *)&this->projection.elt[2][0] = v10;
  *(_OWORD *)&this->projection.elt[1][0] = v9;
  *(_OWORD *)&this->projection.elt[0][0] = v8;
  RBX::Graphics::RenderCamera::updateViewProjection(this);
}


// Address: 0x1fef620 | Name: _ZN3RBX8Graphics12RenderCamera24setProjectionPerspectiveEffffff
void __fastcall RBX::Graphics::RenderCamera::setProjectionPerspective(
        RBX::Graphics::RenderCamera *this,
        float a2,
        float fovUpTan,
        float fovDownTan,
        float fovLeftTan,
        float fovRightTan,
        float znear,
        float zfar)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  G3D::Matrix4 v11; // [rsp+40h] [rbp-48h] BYREF

  G3D::Matrix4::Matrix4(
    &v11,
    0.0,
    (float)(fovLeftTan - fovDownTan) / (float)(fovDownTan + fovLeftTan),
    0.0,
    0.0,
    2.0 / (float)(a2 + fovUpTan),
    (float)(a2 - fovUpTan) / (float)(a2 + fovUpTan),
    0.0,
    (float)(fovLeftTan - fovDownTan) / (float)(fovDownTan + fovLeftTan),
    0.0,
    0.0,
    (float)-znear / (float)(znear - fovRightTan),
    fovRightTan * (float)((float)-znear / (float)(znear - fovRightTan)),
    0.0,
    0.0,
    -1.0,
    0.0);
  v8 = *(_OWORD *)&v11.elt[0][0];
  v9 = *(_OWORD *)&v11.elt[1][0];
  v10 = *(_OWORD *)&v11.elt[2][0];
  *(_OWORD *)&this->projection.elt[3][0] = *(_OWORD *)&v11.elt[3][0];
  *(_OWORD *)&this->projection.elt[2][0] = v10;
  *(_OWORD *)&this->projection.elt[1][0] = v9;
  *(_OWORD *)&this->projection.elt[0][0] = v8;
  RBX::Graphics::RenderCamera::updateViewProjection(this);
}


// Address: 0x1fef710 | Name: _ZN3RBX8Graphics12RenderCamera18setProjectionOrthoEffffb
void __fastcall RBX::Graphics::RenderCamera::setProjectionOrtho(
        RBX::Graphics::RenderCamera *this,
        float a2,
        float width,
        float height,
        float znear,
        float zfar,
        bool halfPixelOffset)
{
  float r3c3; // xmm4_4
  float r3c4; // xmm2_4
  float v9; // xmm6_4
  float v10; // xmm7_4
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  G3D::Matrix4 v14; // [rsp+40h] [rbp-48h] BYREF

  r3c3 = 1.0 / (float)(znear - height);
  r3c4 = -(float)(height * r3c3);
  v9 = 0.0;
  v10 = -1.0;
  if ( halfPixelOffset )
  {
    v9 = 1.0 / a2;
    v10 = (float)(1.0 / width) + -1.0;
  }
  G3D::Matrix4::Matrix4(
    &v14,
    0.0,
    0.0,
    -1.0 - v9,
    0.0,
    2.0 / width,
    0.0,
    v10,
    2.0 / a2,
    0.0,
    0.0,
    r3c3,
    r3c4,
    0.0,
    0.0,
    0.0,
    1.0);
  v11 = *(_OWORD *)&v14.elt[0][0];
  v12 = *(_OWORD *)&v14.elt[1][0];
  v13 = *(_OWORD *)&v14.elt[2][0];
  *(_OWORD *)&this->projection.elt[3][0] = *(_OWORD *)&v14.elt[3][0];
  *(_OWORD *)&this->projection.elt[2][0] = v13;
  *(_OWORD *)&this->projection.elt[1][0] = v12;
  *(_OWORD *)&this->projection.elt[0][0] = v11;
  RBX::Graphics::RenderCamera::updateViewProjection(this);
}


// Address: 0x1fef810 | Name: _ZN3RBX8Graphics12RenderCamera19setProjectionMatrixERKN3G3D7Matrix4E
void __fastcall RBX::Graphics::RenderCamera::setProjectionMatrix(
        RBX::Graphics::RenderCamera *this,
        const RBX::Matrix4 *value)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  v2 = *(_OWORD *)&value->elt[0][0];
  v3 = *(_OWORD *)&value->elt[1][0];
  v4 = *(_OWORD *)&value->elt[2][0];
  *(_OWORD *)&this->projection.elt[3][0] = *(_OWORD *)&value->elt[3][0];
  *(_OWORD *)&this->projection.elt[2][0] = v4;
  *(_OWORD *)&this->projection.elt[1][0] = v3;
  *(_OWORD *)&this->projection.elt[0][0] = v2;
  RBX::Graphics::RenderCamera::updateViewProjection(this);
}


// Address: 0x1fef840 | Name: _ZN3RBX8Graphics12RenderCamera28changeProjectionPerspectiveZEff
void __fastcall RBX::Graphics::RenderCamera::changeProjectionPerspectiveZ(
        RBX::Graphics::RenderCamera *this,
        float a2,
        float znear,
        float zfar)
{
  float v4; // xmm2_4

  v4 = (float)-znear / (float)(znear - a2);
  this->projection.elt[2][2] = v4;
  this->projection.elt[2][3] = a2 * v4;
  *(_QWORD *)&this->projection.elt[3][2] = 3212836864LL;
  RBX::Graphics::RenderCamera::updateViewProjection(this);
}


// Address: 0x1fefac0 | Name: _ZNK3RBX8Graphics12RenderCamera9isVisibleERKNS_7ExtentsERKN3G3D15CoordinateFrameE
bool __fastcall RBX::Graphics::RenderCamera::isVisible(
        const RBX::Graphics::RenderCamera *this,
        const RBX::Extents *extents,
        const RBX::CoordinateFrame *cframe)
{
  __m128 v3; // xmm4
  __m128 v4; // xmm0
  __m128 v5; // xmm3
  __m128 v6; // xmm0
  float *p_z; // rbx
  unsigned __int64 v8; // rax
  __m128 v9; // xmm6
  __m128 v10; // xmm5
  RBX::Extents v12; // [rsp+8h] [rbp-20h] BYREF

  RBX::Extents::toWorldSpace(&v12, extents, cframe);
  v3 = _mm_unpacklo_ps((__m128)LODWORD(v12.low.x), (__m128)LODWORD(v12.low.z));
  v4 = _mm_unpacklo_ps((__m128)LODWORD(v12.high.x), (__m128)LODWORD(v12.high.z));
  v5 = _mm_mul_ps(_mm_add_ps(v3, v4), *(__m128 *)&stru_3EB1B0.x);
  v6 = _mm_mul_ps(_mm_sub_ps(v4, v3), *(__m128 *)&stru_3EB1B0.x);
  p_z = &this->frustumPlanes.__elems_[0].planeAbs.z;
  v8 = 0;
  while ( 1 )
  {
    v9 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)p_z - 6), (__m128)*((unsigned int *)p_z - 4)), v5);
    v10 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)p_z - 2), (__m128)*(unsigned int *)p_z), v6);
    if ( (float)((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                       + (float)((float)(*(p_z - 1) * (float)((float)(v12.high.y - v12.low.y) * 0.5)) + v10.m128_f32[0]))
               + (float)((float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                               + (float)((float)(*(p_z - 5) * (float)((float)(v12.low.y + v12.high.y) * 0.5))
                                       + v9.m128_f32[0]))
                       + *(p_z - 3))) < 0.0 )
      break;
    ++v8;
    p_z += 7;
    if ( v8 > 5 )
      return 1;
  }
  return 0;
}


// Address: 0x1fefbc0 | Name: _ZNK3RBX8Graphics12RenderCamera9isVisibleERKS1_
bool __fastcall RBX::Graphics::RenderCamera::isVisible(
        const RBX::Graphics::RenderCamera *this,
        const RBX::Graphics::RenderCamera *other)
{
  float *p_z; // rax
  unsigned __int64 v3; // rcx
  __m128 v4; // xmm10
  __m128 v5; // xmm15
  __m128 v6; // xmm13
  __m128 v7; // xmm6
  int v8; // edx
  __m128 v9; // xmm7
  float v10; // xmm6_4
  __m128 v11; // xmm7
  __m128 v12; // xmm6
  float v13; // xmm7_4
  __m128 v14; // xmm6
  __m128 v15; // xmm6
  float v16; // xmm7_4
  __m128 v17; // xmm6
  __m128 v18; // xmm6
  float v19; // xmm7_4
  __m128 v20; // xmm6
  __m128 v21; // xmm6
  float v22; // xmm7_4
  __m128 v23; // xmm6
  __m128 v24; // xmm6
  float v25; // xmm7_4
  __m128 v26; // xmm6
  __m128 v27; // xmm10
  __m128 v28; // xmm15
  float *v29; // rsi
  unsigned __int64 v30; // rax
  __m128 v31; // xmm4
  __m128 v32; // xmm3
  __m128 v33; // xmm5
  float v34; // xmm6_4
  __m128 v35; // xmm5
  int v36; // ecx
  __m128 v37; // xmm5
  float v38; // xmm6_4
  __m128 v39; // xmm5
  __m128 v40; // xmm5
  float v41; // xmm6_4
  __m128 v42; // xmm5
  __m128 v43; // xmm5
  float v44; // xmm6_4
  __m128 v45; // xmm5
  __m128 v46; // xmm5
  float v47; // xmm6_4
  __m128 v48; // xmm5
  __m128 v49; // xmm5
  float v50; // xmm6_4
  __m128 v51; // xmm5
  __m128 v52; // xmm5
  float v53; // xmm6_4
  __m128 v54; // xmm5
  __m128 v55; // xmm4
  __m128 v56; // xmm3

  p_z = &this->frustumPlanes.__elems_[0].plane.z;
  v3 = 0;
  while ( 1 )
  {
    v4 = (__m128)*((unsigned __int64 *)p_z - 1);
    v5 = (__m128)*(unsigned __int64 *)p_z;
    v6 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&other->corners.__elems_[0].x);
    v7 = _mm_mul_ps(v5, (__m128)*(unsigned __int64 *)&other->corners.__elems_[0].z);
    v7.m128_f32[0] = _mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                   + (float)((float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + v6.m128_f32[0]) + v7.m128_f32[0]);
    v8 = v7.m128_f32[0] < 0.0;
    if ( v7.m128_f32[0] < 0.0 )
    {
      v9 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&other->corners.__elems_[1].x);
      v10 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0];
      v11 = _mm_mul_ps(v5, (__m128)*(unsigned __int64 *)&other->corners.__elems_[1].z);
      v11.m128_f32[0] = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + (float)(v10 + v11.m128_f32[0]);
      v8 += v11.m128_f32[0] < 0.0;
      if ( v11.m128_f32[0] < 0.0 )
      {
        v12 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&other->corners.__elems_[2].x);
        v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0];
        v14 = _mm_mul_ps(v5, (__m128)*(unsigned __int64 *)&other->corners.__elems_[2].z);
        v14.m128_f32[0] = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)(v13 + v14.m128_f32[0]);
        v8 += v14.m128_f32[0] < 0.0;
        if ( v14.m128_f32[0] < 0.0 )
        {
          v15 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&other->corners.__elems_[3].x);
          v16 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0];
          v17 = _mm_mul_ps(v5, (__m128)*(unsigned __int64 *)&other->corners.__elems_[3].z);
          v17.m128_f32[0] = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)(v16 + v17.m128_f32[0]);
          v8 += v17.m128_f32[0] < 0.0;
          if ( v17.m128_f32[0] < 0.0 )
          {
            v18 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&other->corners.__elems_[4].x);
            v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0] + v18.m128_f32[0];
            v20 = _mm_mul_ps(v5, (__m128)*(unsigned __int64 *)&other->corners.__elems_[4].z);
            v20.m128_f32[0] = _mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)(v19 + v20.m128_f32[0]);
            v8 += v20.m128_f32[0] < 0.0;
            if ( v20.m128_f32[0] < 0.0 )
            {
              v21 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&other->corners.__elems_[5].x);
              v22 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0] + v21.m128_f32[0];
              v23 = _mm_mul_ps(v5, (__m128)*(unsigned __int64 *)&other->corners.__elems_[5].z);
              v23.m128_f32[0] = _mm_shuffle_ps(v23, v23, 229).m128_f32[0] + (float)(v22 + v23.m128_f32[0]);
              v8 += v23.m128_f32[0] < 0.0;
              if ( v23.m128_f32[0] < 0.0 )
              {
                v24 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&other->corners.__elems_[6].x);
                v25 = _mm_shuffle_ps(v24, v24, 229).m128_f32[0] + v24.m128_f32[0];
                v26 = _mm_mul_ps(v5, (__m128)*(unsigned __int64 *)&other->corners.__elems_[6].z);
                v26.m128_f32[0] = _mm_shuffle_ps(v26, v26, 229).m128_f32[0] + (float)(v25 + v26.m128_f32[0]);
                v8 += v26.m128_f32[0] < 0.0;
                if ( v26.m128_f32[0] < 0.0 )
                {
                  v27 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&other->corners.__elems_[7].x);
                  v28 = _mm_mul_ps(v5, (__m128)*(unsigned __int64 *)&other->corners.__elems_[7].z);
                  v8 += (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0]
                              + (float)((float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0] + v27.m128_f32[0])
                                      + v28.m128_f32[0])) < 0.0;
                }
              }
            }
          }
        }
      }
    }
    if ( v8 == 8 )
      break;
    ++v3;
    p_z += 7;
    if ( v3 >= 6 )
    {
      v29 = &other->frustumPlanes.__elems_[0].plane.z;
      v30 = 0;
      while ( 1 )
      {
        v31 = (__m128)*((unsigned __int64 *)v29 - 1);
        v32 = (__m128)*(unsigned __int64 *)v29;
        v33 = _mm_mul_ps(v31, (__m128)*(unsigned __int64 *)&this->corners.__elems_[0].x);
        v34 = _mm_shuffle_ps(v33, v33, 229).m128_f32[0] + v33.m128_f32[0];
        v35 = _mm_mul_ps(v32, (__m128)*(unsigned __int64 *)&this->corners.__elems_[0].z);
        v35.m128_f32[0] = _mm_shuffle_ps(v35, v35, 229).m128_f32[0] + (float)(v34 + v35.m128_f32[0]);
        v36 = v35.m128_f32[0] < 0.0;
        if ( v35.m128_f32[0] < 0.0 )
        {
          v37 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[1].x, v31);
          v38 = _mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0];
          v39 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[1].z, v32);
          v39.m128_f32[0] = _mm_shuffle_ps(v39, v39, 229).m128_f32[0] + (float)(v38 + v39.m128_f32[0]);
          v36 += v39.m128_f32[0] < 0.0;
          if ( v39.m128_f32[0] < 0.0 )
          {
            v40 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[2].x, v31);
            v41 = _mm_shuffle_ps(v40, v40, 229).m128_f32[0] + v40.m128_f32[0];
            v42 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[2].z, v32);
            v42.m128_f32[0] = _mm_shuffle_ps(v42, v42, 229).m128_f32[0] + (float)(v41 + v42.m128_f32[0]);
            v36 += v42.m128_f32[0] < 0.0;
            if ( v42.m128_f32[0] < 0.0 )
            {
              v43 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[3].x, v31);
              v44 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0] + v43.m128_f32[0];
              v45 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[3].z, v32);
              v45.m128_f32[0] = _mm_shuffle_ps(v45, v45, 229).m128_f32[0] + (float)(v44 + v45.m128_f32[0]);
              v36 += v45.m128_f32[0] < 0.0;
              if ( v45.m128_f32[0] < 0.0 )
              {
                v46 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[4].x, v31);
                v47 = _mm_shuffle_ps(v46, v46, 229).m128_f32[0] + v46.m128_f32[0];
                v48 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[4].z, v32);
                v48.m128_f32[0] = _mm_shuffle_ps(v48, v48, 229).m128_f32[0] + (float)(v47 + v48.m128_f32[0]);
                v36 += v48.m128_f32[0] < 0.0;
                if ( v48.m128_f32[0] < 0.0 )
                {
                  v49 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[5].x, v31);
                  v50 = _mm_shuffle_ps(v49, v49, 229).m128_f32[0] + v49.m128_f32[0];
                  v51 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[5].z, v32);
                  v51.m128_f32[0] = _mm_shuffle_ps(v51, v51, 229).m128_f32[0] + (float)(v50 + v51.m128_f32[0]);
                  v36 += v51.m128_f32[0] < 0.0;
                  if ( v51.m128_f32[0] < 0.0 )
                  {
                    v52 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[6].x, v31);
                    v53 = _mm_shuffle_ps(v52, v52, 229).m128_f32[0] + v52.m128_f32[0];
                    v54 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[6].z, v32);
                    v54.m128_f32[0] = _mm_shuffle_ps(v54, v54, 229).m128_f32[0] + (float)(v53 + v54.m128_f32[0]);
                    v36 += v54.m128_f32[0] < 0.0;
                    if ( v54.m128_f32[0] < 0.0 )
                    {
                      v55 = _mm_mul_ps(v31, (__m128)*(unsigned __int64 *)&this->corners.__elems_[7].x);
                      v56 = _mm_mul_ps(v32, (__m128)*(unsigned __int64 *)&this->corners.__elems_[7].z);
                      v36 += (float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0]
                                   + (float)((float)(_mm_shuffle_ps(v55, v55, 229).m128_f32[0] + v55.m128_f32[0])
                                           + v56.m128_f32[0])) < 0.0;
                    }
                  }
                }
              }
            }
          }
        }
        if ( v36 == 8 )
          break;
        ++v30;
        v29 += 7;
        if ( v30 > 5 )
          return 1;
      }
      return 0;
    }
  }
  return 0;
}


// Address: 0x1ff0070 | Name: _ZNK3RBX8Graphics12RenderCamera12isVisibleOBBERKNS_7ExtentsERKN3G3D7Matrix4E
bool __fastcall RBX::Graphics::RenderCamera::isVisibleOBB(
        const RBX::Graphics::RenderCamera *this,
        const RBX::Extents *extents,
        const RBX::Matrix4 *xform)
{
  __m128 v3; // xmm1
  __m128 v5; // xmm0
  float *p_z; // rbp
  __int64 i; // rbx
  __m128 v8; // xmm0
  G3D::Vector4 v9; // krA0_16
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  float *v12; // rax
  unsigned __int64 v13; // rcx
  __m128 v14; // xmm10
  __m128 v15; // xmm15
  __m128 v16; // xmm13
  __m128 v17; // xmm3
  int v18; // edx
  __m128 v19; // xmm7
  float v20; // xmm3_4
  __m128 v21; // xmm7
  __m128 v22; // xmm3
  float v23; // xmm7_4
  __m128 v24; // xmm3
  __m128 v25; // xmm3
  float v26; // xmm7_4
  __m128 v27; // xmm3
  __m128 v28; // xmm3
  float v29; // xmm7_4
  __m128 v30; // xmm3
  __m128 v31; // xmm3
  float v32; // xmm7_4
  __m128 v33; // xmm3
  __m128 v34; // xmm3
  float v35; // xmm7_4
  __m128 v36; // xmm3
  __m128 v37; // xmm10
  __m128 v38; // xmm15
  unsigned __int64 v39; // r12
  G3D::Vector4 v40; // krB0_16
  G3D::Vector4 v41; // xmm0
  G3D::Vector4 v42; // krC0_16
  G3D::Vector4 v43; // xmm0
  G3D::Vector4 v44; // krD0_16
  G3D::Vector4 v45; // xmm0
  __m128 v46; // xmm0
  float v47; // xmm2_4
  float *v48; // rbx
  __m128 v49; // xmm0
  float v50; // xmm2_4
  __m128 v51; // xmm0
  float v52; // xmm2_4
  __m128 v53; // xmm4
  __m128 v54; // xmm3
  __m128 v55; // xmm5
  float v56; // xmm6_4
  __m128 v57; // xmm5
  int v58; // eax
  __m128 v59; // xmm5
  float v60; // xmm6_4
  __m128 v61; // xmm5
  __m128 v62; // xmm5
  float v63; // xmm6_4
  __m128 v64; // xmm5
  __m128 v65; // xmm5
  float v66; // xmm6_4
  __m128 v67; // xmm5
  __m128 v68; // xmm5
  float v69; // xmm6_4
  __m128 v70; // xmm5
  __m128 v71; // xmm5
  float v72; // xmm6_4
  __m128 v73; // xmm5
  __m128 v74; // xmm5
  float v75; // xmm6_4
  __m128 v76; // xmm5
  __m128 v77; // xmm4
  __m128 v78; // xmm3
  __m128 v80; // [rsp+0h] [rbp-1B8h]
  __m128 v81; // [rsp+0h] [rbp-1B8h]
  __m128 v82; // [rsp+10h] [rbp-1A8h]
  __m128 v83; // [rsp+20h] [rbp-198h]
  __m128 v84; // [rsp+20h] [rbp-198h]
  __m128 v85; // [rsp+30h] [rbp-188h]
  __int32 v86; // [rsp+40h] [rbp-178h]
  G3D::Vector4 vector; // [rsp+50h] [rbp-168h] BYREF
  __int128 v88; // [rsp+60h] [rbp-158h]
  __int128 v89; // [rsp+70h] [rbp-148h]
  __int128 v90; // [rsp+80h] [rbp-138h]
  __int128 v91; // [rsp+90h] [rbp-128h]
  __int128 v92; // [rsp+A0h] [rbp-118h]
  __m128 v93; // [rsp+B0h] [rbp-108h]
  __m128 v94; // [rsp+C0h] [rbp-F8h]
  __m128 v95; // [rsp+D0h] [rbp-E8h]
  G3D::Vector4 v96; // [rsp+E0h] [rbp-D8h] BYREF
  G3D::Vector4 v97; // [rsp+F0h] [rbp-C8h] BYREF
  G3D::Vector4 v98; // [rsp+100h] [rbp-B8h] BYREF
  __m128 v99; // [rsp+110h] [rbp-A8h]
  G3D::Vector4 v100; // [rsp+120h] [rbp-98h] BYREF
  __m128 v101; // [rsp+130h] [rbp-88h]
  __m128 v102; // [rsp+140h] [rbp-78h]
  __m128 v103; // [rsp+150h] [rbp-68h]
  __m128 v104; // [rsp+160h] [rbp-58h]
  __m128 v105; // [rsp+170h] [rbp-48h]
  RBX::Vector3 Corner; // 0:kr00_12.12
  G3D::Vector3 v107; // 0:kr14_12.12
  G3D::Vector3 v108; // 0:kr20_12.12
  G3D::Vector3 v109; // 0:kr34_12.12
  G3D::Vector3 v110; // 0:kr40_12.12
  G3D::Vector3 v111; // 0:kr54_12.12
  G3D::Vector3 v112; // 0:kr60_12.12
  G3D::Vector3 v113; // 0:kr74_12.12
  G3D::Vector3 v114; // 0:kr80_12.12
  G3D::Vector3 v115; // 0:kr94_12.12

  v5 = 0;
  v103 = 0;
  v102 = 0;
  v101 = 0;
  v100 = 0;
  v99 = 0;
  v98 = 0;
  v97 = 0;
  v96 = 0;
  p_z = &v96.z;
  for ( i = 0; i != 8; ++i )
  {
    Corner = RBX::Extents::getCorner(extents, i);
    v5.m128_i32[0] = LODWORD(Corner.x);
    v5.m128_i32[1] = LODWORD(Corner.y);
    vector.x = Corner.x;
    v8 = _mm_shuffle_ps(v5, v5, 77);
    LODWORD(vector.y) = v8.m128_i32[0];
    vector.z = Corner.z;
    vector.w = 1.0;
    v9 = G3D::Matrix4::operator*(xform, &vector);
    v3.m128_u64[0] = *(_QWORD *)&v9.z;
    v8.m128_u64[0] = *(_QWORD *)&v9.x;
    v5 = _mm_movelh_ps(v8, v3);
    *(__m128 *)(p_z - 2) = v5;
    p_z += 4;
  }
  v10.m128_u64[1] = *(_QWORD *)&v96.z;
  v11.m128_u64[1] = *(_QWORD *)&v97.z;
  v94 = (__m128)v100;
  v93 = v101;
  v12 = &this->frustumPlanes.__elems_[0].plane.z;
  v13 = 0;
  while ( 1 )
  {
    v14 = (__m128)*((unsigned __int64 *)v12 - 1);
    v15 = (__m128)*(unsigned __int64 *)v12;
    v16 = _mm_mul_ps(v14, (__m128)v96);
    v17 = _mm_mul_ps(v15, (__m128)*(unsigned __int64 *)&v96.z);
    v17.m128_f32[0] = _mm_shuffle_ps(v17, v17, 229).m128_f32[0]
                    + (float)((float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]) + v17.m128_f32[0]);
    v18 = v17.m128_f32[0] < 0.0;
    if ( v17.m128_f32[0] < 0.0 )
    {
      v19 = _mm_mul_ps(v14, (__m128)v97);
      v20 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] + v19.m128_f32[0];
      v21 = _mm_mul_ps(v15, (__m128)*(unsigned __int64 *)&v97.z);
      v21.m128_f32[0] = _mm_shuffle_ps(v21, v21, 229).m128_f32[0] + (float)(v20 + v21.m128_f32[0]);
      v18 += v21.m128_f32[0] < 0.0;
      if ( v21.m128_f32[0] < 0.0 )
      {
        v22 = _mm_mul_ps(v14, (__m128)v98);
        v23 = _mm_shuffle_ps(v22, v22, 229).m128_f32[0] + v22.m128_f32[0];
        v24 = _mm_mul_ps(v15, (__m128)*(unsigned __int64 *)&v98.z);
        v24.m128_f32[0] = _mm_shuffle_ps(v24, v24, 229).m128_f32[0] + (float)(v23 + v24.m128_f32[0]);
        v18 += v24.m128_f32[0] < 0.0;
        if ( v24.m128_f32[0] < 0.0 )
        {
          v25 = _mm_mul_ps(v14, v99);
          v26 = _mm_shuffle_ps(v25, v25, 229).m128_f32[0] + v25.m128_f32[0];
          v27 = _mm_mul_ps(v15, (__m128)v99.m128_u64[1]);
          v27.m128_f32[0] = _mm_shuffle_ps(v27, v27, 229).m128_f32[0] + (float)(v26 + v27.m128_f32[0]);
          v18 += v27.m128_f32[0] < 0.0;
          if ( v27.m128_f32[0] < 0.0 )
          {
            v28 = _mm_mul_ps(v14, v94);
            v29 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0] + v28.m128_f32[0];
            v30 = _mm_mul_ps(v15, (__m128)*(unsigned __int64 *)&v100.z);
            v30.m128_f32[0] = _mm_shuffle_ps(v30, v30, 229).m128_f32[0] + (float)(v29 + v30.m128_f32[0]);
            v18 += v30.m128_f32[0] < 0.0;
            if ( v30.m128_f32[0] < 0.0 )
            {
              v31 = _mm_mul_ps(v14, v93);
              v32 = _mm_shuffle_ps(v31, v31, 229).m128_f32[0] + v31.m128_f32[0];
              v33 = _mm_mul_ps(v15, (__m128)v101.m128_u64[1]);
              v33.m128_f32[0] = _mm_shuffle_ps(v33, v33, 229).m128_f32[0] + (float)(v32 + v33.m128_f32[0]);
              v18 += v33.m128_f32[0] < 0.0;
              if ( v33.m128_f32[0] < 0.0 )
              {
                v34 = _mm_mul_ps(v14, v102);
                v35 = _mm_shuffle_ps(v34, v34, 229).m128_f32[0] + v34.m128_f32[0];
                v36 = _mm_mul_ps(v15, (__m128)v102.m128_u64[1]);
                v36.m128_f32[0] = _mm_shuffle_ps(v36, v36, 229).m128_f32[0] + (float)(v35 + v36.m128_f32[0]);
                v18 += v36.m128_f32[0] < 0.0;
                if ( v36.m128_f32[0] < 0.0 )
                {
                  v37 = _mm_mul_ps(v14, v103);
                  v38 = _mm_mul_ps(v15, (__m128)v103.m128_u64[1]);
                  v18 += (float)(_mm_shuffle_ps(v38, v38, 229).m128_f32[0]
                               + (float)((float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0])
                                       + v38.m128_f32[0])) < 0.0;
                }
              }
            }
          }
        }
      }
    }
    if ( v18 == 8 )
      break;
    ++v13;
    v12 += 7;
    if ( v13 > 5 )
    {
      v39 = 0;
      v40 = G3D::Matrix4::column(xform, 0);
      v11.m128_u64[0] = *(_QWORD *)&v40.z;
      v10.m128_u64[0] = *(_QWORD *)&v40.x;
      v41 = (G3D::Vector4)_mm_movelh_ps(v10, v11);
      vector = v41;
      v107 = G3D::Vector4::xyz(&vector);
      v41.x = v107.x;
      v41.y = v107.y;
      v11.m128_i32[0] = LODWORD(v107.z);
      v80 = (__m128)v41;
      v82 = v11;
      v42 = G3D::Matrix4::column(xform, 1);
      v11.m128_u64[0] = *(_QWORD *)&v42.z;
      *(_QWORD *)&v41.x = *(_QWORD *)&v42.x;
      v43 = (G3D::Vector4)_mm_movelh_ps((__m128)v41, v11);
      vector = v43;
      v108 = G3D::Vector4::xyz(&vector);
      v43.x = v108.x;
      v43.y = v108.y;
      v11.m128_i32[0] = LODWORD(v108.z);
      v83 = (__m128)v43;
      v85 = v11;
      v44 = G3D::Matrix4::column(xform, 2);
      v11.m128_u64[0] = *(_QWORD *)&v44.z;
      *(_QWORD *)&v43.x = *(_QWORD *)&v44.x;
      v45 = (G3D::Vector4)_mm_movelh_ps((__m128)v43, v11);
      vector = v45;
      v109 = G3D::Vector4::xyz(&vector);
      v45.x = v109.x;
      v45.y = v109.y;
      v11.m128_i32[0] = LODWORD(v109.z);
      v93 = (__m128)v45;
      v94 = v11;
      v92 = 0;
      v91 = 0;
      v90 = 0;
      v89 = 0;
      v88 = 0;
      vector = 0;
      v95 = _mm_shuffle_ps(v80, v80, 229);
      v104 = _mm_xor_ps(v95, *(__m128 *)&stru_3E4970.x);
      v46 = _mm_xor_ps(v82, *(__m128 *)&stru_3E4970.x);
      v105 = v46;
      v110 = G3D::Vector4::xyz(&v96);
      v46.m128_i32[0] = LODWORD(v110.x);
      v46.m128_i32[1] = LODWORD(v110.y);
      v47 = (float)((float)-v80.m128_f32[0] * v110.x)
          - (float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0] * v95.m128_f32[0]);
      v46.m128_u64[1] = v82.m128_u64[1];
      LODWORD(vector.x) = v80.m128_i32[0];
      LODWORD(vector.y) = v95.m128_i32[0];
      v48 = &vector.z;
      LODWORD(vector.z) = v82.m128_i32[0];
      vector.w = v47 - (float)(v110.z * v82.m128_f32[0]);
      v111 = G3D::Vector4::xyz(&v100);
      v46.m128_i32[0] = LODWORD(v111.x);
      v46.m128_i32[1] = LODWORD(v111.y);
      *(float *)&v88 = -v80.m128_f32[0];
      *(_QWORD *)((char *)&v88 + 4) = __PAIR64__(v105.m128_u32[0], v104.m128_u32[0]);
      *((float *)&v88 + 3) = (float)(v111.z * v82.m128_f32[0])
                           + (float)((float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0] * v95.m128_f32[0])
                                   + (float)(v80.m128_f32[0] * v111.x));
      v81 = _mm_shuffle_ps(v83, v83, 229);
      v95 = _mm_xor_ps(v81, *(__m128 *)&stru_3E4970.x);
      v49 = _mm_xor_ps(v85, *(__m128 *)&stru_3E4970.x);
      v86 = v49.m128_i32[0];
      v112 = G3D::Vector4::xyz(&v96);
      v49.m128_i32[0] = LODWORD(v112.x);
      v49.m128_i32[1] = LODWORD(v112.y);
      v50 = (float)((float)-v83.m128_f32[0] * v112.x)
          - (float)(_mm_shuffle_ps(v49, v49, 229).m128_f32[0] * v81.m128_f32[0]);
      v49.m128_u64[1] = v85.m128_u64[1];
      *(_QWORD *)&v89 = __PAIR64__(v81.m128_u32[0], v83.m128_u32[0]);
      DWORD2(v89) = v85.m128_i32[0];
      *((float *)&v89 + 3) = v50 - (float)(v112.z * v85.m128_f32[0]);
      v113 = G3D::Vector4::xyz(&v98);
      v49.m128_i32[0] = LODWORD(v113.x);
      v49.m128_i32[1] = LODWORD(v113.y);
      *(float *)&v90 = -v83.m128_f32[0];
      *(_QWORD *)((char *)&v90 + 4) = __PAIR64__(v86, v95.m128_u32[0]);
      *((float *)&v90 + 3) = (float)(v113.z * v85.m128_f32[0])
                           + (float)((float)(_mm_shuffle_ps(v49, v49, 229).m128_f32[0] * v81.m128_f32[0])
                                   + (float)(v83.m128_f32[0] * v113.x));
      v85.m128_f32[0] = -v93.m128_f32[0];
      v84 = _mm_shuffle_ps(v93, v93, 229);
      v51 = _mm_xor_ps(v84, *(__m128 *)&stru_3E4970.x);
      v81.m128_i32[0] = v51.m128_i32[0];
      v82.m128_f32[0] = -v94.m128_f32[0];
      v114 = G3D::Vector4::xyz(&v96);
      v51.m128_i32[0] = LODWORD(v114.x);
      v51.m128_i32[1] = LODWORD(v114.y);
      v52 = (float)(v85.m128_f32[0] * v114.x) - (float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0] * v84.m128_f32[0]);
      v51.m128_u64[1] = v94.m128_u64[1];
      *(_QWORD *)&v91 = __PAIR64__(v84.m128_u32[0], v93.m128_u32[0]);
      DWORD2(v91) = v94.m128_i32[0];
      *((float *)&v91 + 3) = v52 - (float)(v114.z * v94.m128_f32[0]);
      v115 = G3D::Vector4::xyz(&v97);
      v51.m128_i32[0] = LODWORD(v115.x);
      v51.m128_i32[1] = LODWORD(v115.y);
      *(_QWORD *)&v92 = __PAIR64__(v81.m128_u32[0], v85.m128_u32[0]);
      DWORD2(v92) = v82.m128_i32[0];
      *((float *)&v92 + 3) = (float)(v115.z * v94.m128_f32[0])
                           + (float)((float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0] * v84.m128_f32[0])
                                   + (float)(v93.m128_f32[0] * v115.x));
      while ( 1 )
      {
        v53 = *(__m128 *)(v48 - 2);
        v54 = (__m128)*(unsigned __int64 *)v48;
        v55 = _mm_mul_ps(v53, (__m128)*(unsigned __int64 *)&this->corners.__elems_[0].x);
        v56 = _mm_shuffle_ps(v55, v55, 229).m128_f32[0] + v55.m128_f32[0];
        v57 = _mm_mul_ps(v54, (__m128)*(unsigned __int64 *)&this->corners.__elems_[0].z);
        v57.m128_f32[0] = _mm_shuffle_ps(v57, v57, 229).m128_f32[0] + (float)(v56 + v57.m128_f32[0]);
        v58 = v57.m128_f32[0] < 0.0;
        if ( v57.m128_f32[0] < 0.0 )
        {
          v59 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[1].x, v53);
          v60 = _mm_shuffle_ps(v59, v59, 229).m128_f32[0] + v59.m128_f32[0];
          v61 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[1].z, v54);
          v61.m128_f32[0] = _mm_shuffle_ps(v61, v61, 229).m128_f32[0] + (float)(v60 + v61.m128_f32[0]);
          v58 += v61.m128_f32[0] < 0.0;
          if ( v61.m128_f32[0] < 0.0 )
          {
            v62 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[2].x, v53);
            v63 = _mm_shuffle_ps(v62, v62, 229).m128_f32[0] + v62.m128_f32[0];
            v64 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[2].z, v54);
            v64.m128_f32[0] = _mm_shuffle_ps(v64, v64, 229).m128_f32[0] + (float)(v63 + v64.m128_f32[0]);
            v58 += v64.m128_f32[0] < 0.0;
            if ( v64.m128_f32[0] < 0.0 )
            {
              v65 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[3].x, v53);
              v66 = _mm_shuffle_ps(v65, v65, 229).m128_f32[0] + v65.m128_f32[0];
              v67 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[3].z, v54);
              v67.m128_f32[0] = _mm_shuffle_ps(v67, v67, 229).m128_f32[0] + (float)(v66 + v67.m128_f32[0]);
              v58 += v67.m128_f32[0] < 0.0;
              if ( v67.m128_f32[0] < 0.0 )
              {
                v68 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[4].x, v53);
                v69 = _mm_shuffle_ps(v68, v68, 229).m128_f32[0] + v68.m128_f32[0];
                v70 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[4].z, v54);
                v70.m128_f32[0] = _mm_shuffle_ps(v70, v70, 229).m128_f32[0] + (float)(v69 + v70.m128_f32[0]);
                v58 += v70.m128_f32[0] < 0.0;
                if ( v70.m128_f32[0] < 0.0 )
                {
                  v71 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[5].x, v53);
                  v72 = _mm_shuffle_ps(v71, v71, 229).m128_f32[0] + v71.m128_f32[0];
                  v73 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[5].z, v54);
                  v73.m128_f32[0] = _mm_shuffle_ps(v73, v73, 229).m128_f32[0] + (float)(v72 + v73.m128_f32[0]);
                  v58 += v73.m128_f32[0] < 0.0;
                  if ( v73.m128_f32[0] < 0.0 )
                  {
                    v74 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[6].x, v53);
                    v75 = _mm_shuffle_ps(v74, v74, 229).m128_f32[0] + v74.m128_f32[0];
                    v76 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->corners.__elems_[6].z, v54);
                    v76.m128_f32[0] = _mm_shuffle_ps(v76, v76, 229).m128_f32[0] + (float)(v75 + v76.m128_f32[0]);
                    v58 += v76.m128_f32[0] < 0.0;
                    if ( v76.m128_f32[0] < 0.0 )
                    {
                      v77 = _mm_mul_ps(v53, (__m128)*(unsigned __int64 *)&this->corners.__elems_[7].x);
                      v78 = _mm_mul_ps(v54, (__m128)*(unsigned __int64 *)&this->corners.__elems_[7].z);
                      v58 += (float)(_mm_shuffle_ps(v78, v78, 229).m128_f32[0]
                                   + (float)((float)(_mm_shuffle_ps(v77, v77, 229).m128_f32[0] + v77.m128_f32[0])
                                           + v78.m128_f32[0])) < 0.0;
                    }
                  }
                }
              }
            }
          }
        }
        if ( v58 == 8 )
          break;
        ++v39;
        v48 += 4;
        if ( v39 > 5 )
          return 1;
      }
      return 0;
    }
  }
  return 0;
}


// Address: 0x1ff0a70 | Name: _ZN3RBX8Graphics12RenderCamera15getFrustumPlaneEi
const RBX::Vector4 *__fastcall RBX::Graphics::RenderCamera::getFrustumPlane(
        RBX::Graphics::RenderCamera *this,
        int index)
{
  return &this->frustumPlanes.__elems_[index].plane;
}


// Address: 0x1ff0a90 | Name: _ZNK3RBX8Graphics12RenderCamera16getFrustumCornerEi
const RBX::Vector4 *__fastcall RBX::Graphics::RenderCamera::getFrustumCorner(
        const RBX::Graphics::RenderCamera *this,
        int index)
{
  return &this->corners.__elems_[index];
}


// Address: 0x1ff0ab0 | Name: _GLOBAL__sub_I_RenderCamera.cpp
void __cdecl GLOBAL__sub_I_RenderCamera_cpp()
{
  qword_2AB9130 = (__int64)boost::system::generic_category();
  qword_2AB9138 = (__int64)boost::system::generic_category();
  qword_2AB9140 = (__int64)boost::system::system_category();
}


