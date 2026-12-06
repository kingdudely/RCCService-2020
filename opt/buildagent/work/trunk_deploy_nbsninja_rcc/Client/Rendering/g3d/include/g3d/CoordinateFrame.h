// Address: 0xf44630 | Name: _ZNK3G3D15CoordinateFrame13toObjectSpaceERKS0_
G3D::CoordinateFrame *__fastcall G3D::CoordinateFrame::toObjectSpace(
        G3D::CoordinateFrame *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::CoordinateFrame *c)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v7; // xmm4
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm3
  __int128 v12; // xmm1
  G3D::Matrix3 v14; // [rsp+8h] [rbp-80h] BYREF
  G3D::Matrix3 v15; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v16; // [rsp+54h] [rbp-34h] BYREF
  float v17; // [rsp+5Ch] [rbp-2Ch]

  *(_OWORD *)&v15.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v15.elt[1][1] = 0x3F800000u;
  v15.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v16, (__m128)0LL);
  v17 = 0.0;
  G3D::Matrix3::transpose(&v14, &this->rotation);
  v15 = v14;
  G3D::Matrix3::operator-(&v14, &v15);
  x_low = (__m128)LODWORD(this->translation.x);
  y_low = (__m128)LODWORD(this->translation.y);
  z_low = (__m128)LODWORD(this->translation.z);
  v7 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(z_low, z_low, 224),
           _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][2]), (__m128)LODWORD(v14.elt[1][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(y_low, y_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][1]), (__m128)LODWORD(v14.elt[1][1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][0]), (__m128)LODWORD(v14.elt[1][0])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v14.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * v14.elt[2][1]) + (float)(x_low.m128_f32[0] * v14.elt[2][0]));
  _mm_storel_ps((double *)&v16, v7);
  v17 = z_low.m128_f32[0];
  G3D::Matrix3::operator*(&v14, &v15, &c->rotation);
  v8 = (__m128)LODWORD(c->translation.x);
  v9 = (__m128)LODWORD(c->translation.y);
  v10 = (__m128)LODWORD(c->translation.z);
  v11 = _mm_add_ps(
          (__m128)v16,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v10, v10, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v15.elt[0][2]), (__m128)LODWORD(v15.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v9, v9, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v15.elt[0][1]), (__m128)LODWORD(v15.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v8, v8, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v15.elt[0][0]), (__m128)LODWORD(v15.elt[1][0]))))));
  v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] * v15.elt[2][2])
                          + (float)((float)(v9.m128_f32[0] * v15.elt[2][1]) + (float)(v8.m128_f32[0] * v15.elt[2][0])))
                  + v17;
  retstr->rotation.elt[2][2] = v14.elt[2][2];
  v12 = *(_OWORD *)&v14.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v14.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v12;
  _mm_storel_ps((double *)&retstr->translation.x, v11);
  LODWORD(retstr->translation.z) = v10.m128_i32[0];
  return retstr;
}


// Address: 0x13e3990 | Name: _ZNK3RBX12Accoutrement15getAttachmentUpEv
RBX::Vector3 __fastcall RBX::Accoutrement::getAttachmentUp(const RBX::Accoutrement *this)
{
  return G3D::Matrix3::column(&this->attachmentPoint.rotation, 1);
}


// Address: 0x13e3be0 | Name: _ZNK3RBX12Accoutrement18getAttachmentRightEv
RBX::Vector3 __fastcall RBX::Accoutrement::getAttachmentRight(const RBX::Accoutrement *this)
{
  return G3D::Matrix3::column(&this->attachmentPoint.rotation, 0);
}


// Address: 0x1bd96f0 | Name: _ZNK3RBX4Tool9getGripUpEv
RBX::Vector3 __fastcall RBX::Tool::getGripUp(const RBX::Tool *this)
{
  return G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 364), 1);
}


// Address: 0x1bd98b0 | Name: _ZNK3RBX4Tool12getGripRightEv
RBX::Vector3 __fastcall RBX::Tool::getGripRight(const RBX::Tool *this)
{
  return G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 364), 0);
}


// Address: 0x21093e0 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_6SphereE
G3D::Sphere __fastcall G3D::CoordinateFrame::toWorldSpace(const G3D::CoordinateFrame *this, const G3D::Sphere *b)
{
  __m128 v2; // xmm3
  __m128 v3; // xmm0
  __m128 x_low; // xmm4
  __m128 v5; // xmm1
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  G3D::Sphere result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = (__m128)*(unsigned __int64 *)&b->center.y;
  v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->rotation.elt[0][1], v2);
  x_low = (__m128)LODWORD(b->center.x);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->rotation.elt[1][1], v2);
  *(_QWORD *)&result.center.x = _mm_add_ps(
                                  (__m128)*(unsigned __int64 *)&this->translation.x,
                                  _mm_add_ps(
                                    _mm_shuffle_ps(_mm_shuffle_ps(v5, v3, 17), v3, 226),
                                    _mm_add_ps(
                                      _mm_unpacklo_ps(v3, v5),
                                      _mm_mul_ps(
                                        _mm_shuffle_ps(x_low, x_low, 224),
                                        _mm_unpacklo_ps(
                                          (__m128)LODWORD(this->rotation.elt[0][0]),
                                          (__m128)LODWORD(this->rotation.elt[1][0])))))).m128_u64[0];
  v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->rotation.elt[2][1], v2);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * this->rotation.elt[2][0]) + v7.m128_f32[0];
  v8 = _mm_shuffle_ps(v7, v7, 229);
  v8.m128_f32[0] = (float)(v8.m128_f32[0] + x_low.m128_f32[0]) + this->translation.z;
  *(_QWORD *)&result.center.z = _mm_unpacklo_ps(v8, (__m128)LODWORD(b->radius)).m128_u64[0];
  return result;
}


// Address: 0x2109460 | Name: _ZNK3G3D15CoordinateFrame13toObjectSpaceERKNS_6SphereE
G3D::Sphere __fastcall G3D::CoordinateFrame::toObjectSpace(const G3D::CoordinateFrame *this, const G3D::Sphere *b)
{
  __m128 x_low; // xmm3
  __m128 v3; // xmm4
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  G3D::Sphere result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(b->center.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - this->translation.x;
  v3 = _mm_sub_ps((__m128)*(unsigned __int64 *)&b->center.y, (__m128)*(unsigned __int64 *)&this->translation.y);
  v4 = _mm_mul_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[1][0]), (__m128)LODWORD(this->rotation.elt[2][0])),
         v3);
  v5 = _mm_mul_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[1][1]), (__m128)LODWORD(this->rotation.elt[2][1])),
         v3);
  *(_QWORD *)&result.center.x = _mm_add_ps(
                                  _mm_shuffle_ps(_mm_shuffle_ps(v5, v4, 17), v4, 226),
                                  _mm_add_ps(
                                    _mm_unpacklo_ps(v4, v5),
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(x_low, x_low, 224),
                                      (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0]))).m128_u64[0];
  v7 = _mm_mul_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[1][2]), (__m128)LODWORD(this->rotation.elt[2][2])),
         v3);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * this->rotation.elt[0][2]) + v7.m128_f32[0];
  v8 = _mm_shuffle_ps(v7, v7, 229);
  v8.m128_f32[0] = v8.m128_f32[0] + x_low.m128_f32[0];
  *(_QWORD *)&result.center.z = _mm_unpacklo_ps(v8, (__m128)LODWORD(b->radius)).m128_u64[0];
  return result;
}


// Address: 0x2109700 | Name: _ZNK3G3D15CoordinateFrame13toObjectSpaceERKN3RBX6RbxRayE
RBX::RbxRay *__fastcall G3D::CoordinateFrame::toObjectSpace(
        RBX::RbxRay *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const RBX::RbxRay *r)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm6
  __m128 z_low; // xmm0
  __m128 v6; // xmm10
  __m128 v7; // xmm9
  __m128 v8; // xmm8
  __m128 v9; // xmm2
  float v10; // xmm7_4
  float v11; // xmm4_4
  __m128 v12; // xmm6
  __m128 v13; // xmm3
  __m128 v14; // xmm5

  x_low = (__m128)LODWORD(r->m_origin.x);
  y_low = (__m128)LODWORD(r->m_origin.y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - this->translation.x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - this->translation.y;
  z_low = (__m128)LODWORD(r->m_origin.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - this->translation.z;
  v6 = (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0];
  v7 = (__m128)*(unsigned __int64 *)&this->rotation.elt[1][0];
  v8 = (__m128)*(unsigned __int64 *)&this->rotation.elt[2][0];
  v9 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v7),
           _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v6)));
  v10 = this->rotation.elt[0][2];
  v11 = this->rotation.elt[1][2];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v11) + (float)(x_low.m128_f32[0] * v10);
  x_low.m128_i32[0] = LODWORD(this->rotation.elt[2][2]);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0];
  v12 = (__m128)LODWORD(r->m_direction.x);
  v13 = (__m128)LODWORD(r->m_direction.y);
  v14 = (__m128)LODWORD(r->m_direction.z);
  _mm_storel_ps((double *)&retstr->m_origin.x, v9);
  LODWORD(retstr->m_origin.z) = z_low.m128_i32[0];
  _mm_storel_ps(
    (double *)&retstr->m_direction.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v8),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v6))));
  retstr->m_direction.z = (float)((float)(v11 * v13.m128_f32[0]) + (float)(v10 * v12.m128_f32[0]))
                        + (float)(x_low.m128_f32[0] * v14.m128_f32[0]);
  return retstr;
}


// Address: 0x210ad60 | Name: _ZN3G3D8Cylinder13toObjectSpaceERKNS_15CoordinateFrameE
void __fastcall G3D::Cylinder::toObjectSpace(G3D::Cylinder *this, const G3D::CoordinateFrame *cframe)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm2
  __m128 v5; // xmm4
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm2
  __m128 v9; // xmm4

  x_low = (__m128)LODWORD(this->p1.x);
  y_low = (__m128)LODWORD(this->p1.y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - cframe->translation.x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - cframe->translation.y;
  z_low = (__m128)LODWORD(this->p1.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - cframe->translation.z;
  v5 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)*(unsigned __int64 *)&cframe->rotation.elt[2][0]),
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), (__m128)*(unsigned __int64 *)&cframe->rotation.elt[1][0]),
           _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), (__m128)*(unsigned __int64 *)&cframe->rotation.elt[0][0])));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * cframe->rotation.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * cframe->rotation.elt[1][2])
                            + (float)(x_low.m128_f32[0] * cframe->rotation.elt[0][2]));
  _mm_storel_ps((double *)&this->p1.x, v5);
  LODWORD(this->p1.z) = z_low.m128_i32[0];
  v6 = (__m128)LODWORD(this->p2.x);
  v6.m128_f32[0] = v6.m128_f32[0] - cframe->translation.x;
  v7 = (__m128)LODWORD(this->p2.y);
  v7.m128_f32[0] = v7.m128_f32[0] - cframe->translation.y;
  v8 = (__m128)LODWORD(this->p2.z);
  v8.m128_f32[0] = v8.m128_f32[0] - cframe->translation.z;
  v9 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&cframe->rotation.elt[2][0]),
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)&cframe->rotation.elt[1][0]),
           _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), (__m128)*(unsigned __int64 *)&cframe->rotation.elt[0][0])));
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * cframe->rotation.elt[2][2])
                 + (float)((float)(v7.m128_f32[0] * cframe->rotation.elt[1][2])
                         + (float)(v6.m128_f32[0] * cframe->rotation.elt[0][2]));
  _mm_storel_ps((double *)&this->p2.x, v9);
  LODWORD(this->p2.z) = v8.m128_i32[0];
}


// Address: 0x210ae40 | Name: _ZN3G3D8Cylinder12toWorldSpaceERKNS_15CoordinateFrameE
void __fastcall G3D::Cylinder::toWorldSpace(G3D::Cylinder *this, const G3D::CoordinateFrame *cframe)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v5; // xmm3
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // xmm3

  x_low = (__m128)LODWORD(this->p1.x);
  y_low = (__m128)LODWORD(this->p1.y);
  z_low = (__m128)LODWORD(this->p1.z);
  v5 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&cframe->translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(z_low, z_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][2]), (__m128)LODWORD(cframe->rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(y_low, y_low, 224),
               _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][1]), (__m128)LODWORD(cframe->rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(x_low, x_low, 224),
               _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[1][0]))))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * cframe->rotation.elt[2][2])
                            + (float)((float)(y_low.m128_f32[0] * cframe->rotation.elt[2][1])
                                    + (float)(x_low.m128_f32[0] * cframe->rotation.elt[2][0])))
                    + cframe->translation.z;
  _mm_storel_ps((double *)&this->p1.x, v5);
  LODWORD(this->p1.z) = z_low.m128_i32[0];
  v6 = (__m128)LODWORD(this->p2.x);
  v7 = (__m128)LODWORD(this->p2.y);
  v8 = (__m128)LODWORD(this->p2.z);
  v9 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&cframe->translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v8, v8, 224),
             _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][2]), (__m128)LODWORD(cframe->rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v7, v7, 224),
               _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][1]), (__m128)LODWORD(cframe->rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(v6, v6, 224),
               _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[1][0]))))));
  v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] * cframe->rotation.elt[2][2])
                         + (float)((float)(v7.m128_f32[0] * cframe->rotation.elt[2][1])
                                 + (float)(v6.m128_f32[0] * cframe->rotation.elt[2][0])))
                 + cframe->translation.z;
  _mm_storel_ps((double *)&this->p2.x, v9);
  LODWORD(this->p2.z) = v8.m128_i32[0];
}


