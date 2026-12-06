// Address: 0x1e32680 | Name: _ZN3RBX10RigidJoint9isAlignedEv
bool __fastcall RBX::RigidJoint::isAligned(RBX::RigidJoint *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v5; // xmm3
  const RBX::CoordinateFrame *v6; // rbx
  __m128 v7; // xmm2
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm3
  RBX::CoordinateFrame v12; // [rsp+0h] [rbp-98h] BYREF
  RBX::CoordinateFrame c0; // [rsp+30h] [rbp-68h] BYREF
  G3D::Matrix3 v14; // [rsp+60h] [rbp-38h] BYREF

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->prim0);
  G3D::Matrix3::operator*(&v12.rotation, &CoordinateFrame->rotation, &this->jointCoord0.rotation);
  x_low = (__m128)LODWORD(this->jointCoord0.translation.x);
  y_low = (__m128)LODWORD(this->jointCoord0.translation.y);
  z_low = (__m128)LODWORD(this->jointCoord0.translation.z);
  v5 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(z_low, z_low, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
               (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(y_low, y_low, 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(x_low, x_low, 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                            + (float)((float)(y_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][1])
                                    + (float)(x_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][0])))
                    + CoordinateFrame->translation.z;
  c0.rotation = v12.rotation;
  _mm_storel_ps((double *)&c0.translation.x, v5);
  LODWORD(c0.translation.z) = z_low.m128_i32[0];
  v6 = RBX::Primitive::getCoordinateFrame(this->prim1);
  G3D::Matrix3::operator*(&v14, &v6->rotation, &this->jointCoord1.rotation);
  v7 = (__m128)LODWORD(this->jointCoord1.translation.x);
  v8 = (__m128)LODWORD(this->jointCoord1.translation.y);
  v9 = (__m128)LODWORD(this->jointCoord1.translation.z);
  v10 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v6->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v9, v9, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v6->rotation.elt[0][2]), (__m128)LODWORD(v6->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v8, v8, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v6->rotation.elt[0][1]), (__m128)LODWORD(v6->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v7, v7, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v6->rotation.elt[0][0]), (__m128)LODWORD(v6->rotation.elt[1][0]))))));
  v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] * v6->rotation.elt[2][2])
                         + (float)((float)(v8.m128_f32[0] * v6->rotation.elt[2][1])
                                 + (float)(v7.m128_f32[0] * v6->rotation.elt[2][0])))
                 + v6->translation.z;
  v12.rotation = v14;
  v7.m128_i32[0] = LODWORD(v14.elt[1][1]);
  _mm_storel_ps((double *)&v12.translation.x, v10);
  LODWORD(v12.translation.z) = v9.m128_i32[0];
  return RBX::Math::fuzzyEq(&c0, &v12, 0.0000099999997, 0.0000099999997, v7.m128_f32[0]);
}


// Address: 0x1e32850 | Name: _ZN3RBX10RigidJoint5alignEPNS_9PrimitiveES2_
RBX::CoordinateFrame *__fastcall RBX::RigidJoint::align(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::RigidJoint *this,
        RBX::Primitive *pMove,
        RBX::Primitive *pStay)
{
  RBX::Primitive *prim0; // rax
  RBX::CoordinateFrame *p_jointCoord0; // rsi
  RBX::CoordinateFrame *p_jointCoord1; // rbx
  RBX::CoordinateFrame *v8; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // r12
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v13; // xmm4
  __m128 v14; // xmm3
  __m128 v15; // xmm2
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm4
  __m128 v19; // xmm3
  __int128 v20; // xmm1
  G3D::Matrix3 v22; // [rsp+8h] [rbp-B0h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-88h] BYREF
  double v24; // [rsp+54h] [rbp-64h] BYREF
  float v25; // [rsp+5Ch] [rbp-5Ch]
  G3D::Matrix3 v26; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v27; // [rsp+84h] [rbp-34h] BYREF
  float v28; // [rsp+8Ch] [rbp-2Ch]

  prim0 = this->prim0;
  p_jointCoord0 = &this->jointCoord0;
  p_jointCoord1 = &this->jointCoord1;
  v8 = p_jointCoord1;
  if ( prim0 == pMove )
    v8 = p_jointCoord0;
  if ( prim0 == pStay )
    p_jointCoord1 = p_jointCoord0;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(pStay);
  G3D::Matrix3::operator*(&rkMatrix, &CoordinateFrame->rotation, &p_jointCoord1->rotation);
  x_low = (__m128)LODWORD(p_jointCoord1->translation.x);
  y_low = (__m128)LODWORD(p_jointCoord1->translation.y);
  z_low = (__m128)LODWORD(p_jointCoord1->translation.z);
  v13 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps(
              (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
              (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0])))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                            + (float)((float)(y_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][1])
                                    + (float)(x_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][0])))
                    + CoordinateFrame->translation.z;
  v14 = _mm_add_ps((__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x, v13);
  v26 = rkMatrix;
  _mm_storel_ps((double *)&v27, v14);
  v28 = z_low.m128_f32[0];
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  _mm_storel_ps(&v24, (__m128)0LL);
  v25 = 0.0;
  G3D::Matrix3::transpose(&v22, &v8->rotation);
  rkMatrix = v22;
  G3D::Matrix3::operator-(&v22, &rkMatrix);
  v15 = (__m128)LODWORD(v8->translation.x);
  v16 = (__m128)LODWORD(v8->translation.y);
  v17 = (__m128)LODWORD(v8->translation.z);
  v18 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v17, v17, 224),
            _mm_unpacklo_ps((__m128)LODWORD(v22.elt[0][2]), (__m128)LODWORD(v22.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v16, v16, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v22.elt[0][1]), (__m128)LODWORD(v22.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v15, v15, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v22.elt[0][0]), (__m128)LODWORD(v22.elt[1][0])))));
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * v22.elt[2][2])
                  + (float)((float)(v16.m128_f32[0] * v22.elt[2][1]) + (float)(v15.m128_f32[0] * v22.elt[2][0]));
  _mm_storel_ps(&v24, v18);
  v25 = v17.m128_f32[0];
  G3D::Matrix3::operator*(&v22, &v26, &rkMatrix);
  v19 = _mm_add_ps(
          (__m128)v27,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v25), (__m128)LODWORD(v25), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v26.elt[0][2]), (__m128)LODWORD(v26.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)HIDWORD(v24), (__m128)HIDWORD(v24), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v26.elt[0][1]), (__m128)LODWORD(v26.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v24), (__m128)LODWORD(v24), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v26.elt[0][0]), (__m128)LODWORD(v26.elt[1][0]))))));
  v17.m128_f32[0] = (float)((float)(v25 * v26.elt[2][2])
                          + (float)((float)(*((float *)&v24 + 1) * v26.elt[2][1])
                                  + (float)(*(float *)&v24 * v26.elt[2][0])))
                  + v28;
  retstr->rotation.elt[2][2] = v22.elt[2][2];
  v20 = *(_OWORD *)&v22.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v22.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v20;
  _mm_storel_ps((double *)&retstr->translation.x, v19);
  LODWORD(retstr->translation.z) = v17.m128_i32[0];
  return retstr;
}


// Address: 0x1e32b30 | Name: _ZNK3RBX10RigidJoint16getChildInParentEPNS_9PrimitiveES2_
RBX::CoordinateFrame *__fastcall RBX::RigidJoint::getChildInParent(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::RigidJoint *this,
        RBX::Primitive *parent,
        RBX::Primitive *child)
{
  RBX::Primitive *prim0; // rax
  RBX::CoordinateFrame *p_jointCoord0; // rsi
  RBX::CoordinateFrame *p_jointCoord1; // rbx
  RBX::CoordinateFrame *v8; // r12
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v12; // xmm4
  __m128 v13; // xmm3
  __int128 v14; // xmm1
  G3D::Matrix3 v16; // [rsp+8h] [rbp-80h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-58h] BYREF
  double v18; // [rsp+54h] [rbp-34h] BYREF
  float v19; // [rsp+5Ch] [rbp-2Ch]

  prim0 = this->prim0;
  p_jointCoord0 = &this->jointCoord0;
  p_jointCoord1 = &this->jointCoord1;
  v8 = p_jointCoord1;
  if ( prim0 == parent )
    v8 = p_jointCoord0;
  if ( prim0 == child )
    p_jointCoord1 = p_jointCoord0;
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  _mm_storel_ps(&v18, (__m128)0LL);
  v19 = 0.0;
  G3D::Matrix3::transpose(&v16, &p_jointCoord1->rotation);
  rkMatrix = v16;
  G3D::Matrix3::operator-(&v16, &rkMatrix);
  x_low = (__m128)LODWORD(p_jointCoord1->translation.x);
  y_low = (__m128)LODWORD(p_jointCoord1->translation.y);
  z_low = (__m128)LODWORD(p_jointCoord1->translation.z);
  v12 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(v16.elt[0][2]), (__m128)LODWORD(v16.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v16.elt[0][1]), (__m128)LODWORD(v16.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v16.elt[0][0]), (__m128)LODWORD(v16.elt[1][0])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v16.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * v16.elt[2][1]) + (float)(x_low.m128_f32[0] * v16.elt[2][0]));
  _mm_storel_ps(&v18, v12);
  v19 = z_low.m128_f32[0];
  G3D::Matrix3::operator*(&v16, &v8->rotation, &rkMatrix);
  v13 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v8->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v19), (__m128)LODWORD(v19), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v8->rotation.elt[0][2]), (__m128)LODWORD(v8->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)HIDWORD(v18), (__m128)HIDWORD(v18), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v8->rotation.elt[0][1]), (__m128)LODWORD(v8->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v18), (__m128)LODWORD(v18), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v8->rotation.elt[0][0]), (__m128)LODWORD(v8->rotation.elt[1][0]))))));
  z_low.m128_f32[0] = (float)((float)(v19 * v8->rotation.elt[2][2])
                            + (float)((float)(*((float *)&v18 + 1) * v8->rotation.elt[2][1])
                                    + (float)(*(float *)&v18 * v8->rotation.elt[2][0])))
                    + v8->translation.z;
  retstr->rotation.elt[2][2] = v16.elt[2][2];
  v14 = *(_OWORD *)&v16.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v16.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v14;
  _mm_storel_ps((double *)&retstr->translation.x, v13);
  LODWORD(retstr->translation.z) = z_low.m128_i32[0];
  RBX::Math::orthonormalizeIfNecessary(&retstr->rotation);
  return retstr;
}


// Address: 0x1e32d60 | Name: _GLOBAL__sub_I_RigidJoint.cpp
void __cdecl GLOBAL__sub_I_RigidJoint_cpp()
{
  qword_2AAFD60 = (__int64)boost::system::generic_category();
  qword_2AAFD68 = (__int64)boost::system::generic_category();
  qword_2AAFD70 = (__int64)boost::system::system_category();
}


