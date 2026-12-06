// Address: 0x13e3550 | Name: _ZN3RBX12Accoutrement18setAttachmentPointERKN3G3D15CoordinateFrameE
void __fastcall RBX::Accoutrement::setAttachmentPoint(RBX::Accoutrement *this, const RBX::CoordinateFrame *value)
{
  RBX::CoordinateFrame *p_attachmentPoint; // r15
  __int128 v3; // xmm0

  p_attachmentPoint = &this->attachmentPoint;
  if ( value->translation.x != this->attachmentPoint.translation.x
    || value->translation.y != this->attachmentPoint.translation.y
    || value->translation.z != this->attachmentPoint.translation.z
    || !G3D::Matrix3::operator==(&value->rotation, &p_attachmentPoint->rotation) )
  {
    this->attachmentPoint.rotation.elt[2][2] = value->rotation.elt[2][2];
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)&this->attachmentPoint.rotation.elt[1][1] = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&p_attachmentPoint->rotation.elt[0][0] = v3;
    this->attachmentPoint.translation = value->translation;
    RBX::Instance::raisePropertyChanged(this, &stru_2A1DD68);
    RBX::Accoutrement::updateWeld(this);
  }
}


// Address: 0x13e3600 | Name: _ZNK3RBX12Accoutrement16getAttachmentPosEv
RBX::Vector3 __fastcall RBX::Accoutrement::getAttachmentPos(const RBX::Accoutrement *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->attachmentPoint.translation.x;
  result.z = this->attachmentPoint.translation.z;
  return result;
}


// Address: 0x13e3620 | Name: _ZN3RBX12Accoutrement16setAttachmentPosERKN3G3D7Vector3E
void __fastcall RBX::Accoutrement::setAttachmentPos(RBX::Accoutrement *this, const RBX::Vector3 *v)
{
  RBX::CoordinateFrame *p_attachmentPoint; // r14
  __int128 v3; // xmm0
  __int128 v4; // xmm0
  G3D::Matrix3 v5; // [rsp+0h] [rbp-48h] BYREF
  G3D::Vector3 v6; // [rsp+24h] [rbp-24h]

  p_attachmentPoint = &this->attachmentPoint;
  v5.elt[2][2] = this->attachmentPoint.rotation.elt[2][2];
  v3 = *(_OWORD *)&this->attachmentPoint.rotation.elt[0][0];
  *(_OWORD *)&v5.elt[1][1] = *(_OWORD *)&this->attachmentPoint.rotation.elt[1][1];
  *(_OWORD *)&v5.elt[0][0] = v3;
  v6 = *v;
  if ( v6.x != this->attachmentPoint.translation.x
    || v6.y != this->attachmentPoint.translation.y
    || v6.z != this->attachmentPoint.translation.z
    || !G3D::Matrix3::operator==(&v5, &p_attachmentPoint->rotation) )
  {
    this->attachmentPoint.rotation.elt[2][2] = v5.elt[2][2];
    v4 = *(_OWORD *)&v5.elt[0][0];
    *(_OWORD *)&this->attachmentPoint.rotation.elt[1][1] = *(_OWORD *)&v5.elt[1][1];
    *(_OWORD *)&p_attachmentPoint->rotation.elt[0][0] = v4;
    this->attachmentPoint.translation = v6;
    RBX::Instance::raisePropertyChanged(this, &stru_2A1DD68);
    RBX::Accoutrement::updateWeld(this);
  }
}


// Address: 0x13e3700 | Name: _ZNK3RBX12Accoutrement20getAttachmentForwardEv
RBX::Vector3 __fastcall RBX::Accoutrement::getAttachmentForward(const RBX::Accoutrement *this)
{
  G3D::Vector3 v3; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = G3D::Matrix3::column(&this->attachmentPoint.rotation, 2);
  *(_QWORD *)&result.x = *(_QWORD *)&v3.x ^ 0x8000000080000000LL;
  result.z = -v3.z;
  return result;
}


// Address: 0x13e3730 | Name: _ZN3RBX12Accoutrement20setAttachmentForwardERKN3G3D7Vector3E
void __fastcall RBX::Accoutrement::setAttachmentForward(RBX::Accoutrement *this, const RBX::Vector3 *v)
{
  RBX::CoordinateFrame *p_attachmentPoint; // r14
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i si128; // xmm2
  __m128 v6; // xmm0
  __m128i v7; // xmm7
  __m128 v8; // xmm1
  float v9; // xmm6_4
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  float v12; // xmm3_4
  __int128 v13; // xmm0
  G3D::Vector3 v14; // [rsp+0h] [rbp-D8h] BYREF
  _BYTE v15[48]; // [rsp+10h] [rbp-C8h] BYREF
  G3D::Vector3 vector; // [rsp+40h] [rbp-98h] BYREF
  G3D::Vector3 v17; // [rsp+50h] [rbp-88h] BYREF
  __m128i v18; // [rsp+60h] [rbp-78h]
  __m128i v19; // [rsp+70h] [rbp-68h]
  __m128i v20; // [rsp+80h] [rbp-58h] BYREF
  __m128 v21; // [rsp+90h] [rbp-48h]
  __m128i v22; // [rsp+A0h] [rbp-38h]
  G3D::Vector3 v23; // 0:kr00_12.12
  RBX::Vector3 v24; // 0:kr14_12.12

  p_attachmentPoint = &this->attachmentPoint;
  v3 = _mm_loadu_si128((const __m128i *)&this->attachmentPoint);
  v4 = _mm_loadu_si128((const __m128i *)&this->attachmentPoint.rotation.elt[1][1]);
  *(_OWORD *)&v15[32] = *(_OWORD *)&this->attachmentPoint.rotation.elt[2][2];
  *(__m128i *)&v15[16] = v4;
  *(__m128i *)v15 = v3;
  v23 = G3D::Matrix3::column((const G3D::Matrix3 *)v15, 1);
  v3.m128i_i32[0] = LODWORD(v23.x);
  v3.m128i_i32[1] = LODWORD(v23.y);
  v4.m128i_i32[0] = LODWORD(v23.z);
  v18 = v3;
  v20 = v4;
  v24 = RBX::Math::safeDirection(v);
  v3.m128i_i32[0] = LODWORD(v24.x);
  v3.m128i_i32[1] = LODWORD(v24.y);
  v4.m128i_i32[0] = LODWORD(v24.z);
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  v6 = (__m128)_mm_xor_si128(v3, si128);
  v22 = _mm_xor_si128(v4, si128);
  *(_QWORD *)&v17.x = v6.m128_u64[0];
  LODWORD(v17.z) = _mm_cvtsi128_si32(v22);
  v21 = v6;
  v7 = _mm_load_si128(&v20);
  v19 = _mm_shuffle_epi32((__m128i)v6, 229);
  v8 = _mm_mul_ps((__m128)_mm_unpacklo_epi32(v19, v18), (__m128)_mm_unpacklo_epi32(v7, v22));
  v9 = (float)(*(float *)v18.m128i_i32 * *(float *)v19.m128i_i32)
     - (float)(_mm_shuffle_ps((__m128)v18, (__m128)v18, 229).m128_f32[0] * v6.m128_f32[0]);
  _mm_storel_ps(
    (double *)&v14.x,
    _mm_sub_ps(
      _mm_mul_ps(
        (__m128)_mm_unpacklo_epi32(v22, v7),
        _mm_shuffle_ps(_mm_shuffle_ps(v6, (__m128)v18, 16), (__m128)v18, 226)),
      v8));
  v14.z = v9;
  G3D::Vector3::unitize(&v14, v8.m128_f32[0]);
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&v14.y);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v8.m128_f32[0] = v14.x * *(float *)v19.m128i_i32;
  v12 = (float)(v21.m128_f32[0] * v10.m128_f32[0]) - (float)(v14.x * *(float *)v19.m128i_i32);
  _mm_storel_ps(
    (double *)&vector.x,
    _mm_sub_ps(
      _mm_mul_ps(
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)v22, (__m128)v19, 0), (__m128)v19, 226),
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v14.x), v11, 0), v11, 226)),
      _mm_mul_ps(_mm_unpacklo_ps((__m128)v22, v21), v10)));
  vector.z = v12;
  G3D::Vector3::unitize(&vector, v8.m128_f32[0]);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v15, 0, &v14);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v15, 1, &vector);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v15, 2, &v17);
  if ( *(float *)&v15[36] != this->attachmentPoint.translation.x
    || *(float *)&v15[40] != this->attachmentPoint.translation.y
    || *(float *)&v15[44] != this->attachmentPoint.translation.z
    || !G3D::Matrix3::operator==((const G3D::Matrix3 *)v15, &p_attachmentPoint->rotation) )
  {
    this->attachmentPoint.rotation.elt[2][2] = *(float *)&v15[32];
    v13 = *(_OWORD *)v15;
    *(_OWORD *)&this->attachmentPoint.rotation.elt[1][1] = *(_OWORD *)&v15[16];
    *(_OWORD *)&p_attachmentPoint->rotation.elt[0][0] = v13;
    this->attachmentPoint.translation = *(G3D::Vector3 *)&v15[36];
    RBX::Instance::raisePropertyChanged(this, &stru_2A1DD68);
    RBX::Accoutrement::updateWeld(this);
  }
}


// Address: 0x13e39b0 | Name: _ZN3RBX12Accoutrement15setAttachmentUpERKN3G3D7Vector3E
void __fastcall RBX::Accoutrement::setAttachmentUp(RBX::Accoutrement *this, const RBX::Vector3 *v)
{
  RBX::CoordinateFrame *p_attachmentPoint; // r14
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm3
  __m128 v6; // xmm4
  __m128 v7; // xmm7
  __m128 v8; // xmm0
  __m128 v9; // xmm3
  __m128 v10; // xmm1
  __int128 v11; // xmm0
  G3D::Vector3 v12; // [rsp+0h] [rbp-D8h] BYREF
  _BYTE v13[48]; // [rsp+10h] [rbp-C8h] BYREF
  G3D::Vector3 vector; // [rsp+40h] [rbp-98h] BYREF
  G3D::Vector3 v15; // [rsp+50h] [rbp-88h] BYREF
  __m128 v16; // [rsp+60h] [rbp-78h]
  __m128 v17; // [rsp+70h] [rbp-68h]
  __m128 v18; // [rsp+80h] [rbp-58h]
  __m128 v19; // [rsp+90h] [rbp-48h]
  __m128 v20; // [rsp+A0h] [rbp-38h]
  G3D::Vector3 v21; // 0:kr00_12.12
  RBX::Vector3 v22; // 0:kr14_12.12

  p_attachmentPoint = &this->attachmentPoint;
  v3 = *(__m128 *)&this->attachmentPoint.rotation.elt[0][0];
  v4 = *(__m128 *)&this->attachmentPoint.rotation.elt[1][1];
  *(_OWORD *)&v13[32] = *(_OWORD *)&this->attachmentPoint.rotation.elt[2][2];
  *(__m128 *)&v13[16] = v4;
  *(__m128 *)v13 = v3;
  v21 = G3D::Matrix3::column((const G3D::Matrix3 *)v13, 0);
  v3.m128_i32[0] = LODWORD(v21.x);
  v3.m128_i32[1] = LODWORD(v21.y);
  v4.m128_i32[0] = LODWORD(v21.z);
  v16 = v3;
  v17 = v4;
  v22 = RBX::Math::safeDirection(v);
  v3.m128_i32[0] = LODWORD(v22.x);
  v3.m128_i32[1] = LODWORD(v22.y);
  v4.m128_i32[0] = LODWORD(v22.z);
  _mm_storel_ps((double *)&v15.x, v3);
  v15.z = v22.z;
  v5 = _mm_shuffle_ps(v16, v16, 229);
  v6 = v5;
  v19 = v4;
  v7 = v17;
  v18 = _mm_shuffle_ps(v3, v3, 229);
  v6.m128_f32[0] = (float)(v5.m128_f32[0] * v22.z) - (float)(v17.m128_f32[0] * v18.m128_f32[0]);
  v20 = v3;
  v7.m128_f32[0] = (float)(v17.m128_f32[0] * v22.x) - (float)(v16.m128_f32[0] * v22.z);
  v4.m128_f32[0] = (float)(v16.m128_f32[0] * v18.m128_f32[0]) - (float)(v5.m128_f32[0] * v22.x);
  _mm_storel_ps((double *)&v12.x, _mm_unpacklo_ps(v6, v7));
  LODWORD(v12.z) = v4.m128_i32[0];
  G3D::Vector3::unitize(&v12, v4.m128_f32[0]);
  v8 = (__m128)_mm_loadl_epi64((const __m128i *)&v12.y);
  v9 = (__m128)_mm_shuffle_epi32((__m128i)v8, 229);
  v10 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v12.x), v9, 0), v9, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v19, v18, 0), v18, 226)),
          _mm_mul_ps(_mm_unpacklo_ps(v19, v20), v8));
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * v20.m128_f32[0]) - (float)(v18.m128_f32[0] * v12.x);
  _mm_storel_ps((double *)&vector.x, v10);
  LODWORD(vector.z) = v8.m128_i32[0];
  G3D::Vector3::unitize(&vector, v10.m128_f32[0]);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v13, 0, &vector);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v13, 1, &v15);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v13, 2, &v12);
  if ( *(float *)&v13[36] != this->attachmentPoint.translation.x
    || *(float *)&v13[40] != this->attachmentPoint.translation.y
    || *(float *)&v13[44] != this->attachmentPoint.translation.z
    || !G3D::Matrix3::operator==((const G3D::Matrix3 *)v13, &p_attachmentPoint->rotation) )
  {
    this->attachmentPoint.rotation.elt[2][2] = *(float *)&v13[32];
    v11 = *(_OWORD *)v13;
    *(_OWORD *)&this->attachmentPoint.rotation.elt[1][1] = *(_OWORD *)&v13[16];
    *(_OWORD *)&p_attachmentPoint->rotation.elt[0][0] = v11;
    this->attachmentPoint.translation = *(G3D::Vector3 *)&v13[36];
    RBX::Instance::raisePropertyChanged(this, &stru_2A1DD68);
    RBX::Accoutrement::updateWeld(this);
  }
}


// Address: 0x13e3bf0 | Name: _ZN3RBX12Accoutrement18setAttachmentRightERKN3G3D7Vector3E
void __fastcall RBX::Accoutrement::setAttachmentRight(RBX::Accoutrement *this, const RBX::Vector3 *v)
{
  RBX::CoordinateFrame *p_attachmentPoint; // r14
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  __m128 z_low; // xmm0
  float v7; // xmm4_4
  float v8; // xmm5_4
  __m128 v9; // xmm2
  float v10; // xmm5_4
  __m128 v11; // xmm3
  __m128 v12; // xmm1
  float v13; // xmm4_4
  __int128 v14; // xmm0
  G3D::Vector3 v15; // [rsp+10h] [rbp-C8h] BYREF
  _BYTE v16[48]; // [rsp+20h] [rbp-B8h] BYREF
  G3D::Vector3 v17; // [rsp+50h] [rbp-88h] BYREF
  G3D::Vector3 vector; // [rsp+60h] [rbp-78h] BYREF
  __m128 v19; // [rsp+70h] [rbp-68h]
  __m128 v20; // [rsp+80h] [rbp-58h]
  __m128 v21; // [rsp+90h] [rbp-48h]
  __m128 v22; // [rsp+A0h] [rbp-38h]
  G3D::Vector3 v23; // 0:kr00_12.12
  RBX::Vector3 v24; // 0:kr14_12.12

  p_attachmentPoint = &this->attachmentPoint;
  v3 = *(__m128 *)&this->attachmentPoint.rotation.elt[0][0];
  v4 = *(__m128 *)&this->attachmentPoint.rotation.elt[1][1];
  *(_OWORD *)&v16[32] = *(_OWORD *)&this->attachmentPoint.rotation.elt[2][2];
  *(__m128 *)&v16[16] = v4;
  *(__m128 *)v16 = v3;
  v23 = G3D::Matrix3::column((const G3D::Matrix3 *)v16, 1);
  v3.m128_i32[0] = LODWORD(v23.x);
  v3.m128_i32[1] = LODWORD(v23.y);
  v19 = v3;
  v24 = RBX::Math::safeDirection(v);
  v3.m128_i32[0] = LODWORD(v24.x);
  v3.m128_i32[1] = LODWORD(v24.y);
  v4.m128_i32[0] = LODWORD(v24.z);
  v21 = v4;
  _mm_storel_ps((double *)&vector.x, v3);
  vector.z = v24.z;
  v20 = v3;
  v5 = _mm_shuffle_ps(v3, v3, 229);
  z_low = (__m128)LODWORD(v23.z);
  v7 = v5.m128_f32[0];
  v22 = v5;
  v8 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
  z_low.m128_f32[0] = (float)(v23.z * v5.m128_f32[0]) - (float)(v8 * v24.z);
  v9 = v19;
  v9.m128_f32[0] = (float)(v19.m128_f32[0] * v24.z) - (float)(v23.z * v24.x);
  v10 = (float)(v8 * v24.x) - (float)(v19.m128_f32[0] * v7);
  _mm_storel_ps((double *)&v15.x, _mm_unpacklo_ps(z_low, v9));
  v15.z = v10;
  G3D::Vector3::unitize(&v15, v24.z);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v15.y, 229);
  v12 = _mm_sub_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v21, v20), (__m128)*(unsigned __int64 *)&v15.y),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v21, v22, 0), v22, 226),
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v15.x), v11, 0), v11, 226)));
  v13 = (float)(v22.m128_f32[0] * v15.x) - (float)(v20.m128_f32[0] * v15.y);
  _mm_storel_ps((double *)&v17.x, v12);
  v17.z = v13;
  G3D::Vector3::unitize(&v17, v12.m128_f32[0]);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v16, 0, &vector);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v16, 1, &v17);
  G3D::Matrix3::setColumn((G3D::Matrix3 *)v16, 2, &v15);
  if ( *(float *)&v16[36] != this->attachmentPoint.translation.x
    || *(float *)&v16[40] != this->attachmentPoint.translation.y
    || *(float *)&v16[44] != this->attachmentPoint.translation.z
    || !G3D::Matrix3::operator==((const G3D::Matrix3 *)v16, &p_attachmentPoint->rotation) )
  {
    this->attachmentPoint.rotation.elt[2][2] = *(float *)&v16[32];
    v14 = *(_OWORD *)v16;
    *(_OWORD *)&this->attachmentPoint.rotation.elt[1][1] = *(_OWORD *)&v16[16];
    *(_OWORD *)&p_attachmentPoint->rotation.elt[0][0] = v14;
    this->attachmentPoint.translation = *(G3D::Vector3 *)&v16[36];
    RBX::Instance::raisePropertyChanged(this, &stru_2A1DD68);
    RBX::Accoutrement::updateWeld(this);
  }
}


// Address: 0x13e3e30 | Name: _ZN3RBX12Accoutrement27setBackendAccoutrementStateEi
void __fastcall RBX::Accoutrement::setBackendAccoutrementState(RBX::Accoutrement *this, int value)
{
  RBX::Instance *parent; // rax
  RBX::Accoutrement *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( (unsigned int)value <= 4 && *(_DWORD *)this->gapF0 != value )
  {
    *(_DWORD *)this->gapF0 = value;
    if ( !stru_2A1DD38.value )
      goto LABEL_11;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::Accoutrement *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v3 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && RBX::Players::backendProcessing(this, 1) )
      {
LABEL_11:
        RBX::Instance::raisePropertyChanged(this, &stru_2A1DF20);
      }
    }
  }
}


// Address: 0x13e3ee0 | Name: _ZN3RBX12AccoutrementC2Ev
void __fastcall RBX::Accoutrement::Accoutrement(RBX::Accoutrement *this, void **vtt)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  char v4; // [rsp+10h] [rbp-58h] BYREF
  char v5[13]; // [rsp+11h] [rbp-57h] BYREF
  __int16 v6; // [rsp+1Eh] [rbp-4Ah]
  void *ptr; // [rsp+20h] [rbp-48h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28B2A38;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$Selectable = (int (**)(void))&off_28931C8;
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  v2 = vtt[1];
  *(_QWORD *)this->gapA8 = v2;
  *(_QWORD *)&this->gapA8[*(v2 - 5)] = vtt[2];
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  this->_vptr$Selectable = (int (**)(void))&off_28B1458;
  *(_QWORD *)this->gapA8 = vtt[3];
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[4];
  this->equippedServiceProvider = 0;
  *(_OWORD *)&this->equipAccoutrementConnection.weak_slot.p_ = 0;
  this->character = 0;
  this->weld = 0;
  *(_DWORD *)this->gapF0 = 0;
  *(_OWORD *)&this->attachmentPoint.rotation.elt[0][0] = 0x3F800000u;
  this->attachmentPoint.rotation.elt[1][1] = 1.0;
  *(_OWORD *)&this->attachmentPoint.rotation.elt[1][2] = xmmword_3EA480;
  _mm_storel_ps((double *)&this->attachmentPoint.translation.x, (__m128)0LL);
  this->attachmentPoint.translation.z = 0.0;
  this->unequipAccoutrementSignal = 0;
  this->equipAccoutrementSignal = 0;
  *(_OWORD *)&this->characterChildRemoved.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->handleTouched.con.weak_slot.p_ = 0;
  v6 = 0;
  ptr = 0;
  v4 = 24;
  strcpy(v5, "Accoutrement");
  (*((void (__fastcall **)(RBX::Accoutrement *, char *))this->_vptr$EventSource + 14))(this, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13e4240 | Name: _ZN3RBX12AccoutrementC1Ev
void __fastcall RBX::Accoutrement::Accoutrement(RBX::Accoutrement *this)
{
  char v1; // [rsp+10h] [rbp-48h] BYREF
  char v2[13]; // [rsp+11h] [rbp-47h] BYREF
  __int16 v3; // [rsp+1Eh] [rbp-3Ah]
  void *ptr; // [rsp+20h] [rbp-38h]

  *(_QWORD *)this->gapA8 = &off_2893238;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28B2A38;
  this->descriptor = Class_getDescriptorPtr(this);
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$EventSource = (int (**)(void))off_28B12F8;
  this->_vptr$Selectable = (int (**)(void))&off_28B1458;
  *(_QWORD *)this->gapA8 = &off_28B14C0;
  this->equippedServiceProvider = 0;
  *(_OWORD *)&this->equipAccoutrementConnection.weak_slot.p_ = 0;
  this->character = 0;
  this->weld = 0;
  *(_DWORD *)this->gapF0 = 0;
  *(_OWORD *)&this->attachmentPoint.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->attachmentPoint.rotation.elt[1][1] = 0x3F800000u;
  this->attachmentPoint.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->attachmentPoint.translation.x, (__m128)0LL);
  this->attachmentPoint.translation.z = 0.0;
  this->unequipAccoutrementSignal = 0;
  this->equipAccoutrementSignal = 0;
  *(_OWORD *)&this->characterChildRemoved.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->handleTouched.con.weak_slot.p_ = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "Accoutrement");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13e4580 | Name: _ZN3RBX12AccoutrementD2Ev
void __fastcall RBX::Accoutrement::~Accoutrement(RBX::Accoutrement *this, void **vtt)
{
  _QWORD *v3; // rax
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v5; // rdi
  rbx::signals::slot_base *v6; // rdi
  rbx::signals::slot_base *v7; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  rbx::signals::slot_base *v9; // rdi
  rbx::signals::slot_base *v10; // rdi
  boost::detail::sp_counted_base *v11; // rdi
  boost::detail::sp_counted_base *v12; // r14

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  this->_vptr$Selectable = (int (**)(void))&off_28B1458;
  *(_QWORD *)this->gapA8 = vtt[3];
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[4];
  rbx::signals::signal_base::~signal_base(&this->unequipAccoutrementSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->unequipAccoutrementSignal);
  rbx::signals::signal_base::~signal_base(&this->equipAccoutrementSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->equipAccoutrementSignal);
  rbx::signals::connection::disconnect(&this->attachmentAdjusted.con);
  p = this->attachmentAdjusted.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->characterChildRemoved.con);
  v5 = this->characterChildRemoved.con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  rbx::signals::connection::disconnect(&this->characterChildAdded.con);
  v6 = this->characterChildAdded.con.weak_slot.p_;
  if ( v6 && !_InterlockedSub(&v6->weak.v, 1u) )
    operator delete(v6);
  rbx::signals::connection::disconnect(&this->handleTouched.con);
  v7 = this->handleTouched.con.weak_slot.p_;
  if ( v7 && !_InterlockedSub(&v7->weak.v, 1u) )
    operator delete(v7);
  pi = this->equippedServiceProvider.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v9 = this->unequipAccoutrementConnection.weak_slot.p_;
  if ( v9 && !_InterlockedSub(&v9->weak.v, 1u) )
    operator delete(v9);
  v10 = this->equipAccoutrementConnection.weak_slot.p_;
  if ( v10 && !_InterlockedSub(&v10->weak.v, 1u) )
    operator delete(v10);
  v11 = this->character.pn.pi_;
  if ( v11 && !_InterlockedSub(&v11->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  v12 = this->weld.pn.pi_;
  if ( v12 )
  {
    if ( !_InterlockedSub(&v12->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x13e4750 | Name: _ZN3RBX12AccoutrementD1Ev
void __fastcall RBX::Accoutrement::~Accoutrement(RBX::Accoutrement *this)
{
  RBX::Accoutrement::~Accoutrement(this, &off_28B1510);
}


// Address: 0x13e4760 | Name: _ZTv0_n32_N3RBX12AccoutrementD1Ev
void __fastcall `virtual thunk to'RBX::Accoutrement::~Accoutrement(RBX::Accoutrement *this)
{
  RBX::Accoutrement::~Accoutrement(
    (RBX::Accoutrement *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_28B1510);
}


// Address: 0x13e4780 | Name: _ZThn168_N3RBX12AccoutrementD1Ev
void __fastcall `non-virtual thunk to'RBX::Accoutrement::~Accoutrement(RBX::Accoutrement *this)
{
  RBX::Accoutrement::~Accoutrement((RBX::Accoutrement *)((char *)this - 168), &off_28B1510);
}


// Address: 0x13e47a0 | Name: _ZN3RBX12AccoutrementD0Ev
void __fastcall RBX::Accoutrement::~Accoutrement(RBX::Accoutrement *this)
{
  RBX::Accoutrement::~Accoutrement(this, &off_28B1510);
  operator delete(this);
}


// Address: 0x13e47c0 | Name: _ZTv0_n32_N3RBX12AccoutrementD0Ev
void __fastcall `virtual thunk to'RBX::Accoutrement::~Accoutrement(RBX::Accoutrement *this)
{
  RBX::Accoutrement *v1; // rbx

  v1 = (RBX::Accoutrement *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::Accoutrement::~Accoutrement(v1, &off_28B1510);
  operator delete(v1);
}


// Address: 0x13e47f0 | Name: _ZThn168_N3RBX12AccoutrementD0Ev
void __fastcall `non-virtual thunk to'RBX::Accoutrement::~Accoutrement(RBX::Accoutrement *this)
{
  RBX::Accoutrement::~Accoutrement((RBX::Accoutrement *)((char *)this - 168), &off_28B1510);
  operator delete((char *)this - 168);
}


// Address: 0x13e4820 | Name: _ZN3RBX12Accoutrement12onCameraNearEf
void __fastcall RBX::Accoutrement::onCameraNear(RBX::Accoutrement *this, float a2, double distance)
{
  __int64 v4; // rbx
  unsigned __int64 i; // rbp
  _QWORD *px; // rax
  const void *v7; // rdi
  void *v8; // rax

  v4 = 0;
  for ( i = 0; ; ++i )
  {
    px = this->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v7 = *(const void **)(*px + (v4 >> 28));
    if ( v7 )
    {
      v8 = __dynamic_cast(
             v7,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
             -2);
      if ( v8 )
        (*(void (__fastcall **)(void *, float, double))(*(_QWORD *)v8 + 40LL))(v8, a2, distance);
    }
    v4 += 0x100000000LL;
  }
}


// Address: 0x13e48f0 | Name: _ZThn168_N3RBX12Accoutrement12onCameraNearEf
void __fastcall `non-virtual thunk to'RBX::Accoutrement::onCameraNear(
        RBX::Accoutrement *this,
        float a2,
        double distance)
{
  __int64 v4; // rbx
  unsigned __int64 i; // rbp
  _QWORD *v6; // rax
  const void *v7; // rdi
  void *v8; // rax

  v4 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = (_QWORD *)*((_QWORD *)this - 12);
    if ( !v6 || i >= (__int64)(v6[1] - *v6) >> 4 )
      break;
    v7 = *(const void **)(*v6 + (v4 >> 28));
    if ( v7 )
    {
      v8 = __dynamic_cast(
             v7,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
             -2);
      if ( v8 )
        (*(void (__fastcall **)(void *, float, double))(*(_QWORD *)v8 + 40LL))(v8, a2, distance);
    }
    v4 += 0x100000000LL;
  }
}


// Address: 0x13e49c0 | Name: _ZN3RBX12Accoutrement17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Accoutrement::onServiceProvider(
        RBX::Accoutrement *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  void *v3; // rax
  bool value; // al
  unsigned int v7; // r12d
  unsigned int v8; // r13d
  void *v9; // rbp
  void *v10; // rdi
  unsigned int v11; // r12d
  void *v12; // rbp
  void *v13; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  ptr[0] = v3;
  value = stru_2A1DD38.value;
  if ( oldProvider && stru_2A1DD38.value )
  {
    rbx::signals::connection::disconnect(&this->equipAccoutrementConnection);
    rbx::signals::connection::disconnect(&this->unequipAccoutrementConnection);
    value = stru_2A1DD38.value;
  }
  if ( newProvider && value && RBX::Players::backendProcessing((const RBX::Instance *)newProvider, 1) )
  {
    rbx::signal<void ()(void)>::operator()(&this->equipAccoutrementSignal.connectionSignal);
    v7 = dword_2CE45C8;
    v8 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v9 = operator new(0x30u);
    *(_QWORD *)v9 = 0x100000000LL;
    *((_QWORD *)v9 + 1) = rbx::signals::slot_with_functor<RBX::Accoutrement::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v9 + 2) = rbx::signals::slot_with_functor<RBX::Accoutrement::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v9 + 3) = 0;
    *((_QWORD *)v9 + 4) = &this->equipAccoutrementSignal;
    *((_QWORD *)v9 + 5) = this;
    rbx::signals::signal_base::insert(&this->equipAccoutrementSignal, (rbx::signals::slot_base *)v9);
    ptr[0] = v9;
    _InterlockedAdd((volatile signed __int32 *)v9 + 1, 1u);
    RBX::Memory::setCurrentCategory(v8);
    rbx::signals::connection::operator=(&this->equipAccoutrementConnection, (const rbx::signals::connection *)ptr);
    v10 = ptr[0];
    if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v10);
    rbx::signal<void ()(void)>::operator()(&this->unequipAccoutrementSignal.connectionSignal);
    v11 = RBX::Memory::setCurrentCategory(v7);
    v12 = operator new(0x38u);
    *(_QWORD *)v12 = 0x100000000LL;
    *((_QWORD *)v12 + 1) = rbx::signals::slot_with_functor<RBX::Accoutrement::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v12 + 2) = rbx::signals::slot_with_functor<RBX::Accoutrement::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v12 + 3) = 0;
    *((_QWORD *)v12 + 4) = &this->unequipAccoutrementSignal;
    *((_QWORD *)v12 + 5) = this;
    *((_QWORD *)v12 + 6) = newProvider;
    rbx::signals::signal_base::insert(&this->unequipAccoutrementSignal, (rbx::signals::slot_base *)v12);
    ptr[0] = v12;
    _InterlockedAdd((volatile signed __int32 *)v12 + 1, 1u);
    RBX::Memory::setCurrentCategory(v11);
    rbx::signals::connection::operator=(&this->unequipAccoutrementConnection, (const rbx::signals::connection *)ptr);
    v13 = ptr[0];
    if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v13);
  }
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
}


// Address: 0x13e4bf0 | Name: _ZN3RBX12Accoutrement14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall RBX::Accoutrement::render3dSelect(
        RBX::Accoutrement *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  __int64 v5; // rbx
  unsigned __int64 i; // r15
  _QWORD *px; // rax
  const void *v8; // rdi
  void *v9; // rax

  v5 = 0;
  for ( i = 0; ; ++i )
  {
    px = this->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v8 = *(const void **)(*px + v5);
    if ( v8 )
    {
      v9 = __dynamic_cast(
             v8,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
             -2);
      if ( v9 )
        (*(void (__fastcall **)(void *, RBX::Adorn *, _QWORD))(*(_QWORD *)v9 + 56LL))(
          v9,
          adorn,
          (unsigned int)selectState);
    }
    v5 += 16;
  }
}


// Address: 0x13e4ca0 | Name: _ZThn128_N3RBX12Accoutrement14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall `non-virtual thunk to'RBX::Accoutrement::render3dSelect(
        RBX::Accoutrement *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  __int64 v5; // rbx
  unsigned __int64 i; // r15
  _QWORD *v7; // rax
  const void *v8; // rdi
  void *v9; // rax

  v5 = 0;
  for ( i = 0; ; ++i )
  {
    v7 = (_QWORD *)*((_QWORD *)this - 7);
    if ( !v7 || i >= (__int64)(v7[1] - *v7) >> 4 )
      break;
    v8 = *(const void **)(*v7 + v5);
    if ( v8 )
    {
      v9 = __dynamic_cast(
             v8,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
             -2);
      if ( v9 )
        (*(void (__fastcall **)(void *, RBX::Adorn *, _QWORD))(*(_QWORD *)v9 + 56LL))(
          v9,
          adorn,
          (unsigned int)selectState);
    }
    v5 += 16;
  }
}


// Address: 0x13e4d50 | Name: _ZN3RBX12Accoutrement7dropAllEPNS_13ModelInstanceE
void __fastcall RBX::Accoutrement::dropAll(RBX::ModelInstance *character)
{
  RBX::ModelInstance *v1; // r15
  RBX::WorldRoot *v2; // rax
  RBX::Instance *i; // r14
  RBX::Instance ***v4; // rax
  RBX::Instance **v5; // rbx
  RBX::Instance **v6; // r13
  RBX::Instance *v7; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = character;
  v2 = RBX::WorldRoot::findWorldRootCheckRefactor((RBX::Instance *)character);
  if ( v2 )
  {
    for ( i = (RBX::Instance *)v2; ; RBX::Instance::setParentInternal(v7, i, 0) )
    {
      v4 = (RBX::Instance ***)*((_QWORD *)v1 + 9);
      if ( !v4 )
        break;
      v5 = *v4;
      v6 = v4[1];
      if ( *v4 == v6 )
        break;
      while ( 1 )
      {
        v7 = *v5;
        if ( *v5 )
        {
          descriptor = v7->descriptor;
          DescriptorPtr = Class_getDescriptorPtr((RBX::Accoutrement *)character);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v5 += 2;
        if ( v6 == v5 )
          return;
      }
      character = (RBX::ModelInstance *)v7;
    }
  }
}


// Address: 0x13e4df0 | Name: _ZN3RBX12Accoutrement13dropAllOthersEPNS_13ModelInstanceEPS0_
void __fastcall RBX::Accoutrement::dropAllOthers(RBX::ModelInstance *character, RBX::Accoutrement *exception)
{
  RBX::ModelInstance *v2; // r12
  RBX::WorldRoot *v3; // rax
  RBX::Instance *v4; // r15
  RBX::ModelInstance ***v5; // rax
  RBX::ModelInstance **v6; // rbx
  RBX::ModelInstance **v7; // rbp
  RBX::ModelInstance *v8; // r13
  __int64 v9; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = character;
  v3 = RBX::WorldRoot::findWorldRootCheckRefactor((RBX::Instance *)character);
  if ( v3 )
  {
    v4 = (RBX::Instance *)v3;
    while ( 1 )
    {
      v5 = (RBX::ModelInstance ***)*((_QWORD *)v2 + 9);
      if ( !v5 )
        break;
      v6 = *v5;
      v7 = v5[1];
      if ( *v5 == v7 )
        break;
      while ( 1 )
      {
        v8 = *v6;
        if ( *v6 )
        {
          v9 = *((_QWORD *)v8 + 3);
          DescriptorPtr = Class_getDescriptorPtr((RBX::Accoutrement *)character);
          if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v6 += 2;
        if ( v7 == v6 )
          return;
      }
      if ( v8 != (RBX::ModelInstance *)exception )
      {
        character = v8;
        RBX::Instance::setParentInternal((RBX::Instance *)v8, v4, 0);
      }
    }
  }
}


// Address: 0x13e4ea0 | Name: _ZN3RBX12Accoutrement9getHandleEv
// attributes: thunk
RBX::PartInstance *__fastcall RBX::Accoutrement::getHandle(RBX::Accoutrement *this)
{
  return (RBX::PartInstance *)RBX::Accoutrement::getHandleConst(this);
}


// Address: 0x13e4eb0 | Name: _ZNK3RBX12Accoutrement14getHandleConstEv
const RBX::PartInstance *__fastcall RBX::Accoutrement::getHandleConst(const RBX::Accoutrement *this)
{
  const RBX::Instance *ConstFirstChildByName; // rax
  const RBX::PartInstance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v6; // [rsp+0h] [rbp-28h] BYREF
  char v7[7]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr[2]; // [rsp+8h] [rbp-20h]

  *(_OWORD *)ptr = 0;
  v6 = 12;
  strcpy(v7, "Handle");
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(this, (const std::string *)&v6);
  v2 = (const RBX::PartInstance *)ConstFirstChildByName;
  if ( !ConstFirstChildByName )
  {
    v2 = 0;
    if ( (v6 & 1) == 0 )
      return v2;
    goto LABEL_5;
  }
  descriptor = ConstFirstChildByName->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v2 = 0;
  if ( (v6 & 1) != 0 )
LABEL_5:
    operator delete(ptr[1]);
  return v2;
}


// Address: 0x13e4f60 | Name: _ZN3RBX12Accoutrement27findFirstMatchingAttachmentEPNS_8InstanceERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
RBX::Attachment *__fastcall RBX::Accoutrement::findFirstMatchingAttachment(
        RBX::Accoutrement *this,
        RBX::Instance *model,
        const std::string *originalAttachmentName)
{
  RBX::Attachment *FirstMatchingAttachment; // r12
  RBX::Attachment ***px; // r13
  boost::detail::sp_counted_base *pi; // rbx
  int v7; // r14d
  RBX::Attachment **v8; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  unsigned __int64 v11; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  const RBX::Reflection::ClassDescriptor *v15; // rbx
  RBX::Reflection::ClassDescriptor *v16; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  size_t v18; // rdx
  _BYTE *v19; // rsi
  __int64 v20; // rdx
  boost::detail::sp_counted_base *v22; // [rsp+8h] [rbp-40h]
  char *v23; // [rsp+10h] [rbp-38h]

  if ( !model )
    return 0;
  px = (RBX::Attachment ***)model->children.object.px;
  pi = model->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v7 = 0;
  if ( !px )
  {
    if ( !pi )
      goto LABEL_37;
    goto LABEL_33;
  }
  v22 = pi;
  v8 = *px;
  if ( *px == px[1] )
    goto LABEL_36;
  v23 = (char *)originalAttachmentName + 1;
  while ( 1 )
  {
    FirstMatchingAttachment = *v8;
    if ( *v8 )
      break;
LABEL_11:
    FirstMatchingAttachment = RBX::Accoutrement::findFirstMatchingAttachment(
                                this,
                                FirstMatchingAttachment,
                                originalAttachmentName);
    if ( FirstMatchingAttachment )
      goto LABEL_31;
LABEL_12:
    v8 += 2;
    if ( v8 == px[1] )
    {
      v7 = 0;
      goto LABEL_36;
    }
  }
  descriptor = FirstMatchingAttachment->descriptor;
  v11 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
LABEL_9:
    v13 = FirstMatchingAttachment->descriptor;
    v14 = Class_getDescriptorPtr((RBX::Accoutrement *)v11);
    if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                              + 364) )
      goto LABEL_12;
    v15 = FirstMatchingAttachment->descriptor;
    v16 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v15 + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16
                                                                                              + 364) )
      goto LABEL_12;
    goto LABEL_11;
  }
  h = FirstMatchingAttachment->name.h.h;
  v18 = (unsigned __int64)*(unsigned __int8 *)h >> 1;
  if ( (*(_BYTE *)h & 1) != 0 )
    v18 = *((_QWORD *)h + 1);
  v11 = *(unsigned __int8 *)originalAttachmentName;
  if ( (v11 & 1) != 0 )
  {
    if ( v18 != *((_QWORD *)originalAttachmentName + 1) )
      goto LABEL_9;
  }
  else if ( v18 != v11 >> 1 )
  {
    goto LABEL_9;
  }
  v19 = v23;
  if ( (v11 & 1) != 0 )
    v19 = (_BYTE *)*((_QWORD *)originalAttachmentName + 2);
  v11 = (unsigned __int64)h + 1;
  if ( (*(_BYTE *)h & 1) == 0 )
  {
    if ( !v18 )
      goto LABEL_31;
    v20 = 0;
    while ( *((_BYTE *)h + v20 + 1) == v19[v20] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 == ++v20 )
        goto LABEL_31;
    }
    goto LABEL_9;
  }
  v11 = *((_QWORD *)h + 2);
  if ( v18 && memcmp((const void *)v11, v19, v18) )
    goto LABEL_9;
LABEL_31:
  v7 = 1;
LABEL_36:
  pi = v22;
  if ( v22 )
  {
LABEL_33:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_37:
  if ( !v7 )
    return 0;
  return FirstMatchingAttachment;
}


// Address: 0x13e51c0 | Name: _ZN3RBX12Accoutrement11getLocationEv
RBX::CoordinateFrame *__fastcall RBX::Accoutrement::getLocation(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Accoutrement *this)
{
  const RBX::PartInstance *HandleConst; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm2

  HandleConst = RBX::Accoutrement::getHandleConst(this);
  if ( HandleConst )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(HandleConst);
    v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = v4;
    *(_OWORD *)&retstr->rotation.elt[2][2] = v5;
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


// Address: 0x13e5220 | Name: _ZTv0_n24_N3RBX12Accoutrement11getLocationEv
void __fastcall `virtual thunk to'RBX::Accoutrement::getLocation(__int64 a1, RBX::Accoutrement *this)
{
  const RBX::PartInstance *HandleConst; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm2

  HandleConst = RBX::Accoutrement::getHandleConst((RBX::Accoutrement *)((char *)this
                                                                      + *((_QWORD *)this->_vptr$EventSource - 3)));
  if ( HandleConst )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(HandleConst);
    v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)a1 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)(a1 + 16) = v4;
    *(_OWORD *)(a1 + 32) = v5;
  }
  else
  {
    *(_OWORD *)a1 = 0x3F800000u;
    *(_OWORD *)(a1 + 16) = 0x3F800000u;
    *(_DWORD *)(a1 + 32) = 1065353216;
    _mm_storel_ps((double *)(a1 + 36), (__m128)0LL);
    *(_DWORD *)(a1 + 44) = 0;
  }
}


// Address: 0x13e5290 | Name: _ZN3RBX12Accoutrement38setBackendAccoutrementStateNoReplicateEi
void __fastcall RBX::Accoutrement::setBackendAccoutrementStateNoReplicate(RBX::Accoutrement *this, int value)
{
  *(_DWORD *)this->gapF0 = value;
}


// Address: 0x13e52a0 | Name: _ZN3RBX12Accoutrement17connectTouchEventEv
void __fastcall RBX::Accoutrement::connectTouchEvent(RBX::Accoutrement *this)
{
  RBX::PartInstance *HandleConst; // rax
  RBX::OnDemandInstance *v2; // rbx
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  rbx::signals::scoped_connection *p_handleTouched; // r15
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-70h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 inner; // [rsp+10h] [rbp-68h] BYREF
  RBX::PartInstance::TouchedSignal::TouchedSlot function; // [rsp+30h] [rbp-48h] BYREF

  HandleConst = (RBX::PartInstance *)RBX::Accoutrement::getHandleConst(this);
  if ( HandleConst )
  {
    v2 = RBX::Instance::onDemandWrite(HandleConst);
    inner.functor.obj_ptr = this;
    inner.vtable = (boost::detail::function::vtable_base *)((char *)off_28B15F8 + 1);
    RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(&function, &inner, *((RBX::PartInstance **)v2 + 34));
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::PartInstance::TouchedSignal::TouchedSlot>(
      (rbx::signals::slot_with_functor<RBX::PartInstance::TouchedSignal::TouchedSlot,boost::shared_ptr<RBX::Instance> > **)&other,
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v2 + 33,
      &function);
    RBX::PartInstance::TouchedSignal::TouchedSlot::~TouchedSlot(&function);
    if ( inner.vtable )
    {
      if ( ((__int64)inner.vtable & 1) == 0 )
      {
        v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)inner.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v3 )
          v3(&inner.functor, &inner.functor, 2);
      }
      inner.vtable = 0;
    }
    p_handleTouched = &this->handleTouched;
    if ( rbx::signals::connection::operator!=(&this->handleTouched.con, &other) )
    {
      rbx::signals::connection::disconnect(&p_handleTouched->con);
      rbx::signals::connection::operator=(&p_handleTouched->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
  else
  {
    rbx::signals::connection::disconnect(&this->handleTouched.con);
  }
}


// Address: 0x13e5430 | Name: _ZN3RBX12Accoutrement30connectAttachmentAdjustedEventEv
void __fastcall RBX::Accoutrement::connectAttachmentAdjustedEvent(RBX::Accoutrement *this)
{
  void *v1; // rax
  rbx::signals::scoped_connection *p_attachmentAdjusted; // r14
  const RBX::PartInstance *HandleConst; // rax
  rbx::signals::signal_base ***px; // rax
  rbx::signals::signal_base **v5; // rbp
  rbx::signals::signal_base **v6; // r12
  rbx::signals::signal_base *v7; // r13
  rbx::signals::slot_base *v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // r12d
  void *v11; // rbp
  rbx::signals::signal_base *v12; // r13
  void *v13; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  ptr[0] = v1;
  p_attachmentAdjusted = &this->attachmentAdjusted;
  rbx::signals::connection::disconnect(&this->attachmentAdjusted.con);
  HandleConst = RBX::Accoutrement::getHandleConst(this);
  if ( HandleConst )
  {
    px = (rbx::signals::signal_base ***)HandleConst->children.object.px;
    if ( px )
    {
      v5 = *px;
      v6 = px[1];
      if ( *px != v6 )
      {
        while ( 1 )
        {
          v7 = *v5;
          if ( *v5 )
          {
            v8 = v7[3].head.px;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( HIWORD(v8[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v5 += 2;
          if ( v6 == v5 )
            return;
        }
        v10 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v11 = operator new(0x30u);
        v12 = v7 + 14;
        *(_QWORD *)v11 = 0x100000000LL;
        *((_QWORD *)v11 + 1) = rbx::signals::slot_with_functor<RBX::Accoutrement::connectAttachmentAdjustedEvent(void)::$_3,RBX::Reflection::PropertyDescriptor const*>::do_call;
        *((_QWORD *)v11 + 2) = rbx::signals::slot_with_functor<RBX::Accoutrement::connectAttachmentAdjustedEvent(void)::$_3,RBX::Reflection::PropertyDescriptor const*>::do_dtor;
        *((_QWORD *)v11 + 3) = 0;
        *((_QWORD *)v11 + 4) = v12;
        *((_QWORD *)v11 + 5) = this;
        rbx::signals::signal_base::insert(v12, (rbx::signals::slot_base *)v11);
        ptr[0] = v11;
        _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
        RBX::Memory::setCurrentCategory(v10);
        if ( rbx::signals::connection::operator!=(&p_attachmentAdjusted->con, (const rbx::signals::connection *)ptr) )
        {
          rbx::signals::connection::disconnect(&p_attachmentAdjusted->con);
          rbx::signals::connection::operator=(&p_attachmentAdjusted->con, (const rbx::signals::connection *)ptr);
        }
        v13 = ptr[0];
        if ( ptr[0] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
            operator delete(v13);
        }
      }
    }
  }
}


// Address: 0x13e55b0 | Name: _ZN3RBX12Accoutrement27onPartInstanceParentChangedEPNS_8InstanceERKNS_15AncestorChangedE
void __fastcall RBX::Accoutrement::onPartInstanceParentChanged(
        RBX::Instance *ancestorChangedInstance,
        const RBX::AncestorChanged *ancestorChangedEvent)
{
  RBX::Instance *oldParent; // rbx
  RBX::Instance *newParent; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v6; // ecx
  RBX::Instance *v7; // r15
  const RBX::Reflection::ClassDescriptor *v8; // r13
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  bool v12; // al

  oldParent = ancestorChangedEvent->oldParent;
  newParent = ancestorChangedEvent->newParent;
  if ( oldParent != newParent )
  {
    if ( !oldParent )
    {
      v7 = 0;
      if ( newParent )
        goto LABEL_15;
      goto LABEL_18;
    }
    descriptor = oldParent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::Accoutrement *)ancestorChangedInstance);
    v6 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    v7 = 0;
    if ( v6 <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v7 = oldParent;
    if ( v7 )
      goto LABEL_14;
    v7 = 0;
    do
    {
      oldParent = oldParent->parent;
      if ( !oldParent )
        goto LABEL_14;
      v8 = oldParent->descriptor;
      v9 = Class_getDescriptorPtr((RBX::Accoutrement *)ancestorChangedInstance);
    }
    while ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9
                                                                                              + 364) );
    v7 = oldParent;
    if ( !newParent )
    {
LABEL_18:
      if ( !v7 )
        return;
      v12 = 0;
      goto LABEL_20;
    }
LABEL_15:
    while ( 1 )
    {
      v10 = newParent->descriptor;
      v11 = Class_getDescriptorPtr((RBX::Accoutrement *)ancestorChangedInstance);
      if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                + 364) )
        break;
      newParent = newParent->parent;
LABEL_14:
      if ( !newParent )
        goto LABEL_18;
    }
    if ( !v7 )
    {
      v12 = 1;
LABEL_20:
      RBX::updateMasslessnessInDescendantPrimitives(ancestorChangedInstance, v12);
    }
  }
}


// Address: 0x13e56c0 | Name: _ZN3RBXL40updateMasslessnessInDescendantPrimitivesEPNS_8InstanceEb
void __fastcall RBX::updateMasslessnessInDescendantPrimitives(RBX::Instance *inst, bool becomingAccoutrement)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance ***px; // r15
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v6; // rbx
  RBX::Instance **v7; // rbp
  RBX::Instance **i; // r15

  if ( inst )
  {
    descriptor = inst->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::PartInstance::setIsAccoutrement((RBX::PartInstance *)inst, becomingAccoutrement);
  }
  px = (RBX::Instance ***)inst->children.object.px;
  pi = inst->children.object.pn.pi_;
  if ( !pi )
  {
    if ( !px )
      return;
    goto LABEL_14;
  }
  _InterlockedAdd(&pi->use_count_, 1u);
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( px )
  {
    px = (RBX::Instance ***)inst->children.object.px;
    v6 = inst->children.object.pn.pi_;
    if ( v6 )
    {
      _InterlockedAdd(&v6->use_count_, 1u);
      if ( !_InterlockedSub(&v6->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
LABEL_14:
    v7 = *px;
    for ( i = px[1]; i != v7; v7 += 2 )
      RBX::updateMasslessnessInDescendantPrimitives(*v7, becomingAccoutrement);
  }
}


// Address: 0x13e57c0 | Name: _ZN3RBX12Accoutrement19rebuildBackendStateEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::rebuildBackendState(
        RBX::Accoutrement *this,
        const RBX::ServiceProvider *serviceProvider)
{
  RBX::Humanoid *v2; // rax
  RBX::Instance *i; // rax

  if ( RBX::Accoutrement::getHandleConst(this) )
  {
    if ( !RBX::WorldRoot::contextInWorldRoot(this) )
      goto LABEL_5;
    v2 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v2 )
    {
      RBX::Humanoid::getTorsoSlow(v2);
LABEL_5:
      if ( serviceProvider )
        goto LABEL_15;
      goto LABEL_6;
    }
    if ( serviceProvider )
      goto LABEL_15;
  }
  else if ( serviceProvider )
  {
    goto LABEL_15;
  }
LABEL_6:
  if ( this )
  {
    for ( i = this->parent; i; i = i->parent )
      ;
    Class_getDescriptorPtr(0);
  }
LABEL_15:
  RBX::Accoutrement::setDesiredState(this);
}


// Address: 0x13e5890 | Name: _ZN3RBX12Accoutrement19computeDesiredStateEv
void __fastcall RBX::Accoutrement::computeDesiredState(RBX::Accoutrement *this)
{
  RBX::Humanoid *v1; // rax

  if ( RBX::Accoutrement::getHandleConst(this) && RBX::WorldRoot::contextInWorldRoot(this) )
  {
    v1 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v1 )
      RBX::Humanoid::getTorsoSlow(v1);
  }
}


// Address: 0x13e58f0 | Name: _ZN3RBX12Accoutrement15setDesiredStateENS0_17AccoutrementStateEPKNS_15ServiceProviderE
__int64 __fastcall RBX::Accoutrement::setDesiredState(
        RBX::Accoutrement *this,
        unsigned __int64 a2,
        const RBX::ServiceProvider *a3)
{
  int v4; // ebp
  rbx::signals::scoped_connection *p_characterChildAdded; // r15
  rbx::signals::scoped_connection *p_characterChildRemoved; // r12
  rbx::signals::scoped_connection *p_attachmentAdjusted; // r13
  __int64 result; // rax
  const rbx::signals::connection *p_con; // rdi
  rbx::signals::scoped_connection *p_handleTouched; // [rsp+0h] [rbp-38h]

  v4 = a2;
  p_characterChildAdded = &this->characterChildAdded;
  p_characterChildRemoved = &this->characterChildRemoved;
  p_handleTouched = &this->handleTouched;
  p_attachmentAdjusted = &this->attachmentAdjusted;
  LODWORD(result) = *(_DWORD *)this->gapF0;
  do
  {
    if ( (int)result < v4 )
    {
      if ( (_DWORD)result )
      {
        if ( (_DWORD)result == 2 )
        {
          RBX::Accoutrement::upTo_InCharacter(this, a3);
        }
        else if ( (_DWORD)result == 3 )
        {
          RBX::Accoutrement::upTo_Equipped(this, (const RBX::ServiceProvider *)a2);
        }
      }
      else
      {
        RBX::Accoutrement::connectTouchEvent(this);
      }
      a2 = (unsigned int)(*(_DWORD *)this->gapF0 + 1);
      goto LABEL_19;
    }
    if ( (int)result <= v4 )
      goto LABEL_20;
    if ( (_DWORD)result == 1 )
    {
      rbx::signals::connection::disconnect(&p_handleTouched->con);
      p_con = &p_attachmentAdjusted->con;
    }
    else
    {
      if ( (_DWORD)result != 3 )
      {
        if ( (_DWORD)result == 4 )
          RBX::Accoutrement::downFrom_Equipped(this, a3);
        goto LABEL_18;
      }
      rbx::signals::connection::disconnect(&p_characterChildAdded->con);
      p_con = &p_characterChildRemoved->con;
    }
    rbx::signals::connection::disconnect(p_con);
LABEL_18:
    a2 = (unsigned int)(*(_DWORD *)this->gapF0 - 1);
LABEL_19:
    RBX::Accoutrement::setBackendAccoutrementState(this, a2);
LABEL_20:
    result = *(unsigned int *)this->gapF0;
  }
  while ( (_DWORD)result != v4 );
  return result;
}


// Address: 0x13e59e0 | Name: _ZN3RBX12Accoutrement19computeDesiredStateEPNS_8InstanceE
void __fastcall RBX::Accoutrement::computeDesiredState(RBX::Accoutrement *this, RBX::Instance *testParent)
{
  RBX::Humanoid *v2; // rax

  v2 = RBX::Humanoid::modelIsCharacter(testParent);
  if ( v2 )
    RBX::Humanoid::getTorsoSlow(v2);
}


// Address: 0x13e5a10 | Name: _ZN3RBX12Accoutrement13upTo_EquippedEPKNS_15ServiceProviderE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Accoutrement::upTo_Equipped(RBX::Accoutrement *this, const RBX::ServiceProvider *serviceProvider)
{
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::ModelInstance> v6; // xmm0
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v8; // rdi
  RBX::Instance *v9; // rax
  RBX::Accoutrement *v10; // rcx
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::detail::sp_counted_base *v13; // rcx OVERLAPPED
  signed __int32 use_count; // eax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdx
  signed __int32 v16; // ett
  boost::shared_ptr<RBX::Instance> *p_args; // rdx
  boost::detail::sp_counted_base *v18; // rbx
  char *v19; // r14
  char *v20; // rbx
  volatile signed __int32 *v21; // rdi
  void *v22; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-38h] BYREF
  boost::weak_ptr<RBX::ModelInstance> v26; // [rsp+30h] [rbp-28h] BYREF

  rbx::signals::connection::disconnect(&this->handleTouched.con);
  *(_OWORD *)ptr = 0;
  v24 = 0;
  RBX::PartInstance::findPartDescendentsIncludingSelf(this, (std::vector<boost::weak_ptr<RBX::PartInstance>> *)ptr);
  RBX::DragUtilities::unJoinFromOutsiders(ptr);
  if ( stru_2A1DD38.value )
  {
    parent = this->parent;
    if ( parent )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        parent = 0;
    }
    else
    {
      parent = 0;
    }
    RBX::weak_from<RBX::ModelInstance>(&v26, (RBX::ModelInstance *)parent);
    v6 = v26;
    v26 = 0;
    pi = this->character.pn.pi_;
    this->character = v6;
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v8 = v26.pn.pi_;
    if ( v26.pn.pi_ && !_InterlockedSub(&v26.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  }
  RBX::Accoutrement::rebuildAccoutrementWeld(this);
  if ( this && stru_2A1DD38.value )
  {
    v9 = this->parent;
    if ( v9 )
    {
      do
      {
        v10 = (RBX::Accoutrement *)v9;
        v9 = v9->parent;
      }
      while ( v9 );
    }
    else
    {
      v10 = this;
    }
    v11 = v10->descriptor;
    v12 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364)
      && RBX::Players::frontendProcessing(this, 1) )
    {
      v13 = this->character.pn.pi_;
      if ( v13 )
      {
        use_count = v13->use_count_;
        px = 0;
        while ( use_count )
        {
          v16 = use_count;
          use_count = _InterlockedCompareExchange(&v13->use_count_, use_count + 1, use_count);
          if ( v16 == use_count )
          {
            px = (boost::shared_ptr<RBX::Instance>::element_type *)this->character.px;
            goto LABEL_28;
          }
        }
        v13 = 0;
      }
      else
      {
        px = 0;
      }
LABEL_28:
      args.px = px;
      args.pn.pi_ = v13;
      p_args = &args;
      RBX::Reflection::RemoteEventDesc<RBX::Accoutrement,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Accoutrement::*>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::Accoutrement,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Accoutrement::*> *)qword_285BF40,
        this,
        *(boost::shared_ptr<RBX::Instance> *)(&v13 - 1));
      v18 = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
          if ( !_InterlockedSub(&v18->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
        }
      }
    }
  }
  v19 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v20 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v22 = ptr[0];
    }
    else
    {
      do
      {
        v21 = (volatile signed __int32 *)*((_QWORD *)v20 - 1);
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
        v20 -= 16;
      }
      while ( v19 != v20 );
      v22 = ptr[0];
    }
    ptr[1] = v19;
    operator delete(v22);
  }
}


// Address: 0x13e5cf0 | Name: _ZN3RBX12Accoutrement16upTo_InCharacterEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::upTo_InCharacter(
        RBX::Accoutrement *this,
        const RBX::ServiceProvider *serviceProvider)
{
  void *v2; // rax
  rbx::signals::signal_base *v4; // rbp
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  void *v7; // rbx
  void *v8; // rdi
  rbx::signals::signal_base *v9; // rbp
  unsigned int v10; // r15d
  void *v11; // rbx
  rbx::signals::scoped_connection *p_characterChildRemoved; // r13
  void *v13; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  ptr[0] = v2;
  v4 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(this->parent);
  v5 = dword_2CE45C8;
  v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v7 = operator new(0x38u);
  ++v4;
  *(_QWORD *)v7 = 0x100000000LL;
  *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::Accoutrement::upTo_InCharacter(RBX::ServiceProvider const*)::$_4,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::Accoutrement::upTo_InCharacter(RBX::ServiceProvider const*)::$_4,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = v4;
  *((_QWORD *)v7 + 5) = this;
  *((_QWORD *)v7 + 6) = serviceProvider;
  rbx::signals::signal_base::insert(v4, (rbx::signals::slot_base *)v7);
  ptr[0] = v7;
  _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
  RBX::Memory::setCurrentCategory(v6);
  if ( rbx::signals::connection::operator!=(&this->characterChildAdded.con, (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&this->characterChildAdded.con);
    rbx::signals::connection::operator=(&this->characterChildAdded.con, (const rbx::signals::connection *)ptr);
  }
  v8 = ptr[0];
  if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
    operator delete(v8);
  v9 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(this->parent);
  v10 = RBX::Memory::setCurrentCategory(v5);
  v11 = operator new(0x38u);
  v9 += 2;
  *(_QWORD *)v11 = 0x100000000LL;
  *((_QWORD *)v11 + 1) = rbx::signals::slot_with_functor<RBX::Accoutrement::upTo_InCharacter(RBX::ServiceProvider const*)::$_5,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v11 + 2) = rbx::signals::slot_with_functor<RBX::Accoutrement::upTo_InCharacter(RBX::ServiceProvider const*)::$_5,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v11 + 3) = 0;
  *((_QWORD *)v11 + 4) = v9;
  *((_QWORD *)v11 + 5) = this;
  *((_QWORD *)v11 + 6) = serviceProvider;
  rbx::signals::signal_base::insert(v9, (rbx::signals::slot_base *)v11);
  ptr[0] = v11;
  _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
  RBX::Memory::setCurrentCategory(v10);
  p_characterChildRemoved = &this->characterChildRemoved;
  if ( rbx::signals::connection::operator!=(&p_characterChildRemoved->con, (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&p_characterChildRemoved->con);
    rbx::signals::connection::operator=(&p_characterChildRemoved->con, (const rbx::signals::connection *)ptr);
  }
  v13 = ptr[0];
  if ( ptr[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v13);
  }
}


// Address: 0x13e5ef0 | Name: _ZN3RBX12Accoutrement16upTo_InWorkspaceEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::upTo_InWorkspace(
        RBX::Accoutrement *this,
        const RBX::ServiceProvider *serviceProvider)
{
  ;
}


// Address: 0x13e5f00 | Name: j__ZN3RBX12Accoutrement17connectTouchEventEv
// attributes: thunk
void __fastcall RBX::Accoutrement::connectTouchEvent(
        RBX::Accoutrement *this,
        const RBX::ServiceProvider *serviceProvider)
{
  _ZN3RBX12Accoutrement17connectTouchEventEv(this);
}


// Address: 0x13e63e0 | Name: _ZN3RBX12Accoutrement20downFrom_InCharacterEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::downFrom_InCharacter(
        RBX::Accoutrement *this,
        const RBX::ServiceProvider *serviceProvider)
{
  rbx::signals::connection::disconnect(&this->characterChildAdded.con);
  rbx::signals::connection::disconnect(&this->characterChildRemoved.con);
}


// Address: 0x13e6400 | Name: _ZN3RBX12Accoutrement20downFrom_InWorkspaceEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::downFrom_InWorkspace(
        RBX::Accoutrement *this,
        const RBX::ServiceProvider *serviceProvider)
{
  ;
}


// Address: 0x13e6410 | Name: _ZN3RBX12Accoutrement18downFrom_HasHandleEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::downFrom_HasHandle(
        RBX::Accoutrement *this,
        const RBX::ServiceProvider *serviceProvider)
{
  rbx::signals::connection::disconnect(&this->handleTouched.con);
  rbx::signals::connection::disconnect(&this->attachmentAdjusted.con);
}


// Address: 0x13e6430 | Name: _ZN3RBX12Accoutrement11UnequipThisEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Accoutrement::UnequipThis(boost::shared_ptr<RBX::Instance> instance)
{
  int (**v1)(void); // r14
  int (*v2)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (*v4)(void); // rax
  int (**i)(void); // rbx
  int (*v6)(void); // r15
  RBX::Reflection::ClassDescriptor *v7; // rax

  v1 = instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    v2 = v1[3];
    DescriptorPtr = Class_getDescriptorPtr((RBX::Accoutrement *)instance.px);
    if ( *((unsigned __int16 *)v2 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && *((_DWORD *)v1 + 60) == 4 )
    {
      v4 = v1[11];
      for ( i = v1; v4; v4 = (int (*)(void))*((_QWORD *)v4 + 11) )
        i = (int (**)(void))v4;
      v6 = i[3];
      v7 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7
                                                                                             + 364) )
        i = 0;
      RBX::Accoutrement::setDesiredState((RBX::Accoutrement *)v1, 2u, (const RBX::ServiceProvider *)i);
    }
  }
}


// Address: 0x13e64e0 | Name: _ZN3RBX12Accoutrement23rebuildAccoutrementWeldEv
void __fastcall RBX::Accoutrement::rebuildAccoutrementWeld(RBX::Accoutrement *this)
{
  RBX::Humanoid *v2; // rax
  RBX::Humanoid *v3; // r12
  const RBX::PartInstance *HandleConst; // rax
  const RBX::Attachment ***px; // rax
  const RBX::Attachment **v6; // rbp
  const RBX::Attachment **v7; // r13
  const RBX::Attachment *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *HeadSlow; // rax
  RBX::PartInstance *v12; // rbx
  void *v13; // rdi
  RBX::Attachment *FirstMatchingAttachment; // rax
  const RBX::Attachment *v15; // rbp
  RBX::PartInstance *parent; // r13
  const RBX::Reflection::ClassDescriptor *v17; // r14
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::PartInstance *otherPart; // [rsp+8h] [rbp-C0h]
  char v20; // [rsp+10h] [rbp-B8h] BYREF
  char v21[15]; // [rsp+11h] [rbp-B7h] BYREF
  void *v22; // [rsp+20h] [rbp-A8h]
  RBX::CoordinateFrame c1; // [rsp+30h] [rbp-98h] BYREF
  RBX::CoordinateFrame c0; // [rsp+68h] [rbp-60h] BYREF

  v2 = RBX::Humanoid::modelIsCharacter(this->parent);
  if ( v2 )
  {
    v3 = v2;
    HandleConst = RBX::Accoutrement::getHandleConst(this);
    if ( HandleConst )
    {
      otherPart = (RBX::PartInstance *)HandleConst;
      px = (const RBX::Attachment ***)HandleConst->children.object.px;
      if ( !px )
        goto LABEL_8;
      v6 = *px;
      v7 = px[1];
      if ( *px == v7 )
        goto LABEL_8;
      while ( 1 )
      {
        v8 = *v6;
        if ( *v6 )
        {
          descriptor = v8->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v6 += 2;
        if ( v7 == v6 )
          goto LABEL_8;
      }
      FirstMatchingAttachment = RBX::Accoutrement::findFirstMatchingAttachment(this, this->parent, v8->name.h.h);
      if ( FirstMatchingAttachment
        && (v15 = FirstMatchingAttachment, (parent = (RBX::PartInstance *)FirstMatchingAttachment->parent) != 0)
        && (v17 = parent->descriptor,
            v18 = Class_getDescriptorPtr(0),
            *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                                 + 364)) )
      {
        (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))otherPart->_vptr$EventSource + 69))(otherPart, 0);
        v22 = 0;
        v20 = 26;
        strcpy(v21, "AccessoryWeld");
        v21[14] = 0;
        RBX::Attachment::getFrameInPart(&c0, v8);
        RBX::Attachment::getFrameInPart(&c1, v15);
        RBX::Weld::createOrReuseWeld(&this->weld, (const std::string *)&v20, otherPart, parent, &c0, &c1);
        if ( (v20 & 1) == 0 )
          goto LABEL_12;
        v13 = v22;
      }
      else
      {
LABEL_8:
        HeadSlow = RBX::Humanoid::getHeadSlow(v3);
        if ( !HeadSlow )
          goto LABEL_12;
        v12 = HeadSlow;
        (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))otherPart->_vptr$EventSource + 69))(otherPart, 0);
        *(_OWORD *)&c1.rotation.elt[0][2] = 0u;
        LOBYTE(c1.rotation.elt[0][0]) = 16;
        *(_QWORD *)((char *)&c1.rotation.elt[0][0] + 1) = 0x646C655764616548LL;
        RBX::Humanoid::getTopOfHead(&c0, v3);
        RBX::Weld::createOrReuseWeld(&this->weld, (const std::string *)&c1, v12, otherPart, &c0, &this->attachmentPoint);
        if ( (LOBYTE(c1.rotation.elt[0][0]) & 1) == 0 )
          goto LABEL_12;
        v13 = *(void **)&c1.rotation.elt[1][1];
      }
      operator delete(v13);
LABEL_12:
      RBX::Accoutrement::connectAttachmentAdjustedEvent(this);
    }
  }
}


// Address: 0x13e6750 | Name: _ZN3RBX12Accoutrement11setEquippedEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::setEquipped(RBX::Accoutrement *this, const RBX::ServiceProvider *serviceProvider)
{
  boost::weak_ptr<const RBX::ServiceProvider> v3; // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<const RBX::ServiceProvider> v5; // [rsp+0h] [rbp-28h]

  RBX::Accoutrement::setDesiredState(this, 4u, serviceProvider);
  v3 = RBX::weak_from<RBX::ServiceProvider const>(serviceProvider);
  pi = this->equippedServiceProvider.pn.pi_;
  this->equippedServiceProvider = v5;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        serviceProvider,
        v3.pn.pi_);
  }
}


// Address: 0x13e67d0 | Name: _ZN3RBX12Accoutrement20onEvent_AddedBackendEN5boost10shared_ptrINS_8InstanceEEEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::onEvent_AddedBackend(
        RBX::Accoutrement *this,
        boost::shared_ptr<RBX::Instance> child,
        const RBX::ServiceProvider *serviceProvider)
{
  if ( child.px->_vptr$EventSource != (int (**)(void))this )
    RBX::Accoutrement::rebuildBackendState(this, (const RBX::ServiceProvider *)child.pn.pi_);
}


// Address: 0x13e67e0 | Name: _ZN3RBX12Accoutrement22onEvent_RemovedBackendEN5boost10shared_ptrINS_8InstanceEEEPKNS_15ServiceProviderE
void __fastcall RBX::Accoutrement::onEvent_RemovedBackend(
        RBX::Accoutrement *this,
        boost::shared_ptr<RBX::Instance> child,
        const RBX::ServiceProvider *serviceProvider)
{
  boost::detail::sp_counted_base *pi; // r14

  if ( child.px->_vptr$EventSource != (int (**)(void))this )
  {
    pi = child.pn.pi_;
    if ( child.px->_vptr$EventSource == (int (**)(void))this->weld.px )
      RBX::Accoutrement::setDesiredState(this, 0, (const RBX::ServiceProvider *)child.pn.pi_);
    RBX::Accoutrement::rebuildBackendState(this, (const RBX::ServiceProvider *)pi);
  }
}


// Address: 0x13e6830 | Name: _ZN3RBX12Accoutrement12onChildAddedEPNS_8InstanceE
void __fastcall RBX::Accoutrement::onChildAdded(RBX::Accoutrement *this, RBX::Instance *child)
{
  RBX::Instance *parent; // rax
  RBX::Accoutrement *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v6; // rax
  RBX::Accoutrement *v7; // rbx
  const RBX::Reflection::ClassDescriptor *v8; // r15
  RBX::Reflection::ClassDescriptor *v9; // rax

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::Accoutrement *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && RBX::Players::backendProcessing(this, 1) )
    {
      v6 = this->parent;
      if ( v6 )
      {
        do
        {
          v7 = (RBX::Accoutrement *)v6;
          v6 = v6->parent;
        }
        while ( v6 );
      }
      else
      {
        v7 = this;
      }
      v8 = v7->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9
                                                                                             + 364) )
        v7 = 0;
      RBX::Accoutrement::rebuildBackendState(this, (const RBX::ServiceProvider *)v7);
    }
  }
}


// Address: 0x13e6910 | Name: _ZN3RBX12Accoutrement14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::Accoutrement::onChildRemoved(RBX::Accoutrement *this, RBX::Instance *child)
{
  RBX::Instance *parent; // rax
  RBX::Accoutrement *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v6; // rax
  RBX::Accoutrement *v7; // rbx
  const RBX::Reflection::ClassDescriptor *v8; // r15
  RBX::Reflection::ClassDescriptor *v9; // rax

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::Accoutrement *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && RBX::Players::backendProcessing(this, 1) )
    {
      v6 = this->parent;
      if ( v6 )
      {
        do
        {
          v7 = (RBX::Accoutrement *)v6;
          v6 = v6->parent;
        }
        while ( v6 );
      }
      else
      {
        v7 = this;
      }
      v8 = v7->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9
                                                                                             + 364) )
        v7 = 0;
      RBX::Accoutrement::rebuildBackendState(this, (const RBX::ServiceProvider *)v7);
    }
  }
}


// Address: 0x13e69f0 | Name: _ZN3RBX12Accoutrement21onEvent_HandleTouchedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Accoutrement::onEvent_HandleTouched(
        RBX::Accoutrement *this,
        boost::shared_ptr<RBX::Instance> other)
{
  RBX::Instance *v3; // r14
  RBX::Humanoid *v4; // rax
  RBX::Accoutrement *v5; // rdi
  __int64 *px; // rax
  __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *(_DWORD *)this->gapF0 == 2 )
  {
    if ( other.px->_vptr$EventSource )
    {
      v3 = (RBX::Instance *)*((_QWORD *)other.px->_vptr$EventSource + 11);
      v4 = RBX::Humanoid::modelIsCharacter(v3);
      if ( v4 )
      {
        v5 = (RBX::Accoutrement *)v4;
        if ( RBX::Humanoid::getTorsoSlow(v4) )
        {
          px = (__int64 *)v3->children.object.px;
          if ( !px || (v7 = *px, v8 = px[1], *px == v8) )
          {
LABEL_10:
            RBX::Instance::setParentInternal(this, v3, 0);
          }
          else
          {
            while ( 1 )
            {
              if ( *(_QWORD *)v7 )
              {
                v9 = *(_QWORD *)(*(_QWORD *)v7 + 24LL);
                DescriptorPtr = Class_getDescriptorPtr(v5);
                if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                  break;
              }
              v7 += 16;
              if ( v8 == v7 )
                goto LABEL_10;
            }
          }
        }
      }
    }
  }
}


// Address: 0x13e6aa0 | Name: _ZN3RBX12Accoutrement26onEvent_AttachmentAdjustedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Accoutrement::onEvent_AttachmentAdjusted(
        RBX::Accoutrement *this,
        const RBX::Reflection::PropertyDescriptor *propertyDescriptor)
{
  if ( propertyDescriptor == &stru_2A1C3C0 )
    RBX::Accoutrement::updateWeld(this);
}


// Address: 0x13e6ab0 | Name: _ZN3RBX12Accoutrement10updateWeldEv
void __fastcall RBX::Accoutrement::updateWeld(RBX::Accoutrement *this)
{
  const RBX::PartInstance *HandleConst; // rax
  const RBX::Attachment ***v2; // rax
  const RBX::Attachment **v3; // rbx
  const RBX::Attachment **v4; // r15
  const RBX::Attachment *v5; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Weld>::element_type *px; // r14
  RBX::CoordinateFrame v9; // [rsp+0h] [rbp-58h] BYREF

  if ( this->weld.px )
  {
    HandleConst = RBX::Accoutrement::getHandleConst(this);
    if ( HandleConst
      && this->weld.px->parent == HandleConst
      && (v2 = (const RBX::Attachment ***)HandleConst->children.object.px) != 0
      && (v3 = *v2, v4 = v2[1], *v2 != v4) )
    {
      while ( 1 )
      {
        v5 = *v3;
        if ( *v3 )
        {
          descriptor = v5->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v3 += 2;
        if ( v4 == v3 )
          goto LABEL_4;
      }
      px = this->weld.px;
      RBX::Attachment::getFrameInPart(&v9, v5);
      RBX::JointInstance::setC0(px, &v9);
    }
    else
    {
LABEL_4:
      RBX::JointInstance::setC1(this->weld.px, &this->attachmentPoint);
    }
  }
}


// Address: 0x13e6b90 | Name: _ZN3RBX12Accoutrement17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Accoutrement::onAncestorChanged(RBX::Accoutrement *this, const RBX::AncestorChanged *event)
{
  const RBX::AncestorChanged *v2; // r15
  RBX::Instance *oldParent; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *newParent; // r12
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v9; // rbp
  RBX::Reflection::ClassDescriptor *v10; // rax
  bool v11; // r14
  RBX::WorldRoot *v12; // r13
  RBX::WorldRoot *v13; // rbp
  bool IsWorldModelRefactorEnabled; // al
  bool v15; // dl
  char v16; // r14
  boost::detail::sp_counted_base *pi; // r13
  signed __int32 use_count; // eax
  signed __int32 v19; // ett
  RBX::Instance *px; // rcx
  RBX::Accoutrement *v21; // rbp
  boost::detail::sp_counted_base *v22; // rdi
  unsigned __int64 v23; // rsi
  RBX::Humanoid *v24; // rax

  v2 = event;
  oldParent = event->oldParent;
  if ( !oldParent )
    goto LABEL_7;
  for ( i = oldParent->parent; i; i = i->parent )
    oldParent = i;
  descriptor = oldParent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    oldParent = 0;
  if ( !oldParent )
LABEL_7:
    oldParent = 0;
  newParent = event->newParent;
  if ( !newParent )
    goto LABEL_14;
  for ( j = newParent->parent; j; j = j->parent )
    newParent = j;
  v9 = newParent->descriptor;
  v10 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10 + 364) )
    newParent = 0;
  if ( !newParent )
LABEL_14:
    newParent = 0;
  v11 = event->child == this || oldParent != newParent;
  v12 = RBX::WorldRoot::findWorldRootCheckRefactor(event->oldParent);
  v13 = RBX::WorldRoot::findWorldRootCheckRefactor(event->newParent);
  IsWorldModelRefactorEnabled = RBX::WorldRoot::IsWorldModelRefactorEnabled();
  v15 = v13 != v12;
  LOBYTE(event) = v12 == 0;
  if ( !IsWorldModelRefactorEnabled )
    v15 = v12 == 0;
  v16 = v13 != 0 && v15 || v11;
  if ( byte_2A66794 )
  {
    if ( !oldParent )
    {
      if ( newParent )
      {
        pi = this->equippedServiceProvider.pn.pi_;
        if ( pi )
        {
          use_count = pi->use_count_;
          while ( use_count )
          {
            v19 = use_count;
            use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
            if ( v19 == use_count )
            {
              px = (RBX::Instance *)this->equippedServiceProvider.px;
              if ( px )
                v16 &= newParent != px;
              if ( !_InterlockedSub(&pi->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::AncestorChanged *))pi->_vptr$sp_counted_base
                 + 2))(
                  pi,
                  event);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
              break;
            }
          }
        }
      }
    }
    v21 = this;
    v22 = this->equippedServiceProvider.pn.pi_;
    this->equippedServiceProvider = 0;
    if ( v22 && !_InterlockedSub(&v22->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::AncestorChanged *))v22->_vptr$sp_counted_base
       + 3))(
        v22,
        event);
  }
  else
  {
    v21 = this;
  }
  if ( oldParent && v16 )
  {
    if ( stru_2A1DD38.value || RBX::Players::backendProcessing(oldParent, 1) )
      RBX::Accoutrement::setDesiredState(v21, 0, (const RBX::ServiceProvider *)oldParent);
    else
      *(_DWORD *)v21->gapF0 = 0;
  }
  RBX::Instance::onAncestorChanged(v21, v2);
  if ( newParent && v16 && (stru_2A1DD38.value || RBX::Players::backendProcessing(newParent, 1)) )
  {
    if ( RBX::Accoutrement::getHandleConst(v21) )
    {
      v23 = 1;
      if ( RBX::WorldRoot::contextInWorldRoot(v21) )
      {
        v24 = RBX::Humanoid::modelIsCharacter(v21->parent);
        if ( v24 )
          v23 = 4 * (unsigned int)(RBX::Humanoid::getTorsoSlow(v24) != 0);
        else
          v23 = 2;
      }
    }
    else
    {
      v23 = 0;
    }
    RBX::Accoutrement::setDesiredState(v21, v23, (const RBX::ServiceProvider *)newParent);
  }
}


// Address: 0x13e6e50 | Name: _ZN3RBX3HatC2Ev
void __fastcall RBX::Hat::Hat(RBX::Hat *this, void **vtt)
{
  int (**v2)(void); // rax
  _QWORD *v3; // rax
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Accoutrement::Accoutrement(this, vtt + 2);
  v2 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v2;
  this->_vptr$Selectable = (int (**)(void))&off_28B2CE0;
  *(_QWORD *)this->gapA8 = vtt[7];
  *(_QWORD *)((char *)*(v2 - 3) + (_QWORD)this) = vtt[8];
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  this->_vptr$Selectable = (int (**)(void))&off_28B1790;
  *(_QWORD *)this->gapA8 = vtt[9];
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[10];
  v4 = 0;
  ptr = 0;
  LOBYTE(v4) = 6;
  *(_DWORD *)((char *)&v4 + 1) = (_DWORD)&unk_746148;
  (*((void (__fastcall **)(RBX::Hat *, __int128 *))this->_vptr$EventSource + 14))(this, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13e6f40 | Name: _ZN3RBX3HatC1Ev
void __fastcall RBX::Hat::Hat(RBX::Hat *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_QWORD *)this->gapA8 = &off_2893238;
  RBX::Accoutrement::Accoutrement(this, &off_28B1850);
  this->_vptr$EventSource = (int (**)(void))&off_28B1B58;
  this->_vptr$Selectable = (int (**)(void))&off_28B2CE0;
  *(_QWORD *)this->gapA8 = &off_28B1CD0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28B1630;
  this->_vptr$Selectable = (int (**)(void))&off_28B1790;
  *(_QWORD *)this->gapA8 = &off_28B17F8;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 6;
  *(_DWORD *)((char *)&v1 + 1) = (_DWORD)&unk_746148;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13e7030 | Name: _ZN3RBX9AccessoryC2Ev
void __fastcall RBX::Accessory::Accessory(RBX::Accessory *this, void **vtt)
{
  int (**v2)(void); // rax
  _QWORD *v3; // rax
  char v4; // [rsp+0h] [rbp-38h] BYREF
  char v5[8]; // [rsp+1h] [rbp-37h] BYREF
  char v6[3]; // [rsp+9h] [rbp-2Fh] BYREF
  int v7; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Accoutrement::Accoutrement(this, vtt + 2);
  v2 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v2;
  this->_vptr$Selectable = (int (**)(void))&off_28B3198;
  *(_QWORD *)this->gapA8 = vtt[7];
  *(_QWORD *)((char *)*(v2 - 3) + (_QWORD)this) = vtt[8];
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  this->_vptr$Selectable = (int (**)(void))&off_28B1A10;
  *(_QWORD *)this->gapA8 = vtt[9];
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[10];
  strcpy(v6, "y");
  v6[2] = 0;
  v7 = 0;
  ptr = 0;
  v4 = 18;
  strcpy(v5, "Accesso");
  (*((void (__fastcall **)(RBX::Accessory *, char *))this->_vptr$EventSource + 14))(this, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13e7130 | Name: _ZN3RBX9AccessoryC1Ev
void __fastcall RBX::Accessory::Accessory(RBX::Accessory *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[8]; // [rsp+1h] [rbp-27h] BYREF
  char v3[3]; // [rsp+9h] [rbp-1Fh] BYREF
  int v4; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_QWORD *)this->gapA8 = &off_2893238;
  RBX::Accoutrement::Accoutrement(this, &off_28B1AD0);
  this->_vptr$EventSource = (int (**)(void))&off_28B1FC8;
  this->_vptr$Selectable = (int (**)(void))&off_28B3198;
  *(_QWORD *)this->gapA8 = &off_28B2140;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28B18B0;
  this->_vptr$Selectable = (int (**)(void))&off_28B1A10;
  *(_QWORD *)this->gapA8 = &off_28B1A78;
  strcpy(v3, "y");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "Accesso");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13e7230 | Name: _Z22Class_getDescriptorPtrPN3RBX12AccoutrementE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Accoutrement *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1DF78;
  if ( !qword_2A1DF78 )
  {
    if ( !(_BYTE)byte_2A1E2C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A1E2C0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A1DF80,
          v2,
          "Accoutrement",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1E2B8._vptr$ICreator = (int (**)(void))&off_28B2428;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1DF88, &stru_2A1E2B8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Accoutrement,true>::~ClassRegistrar,
          &unk_2A1DF80,
          &dso_handle);
        __cxa_guard_release(&byte_2A1E2C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1DF80;
    qword_2A1DF78 = (RBX::Reflection::ClassDescriptor *)&unk_2A1DF80;
  }
  return result;
}


// Address: 0x13e7380 | Name: _Z16Class_getNamePtrPN3RBX12AccoutrementE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Accoutrement *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A1E2C8;
  if ( !qword_2A1E2C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1E2C8 = (RBX::Accoutrement *)result;
  }
  return result;
}


// Address: 0x13e73b0 | Name: _Z22Class_getDescriptorPtrPN3RBX3HatE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Hat *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1E2D8;
  if ( !qword_2A1E2D8 )
  {
    if ( !(_BYTE)byte_2A1E620 )
    {
      if ( __cxa_guard_acquire(&byte_2A1E620) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Accoutrement *)&byte_2A1E620);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A1E2E0,
          DescriptorPtr,
          "Hat",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1E618._vptr$ICreator = (int (**)(void))&off_28B24B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1E2E8, &stru_2A1E618);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Hat,true>::~ClassRegistrar, &unk_2A1E2E0, &dso_handle);
        __cxa_guard_release(&byte_2A1E620);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1E2E0;
    qword_2A1E2D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A1E2E0;
  }
  return result;
}


// Address: 0x13e7500 | Name: _Z16Class_getNamePtrPN3RBX3HatE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Hat *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A1E628;
  if ( !qword_2A1E628 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1E628 = (RBX::Hat *)result;
  }
  return result;
}


// Address: 0x13e7530 | Name: _Z22Class_getDescriptorPtrPN3RBX9AccessoryE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Accessory *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1E638;
  if ( !qword_2A1E638 )
  {
    if ( !(_BYTE)byte_2A1E980 )
    {
      if ( __cxa_guard_acquire(&byte_2A1E980) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Accoutrement *)&byte_2A1E980);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A1E640,
          DescriptorPtr,
          "Accessory",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1E978._vptr$ICreator = (int (**)(void))&off_28B2548;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1E648, &stru_2A1E978);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Accessory,true>::~ClassRegistrar,
          &unk_2A1E640,
          &dso_handle);
        __cxa_guard_release(&byte_2A1E980);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1E640;
    qword_2A1E638 = (RBX::Reflection::ClassDescriptor *)&unk_2A1E640;
  }
  return result;
}


// Address: 0x13e7680 | Name: _Z16Class_getNamePtrPN3RBX9AccessoryE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Accessory *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A1E988;
  if ( !qword_2A1E988 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1E988 = (RBX::Accessory *)result;
  }
  return result;
}


// Address: 0x13e7a00 | Name: _ZN3rbx7signals17slot_with_functorIZN3RBX12Accoutrement30connectAttachmentAdjustedEventEvE3$_3JPKNS2_10Reflection18PropertyDescriptorEEE7do_callEPNS0_9slot_baseES8_
void __fastcall rbx::signals::slot_with_functor<RBX::Accoutrement::connectAttachmentAdjustedEvent(void)::$_3,RBX::Reflection::PropertyDescriptor const*>::do_call(
        rbx::signals::slot_base *slot,
        const RBX::Reflection::PropertyDescriptor *args)
{
  if ( args == &stru_2A1C3C0 )
    RBX::Accoutrement::updateWeld(*(RBX::Accoutrement **)&slot[1].rbx::intrusive_ptr_target<rbx::signals::slot_base>);
}


// Address: 0x13e9480 | Name: _GLOBAL__sub_I_Accoutrement.cpp
void __cdecl GLOBAL__sub_I_Accoutrement_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  __int64 v6; // r9
  __int64 v7; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v14; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A1DD20 = (__int64)boost::system::generic_category();
  qword_2A1DD28 = (__int64)boost::system::generic_category();
  qword_2A1DD30 = (__int64)boost::system::system_category();
  stru_2A1DD38.value = 0;
  stru_2A1DD38.name = "AccoutrementWeldingFilteringEnabled";
  dword_2A1DD48 = FLog::RegisterFlag(
                    "AccoutrementWeldingFilteringEnabled",
                    &stru_2A1DD38,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1DD50.value = 0;
  stru_2A1DD50.name = (const char *)&stru_446962;
  dword_2A1DD60 = FLog::RegisterFlag((const char *)&stru_446962, &stru_2A1DD50, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Accoutrement *)&stru_446962);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28B2698;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Accoutrement::getAttachmentPoint;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Accoutrement::setAttachmentPoint;
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v14.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v14);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1DD68,
    DescriptorPtr,
    v2,
    "AttachmentPoint",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A1DD68._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  qword_2A1DDB8 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A1DD68.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1DD68._vptr$Descriptor + 3))(&stru_2A1DD68) )
    *((_BYTE *)&stru_2A1DD68.security + 4) &= 0xF3u;
  stru_2A1DD68._vptr$Descriptor = (int (**)(void))&off_28B25D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A1DD68,
    &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Accoutrement::setAttachmentPos;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v14.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Accoutrement::setAttachmentPos;
  RBX::Reflection::PropDescriptor<RBX::Accoutrement,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::Accoutrement::*)(void)const,void (RBX::Accoutrement::*)(G3D::Vector3 const&)>(
    &stru_2A1DDC0,
    "AttachmentPos",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Accoutrement::getAttachmentPos,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v14.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1DDC0,
    &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Accoutrement::setAttachmentForward;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v14.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Accoutrement::setAttachmentForward;
  RBX::Reflection::PropDescriptor<RBX::Accoutrement,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::Accoutrement::*)(void)const,void (RBX::Accoutrement::*)(G3D::Vector3 const&)>(
    &stru_2A1DE18,
    "AttachmentForward",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Accoutrement::getAttachmentForward,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v14.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1DE18,
    &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Accoutrement::setAttachmentUp;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v14.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Accoutrement::setAttachmentUp;
  RBX::Reflection::PropDescriptor<RBX::Accoutrement,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::Accoutrement::*)(void)const,void (RBX::Accoutrement::*)(G3D::Vector3 const&)>(
    &stru_2A1DE70,
    "AttachmentUp",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Accoutrement::getAttachmentUp,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v14.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1DE70,
    &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Accoutrement::setAttachmentRight;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v14.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Accoutrement::setAttachmentRight;
  RBX::Reflection::PropDescriptor<RBX::Accoutrement,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::Accoutrement::*)(void)const,void (RBX::Accoutrement::*)(G3D::Vector3 const&)>(
    &stru_2A1DEC8,
    (const char *)&stru_427077.descriptor + 5,
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Accoutrement::getAttachmentRight,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v14.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A1DEC8,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Accoutrement *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_28B28D8;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Accoutrement::getBackendAccoutrementState;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::Accoutrement::setBackendAccoutrementState;
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v5 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v14.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v14);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1DF20,
    v3,
    v5,
    "BackendAccoutrementState",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A1DF20._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A1DF70 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A1DF20.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1DF20._vptr$Descriptor + 3))(&stru_2A1DF20) )
    *((_BYTE *)&stru_2A1DF20.security + 4) &= 0xF3u;
  stru_2A1DF20._vptr$Descriptor = (int (**)(void))&off_28B2818;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A1DF20,
    &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = 0;
  RBX::Reflection::EventDesc<RBX::Accoutrement,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Accoutrement::*>::EventDesc(
    (RBX::Accoutrement *)qword_285BF40,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[18],
    "ServerEquipAccoutrement",
    "character",
    RBX::Security::Permissions::RobloxEngine,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v14.isDeprecated);
  qword_285BF40[0] = (__int64)&off_28B2938;
  dword_285BFA8 = 0;
  dword_285BFAC = v14.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285BF40, &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  v14.flags = 0;
  RBX::Reflection::EventDesc<RBX::Accoutrement,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Accoutrement::*>::EventDesc(
    (RBX::Accoutrement *)&qword_285BFB0,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[19],
    "ServerUnequipAccoutrement",
    "oldCharacter",
    RBX::Security::Permissions::RobloxEngine,
    v7,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v14.isDeprecated);
  qword_285BFB0 = &off_28B2938;
  dword_285C018 = 0;
  dword_285C01C = v14.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285BFB0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


