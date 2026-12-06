// Address: 0x20f3a00 | Name: _ZNK3RBX6RbxRay7refractERKN3G3D7Vector3ES4_ff
RBX::RbxRay *__fastcall RBX::RbxRay::refract(
        RBX::RbxRay *__return_ptr retstr,
        const RBX::RbxRay *this,
        const G3D::Vector3 *newOrigin,
        const G3D::Vector3 *normal,
        __m128 iInside,
        float iOutside,
        float a7)
{
  __m128 v9; // xmm9
  __m128 v10; // xmm4
  float z; // xmm6_4
  __m128 z_low; // xmm7
  __m128 v13; // xmm5
  __m128 v14; // xmm2
  __m128 v15; // xmm4
  G3D::Vector3 v17; // 0:kr00_12.12

  v17 = G3D::Vector3::refractionDirection(&this->m_direction, normal, iOutside, a7);
  iInside.m128_i32[0] = LODWORD(v17.x);
  iInside.m128_i32[1] = LODWORD(v17.y);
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
  _mm_storel_ps((double *)&retstr->m_origin.x, v15);
  LODWORD(retstr->m_origin.z) = v14.m128_i32[0];
  _mm_storel_ps((double *)&retstr->m_direction.x, iInside);
  retstr->m_direction.z = v17.z;
  return retstr;
}


// Address: 0x20f3ae0 | Name: _ZNK3RBX6RbxRay7reflectERKN3G3D7Vector3ES4_
RBX::RbxRay *__fastcall RBX::RbxRay::reflect(
        RBX::RbxRay *__return_ptr retstr,
        const RBX::RbxRay *this,
        const G3D::Vector3 *newOrigin,
        const G3D::Vector3 *normal)
{
  __m128 v4; // xmm0
  float v7; // xmm3_4
  G3D::Vector3 v9; // 0:kr00_12.12

  v9 = G3D::Vector3::reflectionDirection(&this->m_direction, normal);
  v4.m128_i32[0] = LODWORD(v9.x);
  v4.m128_i32[1] = LODWORD(v9.y);
  v7 = (float)((float)(normal->z + v9.z) * 0.001) + newOrigin->z;
  _mm_storel_ps(
    (double *)&retstr->m_origin.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&newOrigin->x,
      _mm_mul_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&normal->x, v4), (__m128)xmmword_3E8650)));
  retstr->m_origin.z = v7;
  _mm_storel_ps((double *)&retstr->m_direction.x, v4);
  retstr->m_direction.z = v9.z;
  return retstr;
}


// Address: 0x20f3b50 | Name: _ZNK3RBX6RbxRay17intersectionPlaneERKN3G3D5PlaneE
G3D::Vector3 __fastcall RBX::RbxRay::intersectionPlane(const RBX::RbxRay *this, const G3D::Plane *plane)
{
  __m128 v2; // xmm9
  __m128 v3; // xmm0
  float z; // xmm3_4
  float v5; // xmm7_4
  __m128 v8; // xmm8
  __m128 v9; // xmm6
  float v10; // xmm2_4
  float v11; // xmm6_4
  __m128 distance_low; // xmm5
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (__m128)*(unsigned __int64 *)&this->m_direction.x;
  v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&plane->_normal.x, v2);
  z = this->m_direction.z;
  v5 = (float)(plane->_normal.z * z) + (float)(_mm_shuffle_ps(v3, v3, 229).m128_f32[0] + v3.m128_f32[0]);
  result.z = INFINITY;
  *(_QWORD *)&result.x = 0x7F8000007F800000LL;
  if ( fabs(v5) >= 0.000001 )
  {
    distance_low = (__m128)LODWORD(plane->_distance);
    v8 = (__m128)*(unsigned __int64 *)&this->m_origin.x;
    v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&plane->_normal.x, v8);
    v10 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0];
    v11 = this->m_origin.z;
    distance_low.m128_f32[0] = (float)(distance_low.m128_f32[0] - (float)((float)(plane->_normal.z * v11) + v10)) / v5;
    if ( distance_low.m128_f32[0] >= 0.0 )
    {
      *(_QWORD *)&result.x = _mm_add_ps(v8, _mm_mul_ps(v2, _mm_shuffle_ps(distance_low, distance_low, 224))).m128_u64[0];
      result.z = v11 + (float)(z * distance_low.m128_f32[0]);
    }
  }
  return result;
}


// Address: 0x20f3c00 | Name: _ZNK3RBX6RbxRay16intersectionTimeERKN3G3D6SphereE
float __fastcall RBX::RbxRay::intersectionTime(const RBX::RbxRay *this, const G3D::Sphere *sphere)
{
  G3D::Vector3 location; // [rsp+8h] [rbp-10h] BYREF

  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  return G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
           &this->m_origin,
           &this->m_direction,
           sphere,
           &location,
           &stru_2AD5994,
           0);
}


// Address: 0x20f3c40 | Name: _ZNK3RBX6RbxRay16intersectionTimeERKN3G3D5PlaneE
float __fastcall RBX::RbxRay::intersectionTime(const RBX::RbxRay *this, const G3D::Plane *plane)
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


// Address: 0x20f3c80 | Name: _ZNK3RBX6RbxRay16intersectionTimeERKN3G3D3BoxE
float __fastcall RBX::RbxRay::intersectionTime(const RBX::RbxRay *this, const G3D::Box *box)
{
  float result; // xmm0_4
  float v3; // [rsp+Ch] [rbp-2Ch]
  G3D::Vector3 location; // [rsp+18h] [rbp-20h] BYREF

  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  v3 = G3D::CollisionDetection::collisionTimeForMovingPointFixedBox(
         &this->m_origin,
         &this->m_direction,
         box,
         &location,
         &stru_2AD5994);
  if ( G3D::inf() != v3 )
    return v3;
  result = 0.0;
  if ( !G3D::Box::contains(box, &this->m_origin) )
    return v3;
  return result;
}


// Address: 0x20f3d00 | Name: _ZNK3RBX6RbxRay16intersectionTimeERKN3G3D5AABoxE
float __fastcall RBX::RbxRay::intersectionTime(const RBX::RbxRay *this, const G3D::AABox *box)
{
  double v2; // xmm0_8
  float v3; // xmm2_4
  float v4; // xmm1_4
  bool Inside; // [rsp+Bh] [rbp-1Dh] BYREF
  float v7; // [rsp+Ch] [rbp-1Ch]
  double v8; // [rsp+10h] [rbp-18h]
  G3D::Vector3 location; // [rsp+18h] [rbp-10h] BYREF

  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  v7 = G3D::CollisionDetection::collisionTimeForMovingPointFixedAABox(
         &this->m_origin,
         &this->m_direction,
         box,
         &location,
         &Inside,
         &stru_2AD5994);
  v8 = v7;
  v2 = G3D::inf();
  v3 = v7;
  v4 = v7;
  if ( Inside )
    v4 = 0.0;
  if ( v2 == v8 )
    return v4;
  return v3;
}


// Address: 0x20f3d80 | Name: _ZNK3RBX6RbxRay16intersectionTimeERKN3G3D8CylinderE
float __fastcall RBX::RbxRay::intersectionTime(const RBX::RbxRay *this, const G3D::Cylinder *cylinder)
{
  __m128 v2; // xmm1
  __m128i v3; // xmm5
  __m128 v4; // xmm2
  float v5; // xmm0_4
  __m128 v6; // xmm1
  float v7; // xmm0_4
  __m128 v8; // xmm3
  __m128 v9; // xmm12
  __m128 y_low; // xmm10
  __m128 v11; // xmm11
  __m128 v12; // xmm4
  __m128 v13; // xmm1
  __m128 v14; // xmm9
  __m128 v15; // xmm5
  __m128 v16; // xmm8
  __m128 v17; // xmm14
  __m128 z_low; // xmm2
  __m128 v19; // xmm1
  __m128 v20; // xmm3
  float v21; // xmm7_4
  __m128 v22; // xmm3
  __m128 v23; // xmm15
  __m128 v24; // xmm6
  float v25; // xmm6_4
  float *v26; // rcx
  float *v27; // rax
  float v28; // xmm3_4
  float v29; // xmm7_4
  float v30; // xmm6_4
  float v31; // xmm4_4
  __m128 v32; // xmm13
  float v33; // xmm10_4
  float v34; // xmm4_4
  float v35; // xmm6_4
  __m128 v36; // xmm4
  __m128 v37; // xmm1
  __m128 v38; // xmm2
  __m128 v39; // xmm4
  __m128 v40; // xmm5
  __m128 v41; // xmm14
  __m128 v42; // xmm1
  __m128 v43; // xmm2
  __m128 v44; // xmm1
  __m128 v45; // xmm2
  __m128 v46; // xmm0
  __m128 v47; // xmm14
  __m128 v48; // xmm0
  __m128 v49; // xmm3
  __m128 v50; // xmm4
  __m128 v51; // xmm4
  __m128 v52; // xmm1
  __m128 v53; // xmm0
  __m128 v54; // xmm7
  __m128 v55; // xmm3
  __m128 v56; // xmm0
  __m128 v57; // xmm2
  __m128 v58; // xmm6
  __m128 v59; // xmm6
  __m128 v60; // xmm2
  float v61; // xmm2_4
  __m128 v62; // xmm6
  __m128 v63; // xmm7
  __m128 v64; // xmm7
  __m128 v65; // xmm0
  float v66; // xmm0_4
  __m128 v67; // xmm5
  float v68; // xmm5_4
  __m128 v69; // xmm10
  float v70; // xmm10_4
  float mRadius; // [rsp+Ch] [rbp-15Ch]
  float v73; // [rsp+10h] [rbp-158h]
  float v74; // [rsp+14h] [rbp-154h] BYREF
  int v75; // [rsp+18h] [rbp-150h] BYREF
  float v76; // [rsp+1Ch] [rbp-14Ch] BYREF
  G3D::Vector3 v77; // [rsp+20h] [rbp-148h] BYREF
  __m128 v78; // [rsp+30h] [rbp-138h]
  __m128 v79; // [rsp+40h] [rbp-128h]
  __m128 x_low; // [rsp+50h] [rbp-118h]
  __m128i v81; // [rsp+60h] [rbp-108h]
  __m128 v82; // [rsp+70h] [rbp-F8h]
  __m128 value; // [rsp+80h] [rbp-E8h]
  __m128 v84; // [rsp+90h] [rbp-D8h]
  __m128 v85; // [rsp+A0h] [rbp-C8h]
  __m128 v86; // [rsp+B0h] [rbp-B8h]
  __m128 v87; // [rsp+C0h] [rbp-A8h]
  __m128 v88; // [rsp+D0h] [rbp-98h]
  __m128 v89; // [rsp+E0h] [rbp-88h]
  __m128 v90; // [rsp+F0h] [rbp-78h]
  __m128i v91; // [rsp+100h] [rbp-68h]
  __m128 v92; // [rsp+110h] [rbp-58h]
  __m128 v93; // [rsp+120h] [rbp-48h]
  __m128 v94; // [rsp+130h] [rbp-38h]
  __m128 v95; // [rsp+140h] [rbp-28h]
  __m128 v96; // [rsp+150h] [rbp-18h]

  x_low = (__m128)LODWORD(cylinder->p1.x);
  v2 = (__m128)LODWORD(cylinder->p2.x);
  v81 = _mm_loadl_epi64((const __m128i *)&cylinder->p1.y);
  v3 = _mm_shuffle_epi32(v81, 229);
  v78 = (__m128)v3;
  v4 = (__m128)_mm_loadl_epi64((const __m128i *)&cylinder->p2.y);
  v5 = *(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32;
  mRadius = cylinder->mRadius;
  v87 = v2;
  v2.m128_f32[0] = v2.m128_f32[0] - x_low.m128_f32[0];
  v88 = v4;
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)v81.m128i_i32;
  v6 = _mm_unpacklo_ps(v2, v4);
  _mm_storel_ps((double *)&v77.x, v6);
  v77.z = v5 - *(float *)v3.m128i_i32;
  v7 = G3D::Vector3::unitize(&v77, v6.m128_f32[0]);
  v76 = v7;
  v8 = (__m128)LODWORD(this->m_origin.x);
  v9 = (__m128)LODWORD(this->m_direction.x);
  y_low = (__m128)LODWORD(this->m_direction.y);
  v11 = (__m128)_mm_loadl_epi64((const __m128i *)&v77.y);
  v12 = (__m128)*(unsigned __int64 *)&this->m_origin.y;
  v12.m128_f32[0] = v12.m128_f32[0] - *(float *)v81.m128i_i32;
  v91 = (__m128i)*(unsigned __int64 *)&this->m_origin.y;
  v13 = (__m128)_mm_shuffle_epi32(v91, 229);
  v90 = v8;
  v96 = _mm_shuffle_ps(_mm_shuffle_ps(v8, v13, 0), v13, 226);
  v95 = _mm_shuffle_ps(_mm_shuffle_ps(x_low, v78, 0), v78, 226);
  v14 = _mm_sub_ps(v96, v95);
  v15 = _mm_shuffle_ps(v14, v14, 229);
  v89 = _mm_shuffle_ps((__m128)LODWORD(v77.x), (__m128)LODWORD(v77.x), 224);
  v16 = _mm_unpacklo_ps(v12, y_low);
  v78 = (__m128)_mm_shuffle_epi32((__m128i)v11, 224);
  v17 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
  z_low = (__m128)LODWORD(this->m_direction.z);
  v19 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v11, v14, 1), v14, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(z_low, v17, 0), v17, 226)),
          _mm_add_ps(_mm_mul_ps(v78, v16), _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v9, v15, 0), v15, 226), v89)));
  v94 = _mm_unpacklo_ps(z_low, v9);
  v20 = _mm_mul_ps(v94, v14);
  v21 = (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)(y_low.m128_f32[0] * v12.m128_f32[0]))
      + v20.m128_f32[0];
  v22 = v19;
  v22.m128_f32[0] = v21;
  v23 = _mm_shuffle_ps(v19, v19, 229);
  v24 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)0x3F800000u, v19, 0), v19, 226), _mm_mul_ps(v22, v23));
  v25 = v24.m128_f32[0] / _mm_shuffle_ps(v24, v24, 229).m128_f32[0];
  v74 = v25;
  v79 = (__m128)LODWORD(v77.x);
  v73 = v7;
  v86 = y_low;
  v92 = v9;
  if ( v25 >= INFINITY )
  {
    v32 = z_low;
    v34 = (float)(v12.m128_f32[0] * v12.m128_f32[0]) + (float)(v15.m128_f32[0] * v15.m128_f32[0]);
    v33 = v14.m128_f32[0] * v14.m128_f32[0];
  }
  else
  {
    v75 = 0;
    v26 = &v76;
    if ( v7 > v25 )
      v26 = &v74;
    v27 = (float *)&v75;
    if ( *v26 > 0.0 )
      v27 = v26;
    v74 = *v27;
    v28 = (float)(v77.x * v74) - v15.m128_f32[0];
    v29 = (float)(v11.m128_f32[0] * v74) - v12.m128_f32[0];
    v30 = (float)(v74 * v17.m128_f32[0]) - v14.m128_f32[0];
    v31 = (float)(z_low.m128_f32[0] * v30) + (float)((float)(y_low.m128_f32[0] * v29) + (float)(v9.m128_f32[0] * v28));
    v32 = z_low;
    v33 = (float)((float)((float)(y_low.m128_f32[0] * v31) - v29) * (float)((float)(y_low.m128_f32[0] * v31) - v29))
        + (float)((float)((float)(v9.m128_f32[0] * v31) - v28) * (float)((float)(v9.m128_f32[0] * v31) - v28));
    v34 = (float)((float)(v31 * z_low.m128_f32[0]) - v30) * (float)((float)(v31 * z_low.m128_f32[0]) - v30);
  }
  v35 = mRadius * mRadius;
  if ( (float)(v33 + v34) > (float)(mRadius * mRadius) )
    goto LABEL_10;
  v36 = _mm_mul_ps(v78, v19);
  v37 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), _mm_shuffle_ps(_mm_shuffle_ps(v79, v17, 0), v17, 226)),
          v14);
  v38 = v79;
  v38.m128_f32[0] = (float)(v79.m128_f32[0] * v23.m128_f32[0]) - v92.m128_f32[0];
  v39 = _mm_sub_ps(v36, v16);
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * v23.m128_f32[0]) - v32.m128_f32[0];
  v40 = _mm_shuffle_ps(v37, v37, 229);
  v41 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v17, v37, 0), v37, 226), _mm_shuffle_ps(v17, v17, 224)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v39, v39, 229), v39),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v38, v40, 0), v40, 226), _mm_shuffle_ps(v38, v38, 224))));
  v42 = _mm_mul_ps(v37, v37);
  v43 = _mm_shuffle_ps(v42, v42, 229);
  v43.m128_f32[0] = (float)((float)(v43.m128_f32[0] + (float)(v39.m128_f32[0] * v39.m128_f32[0])) + v42.m128_f32[0])
                  - v35;
  v44 = _mm_mul_ps((__m128)xmmword_3E7490, v41);
  v45 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v43, v44, 0), v44, 226), v44);
  v45.m128_f32[0] = v45.m128_f32[0] - _mm_shuffle_ps(v45, v45, 229).m128_f32[0];
  if ( v45.m128_f32[0] >= 0.0 )
  {
    v93 = v32;
    v84 = v23;
    v85 = v11;
    v45.m128_f32[0] = fsqrt(v45.m128_f32[0]);
    v47 = _mm_shuffle_ps(v41, v41, 229);
    v47.m128_f32[0] = v47.m128_f32[0] + v47.m128_f32[0];
    value = _mm_div_ps(
              _mm_sub_ps(_mm_unpacklo_ps(_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v44), v45), _mm_unpacklo_ps(v45, v44)),
              _mm_shuffle_ps(v47, v47, 224));
    v82 = _mm_shuffle_ps(value, value, 229);
    if ( __isnanf(v82.m128_f32[0]) || __isnanf(value.m128_f32[0]) )
    {
      v48 = _mm_mul_ps(_mm_sub_ps((__m128)v81, (__m128)v91), v85);
      v49 = _mm_mul_ps(_mm_sub_ps(v88, (__m128)v91), v85);
      v46 = _mm_div_ps(
              _mm_add_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v48, v49, 17), v49, 226),
                _mm_add_ps(
                  _mm_unpacklo_ps(v49, v48),
                  _mm_mul_ps(v89, _mm_sub_ps(_mm_unpacklo_ps(v87, x_low), _mm_shuffle_ps(v90, v90, 224))))),
              v84);
      v46.m128_f32[0] = fminf(v46.m128_f32[0], _mm_shuffle_ps(v46, v46, 229).m128_f32[0]);
      if ( v46.m128_f32[0] <= 0.0
        || (v50 = _mm_sub_ps(_mm_add_ps(v96, _mm_mul_ps(v94, _mm_shuffle_ps(v46, v46, 224))), v95),
            v51 = _mm_mul_ps(v50, v50),
            v35 <= (float)((float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0]
                                 + (float)((float)((float)((float)(v86.m128_f32[0] * v46.m128_f32[0])
                                                         + *(float *)v91.m128i_i32)
                                                 - *(float *)v81.m128i_i32)
                                         * (float)((float)((float)(v86.m128_f32[0] * v46.m128_f32[0])
                                                         + *(float *)v91.m128i_i32)
                                                 - *(float *)v81.m128i_i32)))
                         + v51.m128_f32[0])) )
      {
        v46.m128_i32[0] = 2139095040;
      }
    }
    else
    {
      v52 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v85, v85, 229),
                _mm_sub_ps(
                  _mm_add_ps(
                    _mm_shuffle_ps((__m128)v91, (__m128)v91, 229),
                    _mm_mul_ps(_mm_shuffle_ps(v93, v93, 224), value)),
                  _mm_shuffle_ps((__m128)v81, (__m128)v81, 229))),
              _mm_add_ps(
                _mm_mul_ps(
                  v78,
                  _mm_sub_ps(
                    _mm_add_ps(
                      _mm_shuffle_ps((__m128)v91, (__m128)v91, 224),
                      _mm_mul_ps(_mm_shuffle_ps(v86, v86, 224), value)),
                    _mm_shuffle_ps((__m128)v81, (__m128)v81, 224))),
                _mm_mul_ps(
                  v89,
                  _mm_sub_ps(
                    _mm_add_ps(_mm_shuffle_ps(v90, v90, 224), _mm_mul_ps(_mm_shuffle_ps(v92, v92, 224), value)),
                    _mm_shuffle_ps(x_low, x_low, 224)))));
      v53 = _mm_shuffle_ps(v52, v52, 229);
      v54 = value;
      if ( v53.m128_f32[0] <= v52.m128_f32[0] )
      {
        v55 = v52;
        v52 = v53;
        v56 = value;
        v54 = v82;
      }
      else
      {
        v55 = v53;
        v56 = v82;
      }
      v57 = _mm_cmpge_ss((__m128)0LL, v54);
      v58 = _mm_cmpgt_ss((__m128)0LL, v52);
      v59 = _mm_or_ps(
              _mm_and_ps(v58, (__m128)0x7F800000u),
              _mm_andnot_ps(v58, _mm_or_ps(_mm_andnot_ps(v57, v54), _mm_and_ps(v57, (__m128)0x7F800000u))));
      v60 = _mm_cmpgt_ss(v52, (__m128)LODWORD(v73));
      LODWORD(v61) = v60.m128_i32[0] & 0x7F800000 | _mm_andnot_ps(v60, v59).m128_u32[0];
      v62 = _mm_cmplt_ss((__m128)0LL, v56);
      v63 = _mm_cmple_ss((__m128)0LL, v55);
      v64 = _mm_or_ps(
              _mm_andnot_ps(v63, (__m128)0x7F800000u),
              _mm_and_ps(_mm_or_ps(_mm_andnot_ps(v62, (__m128)0x7F800000u), _mm_and_ps(v56, v62)), v63));
      v65 = _mm_cmpgt_ss(v55, (__m128)LODWORD(v73));
      LODWORD(v66) = v65.m128_i32[0] & 0x7F800000 | _mm_andnot_ps(v65, v64).m128_u32[0];
      if ( v55.m128_f32[0] >= 0.0 && v52.m128_f32[0] < 0.0 )
      {
        v67 = _mm_mul_ps(_mm_sub_ps((__m128)v81, (__m128)v91), v85);
        v68 = (float)(_mm_shuffle_ps(v67, v67, 229).m128_f32[0]
                    + (float)((float)((float)(x_low.m128_f32[0] - v90.m128_f32[0]) * v79.m128_f32[0]) + v67.m128_f32[0]))
            / v84.m128_f32[0];
        if ( v68 > 0.0 )
          v61 = v68;
      }
      if ( v55.m128_f32[0] > v73 && v73 >= v52.m128_f32[0] )
      {
        v69 = _mm_mul_ps(v85, _mm_sub_ps(v88, (__m128)v91));
        v70 = (float)(_mm_shuffle_ps(v69, v69, 229).m128_f32[0]
                    + (float)((float)(v79.m128_f32[0] * (float)(v87.m128_f32[0] - v90.m128_f32[0])) + v69.m128_f32[0]))
            / v84.m128_f32[0];
        if ( v70 > 0.0 )
          v66 = v70;
      }
      v46.m128_f32[0] = fminf(v66, v61);
    }
  }
  else
  {
LABEL_10:
    v46.m128_i32[0] = 2139095040;
  }
  return v46.m128_f32[0];
}


// Address: 0x20f44c0 | Name: _ZNK3RBX6RbxRay16intersectionTimeERKN3G3D7CapsuleE
float __fastcall RBX::RbxRay::intersectionTime(const RBX::RbxRay *this, const G3D::Capsule *capsule)
{
  __m128 x_low; // xmm0
  __m128 v3; // xmm2
  float v4; // xmm1_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  __m128 v7; // xmm7
  __m128 v8; // xmm8
  __m128 v9; // xmm13
  __m128 v10; // xmm9
  __m128 z_low; // xmm15
  __m128 v12; // xmm6
  __m128 v13; // xmm1
  __m128 v14; // xmm7
  __m128 v15; // xmm1
  __m128 v16; // xmm10
  __m128 v17; // xmm11
  __m128 v18; // xmm2
  __m128 v19; // xmm12
  __m128 v20; // xmm5
  float v21; // xmm3_4
  __m128 v22; // xmm5
  __m128 v23; // xmm4
  float v24; // xmm4_4
  float v25; // xmm5_4
  float *v26; // rcx
  float *v27; // rax
  float v28; // xmm0_4
  float v29; // xmm14_4
  float v30; // xmm10_4
  float v31; // xmm6_4
  __m128 v32; // xmm4
  float v33; // xmm9_4
  float v34; // xmm6_4
  float v35; // xmm14_4
  __m128 v36; // xmm1
  __m128 v37; // xmm2
  __m128 v38; // xmm1
  __m128 v39; // xmm3
  __m128 v40; // xmm15
  __m128 v41; // xmm2
  __m128 v42; // xmm3
  __m128 v43; // xmm0
  __m128 v44; // xmm3
  float v45; // xmm3_4
  __m128 v46; // xmm1
  __m128 v47; // xmm15
  __m128 v48; // xmm11
  __m128 v49; // xmm0
  __m128 v50; // xmm0
  __m128 v51; // xmm9
  __m128 v52; // xmm15
  __m128 v53; // xmm2
  __m128 v54; // xmm5
  __m128 v55; // xmm3
  __m128 v56; // xmm4
  __m128 v57; // xmm10
  __m128 v58; // xmm1
  __m128i v59; // xmm0
  float v60; // ecx
  bool v61; // cc
  int v62; // edx
  __m128 v63; // xmm7
  __m128 v64; // xmm0
  float v65; // eax
  __m128 v66; // xmm0
  __m128 v67; // xmm4
  float v68; // xmm15_4
  __m128 v69; // xmm4
  __m128 v70; // xmm2
  __m128 v71; // xmm4
  float v72; // xmm4_4
  float v73; // xmm1_4
  float v74; // xmm4_4
  float v75; // xmm1_4
  __m128 v76; // xmm4
  __m128 v77; // xmm5
  float v78; // xmm5_4
  __m128 v79; // xmm4
  float v80; // xmm3_4
  float v81; // xmm0_4
  float v82; // xmm5_4
  float *v83; // rsi
  float *v84; // rdx
  float *v85; // rcx
  float v87; // [rsp+8h] [rbp-F0h] BYREF
  float v88; // [rsp+Ch] [rbp-ECh] BYREF
  float v89; // [rsp+10h] [rbp-E8h] BYREF
  float v90; // [rsp+14h] [rbp-E4h]
  G3D::Vector3 v91; // [rsp+18h] [rbp-E0h] BYREF
  float x; // [rsp+28h] [rbp-D0h]
  float v93; // [rsp+2Ch] [rbp-CCh] BYREF
  G3D::Vector3 p2; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v95; // [rsp+40h] [rbp-B8h] BYREF
  float z; // [rsp+48h] [rbp-B0h]
  __m128 v97; // [rsp+50h] [rbp-A8h]
  __m128 v98; // [rsp+60h] [rbp-98h]
  __m128 v99; // [rsp+70h] [rbp-88h]
  __m128i v100; // [rsp+80h] [rbp-78h]
  __m128 v101; // [rsp+90h] [rbp-68h]
  __m128i v102; // [rsp+A0h] [rbp-58h]
  __m128 v103; // [rsp+B0h] [rbp-48h]
  __m128 v104; // [rsp+C0h] [rbp-38h]
  __m128 v105; // [rsp+D0h] [rbp-28h]
  __m128 v106; // [rsp+E0h] [rbp-18h]

  z = capsule->p1.z;
  v95 = *(_QWORD *)&capsule->p1.x;
  p2 = capsule->p2;
  v97.m128_i32[0] = LODWORD(capsule->_radius);
  x_low = (__m128)LODWORD(p2.x);
  v99 = (__m128)(unsigned int)v95;
  x = p2.x;
  x_low.m128_f32[0] = p2.x - *(float *)&v95;
  v3 = (__m128)_mm_loadl_epi64((const __m128i *)&p2.y);
  v4 = *(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32;
  v102 = _mm_loadl_epi64((const __m128i *)((char *)&v95 + 4));
  v98 = (__m128)_mm_shuffle_epi32(v102, 229);
  v105 = v3;
  v3.m128_f32[0] = v3.m128_f32[0] - *(float *)v102.m128i_i32;
  v5 = v4 - v98.m128_f32[0];
  _mm_storel_ps((double *)&v91.x, _mm_unpacklo_ps(x_low, v3));
  v91.z = v5;
  v6 = G3D::Vector3::unitize(&v91, v5);
  v89 = v6;
  v7 = (__m128)LODWORD(this->m_origin.x);
  v8 = (__m128)LODWORD(this->m_direction.x);
  v9 = (__m128)LODWORD(v91.x);
  v10 = (__m128)*(unsigned __int64 *)&this->m_direction.y;
  z_low = (__m128)LODWORD(v91.z);
  v12 = (__m128)*(unsigned __int64 *)&this->m_origin.y;
  v12.m128_f32[0] = v12.m128_f32[0] - *(float *)v102.m128i_i32;
  v100 = (__m128i)*(unsigned __int64 *)&this->m_origin.y;
  v13 = (__m128)_mm_shuffle_epi32(v100, 229);
  v101 = v7;
  v14 = _mm_sub_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v7, v13, 0), v13, 226),
          _mm_shuffle_ps(_mm_shuffle_ps(v99, v98, 0), v98, 226));
  v15 = _mm_shuffle_ps(v14, v14, 229);
  v16 = _mm_shuffle_ps(v9, v9, 224);
  v17 = _mm_unpacklo_ps(v12, v10);
  v98 = _mm_shuffle_ps((__m128)LODWORD(v91.y), (__m128)LODWORD(v91.y), 224);
  v103 = _mm_shuffle_ps(z_low, z_low, 224);
  v18 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v10, v14, 1), v14, 226), v103),
          _mm_add_ps(_mm_mul_ps(v98, v17), _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v8, v15, 0), v15, 226), v16)));
  v19 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v20 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v8, v19, 0), v19, 226), v14);
  v21 = (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)(v10.m128_f32[0] * v12.m128_f32[0]))
      + v20.m128_f32[0];
  v22 = v18;
  v22.m128_f32[0] = v21;
  v106 = _mm_shuffle_ps(v18, v18, 229);
  v23 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)0x3F800000u, v18, 0), v18, 226), _mm_mul_ps(v22, v106));
  v24 = v23.m128_f32[0] / _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
  v88 = v24;
  v25 = INFINITY;
  v90 = v6;
  v104 = v16;
  if ( v24 >= INFINITY )
  {
    v32 = v10;
    v34 = (float)(v12.m128_f32[0] * v12.m128_f32[0]) + (float)(v15.m128_f32[0] * v15.m128_f32[0]);
    v33 = v14.m128_f32[0] * v14.m128_f32[0];
  }
  else
  {
    v87 = 0.0;
    v26 = &v89;
    if ( v6 > v24 )
      v26 = &v88;
    v27 = &v87;
    if ( *v26 > 0.0 )
      v27 = v26;
    v88 = *v27;
    v28 = (float)(v91.x * v88) - v15.m128_f32[0];
    v29 = (float)(v91.y * v88) - v12.m128_f32[0];
    v30 = (float)(v88 * v91.z) - v14.m128_f32[0];
    v31 = (float)(v19.m128_f32[0] * v30) + (float)((float)(v10.m128_f32[0] * v29) + (float)(v8.m128_f32[0] * v28));
    v32 = v10;
    v33 = (float)((float)((float)(v10.m128_f32[0] * v31) - v29) * (float)((float)(v10.m128_f32[0] * v31) - v29))
        + (float)((float)((float)(v8.m128_f32[0] * v31) - v28) * (float)((float)(v8.m128_f32[0] * v31) - v28));
    v34 = (float)((float)(v31 * v19.m128_f32[0]) - v30) * (float)((float)(v31 * v19.m128_f32[0]) - v30);
  }
  v35 = v97.m128_f32[0] * v97.m128_f32[0];
  if ( (float)(v33 + v34) <= (float)(v97.m128_f32[0] * v97.m128_f32[0]) )
  {
    v36 = _mm_mul_ps(v98, v18);
    v37 = _mm_sub_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v18, v18, 224),
              _mm_shuffle_ps(
                _mm_shuffle_ps((__m128)LODWORD(v91.x), (__m128)LODWORD(v91.z), 0),
                (__m128)LODWORD(v91.z),
                226)),
            v14);
    v9.m128_f32[0] = (float)(v91.x * v106.m128_f32[0]) - v8.m128_f32[0];
    v38 = _mm_sub_ps(v36, v17);
    z_low.m128_f32[0] = (float)(v91.z * v106.m128_f32[0]) - v19.m128_f32[0];
    v39 = _mm_shuffle_ps(v37, v37, 229);
    v40 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(z_low, v37, 0), v37, 226), _mm_shuffle_ps(z_low, z_low, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v38, v38, 229), v38),
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v9, v39, 0), v39, 226), _mm_shuffle_ps(v9, v9, 224))));
    v41 = _mm_mul_ps(v37, v37);
    v42 = _mm_shuffle_ps(v41, v41, 229);
    v42.m128_f32[0] = (float)((float)(v42.m128_f32[0] + (float)(v38.m128_f32[0] * v38.m128_f32[0])) + v41.m128_f32[0])
                    - v35;
    v43 = _mm_mul_ps((__m128)xmmword_3E7490, v40);
    v44 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v42, v43, 0), v43, 226), v43);
    v45 = v44.m128_f32[0] - _mm_shuffle_ps(v44, v44, 229).m128_f32[0];
    if ( v45 >= 0.0 )
    {
      v46 = 0;
      v46.m128_f32[0] = fsqrt(v45);
      v47 = _mm_shuffle_ps(v40, v40, 229);
      v47.m128_f32[0] = v47.m128_f32[0] + v47.m128_f32[0];
      v48 = _mm_div_ps(
              _mm_sub_ps(_mm_unpacklo_ps(_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v43), v46), _mm_unpacklo_ps(v46, v43)),
              _mm_shuffle_ps(v47, v47, 224));
      v49 = _mm_shuffle_ps(v48, v48, 229);
      v89 = v49.m128_f32[0];
      v88 = v48.m128_f32[0];
      v97 = v49;
      v50 = _mm_shuffle_ps(v8, v8, 224);
      v52 = v99;
      v51 = v99;
      v52.m128_f32[0] = v99.m128_f32[0] - v101.m128_f32[0];
      v99 = v8;
      v53 = _mm_mul_ps(_mm_unpacklo_ps(v52, v8), v50);
      v54 = v32;
      v55 = _mm_shuffle_ps(v32, v32, 224);
      v56 = _mm_sub_ps((__m128)v102, (__m128)v100);
      v57 = _mm_shuffle_ps(v54, v54, 229);
      v58 = _mm_add_ps(
              _mm_mul_ps(
                v103,
                _mm_sub_ps(
                  _mm_add_ps(_mm_shuffle_ps((__m128)v100, (__m128)v100, 229), _mm_mul_ps(v48, v57)),
                  _mm_shuffle_ps((__m128)v102, (__m128)v102, 229))),
              _mm_add_ps(
                _mm_mul_ps(
                  v98,
                  _mm_sub_ps(
                    _mm_add_ps(_mm_shuffle_ps((__m128)v100, (__m128)v100, 224), _mm_mul_ps(v55, v48)),
                    _mm_shuffle_ps((__m128)v102, (__m128)v102, 224))),
                _mm_mul_ps(
                  v104,
                  _mm_sub_ps(
                    _mm_add_ps(_mm_shuffle_ps(v101, v101, 224), _mm_mul_ps(v50, v48)),
                    _mm_shuffle_ps(v51, v51, 224)))));
      v59 = (__m128i)_mm_shuffle_ps(v58, v58, 229);
      v60 = COERCE_FLOAT(_mm_cvtsi128_si32(v59));
      v61 = *(float *)v59.m128i_i32 <= v58.m128_f32[0];
      *(float *)&v62 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v58));
      v63 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v56, v54), v55), v53);
      v64 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v54, v56, 17), v56, 226), v57);
      v65 = *(float *)&v62;
      if ( !v61 )
      {
        v65 = v60;
        v60 = *(float *)&v62;
      }
      v66 = _mm_add_ps(v64, v63);
      v67 = _mm_mul_ps(v56, v56);
      v68 = (float)(v52.m128_f32[0] * v52.m128_f32[0]) + v67.m128_f32[0];
      v69 = _mm_shuffle_ps(v67, v67, 229);
      v69.m128_f32[0] = (float)(v69.m128_f32[0] + v68) - v35;
      v70 = _mm_mul_ps((__m128)xmmword_3EB010, v66);
      v71 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v69, v70, 0), v70, 226), v70);
      v72 = v71.m128_f32[0] - _mm_shuffle_ps(v71, v71, 229).m128_f32[0];
      if ( v72 < 0.0
        || (v73 = (float)-v70.m128_f32[0] - fsqrt(v72),
            v74 = _mm_shuffle_ps(v66, v66, 229).m128_f32[0],
            v75 = v73 / (float)(v74 + v74),
            v75 <= 0.0) )
      {
        v75 = INFINITY;
      }
      v87 = v75;
      v76 = _mm_sub_ps(v105, (__m128)v100);
      v77 = _mm_mul_ps(v54, v76);
      v78 = (float)(_mm_shuffle_ps(v77, v77, 229).m128_f32[0]
                  + (float)((float)(v99.m128_f32[0] * (float)(x - v101.m128_f32[0])) + v77.m128_f32[0]))
          * -2.0;
      v79 = _mm_mul_ps(v76, v76);
      v80 = (float)(v78 * v78)
          - (float)(_mm_shuffle_ps(v70, v70, 229).m128_f32[0]
                  * (float)((float)(_mm_shuffle_ps(v79, v79, 229).m128_f32[0]
                                  + (float)((float)((float)(x - v101.m128_f32[0]) * (float)(x - v101.m128_f32[0]))
                                          + v79.m128_f32[0]))
                          - v35));
      if ( v80 < 0.0
        || (v81 = _mm_shuffle_ps(v66, v66, 229).m128_f32[0],
            v82 = (float)((float)-v78 - fsqrt(v80)) / (float)(v81 + v81),
            v82 <= 0.0) )
      {
        v82 = INFINITY;
      }
      v83 = &v93;
      v84 = &v87;
      if ( v75 <= v82 )
        v83 = &v87;
      v93 = v82;
      v87 = *v83;
      v25 = v87;
      if ( v90 >= v60 && v97.m128_f32[0] > 0.0 && v60 >= 0.0 )
      {
        v85 = &v89;
        if ( v87 <= v97.m128_f32[0] )
          v85 = &v87;
        v87 = *v85;
        v25 = v87;
      }
      if ( v90 >= v65 && v48.m128_f32[0] > 0.0 && v65 >= 0.0 )
      {
        if ( v25 > v48.m128_f32[0] )
          v84 = &v88;
        return *v84;
      }
    }
  }
  return v25;
}


// Address: 0x20f4c60 | Name: _ZNK3RBX6RbxRay16intersectionTimeERKN3G3D4ConeEb
float __fastcall RBX::RbxRay::intersectionTime(const RBX::RbxRay *this, const G3D::Cone *cone, bool openCone)
{
  __int64 v4; // rax
  float z; // xmm1_4
  __m128 height_low; // xmm2
  __m128 v7; // xmm4
  __m128 v8; // xmm13
  __m128 z_low; // xmm4
  __m128 v10; // xmm12
  __m128 v11; // xmm14
  __m128 v12; // xmm7
  __m128 radius_low; // xmm10
  float v14; // xmm1_4
  __m128 v15; // xmm8
  float y; // xmm9_4
  __m128 v17; // xmm2
  float v18; // xmm5_4
  __m128 v19; // xmm12
  __m128 v20; // xmm4
  float v21; // xmm13_4
  __m128 v22; // xmm4
  float v23; // xmm7_4
  __m128 v24; // xmm3
  __m128 v25; // xmm11
  __m128 v26; // xmm4
  __m128 v27; // xmm0
  __m128 v28; // xmm3
  __m128 v29; // xmm3
  __m128 x_low; // xmm8
  __m128 v31; // xmm11
  __m128 v32; // xmm6
  __m128 v33; // xmm9
  __m128 v34; // xmm2
  __m128 v35; // xmm9
  __m128 v36; // xmm1
  __m128 v37; // xmm10
  __m128 v38; // xmm3
  __m128 v39; // xmm3
  __m128 v40; // xmm5
  __m128 v41; // xmm4
  __m128 v42; // xmm9
  __m128 v43; // xmm2
  __m128 v44; // xmm2
  __m128 v45; // xmm5
  __m128 v46; // xmm3
  float v47; // xmm5_4
  __m128 v48; // xmm11
  __m128 v49; // xmm2
  __m128 v50; // xmm6
  __m128 v51; // xmm6
  __m128 v52; // xmm8
  float v53; // xmm9_4
  __m128 v54; // xmm15
  float v55; // xmm1_4
  __m128 v56; // xmm4
  __m128 v57; // xmm5
  __m128 v58; // xmm2
  __m128 v59; // xmm2
  __m128 v60; // xmm3
  __m128 v61; // xmm0
  __m128 v62; // xmm2
  __m128 v63; // xmm2
  __m128 v64; // xmm3
  __m128 v65; // xmm4
  __m128 v66; // xmm2
  __m128 v67; // xmm3
  __m128 v68; // xmm12
  float v69; // xmm9_4
  __m128 v70; // xmm11
  __m128 v71; // xmm4
  __m128 v72; // xmm8
  float v73; // xmm3_4
  __m128 v74; // xmm4
  __m128 v75; // xmm1
  __m128 v76; // xmm8
  __m128 v77; // xmm8
  float v79; // [rsp+Ch] [rbp-DCh]
  __m128 v80; // [rsp+10h] [rbp-D8h]
  __m128 v81; // [rsp+20h] [rbp-C8h]
  float v82; // [rsp+30h] [rbp-B8h]
  G3D::Vector3 _p2; // [rsp+40h] [rbp-A8h] BYREF
  G3D::Vector3 _p1; // [rsp+50h] [rbp-98h] BYREF
  __m128 v85; // [rsp+60h] [rbp-88h]
  __m128 v86; // [rsp+70h] [rbp-78h]
  __m128 v87; // [rsp+80h] [rbp-68h]
  __m128 v88; // [rsp+90h] [rbp-58h]
  G3D::Cylinder cylinder; // [rsp+A8h] [rbp-40h] BYREF

  v4 = *(_QWORD *)&cone->apex.x;
  z = cone->apex.z;
  height_low = (__m128)LODWORD(cone->height);
  v7 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(height_low, height_low, 224), (__m128)*(unsigned __int64 *)&cone->direction.x),
         (__m128)*(unsigned __int64 *)&cone->apex.x);
  height_low.m128_f32[0] = (float)(height_low.m128_f32[0] * cone->direction.z) + z;
  _mm_storel_ps((double *)&_p1.x, v7);
  LODWORD(_p1.z) = height_low.m128_i32[0];
  *(_QWORD *)&_p2.x = v4;
  _p2.z = z;
  G3D::Cylinder::Cylinder(&cylinder, &_p1, &_p2, cone->radius);
  if ( RBX::RbxRay::intersectionTime(this, &cylinder) >= INFINITY )
    goto LABEL_6;
  v8 = (__m128)*(unsigned __int64 *)&cone->apex.x;
  z_low = (__m128)LODWORD(cone->apex.z);
  v10 = (__m128)LODWORD(cone->direction.z);
  v11 = (__m128)*(unsigned __int64 *)&cone->direction.x;
  v12 = (__m128)LODWORD(cone->height);
  radius_low = (__m128)LODWORD(cone->radius);
  if ( v12.m128_f32[0] != 0.0 )
  {
    x_low = (__m128)LODWORD(this->m_origin.x);
    v31 = (__m128)LODWORD(this->m_direction.x);
    v32 = (__m128)*(unsigned __int64 *)&this->m_direction.y;
    v88 = x_low;
    x_low.m128_f32[0] = x_low.m128_f32[0] - v8.m128_f32[0];
    v33 = (__m128)*(unsigned __int64 *)&this->m_origin.y;
    v87 = _mm_shuffle_ps(v8, v8, 229);
    v86 = v33;
    v79 = radius_low.m128_f32[0];
    v34 = radius_low;
    v34.m128_f32[0] = (float)((float)(radius_low.m128_f32[0] / v12.m128_f32[0])
                            * (float)(radius_low.m128_f32[0] / v12.m128_f32[0]))
                    + 1.0;
    v35 = _mm_sub_ps(v33, _mm_shuffle_ps(_mm_shuffle_ps(z_low, v87, 0), v87, 226));
    v36 = z_low;
    v85 = _mm_shuffle_ps(v11, v11, 229);
    v37 = v10;
    v80 = (__m128)_mm_shuffle_epi32((__m128i)v32, 229);
    v37.m128_f32[0] = (float)(v10.m128_f32[0] * v80.m128_f32[0])
                    + (float)((float)(v85.m128_f32[0] * v32.m128_f32[0]) + (float)(v11.m128_f32[0] * v31.m128_f32[0]));
    v38 = _mm_shuffle_ps(v35, v35, 229);
    v41 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v10, v38, 0), v38, 226), v38),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), _mm_shuffle_ps(_mm_shuffle_ps(v11, v35, 1), v35, 226)),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_unpacklo_ps(x_low, v11))));
    v39 = _mm_shuffle_ps(v41, v41, 229);
    v40 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v37, v39, 0), v39, 226), _mm_shuffle_ps(v34, v34, 224));
    v41.m128_f32[0] = v41.m128_f32[0] - (float)(v39.m128_f32[0] * v40.m128_f32[0]);
    v81 = v31;
    v82 = v32.m128_f32[0];
    v42 = _mm_mul_ps(v35, v32);
    v43 = *(__m128 *)&up.x;
    v43.m128_f32[0] = _mm_shuffle_ps(v42, v42, 229).m128_f32[0]
                    + (float)((float)(x_low.m128_f32[0] * v31.m128_f32[0]) + v42.m128_f32[0]);
    v44 = _mm_sub_ps(v43, _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v40));
    v45 = (__m128)0x40800000u;
    v45.m128_f32[0] = 4.0 * v41.m128_f32[0];
    v46 = _mm_mul_ps(_mm_unpacklo_ps((__m128)xmmword_3E6430, v45), v44);
    v47 = (float)(v46.m128_f32[0] * v46.m128_f32[0]) - _mm_shuffle_ps(v46, v46, 229).m128_f32[0];
    v27.m128_i32[0] = 2139095040;
    if ( v47 < 0.0 )
      return v27.m128_f32[0];
    v48 = v36;
    v49 = _mm_shuffle_ps(v44, v44, 229);
    if ( v49.m128_f32[0] == 0.0 )
    {
      v52 = v88;
      v53 = v87.m128_f32[0];
      v54 = v86;
      v55 = v85.m128_f32[0];
      if ( v46.m128_f32[0] == 0.0 )
      {
        v27.m128_i32[0] = 2139095040;
        if ( openCone )
          return v27.m128_f32[0];
        goto LABEL_20;
      }
      v56 = _mm_xor_ps(v41, *(__m128 *)&stru_3E4970.x);
      v56.m128_f32[0] = v56.m128_f32[0] / v46.m128_f32[0];
      v51 = _mm_unpacklo_ps((__m128)xmmword_3E83F0, v56);
    }
    else
    {
      v50 = 0;
      v50.m128_f32[0] = fsqrt(v47);
      v51 = _mm_div_ps(
              _mm_mul_ps(
                _mm_sub_ps(_mm_unpacklo_ps(v50, _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v46)), _mm_unpacklo_ps(v46, v50)),
                *(__m128 *)&stru_3EB1B0.x),
              v49);
      v52 = v88;
      v53 = v87.m128_f32[0];
      v54 = v86;
      v55 = v85.m128_f32[0];
    }
    v57 = _mm_shuffle_ps(v51, v51, 229);
    v27 = (__m128)0x7F800000u;
    if ( v57.m128_f32[0] > 0.0 && v57.m128_f32[0] < INFINITY )
    {
      v58 = _mm_shuffle_ps(v54, v54, 229);
      v59 = _mm_mul_ps(
              _mm_unpacklo_ps(v10, v11),
              _mm_sub_ps(
                _mm_add_ps(
                  _mm_shuffle_ps(_mm_shuffle_ps(v52, v58, 0), v58, 226),
                  _mm_mul_ps(_mm_unpacklo_ps(v80, v81), v57)),
                _mm_unpacklo_ps(v48, v8)));
      v60 = _mm_shuffle_ps(v59, v59, 229);
      v60.m128_f32[0] = (float)(v60.m128_f32[0]
                              + (float)((float)((float)((float)(v82 * v57.m128_f32[0]) + v54.m128_f32[0]) - v53) * v55))
                      + v59.m128_f32[0];
      v61 = _mm_cmpgt_ss((__m128)0LL, v60);
      v62 = _mm_cmpgt_ss(v60, v12);
      v27 = _mm_or_ps(
              _mm_and_ps(v61, (__m128)0x7F800000u),
              _mm_andnot_ps(v61, _mm_or_ps(_mm_andnot_ps(v62, v57), _mm_and_ps(v62, (__m128)0x7F800000u))));
    }
    if ( v51.m128_f32[0] > 0.0 && v27.m128_f32[0] > v51.m128_f32[0] )
    {
      v63 = _mm_shuffle_ps(v54, v54, 229);
      v64 = _mm_mul_ps(
              _mm_unpacklo_ps(v10, v11),
              _mm_sub_ps(
                _mm_add_ps(
                  _mm_shuffle_ps(_mm_shuffle_ps(v52, v63, 0), v63, 226),
                  _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), _mm_unpacklo_ps(v80, v81))),
                _mm_unpacklo_ps(v48, v8)));
      v65 = _mm_shuffle_ps(v64, v64, 229);
      v65.m128_f32[0] = (float)(v65.m128_f32[0]
                              + (float)((float)((float)((float)(v82 * v51.m128_f32[0]) + v54.m128_f32[0]) - v53) * v55))
                      + v64.m128_f32[0];
      v66 = _mm_cmpgt_ss((__m128)0LL, v65);
      v67 = _mm_cmpgt_ss(v65, v12);
      v27.m128_i32[0] = v66.m128_i32[0] & v27.m128_i32[0]
                      | _mm_andnot_ps(v66, _mm_or_ps(_mm_andnot_ps(v67, v51), _mm_and_ps(v67, v27))).m128_u32[0];
    }
    if ( openCone )
      return v27.m128_f32[0];
LABEL_20:
    if ( v37.m128_f32[0] != 0.0 )
    {
      v68 = _mm_unpacklo_ps(v10, v11);
      v69 = v53 + (float)(v55 * v12.m128_f32[0]);
      v70 = _mm_add_ps(_mm_unpacklo_ps(v48, v8), _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v68));
      v71 = _mm_shuffle_ps(v54, v54, 229);
      v72 = _mm_shuffle_ps(_mm_shuffle_ps(v52, v71, 0), v71, 226);
      v73 = (float)(v69 - v54.m128_f32[0]) * v55;
      v74 = _mm_mul_ps(_mm_sub_ps(v70, v72), v68);
      v75 = _mm_shuffle_ps(v74, v74, 229);
      v75.m128_f32[0] = (float)((float)(v75.m128_f32[0] + v73) + v74.m128_f32[0]) / v37.m128_f32[0];
      if ( v75.m128_f32[0] > 0.0 && v27.m128_f32[0] > v75.m128_f32[0] )
      {
        v76 = _mm_sub_ps(_mm_add_ps(v72, _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), _mm_unpacklo_ps(v80, v81))), v70);
        v77 = _mm_mul_ps(v76, v76);
        if ( (float)(v79 * v79) > (float)((float)(_mm_shuffle_ps(v77, v77, 229).m128_f32[0]
                                                + (float)((float)((float)((float)(v82 * v75.m128_f32[0])
                                                                        + v54.m128_f32[0])
                                                                - v69)
                                                        * (float)((float)((float)(v82 * v75.m128_f32[0])
                                                                        + v54.m128_f32[0])
                                                                - v69)))
                                        + v77.m128_f32[0]) )
          v27.m128_i32[0] = v75.m128_i32[0];
      }
    }
    return v27.m128_f32[0];
  }
  v14 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  v15 = (__m128)LODWORD(this->m_direction.x);
  y = this->m_direction.y;
  v17 = (__m128)LODWORD(this->m_direction.z);
  v18 = (float)(v10.m128_f32[0] * v17.m128_f32[0])
      + (float)((float)(v14 * y) + (float)(v11.m128_f32[0] * v15.m128_f32[0]));
  if ( v18 == 0.0 )
    goto LABEL_6;
  v19 = _mm_unpacklo_ps(v10, v11);
  v20 = _mm_unpacklo_ps(z_low, v8);
  v21 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] + (float)(v14 * v12.m128_f32[0]);
  v22 = _mm_add_ps(v20, _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v19));
  v23 = this->m_origin.y;
  v24 = _mm_unpacklo_ps((__m128)LODWORD(this->m_origin.z), (__m128)LODWORD(this->m_origin.x));
  v25 = v22;
  v26 = _mm_mul_ps(_mm_sub_ps(v22, v24), v19);
  v27 = _mm_shuffle_ps(v26, v26, 229);
  v27.m128_f32[0] = (float)((float)(v27.m128_f32[0] + (float)((float)(v21 - v23) * v14)) + v26.m128_f32[0]) / v18;
  if ( v27.m128_f32[0] <= 0.0
    || (v28 = _mm_sub_ps(_mm_add_ps(v24, _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), _mm_unpacklo_ps(v17, v15))), v25),
        v29 = _mm_mul_ps(v28, v28),
        (float)(radius_low.m128_f32[0] * radius_low.m128_f32[0]) <= (float)((float)(_mm_shuffle_ps(v29, v29, 229).m128_f32[0]
                                                                                  + (float)((float)((float)(v23 + (float)(y * v27.m128_f32[0]))
                                                                                                  - v21)
                                                                                          * (float)((float)(v23 + (float)(y * v27.m128_f32[0]))
                                                                                                  - v21)))
                                                                          + v29.m128_f32[0])) )
  {
LABEL_6:
    v27.m128_i32[0] = 2139095040;
  }
  return v27.m128_f32[0];
}


