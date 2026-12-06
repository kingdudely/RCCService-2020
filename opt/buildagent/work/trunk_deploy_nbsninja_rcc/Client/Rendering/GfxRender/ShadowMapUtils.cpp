// Address: 0x2001ea0 | Name: _ZN3RBX8Graphics7Shadows9TimestampC2Ev
void __fastcall RBX::Graphics::Shadows::Timestamp::Timestamp(RBX::Graphics::Shadows::Timestamp *this)
{
  this->nodesHash = 0;
  this->frameNum = 0;
}


// Address: 0x2001eb0 | Name: _ZN3RBX8Graphics7Shadows9TimestampC2Em
void __fastcall RBX::Graphics::Shadows::Timestamp::Timestamp(RBX::Graphics::Shadows::Timestamp *this, size_t seed)
{
  this->nodesHash = seed;
  *(_QWORD *)&this->frameNum = 0;
}


// Address: 0x2001ec0 | Name: _ZN3RBX8Graphics7Shadows9TimestampC2Emj
void __fastcall RBX::Graphics::Shadows::Timestamp::Timestamp(
        RBX::Graphics::Shadows::Timestamp *this,
        size_t seed,
        uint32_t lightInvalidateFrameNum)
{
  this->nodesHash = seed;
  this->frameNum = lightInvalidateFrameNum;
  this->nodesNum = 0;
}


// Address: 0x2001ed0 | Name: _ZN3RBX8Graphics7Shadows9TimestampC2Emjj
void __fastcall RBX::Graphics::Shadows::Timestamp::Timestamp(
        RBX::Graphics::Shadows::Timestamp *this,
        size_t seed,
        uint32_t lightInvalidateFrameNum,
        uint32_t area)
{
  this->frameNum = lightInvalidateFrameNum;
  this->nodesNum = 0;
  this->nodesHash = seed ^ (area + (seed << 6) + (seed >> 2) + 2654435769u);
}


// Address: 0x2001f50 | Name: _ZN3RBX8Graphics7Shadows9Timestamp10invalidateEv
void __fastcall RBX::Graphics::Shadows::Timestamp::invalidate(RBX::Graphics::Shadows::Timestamp *this)
{
  this->nodesHash = 0;
  this->frameNum = 0;
}


// Address: 0x2001f60 | Name: _ZNK3RBX8Graphics7Shadows9Timestamp7isValidERKS2_
bool __fastcall RBX::Graphics::Shadows::Timestamp::isValid(
        const RBX::Graphics::Shadows::Timestamp *this,
        const RBX::Graphics::Shadows::Timestamp *other)
{
  if ( this->nodesHash != other->nodesHash )
    return 0;
  if ( this->nodesNum == other->nodesNum )
    return this->frameNum >= other->frameNum;
  return 0;
}


// Address: 0x2002050 | Name: _ZN3RBX8Graphics7Shadows17reprojectViewportERKNS0_12RenderCameraES4_RKN3G3D7Vector4EPS6_
bool __fastcall RBX::Graphics::Shadows::reprojectViewport(
        const RBX::Graphics::RenderCamera *from,
        const RBX::Graphics::RenderCamera *to,
        const RBX::Vector4 *ndcViewport,
        RBX::Vector4 *pResult)
{
  __m128 v4; // xmm1
  __int64 v5; // rbx
  __int64 v6; // rbp
  G3D::Vector4 v7; // xmm0
  double *v8; // r15
  __int64 i; // rbx
  __m128 v10; // xmm0
  G3D::Vector4 v11; // kr30_16
  __m128 v12; // xmm2
  __m128 v13; // xmm3
  G3D::Vector4 v14; // xmm0
  __int64 j; // rbx
  G3D::Vector4 v16; // kr40_16
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  float y; // xmm1_4
  float v20; // eax
  float v21; // ecx
  G3D::Vector4 vector; // [rsp+10h] [rbp-178h] BYREF
  G3D::Vector4 v25; // [rsp+20h] [rbp-168h] BYREF
  G3D::Vector4 v26; // [rsp+30h] [rbp-158h] BYREF
  __int128 v27; // [rsp+40h] [rbp-148h]
  __int128 v28; // [rsp+50h] [rbp-138h]
  __int128 v29; // [rsp+60h] [rbp-128h]
  __int128 v30; // [rsp+70h] [rbp-118h]
  __int128 v31; // [rsp+80h] [rbp-108h]
  RBX::Extents v32; // [rsp+98h] [rbp-F0h] BYREF
  _OWORD v33[6]; // [rsp+B0h] [rbp-D8h] BYREF
  G3D::Matrix4 v34; // [rsp+110h] [rbp-78h] BYREF
  RBX::Vector3 Corner; // 0:kr00_12.12
  G3D::Vector3 v36; // 0:kr14_12.12
  G3D::Vector3 v37; // 0:kr20_12.12

  v5 = *(_QWORD *)&ndcViewport->x;
  v6 = *(_QWORD *)&ndcViewport->z;
  G3D::Matrix4::inverse(&v34, &from->viewProjection);
  *(_QWORD *)&v32.low.x = v5;
  v32.low.z = 0.0;
  *(_QWORD *)&v32.high.x = v6;
  v32.high.z = 1.0;
  v7 = 0;
  memset(v33, 0, sizeof(v33));
  v8 = (double *)v33 + 1;
  for ( i = 0; i != 8; ++i )
  {
    Corner = RBX::Extents::getCorner(&v32, i);
    v7.x = Corner.x;
    v7.y = Corner.y;
    vector.x = Corner.x;
    v10 = _mm_shuffle_ps((__m128)v7, (__m128)v7, 77);
    LODWORD(vector.y) = v10.m128_i32[0];
    vector.z = Corner.z;
    vector.w = 1.0;
    v11 = G3D::Matrix4::operator*(&v34, &vector);
    v4.m128_u64[0] = *(_QWORD *)&v11.z;
    v10.m128_u64[0] = *(_QWORD *)&v11.x;
    v7 = (G3D::Vector4)_mm_movelh_ps(v10, v4);
    v26 = v7;
    v36 = G3D::Vector4::xyz(&v26);
    v7.x = v36.x;
    v7.y = v36.y;
    v12 = (__m128)0x3F800000u;
    v12.m128_f32[0] = 1.0 / v26.w;
    v13 = _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), (__m128)v7);
    v12.m128_f32[0] = (float)(1.0 / v26.w) * v36.z;
    _mm_storel_ps(v8 - 1, v13);
    *(_DWORD *)v8 = v12.m128_i32[0];
    v8 = (double *)((char *)v8 + 12);
  }
  v14 = 0;
  v31 = 0;
  v30 = 0;
  v29 = 0;
  v28 = 0;
  v27 = 0;
  v26 = 0;
  for ( j = 8; j != 104; j += 12 )
  {
    *(_QWORD *)&v25.x = *(_QWORD *)((char *)&v32.high.y + j);
    v25.z = *(float *)((char *)v33 + j);
    v25.w = 1.0;
    v16 = G3D::Matrix4::operator*(&to->viewProjection, &v25);
    v4.m128_u64[0] = *(_QWORD *)&v16.z;
    *(_QWORD *)&v14.x = *(_QWORD *)&v16.x;
    v14 = (G3D::Vector4)_mm_movelh_ps((__m128)v14, v4);
    vector = v14;
    v37 = G3D::Vector4::xyz(&vector);
    v14.x = v37.x;
    v14.y = v37.y;
    v17 = (__m128)0x3F800000u;
    v17.m128_f32[0] = 1.0 / vector.w;
    v18 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)v14);
    v17.m128_f32[0] = (float)(1.0 / vector.w) * v37.z;
    _mm_storel_ps((double *)((char *)&v25.z + j), v18);
    *(_DWORD *)((char *)&v26.x + j) = v17.m128_i32[0];
  }
  if ( fabs(v26.x - v26.w) >= 0.000099999997
    || fabs(v26.x - *((float *)&v27 + 2)) >= 0.000099999997
    || fabs(v26.x - *((float *)&v28 + 1)) >= 0.000099999997
    || (y = v26.y, fabs(v26.y - *(float *)&v27) >= 0.000099999997)
    || fabs(v26.y - *((float *)&v29 + 1)) >= 0.000099999997
    || fabs(v26.y - *(float *)&v30) >= 0.000099999997 )
  {
    *pResult = 0;
    return 0;
  }
  else
  {
    v20 = *(float *)&v29;
    v21 = *((float *)&v27 + 3);
    pResult->x = v26.x;
    pResult->y = y;
    pResult->z = v20;
    pResult->w = v21;
    return 1;
  }
}


// Address: 0x2002320 | Name: _ZN3RBX8Graphics7Shadows28transformNdcViewportToPixelsERKN3G3D7Vector4Ejjjj
RBX::Vector4 __fastcall RBX::Graphics::Shadows::transformNdcViewportToPixels(
        const RBX::Vector4 *ndcViewport,
        unsigned int x,
        unsigned int y,
        unsigned int width,
        unsigned int height)
{
  __m128 v5; // xmm1
  __m128 x_low; // xmm0
  __m128 y_low; // xmm4
  __m128 z_low; // xmm4
  RBX::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(ndcViewport->x);
  x_low.m128_f32[0] = (float)((float)((float)(x_low.m128_f32[0] * 0.5) + 0.5) * (float)(int)width) + (float)(int)x;
  y_low = (__m128)LODWORD(ndcViewport->y);
  y_low.m128_f32[0] = (float)((float)((float)(y_low.m128_f32[0] * 0.5) + 0.5) * (float)(int)height) + (float)(int)y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, y_low).m128_u64[0];
  z_low = (__m128)LODWORD(ndcViewport->z);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * 0.5) + 0.5;
  v5.m128_f32[0] = (float)((float)(int)width * z_low.m128_f32[0]) + (float)(int)x;
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * (float)(int)height) + (float)(int)y;
  v5.m128_u64[0] = _mm_unpacklo_ps(v5, z_low).m128_u64[0];
  result.z = v5.m128_f32[0];
  result.w = v5.m128_f32[1];
  return result;
}


// Address: 0x20023a0 | Name: _ZN3RBX8Graphics7Shadows10isPancakedERKNS0_12RenderCameraERKNS_7ExtentsE
bool __fastcall RBX::Graphics::Shadows::isPancaked(
        const RBX::Graphics::RenderCamera *localCamera,
        const RBX::Extents *tileGeometryBox)
{
  bool result; // al
  __m128 z_low; // xmm0
  int v4; // ebp
  G3D::Vector4 v5; // kr10_16
  G3D::Vector4 v6; // [rsp+0h] [rbp-38h] BYREF
  RBX::Vector3 Corner; // 0:kr00_12.12

  if ( tileGeometryBox->high.x < tileGeometryBox->low.x || tileGeometryBox->high.y < tileGeometryBox->low.y )
    return 0;
  z_low = (__m128)LODWORD(tileGeometryBox->high.z);
  v4 = 0;
  result = 0;
  if ( z_low.m128_f32[0] >= tileGeometryBox->low.z )
  {
    while ( 1 )
    {
      Corner = RBX::Extents::getCorner(tileGeometryBox, v4);
      z_low.m128_i32[0] = LODWORD(Corner.x);
      z_low.m128_i32[1] = LODWORD(Corner.y);
      v6.x = Corner.x;
      LODWORD(v6.y) = _mm_shuffle_ps(z_low, z_low, 77).m128_u32[0];
      v6.z = Corner.z;
      v6.w = 1.0;
      v5 = G3D::Matrix4::operator*(&localCamera->viewProjection, &v6);
      result = 1;
      if ( v5.z > 1.0 )
        break;
      z_low = 0;
      if ( v5.z < 0.0 )
        break;
      if ( (unsigned int)++v4 > 7 )
        return 0;
    }
  }
  return result;
}


// Address: 0x2002440 | Name: _ZN3RBX8Graphics7Shadows16getSplitDistanceEi
RBX::Vector2 __fastcall RBX::Graphics::Shadows::getSplitDistance(int splitIndex)
{
  return *(RBX::Vector2 *)((char *)&unk_58A33C + 4 * splitIndex);
}


// Address: 0x2002450 | Name: _GLOBAL__sub_I_ShadowMapUtils.cpp
void __cdecl GLOBAL__sub_I_ShadowMapUtils_cpp()
{
  qword_2ABA118 = (__int64)boost::system::generic_category();
  qword_2ABA120 = (__int64)boost::system::generic_category();
  qword_2ABA128 = (__int64)boost::system::system_category();
  qword_2ABA130 = 0x1000000020LL;
  dword_2ABA138 = 32;
}


