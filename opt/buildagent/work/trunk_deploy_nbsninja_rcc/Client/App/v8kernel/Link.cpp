// Address: 0x1d25ec0 | Name: _ZN3RBX4LinkC2Ev
void __fastcall RBX::Link::Link(RBX::Link *this)
{
  this->_vptr$Link = (int (**)(void))&off_2998100;
  this->body = 0;
  *(_OWORD *)&this->parentCoord.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->parentCoord.rotation.elt[1][1] = 0x3F800000u;
  this->parentCoord.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->parentCoord.translation.x, (__m128)0LL);
  *(_OWORD *)&this->parentCoord.translation.z = *(_OWORD *)&up.x;
  this->childCoord.rotation.elt[1][0] = 0.0;
  *(_OWORD *)&this->childCoord.rotation.elt[1][1] = 0x3F800000u;
  this->childCoord.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->childCoord.translation.x, (__m128)0LL);
  *(_OWORD *)&this->childCoord.translation.z = *(_OWORD *)&up.x;
  *(_OWORD *)&this->childCoordInverse.rotation.elt[1][0] = *(_OWORD *)&up.x;
  *(_QWORD *)&this->childCoordInverse.rotation.elt[2][1] = 0x3F80000000000000LL;
  _mm_storel_ps((double *)&this->childCoordInverse.translation.x, (__m128)0LL);
  this->childCoordInverse.translation.z = 0.0;
  *(_OWORD *)&this->childInParent.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->childInParent.rotation.elt[1][1] = 0x3F800000u;
  this->childInParent.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->childInParent.translation.x, (__m128)0LL);
  this->childInParent.translation.z = 0.0;
  this->stateIndex = RBX::Body::getNextStateIndex();
}


// Address: 0x1d25f80 | Name: _ZN3RBX4LinkD0Ev
void __fastcall __noreturn RBX::Link::~Link(RBX::Link *this)
{
  BUG();
}


// Address: 0x1d25f90 | Name: _ZN3RBX4Link5dirtyEv
void __fastcall RBX::Link::dirty(RBX::Link *this)
{
  RBX::Body *body; // rax

  body = this->body;
  if ( body )
    RBX::Body::advanceStateIndex(body->root);
}


// Address: 0x1d25fb0 | Name: _ZN3RBX4Link16getChildInParentEv
const RBX::CoordinateFrame *__fastcall RBX::Link::getChildInParent(RBX::Link *this)
{
  RBX::Body *parent; // r14
  unsigned int stateIndex; // ebp

  parent = (RBX::Body *)this->body->parent;
  RBX::Body::updatePV(parent);
  stateIndex = parent->stateIndex;
  if ( this->stateIndex != stateIndex )
  {
    ((void (__fastcall *)(RBX::Link *, RBX::CoordinateFrame *))*this->_vptr$Link)(this, &this->childInParent);
    this->stateIndex = stateIndex;
  }
  return &this->childInParent;
}


// Address: 0x1d26000 | Name: _ZN3RBX4Link5resetERKN3G3D15CoordinateFrameES4_
void __fastcall RBX::Link::reset(
        RBX::Link *this,
        const RBX::CoordinateFrame *parentC,
        const RBX::CoordinateFrame *childC)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v9; // xmm4
  __int128 v10; // xmm0
  G3D::Matrix3 v11; // [rsp+8h] [rbp-70h] BYREF
  G3D::Matrix3 v12; // [rsp+30h] [rbp-48h] BYREF
  G3D::Vector3 v13[3]; // [rsp+54h] [rbp-24h] BYREF

  this->parentCoord.rotation.elt[2][2] = parentC->rotation.elt[2][2];
  v4 = *(_OWORD *)&parentC->rotation.elt[0][0];
  *(_OWORD *)&this->parentCoord.rotation.elt[1][1] = *(_OWORD *)&parentC->rotation.elt[1][1];
  *(_OWORD *)&this->parentCoord.rotation.elt[0][0] = v4;
  this->parentCoord.translation = parentC->translation;
  this->childCoord.rotation.elt[2][2] = childC->rotation.elt[2][2];
  v5 = *(_OWORD *)&childC->rotation.elt[0][0];
  *(_OWORD *)&this->childCoord.rotation.elt[1][1] = *(_OWORD *)&childC->rotation.elt[1][1];
  *(_OWORD *)&this->childCoord.rotation.elt[0][0] = v5;
  this->childCoord.translation = childC->translation;
  *(_OWORD *)&v12.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v12.elt[1][1] = 0x3F800000u;
  v12.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v13[0].x, (__m128)0LL);
  v13[0].z = 0.0;
  G3D::Matrix3::transpose(&v11, &childC->rotation);
  v12 = v11;
  G3D::Matrix3::operator-(&v11, &v12);
  x_low = (__m128)LODWORD(childC->translation.x);
  y_low = (__m128)LODWORD(childC->translation.y);
  z_low = (__m128)LODWORD(childC->translation.z);
  v9 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(z_low, z_low, 224),
           _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][2]), (__m128)LODWORD(v11.elt[1][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(y_low, y_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][1]), (__m128)LODWORD(v11.elt[1][1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][0]), (__m128)LODWORD(v11.elt[1][0])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v11.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * v11.elt[2][1]) + (float)(x_low.m128_f32[0] * v11.elt[2][0]));
  _mm_storel_ps((double *)&v13[0].x, v9);
  LODWORD(v13[0].z) = z_low.m128_i32[0];
  this->childCoordInverse.rotation.elt[2][2] = v12.elt[2][2];
  v10 = *(_OWORD *)&v12.elt[0][0];
  *(_OWORD *)&this->childCoordInverse.rotation.elt[1][1] = *(_OWORD *)&v12.elt[1][1];
  *(_OWORD *)&this->childCoordInverse.rotation.elt[0][0] = v10;
  this->childCoordInverse.translation = v13[0];
}


// Address: 0x1d26180 | Name: _ZNK3RBX12RevoluteLink20computeChildInParentERN3G3D15CoordinateFrameE
void __fastcall RBX::RevoluteLink::computeChildInParent(const RBX::RevoluteLink *this, RBX::CoordinateFrame *answer)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v5; // xmm3
  G3D::Matrix3 v6; // [rsp+0h] [rbp-68h] BYREF
  G3D::Vector3 translation; // [rsp+24h] [rbp-44h]
  G3D::Matrix3 v8; // [rsp+30h] [rbp-38h] BYREF

  RBX::Math::rotateAboutZ(&v8, &this->parentCoord.rotation, this->jointAngle);
  v6 = v8;
  translation = this->parentCoord.translation;
  G3D::Matrix3::_mul(&v6, &this->childCoordInverse.rotation, &answer->rotation);
  x_low = (__m128)LODWORD(this->childCoordInverse.translation.x);
  y_low = (__m128)LODWORD(this->childCoordInverse.translation.y);
  z_low = (__m128)LODWORD(this->childCoordInverse.translation.z);
  v5 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(z_low, z_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v6.elt[0][2]), (__m128)LODWORD(v6.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(y_low, y_low, 224),
               _mm_unpacklo_ps((__m128)LODWORD(v6.elt[0][1]), (__m128)LODWORD(v6.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(x_low, x_low, 224),
               _mm_unpacklo_ps((__m128)LODWORD(v6.elt[0][0]), (__m128)LODWORD(v6.elt[1][0]))))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v6.elt[2][2])
                            + (float)((float)(y_low.m128_f32[0] * v6.elt[2][1])
                                    + (float)(x_low.m128_f32[0] * v6.elt[2][0])))
                    + translation.z;
  _mm_storel_ps((double *)&answer->translation.x, v5);
  LODWORD(answer->translation.z) = z_low.m128_i32[0];
}


// Address: 0x1d26290 | Name: _ZNK3RBX6D6Link20computeChildInParentERN3G3D15CoordinateFrameE
void __fastcall RBX::D6Link::computeChildInParent(const RBX::D6Link *this, RBX::CoordinateFrame *answer)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v6; // xmm3
  __m128 v7; // xmm2
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm3
  G3D::Matrix3 v11; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v12; // [rsp+24h] [rbp-44h] BYREF
  float v13; // [rsp+2Ch] [rbp-3Ch]
  G3D::Matrix3 v14; // [rsp+30h] [rbp-38h] BYREF

  G3D::Matrix3::operator*(&v14, &this->parentCoord.rotation, &this->offsetCFrame.rotation);
  x_low = (__m128)LODWORD(this->offsetCFrame.translation.x);
  y_low = (__m128)LODWORD(this->offsetCFrame.translation.y);
  z_low = (__m128)LODWORD(this->offsetCFrame.translation.z);
  v6 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&this->parentCoord.translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(z_low, z_low, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(this->parentCoord.rotation.elt[0][2]),
               (__m128)LODWORD(this->parentCoord.rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(y_low, y_low, 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(this->parentCoord.rotation.elt[0][1]),
                 (__m128)LODWORD(this->parentCoord.rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(x_low, x_low, 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(this->parentCoord.rotation.elt[0][0]),
                 (__m128)LODWORD(this->parentCoord.rotation.elt[1][0]))))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * this->parentCoord.rotation.elt[2][2])
                            + (float)((float)(y_low.m128_f32[0] * this->parentCoord.rotation.elt[2][1])
                                    + (float)(x_low.m128_f32[0] * this->parentCoord.rotation.elt[2][0])))
                    + this->parentCoord.translation.z;
  v11 = v14;
  _mm_storel_ps((double *)&v12, v6);
  v13 = z_low.m128_f32[0];
  G3D::Matrix3::_mul(&v11, &this->childCoordInverse.rotation, &answer->rotation);
  v7 = (__m128)LODWORD(this->childCoordInverse.translation.x);
  v8 = (__m128)LODWORD(this->childCoordInverse.translation.y);
  v9 = (__m128)LODWORD(this->childCoordInverse.translation.z);
  v10 = _mm_add_ps(
          (__m128)v12,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v9, v9, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][2]), (__m128)LODWORD(v11.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v8, v8, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][1]), (__m128)LODWORD(v11.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v7, v7, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][0]), (__m128)LODWORD(v11.elt[1][0]))))));
  v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] * v11.elt[2][2])
                         + (float)((float)(v8.m128_f32[0] * v11.elt[2][1]) + (float)(v7.m128_f32[0] * v11.elt[2][0])))
                 + v13;
  _mm_storel_ps((double *)&answer->translation.x, v10);
  LODWORD(answer->translation.z) = v9.m128_i32[0];
}


// Address: 0x1d26420 | Name: _ZN3RBX4LinkD2Ev
void __fastcall RBX::Link::~Link(RBX::Link *this)
{
  ;
}


// Address: 0x1d26450 | Name: _GLOBAL__sub_I_Link.cpp
void __cdecl GLOBAL__sub_I_Link_cpp()
{
  qword_2AABDB0 = (__int64)boost::system::generic_category();
  qword_2AABDB8 = (__int64)boost::system::generic_category();
  qword_2AABDC0 = (__int64)boost::system::system_category();
}


