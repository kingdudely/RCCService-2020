// Address: 0x13cb9e0 | Name: _ZNK3RBX10Attachment14getFrameInPartEv
RBX::CoordinateFrame *__fastcall RBX::Attachment::getFrameInPart(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Attachment *this)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  float z; // ecx
  __m128 v5; // xmm2
  __m128 v6; // xmm3
  __m128 v7; // xmm5
  __int128 v8; // xmm0
  G3D::Vector3 v10; // [rsp+0h] [rbp-78h] BYREF
  __m128 v11; // [rsp+10h] [rbp-68h]
  __m128 v12; // [rsp+20h] [rbp-58h]
  G3D::Matrix3 v13; // [rsp+38h] [rbp-40h] BYREF
  G3D::Vector3 v14; // 0:kr00_12.12
  G3D::Vector3 v15; // 0:kr14_12.12

  v3 = (__m128)0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  z = this->pivotPositionInPart.z;
  *(_QWORD *)&retstr->translation.x = *(_QWORD *)&this->pivotPositionInPart.x;
  retstr->translation.z = z;
  G3D::Matrix3::setColumn(&v13, 0, &this->axisDirectionInPart);
  G3D::Matrix3::setColumn(&v13, 1, &this->secondaryAxisDirectionInPart);
  v14 = G3D::Matrix3::column(&v13, 0);
  v3.m128_i32[0] = LODWORD(v14.x);
  v3.m128_i32[1] = LODWORD(v14.y);
  v2.m128_i32[0] = LODWORD(v14.z);
  v11 = v3;
  v12 = v2;
  v15 = G3D::Matrix3::column(&v13, 1);
  v3.m128_i32[0] = LODWORD(v15.x);
  v3.m128_i32[1] = LODWORD(v15.y);
  v5 = _mm_shuffle_ps(v11, v11, 229);
  v6 = v5;
  v7 = v12;
  v3.m128_f32[0] = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  v6.m128_f32[0] = (float)(v5.m128_f32[0] * v15.z) - (float)(v12.m128_f32[0] * v3.m128_f32[0]);
  v7.m128_f32[0] = (float)(v12.m128_f32[0] * v15.x) - (float)(v15.z * v11.m128_f32[0]);
  v3.m128_f32[0] = (float)(v3.m128_f32[0] * v11.m128_f32[0]) - (float)(v5.m128_f32[0] * v15.x);
  _mm_storel_ps((double *)&v10.x, _mm_unpacklo_ps(v6, v7));
  LODWORD(v10.z) = v3.m128_i32[0];
  G3D::Matrix3::setColumn(&v13, 2, &v10);
  retstr->rotation.elt[2][2] = v13.elt[2][2];
  v8 = *(_OWORD *)&v13.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v13.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v8;
  return retstr;
}


// Address: 0x13cbaf0 | Name: _ZN3RBX10Attachment14setFrameInPartERKN3G3D15CoordinateFrameE
void __fastcall RBX::Attachment::setFrameInPart(RBX::Attachment *this, const RBX::CoordinateFrame *frame)
{
  __m128 v2; // xmm0
  RBX::Vector3 v3[3]; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 v4; // 0:kr00_12.12
  G3D::Vector3 v5; // 0:kr14_12.12

  v4 = G3D::Matrix3::column(&frame->rotation, 0);
  v2.m128_i32[0] = LODWORD(v4.x);
  v2.m128_i32[1] = LODWORD(v4.y);
  _mm_storel_ps((double *)&v3[0].x, v2);
  v3[0].z = v4.z;
  RBX::Attachment::setAxisInPartInternal(this, v3);
  v5 = G3D::Matrix3::column(&frame->rotation, 1);
  v2.m128_i32[0] = LODWORD(v5.x);
  v2.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&v3[0].x, v2);
  v3[0].z = v5.z;
  RBX::Attachment::setSecondaryAxisInPartInternal(this, v3);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
  this->pivotPositionInPart = frame->translation;
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C418);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C520);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cbbb0 | Name: _ZNK3RBX10Attachment14getPivotInPartEv
RBX::Vector3 __fastcall RBX::Attachment::getPivotInPart(const RBX::Attachment *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->pivotPositionInPart.x;
  result.z = this->pivotPositionInPart.z;
  return result;
}


// Address: 0x13cbbd0 | Name: _ZN3RBX10Attachment14setPivotInPartERKN3G3D7Vector3E
void __fastcall RBX::Attachment::setPivotInPart(RBX::Attachment *this, const RBX::Vector3 *pivot)
{
  this->pivotPositionInPart = *pivot;
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C418);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C520);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cbc30 | Name: _ZNK3RBX10Attachment34DEPRECATED_getXYZEulerAnglesInPartEv
RBX::Vector3 __fastcall RBX::Attachment::DEPRECATED_getXYZEulerAnglesInPart(const RBX::Attachment *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  __m128 v5; // xmm5
  float v6; // xmm0_4
  float v7; // xmm0_4
  G3D::Vector3 rfYAngle; // [rsp+0h] [rbp-68h] BYREF
  __m128 v11; // [rsp+10h] [rbp-58h]
  __m128 v12; // [rsp+20h] [rbp-48h]
  G3D::Matrix3 v13; // [rsp+30h] [rbp-38h] BYREF
  G3D::Vector3 v14; // 0:kr00_12.12
  G3D::Vector3 v15; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  G3D::Matrix3::setColumn(&v13, 0, &this->axisDirectionInPart);
  G3D::Matrix3::setColumn(&v13, 1, &this->secondaryAxisDirectionInPart);
  v14 = G3D::Matrix3::column(&v13, 0);
  v1.m128_i32[0] = LODWORD(v14.x);
  v1.m128_i32[1] = LODWORD(v14.y);
  v2.m128_i32[0] = LODWORD(v14.z);
  v11 = v1;
  v12 = v2;
  v15 = G3D::Matrix3::column(&v13, 1);
  v1.m128_i32[0] = LODWORD(v15.x);
  v1.m128_i32[1] = LODWORD(v15.y);
  v3 = _mm_shuffle_ps(v11, v11, 229);
  v4 = v3;
  v5 = v12;
  v6 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
  v4.m128_f32[0] = (float)(v3.m128_f32[0] * v15.z) - (float)(v12.m128_f32[0] * v6);
  v5.m128_f32[0] = (float)(v12.m128_f32[0] * v15.x) - (float)(v15.z * v11.m128_f32[0]);
  v7 = (float)(v6 * v11.m128_f32[0]) - (float)(v3.m128_f32[0] * v15.x);
  _mm_storel_ps((double *)&rfYAngle.x, _mm_unpacklo_ps(v4, v5));
  rfYAngle.z = v7;
  G3D::Matrix3::setColumn(&v13, 2, &rfYAngle);
  *(_QWORD *)&rfYAngle.x = 0;
  rfYAngle.z = 0.0;
  G3D::Matrix3::toEulerAnglesXYZ(&v13, &rfYAngle.x, &rfYAngle.y, &rfYAngle.z);
  *(_QWORD *)&result.x = _mm_mul_ps((__m128)*(unsigned __int64 *)&rfYAngle.x, (__m128)xmmword_3E6DF0).m128_u64[0];
  result.z = rfYAngle.z * 57.295776;
  return result;
}


// Address: 0x13cbd30 | Name: _ZN3RBX10Attachment34DEPRECATED_setXYZEulerAnglesInPartERKN3G3D7Vector3E
void __fastcall RBX::Attachment::DEPRECATED_setXYZEulerAnglesInPart(RBX::Attachment *this, const RBX::Vector3 *v)
{
  __m128 x_low; // xmm0
  RBX::Vector3 _axis; // [rsp+8h] [rbp-50h] BYREF
  G3D::Matrix3 v4; // [rsp+18h] [rbp-40h] BYREF
  G3D::Vector3 v5; // 0:kr00_12.12
  G3D::Vector3 v6; // 0:kr14_12.12

  x_low = (__m128)LODWORD(v->x);
  G3D::Matrix3::fromEulerAnglesXYZ(&v4, x_low.m128_f32[0] * 0.017453292, v->y * 0.017453292, 0.017453292 * v->z);
  v5 = G3D::Matrix3::column(&v4, 0);
  x_low.m128_i32[0] = LODWORD(v5.x);
  x_low.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&_axis.x, x_low);
  _axis.z = v5.z;
  RBX::Attachment::setAxisInPartInternal(this, &_axis);
  v6 = G3D::Matrix3::column(&v4, 1);
  x_low.m128_i32[0] = LODWORD(v6.x);
  x_low.m128_i32[1] = LODWORD(v6.y);
  _mm_storel_ps((double *)&_axis.x, x_low);
  _axis.z = v6.z;
  RBX::Attachment::setSecondaryAxisInPartInternal(this, &_axis);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cbdf0 | Name: _ZNK3RBX10Attachment23getYXZEulerAnglesInPartEv
RBX::Vector3 __fastcall RBX::Attachment::getYXZEulerAnglesInPart(const RBX::Attachment *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  __m128 v5; // xmm5
  float v6; // xmm0_4
  float v7; // xmm0_4
  G3D::Vector3 rfYAngle; // [rsp+0h] [rbp-68h] BYREF
  __m128 v11; // [rsp+10h] [rbp-58h]
  __m128 v12; // [rsp+20h] [rbp-48h]
  G3D::Matrix3 v13; // [rsp+30h] [rbp-38h] BYREF
  G3D::Vector3 v14; // 0:kr00_12.12
  G3D::Vector3 v15; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  G3D::Matrix3::setColumn(&v13, 0, &this->axisDirectionInPart);
  G3D::Matrix3::setColumn(&v13, 1, &this->secondaryAxisDirectionInPart);
  v14 = G3D::Matrix3::column(&v13, 0);
  v1.m128_i32[0] = LODWORD(v14.x);
  v1.m128_i32[1] = LODWORD(v14.y);
  v2.m128_i32[0] = LODWORD(v14.z);
  v11 = v1;
  v12 = v2;
  v15 = G3D::Matrix3::column(&v13, 1);
  v1.m128_i32[0] = LODWORD(v15.x);
  v1.m128_i32[1] = LODWORD(v15.y);
  v3 = _mm_shuffle_ps(v11, v11, 229);
  v4 = v3;
  v5 = v12;
  v6 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
  v4.m128_f32[0] = (float)(v3.m128_f32[0] * v15.z) - (float)(v12.m128_f32[0] * v6);
  v5.m128_f32[0] = (float)(v12.m128_f32[0] * v15.x) - (float)(v15.z * v11.m128_f32[0]);
  v7 = (float)(v6 * v11.m128_f32[0]) - (float)(v3.m128_f32[0] * v15.x);
  _mm_storel_ps((double *)&rfYAngle.x, _mm_unpacklo_ps(v4, v5));
  rfYAngle.z = v7;
  G3D::Matrix3::setColumn(&v13, 2, &rfYAngle);
  *(_QWORD *)&rfYAngle.x = 0;
  rfYAngle.z = 0.0;
  G3D::Matrix3::toEulerAnglesYXZ(&v13, &rfYAngle.y, &rfYAngle.x, &rfYAngle.z);
  *(_QWORD *)&result.x = _mm_mul_ps((__m128)*(unsigned __int64 *)&rfYAngle.x, (__m128)xmmword_3E6DF0).m128_u64[0];
  result.z = rfYAngle.z * 57.295776;
  return result;
}


// Address: 0x13cbef0 | Name: _ZN3RBX10Attachment23setYXZEulerAnglesInPartERKN3G3D7Vector3E
void __fastcall RBX::Attachment::setYXZEulerAnglesInPart(RBX::Attachment *this, const RBX::Vector3 *v)
{
  __m128 y_low; // xmm0
  RBX::Vector3 _axis; // [rsp+8h] [rbp-50h] BYREF
  G3D::Matrix3 v4; // [rsp+18h] [rbp-40h] BYREF
  G3D::Vector3 v5; // 0:kr00_12.12
  G3D::Vector3 v6; // 0:kr14_12.12

  y_low = (__m128)LODWORD(v->y);
  G3D::Matrix3::fromEulerAnglesYXZ(&v4, y_low.m128_f32[0] * 0.017453292, v->x * 0.017453292, 0.017453292 * v->z);
  v5 = G3D::Matrix3::column(&v4, 0);
  y_low.m128_i32[0] = LODWORD(v5.x);
  y_low.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&_axis.x, y_low);
  _axis.z = v5.z;
  RBX::Attachment::setAxisInPartInternal(this, &_axis);
  v6 = G3D::Matrix3::column(&v4, 1);
  y_low.m128_i32[0] = LODWORD(v6.x);
  y_low.m128_i32[1] = LODWORD(v6.y);
  _mm_storel_ps((double *)&_axis.x, y_low);
  _axis.z = v6.z;
  RBX::Attachment::setSecondaryAxisInPartInternal(this, &_axis);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cbfb0 | Name: _ZNK3RBX10Attachment15getPivotInWorldEv
RBX::Vector3 __fastcall RBX::Attachment::getPivotInWorld(const RBX::Attachment *this)
{
  const RBX::PartInstance *parent; // rbx
  float v2; // xmm1_4
  __m128 v3; // xmm3
  float z; // xmm11_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v7; // xmm10_4
  float v8; // xmm8_4
  float v9; // xmm12_4
  float v10; // xmm4_4
  float v11; // xmm9_4
  __m128 v12; // xmm0
  float v13; // xmm6_4
  float v14; // xmm7_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float x; // xmm5_4
  float y; // xmm2_4
  float v18; // xmm6_4
  float v19; // xmm7_4
  __m128 v20; // xmm3
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  parent = (const RBX::PartInstance *)this->parent;
  v2 = 1.0;
  v3 = 0;
  z = 0.0;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v3 = 0;
    z = 0.0;
    v2 = 1.0;
    v7 = 0.0;
    v8 = 0.0;
    v9 = 0.0;
    v10 = 1.0;
    v11 = 0.0;
    v12 = 0;
    v13 = 0.0;
    v14 = 1.0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
      v14 = CoordinateFrame->rotation.elt[0][0];
      v13 = CoordinateFrame->rotation.elt[0][1];
      v12 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
      v11 = CoordinateFrame->rotation.elt[1][0];
      v10 = CoordinateFrame->rotation.elt[1][1];
      v9 = CoordinateFrame->rotation.elt[1][2];
      v8 = CoordinateFrame->rotation.elt[2][0];
      v7 = CoordinateFrame->rotation.elt[2][1];
      v2 = CoordinateFrame->rotation.elt[2][2];
      v3 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
      z = CoordinateFrame->translation.z;
    }
  }
  else
  {
    v7 = 0.0;
    v8 = 0.0;
    v9 = 0.0;
    v10 = 1.0;
    v11 = 0.0;
    v12 = 0;
    v13 = 0.0;
    v14 = 1.0;
  }
  x = this->pivotPositionInPart.x;
  y = this->pivotPositionInPart.y;
  v18 = (float)(v13 * y) + (float)(v14 * x);
  v19 = this->pivotPositionInPart.z;
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] * v19) + v18) + v3.m128_f32[0];
  v20 = _mm_shuffle_ps(v3, v3, 229);
  v20.m128_f32[0] = v20.m128_f32[0] + (float)((float)(v9 * v19) + (float)((float)(v10 * y) + (float)(v11 * x)));
  v12.m128_u64[0] = _mm_unpacklo_ps(v12, v20).m128_u64[0];
  result.z = (float)((float)(v2 * v19) + (float)((float)(v7 * y) + (float)(v8 * x))) + z;
  result.x = v12.m128_f32[0];
  result.y = v12.m128_f32[1];
  return result;
}


// Address: 0x13cc110 | Name: _ZN3RBX10Attachment15setPivotInWorldERKN3G3D7Vector3E
void __fastcall RBX::Attachment::setPivotInWorld(RBX::Attachment *this, const RBX::Vector3 *pivot)
{
  const RBX::PartInstance *parent; // rbx
  float v3; // xmm11_4
  __m128 v4; // xmm5
  float z; // xmm12_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  float v10; // xmm8_4
  float v11; // xmm4_4
  float v12; // xmm6_4
  float v13; // xmm9_4
  float v14; // xmm10_4
  float v15; // xmm7_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm5_4

  parent = (const RBX::PartInstance *)this->parent;
  v3 = 1.0;
  v4 = 0;
  z = 0.0;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v4 = 0;
    z = 0.0;
    v3 = 1.0;
    v8 = 0;
    v9 = 0;
    v10 = 0.0;
    v11 = 1.0;
    v12 = 0.0;
    v13 = 0.0;
    v14 = 0.0;
    v15 = 1.0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
      v15 = CoordinateFrame->rotation.elt[0][0];
      v14 = CoordinateFrame->rotation.elt[0][1];
      v13 = CoordinateFrame->rotation.elt[0][2];
      v12 = CoordinateFrame->rotation.elt[1][0];
      v11 = CoordinateFrame->rotation.elt[1][1];
      v10 = CoordinateFrame->rotation.elt[1][2];
      v9 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0]);
      v8 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1]);
      v3 = CoordinateFrame->rotation.elt[2][2];
      v4 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
      z = CoordinateFrame->translation.z;
    }
  }
  else
  {
    v8 = 0;
    v9 = 0;
    v10 = 0.0;
    v11 = 1.0;
    v12 = 0.0;
    v13 = 0.0;
    v14 = 0.0;
    v15 = 1.0;
  }
  v17 = pivot->x - v4.m128_f32[0];
  v18 = pivot->y - _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v19 = pivot->z - z;
  v9.m128_f32[0] = (float)(v9.m128_f32[0] * v19) + (float)((float)(v12 * v18) + (float)(v15 * v17));
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * v19) + (float)((float)(v11 * v18) + (float)(v14 * v17));
  _mm_storel_ps((double *)&this->pivotPositionInPart.x, _mm_unpacklo_ps(v9, v8));
  this->pivotPositionInPart.z = (float)(v19 * v3) + (float)((float)(v18 * v10) + (float)(v17 * v13));
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C418);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C520);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cc2b0 | Name: _ZNK3RBX10Attachment15getFrameInWorldEv
RBX::CoordinateFrame *__fastcall RBX::Attachment::getFrameInWorld(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Attachment *this)
{
  __m128 v2; // xmm0
  __int128 v3; // xmm0
  RBX::Matrix3 v5; // [rsp+0h] [rbp-38h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12

  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  v2 = 0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  PivotInWorld = RBX::Attachment::getPivotInWorld(this);
  v2.m128_i32[0] = LODWORD(PivotInWorld.x);
  v2.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&retstr->translation.x, v2);
  retstr->translation.z = PivotInWorld.z;
  RBX::Attachment::getOrientationInWorld(&v5, this);
  retstr->rotation.elt[2][2] = v5.elt[2][2];
  v3 = *(_OWORD *)&v5.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v5.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v3;
  return retstr;
}


// Address: 0x13cc320 | Name: _ZN3RBX10Attachment15setFrameInWorldERKN3G3D15CoordinateFrameE
void __fastcall RBX::Attachment::setFrameInWorld(RBX::Attachment *this, const RBX::CoordinateFrame *frame)
{
  const RBX::PartInstance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  G3D::CoordinateFrame v8; // [rsp+0h] [rbp-88h] BYREF
  G3D::CoordinateFrame v9; // [rsp+38h] [rbp-50h] BYREF

  parent = (const RBX::PartInstance *)this->parent;
  if ( parent
    && (descriptor = parent->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
    v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v7 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v8.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&v8.rotation.elt[1][1] = v6;
    *(_OWORD *)&v8.rotation.elt[2][2] = v7;
  }
  else
  {
    *(_OWORD *)&v8.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v8.rotation.elt[1][1] = 0x3F800000u;
    v8.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v8.translation.x, (__m128)0LL);
    v8.translation.z = 0.0;
  }
  G3D::CoordinateFrame::toObjectSpace(&v9, &v8, frame);
  RBX::Attachment::setFrameInPart(this, &v9);
}


// Address: 0x13cc3e0 | Name: _ZNK3RBX10Attachment35DEPRECATED_getXYZEulerAnglesInWorldEv
RBX::Vector3 __fastcall RBX::Attachment::DEPRECATED_getXYZEulerAnglesInWorld(const RBX::Attachment *this)
{
  unsigned __int64 rfXAngle; // [rsp+8h] [rbp-40h] BYREF
  float rfZAngle; // [rsp+10h] [rbp-38h] BYREF
  RBX::Matrix3 v5; // [rsp+18h] [rbp-30h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  RBX::Attachment::getOrientationInWorld(&v5, this);
  rfXAngle = 0;
  rfZAngle = 0.0;
  G3D::Matrix3::toEulerAnglesXYZ(&v5, (float *)&rfXAngle, (float *)&rfXAngle + 1, &rfZAngle);
  *(_QWORD *)&result.x = _mm_mul_ps((__m128)rfXAngle, (__m128)xmmword_3E6DF0).m128_u64[0];
  result.z = rfZAngle * 57.295776;
  return result;
}


// Address: 0x13cc450 | Name: _ZNK3RBX10Attachment24getYXZEulerAnglesInWorldEv
RBX::Vector3 __fastcall RBX::Attachment::getYXZEulerAnglesInWorld(const RBX::Attachment *this)
{
  unsigned __int64 rfXAngle; // [rsp+8h] [rbp-40h] BYREF
  float rfZAngle; // [rsp+10h] [rbp-38h] BYREF
  RBX::Matrix3 v5; // [rsp+18h] [rbp-30h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  RBX::Attachment::getOrientationInWorld(&v5, this);
  rfXAngle = 0;
  rfZAngle = 0.0;
  G3D::Matrix3::toEulerAnglesYXZ(&v5, (float *)&rfXAngle + 1, (float *)&rfXAngle, &rfZAngle);
  *(_QWORD *)&result.x = _mm_mul_ps((__m128)rfXAngle, (__m128)xmmword_3E6DF0).m128_u64[0];
  result.z = rfZAngle * 57.295776;
  return result;
}


// Address: 0x13cc4c0 | Name: _ZN3RBX10Attachment24setYXZEulerAnglesInWorldERKN3G3D7Vector3E
void __fastcall RBX::Attachment::setYXZEulerAnglesInWorld(RBX::Attachment *this, const RBX::Vector3 *v)
{
  G3D::Matrix3 v2; // [rsp+0h] [rbp-38h] BYREF
  RBX::Vector3 v3; // 0:xmm0_8.8,8:xmm1_4.4
  RBX::Vector3 v4; // 0:xmm0_8.8,8:xmm1_4.4

  G3D::Matrix3::fromEulerAnglesYXZ(&v2, v->y * 0.017453292, v->x * 0.017453292, 0.017453292 * v->z);
  v3 = G3D::Matrix3::column(&v2, 0);
  RBX::Attachment::setAxisInWorld(this, v3);
  v4 = G3D::Matrix3::column(&v2, 1);
  RBX::Attachment::setSecondaryAxisInWorld(this, v4);
}


// Address: 0x13cc530 | Name: _ZNK3RBX10Attachment13getAxisInPartEv
RBX::Vector3 __fastcall RBX::Attachment::getAxisInPart(const RBX::Attachment *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->axisDirectionInPart.x;
  result.z = this->axisDirectionInPart.z;
  return result;
}


// Address: 0x13cc550 | Name: _ZN3RBX10Attachment13setAxisInPartEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Attachment::setAxisInPart(RBX::Attachment *this, RBX::Vector3 _axis)
{
  RBX::Vector3 _axisa; // [rsp+8h] [rbp-20h] BYREF

  _mm_storel_ps((double *)&_axisa.x, *(__m128 *)&_axis.x);
  _axisa.z = _axis.z;
  RBX::Attachment::setAxisInPartInternal(this, &_axisa);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C6D8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C788);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cc5d0 | Name: _ZNK3RBX10Attachment22getSecondaryAxisInPartEv
RBX::Vector3 __fastcall RBX::Attachment::getSecondaryAxisInPart(const RBX::Attachment *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->secondaryAxisDirectionInPart.x;
  result.z = this->secondaryAxisDirectionInPart.z;
  return result;
}


// Address: 0x13cc5f0 | Name: _ZN3RBX10Attachment22setSecondaryAxisInPartEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Attachment::setSecondaryAxisInPart(RBX::Attachment *this, RBX::Vector3 axis)
{
  RBX::Vector3 _axis2; // [rsp+8h] [rbp-20h] BYREF

  _mm_storel_ps((double *)&_axis2.x, *(__m128 *)&axis.x);
  _axis2.z = axis.z;
  RBX::Attachment::setSecondaryAxisInPartInternal(this, &_axis2);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cc650 | Name: _ZNK3RBX10Attachment14getAxisInWorldEv
RBX::Vector3 __fastcall RBX::Attachment::getAxisInWorld(const RBX::Attachment *this)
{
  const RBX::PartInstance *parent; // rbx
  float v2; // xmm11_4
  float v3; // xmm1_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v6; // xmm8_4
  __m128 v7; // xmm2
  float v8; // xmm3_4
  float v9; // xmm9_4
  __m128 v10; // xmm0
  float v11; // xmm5_4
  float v12; // xmm10_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float x; // xmm7_4
  float y; // xmm6_4
  float z; // xmm4_4
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  parent = (const RBX::PartInstance *)this->parent;
  v2 = 0.0;
  v3 = 1.0;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v2 = 0.0;
    v3 = 1.0;
    v6 = 0.0;
    v7 = 0;
    v8 = 1.0;
    v9 = 0.0;
    v10 = 0;
    v11 = 0.0;
    v12 = 1.0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
      v12 = CoordinateFrame->rotation.elt[0][0];
      v11 = CoordinateFrame->rotation.elt[0][1];
      v10 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
      v9 = CoordinateFrame->rotation.elt[1][0];
      v8 = CoordinateFrame->rotation.elt[1][1];
      v7 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
      v6 = CoordinateFrame->rotation.elt[2][0];
      v2 = CoordinateFrame->rotation.elt[2][1];
      v3 = CoordinateFrame->rotation.elt[2][2];
    }
  }
  else
  {
    v6 = 0.0;
    v7 = 0;
    v8 = 1.0;
    v9 = 0.0;
    v10 = 0;
    v11 = 0.0;
    v12 = 1.0;
  }
  x = this->axisDirectionInPart.x;
  y = this->axisDirectionInPart.y;
  z = this->axisDirectionInPart.z;
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * z) + (float)((float)(v11 * y) + (float)(v12 * x));
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * z) + (float)((float)(v8 * y) + (float)(v9 * x));
  v10.m128_u64[0] = _mm_unpacklo_ps(v10, v7).m128_u64[0];
  result.z = (float)(v3 * z) + (float)((float)(v2 * y) + (float)(v6 * x));
  result.x = v10.m128_f32[0];
  result.y = v10.m128_f32[1];
  return result;
}


// Address: 0x13cc780 | Name: _ZN3RBX10Attachment14setAxisInWorldEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Attachment::setAxisInWorld(RBX::Attachment *this, RBX::Vector3 axis)
{
  const RBX::PartInstance *parent; // rbx
  __m128 v3; // xmm6
  float v4; // xmm4_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v7; // xmm2
  float v8; // xmm8_4
  float v9; // xmm3_4
  float v10; // xmm5_4
  float v11; // xmm9_4
  float v12; // xmm10_4
  float v13; // xmm11_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v15; // xmm7_4
  RBX::Vector3 _axis; // [rsp+10h] [rbp-38h] BYREF
  __int128 v17; // [rsp+20h] [rbp-28h]

  parent = (const RBX::PartInstance *)this->parent;
  v3 = 0;
  v4 = 1.0;
  if ( parent )
  {
    descriptor = parent->descriptor;
    v17 = *(_OWORD *)&axis.x;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v3 = 0;
    v4 = 1.0;
    v7 = 0;
    v8 = 0.0;
    v9 = 1.0;
    v10 = 0.0;
    v11 = 0.0;
    v12 = 0.0;
    v13 = 1.0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
      *(_OWORD *)&axis.x = v17;
      v13 = CoordinateFrame->rotation.elt[0][0];
      v12 = CoordinateFrame->rotation.elt[0][1];
      v11 = CoordinateFrame->rotation.elt[0][2];
      v10 = CoordinateFrame->rotation.elt[1][0];
      v9 = CoordinateFrame->rotation.elt[1][1];
      v8 = CoordinateFrame->rotation.elt[1][2];
      v7 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0]);
      v3 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1]);
      v4 = CoordinateFrame->rotation.elt[2][2];
    }
  }
  else
  {
    v7 = 0;
    v8 = 0.0;
    v9 = 1.0;
    v10 = 0.0;
    v11 = 0.0;
    v12 = 0.0;
    v13 = 1.0;
  }
  v15 = _mm_shuffle_ps(*(__m128 *)&axis.x, *(__m128 *)&axis.x, 229).m128_f32[0];
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * axis.z) + (float)((float)(v10 * v15) + (float)(v13 * axis.x));
  v3.m128_f32[0] = (float)(v3.m128_f32[0] * axis.z) + (float)((float)(v9 * v15) + (float)(v12 * axis.x));
  _mm_storel_ps((double *)&_axis.x, _mm_unpacklo_ps(v7, v3));
  _axis.z = (float)(v4 * axis.z) + (float)((float)(v15 * v8) + (float)(v11 * axis.x));
  RBX::Attachment::setAxisInPartInternal(this, &_axis);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C6D8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C788);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cc930 | Name: _ZNK3RBX10Attachment23getSecondaryAxisInWorldEv
RBX::Vector3 __fastcall RBX::Attachment::getSecondaryAxisInWorld(const RBX::Attachment *this)
{
  const RBX::PartInstance *parent; // rbx
  float v2; // xmm11_4
  float v3; // xmm1_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v6; // xmm8_4
  __m128 v7; // xmm2
  float v8; // xmm3_4
  float v9; // xmm9_4
  __m128 v10; // xmm0
  float v11; // xmm5_4
  float v12; // xmm10_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float x; // xmm7_4
  float y; // xmm6_4
  float z; // xmm4_4
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  parent = (const RBX::PartInstance *)this->parent;
  v2 = 0.0;
  v3 = 1.0;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v2 = 0.0;
    v3 = 1.0;
    v6 = 0.0;
    v7 = 0;
    v8 = 1.0;
    v9 = 0.0;
    v10 = 0;
    v11 = 0.0;
    v12 = 1.0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
      v12 = CoordinateFrame->rotation.elt[0][0];
      v11 = CoordinateFrame->rotation.elt[0][1];
      v10 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
      v9 = CoordinateFrame->rotation.elt[1][0];
      v8 = CoordinateFrame->rotation.elt[1][1];
      v7 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
      v6 = CoordinateFrame->rotation.elt[2][0];
      v2 = CoordinateFrame->rotation.elt[2][1];
      v3 = CoordinateFrame->rotation.elt[2][2];
    }
  }
  else
  {
    v6 = 0.0;
    v7 = 0;
    v8 = 1.0;
    v9 = 0.0;
    v10 = 0;
    v11 = 0.0;
    v12 = 1.0;
  }
  x = this->secondaryAxisDirectionInPart.x;
  y = this->secondaryAxisDirectionInPart.y;
  z = this->secondaryAxisDirectionInPart.z;
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * z) + (float)((float)(v11 * y) + (float)(v12 * x));
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * z) + (float)((float)(v8 * y) + (float)(v9 * x));
  v10.m128_u64[0] = _mm_unpacklo_ps(v10, v7).m128_u64[0];
  result.z = (float)(v3 * z) + (float)((float)(v2 * y) + (float)(v6 * x));
  result.x = v10.m128_f32[0];
  result.y = v10.m128_f32[1];
  return result;
}


// Address: 0x13cca60 | Name: _ZN3RBX10Attachment23setSecondaryAxisInWorldEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Attachment::setSecondaryAxisInWorld(RBX::Attachment *this, RBX::Vector3 axis)
{
  const RBX::PartInstance *parent; // rbx
  __m128 v3; // xmm6
  float v4; // xmm4_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v7; // xmm2
  float v8; // xmm8_4
  float v9; // xmm3_4
  float v10; // xmm5_4
  float v11; // xmm9_4
  float v12; // xmm10_4
  float v13; // xmm11_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v15; // xmm7_4
  RBX::Vector3 _axis2; // [rsp+10h] [rbp-38h] BYREF
  __int128 v17; // [rsp+20h] [rbp-28h]

  parent = (const RBX::PartInstance *)this->parent;
  v3 = 0;
  v4 = 1.0;
  if ( parent )
  {
    descriptor = parent->descriptor;
    v17 = *(_OWORD *)&axis.x;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v3 = 0;
    v4 = 1.0;
    v7 = 0;
    v8 = 0.0;
    v9 = 1.0;
    v10 = 0.0;
    v11 = 0.0;
    v12 = 0.0;
    v13 = 1.0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
      *(_OWORD *)&axis.x = v17;
      v13 = CoordinateFrame->rotation.elt[0][0];
      v12 = CoordinateFrame->rotation.elt[0][1];
      v11 = CoordinateFrame->rotation.elt[0][2];
      v10 = CoordinateFrame->rotation.elt[1][0];
      v9 = CoordinateFrame->rotation.elt[1][1];
      v8 = CoordinateFrame->rotation.elt[1][2];
      v7 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0]);
      v3 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1]);
      v4 = CoordinateFrame->rotation.elt[2][2];
    }
  }
  else
  {
    v7 = 0;
    v8 = 0.0;
    v9 = 1.0;
    v10 = 0.0;
    v11 = 0.0;
    v12 = 0.0;
    v13 = 1.0;
  }
  v15 = _mm_shuffle_ps(*(__m128 *)&axis.x, *(__m128 *)&axis.x, 229).m128_f32[0];
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * axis.z) + (float)((float)(v10 * v15) + (float)(v13 * axis.x));
  v3.m128_f32[0] = (float)(v3.m128_f32[0] * axis.z) + (float)((float)(v9 * v15) + (float)(v12 * axis.x));
  _mm_storel_ps((double *)&_axis2.x, _mm_unpacklo_ps(v7, v3));
  _axis2.z = (float)(v4 * axis.z) + (float)((float)(v15 * v8) + (float)(v11 * axis.x));
  RBX::Attachment::setSecondaryAxisInPartInternal(this, &_axis2);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13ccbf0 | Name: _ZN3RBX10Attachment10setVisibleEb
void __fastcall RBX::Attachment::setVisible(RBX::Attachment *this, bool value)
{
  if ( value != this->isVisible )
  {
    this->isVisible = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A1C9D0);
    RBX::IAdornable::shouldRenderSetDirty(&this->RBX::IAdornable);
  }
}


// Address: 0x13ccc30 | Name: _ZN3RBX10AttachmentC2Ev
void __fastcall RBX::Attachment::Attachment(RBX::Attachment *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[11]; // [rsp+1h] [rbp-37h] BYREF
  int v3; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28AFC78;
  this->descriptor = Class_getDescriptorPtr(this);
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$EventSource = (int (**)(void))off_28AF510;
  this->_vptr$Selectable = (int (**)(void))&off_28AF660;
  *(_OWORD *)&this->pivotPositionInPart.x = xmmword_3EA480;
  *(_OWORD *)&this->axisDirectionInPart.y = xmmword_3EA480;
  this->secondaryAxisDirectionInPart.z = 0.0;
  *(_WORD *)&this->isVisible = 0;
  this->workspace = 0;
  v3 = 0;
  ptr = 0;
  v1 = 20;
  strcpy(v2, "Attachment");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13ccd50 | Name: _ZNK3RBX10Attachment20getOrientationInPartEv
RBX::Matrix3 *__fastcall RBX::Attachment::getOrientationInPart(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Attachment *this)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  __m128 v6; // xmm5
  float v7; // xmm0_4
  float v8; // xmm0_4
  G3D::Vector3 v10; // [rsp+0h] [rbp-48h] BYREF
  __m128 v11; // [rsp+10h] [rbp-38h]
  __m128 v12; // [rsp+20h] [rbp-28h]
  G3D::Vector3 v13; // 0:kr00_12.12
  G3D::Vector3 v14; // 0:kr14_12.12

  G3D::Matrix3::setColumn(retstr, 0, &this->axisDirectionInPart);
  G3D::Matrix3::setColumn(retstr, 1, &this->secondaryAxisDirectionInPart);
  v13 = G3D::Matrix3::column(retstr, 0);
  v2.m128_i32[0] = LODWORD(v13.x);
  v2.m128_i32[1] = LODWORD(v13.y);
  v3.m128_i32[0] = LODWORD(v13.z);
  v11 = v2;
  v12 = v3;
  v14 = G3D::Matrix3::column(retstr, 1);
  v2.m128_i32[0] = LODWORD(v14.x);
  v2.m128_i32[1] = LODWORD(v14.y);
  v4 = _mm_shuffle_ps(v11, v11, 229);
  v5 = v4;
  v6 = v12;
  v7 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
  v5.m128_f32[0] = (float)(v4.m128_f32[0] * v14.z) - (float)(v12.m128_f32[0] * v7);
  v6.m128_f32[0] = (float)(v12.m128_f32[0] * v14.x) - (float)(v14.z * v11.m128_f32[0]);
  v8 = (float)(v7 * v11.m128_f32[0]) - (float)(v4.m128_f32[0] * v14.x);
  _mm_storel_ps((double *)&v10.x, _mm_unpacklo_ps(v5, v6));
  v10.z = v8;
  G3D::Matrix3::setColumn(retstr, 2, &v10);
  return retstr;
}


// Address: 0x13cce10 | Name: _ZNK3RBX10Attachment21getOrientationInWorldEv
RBX::Matrix3 *__fastcall RBX::Attachment::getOrientationInWorld(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Attachment *this)
{
  const RBX::PartInstance *parent; // r15
  float v3; // xmm5_4
  float v4; // xmm10_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v7; // xmm8
  float v8; // xmm11_4
  __m128 v9; // xmm9
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm7_4
  float v13; // xmm6_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float v18; // xmm4_4
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  float v21; // xmm0_4
  float v22; // xmm1_4
  float v23; // xmm2_4
  __m128 v24; // xmm4
  __m128 v25; // xmm5
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  __m128 v30; // xmm3
  __m128 v31; // xmm5
  G3D::Vector3 v33; // [rsp+0h] [rbp-88h] BYREF
  float v34; // [rsp+Ch] [rbp-7Ch]
  float v35; // [rsp+10h] [rbp-78h]
  float v36; // [rsp+14h] [rbp-74h]
  float v37; // [rsp+18h] [rbp-70h]
  float v38; // [rsp+1Ch] [rbp-6Ch]
  __m128 v39; // [rsp+20h] [rbp-68h]
  __m128 v40; // [rsp+30h] [rbp-58h]
  __m128 v41; // [rsp+40h] [rbp-48h]
  __m128 v42; // [rsp+50h] [rbp-38h]
  G3D::Vector3 v43; // 0:kr00_12.12
  G3D::Vector3 v44; // 0:kr14_12.12

  parent = (const RBX::PartInstance *)this->parent;
  v3 = 1.0;
  v4 = 0.0;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v3 = 1.0;
    v4 = 0.0;
    v7 = 0;
    v8 = 0.0;
    v9 = 0;
    v10 = 0.0;
    v11 = 1.0;
    v12 = 0.0;
    v13 = 1.0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
      v11 = CoordinateFrame->rotation.elt[0][0];
      v10 = CoordinateFrame->rotation.elt[0][1];
      v9 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
      v8 = CoordinateFrame->rotation.elt[1][0];
      v3 = CoordinateFrame->rotation.elt[1][1];
      v7 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
      v4 = CoordinateFrame->rotation.elt[2][0];
      v12 = CoordinateFrame->rotation.elt[2][1];
      v13 = CoordinateFrame->rotation.elt[2][2];
    }
  }
  else
  {
    v7 = 0;
    v8 = 0.0;
    v9 = 0;
    v10 = 0.0;
    v11 = 1.0;
    v12 = 0.0;
    v13 = 1.0;
  }
  v41 = v9;
  v34 = v8;
  v42 = v7;
  v35 = v4;
  v36 = v12;
  v37 = v13;
  x = this->axisDirectionInPart.x;
  y = this->axisDirectionInPart.y;
  z = this->axisDirectionInPart.z;
  v40.m128_f32[0] = v11;
  v38 = v10;
  v18 = (float)(v10 * y) + (float)(v11 * x);
  v19 = v9;
  v19.m128_f32[0] = (float)(v9.m128_f32[0] * z) + v18;
  v39.m128_f32[0] = v3;
  v20 = v7;
  v20.m128_f32[0] = (float)(v7.m128_f32[0] * z) + (float)((float)(v3 * y) + (float)(v8 * x));
  _mm_storel_ps((double *)&v33.x, _mm_unpacklo_ps(v19, v20));
  v33.z = (float)(z * v13) + (float)((float)(y * v12) + (float)(x * v4));
  G3D::Matrix3::setColumn(retstr, 0, &v33);
  v21 = this->secondaryAxisDirectionInPart.x;
  v22 = this->secondaryAxisDirectionInPart.y;
  v23 = this->secondaryAxisDirectionInPart.z;
  v24 = v41;
  v24.m128_f32[0] = (float)(v41.m128_f32[0] * v23) + (float)((float)(v38 * v22) + (float)(v40.m128_f32[0] * v21));
  v25 = v42;
  v25.m128_f32[0] = (float)(v42.m128_f32[0] * v23) + (float)((float)(v39.m128_f32[0] * v22) + (float)(v34 * v21));
  v19.m128_f32[0] = v35 * v21;
  v26 = (__m128)LODWORD(v36);
  v26.m128_f32[0] = (float)(v36 * v22) + v19.m128_f32[0];
  v27 = v26;
  v28 = (__m128)LODWORD(v37);
  v28.m128_f32[0] = (float)(v37 * v23) + v27.m128_f32[0];
  _mm_storel_ps((double *)&v33.x, _mm_unpacklo_ps(v24, v25));
  LODWORD(v33.z) = v28.m128_i32[0];
  G3D::Matrix3::setColumn(retstr, 1, &v33);
  v43 = G3D::Matrix3::column(retstr, 0);
  v28.m128_i32[0] = LODWORD(v43.x);
  v28.m128_i32[1] = LODWORD(v43.y);
  v27.m128_i32[0] = LODWORD(v43.z);
  v39 = v28;
  v40 = v27;
  v44 = G3D::Matrix3::column(retstr, 1);
  v28.m128_i32[0] = LODWORD(v44.x);
  v28.m128_i32[1] = LODWORD(v44.y);
  v29 = _mm_shuffle_ps(v39, v39, 229);
  v30 = v29;
  v31 = v40;
  v28.m128_f32[0] = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
  v30.m128_f32[0] = (float)(v29.m128_f32[0] * v44.z) - (float)(v40.m128_f32[0] * v28.m128_f32[0]);
  v31.m128_f32[0] = (float)(v40.m128_f32[0] * v44.x) - (float)(v44.z * v39.m128_f32[0]);
  v28.m128_f32[0] = (float)(v28.m128_f32[0] * v39.m128_f32[0]) - (float)(v29.m128_f32[0] * v44.x);
  _mm_storel_ps((double *)&v33.x, _mm_unpacklo_ps(v30, v31));
  LODWORD(v33.z) = v28.m128_i32[0];
  G3D::Matrix3::setColumn(retstr, 2, &v33);
  return retstr;
}


// Address: 0x13cd0c0 | Name: _ZN3RBX10Attachment28setOrientationInPartInternalERKN3G3D7Matrix3E
void __fastcall RBX::Attachment::setOrientationInPartInternal(RBX::Attachment *this, const RBX::Matrix3 *o)
{
  __m128 v2; // xmm0
  RBX::Vector3 _axis; // [rsp+8h] [rbp-20h] BYREF
  G3D::Vector3 v4; // 0:kr00_12.12
  G3D::Vector3 v5; // 0:kr14_12.12

  v4 = G3D::Matrix3::column(o, 0);
  v2.m128_i32[0] = LODWORD(v4.x);
  v2.m128_i32[1] = LODWORD(v4.y);
  _mm_storel_ps((double *)&_axis.x, v2);
  _axis.z = v4.z;
  RBX::Attachment::setAxisInPartInternal(this, &_axis);
  v5 = G3D::Matrix3::column(o, 1);
  v2.m128_i32[0] = LODWORD(v5.x);
  v2.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&_axis.x, v2);
  _axis.z = v5.z;
  RBX::Attachment::setSecondaryAxisInPartInternal(this, &_axis);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
}


// Address: 0x13cd140 | Name: _ZN3RBX10Attachment21setAxisInPartInternalERKN3G3D7Vector3E
void __fastcall RBX::Attachment::setAxisInPartInternal(RBX::Attachment *this, const RBX::Vector3 *_axis)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  float v4; // xmm3_4
  __m128 v5; // xmm5
  float v6; // xmm4_4
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __m128 x_low; // xmm3
  __m128 y_low; // xmm2
  __m128 z_low; // xmm0
  __m128 v13; // xmm1
  __m128 v14; // xmm4
  G3D::Vector3 v15; // [rsp+0h] [rbp-68h] BYREF
  G3D::Vector3 v16; // [rsp+10h] [rbp-58h] BYREF
  RBX::Matrix3 v17; // [rsp+20h] [rbp-48h] BYREF

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_axis->y, (__m128)*(unsigned __int64 *)&_axis->y);
  if ( fsqrt(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + (float)((float)(_axis->x * _axis->x) + v2.m128_f32[0])) >= 0.000099999997 )
  {
    v15 = *_axis;
    G3D::Vector3::unitize(&v15, 0.000099999997);
    G3D::Vector3::unitize(&v15, 0.000099999997);
    v3 = _mm_mul_ps(
           (__m128)*(unsigned __int64 *)&this->secondaryAxisDirectionInPart.x,
           (__m128)*(unsigned __int64 *)&v15.x);
    v4 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0] + v3.m128_f32[0];
    v3.m128_i32[0] = LODWORD(this->secondaryAxisDirectionInPart.z);
    v5 = (__m128)v3.m128_u32[0];
    v5.m128_f32[0] = (float)(v3.m128_f32[0] * v15.z) + v4;
    v6 = v15.z * v5.m128_f32[0];
    v7 = _mm_sub_ps(
           (__m128)*(unsigned __int64 *)&this->secondaryAxisDirectionInPart.x,
           _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), (__m128)*(unsigned __int64 *)&v15.x));
    _mm_storel_ps((double *)&v16.x, v7);
    v16.z = v3.m128_f32[0] - v6;
    v8 = _mm_mul_ps(v7, v7);
    v9.m128_i32[0] = 953267991;
    if ( fsqrt((float)(v16.z * v16.z) + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0])) < 0.000099999997 )
    {
      RBX::Math::fromVectorToVectorRotationImproved(&v17, &this->axisDirectionInPart, &v15);
      x_low = (__m128)LODWORD(this->secondaryAxisDirectionInPart.x);
      y_low = (__m128)LODWORD(this->secondaryAxisDirectionInPart.y);
      z_low = (__m128)LODWORD(this->secondaryAxisDirectionInPart.z);
      v13 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(z_low, z_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v17.elt[0][2]), (__m128)LODWORD(v17.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(y_low, y_low, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v17.elt[0][1]), (__m128)LODWORD(v17.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(x_low, x_low, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v17.elt[0][0]), (__m128)LODWORD(v17.elt[1][0])))));
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v17.elt[2][2])
                        + (float)((float)(y_low.m128_f32[0] * v17.elt[2][1]) + (float)(x_low.m128_f32[0] * v17.elt[2][0]));
      v14 = z_low;
      v14.m128_f32[0] = (float)(z_low.m128_f32[0] * v15.z)
                      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v15.x, 229).m128i_i32
                                      * _mm_shuffle_ps(v13, v13, 229).m128_f32[0])
                              + (float)(v15.x * v13.m128_f32[0]));
      x_low.m128_f32[0] = v15.z * v14.m128_f32[0];
      v9 = _mm_sub_ps(v13, _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&v15.x));
      _mm_storel_ps((double *)&v16.x, v9);
      v16.z = z_low.m128_f32[0] - x_low.m128_f32[0];
    }
    G3D::Vector3::unitize(&v16, v9.m128_f32[0]);
    G3D::Vector3::unitize(&v16, v9.m128_f32[0]);
    this->axisDirectionInPart = v15;
    this->secondaryAxisDirectionInPart = v16;
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A1C680);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A1C730);
  }
}


// Address: 0x13cd3a0 | Name: _ZN3RBX10Attachment30setSecondaryAxisInPartInternalERKN3G3D7Vector3E
void __fastcall RBX::Attachment::setSecondaryAxisInPartInternal(RBX::Attachment *this, const RBX::Vector3 *_axis2)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  float v4; // xmm3_4
  float z; // xmm4_4
  __m128 v6; // xmm5
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  float v9; // xmm1_4
  G3D::Vector3 v10; // [rsp+8h] [rbp-20h] BYREF

  v2 = (__m128)*(unsigned __int64 *)&this->axisDirectionInPart.x;
  v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&_axis2->x, v2);
  v4 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0] + v3.m128_f32[0];
  v3.m128_i32[0] = LODWORD(_axis2->z);
  z = this->axisDirectionInPart.z;
  v6 = (__m128)v3.m128_u32[0];
  v6.m128_f32[0] = (float)(v3.m128_f32[0] * z) + v4;
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&_axis2->x, _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v2));
  _mm_storel_ps((double *)&v10.x, v7);
  v10.z = v3.m128_f32[0] - (float)(z * v6.m128_f32[0]);
  v8 = _mm_mul_ps(v7, v7);
  v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0];
  if ( fsqrt((float)(v10.z * v10.z) + v9) > 0.000099999997 )
  {
    G3D::Vector3::unitize(&v10, v9);
    G3D::Vector3::unitize(&v10, v9);
    this->secondaryAxisDirectionInPart = v10;
  }
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C6D8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C788);
}


// Address: 0x13cd490 | Name: _ZNK3RBX10Attachment14getParentFrameEv
RBX::CoordinateFrame *__fastcall RBX::Attachment::getParentFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Attachment *this)
{
  const RBX::PartInstance *parent; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm2

  parent = (const RBX::PartInstance *)this->parent;
  if ( parent
    && (descriptor = parent->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(parent);
    v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v7 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = v6;
    *(_OWORD *)&retstr->rotation.elt[2][2] = v7;
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x13cd520 | Name: _ZN3RBX10Attachment22setPivotInPartInternalERKN3G3D7Vector3E
void __fastcall RBX::Attachment::setPivotInPartInternal(RBX::Attachment *this, const RBX::Vector3 *pivot)
{
  this->pivotPositionInPart = *pivot;
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C418);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C520);
}


// Address: 0x13cd560 | Name: _ZN3RBX10Attachment29reprojectOntoOrthogonalCircleERKN3G3D7Vector3ES4_
RBX::Vector3 __fastcall RBX::Attachment::reprojectOntoOrthogonalCircle(
        const RBX::Vector3 *_inputAxis,
        const RBX::Vector3 *_staticAxis)
{
  float v2; // xmm1_4
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  float v5; // xmm5_4
  __m128 z_low; // xmm1
  __m128 v7; // xmm4
  float v8; // xmm2_4
  __m128 v9; // xmm5
  __m128 v10; // xmm3
  __m128 v11; // xmm2
  __m128 v12; // xmm4
  __m128 v13; // xmm5
  __m128 v14; // xmm4
  float v15; // xmm0_4
  __m128 v16; // xmm5
  __m128 v17; // xmm6
  __m128 v18; // xmm6
  __m128 v19; // xmm4
  __m128 v20; // xmm6
  __m128 v21; // xmm3
  __m128 v22; // xmm3
  __m128 v23; // xmm5
  __m128 v24; // xmm6
  __m128 v25; // xmm4
  __m128 v26; // xmm3
  G3D::Vector3 v29; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 v30; // [rsp+10h] [rbp-18h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v30 = *_inputAxis;
  G3D::Vector3::unitize(&v30, v2);
  *(_QWORD *)&v29.x = 0;
  v29.z = 0.0;
  v3 = (__m128)*(unsigned __int64 *)&_staticAxis->x;
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v30.x, v3);
  v5 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0];
  z_low = (__m128)LODWORD(_staticAxis->z);
  v7 = (__m128)LODWORD(v30.z);
  v7.m128_f32[0] = (float)(v30.z * z_low.m128_f32[0]) + v5;
  if ( fabs(v7.m128_f32[0]) >= 0.99900001 )
  {
    v9 = 0;
    v10 = (__m128)*(unsigned __int64 *)&_staticAxis->x;
    v10.m128_f32[0] = v3.m128_f32[0] * 0.0;
    v11 = _mm_shuffle_ps(v3, v3, 229);
    v12 = (__m128)LODWORD(_staticAxis->z);
    v12.m128_f32[0] = z_low.m128_f32[0] * 0.0;
    if ( fabs((float)((float)(v3.m128_f32[0] * 0.0) + v11.m128_f32[0]) + (float)(z_low.m128_f32[0] * 0.0)) >= 0.70710677 )
    {
      if ( fabs(v3.m128_f32[0]) + 0.1 <= fabs(z_low.m128_f32[0]) )
      {
        v23 = 0;
        v23.m128_f32[0] = 0.0 * v11.m128_f32[0];
        v24 = v10;
        v24.m128_f32[0] = v10.m128_f32[0] - z_low.m128_f32[0];
        v25 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v12, v11, 0), v11, 226), _mm_unpacklo_ps(v10, v23));
        v26 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(z_low, v11, 0), v11, 226), v25);
        z_low = _mm_unpacklo_ps(z_low, v3);
        v22 = _mm_sub_ps(v26, _mm_mul_ps(_mm_unpacklo_ps(v24, v25), z_low));
        v15 = (float)(v3.m128_f32[0] * v24.m128_f32[0])
            - (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] * v11.m128_f32[0]);
      }
      else
      {
        v16 = (__m128)*(unsigned __int64 *)&_staticAxis->x;
        v16.m128_f32[0] = v3.m128_f32[0] - v12.m128_f32[0];
        v17 = 0;
        v17.m128_f32[0] = 0.0 * v11.m128_f32[0];
        v18 = _mm_unpacklo_ps(v17, v12);
        v19 = (__m128)*(unsigned __int64 *)&_staticAxis->x;
        v19.m128_f32[0] = v10.m128_f32[0];
        v20 = _mm_sub_ps(v18, v19);
        v21 = _mm_mul_ps(_mm_unpacklo_ps(v11, z_low), v20);
        z_low = _mm_unpacklo_ps(z_low, v3);
        v22 = _mm_sub_ps(v21, _mm_mul_ps(_mm_unpacklo_ps(v16, v20), z_low));
        v15 = (float)(v3.m128_f32[0] * v16.m128_f32[0])
            - (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] * v11.m128_f32[0]);
      }
      _mm_storel_ps((double *)&v29.x, v22);
    }
    else
    {
      v9.m128_f32[0] = 0.0 * v11.m128_f32[0];
      v10.m128_f32[0] = v10.m128_f32[0] - v12.m128_f32[0];
      v13 = _mm_sub_ps(_mm_unpacklo_ps(v9, z_low), _mm_unpacklo_ps(v3, v9));
      v14 = _mm_mul_ps(_mm_unpacklo_ps(v11, z_low), v13);
      z_low = _mm_unpacklo_ps(z_low, v3);
      v15 = (float)(v3.m128_f32[0] * v10.m128_f32[0])
          - (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v11.m128_f32[0]);
      _mm_storel_ps((double *)&v29.x, _mm_sub_ps(v14, _mm_mul_ps(_mm_unpacklo_ps(v10, v13), z_low)));
    }
    v8 = v15;
  }
  else
  {
    z_low.m128_f32[0] = z_low.m128_f32[0] * v7.m128_f32[0];
    v8 = v30.z - z_low.m128_f32[0];
    _mm_storel_ps(
      (double *)&v29.x,
      _mm_sub_ps((__m128)*(unsigned __int64 *)&v30.x, _mm_mul_ps(v3, _mm_shuffle_ps(v7, v7, 224))));
  }
  v29.z = v8;
  G3D::Vector3::unitize(&v29, z_low.m128_f32[0]);
  G3D::Vector3::unitize(&v29, z_low.m128_f32[0]);
  *(_QWORD *)&result.x = *(_QWORD *)&v29.x;
  result.z = v29.z;
  return result;
}


// Address: 0x13cd770 | Name: _ZN3RBX10Attachment7setAxesEN3G3D7Vector3ES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Attachment::setAxes(RBX::Attachment *this, RBX::Vector3 axis, RBX::Vector3 axis2)
{
  RBX::Vector3 _axis2; // [rsp+8h] [rbp-30h] BYREF
  RBX::Vector3 _axis; // [rsp+18h] [rbp-20h] BYREF

  _mm_storel_ps((double *)&_axis.x, *(__m128 *)&axis.x);
  _axis.z = axis.z;
  _mm_storel_ps((double *)&_axis2.x, *(__m128 *)&axis2.x);
  _axis2.z = axis2.z;
  RBX::Attachment::setAxisInPartInternal(this, &_axis);
  RBX::Attachment::setSecondaryAxisInPartInternal(this, &_axis2);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C4C8);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
    &this->propertyChangedSignal,
    &stru_2A1C628);
  RBX::Instance::raisePropertyChanged(this, &stru_2A1C3C0);
}


// Address: 0x13cd7e0 | Name: _ZN3RBX10Attachment17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Attachment::onAncestorChanged(RBX::Attachment *this, const RBX::AncestorChanged *event)
{
  RBX::Attachment *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v5; // al

  RBX::Instance::onAncestorChanged(this, event);
  this->workspace = RBX::Workspace::getConstWorkspaceIfInWorkspace(this);
  parent = this;
  while ( 1 )
  {
    parent = (RBX::Attachment *)parent->parent;
    if ( !parent )
      break;
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = 1;
      goto LABEL_6;
    }
  }
  v5 = 0;
LABEL_6:
  this->inGui = v5;
  RBX::IAdornable::shouldRenderSetDirty(&this->RBX::IAdornable);
}


// Address: 0x13cd850 | Name: _ZNK3RBX10Attachment19shouldRender3dAdornEv
bool __fastcall RBX::Attachment::shouldRender3dAdorn(const RBX::Attachment *this)
{
  return !this->inGui && this->isVisible;
}


// Address: 0x13cd870 | Name: _ZThn128_NK3RBX10Attachment19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::Attachment::shouldRender3dAdorn(const RBX::Attachment *this)
{
  ;
}


// Address: 0x13cd890 | Name: _ZN3RBX10Attachment13render3dAdornEPNS_5AdornE
void __fastcall RBX::Attachment::render3dAdorn(RBX::Attachment *this, RBX::Adorn *adorn)
{
  if ( this->isVisible )
    RBX::Attachment::render3dGameAdorn(this, adorn);
}


// Address: 0x13cd8a0 | Name: _ZN3RBX10Attachment17render3dGameAdornEPNS_5AdornE
void __fastcall RBX::Attachment::render3dGameAdorn(RBX::Attachment *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  float v3; // eax
  _DWORD v4[4]; // [rsp+8h] [rbp-A0h] BYREF
  G3D::Color3 v5; // [rsp+18h] [rbp-90h] BYREF
  int v6; // [rsp+24h] [rbp-84h]
  RBX::Matrix3 v7; // [rsp+28h] [rbp-80h] BYREF
  RBX::Matrix3 v8; // [rsp+50h] [rbp-58h] BYREF
  __int64 v9; // [rsp+74h] [rbp-34h] BYREF
  float z; // [rsp+7Ch] [rbp-2Ch]
  __int128 v11; // [rsp+80h] [rbp-28h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v13; // 0:kr14_12.12

  v2 = (__m128)0x3F800000u;
  *(_OWORD *)&v8.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v8.elt[1][1] = 0x3F800000u;
  v8.elt[2][2] = 1.0;
  PivotInWorld = RBX::Attachment::getPivotInWorld(this);
  v2.m128_i32[0] = LODWORD(PivotInWorld.x);
  v2.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&v9, v2);
  z = PivotInWorld.z;
  RBX::Attachment::getOrientationInWorld(&v7, this);
  v8 = v7;
  v2.m128_u64[1] = *(_QWORD *)&v7.elt[0][2];
  v4[0] = dword_285BEEC;
  v4[1] = dword_285BEEC;
  v4[2] = dword_285BEEC;
  v13 = RBX::Attachment::getPivotInWorld(this);
  v2.m128_i32[0] = LODWORD(v13.x);
  v2.m128_i32[1] = LODWORD(v13.y);
  v3 = *(float *)&dword_285BEEC;
  _mm_storel_ps((double *)&v7, v2);
  v7.elt[0][2] = v13.z;
  v7.elt[1][0] = v3;
  v5 = *G3D::Color3::green();
  v6 = 1065353216;
  v11 = 0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::Matrix3 *, _DWORD *, RBX::Matrix3 *, G3D::Color3 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    &v8,
    v4,
    &v7,
    &v5,
    &v11,
    1,
    0,
    7,
    0);
}


// Address: 0x13cd9a0 | Name: _ZThn128_N3RBX10Attachment13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Attachment::render3dAdorn(RBX::Attachment *this, RBX::Adorn *adorn)
{
  if ( BYTE4(this->children.object.px) )
    RBX::Attachment::render3dGameAdorn((RBX::Attachment *)((char *)this - 128), adorn);
}


// Address: 0x13cd9b0 | Name: _ZN3RBX10Attachment32render3dGameAdornWithBoundingBoxEPNS_5AdornENS0_11SelectStateE
void __fastcall RBX::Attachment::render3dGameAdornWithBoundingBox(
        RBX::Attachment *this,
        RBX::Adorn *adorn,
        RBX::Attachment::SelectState selectState)
{
  char v3; // bp
  RBX::Workspace *workspace; // rdi
  G3D::Color4 *v6; // rax
  __m128 v7; // xmm0
  RBX::Vector3 v8; // [rsp+0h] [rbp-68h] BYREF
  RBX::CoordinateFrame cframe; // [rsp+10h] [rbp-58h] BYREF
  G3D::Color4 selectColor; // [rsp+40h] [rbp-28h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12

  v3 = selectState;
  workspace = this->workspace;
  if ( !workspace || !RBX::Workspace::getShowConstraintDetails(workspace) )
  {
    if ( (v3 & 2) != 0 )
      v6 = &stru_2AB7DB0;
    else
      v6 = (G3D::Color4 *)&xmmword_2AB7DC0;
    selectColor = *v6;
    v7.m128_u64[1] = *(_QWORD *)&selectColor.b;
    PivotInWorld = RBX::Attachment::getPivotInWorld(this);
    v7.m128_i32[0] = LODWORD(PivotInWorld.x);
    v7.m128_i32[1] = LODWORD(PivotInWorld.y);
    *(_OWORD *)&cframe.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&cframe.rotation.elt[1][1] = 0x3F800000u;
    cframe.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&cframe.translation.x, v7);
    cframe.translation.z = PivotInWorld.z;
    v8.x = *(float *)&dword_285BEEC + *(float *)&dword_285BEEC;
    v8.y = *(float *)&dword_285BEEC + *(float *)&dword_285BEEC;
    v8.z = *(float *)&dword_285BEEC + *(float *)&dword_285BEEC;
    RBX::Draw::selectionBox(&cframe, &v8, adorn, &selectColor, 0.02);
    if ( !this->isVisible )
      RBX::Attachment::render3dGameAdorn(this, adorn);
  }
}


// Address: 0x13cda80 | Name: _ZN3RBX10Attachment27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Attachment::intersectInGameAdornWithRay(RBX::Attachment *this, const RBX::RbxRay *r)
{
  __m128 v2; // xmm0
  G3D::Sphere v4; // [rsp+0h] [rbp-18h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12

  PivotInWorld = RBX::Attachment::getPivotInWorld(this);
  v2.m128_i32[0] = LODWORD(PivotInWorld.x);
  v2.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&v4.center.x, v2);
  v4.center.z = PivotInWorld.z;
  LODWORD(v4.radius) = dword_285BEEC;
  return RBX::RbxRay::intersectionTime(r, &v4);
}


// Address: 0x13cdac0 | Name: _ZNK3RBX10Attachment15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Attachment::verifySetParent(const RBX::Attachment *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // rbx

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Attachments must be parented to a PartInstance.");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x13cdb40 | Name: _ZNK3RBX10Attachment12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Attachment::askSetParent(const RBX::Attachment *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x13cdb80 | Name: _ZNK3RBX10Attachment15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::Attachment::askForbidParent(const RBX::Attachment *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x13cdbc0 | Name: _Z22Class_getDescriptorPtrPN3RBX10AttachmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Attachment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1CA28;
  if ( !qword_2A1CA28 )
  {
    if ( !(_BYTE)byte_2A1CD70 )
    {
      if ( __cxa_guard_acquire(&byte_2A1CD70) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A1CA30,
          v2,
          "Attachment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1CD68._vptr$ICreator = (int (**)(void))&off_28AF778;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1CA38, &stru_2A1CD68);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Attachment,true>::~ClassRegistrar,
          &unk_2A1CA30,
          &dso_handle);
        __cxa_guard_release(&byte_2A1CD70);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1CA30;
    qword_2A1CA28 = (RBX::Reflection::ClassDescriptor *)&unk_2A1CA30;
  }
  return result;
}


// Address: 0x13cdd10 | Name: _Z16Class_getNamePtrPN3RBX10AttachmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Attachment *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A1CD78;
  if ( !qword_2A1CD78 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1CD78 = (RBX::Attachment *)result;
  }
  return result;
}


// Address: 0x13cee50 | Name: _GLOBAL__sub_I_Attachment.cpp
void __cdecl GLOBAL__sub_I_Attachment_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  char *v1; // rbp
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rbx
  char *v8; // rbp
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-B8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+30h] [rbp-88h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v24; // [rsp+50h] [rbp-68h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v25; // [rsp+70h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v27; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v28; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v29; // 0:r8.1,8:r9.8

  qword_2A1C3A8 = (__int64)boost::system::generic_category();
  qword_2A1C3B0 = (__int64)boost::system::generic_category();
  qword_2A1C3B8 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setFrameInPart;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::CoordinateFrame const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::CoordinateFrame> *)&stru_2A1C3C0,
    "CFrame",
    &stru_458781.gap0,
    RBX::Attachment::getFrameInPart,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A1C3C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setPivotInPart;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setPivotInPart;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3> *)&stru_2A1C418,
    (const char *)&stru_42B8FD,
    &stru_458781.gap0,
    RBX::Attachment::getPivotInPart,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C418,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A1C4C8,
    RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING);
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::DEPRECATED_setXYZEulerAnglesInPart;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::DEPRECATED_setXYZEulerAnglesInPart;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3 const&)>(
    &stru_2A1C470,
    "Rotation",
    &stru_458781.gap0,
    RBX::Attachment::DEPRECATED_getXYZEulerAnglesInPart,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C470,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setYXZEulerAnglesInPart;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setYXZEulerAnglesInPart;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3> *)&stru_2A1C4C8,
    "Orientation",
    &stru_458781.gap0,
    RBX::Attachment::getYXZEulerAnglesInPart,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C4C8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setPivotInWorld;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setPivotInWorld;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3> *)&stru_2A1C520,
    "WorldPosition",
    "Derived World Data",
    RBX::Attachment::getPivotInWorld,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C520,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setFrameInWorld;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setFrameInWorld;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::CoordinateFrame const&)>(
    &stru_2A1C578,
    "WorldCFrame",
    "Derived World Data",
    RBX::Attachment::getFrameInWorld,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A1C578,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v25,
    &stru_2A1C628,
    RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING);
  v24 = v25;
  DescriptorPtr = Class_getDescriptorPtr((RBX::Attachment *)&v25);
  v1 = (char *)operator new(0x18u);
  *(_QWORD *)v1 = &off_28AFA48;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Attachment::DEPRECATED_getXYZEulerAnglesInWorld;
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v24.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v24);
  v2 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1C5D0,
    DescriptorPtr,
    v2,
    "WorldRotation",
    "Derived Data",
    RBX::Security::Permissions::None,
    flagsf,
    RBX::Security::Permissions::None,
    0);
  stru_2A1C5D0._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A1C620 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A1C5D0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1C5D0._vptr$Descriptor + 3))(&stru_2A1C5D0) )
    *((_BYTE *)&stru_2A1C5D0.security + 4) &= 0xF3u;
  stru_2A1C5D0._vptr$Descriptor = (int (**)(void))&off_28AF928;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C5D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setYXZEulerAnglesInWorld;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setYXZEulerAnglesInWorld;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3> *)&stru_2A1C628,
    "WorldOrientation",
    "Derived World Data",
    RBX::Attachment::getYXZEulerAnglesInWorld,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C628,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setAxisInPart;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setAxisInPart;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3> *)&stru_2A1C680,
    "Axis",
    "Derived Data",
    RBX::Attachment::getAxisInPart,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C680,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setSecondaryAxisInPart;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setSecondaryAxisInPart;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3> *)&stru_2A1C6D8,
    "SecondaryAxis",
    "Derived Data",
    RBX::Attachment::getSecondaryAxisInPart,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C6D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setAxisInWorld;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setAxisInWorld;
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3> *)&stru_2A1C730,
    "WorldAxis",
    "Derived World Data",
    RBX::Attachment::getAxisInWorld,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C730,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v24.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Attachment::setSecondaryAxisInWorld;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v24);
  RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::Attachment::*)(void)const,void (RBX::Attachment::*)(G3D::Vector3)>(
    (RBX::Reflection::PropDescriptor<RBX::Attachment,G3D::Vector3> *)&stru_2A1C788,
    "WorldSecondaryAxis",
    "Derived World Data",
    RBX::Attachment::getSecondaryAxisInWorld,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1C788,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Attachment *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v26.isDeprecated = 1;
  v26.preferred = &stru_2A1C680;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A1C7E0,
    v3,
    "SetAxis",
    RBX::Security::Permissions::None,
    v26);
  qword_2A1C7E0[0] = &off_28AF708;
  qword_2A1C848 = (__int64)RBX::Attachment::setAxisInPart;
  xmmword_2A1C850 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Attachment,void ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Attachment,void (G3D::Vector3),1> *)qword_2A1C7E0,
    (const char *)&stru_41D04A);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Attachment,void ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A1C7E0,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Attachment *)RBX::Reflection::BoundFuncDesc<RBX::Attachment,void ()(G3D::Vector3),1>::~BoundFuncDesc);
  v27.preferred = &stru_2A1C6D8;
  v27.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A1C860,
    v4,
    "SetSecondaryAxis",
    RBX::Security::Permissions::None,
    v27);
  qword_2A1C860[0] = &off_28AF708;
  qword_2A1C8C8 = (__int64)RBX::Attachment::setSecondaryAxisInPart;
  xmmword_2A1C8D0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Attachment,void ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Attachment,void (G3D::Vector3),1> *)qword_2A1C860,
    (const char *)&stru_41D04A);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Attachment,void ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A1C860,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::Attachment *)RBX::Reflection::BoundFuncDesc<RBX::Attachment,void ()(G3D::Vector3),1>::~BoundFuncDesc);
  v28.preferred = &stru_2A1C680;
  v28.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A1C8E0,
    v5,
    "GetAxis",
    RBX::Security::Permissions::None,
    v28);
  qword_2A1C8E0[0] = &off_28AFB08;
  xmmword_2A1C948 = (unsigned __int64)RBX::Attachment::getAxisInPart;
  qword_2A1C920 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A1C8E0, &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Attachment *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v29.preferred = &stru_2A1C6D8;
  v29.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A1C958,
    v6,
    "GetSecondaryAxis",
    RBX::Security::Permissions::None,
    v29);
  qword_2A1C958[0] = &off_28AFB08;
  xmmword_2A1C9C0 = (unsigned __int64)RBX::Attachment::getSecondaryAxisInPart;
  qword_2A1C998 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A1C958, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Attachment *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28AFC18;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::Attachment::getVisible;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::Attachment::setVisible;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.flags;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1C9D0,
    v7,
    v9,
    "Visible",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsl,
    RBX::Security::Permissions::None,
    0);
  stru_2A1C9D0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A1CA20 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A1C9D0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1C9D0._vptr$Descriptor + 3))(&stru_2A1C9D0) )
    *((_BYTE *)&stru_2A1C9D0.security + 4) &= 0xF3u;
  stru_2A1C9D0._vptr$Descriptor = (int (**)(void))&off_28AFB58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A1C9D0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


