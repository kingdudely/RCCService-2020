// Address: 0x211dcf0 | Name: _ZN3G3D3Ray3setERKNS_7Vector3ES3_
void __fastcall G3D::Ray::set(G3D::Ray *this, const G3D::Vector3 *origin, const G3D::Vector3 *direction)
{
  __m128 v3; // xmm6
  float v4; // xmm3_4
  float x; // xmm9_4
  __m128 v6; // xmm10
  float v7; // xmm8_4
  __m128 v8; // xmm5
  float v9; // xmm4_4
  __m128 v10; // xmm5
  float v11; // xmm3_4
  float v12; // xmm2_4
  __m128 v13; // xmm1
  float v14; // xmm0_4
  __m128 v15; // xmm7

  this->m_origin = *origin;
  this->m_direction = *direction;
  v3 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, (__m128)*(unsigned __int64 *)&direction->x);
  v4 = 1.0 / direction->z;
  _mm_storel_ps((double *)&this->m_invDirection.x, v3);
  this->m_invDirection.z = v4;
  x = this->m_direction.x;
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_direction.y);
  LODWORD(v7) = _mm_shuffle_epi32((__m128i)v6, 229).m128i_u32[0];
  v8 = _mm_shuffle_ps(v6, _mm_shuffle_ps((__m128)LODWORD(x), v6, 48), 132);
  v9 = v4 * v6.m128_f32[0];
  v10 = _mm_mul_ps(_mm_shuffle_ps(v8, _mm_shuffle_ps(v6, v8, 33), 36), _mm_unpacklo_ps(v3, v3));
  LODWORD(this->ibyj) = _mm_movehl_ps(v10, v10).m128_u32[0];
  LODWORD(this->jbyi) = v10.m128_i32[0];
  this->jbyk = v4 * v6.m128_f32[0];
  LODWORD(this->kbyj) = _mm_shuffle_ps(v10, v10, 231).m128_u32[0];
  v11 = v4 * x;
  this->ibyk = v11;
  LODWORD(this->kbyi) = _mm_shuffle_ps(v10, v10, 229).m128_u32[0];
  v12 = this->m_origin.x;
  v13 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_origin.y);
  v14 = *(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32;
  v15 = _mm_shuffle_ps(v13, _mm_shuffle_ps((__m128)LODWORD(this->m_origin.x), v13, 48), 132);
  *(__m128 *)&this->c_xy = _mm_sub_ps(
                             _mm_shuffle_ps(v15, _mm_shuffle_ps(v13, v15, 33), 36),
                             _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(this->m_origin.x), v13, 0), v10));
  this->c_zx = v12 - (float)(v11 * v14);
  this->c_zy = v13.m128_f32[0] - (float)(v9 * v14);
  if ( x >= 0.0 )
  {
    if ( v6.m128_f32[0] >= 0.0 )
    {
      if ( v7 >= 0.0 )
      {
        if ( x == 0.0 )
        {
          if ( v6.m128_f32[0] == 0.0 )
          {
            this->classification = G3D::Ray::Classification::OOP;
          }
          else if ( v7 == 0.0 )
          {
            this->classification = G3D::Ray::Classification::OPO;
          }
          else
          {
            this->classification = G3D::Ray::Classification::OPP;
          }
        }
        else if ( v6.m128_f32[0] == 0.0 && v7 == 0.0 )
        {
          this->classification = G3D::Ray::Classification::POO;
        }
        else if ( v6.m128_f32[0] == 0.0 )
        {
          this->classification = G3D::Ray::Classification::POP;
        }
        else if ( v7 == 0.0 )
        {
          this->classification = G3D::Ray::Classification::PPO;
        }
        else
        {
          this->classification = G3D::Ray::Classification::PPP;
        }
      }
      else if ( x == 0.0 && v6.m128_f32[0] == 0.0 )
      {
        this->classification = G3D::Ray::Classification::OOM;
      }
      else if ( x == 0.0 )
      {
        this->classification = G3D::Ray::Classification::OPM;
      }
      else if ( v6.m128_f32[0] == 0.0 )
      {
        this->classification = G3D::Ray::Classification::POM;
      }
      else
      {
        this->classification = G3D::Ray::Classification::PPM;
      }
    }
    else if ( v7 >= 0.0 )
    {
      if ( x == 0.0 && v7 == 0.0 )
      {
        this->classification = G3D::Ray::Classification::OMO;
      }
      else if ( v7 == 0.0 )
      {
        this->classification = G3D::Ray::Classification::PMO;
      }
      else if ( x == 0.0 )
      {
        this->classification = G3D::Ray::Classification::OMP;
      }
      else
      {
        this->classification = G3D::Ray::Classification::PMP;
      }
    }
    else if ( x == 0.0 )
    {
      this->classification = G3D::Ray::Classification::OMM;
    }
    else
    {
      this->classification = G3D::Ray::Classification::PMM;
    }
  }
  else if ( v6.m128_f32[0] >= 0.0 )
  {
    if ( v7 >= 0.0 )
    {
      if ( v6.m128_f32[0] == 0.0 && v7 == 0.0 )
      {
        this->classification = G3D::Ray::Classification::MOO;
      }
      else if ( v7 == 0.0 )
      {
        this->classification = G3D::Ray::Classification::MPO;
      }
      else if ( v6.m128_f32[0] == 0.0 )
      {
        this->classification = G3D::Ray::Classification::MOP;
      }
      else
      {
        this->classification = G3D::Ray::Classification::MPP;
      }
    }
    else if ( v6.m128_f32[0] == 0.0 )
    {
      this->classification = G3D::Ray::Classification::MOM;
    }
    else
    {
      this->classification = G3D::Ray::Classification::MPM;
    }
  }
  else if ( v7 >= 0.0 )
  {
    if ( v7 <= 0.0 )
      this->classification = G3D::Ray::Classification::MMO;
    else
      this->classification = G3D::Ray::Classification::MMP;
  }
  else
  {
    this->classification = G3D::Ray::Classification::MMM;
  }
}


// Address: 0x211dfe0 | Name: _ZNK3G3D3Ray7refractERKNS_7Vector3ES3_ff
G3D::Ray *__fastcall G3D::Ray::refract(
        G3D::Ray *__return_ptr retstr,
        const G3D::Ray *this,
        const G3D::Vector3 *newOrigin,
        const G3D::Vector3 *normal,
        __m128 iInside,
        float iOutside,
        float a7)
{
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  float z; // xmm4_4
  __m128 z_low; // xmm5
  __m128 v13; // xmm3
  __m128 v14; // xmm5
  __m128 v15; // xmm0
  G3D::Vector3 origin; // [rsp+8h] [rbp-40h] BYREF
  G3D::Vector3 direction; // [rsp+18h] [rbp-30h] BYREF
  G3D::Vector3 v19; // 0:kr00_12.12

  v19 = G3D::Vector3::refractionDirection(&this->m_direction, normal, iOutside, a7);
  iInside.m128_i32[0] = LODWORD(v19.x);
  iInside.m128_i32[1] = LODWORD(v19.y);
  _mm_storel_ps((double *)&direction.x, iInside);
  direction.z = v19.z;
  v9 = (__m128)*(unsigned __int64 *)&normal->x;
  v10 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_direction.x, v9);
  z = normal->z;
  z_low = (__m128)LODWORD(this->m_direction.z);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * z)
                    + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]);
  v13 = _mm_cmplt_ss((__m128)0LL, z_low);
  v14 = _mm_or_ps(
          _mm_and_ps((__m128)0x3F800000u, v13),
          _mm_andnot_ps(v13, _mm_and_ps((__m128)0xBF800000, _mm_cmplt_ss(z_low, (__m128)0LL))));
  v15 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&newOrigin->x,
          _mm_mul_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v9), (__m128)*(unsigned __int64 *)&this->m_direction.x),
            (__m128)xmmword_3E8650));
  v14.m128_f32[0] = (float)((float)((float)(v14.m128_f32[0] * z) + this->m_direction.z) * 0.001) + newOrigin->z;
  _mm_storel_ps((double *)&origin.x, v15);
  LODWORD(origin.z) = v14.m128_i32[0];
  *(_OWORD *)&retstr->m_direction.y = 0;
  *(_OWORD *)&retstr->m_origin.x = 0;
  retstr->m_invDirection.z = 0.0;
  G3D::Ray::set(retstr, &origin, &direction);
  return retstr;
}


// Address: 0x211e0e0 | Name: _ZNK3G3D3Ray7reflectERKNS_7Vector3ES3_
G3D::Ray *__fastcall G3D::Ray::reflect(
        G3D::Ray *__return_ptr retstr,
        const G3D::Ray *this,
        const G3D::Vector3 *newOrigin,
        const G3D::Vector3 *normal)
{
  __m128 v4; // xmm0
  float v7; // xmm1_4
  G3D::Vector3 v9; // [rsp+0h] [rbp-38h] BYREF
  G3D::Vector3 direction; // [rsp+10h] [rbp-28h] BYREF
  G3D::Vector3 v11; // 0:kr00_12.12

  v11 = G3D::Vector3::reflectionDirection(&this->m_direction, normal);
  v4.m128_i32[0] = LODWORD(v11.x);
  v4.m128_i32[1] = LODWORD(v11.y);
  _mm_storel_ps((double *)&direction.x, v4);
  direction.z = v11.z;
  v7 = (float)((float)(v11.z + normal->z) * 0.001) + newOrigin->z;
  _mm_storel_ps(
    (double *)&v9.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&newOrigin->x,
      _mm_mul_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&normal->x, v4), (__m128)xmmword_3E8650)));
  v9.z = v7;
  *(_OWORD *)&retstr->m_direction.y = 0;
  *(_OWORD *)&retstr->m_origin.x = 0;
  retstr->m_invDirection.z = 0.0;
  G3D::Ray::set(retstr, &v9, &direction);
  return retstr;
}


// Address: 0x211e170 | Name: _ZNK3G3D3Ray12intersectionERKNS_5PlaneE
G3D::Vector3 __fastcall G3D::Ray::intersection(const G3D::Ray *this, const G3D::Plane *plane)
{
  __m128 v2; // xmm1
  __m128 z_low; // xmm2
  float v4; // xmm4_4
  __m128 v5; // xmm5
  float z; // xmm6_4
  __m128 v7; // xmm2
  float d; // [rsp+Ch] [rbp-1Ch] BYREF
  G3D::Vector3 n; // [rsp+10h] [rbp-18h] BYREF
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  n = plane->_normal;
  G3D::Plane::getEquation(plane, &n, &d);
  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_direction.x, (__m128)*(unsigned __int64 *)&n.x);
  z_low = (__m128)LODWORD(n.z);
  v4 = (float)(this->m_direction.z * n.z) + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0]);
  if ( v4 >= 0.0 )
  {
    result.z = INFINITY;
    *(_QWORD *)&result.x = 0x7F8000007F800000LL;
  }
  else
  {
    v5 = (__m128)*(unsigned __int64 *)&this->m_origin.x;
    z = this->m_origin.z;
    z_low.m128_f32[0] = (float)((float)(n.z * z)
                              + (float)((float)(_mm_shuffle_ps(
                                                  (__m128)*(unsigned __int64 *)&n.x,
                                                  (__m128)*(unsigned __int64 *)&n.x,
                                                  229).m128_f32[0]
                                              * *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32)
                                      + (float)(n.x * v5.m128_f32[0])))
                      + d;
    v7 = _mm_xor_ps(z_low, *(__m128 *)&stru_3E4970.x);
    v7.m128_f32[0] = v7.m128_f32[0] / v4;
    *(_QWORD *)&result.x = _mm_add_ps(
                             _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_direction.x, _mm_shuffle_ps(v7, v7, 224)),
                             v5).m128_u64[0];
    result.z = (float)(this->m_direction.z * v7.m128_f32[0]) + z;
  }
  return result;
}


// Address: 0x211e240 | Name: _ZNK3G3D3Ray16intersectionTimeERKNS_6SphereEb
float __fastcall G3D::Ray::intersectionTime(const G3D::Ray *this, const G3D::Sphere *sphere, bool solid)
{
  G3D::Vector3 outNormal; // [rsp+8h] [rbp-10h] BYREF

  *(_QWORD *)&outNormal.x = 0;
  outNormal.z = 0.0;
  return G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
           &this->m_origin,
           &this->m_direction,
           sphere,
           &outNormal,
           &outNormal,
           solid);
}


// Address: 0x211e280 | Name: _ZNK3G3D3Ray16intersectionTimeERKNS_5PlaneE
float __fastcall G3D::Ray::intersectionTime(const G3D::Ray *this, const G3D::Plane *plane)
{
  G3D::Vector3 location; // [rsp+8h] [rbp-10h] BYREF

  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  return G3D::CollisionDetection::collisionTimeForMovingPointFixedPlane(
           &this->m_origin,
           &this->m_direction,
           plane,
           &location,
           &stru_2AD5994);
}


// Address: 0x211e2c0 | Name: _ZNK3G3D3Ray16intersectionTimeERKNS_3BoxE
float __fastcall G3D::Ray::intersectionTime(const G3D::Ray *this, const G3D::Box *box)
{
  float result; // xmm0_4
  float v3; // [rsp+4h] [rbp-24h]
  G3D::Vector3 location; // [rsp+8h] [rbp-20h] BYREF

  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  v3 = G3D::CollisionDetection::collisionTimeForMovingPointFixedBox(
         &this->m_origin,
         &this->m_direction,
         box,
         &location,
         &stru_2AD5994);
  if ( v3 != G3D::finf() )
    return v3;
  result = 0.0;
  if ( !G3D::Box::contains(box, &this->m_origin) )
    return v3;
  return result;
}


// Address: 0x211e330 | Name: _ZNK3G3D3Ray16intersectionTimeERKNS_5AABoxE
float __fastcall G3D::Ray::intersectionTime(const G3D::Ray *this, const G3D::AABox *box)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm2
  __m128 v4; // xmm0
  float result; // xmm0_4
  bool Inside; // [rsp+Fh] [rbp-29h] BYREF
  G3D::Vector3 location; // [rsp+10h] [rbp-28h] BYREF
  __m128 v8; // [rsp+20h] [rbp-18h]

  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  v2.m128_f32[0] = G3D::CollisionDetection::collisionTimeForMovingPointFixedAABox(
                     &this->m_origin,
                     &this->m_direction,
                     box,
                     &location,
                     &Inside,
                     &stru_2AD5994);
  v8 = v2;
  v2.m128_f32[0] = G3D::finf();
  v3 = v8;
  v4 = _mm_cmpneq_ss(v2, v8);
  if ( Inside )
    v3 = 0;
  LODWORD(result) = _mm_andnot_ps(v4, v3).m128_u32[0] | v4.m128_i32[0] & v8.m128_i32[0];
  return result;
}


