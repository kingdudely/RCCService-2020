// Address: 0x1e25590 | Name: _ZNK3RBX4Poly7hitTestERKNS_6RbxRayERNS_13HitTestResultE
bool __fastcall RBX::Poly::hitTest(const RBX::Poly *this, const RBX::Ray *rayInMe, RBX::HitTestResult *result)
{
  const RBX::POLY::Mesh *mesh; // rdi

  mesh = this->mesh;
  if ( byte_2AAFB68 )
    return RBX::POLY::Mesh::hitTest(mesh, rayInMe, result);
  else
    return RBX::POLY::Mesh::hitTest_DEP(mesh, rayInMe, &result->position, &result->normal);
}


// Address: 0x1e255b0 | Name: _ZNK3RBX4Poly23collidesWithGroundPlaneERKN3G3D15CoordinateFrameEf
char __fastcall RBX::Poly::collidesWithGroundPlane(
        const RBX::Poly *this,
        const RBX::CoordinateFrame *c,
        float a3,
        float yHeight)
{
  const RBX::POLY::Mesh *mesh; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  float v8; // xmm1_4
  float y; // xmm2_4
  __m128 v10; // xmm3
  unsigned __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  __m128 v15; // xmm4

  mesh = this->mesh;
  v5 = *(_QWORD *)mesh;
  v6 = *((_QWORD *)mesh + 1) - *(_QWORD *)mesh;
  if ( !v6 )
    return 0;
  v8 = c->rotation.elt[1][0];
  y = c->translation.y;
  v10 = (__m128)*(unsigned __int64 *)&c->rotation.elt[1][1];
  v11 = 0xAAAAAAAAAAAAAAABLL * (v6 >> 4);
  v12 = 0;
  v13 = 0;
  while ( 1 )
  {
    v14 = 48 * (v12 >> 32);
    v15 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v5 + v14 + 12), v10);
    if ( a3 > (float)((float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0]
                            + (float)((float)(*(float *)(v5 + v14 + 8) * v8) + v15.m128_f32[0]))
                    + y) )
      break;
    ++v13;
    v12 += 0x100000000LL;
    if ( v13 >= v11 )
      return 0;
  }
  return 1;
}


// Address: 0x1e25650 | Name: _ZNK3RBX4Poly9getMomentEf
RBX::Poly *__fastcall RBX::Poly::getMoment(RBX::Poly *this, __m128 a2, __int64 a3)
{
  __m128 v4; // xmm9
  __m128 v5; // xmm14
  __m128 v6; // xmm7
  float v7; // xmm4_4
  __m128 v8; // xmm3
  float v9; // xmm15_4
  __m128 v10; // xmm7
  __m128 v11; // xmm8
  float v12; // xmm6_4
  float v13; // xmm0_4
  __m128 v14; // xmm10
  float v15; // xmm13_4
  float v16; // xmm5_4
  __m128 v17; // xmm2
  __m128 v18; // xmm11
  __m128 v19; // xmm3
  __m128 v20; // xmm14
  unsigned __int64 v22; // [rsp+10h] [rbp-28h]
  float v23; // [rsp+18h] [rbp-20h]
  __m128 v24; // [rsp+20h] [rbp-18h]

  v23 = *(float *)(a3 + 16);
  v22 = *(_QWORD *)(a3 + 8);
  v4 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
  v5 = (__m128)_mm_shuffle_epi32((__m128i)v22, 224);
  v6 = _mm_mul_ps(v5, (__m128)v22);
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0];
  v24 = _mm_unpacklo_ps((__m128)LODWORD(v23), (__m128)v22);
  v8 = _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v23), (__m128)LODWORD(v23), 224), v24);
  v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
  v10 = _mm_mul_ps(v6, (__m128)v22);
  v11 = (__m128)LODWORD(v23);
  v11.m128_f32[0] = (float)(v23 * v9) * v23;
  v12 = v23 * (float)(v4.m128_f32[0] * v23);
  v13 = (float)(v23 * v12) / 3.0;
  v14 = _mm_div_ps(_mm_mul_ps(v4, v10), (__m128)xmmword_3E7700);
  v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
  v16 = (float)((float)(v7 + (float)(v4.m128_f32[0] * v23)) + v9)
      + (float)((float)(v7 + (float)(v4.m128_f32[0] * v23)) + v9);
  v17 = (__m128)xmmword_3E7AF0;
  v17.m128_f32[0] = v16 + v16;
  v18 = _mm_div_ps(_mm_unpacklo_ps(a2, v11), v17);
  v11.m128_f32[0] = _mm_shuffle_ps(v18, v18, 229).m128_f32[0]
                  + (float)((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v23)
                          + (float)((float)((float)((float)(v7 * v23) * v23)
                                          + (float)((float)((float)((float)((float)(v4.m128_f32[0] * v4.m128_f32[0])
                                                                          * v4.m128_f32[0])
                                                                  * v23)
                                                          / 3.0)
                                                  + v13))
                                  + v15));
  v19 = _mm_mul_ps(v8, v24);
  v20 = _mm_div_ps(_mm_mul_ps(v5, v19), (__m128)xmmword_3E7700);
  v10.m128_f32[0] = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  G3D::Matrix3::Matrix3(
    (G3D::Matrix3 *)this,
    0.0,
    0.0,
    0.0,
    (float)((float)((float)((float)(v7 * *(float *)&v22) * *(float *)&v22) / 3.0)
          + (float)((float)(v12 * *(float *)&v22)
                  + (float)((float)((float)((float)((float)(v4.m128_f32[0] * v23) * *(float *)&v22) * *(float *)&v22)
                                  + (float)(v20.m128_f32[0] + v10.m128_f32[0]))
                          + v13)))
  * v18.m128_f32[0],
    0.0,
    0.0,
    0.0,
    v11.m128_f32[0] * v18.m128_f32[0],
    (float)((float)((float)((float)((float)(v4.m128_f32[0] * v23) * v4.m128_f32[0]) * v4.m128_f32[0]) / 3.0)
          + (float)((float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] * v4.m128_f32[0])
                  + (float)((float)((float)((float)(v9 * v4.m128_f32[0]) * v4.m128_f32[0])
                                  + (float)(v15 + v14.m128_f32[0]))
                          + v10.m128_f32[0])))
  * v18.m128_f32[0]);
  return this;
}


// Address: 0x1e25840 | Name: _ZNK3RBX4Poly13getCofmOffsetEv
RBX::Vector3 __fastcall RBX::Poly::getCofmOffset(const RBX::Poly *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1e258a0 | Name: _ZNK3RBX4Poly21closestSurfaceToPointERKN3G3D7Vector3E
size_t __fastcall RBX::Poly::closestSurfaceToPoint(const RBX::Poly *this, const RBX::Vector3 *pointInBody)
{
  const RBX::POLY::Mesh *mesh; // rcx
  size_t v3; // r15
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // r12
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  float z; // xmm3_4
  __m128 v11; // xmm5
  float v12; // xmm3_4
  bool v13; // al
  __int64 v14; // rax
  __m128 v15; // xmm2
  bool v16; // cc
  float v17; // xmm2_4
  float v19; // [rsp+4h] [rbp-44h]
  RBX::Vector3 point; // [rsp+8h] [rbp-40h] BYREF

  mesh = this->mesh;
  v3 = -1;
  if ( *((_QWORD *)mesh + 7) != *((_QWORD *)mesh + 6) )
  {
    v19 = 1000000.0;
    v3 = -1;
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *((_QWORD *)mesh + 6);
      v7 = 48 * (v4 >> 32);
      v8 = (__m128)*(unsigned __int64 *)(v6 + v7 + 32);
      v9 = (__m128)*(unsigned __int64 *)&pointInBody->x;
      z = pointInBody->z;
      v11 = (__m128)*(unsigned int *)(v6 + v7 + 40);
      v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] * z)
                              + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v8, 229).m128i_i32
                                              * *(float *)_mm_shuffle_epi32((__m128i)v9, 229).m128i_i32)
                                      + (float)(COERCE_FLOAT(*(_QWORD *)(v6 + v7 + 32)) * v9.m128_f32[0])))
                      - *(float *)(v6 + v7 + 44);
      v12 = z - (float)(v11.m128_f32[0] * *(float *)(v6 + v7 + 40));
      _mm_storel_ps(
        (double *)&point.x,
        _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x), 80), v8),
          v9));
      point.z = v12;
      v13 = RBX::POLY::Face::pointInFaceBorders((const RBX::POLY::Face *)(v6 + v7), &point);
      mesh = this->mesh;
      if ( v13 )
      {
        v14 = *((_QWORD *)mesh + 6);
        v15 = _mm_mul_ps((__m128)*(unsigned __int64 *)&pointInBody->y, (__m128)*(unsigned __int64 *)(v14 + v7 + 36));
        v15.m128_i32[0] = fabs(
                            (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0]
                                  + (float)((float)(*(float *)(v14 + v7 + 32) * pointInBody->x) + v15.m128_f32[0]))
                          - *(float *)(v14 + v7 + 44));
        v16 = v19 <= v15.m128_f32[0];
        v17 = fminf(v15.m128_f32[0], v19);
        if ( !v16 )
          v3 = v5;
        v19 = v17;
      }
      ++v5;
      v4 += 0x100000000LL;
    }
    while ( v5 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)mesh + 7) - *((_QWORD *)mesh + 6)) >> 4) );
  }
  return v3;
}


// Address: 0x1e25a20 | Name: _ZNK3RBX4Poly19getPlaneFromSurfaceEm
RBX::Plane __fastcall RBX::Poly::getPlaneFromSurface(const RBX::Poly *this, const size_t surfaceId)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  RBX::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  if ( surfaceId == -1 )
  {
    *(_QWORD *)&result._normal.x = 0x3F80000000000000LL;
    *(_QWORD *)&result._normal.z = 0;
  }
  else
  {
    v2 = *((_QWORD *)this->mesh + 6);
    v3 = 48LL * (int)surfaceId;
    *(_QWORD *)&result._normal.x = *(_QWORD *)(v2 + v3 + 32);
    *(_QWORD *)&result._normal.z = *(_QWORD *)(v2 + v3 + 40);
  }
  return result;
}


// Address: 0x1e25a60 | Name: _ZNK3RBX4Poly22getSurfaceNormalInBodyEm
RBX::Vector3 __fastcall RBX::Poly::getSurfaceNormalInBody(const RBX::Poly *this, const size_t surfaceId)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( surfaceId == -1 )
  {
    *(_QWORD *)&result.x = 0;
    result.z = 0.0;
  }
  else
  {
    v2 = *((_QWORD *)this->mesh + 6);
    v3 = 48LL * (int)surfaceId;
    *(_QWORD *)&result.x = *(_QWORD *)(v2 + v3 + 32);
    result.z = *(float *)(v2 + v3 + 40);
  }
  return result;
}


// Address: 0x1e25a90 | Name: _ZNK3RBX4Poly20getSurfaceVertInBodyEmi
RBX::Vector3 __fastcall RBX::Poly::getSurfaceVertInBody(
        const RBX::Poly *this,
        const size_t surfaceId,
        const int vertId)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rsi
  _BOOL8 v7; // rcx
  __int64 v10; // rax
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( surfaceId == -1 )
  {
    *(_QWORD *)&result.x = 0;
    result.z = 0.0;
  }
  else
  {
    v3 = (int)surfaceId;
    v4 = *((_QWORD *)this->mesh + 6);
    v3 *= 48;
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + v3 + 8) + 8LL * vertId);
    v6 = v3 + v4;
    if ( v6 )
      v7 = *(_QWORD *)(v5 + 24) != v6;
    else
      v7 = 0;
    v10 = *(_QWORD *)(v5 + 8 * v7 + 8);
    *(_QWORD *)&result.x = *(_QWORD *)(v10 + 8);
    result.z = *(float *)(v10 + 16);
  }
  return result;
}


// Address: 0x1e25ae0 | Name: _ZNK3RBX4Poly21getMostAlignedSurfaceERKN3G3D7Vector3ERKNS1_7Matrix3E
size_t __fastcall RBX::Poly::getMostAlignedSurface(
        const RBX::Poly *this,
        const RBX::Vector3 *vecInWorld,
        const G3D::Matrix3 *objectR)
{
  const RBX::POLY::Mesh *mesh; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  size_t result; // rax
  __int64 v7; // rdx
  __m128 x_low; // xmm4
  __m128 y_low; // xmm2
  __m128 z_low; // xmm0
  float v11; // xmm1_4
  __m128 v12; // xmm0
  unsigned __int64 v13; // rsi
  float v14; // xmm2_4
  __int64 v15; // rdi
  size_t v16; // rbx
  __int64 v17; // rdx
  __m128 v18; // xmm4
  float v19; // xmm4_4
  G3D::Matrix3 v20; // [rsp+0h] [rbp-38h] BYREF

  G3D::Matrix3::transpose(&v20, objectR);
  mesh = this->mesh;
  v4 = *((_QWORD *)mesh + 6);
  v5 = *((_QWORD *)mesh + 7);
  result = -1;
  v7 = v5 - v4;
  if ( v7 )
  {
    x_low = (__m128)LODWORD(vecInWorld->x);
    y_low = (__m128)LODWORD(vecInWorld->y);
    z_low = (__m128)LODWORD(vecInWorld->z);
    v11 = (float)(v20.elt[1][2] * z_low.m128_f32[0])
        + (float)((float)(v20.elt[1][1] * y_low.m128_f32[0]) + (float)(v20.elt[1][0] * x_low.m128_f32[0]));
    v12 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v20.elt[0][2]), (__m128)LODWORD(v20.elt[2][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v20.elt[0][1]), (__m128)LODWORD(v20.elt[2][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v20.elt[0][0]), (__m128)LODWORD(v20.elt[2][0])))));
    v13 = 0xAAAAAAAAAAAAAAABLL * (v7 >> 4);
    v14 = 0.0;
    result = -1;
    v15 = 0;
    v16 = 0;
    do
    {
      v17 = 48 * (v15 >> 32);
      v18 = _mm_mul_ps(
              _mm_unpacklo_ps((__m128)*(unsigned int *)(v4 + v17 + 32), (__m128)*(unsigned int *)(v4 + v17 + 40)),
              v12);
      v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0]
          + (float)((float)(*(float *)(v4 + v17 + 36) * v11) + v18.m128_f32[0]);
      if ( v19 > v14 )
        result = v16;
      ++v16;
      v15 += 0x100000000LL;
      v14 = fmaxf(v19, v14);
    }
    while ( v16 < v13 );
  }
  return result;
}


// Address: 0x1e25c20 | Name: _ZNK3RBX4Poly20getNumVertsInSurfaceEm
int __fastcall RBX::Poly::getNumVertsInSurface(const RBX::Poly *this, const size_t surfaceId)
{
  __int64 v2; // rax

  if ( surfaceId == -1 )
    LODWORD(v2) = 0;
  else
    return (*(_QWORD *)(*((_QWORD *)this->mesh + 6) + 48LL * (int)surfaceId + 16)
          - *(_QWORD *)(*((_QWORD *)this->mesh + 6) + 48LL * (int)surfaceId + 8)) >> 3;
  return v2;
}


// Address: 0x1e25c50 | Name: _ZNK3RBX4Poly16vertOverlapsFaceERKN3G3D7Vector3Em
bool __fastcall RBX::Poly::vertOverlapsFace(
        const RBX::Poly *this,
        const RBX::Vector3 *pointInBody,
        const size_t surfaceId)
{
  __int64 v3; // rdi
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  float z; // xmm3_4
  __m128 v7; // xmm5
  float v8; // xmm3_4
  RBX::Vector3 point; // [rsp+8h] [rbp-10h] BYREF

  if ( surfaceId == -1 )
    return 0;
  v3 = *((_QWORD *)this->mesh + 6) + 48LL * (int)surfaceId;
  v4 = (__m128)*(unsigned __int64 *)(v3 + 32);
  v5 = (__m128)*(unsigned __int64 *)&pointInBody->x;
  z = pointInBody->z;
  v7 = (__m128)*(unsigned int *)(v3 + 40);
  v7.m128_f32[0] = (float)((float)(v7.m128_f32[0] * z)
                         + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32
                                         * *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32)
                                 + (float)(COERCE_FLOAT(*(_QWORD *)(v3 + 32)) * v5.m128_f32[0])))
                 - *(float *)(v3 + 44);
  v8 = z - (float)(v7.m128_f32[0] * *(float *)(v3 + 40));
  _mm_storel_ps(
    (double *)&point.x,
    _mm_add_ps(_mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v7), 80), v4), v5));
  point.z = v8;
  return RBX::POLY::Face::pointInFaceBorders((const RBX::POLY::Face *)v3, &point);
}


// Address: 0x1e25d00 | Name: _ZNK3RBX4Poly21getSurfaceCoordInBodyEm
RBX::CoordinateFrame *__fastcall RBX::Poly::getSurfaceCoordInBody(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Poly *this,
        const size_t surfaceId)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 *v9; // rdx
  __int64 v10; // rsi
  _BOOL8 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdx
  float v14; // xmm0_4
  __int128 v15; // xmm0
  RBX::Matrix3 v17; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  if ( surfaceId != -1 )
  {
    v4 = *((_QWORD *)this->mesh + 6);
    v5 = 48LL * (int)surfaceId;
    v6 = *(__int64 **)(v4 + v5 + 8);
    v7 = *v6;
    v8 = v5 + v4;
    if ( v5 + v4 )
    {
      v9 = (__int64 *)(v7 + 8LL * (*(_QWORD *)(v7 + 24) != v8) + 8);
      v10 = v6[1];
      v11 = *(_QWORD *)(v10 + 24) != v8;
    }
    else
    {
      v9 = (__int64 *)(v7 + 8);
      v10 = v6[1];
      v11 = 0;
    }
    v12 = *v9;
    v13 = *(_QWORD *)(v10 + 8 * v11 + 8);
    v14 = (float)(*(float *)(v12 + 16) + *(float *)(v13 + 16)) * 0.5;
    _mm_storel_ps(
      (double *)&retstr->translation.x,
      _mm_mul_ps(
        _mm_add_ps((__m128)*(unsigned __int64 *)(v13 + 8), (__m128)*(unsigned __int64 *)(v12 + 8)),
        *(__m128 *)&stru_3EB1B0.x));
    retstr->translation.z = v14;
    RBX::Math::getWellFormedRotForZVector(&v17, (const RBX::Vector3 *)(v4 + v5 + 32));
    retstr->rotation.elt[2][2] = v17.elt[2][2];
    v15 = *(_OWORD *)&v17.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v17.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v15;
  }
  return retstr;
}


// Address: 0x1e25df0 | Name: _ZNK3RBX4Poly27polygonIntersectionWithFaceERKNSt3__16vectorIN3G3D7Vector3ENS1_9allocatorIS4_EEEEm
__int64 __fastcall RBX::Poly::polygonIntersectionWithFace(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        double a5,
        __m128 a6)
{
  __int64 v6; // r14
  __m128 v7; // xmm0
  int i; // ebp
  __m128 v11; // xmm6
  __m128 v12; // xmm5
  __m128 v13; // xmm2
  __int64 v14; // rcx
  unsigned int v15; // r13d
  unsigned __int64 v16; // rsi
  __m128 v17; // xmm6
  __m128 v18; // xmm5
  __m128 v19; // xmm4
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  unsigned int *v22; // rbx
  unsigned int v23; // r12d
  unsigned __int64 v24; // rax
  __int64 v25; // r14
  char *v26; // rax
  __m128 v27; // xmm2
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  float v30; // xmm2_4
  __m128 v31; // xmm1
  __int64 v32; // r13
  __int64 v33; // rax
  void *v34; // r15
  signed __int64 v35; // r13
  unsigned __int64 v36; // rbp
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  double *v39; // rsi
  char *v40; // r14
  struct _Unwind_Exception *v42; // rax
  struct _Unwind_Exception *v43; // rbp
  void *v44; // rdi
  G3D::Matrix3 v46; // [rsp+8h] [rbp-110h] BYREF
  G3D::Vector3 v47; // [rsp+30h] [rbp-E8h] BYREF
  void *ptr[2]; // [rsp+40h] [rbp-D8h] BYREF
  void *v49; // [rsp+50h] [rbp-C8h]
  void *v50[2]; // [rsp+60h] [rbp-B8h] BYREF
  void *v51; // [rsp+70h] [rbp-A8h]
  G3D::Matrix3 v52; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v53; // [rsp+A4h] [rbp-74h]
  float v54; // [rsp+ACh] [rbp-6Ch]
  __m128 v55; // [rsp+B0h] [rbp-68h]
  __m128 v56; // [rsp+C0h] [rbp-58h]
  __m128 v57; // [rsp+D0h] [rbp-48h]

  v6 = a1;
  v7 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a4 != -1 )
  {
    *(_OWORD *)v50 = 0;
    v51 = 0;
    *(_OWORD *)ptr = 0;
    v49 = 0;
    (*(void (__fastcall **)(G3D::Matrix3 *, __int64, __int64))(*(_QWORD *)a2 + 80LL))(&v52, a2, a4);
    for ( i = 0; i < (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 120LL))(a2, a4); ++i )
    {
      *(double *)v7.m128_u64 = (*(double (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 112LL))(
                                 a2,
                                 a4,
                                 (unsigned int)i);
      v55 = v7;
      v56 = a6;
      G3D::Matrix3::transpose(&v46, &v52);
      v7 = v55;
      v11 = _mm_shuffle_ps(v7, v7, 229);
      v11.m128_f32[0] = v11.m128_f32[0] - *((float *)&v53 + 1);
      v12 = v56;
      v12.m128_f32[0] = v56.m128_f32[0] - v54;
      v7.m128_f32[0] = v55.m128_f32[0] - *(float *)&v53;
      a6 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v11, v11, 224),
               _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][1]), (__m128)LODWORD(v46.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(v7, v7, 224),
               _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][0]), (__m128)LODWORD(v46.elt[1][0]))));
      v13 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v12, v12, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][2]), (__m128)LODWORD(v46.elt[1][2]))),
              a6);
      v12.m128_f32[0] = (float)((float)(v56.m128_f32[0] - v54) * v46.elt[2][2])
                      + (float)((float)(v11.m128_f32[0] * v46.elt[2][1])
                              + (float)((float)(v55.m128_f32[0] - *(float *)&v53) * v46.elt[2][0]));
      _mm_storel_ps((double *)&v47.x, v13);
      LODWORD(v47.z) = v12.m128_i32[0];
      *(G3D::Vector2 *)v7.m128_f32 = G3D::Vector3::xy(&v47);
      _mm_storel_ps((double *)&v46, v7);
      if ( v50[1] < v51 )
      {
        _mm_storel_ps((double *)v50[1], v7);
        v50[1] = (char *)v50[1] + 8;
      }
      else
      {
        std::vector<G3D::Vector2>::__push_back_slow_path<G3D::Vector2>(
          (std::vector<G3D::Vector2> *)v50,
          (G3D::Vector2 *)&v46);
      }
    }
    v14 = *a3;
    if ( a3[1] != *a3 )
    {
      v15 = 1;
      v16 = 0;
      do
      {
        v57 = (__m128)*(unsigned int *)(v14 + 12 * v16);
        v55 = (__m128)*(unsigned int *)(v14 + 12 * v16 + 4);
        v56 = (__m128)*(unsigned int *)(v14 + 12 * v16 + 8);
        G3D::Matrix3::transpose(&v46, &v52);
        v17 = v57;
        v17.m128_f32[0] = v57.m128_f32[0] - *(float *)&v53;
        v18 = v55;
        v18.m128_f32[0] = v55.m128_f32[0] - *((float *)&v53 + 1);
        v19 = v56;
        v19.m128_f32[0] = v56.m128_f32[0] - v54;
        v21 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v18, v18, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][1]), (__m128)LODWORD(v46.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v17, v17, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][0]), (__m128)LODWORD(v46.elt[1][0]))));
        v20 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v19, v19, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][2]), (__m128)LODWORD(v46.elt[1][2]))),
                v21);
        v19.m128_f32[0] = (float)((float)(v56.m128_f32[0] - v54) * v46.elt[2][2])
                        + (float)((float)((float)(v55.m128_f32[0] - *((float *)&v53 + 1)) * v46.elt[2][1])
                                + (float)((float)(v57.m128_f32[0] - *(float *)&v53) * v46.elt[2][0]));
        _mm_storel_ps((double *)&v47.x, v20);
        LODWORD(v47.z) = v19.m128_i32[0];
        *(G3D::Vector2 *)v21.m128_f32 = G3D::Vector3::xy(&v47);
        _mm_storel_ps((double *)&v46, v21);
        if ( ptr[1] >= v49 )
        {
          std::vector<G3D::Vector2>::__push_back_slow_path<G3D::Vector2>(
            (std::vector<G3D::Vector2> *)ptr,
            (G3D::Vector2 *)&v46);
        }
        else
        {
          _mm_storel_ps((double *)ptr[1], v21);
          ptr[1] = (char *)ptr[1] + 8;
        }
        v16 = v15;
        v14 = *a3;
        ++v15;
      }
      while ( 0xAAAAAAAAAAAAAAABLL * ((a3[1] - *a3) >> 2) > v16 );
    }
    RBX::Math::planarPolygonIntersection((std::vector<G3D::Vector2> *)&v46, (__int64 *)v50, (__int64 *)ptr);
    v22 = *(unsigned int **)&v46.elt[0][0];
    if ( *(_QWORD *)&v46.elt[0][2] != *(_QWORD *)&v46.elt[0][0] )
    {
      v23 = 1;
      v24 = 0;
      do
      {
        v27 = (__m128)v22[2 * v24];
        v28 = (__m128)v22[2 * v24 + 1];
        v29 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v52.elt[0][2]), (__m128)LODWORD(v52.elt[1][2])),
                  (__m128)xmmword_3E5050),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v28, v28, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v52.elt[0][1]), (__m128)LODWORD(v52.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v27, v27, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v52.elt[0][0]), (__m128)LODWORD(v52.elt[1][0])))));
        v30 = (float)((float)(v52.elt[2][2] * 0.0)
                    + (float)((float)(v28.m128_f32[0] * v52.elt[2][1]) + (float)(v27.m128_f32[0] * v52.elt[2][0])))
            + v54;
        v31 = _mm_add_ps((__m128)v53, v29);
        v32 = *(_QWORD *)(v6 + 8);
        v33 = *(_QWORD *)(v6 + 16);
        if ( v32 == v33 )
        {
          v34 = *(void **)v6;
          v35 = v32 - *(_QWORD *)v6;
          v36 = 0xAAAAAAAAAAAAAAABLL * (v35 >> 2);
          if ( v36 + 1 > 0x1555555555555555LL )
          {
            std::__vector_base_common<true>::__throw_length_error(a1);
            v43 = v42;
            if ( *(_QWORD *)&v46.elt[0][0] )
            {
              *(_QWORD *)&v46.elt[0][2] = *(_QWORD *)&v46.elt[0][0];
              operator delete(*(void **)&v46.elt[0][0]);
            }
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            if ( v50[0] )
            {
              v50[1] = v50[0];
              operator delete(v50[0]);
            }
            v44 = *(void **)a1;
            if ( *(_QWORD *)a1 )
            {
              *(_QWORD *)(a1 + 8) = v44;
              operator delete(v44);
            }
            _Unwind_Resume(v43);
          }
          v37 = 0xAAAAAAAAAAAAAAABLL * ((v33 - (__int64)v34) >> 2);
          v25 = 0x1555555555555555LL;
          if ( v37 > 0xAAAAAAAAAAAAAA9LL )
            goto LABEL_24;
          v38 = 2 * v37;
          if ( v38 < v36 + 1 )
            v38 = v36 + 1;
          v25 = v38;
          if ( v38 )
          {
LABEL_24:
            v55 = v31;
            v56.m128_f32[0] = v30;
            v26 = (char *)operator new(12 * v25);
            v30 = v56.m128_f32[0];
            v31 = v55;
          }
          else
          {
            v25 = 0;
            v26 = 0;
          }
          v39 = (double *)&v26[4 * (v35 >> 2)];
          v40 = &v26[12 * v25];
          _mm_storel_ps(v39, v31);
          *((float *)v39 + 2) = v30;
          if ( v35 > 0 )
            memcpy((char *)v39 + 12 * (v35 / -12), v34, v35);
          *(_QWORD *)a1 = (char *)v39 + 12 * (v35 / -12);
          *(_QWORD *)(a1 + 8) = (char *)v39 + 12;
          *(_QWORD *)(a1 + 16) = v40;
          v6 = a1;
          if ( v34 )
            operator delete(v34);
        }
        else
        {
          _mm_storel_ps((double *)v32, v31);
          *(float *)(v32 + 8) = v30;
          *(_QWORD *)(v6 + 8) += 12LL;
        }
        v24 = v23;
        v22 = *(unsigned int **)&v46.elt[0][0];
        ++v23;
      }
      while ( (__int64)(*(_QWORD *)&v46.elt[0][2] - *(_QWORD *)&v46.elt[0][0]) >> 3 > v24 );
    }
    if ( v22 )
    {
      *(_QWORD *)&v46.elt[0][2] = v22;
      operator delete(v22);
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( v50[0] )
    {
      v50[1] = v50[0];
      operator delete(v50[0]);
    }
  }
  return v6;
}


// Address: 0x1e26430 | Name: _ZNK3RBX4Poly26findTouchingSurfacesConvexERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_
bool __fastcall RBX::Poly::findTouchingSurfacesConvex(
        const RBX::Poly *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId)
{
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  __m128 v13; // xmm2
  size_t v14; // rdx
  int (**v15)(void); // rax
  __m128 v16; // xmm7
  __m128 v17; // xmm1
  __m128 v18; // xmm5
  __m128 v19; // xmm4
  __m128 v20; // xmm3
  __m128 v21; // xmm0
  __m128 v22; // xmm6
  __m128 v23; // xmm5
  __m128 v24; // xmm1
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  __m128 v29; // xmm0
  size_t v30; // r12
  size_t v31; // r12
  G3D::Matrix3 v34; // [rsp+10h] [rbp-228h] BYREF
  float v35; // [rsp+38h] [rbp-200h]
  float v36; // [rsp+3Ch] [rbp-1FCh]
  __m128 v37; // [rsp+40h] [rbp-1F8h]
  __m128 v38; // [rsp+50h] [rbp-1E8h]
  __m128 v39; // [rsp+60h] [rbp-1D8h]
  __m128 v40; // [rsp+70h] [rbp-1C8h]
  __m128 v41; // [rsp+80h] [rbp-1B8h]
  __m128 v42; // [rsp+90h] [rbp-1A8h]
  G3D::Matrix3 rkMatrix; // [rsp+A0h] [rbp-198h] BYREF
  float v44; // [rsp+C4h] [rbp-174h]
  float v45; // [rsp+C8h] [rbp-170h]
  float v46; // [rsp+CCh] [rbp-16Ch]
  __m128 v47; // [rsp+D0h] [rbp-168h]
  __m128 v48; // [rsp+E0h] [rbp-158h]
  __m128 v49; // [rsp+F0h] [rbp-148h]
  __m128 v50; // [rsp+100h] [rbp-138h]
  __m128 v51; // [rsp+110h] [rbp-128h]
  __m128 v52; // [rsp+120h] [rbp-118h]
  __m128 v53; // [rsp+130h] [rbp-108h]
  __m128 v54; // [rsp+140h] [rbp-F8h]
  __m128 v55; // [rsp+150h] [rbp-E8h]
  __m128 v56; // [rsp+160h] [rbp-D8h]
  __m128 v57; // [rsp+170h] [rbp-C8h]
  __m128 z_low; // [rsp+180h] [rbp-B8h]
  __m128 v59; // [rsp+190h] [rbp-A8h]
  __m128 v60; // [rsp+1A0h] [rbp-98h]
  __m128 v61; // [rsp+1B0h] [rbp-88h]
  __m128 v62; // [rsp+1C0h] [rbp-78h]
  __m128 v63; // [rsp+1D0h] [rbp-68h]
  __m128 v64; // [rsp+1E0h] [rbp-58h]
  __m128 x_low; // [rsp+1F0h] [rbp-48h]

  *myFaceId = 0;
  if ( !(*((unsigned int (__fastcall **)(const RBX::Poly *))this->_vptr$Geometry + 13))(this) )
    return 0;
  while ( 1 )
  {
    *otherFaceId = 0;
    if ( (*((unsigned int (__fastcall **)(const RBX::Geometry *))otherGeom->_vptr$Geometry + 13))(otherGeom) )
      break;
LABEL_7:
    v31 = *myFaceId + 1;
    *myFaceId = v31;
    if ( v31 >= (*((int (__fastcall **)(const RBX::Poly *))this->_vptr$Geometry + 13))(this) )
      return 0;
  }
  while ( 1 )
  {
    (*((void (__fastcall **)(G3D::Matrix3 *, const RBX::Poly *, size_t))this->_vptr$Geometry + 10))(
      &rkMatrix,
      this,
      *myFaceId);
    G3D::Matrix3::operator*(&v34, &myCf->rotation, &rkMatrix);
    v59 = (__m128)LODWORD(myCf->rotation.elt[0][0]);
    v60 = (__m128)LODWORD(myCf->rotation.elt[0][1]);
    v62 = (__m128)LODWORD(myCf->rotation.elt[0][2]);
    x_low = (__m128)LODWORD(myCf->translation.x);
    v9 = myCf->rotation.elt[1][0];
    v61 = (__m128)LODWORD(v44);
    v10 = myCf->rotation.elt[1][1];
    v63 = (__m128)LODWORD(v45);
    v11 = (float)(v10 * v45) + (float)(v9 * v44);
    v12 = myCf->rotation.elt[1][2];
    v64 = (__m128)LODWORD(v46);
    v36 = (float)((float)(v12 * v46) + v11) + myCf->translation.y;
    v55 = (__m128)LODWORD(myCf->rotation.elt[2][0]);
    v56 = (__m128)LODWORD(myCf->rotation.elt[2][1]);
    v57 = (__m128)LODWORD(myCf->rotation.elt[2][2]);
    z_low = (__m128)LODWORD(myCf->translation.z);
    v39 = _mm_unpacklo_ps((__m128)LODWORD(v34.elt[1][0]), (__m128)LODWORD(v34.elt[2][0]));
    v38 = _mm_unpacklo_ps((__m128)LODWORD(v34.elt[1][1]), (__m128)LODWORD(v34.elt[2][1]));
    v13 = (__m128)LODWORD(v34.elt[0][1]);
    v13.m128_f32[0] = (float)(v34.elt[0][1] * 0.0) + (float)(v34.elt[0][0] * 0.0);
    v37 = v13;
    v42 = (__m128)LODWORD(v34.elt[0][2]);
    v14 = *otherFaceId;
    v15 = otherGeom->_vptr$Geometry;
    v41 = (__m128)LODWORD(v34.elt[1][2]);
    v40 = (__m128)LODWORD(v34.elt[2][2]);
    ((void (__fastcall *)(G3D::Matrix3 *, const RBX::Geometry *, size_t))v15[10])(&rkMatrix, otherGeom, v14);
    G3D::Matrix3::operator*(&v34, &otherCf->rotation, &rkMatrix);
    v16 = v37;
    v16.m128_f32[0] = v37.m128_f32[0] + v42.m128_f32[0];
    v17 = _mm_add_ps(_mm_unpacklo_ps(v41, v40), _mm_add_ps(_mm_mul_ps(v38, (__m128)0LL), _mm_mul_ps(v39, (__m128)0LL)));
    v18 = (__m128)LODWORD(v34.elt[0][0]);
    v18.m128_f32[0] = v34.elt[0][0] * (float)(v37.m128_f32[0] + v42.m128_f32[0]);
    v19 = (__m128)LODWORD(v34.elt[1][0]);
    v19.m128_f32[0] = v34.elt[1][0] * v17.m128_f32[0];
    v20 = _mm_unpacklo_ps((__m128)LODWORD(v34.elt[0][2]), v19);
    v19.m128_f32[0] = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v34.elt[2][2];
    v21 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v34.elt[1][1]), (__m128)LODWORD(v34.elt[2][1])), v17);
    v22 = _mm_unpacklo_ps(v16, v18);
    v23 = _mm_mul_ps(v22, v20);
    v24 = _mm_add_ps(
            _mm_mul_ps(v17, (__m128)*(unsigned __int64 *)&v34.elt[1][2]),
            _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v22, v20), v23, 1), v23, 226));
    if ( fabs(
           (float)((float)(v24.m128_f32[0] + v19.m128_f32[0])
                 + (float)((float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] * 0.0)
                         + (float)((float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0]
                                         + (float)((float)(v34.elt[0][1] * (float)(v37.m128_f32[0] + v42.m128_f32[0]))
                                                 + v21.m128_f32[0]))
                                 * 0.0)))
         + 1.0) <= 0.0099999998 )
    {
      v51 = (__m128)LODWORD(otherCf->rotation.elt[0][0]);
      v52 = (__m128)LODWORD(otherCf->rotation.elt[0][1]);
      v54 = (__m128)LODWORD(otherCf->rotation.elt[0][2]);
      v39 = (__m128)LODWORD(otherCf->translation.x);
      v25 = otherCf->rotation.elt[1][0];
      v53 = (__m128)LODWORD(v44);
      v26 = otherCf->rotation.elt[1][1];
      v37 = (__m128)LODWORD(v45);
      v27 = (float)(v26 * v45) + (float)(v25 * v44);
      v28 = otherCf->rotation.elt[1][2];
      v38 = (__m128)LODWORD(v46);
      v35 = (float)((float)(v28 * v46) + v27) + otherCf->translation.y;
      v47 = (__m128)LODWORD(otherCf->rotation.elt[2][0]);
      v48 = (__m128)LODWORD(otherCf->rotation.elt[2][1]);
      v49 = (__m128)LODWORD(otherCf->rotation.elt[2][2]);
      v50 = (__m128)LODWORD(otherCf->translation.z);
      if ( (*((unsigned __int8 (__fastcall **)(const RBX::Poly *, const RBX::CoordinateFrame *, size_t *, const RBX::Geometry *, const RBX::CoordinateFrame *, size_t *, float))this->_vptr$Geometry
            + 20))(
             this,
             myCf,
             myFaceId,
             otherGeom,
             otherCf,
             otherFaceId,
             0.99000001) )
      {
        v29 = _mm_mul_ps(
                _mm_unpacklo_ps(v42, v40),
                _mm_sub_ps(
                  _mm_add_ps(
                    _mm_unpacklo_ps(v39, v50),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), _mm_unpacklo_ps(v54, v49)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), _mm_unpacklo_ps(v52, v48)),
                        _mm_mul_ps(_mm_shuffle_ps(v53, v53, 224), _mm_unpacklo_ps(v51, v47))))),
                  _mm_add_ps(
                    _mm_unpacklo_ps(x_low, z_low),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v64, v64, 224), _mm_unpacklo_ps(v62, v57)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), _mm_unpacklo_ps(v60, v56)),
                        _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), _mm_unpacklo_ps(v59, v55)))))));
        if ( fabs(
               _mm_shuffle_ps(v29, v29, 229).m128_f32[0]
             + (float)((float)(v41.m128_f32[0] * (float)(v35 - v36)) + v29.m128_f32[0])) <= 0.02 )
          return 1;
      }
    }
    v30 = *otherFaceId + 1;
    *otherFaceId = v30;
    if ( v30 >= (*((int (__fastcall **)(const RBX::Geometry *))otherGeom->_vptr$Geometry + 13))(otherGeom) )
      goto LABEL_7;
  }
}


// Address: 0x1e26980 | Name: _ZNK3RBX4Poly15FacesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
bool __fastcall RBX::Poly::FacesOverlapped(
        const RBX::Poly *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        float tol)
{
  return (*((unsigned __int8 (__fastcall **)(const RBX::Poly *))this->_vptr$Geometry + 21))(this)
      || (*((bool (__fastcall **)(const RBX::Poly *, const RBX::CoordinateFrame *, size_t *, const RBX::Geometry *, const RBX::CoordinateFrame *, size_t *, float))this->_vptr$Geometry
          + 22))(
           this,
           myCf,
           myFaceId,
           otherGeom,
           otherCf,
           otherFaceId,
           tol);
}


// Address: 0x1e26a00 | Name: _ZNK3RBX4Poly22FaceVerticesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
__int64 __fastcall RBX::Poly::FaceVerticesOverlapped(
        const RBX::Poly *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        __m128 tol,
        __m128 a8)
{
  int v10; // eax
  unsigned int v11; // r14d
  unsigned int v12; // r12d
  float v13; // xmm4_4
  float v14; // xmm0_4
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm4
  int v18; // eax
  int v19; // r12d
  float v20; // xmm4_4
  float v21; // xmm0_4
  __m128 v22; // xmm2
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  float v26; // [rsp+4h] [rbp-54h]
  __int64 v28; // [rsp+10h] [rbp-48h] BYREF
  __int32 v29; // [rsp+18h] [rbp-40h]
  size_t *v30; // [rsp+20h] [rbp-38h]

  v26 = tol.m128_f32[0];
  v30 = myFaceId;
  v10 = (*((__int64 (__fastcall **)(const RBX::Poly *, _QWORD))this->_vptr$Geometry + 15))(this, *myFaceId);
  if ( v10 > 0 )
  {
    v11 = v10;
    v12 = 0;
    do
    {
      *(double *)tol.m128_u64 = (*((double (__fastcall **)(const RBX::Poly *, size_t, _QWORD))this->_vptr$Geometry + 14))(
                                  this,
                                  *v30,
                                  v12);
      v13 = tol.m128_f32[0] * v26;
      v14 = _mm_shuffle_ps(tol, tol, 229).m128_f32[0] * v26;
      a8.m128_f32[0] = a8.m128_f32[0] * v26;
      v15 = (__m128)LODWORD(myCf->rotation.elt[0][2]);
      v16 = (__m128)LODWORD(myCf->rotation.elt[1][2]);
      v15.m128_f32[0] = (float)((float)((float)(v15.m128_f32[0] * a8.m128_f32[0])
                                      + (float)((float)(myCf->rotation.elt[0][1] * v14)
                                              + (float)(myCf->rotation.elt[0][0] * v13)))
                              + myCf->translation.x)
                      - otherCf->translation.x;
      v16.m128_f32[0] = (float)((float)((float)(v16.m128_f32[0] * a8.m128_f32[0])
                                      + (float)((float)(myCf->rotation.elt[1][1] * v14)
                                              + (float)(myCf->rotation.elt[1][0] * v13)))
                              + myCf->translation.y)
                      - otherCf->translation.y;
      a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * myCf->rotation.elt[2][2])
                                     + (float)((float)(v14 * myCf->rotation.elt[2][1])
                                             + (float)(v13 * myCf->rotation.elt[2][0])))
                             + myCf->translation.z)
                     - otherCf->translation.z;
      tol = (__m128)*(unsigned __int64 *)&otherCf->rotation.elt[2][0];
      v17 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(a8, a8, 224), tol),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)&otherCf->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&otherCf->rotation.elt[0][0])));
      a8.m128_f32[0] = (float)(a8.m128_f32[0] * otherCf->rotation.elt[2][2])
                     + (float)((float)(v16.m128_f32[0] * otherCf->rotation.elt[1][2])
                             + (float)(v15.m128_f32[0] * otherCf->rotation.elt[0][2]));
      _mm_storel_ps((double *)&v28, v17);
      v29 = a8.m128_i32[0];
      if ( (*((unsigned __int8 (__fastcall **)(const RBX::Geometry *, __int64 *, _QWORD))otherGeom->_vptr$Geometry + 16))(
             otherGeom,
             &v28,
             *otherFaceId) )
      {
        goto LABEL_10;
      }
    }
    while ( (int)++v12 < (int)v11 );
  }
  v18 = (*((__int64 (__fastcall **)(const RBX::Geometry *, _QWORD))otherGeom->_vptr$Geometry + 15))(
          otherGeom,
          *otherFaceId);
  v11 = 0;
  if ( v18 > 0 )
  {
    v19 = v18;
    while ( 1 )
    {
      *(double *)tol.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                                 + 14))(
                                  otherGeom,
                                  *otherFaceId,
                                  v11);
      v20 = tol.m128_f32[0] * v26;
      v21 = _mm_shuffle_ps(tol, tol, 229).m128_f32[0] * v26;
      a8.m128_f32[0] = a8.m128_f32[0] * v26;
      v22 = (__m128)LODWORD(otherCf->rotation.elt[0][2]);
      v23 = (__m128)LODWORD(otherCf->rotation.elt[1][2]);
      v22.m128_f32[0] = (float)((float)((float)(v22.m128_f32[0] * a8.m128_f32[0])
                                      + (float)((float)(otherCf->rotation.elt[0][1] * v21)
                                              + (float)(otherCf->rotation.elt[0][0] * v20)))
                              + otherCf->translation.x)
                      - myCf->translation.x;
      v23.m128_f32[0] = (float)((float)((float)(v23.m128_f32[0] * a8.m128_f32[0])
                                      + (float)((float)(otherCf->rotation.elt[1][1] * v21)
                                              + (float)(otherCf->rotation.elt[1][0] * v20)))
                              + otherCf->translation.y)
                      - myCf->translation.y;
      a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * otherCf->rotation.elt[2][2])
                                     + (float)((float)(v21 * otherCf->rotation.elt[2][1])
                                             + (float)(v20 * otherCf->rotation.elt[2][0])))
                             + otherCf->translation.z)
                     - myCf->translation.z;
      tol = (__m128)*(unsigned __int64 *)&myCf->rotation.elt[2][0];
      v24 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(a8, a8, 224), tol),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), (__m128)*(unsigned __int64 *)&myCf->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), (__m128)*(unsigned __int64 *)&myCf->rotation.elt[0][0])));
      a8.m128_f32[0] = (float)(a8.m128_f32[0] * myCf->rotation.elt[2][2])
                     + (float)((float)(v23.m128_f32[0] * myCf->rotation.elt[1][2])
                             + (float)(v22.m128_f32[0] * myCf->rotation.elt[0][2]));
      _mm_storel_ps((double *)&v28, v24);
      v29 = a8.m128_i32[0];
      if ( (*((unsigned __int8 (__fastcall **)(const RBX::Poly *, __int64 *, size_t))this->_vptr$Geometry + 16))(
             this,
             &v28,
             *v30) )
      {
        break;
      }
      if ( (int)++v11 >= v19 )
        return 0;
    }
LABEL_10:
    LOBYTE(v11) = 1;
  }
  return v11;
}


// Address: 0x1e26d00 | Name: _ZNK3RBX4Poly19FaceEdgesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
char __fastcall RBX::Poly::FaceEdgesOverlapped(
        const RBX::Poly *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        __m128 tol,
        __m128 a8)
{
  int v12; // r12d
  int v13; // eax
  size_t *v14; // rdi
  const RBX::Poly *v15; // r13
  int v16; // edx
  size_t v17; // rsi
  double (__fastcall *v18)(const RBX::Poly *, size_t); // rcx
  unsigned int v19; // ebp
  const RBX::CoordinateFrame *v20; // r12
  const RBX::CoordinateFrame *v21; // r15
  float v22; // xmm4_4
  float v23; // xmm5_4
  __m128 v24; // xmm2
  float v25; // xmm6_4
  __m128 v26; // xmm0
  __m128 v27; // xmm4
  size_t v28; // rsi
  int (**v29)(void); // rax
  float v30; // xmm4_4
  float v31; // xmm5_4
  __m128 v32; // xmm2
  float v33; // xmm6_4
  __m128 v34; // xmm0
  __m128 v35; // xmm4
  unsigned int i; // ebp
  float v37; // xmm4_4
  float v38; // xmm5_4
  __m128 v39; // xmm2
  float v40; // xmm6_4
  __m128 v41; // xmm0
  __m128 v42; // xmm4
  float v43; // xmm4_4
  float v44; // xmm5_4
  __m128 v45; // xmm2
  float v46; // xmm6_4
  __m128 v47; // xmm0
  __m128 v48; // xmm4
  unsigned int j; // ebp
  char v51; // al
  float distance; // [rsp+8h] [rbp-A0h] BYREF
  float adjustEdgeTol; // [rsp+Ch] [rbp-9Ch]
  RBX::Vector3 line2Pt2; // [rsp+10h] [rbp-98h] BYREF
  RBX::Vector3 line2Pt1; // [rsp+20h] [rbp-88h] BYREF
  signed int v56; // [rsp+2Ch] [rbp-7Ch]
  RBX::Vector3 line1Pt2; // [rsp+30h] [rbp-78h] BYREF
  RBX::Vector3 line1Pt1; // [rsp+40h] [rbp-68h] BYREF
  size_t *v59; // [rsp+50h] [rbp-58h]
  int v60; // [rsp+58h] [rbp-50h]
  int v61; // [rsp+5Ch] [rbp-4Ch]
  const RBX::CoordinateFrame *v62; // [rsp+60h] [rbp-48h]
  const RBX::CoordinateFrame *v63; // [rsp+68h] [rbp-40h]
  const RBX::Poly *v64; // [rsp+70h] [rbp-38h]

  adjustEdgeTol = tol.m128_f32[0];
  v63 = otherCf;
  v62 = myCf;
  v12 = (*((__int64 (__fastcall **)(const RBX::Poly *, _QWORD))this->_vptr$Geometry + 15))(this, *myFaceId);
  v13 = (*((__int64 (__fastcall **)(const RBX::Geometry *, _QWORD))otherGeom->_vptr$Geometry + 15))(
          otherGeom,
          *otherFaceId);
  v14 = myFaceId;
  v15 = this;
  v16 = v12 - 1;
  v17 = *v14;
  v18 = (double (__fastcall *)(const RBX::Poly *, size_t))*((_QWORD *)this->_vptr$Geometry + 14);
  v59 = v14;
  if ( v12 <= 1 )
  {
    v56 = v13 - 1;
    v20 = v63;
    v21 = v62;
  }
  else
  {
    v56 = v13 - 1;
    v19 = 0;
    v20 = v63;
    v21 = v62;
    v64 = v15;
    v60 = v16;
    while ( 2 )
    {
      *(double *)tol.m128_u64 = ((double (__fastcall *)(const RBX::Poly *, size_t, _QWORD))v18)(v15, v17, v19);
      v22 = v21->rotation.elt[2][0] * tol.m128_f32[0];
      v23 = _mm_shuffle_ps(tol, tol, 229).m128_f32[0];
      v24 = (__m128)LODWORD(v21->rotation.elt[0][2]);
      v24.m128_f32[0] = (float)((float)(v24.m128_f32[0] * a8.m128_f32[0])
                              + (float)((float)(v21->rotation.elt[0][1] * v23)
                                      + (float)(v21->rotation.elt[0][0] * tol.m128_f32[0])))
                      + v21->translation.x;
      v25 = (float)(v21->rotation.elt[1][1] * v23) + (float)(v21->rotation.elt[1][0] * tol.m128_f32[0]);
      v26 = (__m128)LODWORD(v21->rotation.elt[1][2]);
      v24.m128_f32[0] = v24.m128_f32[0] - v20->translation.x;
      v26.m128_f32[0] = (float)((float)((float)(v26.m128_f32[0] * a8.m128_f32[0]) + v25) + v21->translation.y)
                      - v20->translation.y;
      a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * v21->rotation.elt[2][2])
                                     + (float)((float)(v23 * v21->rotation.elt[2][1]) + v22))
                             + v21->translation.z)
                     - v20->translation.z;
      v27 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(a8, a8, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[0][0])));
      a8.m128_f32[0] = (float)(a8.m128_f32[0] * v20->rotation.elt[2][2])
                     + (float)((float)(v26.m128_f32[0] * v20->rotation.elt[1][2])
                             + (float)(v24.m128_f32[0] * v20->rotation.elt[0][2]));
      _mm_storel_ps((double *)&line1Pt1.x, v27);
      LODWORD(line1Pt1.z) = a8.m128_i32[0];
      v28 = *v59;
      v29 = v15->_vptr$Geometry;
      v61 = v19 + 1;
      *(double *)v26.m128_u64 = ((double (__fastcall *)(const RBX::Poly *, size_t, _QWORD))v29[14])(v15, v28, v19 + 1);
      v30 = v21->rotation.elt[2][0] * v26.m128_f32[0];
      v31 = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
      v32 = (__m128)LODWORD(v21->rotation.elt[0][2]);
      v32.m128_f32[0] = (float)((float)(v32.m128_f32[0] * a8.m128_f32[0])
                              + (float)((float)(v21->rotation.elt[0][1] * v31)
                                      + (float)(v21->rotation.elt[0][0] * v26.m128_f32[0])))
                      + v21->translation.x;
      v33 = (float)(v21->rotation.elt[1][1] * v31) + (float)(v21->rotation.elt[1][0] * v26.m128_f32[0]);
      v34 = (__m128)LODWORD(v21->rotation.elt[1][2]);
      v32.m128_f32[0] = v32.m128_f32[0] - v20->translation.x;
      v34.m128_f32[0] = (float)((float)((float)(v34.m128_f32[0] * a8.m128_f32[0]) + v33) + v21->translation.y)
                      - v20->translation.y;
      a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * v21->rotation.elt[2][2])
                                     + (float)((float)(v31 * v21->rotation.elt[2][1]) + v30))
                             + v21->translation.z)
                     - v20->translation.z;
      v35 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(a8, a8, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[0][0])));
      a8.m128_f32[0] = (float)(a8.m128_f32[0] * v20->rotation.elt[2][2])
                     + (float)((float)(v34.m128_f32[0] * v20->rotation.elt[1][2])
                             + (float)(v32.m128_f32[0] * v20->rotation.elt[0][2]));
      _mm_storel_ps((double *)&line1Pt2.x, v35);
      LODWORD(line1Pt2.z) = a8.m128_i32[0];
      for ( i = 1; (int)(i - 1) < v56; ++i )
      {
        *(double *)v34.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD))otherGeom->_vptr$Geometry
                                   + 14))(
                                    otherGeom,
                                    *otherFaceId);
        _mm_storel_ps((double *)&line2Pt1.x, v34);
        LODWORD(line2Pt1.z) = a8.m128_i32[0];
        *(double *)v34.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                                   + 14))(
                                    otherGeom,
                                    *otherFaceId,
                                    i);
        _mm_storel_ps((double *)&line2Pt2.x, v34);
        LODWORD(line2Pt2.z) = a8.m128_i32[0];
        distance = 1000000.0;
        v34 = (__m128)LODWORD(adjustEdgeTol);
        if ( RBX::Math::lineSegmentDistanceIfCrossing(
               &line1Pt1,
               &line1Pt2,
               &line2Pt1,
               &line2Pt2,
               &distance,
               adjustEdgeTol) )
        {
          v34 = (__m128)0x3727C5ACu;
          if ( distance < 0.0000099999997 )
            return 1;
        }
      }
      *(double *)v34.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                                 + 14))(
                                  otherGeom,
                                  *otherFaceId,
                                  (unsigned int)v56);
      _mm_storel_ps((double *)&line2Pt1.x, v34);
      LODWORD(line2Pt1.z) = a8.m128_i32[0];
      *(double *)v34.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                                 + 14))(
                                  otherGeom,
                                  *otherFaceId,
                                  0);
      _mm_storel_ps((double *)&line2Pt2.x, v34);
      LODWORD(line2Pt2.z) = a8.m128_i32[0];
      distance = 1000000.0;
      tol = (__m128)LODWORD(adjustEdgeTol);
      if ( RBX::Math::lineSegmentDistanceIfCrossing(
             &line1Pt1,
             &line1Pt2,
             &line2Pt1,
             &line2Pt2,
             &distance,
             adjustEdgeTol) )
      {
        tol = (__m128)0x3727C5ACu;
        if ( distance < 0.0000099999997 )
          return 1;
      }
      v17 = *v59;
      v15 = v64;
      v18 = (double (__fastcall *)(const RBX::Poly *, size_t))*((_QWORD *)v64->_vptr$Geometry + 14);
      v19 = v61;
      if ( v61 < v60 )
        continue;
      break;
    }
  }
  *(double *)tol.m128_u64 = v18(v15, v17);
  v37 = v21->rotation.elt[2][0] * tol.m128_f32[0];
  v38 = _mm_shuffle_ps(tol, tol, 229).m128_f32[0];
  v39 = (__m128)LODWORD(v21->rotation.elt[0][2]);
  v39.m128_f32[0] = (float)((float)(v39.m128_f32[0] * a8.m128_f32[0])
                          + (float)((float)(v21->rotation.elt[0][1] * v38)
                                  + (float)(v21->rotation.elt[0][0] * tol.m128_f32[0])))
                  + v21->translation.x;
  v40 = (float)(v21->rotation.elt[1][1] * v38) + (float)(v21->rotation.elt[1][0] * tol.m128_f32[0]);
  v41 = (__m128)LODWORD(v21->rotation.elt[1][2]);
  v39.m128_f32[0] = v39.m128_f32[0] - v20->translation.x;
  v41.m128_f32[0] = (float)((float)((float)(v41.m128_f32[0] * a8.m128_f32[0]) + v40) + v21->translation.y)
                  - v20->translation.y;
  a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * v21->rotation.elt[2][2])
                                 + (float)((float)(v38 * v21->rotation.elt[2][1]) + v37))
                         + v21->translation.z)
                 - v20->translation.z;
  v42 = _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&v20->rotation.elt[2][0], _mm_shuffle_ps(a8, a8, 224)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[1][0]),
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v20->rotation.elt[0][0], _mm_shuffle_ps(v39, v39, 224))));
  a8.m128_f32[0] = (float)(a8.m128_f32[0] * v20->rotation.elt[2][2])
                 + (float)((float)(v41.m128_f32[0] * v20->rotation.elt[1][2])
                         + (float)(v39.m128_f32[0] * v20->rotation.elt[0][2]));
  _mm_storel_ps((double *)&line1Pt1.x, v42);
  LODWORD(line1Pt1.z) = a8.m128_i32[0];
  *(double *)v41.m128_u64 = (*((double (__fastcall **)(const RBX::Poly *, size_t, _QWORD))v15->_vptr$Geometry + 14))(
                              v15,
                              *v59,
                              0);
  v43 = v21->rotation.elt[2][0] * v41.m128_f32[0];
  v44 = _mm_shuffle_ps(v41, v41, 229).m128_f32[0];
  v45 = (__m128)LODWORD(v21->rotation.elt[0][2]);
  v45.m128_f32[0] = (float)((float)(v45.m128_f32[0] * a8.m128_f32[0])
                          + (float)((float)(v21->rotation.elt[0][1] * v44)
                                  + (float)(v21->rotation.elt[0][0] * v41.m128_f32[0])))
                  + v21->translation.x;
  v46 = (float)(v21->rotation.elt[1][1] * v44) + (float)(v21->rotation.elt[1][0] * v41.m128_f32[0]);
  v47 = (__m128)LODWORD(v21->rotation.elt[1][2]);
  v45.m128_f32[0] = v45.m128_f32[0] - v20->translation.x;
  v47.m128_f32[0] = (float)((float)((float)(v47.m128_f32[0] * a8.m128_f32[0]) + v46) + v21->translation.y)
                  - v20->translation.y;
  a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * v21->rotation.elt[2][2])
                                 + (float)((float)(v44 * v21->rotation.elt[2][1]) + v43))
                         + v21->translation.z)
                 - v20->translation.z;
  v48 = _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&v20->rotation.elt[2][0], _mm_shuffle_ps(a8, a8, 224)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[1][0]),
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v20->rotation.elt[0][0], _mm_shuffle_ps(v45, v45, 224))));
  a8.m128_f32[0] = (float)(a8.m128_f32[0] * v20->rotation.elt[2][2])
                 + (float)((float)(v47.m128_f32[0] * v20->rotation.elt[1][2])
                         + (float)(v45.m128_f32[0] * v20->rotation.elt[0][2]));
  _mm_storel_ps((double *)&line1Pt2.x, v48);
  LODWORD(line1Pt2.z) = a8.m128_i32[0];
  for ( j = 1; (int)(j - 1) < v56; ++j )
  {
    *(double *)v47.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD))otherGeom->_vptr$Geometry + 14))(
                                otherGeom,
                                *otherFaceId);
    _mm_storel_ps((double *)&line2Pt1.x, v47);
    LODWORD(line2Pt1.z) = a8.m128_i32[0];
    *(double *)v47.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                               + 14))(
                                otherGeom,
                                *otherFaceId,
                                j);
    _mm_storel_ps((double *)&line2Pt2.x, v47);
    LODWORD(line2Pt2.z) = a8.m128_i32[0];
    distance = 1000000.0;
    v47 = (__m128)LODWORD(adjustEdgeTol);
    if ( RBX::Math::lineSegmentDistanceIfCrossing(&line1Pt1, &line1Pt2, &line2Pt1, &line2Pt2, &distance, adjustEdgeTol) )
    {
      v47 = (__m128)0x3727C5ACu;
      if ( distance < 0.0000099999997 )
        return 1;
    }
  }
  *(double *)v47.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                             + 14))(
                              otherGeom,
                              *otherFaceId,
                              (unsigned int)v56);
  _mm_storel_ps((double *)&line2Pt1.x, v47);
  LODWORD(line2Pt1.z) = a8.m128_i32[0];
  *(double *)v47.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                             + 14))(
                              otherGeom,
                              *otherFaceId,
                              0);
  _mm_storel_ps((double *)&line2Pt2.x, v47);
  LODWORD(line2Pt2.z) = a8.m128_i32[0];
  distance = 1000000.0;
  v51 = RBX::Math::lineSegmentDistanceIfCrossing(&line1Pt1, &line1Pt2, &line2Pt1, &line2Pt2, &distance, adjustEdgeTol);
  return v51 & (distance < 0.0000099999997);
}


// Address: 0x1e27420 | Name: _GLOBAL__sub_I_Poly.cpp
void __cdecl GLOBAL__sub_I_Poly_cpp()
{
  qword_2AAFB50 = (__int64)boost::system::generic_category();
  qword_2AAFB58 = (__int64)boost::system::generic_category();
  qword_2AAFB60 = (__int64)boost::system::system_category();
  dword_2AAFB6C = FLog::RegisterFlag("FixRaysInWedges", &byte_2AAFB68, FastVarType::FASTVARTYPE_SYNC);
}


