// Address: 0x211e3f0 | Name: _ZNK3G3D6Sphere8containsERKS0_
bool __fastcall G3D::Sphere::contains(const G3D::Sphere *this, const G3D::Sphere *other)
{
  float radius; // xmm0_4
  float v3; // xmm1_4
  __m128 v5; // xmm2
  __m128 v6; // xmm2

  radius = this->radius;
  v3 = other->radius;
  if ( radius < v3 )
    return 0;
  v5 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->center.x), (__m128)LODWORD(this->center.z)),
         _mm_unpacklo_ps((__m128)LODWORD(other->center.x), (__m128)LODWORD(other->center.z)));
  v6 = _mm_mul_ps(v5, v5);
  return (float)((float)(radius - v3) * (float)(radius - v3)) >= (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
                                                                       + (float)((float)((float)(this->center.y
                                                                                               - other->center.y)
                                                                                       * (float)(this->center.y
                                                                                               - other->center.y))
                                                                               + v6.m128_f32[0]));
}


// Address: 0x211e610 | Name: _ZNK3G3D6Sphere8culledByERKNS_5ArrayINS_5PlaneELi10ELm32EEERijRj
bool __fastcall G3D::Sphere::culledBy(
        const G3D::Sphere *this,
        const G3D::Array<G3D::Plane,10,32> *plane,
        int *cullingPlaneIndex,
        const G3D::uint32 inMask,
        G3D::uint32 *outMask)
{
  return G3D::Sphere::culledBy(this, plane->data, plane->num, cullingPlaneIndex, inMask, outMask);
}


// Address: 0x211e630 | Name: _ZNK3G3D6Sphere8culledByEPKNS_5PlaneEiRijRj
bool __fastcall G3D::Sphere::culledBy(
        const G3D::Sphere *this,
        const G3D::Plane *plane,
        int numPlanes,
        int *cullingPlane,
        const G3D::uint32 _inMask,
        G3D::uint32 *childMask)
{
  float *p_distance; // rbx
  G3D::uint32 v11; // edx
  __int64 v12; // rcx
  float v13; // xmm3_4
  float v14; // xmm5_4
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  float y; // xmm4_4
  __m128 v18; // xmm2
  __m128 v19; // xmm7
  __m128 v20; // xmm2
  float radius; // [rsp+0h] [rbp-34h]

  radius = this->radius;
  if ( radius == G3D::finf() )
    return 0;
  *childMask = 0;
  if ( numPlanes <= 0 )
  {
LABEL_9:
    *cullingPlane = -1;
    return 0;
  }
  p_distance = &plane->_distance;
  v11 = 0;
  v12 = 0;
  while ( (_inMask & 1) == 0 )
  {
LABEL_8:
    _inMask >>= 1;
    ++v12;
    p_distance += 4;
    if ( v12 >= numPlanes )
      goto LABEL_9;
  }
  v13 = *(p_distance - 2);
  v14 = this->radius * v13;
  v15 = _mm_unpacklo_ps((__m128)*((unsigned int *)p_distance - 3), (__m128)*((unsigned int *)p_distance - 1));
  v16 = _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(this->radius), (__m128)LODWORD(this->radius), 224), v15);
  y = this->center.y;
  v18 = _mm_unpacklo_ps((__m128)LODWORD(this->center.x), (__m128)LODWORD(this->center.z));
  v19 = _mm_mul_ps(_mm_add_ps(v16, v18), v15);
  if ( (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + (float)((float)((float)(v14 + y) * v13) + v19.m128_f32[0])) >= *p_distance )
  {
    v20 = _mm_mul_ps(_mm_sub_ps(v18, v16), v15);
    if ( (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)((float)((float)(y - v14) * v13) + v20.m128_f32[0])) < *p_distance )
    {
      v11 |= 1 << v12;
      *childMask = v11;
    }
    goto LABEL_8;
  }
  *cullingPlane = v12;
  *childMask = 1 << v12;
  return 1;
}


// Address: 0x211e850 | Name: _ZNK3G3D6Sphere8culledByEPKNS_5PlaneEiRij
bool __fastcall G3D::Sphere::culledBy(
        const G3D::Sphere *this,
        const G3D::Plane *plane,
        int numPlanes,
        int *cullingPlane,
        const G3D::uint32 _inMask)
{
  __int64 v5; // rax
  float *p_distance; // rsi
  __int64 v7; // rdx
  __m128 v8; // xmm5
  __m128 v9; // xmm0

  if ( numPlanes <= 0 )
  {
    *cullingPlane = -1;
    return 0;
  }
  else
  {
    v5 = numPlanes;
    p_distance = &plane->_distance;
    v7 = 0;
    while ( 1 )
    {
      if ( (_inMask & 1) != 0 )
      {
        v8 = _mm_unpacklo_ps((__m128)*((unsigned int *)p_distance - 3), (__m128)*((unsigned int *)p_distance - 1));
        v9 = _mm_mul_ps(
               _mm_min_ps(
                 *(__m128 *)&stru_3E61A0.x,
                 _mm_max_ps(
                   (__m128)xmmword_3E7600,
                   _mm_add_ps(
                     _mm_unpacklo_ps((__m128)LODWORD(this->center.x), (__m128)LODWORD(this->center.z)),
                     _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(this->radius), (__m128)LODWORD(this->radius), 224), v8)))),
               v8);
        if ( (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                   + (float)((float)(fminf(
                                       3.4028235e38,
                                       fmaxf(-3.4028235e38, (float)(this->radius * *(p_distance - 2)) + this->center.y))
                                   * *(p_distance - 2))
                           + v9.m128_f32[0])) < *p_distance )
          break;
      }
      _inMask >>= 1;
      ++v7;
      p_distance += 4;
      if ( v7 >= v5 )
      {
        *cullingPlane = -1;
        return 0;
      }
    }
    *cullingPlane = v7;
    return 1;
  }
}


// Address: 0x211e930 | Name: _ZNK3G3D6Sphere18randomSurfacePointEv
G3D::Vector3 __fastcall G3D::Sphere::randomSurfacePoint(const G3D::Sphere *this)
{
  __m128 v1; // xmm0
  G3D::Random *v2; // rax
  __m128 radius_low; // xmm2
  G3D::Vector3 v5; // 0:kr00_12.12
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = G3D::Random::common();
  v5 = G3D::Vector3::random(v2);
  v1.m128_i32[0] = LODWORD(v5.x);
  v1.m128_i32[1] = LODWORD(v5.y);
  radius_low = (__m128)LODWORD(this->radius);
  v1.m128_u64[0] = _mm_add_ps(
                     (__m128)*(unsigned __int64 *)&this->center.x,
                     _mm_mul_ps(_mm_shuffle_ps(radius_low, radius_low, 224), v1)).m128_u64[0];
  result.z = (float)(v5.z * radius_low.m128_f32[0]) + this->center.z;
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x211e960 | Name: _ZNK3G3D6Sphere19randomInteriorPointEv
G3D::Vector3 __fastcall G3D::Sphere::randomInteriorPoint(const G3D::Sphere *this)
{
  int v1; // eax
  __m128 v2; // xmm1
  int v3; // eax
  __m128 v4; // xmm0
  int v5; // eax
  __m128 v6; // xmm4
  __m128 v7; // xmm0
  float v8; // xmm1_4
  float radius; // xmm2_4
  float v11; // [rsp+0h] [rbp-28h]
  float v12; // [rsp+10h] [rbp-18h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  do
  {
    v1 = rand();
    v2 = 0;
    v2.m128_f32[0] = (float)((float)((float)v1 + (float)v1) * 4.6566129e-10) + -1.0;
    v12 = v2.m128_f32[0];
    v3 = rand();
    v4 = 0;
    v4.m128_f32[0] = (float)((float)((float)v3 + (float)v3) * 4.6566129e-10) + -1.0;
    v11 = v4.m128_f32[0];
    v5 = rand();
    v6 = v4;
    v7 = v2;
    v8 = (float)((float)((float)v5 + (float)v5) * 4.6566129e-10) + -1.0;
  }
  while ( (float)((float)(v8 * v8)
                + (float)((float)(v6.m128_f32[0] * v6.m128_f32[0]) + (float)(v7.m128_f32[0] * v7.m128_f32[0]))) >= 1.0 );
  radius = this->radius;
  v7.m128_f32[0] = (float)(v12 * radius) + this->center.x;
  v6.m128_f32[0] = (float)(v11 * radius) + this->center.y;
  v7.m128_u64[0] = _mm_unpacklo_ps(v7, v6).m128_u64[0];
  result.z = (float)(v8 * radius) + this->center.z;
  result.x = v7.m128_f32[0];
  result.y = v7.m128_f32[1];
  return result;
}


// Address: 0x211ea40 | Name: _ZNK3G3D6Sphere6volumeEv
float __fastcall G3D::Sphere::volume(const G3D::Sphere *this)
{
  return powf(this->radius, 3.0) * 4.1887903;
}


// Address: 0x211ea60 | Name: _ZNK3G3D6Sphere4areaEv
float __fastcall G3D::Sphere::area(const G3D::Sphere *this)
{
  return (float)(this->radius * this->radius) * 12.566371;
}


