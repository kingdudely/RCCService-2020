// Address: 0x20f2df0 | Name: _ZN3RBX7FrustumC2ERKN3G3D7Vector3ES4_S4_ffff
void __fastcall RBX::Frustum::Frustum(
        RBX::Frustum *this,
        const RBX::Vector3 *apex,
        const RBX::Vector3 *dir,
        const RBX::Vector3 *up,
        __m128 nearDist,
        __m128 farDist,
        float fovx,
        float fovy)
{
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  __m128 v12; // xmm4
  __m128 v13; // xmm5
  __m128 v14; // xmm1
  float v15; // xmm3_4
  __m128 v16; // xmm3
  __int64 num; // rcx
  float z; // eax
  __int64 v19; // rcx
  float v20; // eax
  __int64 v21; // rbp
  __int64 v22; // r13
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm4_4
  float v26; // xmm3_4
  __m128 z_low; // xmm4
  float v28; // xmm5_4
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  G3D::Plane v31; // kr00_16
  G3D::Vector3 v32; // [rsp+0h] [rbp-E8h] BYREF
  G3D::Vector3 point; // [rsp+10h] [rbp-D8h] BYREF
  float c; // [rsp+1Ch] [rbp-CCh] BYREF
  G3D::Plane v35; // [rsp+20h] [rbp-C8h] BYREF
  float v36; // [rsp+30h] [rbp-B8h]
  float v37; // [rsp+34h] [rbp-B4h]
  float v38; // [rsp+38h] [rbp-B0h] BYREF
  float v39; // [rsp+3Ch] [rbp-ACh] BYREF
  float cosx; // [rsp+40h] [rbp-A8h] BYREF
  float sinx; // [rsp+44h] [rbp-A4h] BYREF
  G3D::Matrix3 v42; // [rsp+48h] [rbp-A0h] BYREF
  G3D::Vector3 v43; // [rsp+70h] [rbp-78h] BYREF
  G3D::Vector3 vector; // [rsp+80h] [rbp-68h] BYREF
  __m128 v45; // [rsp+90h] [rbp-58h]
  __m128 v46; // [rsp+A0h] [rbp-48h]

  v36 = fovy;
  v37 = fovx;
  v45 = farDist;
  v46 = nearDist;
  *this = 0;
  v10 = (__m128)*(unsigned __int64 *)&up->y;
  v11 = (__m128)_mm_loadl_epi64((const __m128i *)&dir->y);
  v12 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v14 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(dir->x), v12, 0), v12, 226), v10),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(up->x), v13, 0), v13, 226), v11));
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * up->x) - (float)(v10.m128_f32[0] * dir->x);
  v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
  v10.m128_f32[0] = fsqrt(
                      (float)(v11.m128_f32[0] * v11.m128_f32[0])
                    + (float)((float)(v15 * v15) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
  v16 = (__m128)0x3F800000u;
  v16.m128_f32[0] = 1.0 / v10.m128_f32[0];
  _mm_storel_ps((double *)&vector.x, _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v14));
  vector.z = v11.m128_f32[0] * (float)(1.0 / v10.m128_f32[0]);
  G3D::Matrix3::setColumn(&v42, 0, &vector);
  G3D::Matrix3::setColumn(&v42, 1, up);
  v14.m128_f32[0] = -dir->z;
  _mm_storel_ps((double *)&v35._normal.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&dir->x, *(__m128 *)&stru_3E4970.x));
  LODWORD(v35._normal.z) = v14.m128_i32[0];
  G3D::Matrix3::setColumn(&v42, 2, &v35._normal);
  *(_QWORD *)&v32.x = 0;
  v32.z = -1.0;
  *(_QWORD *)&point.x = 0;
  point.z = -v46.m128_f32[0];
  G3D::Plane::Plane(&v35, &v32, &point);
  G3D::Array<G3D::Plane,10,32ul>::append(&this->faceArray, &v35);
  sincosf(v37 * 0.5, &sinx, &cosx);
  *(_QWORD *)&v32.x = COERCE_UNSIGNED_INT(-cosx);
  v32.z = -sinx;
  _mm_storel_ps((double *)&point.x, (__m128)0LL);
  point.z = 0.0;
  G3D::Plane::Plane(&v35, &v32, &point);
  G3D::Array<G3D::Plane,10,32ul>::append(&this->faceArray, &v35);
  num = this->faceArray.num;
  z = this->faceArray.data[num - 1]._normal.z;
  v32.x = -this->faceArray.data[num - 1]._normal.x;
  v32.y = 0.0;
  v32.z = z;
  _mm_storel_ps((double *)&point.x, (__m128)0LL);
  point.z = 0.0;
  G3D::Plane::Plane(&v35, &v32, &point);
  G3D::Array<G3D::Plane,10,32ul>::append(&this->faceArray, &v35);
  sincosf(v36 * 0.5, &v39, &v38);
  v32.x = 0.0;
  v32.y = v38;
  v32.z = -v39;
  _mm_storel_ps((double *)&point.x, (__m128)0LL);
  point.z = 0.0;
  G3D::Plane::Plane(&v35, &v32, &point);
  G3D::Array<G3D::Plane,10,32ul>::append(&this->faceArray, &v35);
  v19 = this->faceArray.num;
  v11.m128_f32[0] = -this->faceArray.data[v19 - 1]._normal.y;
  v20 = this->faceArray.data[v19 - 1]._normal.z;
  v32.x = 0.0;
  LODWORD(v32.y) = v11.m128_i32[0];
  v32.z = v20;
  _mm_storel_ps((double *)&point.x, (__m128)0LL);
  point.z = 0.0;
  G3D::Plane::Plane(&v35, &v32, &point);
  G3D::Array<G3D::Plane,10,32ul>::append(&this->faceArray, &v35);
  if ( G3D::inf() > v45.m128_f32[0] )
  {
    *(_QWORD *)&v32.x = 0;
    v32.z = 1.0;
    *(_QWORD *)&point.x = 0;
    point.z = -v45.m128_f32[0];
    G3D::Plane::Plane(&v35, &v32, &point);
    G3D::Array<G3D::Plane,10,32ul>::append(&this->faceArray, &v35);
  }
  if ( this->faceArray.num > 0 )
  {
    v21 = 0;
    v22 = 0;
    do
    {
      *(_QWORD *)&v32.x = 0;
      v32.z = 0.0;
      G3D::Plane::getEquation(&this->faceArray.data[v21], &v32, &c);
      v23 = (float)(v32.y * v42.elt[2][1]) + (float)(v32.x * v42.elt[2][0]);
      v24 = (float)(v32.z * v42.elt[2][2]) + v23;
      _mm_storel_ps(
        (double *)&point.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(v32.z), (__m128)LODWORD(v32.z), 224),
            _mm_unpacklo_ps((__m128)LODWORD(v42.elt[0][2]), (__m128)LODWORD(v42.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v32.y), (__m128)LODWORD(v32.y), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v42.elt[0][1]), (__m128)LODWORD(v42.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v32.x), (__m128)LODWORD(v32.x), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v42.elt[0][0]), (__m128)LODWORD(v42.elt[1][0]))))));
      point.z = v24;
      if ( G3D::isFinite(v23) )
      {
        v26 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&point.x, 229).m128i_i32;
        z_low = (__m128)LODWORD(apex->z);
        z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] - (float)(c * point.z)) * point.z)
                          + (float)((float)((float)(apex->y - (float)(v26 * c)) * v26)
                                  + (float)((float)(apex->x - (float)(point.x * c)) * point.x));
        c = z_low.m128_f32[0];
        v28 = point.z * z_low.m128_f32[0];
        _mm_storel_ps(
          (double *)&v43.x,
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)*(unsigned __int64 *)&point.x));
        v43.z = v28;
        G3D::Plane::Plane(&v35, &point, &v43);
        this->faceArray.data[v21] = v35;
      }
      else
      {
        x_low = (__m128)LODWORD(point.x);
        y_low = (__m128)LODWORD(point.y);
        v31 = G3D::Plane::fromEquation(point.y, point.z, c, v25);
        y_low.m128_u64[0] = *(_QWORD *)&v31._normal.z;
        x_low.m128_u64[0] = *(_QWORD *)&v31._normal.x;
        this->faceArray.data[v21] = (G3D::Plane)_mm_movelh_ps(x_low, y_low);
      }
      ++v22;
      ++v21;
    }
    while ( v22 < this->faceArray.num );
  }
}


// Address: 0x20f3380 | Name: _ZNK3RBX7Frustum12containsAABBERKNS_7ExtentsE
bool __fastcall RBX::Frustum::containsAABB(const RBX::Frustum *this, const RBX::Extents *aabb)
{
  __m128 v2; // xmm0
  __m128 x_low; // xmm1
  int v4; // ebx
  __int64 num; // rax
  G3D::Plane *data; // rcx
  float v7; // xmm2_4
  __m128 v8; // xmm0
  __int64 v9; // rdx
  __m128 v10; // xmm3
  RBX::Vector3 Corner; // 0:kr00_12.12

  v4 = 0;
  while ( 1 )
  {
    Corner = RBX::Extents::getCorner(aabb, v4);
    v2.m128_i32[0] = LODWORD(Corner.x);
    v2.m128_i32[1] = LODWORD(Corner.y);
    x_low.m128_i32[0] = LODWORD(Corner.z);
    num = this->faceArray.num;
    if ( num > 0 )
      break;
LABEL_6:
    if ( (unsigned int)++v4 >= 8 )
      return 1;
  }
  data = this->faceArray.data;
  v7 = fminf(3.4028235e38, fmaxf(-3.4028235e38, Corner.x));
  v8 = _mm_shuffle_ps(v2, v2, 229);
  v2 = _mm_min_ps(
         *(__m128 *)&stru_3E61A0.x,
         _mm_max_ps((__m128)xmmword_3E7600, _mm_shuffle_ps(_mm_shuffle_ps(x_low, v8, 0), v8, 226)));
  v9 = 0;
  while ( 1 )
  {
    x_low = (__m128)LODWORD(data->_normal.x);
    v10 = _mm_mul_ps((__m128)*(unsigned __int64 *)&data->_normal.y, v2);
    if ( (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + (float)((float)(x_low.m128_f32[0] * v7) + v10.m128_f32[0])) < data->_distance )
      return 0;
    ++v9;
    ++data;
    if ( v9 >= num )
      goto LABEL_6;
  }
}


// Address: 0x20f34d0 | Name: _ZNK3RBX7Frustum14intersectsAABBERKNS_7ExtentsERKN3G3D15CoordinateFrameE
bool __fastcall RBX::Frustum::intersectsAABB(
        const RBX::Frustum *this,
        const RBX::Extents *aabb,
        const G3D::CoordinateFrame *extentsFrame)
{
  __m128 v3; // xmm3
  __m128 v4; // xmm0
  __m128 v5; // xmm9
  __m128 v6; // xmm2
  __m128 v7; // xmm5
  __m128 v8; // xmm6
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  G3D::Plane *data; // rax
  __m128 v12; // xmm10
  __m128 v13; // xmm12
  __m128 v14; // xmm3
  __m128 v15; // xmm3
  __m128 v16; // xmm3
  __m128 v17; // xmm3
  __m128 v18; // xmm3
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm9
  bool result; // al
  __m128 v23; // [rsp+0h] [rbp-28h] BYREF
  __m128 v24; // [rsp+10h] [rbp-18h]

  RBX::Extents::toWorldSpace((RBX::Extents *)&v23, aabb, extentsFrame);
  v3 = _mm_unpacklo_ps((__m128)v23.m128_u32[3], (__m128)v24.m128_u32[1]);
  v4 = _mm_unpacklo_ps((__m128)v23.m128_u32[0], (__m128)v23.m128_u32[2]);
  v5 = _mm_mul_ps(_mm_sub_ps(v3, v4), *(__m128 *)&stru_3EB1B0.x);
  v6 = _mm_shuffle_ps(v24, v24, 0);
  v7 = _mm_shuffle_ps(v23, v23, 85);
  v8 = _mm_add_ps(v6, v7);
  v9 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v6, v7), v8, 1), v8, 226), *(__m128 *)&stru_3EB1B0.x);
  v10 = _mm_mul_ps(_mm_add_ps(v4, v3), *(__m128 *)&stru_3EB1B0.x);
  data = this->faceArray.data;
  v12 = _mm_unpacklo_ps(v10, v5);
  v13 = _mm_shuffle_ps(_mm_shuffle_ps(v5, v10, 17), v10, 226);
  v14 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(this->faceArray.data->_normal.z),
              _mm_and_ps((__m128)LODWORD(this->faceArray.data->_normal.z), (__m128)xmmword_3E5B40)),
            v13),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->faceArray.data->_normal.y),
                _mm_and_ps((__m128)LODWORD(this->faceArray.data->_normal.y), (__m128)xmmword_3E5B40)),
              v9),
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)this->faceArray.data->_normal.x,
                _mm_and_ps((__m128)this->faceArray.data->_normal.x, (__m128)xmmword_3E5B40)),
              v12)));
  result = 0;
  if ( (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)(v14.m128_f32[0] - this->faceArray.data->_distance)) >= 0.0 )
  {
    v15 = _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(data[1]._normal.z),
                _mm_and_ps((__m128)LODWORD(data[1]._normal.z), (__m128)xmmword_3E5B40)),
              v13),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(data[1]._normal.y),
                  _mm_and_ps((__m128)LODWORD(data[1]._normal.y), (__m128)xmmword_3E5B40)),
                v9),
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(data[1]._normal.x),
                  _mm_and_ps((__m128)LODWORD(data[1]._normal.x), (__m128)xmmword_3E5B40)),
                v12)));
    if ( (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + (float)(v15.m128_f32[0] - data[1]._distance)) >= 0.0 )
    {
      v16 = _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(data[2]._normal.z),
                  _mm_and_ps((__m128)LODWORD(data[2]._normal.z), (__m128)xmmword_3E5B40)),
                v13),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(data[2]._normal.y),
                    _mm_and_ps((__m128)LODWORD(data[2]._normal.y), (__m128)xmmword_3E5B40)),
                  v9),
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(data[2]._normal.x),
                    _mm_and_ps((__m128)LODWORD(data[2]._normal.x), (__m128)xmmword_3E5B40)),
                  v12)));
      if ( (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + (float)(v16.m128_f32[0] - data[2]._distance)) >= 0.0 )
      {
        v17 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(data[3]._normal.z),
                    _mm_and_ps((__m128)LODWORD(data[3]._normal.z), (__m128)xmmword_3E5B40)),
                  v13),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(data[3]._normal.y),
                      _mm_and_ps((__m128)LODWORD(data[3]._normal.y), (__m128)xmmword_3E5B40)),
                    v9),
                  _mm_mul_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(data[3]._normal.x),
                      _mm_and_ps((__m128)LODWORD(data[3]._normal.x), (__m128)xmmword_3E5B40)),
                    v12)));
        if ( (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)(v17.m128_f32[0] - data[3]._distance)) >= 0.0 )
        {
          v18 = _mm_add_ps(
                  _mm_mul_ps(
                    v13,
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(data[4]._normal.z),
                      _mm_and_ps((__m128)LODWORD(data[4]._normal.z), (__m128)xmmword_3E5B40))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(data[4]._normal.y),
                        _mm_and_ps((__m128)LODWORD(data[4]._normal.y), (__m128)xmmword_3E5B40)),
                      v9),
                    _mm_mul_ps(
                      v12,
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(data[4]._normal.x),
                        _mm_and_ps((__m128)LODWORD(data[4]._normal.x), (__m128)xmmword_3E5B40)))));
          if ( (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + (float)(v18.m128_f32[0] - data[4]._distance)) >= 0.0 )
          {
            v19 = _mm_unpacklo_ps((__m128)LODWORD(data[5]._normal.x), (__m128)LODWORD(data[5]._normal.z));
            v20 = _mm_mul_ps(v10, v19);
            v21 = _mm_mul_ps(v5, _mm_and_ps(v19, (__m128)xmmword_3E5B40));
            if ( (float)((float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0]
                               + (float)((float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] * fabs(data[5]._normal.y))
                                       + v21.m128_f32[0]))
                       + (float)((float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0]
                                       + (float)((float)(v9.m128_f32[0] * data[5]._normal.y) + v20.m128_f32[0]))
                               - data[5]._distance)) >= 0.0 )
              return 1;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x20f37a0 | Name: _ZNK3RBX7Frustum12containsAABBERKNS_7ExtentsERKN3G3D15CoordinateFrameE
bool __fastcall RBX::Frustum::containsAABB(
        const RBX::Frustum *this,
        const RBX::Extents *aabb,
        const G3D::CoordinateFrame *extentsFrame)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  int v6; // r12d
  __int64 num; // rax
  __m128 v8; // xmm4
  float v9; // xmm2_4
  float *p_distance; // rcx
  __int64 v11; // rdx
  __m128 v12; // xmm4
  RBX::Vector3 Corner; // 0:kr00_12.12

  v6 = 0;
  while ( 1 )
  {
    Corner = RBX::Extents::getCorner(aabb, v6);
    v3.m128_i32[0] = LODWORD(Corner.x);
    v3.m128_i32[1] = LODWORD(Corner.y);
    v4.m128_i32[0] = LODWORD(Corner.z);
    num = this->faceArray.num;
    if ( num > 0 )
      break;
LABEL_6:
    if ( (unsigned int)++v6 >= 8 )
      return 1;
  }
  v8 = _mm_shuffle_ps(v3, v3, 229);
  v9 = fminf(
         3.4028235e38,
         fmaxf(
           -3.4028235e38,
           (float)((float)(extentsFrame->rotation.elt[1][2] * Corner.z)
                 + (float)((float)(extentsFrame->rotation.elt[1][1] * v8.m128_f32[0])
                         + (float)(extentsFrame->rotation.elt[1][0] * Corner.x)))
         + extentsFrame->translation.y));
  v3 = _mm_min_ps(
         *(__m128 *)&stru_3E61A0.x,
         _mm_max_ps(
           (__m128)xmmword_3E7600,
           _mm_add_ps(
             _mm_unpacklo_ps((__m128)LODWORD(extentsFrame->translation.z), (__m128)LODWORD(extentsFrame->translation.x)),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(v4, v4, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(extentsFrame->rotation.elt[2][2]),
                   (__m128)LODWORD(extentsFrame->rotation.elt[0][2]))),
               _mm_add_ps(
                 _mm_mul_ps(
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(extentsFrame->rotation.elt[2][1]),
                     (__m128)LODWORD(extentsFrame->rotation.elt[0][1])),
                   v8),
                 _mm_mul_ps(
                   _mm_shuffle_ps(v3, v3, 224),
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(extentsFrame->rotation.elt[2][0]),
                     (__m128)LODWORD(extentsFrame->rotation.elt[0][0]))))))));
  p_distance = &this->faceArray.data->_distance;
  v11 = 0;
  while ( 1 )
  {
    v4 = (__m128)*((unsigned int *)p_distance - 2);
    v12 = _mm_mul_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)p_distance - 1), (__m128)*((unsigned int *)p_distance - 3)),
            v3);
    if ( (float)((float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)(v4.m128_f32[0] * v9)) + v12.m128_f32[0]) < *p_distance )
      return 0;
    ++v11;
    p_distance += 4;
    if ( v11 >= num )
      goto LABEL_6;
  }
}


