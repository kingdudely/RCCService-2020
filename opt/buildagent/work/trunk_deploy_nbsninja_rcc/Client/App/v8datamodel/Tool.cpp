// Address: 0x1bd93c0 | Name: _ZN3RBX4Tool7setGripERKN3G3D15CoordinateFrameE
void __fastcall RBX::Tool::setGrip(RBX::Tool *this, const RBX::CoordinateFrame *value)
{
  RBX::CoordinateFrame *v2; // r14
  __int128 v3; // xmm0
  RBX::JointInstance *v4; // rdi

  v2 = (RBX::CoordinateFrame *)((char *)this + 364);
  if ( value->translation.x != *((float *)this + 100)
    || value->translation.y != *((float *)this + 101)
    || value->translation.z != *((float *)this + 102)
    || !G3D::Matrix3::operator==(&value->rotation, &v2->rotation) )
  {
    *((_DWORD *)this + 99) = LODWORD(value->rotation.elt[2][2]);
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 380) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&v2->rotation.elt[0][0] = v3;
    *(G3D::Vector3 *)((char *)this + 400) = value->translation;
    RBX::cleanUpZeroColumn(&v2->rotation);
    RBX::Math::orthonormalizeIfNecessary(&v2->rotation);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A898F0);
    v4 = (RBX::JointInstance *)*((_QWORD *)this + 55);
    if ( v4 )
      RBX::JointInstance::setC1(v4, v2);
  }
}


// Address: 0x1bd9480 | Name: _ZNK3RBX4Tool10getGripPosEv
RBX::Vector3 __fastcall RBX::Tool::getGripPos(const RBX::Tool *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *((_QWORD *)this + 50);
  result.z = *((float *)this + 102);
  return result;
}


// Address: 0x1bd94a0 | Name: _ZN3RBX4Tool10setGripPosERKN3G3D7Vector3E
void __fastcall RBX::Tool::setGripPos(RBX::Tool *this, const RBX::Vector3 *v)
{
  __int128 v2; // xmm0
  RBX::CoordinateFrame v3; // [rsp+0h] [rbp-38h] BYREF

  v3.rotation.elt[2][2] = *((float *)this + 99);
  v2 = *(_OWORD *)((char *)this + 364);
  *(_OWORD *)&v3.rotation.elt[1][1] = *(_OWORD *)((char *)this + 380);
  *(_OWORD *)&v3.rotation.elt[0][0] = v2;
  v3.translation = *v;
  RBX::Tool::setGrip(this, &v3);
}


// Address: 0x1bd94f0 | Name: _ZNK3RBX4Tool14getGripForwardEv
RBX::Vector3 __fastcall RBX::Tool::getGripForward(const RBX::Tool *this)
{
  G3D::Vector3 v3; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 364), 2);
  *(_QWORD *)&result.x = *(_QWORD *)&v3.x ^ 0x8000000080000000LL;
  result.z = -v3.z;
  return result;
}


// Address: 0x1bd9520 | Name: _ZN3RBX4Tool14setGripForwardERKN3G3D7Vector3E
void __fastcall RBX::Tool::setGripForward(RBX::Tool *this, const RBX::Vector3 *v)
{
  __m128i v2; // xmm0
  __m128i v3; // xmm1
  __m128i si128; // xmm2
  __m128 v5; // xmm0
  __m128i v6; // xmm7
  __m128 v7; // xmm1
  float v8; // xmm6_4
  __m128 v9; // xmm0
  __m128 v10; // xmm2
  float v11; // xmm3_4
  G3D::Vector3 v12; // [rsp+0h] [rbp-D8h] BYREF
  G3D::Vector3 vector; // [rsp+10h] [rbp-C8h] BYREF
  G3D::Vector3 v14; // [rsp+20h] [rbp-B8h] BYREF
  __m128i v15; // [rsp+30h] [rbp-A8h]
  __m128i v16; // [rsp+40h] [rbp-98h]
  __m128i v17; // [rsp+50h] [rbp-88h] BYREF
  __m128 v18; // [rsp+60h] [rbp-78h]
  __m128i v19; // [rsp+70h] [rbp-68h]
  RBX::CoordinateFrame v20; // [rsp+80h] [rbp-58h] BYREF
  G3D::Vector3 v21; // 0:kr00_12.12
  RBX::Vector3 v22; // 0:kr14_12.12

  v2 = _mm_loadu_si128((const __m128i *)((char *)this + 364));
  v3 = _mm_loadu_si128((const __m128i *)((char *)this + 380));
  *(_OWORD *)&v20.rotation.elt[2][2] = *(_OWORD *)((char *)this + 396);
  *(__m128i *)&v20.rotation.elt[1][1] = v3;
  *(__m128i *)&v20.rotation.elt[0][0] = v2;
  v21 = G3D::Matrix3::column(&v20.rotation, 1);
  v2.m128i_i32[0] = LODWORD(v21.x);
  v2.m128i_i32[1] = LODWORD(v21.y);
  v3.m128i_i32[0] = LODWORD(v21.z);
  v15 = v2;
  v17 = v3;
  v22 = RBX::Math::safeDirection(v);
  v2.m128i_i32[0] = LODWORD(v22.x);
  v2.m128i_i32[1] = LODWORD(v22.y);
  v3.m128i_i32[0] = LODWORD(v22.z);
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  v5 = (__m128)_mm_xor_si128(v2, si128);
  v19 = _mm_xor_si128(v3, si128);
  *(_QWORD *)&v14.x = v5.m128_u64[0];
  LODWORD(v14.z) = _mm_cvtsi128_si32(v19);
  v18 = v5;
  v6 = _mm_load_si128(&v17);
  v16 = _mm_shuffle_epi32((__m128i)v5, 229);
  v7 = _mm_mul_ps((__m128)_mm_unpacklo_epi32(v16, v15), (__m128)_mm_unpacklo_epi32(v6, v19));
  v8 = (float)(*(float *)v15.m128i_i32 * *(float *)v16.m128i_i32)
     - (float)(_mm_shuffle_ps((__m128)v15, (__m128)v15, 229).m128_f32[0] * v5.m128_f32[0]);
  _mm_storel_ps(
    (double *)&v12.x,
    _mm_sub_ps(
      _mm_mul_ps(
        (__m128)_mm_unpacklo_epi32(v19, v6),
        _mm_shuffle_ps(_mm_shuffle_ps(v5, (__m128)v15, 16), (__m128)v15, 226)),
      v7));
  v12.z = v8;
  G3D::Vector3::unitize(&v12, v7.m128_f32[0]);
  v9 = (__m128)_mm_loadl_epi64((const __m128i *)&v12.y);
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v7.m128_f32[0] = v12.x * *(float *)v16.m128i_i32;
  v11 = (float)(v18.m128_f32[0] * v9.m128_f32[0]) - (float)(v12.x * *(float *)v16.m128i_i32);
  _mm_storel_ps(
    (double *)&vector.x,
    _mm_sub_ps(
      _mm_mul_ps(
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)v19, (__m128)v16, 0), (__m128)v16, 226),
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v12.x), v10, 0), v10, 226)),
      _mm_mul_ps(_mm_unpacklo_ps((__m128)v19, v18), v9)));
  vector.z = v11;
  G3D::Vector3::unitize(&vector, v7.m128_f32[0]);
  G3D::Matrix3::setColumn(&v20.rotation, 0, &v12);
  G3D::Matrix3::setColumn(&v20.rotation, 1, &vector);
  G3D::Matrix3::setColumn(&v20.rotation, 2, &v14);
  RBX::Tool::setGrip(this, &v20);
}


// Address: 0x1bd9710 | Name: _ZN3RBX4Tool9setGripUpERKN3G3D7Vector3E
void __fastcall RBX::Tool::setGripUp(RBX::Tool *this, const RBX::Vector3 *v)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm3
  __m128 v5; // xmm4
  __m128 v6; // xmm7
  __m128 v7; // xmm0
  __m128 v8; // xmm3
  __m128 v9; // xmm1
  G3D::Vector3 v10; // [rsp+0h] [rbp-D8h] BYREF
  G3D::Vector3 vector; // [rsp+10h] [rbp-C8h] BYREF
  G3D::Vector3 v12; // [rsp+20h] [rbp-B8h] BYREF
  __m128 v13; // [rsp+30h] [rbp-A8h]
  __m128 v14; // [rsp+40h] [rbp-98h]
  __m128 v15; // [rsp+50h] [rbp-88h]
  __m128 v16; // [rsp+60h] [rbp-78h]
  __m128 v17; // [rsp+70h] [rbp-68h]
  RBX::CoordinateFrame v18; // [rsp+80h] [rbp-58h] BYREF
  G3D::Vector3 v19; // 0:kr00_12.12
  RBX::Vector3 v20; // 0:kr14_12.12

  v2 = *(__m128 *)((char *)this + 364);
  v3 = *(__m128 *)((char *)this + 380);
  *(_OWORD *)&v18.rotation.elt[2][2] = *(_OWORD *)((char *)this + 396);
  *(__m128 *)&v18.rotation.elt[1][1] = v3;
  *(__m128 *)&v18.rotation.elt[0][0] = v2;
  v19 = G3D::Matrix3::column(&v18.rotation, 0);
  v2.m128_i32[0] = LODWORD(v19.x);
  v2.m128_i32[1] = LODWORD(v19.y);
  v3.m128_i32[0] = LODWORD(v19.z);
  v13 = v2;
  v14 = v3;
  v20 = RBX::Math::safeDirection(v);
  v2.m128_i32[0] = LODWORD(v20.x);
  v2.m128_i32[1] = LODWORD(v20.y);
  v3.m128_i32[0] = LODWORD(v20.z);
  _mm_storel_ps((double *)&v12.x, v2);
  v12.z = v20.z;
  v4 = _mm_shuffle_ps(v13, v13, 229);
  v5 = v4;
  v16 = v3;
  v6 = v14;
  v15 = _mm_shuffle_ps(v2, v2, 229);
  v5.m128_f32[0] = (float)(v4.m128_f32[0] * v20.z) - (float)(v14.m128_f32[0] * v15.m128_f32[0]);
  v17 = v2;
  v6.m128_f32[0] = (float)(v14.m128_f32[0] * v20.x) - (float)(v13.m128_f32[0] * v20.z);
  v3.m128_f32[0] = (float)(v13.m128_f32[0] * v15.m128_f32[0]) - (float)(v4.m128_f32[0] * v20.x);
  _mm_storel_ps((double *)&v10.x, _mm_unpacklo_ps(v5, v6));
  LODWORD(v10.z) = v3.m128_i32[0];
  G3D::Vector3::unitize(&v10, v3.m128_f32[0]);
  v7 = (__m128)_mm_loadl_epi64((const __m128i *)&v10.y);
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v7, 229);
  v9 = _mm_sub_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v10.x), v8, 0), v8, 226),
           _mm_shuffle_ps(_mm_shuffle_ps(v16, v15, 0), v15, 226)),
         _mm_mul_ps(_mm_unpacklo_ps(v16, v17), v7));
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * v17.m128_f32[0]) - (float)(v15.m128_f32[0] * v10.x);
  _mm_storel_ps((double *)&vector.x, v9);
  LODWORD(vector.z) = v7.m128_i32[0];
  G3D::Vector3::unitize(&vector, v9.m128_f32[0]);
  G3D::Matrix3::setColumn(&v18.rotation, 0, &vector);
  G3D::Matrix3::setColumn(&v18.rotation, 1, &v12);
  G3D::Matrix3::setColumn(&v18.rotation, 2, &v10);
  RBX::Tool::setGrip(this, &v18);
}


// Address: 0x1bd98c0 | Name: _ZN3RBX4Tool12setGripRightERKN3G3D7Vector3E
void __fastcall RBX::Tool::setGripRight(RBX::Tool *this, const RBX::Vector3 *v)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 z_low; // xmm0
  float v6; // xmm4_4
  float v7; // xmm5_4
  __m128 v8; // xmm2
  float v9; // xmm5_4
  __m128 v10; // xmm3
  __m128 v11; // xmm1
  float v12; // xmm4_4
  G3D::Vector3 v13; // [rsp+10h] [rbp-C8h] BYREF
  G3D::Vector3 v14; // [rsp+20h] [rbp-B8h] BYREF
  G3D::Vector3 vector; // [rsp+30h] [rbp-A8h] BYREF
  __m128 v16; // [rsp+40h] [rbp-98h]
  __m128 v17; // [rsp+50h] [rbp-88h]
  __m128 v18; // [rsp+60h] [rbp-78h]
  __m128 v19; // [rsp+70h] [rbp-68h]
  RBX::CoordinateFrame v20; // [rsp+80h] [rbp-58h] BYREF
  G3D::Vector3 v21; // 0:kr00_12.12
  RBX::Vector3 v22; // 0:kr14_12.12

  v2 = *(__m128 *)((char *)this + 364);
  v3 = *(__m128 *)((char *)this + 380);
  *(_OWORD *)&v20.rotation.elt[2][2] = *(_OWORD *)((char *)this + 396);
  *(__m128 *)&v20.rotation.elt[1][1] = v3;
  *(__m128 *)&v20.rotation.elt[0][0] = v2;
  v21 = G3D::Matrix3::column(&v20.rotation, 1);
  v2.m128_i32[0] = LODWORD(v21.x);
  v2.m128_i32[1] = LODWORD(v21.y);
  v16 = v2;
  v22 = RBX::Math::safeDirection(v);
  v2.m128_i32[0] = LODWORD(v22.x);
  v2.m128_i32[1] = LODWORD(v22.y);
  v3.m128_i32[0] = LODWORD(v22.z);
  v18 = v3;
  _mm_storel_ps((double *)&vector.x, v2);
  vector.z = v22.z;
  v17 = v2;
  v4 = _mm_shuffle_ps(v2, v2, 229);
  z_low = (__m128)LODWORD(v21.z);
  v6 = v4.m128_f32[0];
  v19 = v4;
  v7 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
  z_low.m128_f32[0] = (float)(v21.z * v4.m128_f32[0]) - (float)(v7 * v22.z);
  v8 = v16;
  v8.m128_f32[0] = (float)(v16.m128_f32[0] * v22.z) - (float)(v21.z * v22.x);
  v9 = (float)(v7 * v22.x) - (float)(v16.m128_f32[0] * v6);
  _mm_storel_ps((double *)&v13.x, _mm_unpacklo_ps(z_low, v8));
  v13.z = v9;
  G3D::Vector3::unitize(&v13, v22.z);
  v10 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v13.y, 229);
  v11 = _mm_sub_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v18, v17), (__m128)*(unsigned __int64 *)&v13.y),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v18, v19, 0), v19, 226),
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v13.x), v10, 0), v10, 226)));
  v12 = (float)(v19.m128_f32[0] * v13.x) - (float)(v13.y * v17.m128_f32[0]);
  _mm_storel_ps((double *)&v14.x, v11);
  v14.z = v12;
  G3D::Vector3::unitize(&v14, v11.m128_f32[0]);
  G3D::Matrix3::setColumn(&v20.rotation, 0, &vector);
  G3D::Matrix3::setColumn(&v20.rotation, 1, &v14);
  G3D::Matrix3::setColumn(&v20.rotation, 2, &v13);
  RBX::Tool::setGrip(this, &v20);
}


// Address: 0x1bd9a70 | Name: _ZN3RBX4Tool10setToolTipENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Tool::setToolTip(
        RBX::Instance *this,
        char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const void *a6)
{
  int v6; // r12d
  unsigned __int8 v8; // al
  char v9; // bl
  unsigned __int64 v10; // rdx
  size_t v11; // r8
  void *v12; // rcx
  size_t v13; // rdx
  __int64 v14; // rax
  _BYTE *v15; // rsi
  const void *v16; // rdi
  __int64 v17; // rax
  __int128 v18; // [rsp+0h] [rbp-38h] BYREF
  __int64 v19; // [rsp+10h] [rbp-28h]

  v6 = (int)a2;
  v8 = *a2;
  v9 = *a2 & 1;
  if ( v9 )
    v10 = *((_QWORD *)a2 + 1);
  else
    v10 = (unsigned __int64)v8 >> 1;
  if ( v10 > dword_2866040 )
  {
    std::string::basic_string(&v18, a2, 0, dword_2866040, a2);
    if ( (*a2 & 1) != 0 )
    {
      **((_BYTE **)a2 + 2) = 0;
      *((_QWORD *)a2 + 1) = 0;
    }
    else
    {
      *(_WORD *)a2 = 0;
    }
    std::string::reserve(a2, 0);
    *(_OWORD *)a2 = v18;
    *((_QWORD *)a2 + 2) = v19;
    v8 = *a2;
    v9 = *a2 & 1;
  }
  v11 = *((unsigned __int8 *)this + 416);
  v12 = (void *)(v11 >> 1);
  v13 = v11 >> 1;
  if ( (v11 & 1) != 0 )
    v13 = *((_QWORD *)this + 53);
  if ( v9 )
    v14 = *((_QWORD *)a2 + 1);
  else
    v14 = v8 >> 1;
  if ( v13 != v14 )
    goto LABEL_27;
  if ( v9 )
    v15 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v15 = a2 + 1;
  if ( (v11 & 1) == 0 )
  {
    if ( !v13 )
      return;
    v17 = 0;
    while ( 1 )
    {
      LODWORD(v13) = *((unsigned __int8 *)this + v17 + 417);
      if ( (_BYTE)v13 != v15[v17] )
        break;
      if ( v12 == (void *)++v17 )
        return;
    }
    goto LABEL_27;
  }
  v16 = (const void *)*((_QWORD *)this + 54);
  if ( v13 && memcmp(v16, v15, v13) )
  {
LABEL_27:
    std::string::operator=((soap *)((char *)this + 416), v6, v13, v12, v11, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A89AA8);
  }
}


// Address: 0x1bd9bc0 | Name: _ZN3RBX4Tool23setManualActivationOnlyEb
void __fastcall RBX::Tool::setManualActivationOnly(RBX::Tool *this, bool value)
{
  if ( value != *((_BYTE *)this + 456) )
  {
    *((_BYTE *)this + 456) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A89B00);
  }
}


// Address: 0x1bd9be0 | Name: _ZN3RBX4Tool12setDroppableEb
void __fastcall RBX::Tool::setDroppable(RBX::Tool *this, bool value)
{
  if ( *((_BYTE *)this + 413) != value )
  {
    *((_BYTE *)this + 413) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A89B58);
  }
}


// Address: 0x1bd9c00 | Name: _ZN3RBX4Tool17setRequiresHandleEb
void __fastcall RBX::Tool::setRequiresHandle(RBX::Tool *this, bool value)
{
  if ( *((_BYTE *)this + 414) != value )
  {
    *((_BYTE *)this + 414) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A89BB0);
  }
}


// Address: 0x1bd9c20 | Name: _ZN3RBX4Tool11luaActivateEv
void __fastcall RBX::Tool::luaActivate(RBX::Tool *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 90) == 5 )
  {
    RBX::Tool::setMousePositionForInputType(this);
    if ( byte_2A349D0 )
      FLog::FastLog(byte_2A349D0, "Tool::activate", 0);
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_2866180));
    RBX::Reflection::RemoteEventDesc<RBX::Tool,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Tool::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Tool,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Tool::*> *)&qword_2866120,
      this,
      &options);
  }
  else
  {
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "Tool:Activate() called from script when tool is not equipped. Tool will not be activated.");
  }
}


// Address: 0x1bd9cb0 | Name: _ZN3RBX4Tool13luaDeactivateEv
void __fastcall RBX::Tool::luaDeactivate(RBX::Tool *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 90) == 5 )
  {
    RBX::Tool::setMousePositionForInputType(this);
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_28661F0));
    RBX::Reflection::RemoteEventDesc<RBX::Tool,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Tool::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Tool,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Tool::*> *)qword_2866190,
      this,
      &options);
  }
  else
  {
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "Tool:Deactivate() called from script when tool is not equipped. Tool will not be deactivated.");
  }
}


// Address: 0x1bd9d50 | Name: _ZN3RBX4Tool23special_equipped_signalclEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall __noreturn RBX::Tool::special_equipped_signal::operator()(
        RBX::Tool::special_equipped_signal *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "Don't use Event.fireEvent for equipped signal!");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1bd9da0 | Name: _ZN3RBX4Tool23special_equipped_signal8equippedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Tool::special_equipped_signal::equipped(
        RBX::Tool::special_equipped_signal *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  int (**v3)(void); // rax
  boost::detail::sp_counted_base *px; // rbx
  boost::detail::sp_counted_base *pi; // rdi
  volatile signed __int32 *v6; // rbx
  int (**v7)(void); // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v8; // [rsp+8h] [rbp-20h]

  this->currentlyEquipped = 1;
  v3 = instance.px->_vptr$EventSource;
  this->lastArg.px = (boost::weak_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  pi = this->lastArg.pn.pi_;
  if ( px != pi )
  {
    if ( px )
    {
      _InterlockedAdd(&px->weak_count_, 1u);
      pi = this->lastArg.pn.pi_;
    }
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        instance.px,
        instance.pn.pi_);
    this->lastArg.pn.pi_ = px;
    v3 = instance.px->_vptr$EventSource;
    px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  }
  v7 = v3;
  v8 = (volatile signed __int32 *)px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    this,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.pn.pi_, &v7));
  v6 = v8;
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1bd9ea0 | Name: _ZN3RBX4Tool23special_equipped_signal10unequippedEv
void __fastcall RBX::Tool::special_equipped_signal::unequipped(RBX::Tool::special_equipped_signal *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->currentlyEquipped = 0;
  pi = this->lastArg.pn.pi_;
  this->lastArg = 0;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1bd9ed0 | Name: _ZN3RBX4ToolC2Ev
void __fastcall RBX::Tool::Tool(RBX::Tool *this)
{
  __int128 v1; // [rsp+30h] [rbp-58h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  char *v3; // [rsp+48h] [rbp-40h]
  char *v4; // [rsp+50h] [rbp-38h]

  RBX::DescribedCreatable<RBX::Tool,RBX::BackpackItem>::DescribedCreatable<>(this);
  v4 = (char *)this + 312;
  *((_QWORD *)this + 40) = -1;
  *((_DWORD *)this + 82) = -1;
  *((_OWORD *)this + 21) = 0;
  *(_QWORD *)this = &off_295FA10;
  *((_QWORD *)this + 39) = &off_295FB98;
  *((_QWORD *)this + 44) = &off_295FBE8;
  *((_DWORD *)this + 90) = 0;
  *(_OWORD *)((char *)this + 364) = 0x3F800000u;
  *(_OWORD *)((char *)this + 380) = 0x3F800000u;
  *((_DWORD *)this + 99) = 1065353216;
  _mm_storel_ps((double *)this + 50, (__m128)0LL);
  *((_DWORD *)this + 102) = 0;
  *((_WORD *)this + 206) = 257;
  *((_BYTE *)this + 414) = 1;
  v3 = (char *)this + 416;
  *((_OWORD *)this + 26) = 0;
  *((_QWORD *)this + 54) = 0;
  *((_BYTE *)this + 417) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_WORD *)this + 228) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_OWORD *)this + 32) = 0;
  *((_OWORD *)this + 31) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_BYTE *)this + 560) = 0;
  *(_OWORD *)((char *)this + 600) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_QWORD *)this + 77) = 0;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 8;
  *(_DWORD *)((char *)&v1 + 1) = 1819242324;
  BYTE5(v1) = 0;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1bda350 | Name: _ZN3RBX4ToolD2Ev
void __fastcall RBX::Tool::~Tool(RBX::Tool *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  volatile signed __int32 *v11; // r14

  *(_QWORD *)this = &off_295FA10;
  *((_QWORD *)this + 39) = &off_295FB98;
  *((_QWORD *)this + 44) = &off_295FBE8;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 77);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 76);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 75);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 74);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 73);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 72);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 69);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 68);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 63);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 63);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 62);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  if ( v6 && !_InterlockedSub(v6 + 1, 1u) )
    operator delete((void *)v6);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 61);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v7 && !_InterlockedSub(v7 + 1, 1u) )
    operator delete((void *)v7);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 60);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v8 && !_InterlockedSub(v8 + 1, 1u) )
    operator delete((void *)v8);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 59);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v9 && !_InterlockedSub(v9 + 1, 1u) )
    operator delete((void *)v9);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 58);
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  if ( v10 && !_InterlockedSub(v10 + 1, 1u) )
    operator delete((void *)v10);
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 56);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( (*((_BYTE *)this + 416) & 1) != 0 )
    operator delete(*((void **)this + 54));
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 312));
  *(_QWORD *)this = &off_28F1CC8;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::Tool *)((char *)this + 232));
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::Tool *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1bda5f0 | Name: _ZThn352_N3RBX4ToolD1Ev
void __fastcall `non-virtual thunk to'RBX::Tool::~Tool(RBX::Tool *this)
{
  RBX::Tool::~Tool((RBX::Tool *)((char *)this - 352));
}


// Address: 0x1bda600 | Name: _ZN3RBX4ToolD0Ev
void __fastcall RBX::Tool::~Tool(RBX::Tool *this)
{
  RBX::Tool::~Tool(this);
  operator delete(this);
}


// Address: 0x1bda620 | Name: _ZThn352_N3RBX4ToolD0Ev
void __fastcall `non-virtual thunk to'RBX::Tool::~Tool(RBX::Tool *this)
{
  RBX::Tool::~Tool((RBX::Tool *)((char *)this - 352));
  operator delete((char *)this - 352);
}


// Address: 0x1bda640 | Name: _ZN3RBX4Tool14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall RBX::Tool::render3dSelect(RBX::Tool *this, RBX::Adorn *adorn, RBX::SelectState selectState)
{
  __int64 v5; // rbx
  unsigned __int64 i; // r15
  _QWORD *v7; // rax
  const void *v8; // rdi
  void *v9; // rax

  v5 = 0;
  for ( i = 0; ; ++i )
  {
    v7 = (_QWORD *)*((_QWORD *)this + 9);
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


// Address: 0x1bda6f0 | Name: _ZThn312_N3RBX4Tool14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall `non-virtual thunk to'RBX::Tool::render3dSelect(
        RBX::Tool *this,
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
    v7 = (_QWORD *)*((_QWORD *)this - 30);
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


// Address: 0x1bda7a0 | Name: _ZN3RBX4Tool23characterCanUnequipToolEPNS_13ModelInstanceE
bool __fastcall RBX::Tool::characterCanUnequipTool(RBX::ModelInstance *character)
{
  __int64 v1; // rax
  _QWORD **v2; // rbx
  _QWORD **v3; // r15
  _QWORD *v4; // r14
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !character )
    return 1;
  if ( !RBX::Humanoid::modelIsCharacter((RBX::Instance *)character) )
    return 1;
  v1 = *((_QWORD *)character + 9);
  if ( !v1 )
    return 1;
  v2 = *(_QWORD ***)v1;
  v3 = *(_QWORD ***)(v1 + 8);
  if ( *(_QWORD ***)v1 == v3 )
    return 1;
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 )
    {
      v5 = v4[3];
      DescriptorPtr = Class_getDescriptorPtr(character);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v2 += 2;
    if ( v3 == v2 )
      return 1;
  }
  v7 = v4[3];
  v8 = Class_getDescriptorPtr(character);
  return *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8 + 364)
      || (*(bool (__fastcall **)(_QWORD *))(*v4 + 352LL))(v4);
}


// Address: 0x1bda870 | Name: _ZN3RBX4Tool14isSelectable3dEv
bool __fastcall RBX::Tool::isSelectable3d(RBX::Tool *this)
{
  return RBX::Instance::countDescendantsOfType<RBX::PartInstance>((const RBX::Instance *)this) > 0;
}


// Address: 0x1bda880 | Name: _ZThn312_N3RBX4Tool14isSelectable3dEv
void __fastcall `non-virtual thunk to'RBX::Tool::isSelectable3d(RBX::Tool *this)
{
  RBX::Instance::countDescendantsOfType<RBX::PartInstance>((const RBX::Instance *)((char *)this - 312));
}


// Address: 0x1bda8a0 | Name: _ZN3RBX4Tool9getHandleEv
// attributes: thunk
RBX::PartInstance *__fastcall RBX::Tool::getHandle(RBX::Tool *this)
{
  return (RBX::PartInstance *)RBX::Tool::getHandleConst(this);
}


// Address: 0x1bda8b0 | Name: _ZNK3RBX4Tool14getHandleConstEv
const RBX::PartInstance *__fastcall RBX::Tool::getHandleConst(const RBX::Tool *this)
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
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(
                            (const RBX::Instance *)this,
                            (const std::string *)&v6);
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


// Address: 0x1bda960 | Name: _ZN3RBX4Tool11getLocationEv
RBX::CoordinateFrame *__fastcall RBX::Tool::getLocation(RBX::CoordinateFrame *__return_ptr retstr, RBX::Tool *this)
{
  const RBX::PartInstance *HandleConst; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm2

  HandleConst = RBX::Tool::getHandleConst(this);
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


// Address: 0x1bda9c0 | Name: _ZThn352_N3RBX4Tool11getLocationEv
void __fastcall `non-virtual thunk to'RBX::Tool::getLocation(__int64 a1, RBX::Tool *this)
{
  const RBX::PartInstance *HandleConst; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm2

  HandleConst = RBX::Tool::getHandleConst((RBX::Tool *)((char *)this - 352));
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


// Address: 0x1bdaa20 | Name: _ZN3RBX4Tool7dropAllEPNS_6PlayerE
void __fastcall RBX::Tool::dropAll(RBX::Player *player)
{
  __int64 v1; // r12
  RBX::Instance *v3; // rdi
  __int64 **v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rbp
  __int64 v7; // r13
  __int64 v8; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Backpack *PlayerBackpack; // rax
  RBX::Instance *newParent; // [rsp+0h] [rbp-38h]

  v1 = *((_QWORD *)player + 20);
  if ( v1 )
  {
    v3 = (RBX::Instance *)*((_QWORD *)player + 20);
    newParent = (RBX::Instance *)RBX::Workspace::findWorkspaceNotWorldRoot(v3);
    if ( newParent )
    {
      while ( 1 )
      {
        v4 = *(__int64 ***)(v1 + 72);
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
            v8 = *(_QWORD *)(v7 + 24);
            DescriptorPtr = Class_getDescriptorPtr((RBX::Tool *)v3);
            if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v5 += 2;
          if ( v6 == v5 )
            return;
        }
        if ( *(_BYTE *)(v7 + 413) )
        {
          v3 = (RBX::Instance *)v7;
          RBX::Instance::setParentInternal((RBX::Instance *)v7, newParent, 0);
        }
        else
        {
          PlayerBackpack = RBX::Player::getPlayerBackpack(player);
          v3 = (RBX::Instance *)v7;
          RBX::Instance::setParentInternal((RBX::Instance *)v7, PlayerBackpack, 0);
        }
      }
    }
  }
}


// Address: 0x1bdab00 | Name: _ZN3RBX4Tool22moveAllToolsToBackpackEPNS_6PlayerE
void __fastcall RBX::Tool::moveAllToolsToBackpack(RBX::Player *player)
{
  RBX::Player *v1; // r14
  __int64 v2; // r15
  RBX::Backpack *PlayerBackpack; // rax
  RBX::Player ***v4; // rax
  RBX::Player **v5; // rbx
  RBX::Player **v6; // r13
  RBX::Player *v7; // r12
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( player )
  {
    v1 = player;
    v2 = *((_QWORD *)player + 20);
    if ( v2 )
    {
      while ( 1 )
      {
        v4 = *(RBX::Player ****)(v2 + 72);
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
            v8 = *((_QWORD *)v7 + 3);
            DescriptorPtr = Class_getDescriptorPtr(player);
            if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v5 += 2;
          if ( v6 == v5 )
            return;
        }
        PlayerBackpack = RBX::Player::getPlayerBackpack(v1);
        player = v7;
        RBX::Instance::setParentInternal((RBX::Instance *)v7, PlayerBackpack, 0);
      }
    }
  }
}


// Address: 0x1bdaba0 | Name: _ZN3RBX4Tool11createMouseEv
RBX::Mouse **__fastcall RBX::Tool::createMouse(RBX::Mouse **a1, RBX::Tool *this)
{
  RBX::Creatable<RBX::Instance>::create<RBX::Mouse>();
  RBX::Mouse::setWorkspace(*a1, 0);
  return a1;
}


// Address: 0x1bdac00 | Name: _ZN3RBX4Tool19setBackendToolStateENS0_9ToolStateE
void __fastcall RBX::Tool::setBackendToolState(RBX::Tool *this, RBX::Tool::ToolState value)
{
  int v2; // eax
  RBX::Tool *v4; // rsi
  boost::shared_ptr<RBX::Mouse> v5; // rax
  boost::shared_ptr<RBX::Instance> v6; // xmm0
  volatile signed __int32 *pi; // r14
  boost::detail::sp_counted_base *v8; // rcx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rdi
  RBX::Workspace *v12; // rdi
  boost::shared_ptr<RBX::Instance> v13; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::Mouse *v15[2]; // [rsp+20h] [rbp-38h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 90);
  if ( v2 != value )
  {
    *((_DWORD *)this + 90) = value;
    if ( value < EQUIPPED || v2 > 4 )
    {
      if ( value <= HAS_TORSO && v2 >= 5 )
      {
        *((_BYTE *)this + 560) = 0;
        v10 = (volatile signed __int32 *)*((_QWORD *)this + 72);
        *(_OWORD *)((char *)this + 568) = 0;
        if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 75);
        v11 = *((_QWORD *)this + 65);
        if ( v11 )
        {
          v13 = 0;
          ptr = 0;
          (*(void (__fastcall **)(__int64, boost::shared_ptr<RBX::Instance> *))(*(_QWORD *)v11 + 368LL))(v11, &v13);
          if ( ((__int64)v13.px & 1) != 0 )
            operator delete(ptr);
        }
        v12 = (RBX::Workspace *)*((_QWORD *)this + 64);
        if ( v12 )
        {
          RBX::Workspace::setDefaultMouseCommand(v12);
          *((_QWORD *)this + 64) = 0;
        }
      }
    }
    else
    {
      v4 = this;
      v5 = RBX::Tool::onEquipping(this);
      v5.px = v13.px;
      if ( !v13.px )
      {
        RBX::Creatable<RBX::Instance>::create<RBX::Mouse>();
        v4 = 0;
        RBX::Mouse::setWorkspace(v15[0], 0);
        v6 = *(boost::shared_ptr<RBX::Instance> *)v15;
        *(_OWORD *)v15 = 0;
        pi = (volatile signed __int32 *)v13.pn.pi_;
        v13 = v6;
        if ( pi )
        {
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
        }
        if ( v15[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v15[1] + 2, 1u) )
          {
            (*(void (__fastcall **)(RBX::Mouse *))(*(_QWORD *)v15[1] + 16LL))(v15[1]);
            if ( !_InterlockedSub((volatile signed __int32 *)v15[1] + 3, 1u) )
              (*(void (__fastcall **)(RBX::Mouse *))(*(_QWORD *)v15[1] + 24LL))(v15[1]);
          }
        }
        v5.px = v13.px;
      }
      v8 = v13.pn.pi_;
      if ( v13.pn.pi_ )
        _InterlockedAdd(&v13.pn.pi_->use_count_, 1u);
      *((_QWORD *)this + 65) = v5.px;
      v9 = (volatile signed __int32 *)*((_QWORD *)this + 66);
      *((_QWORD *)this + 66) = v8;
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Tool *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
            v9,
            v4,
            v5.pn.pi_);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      instance = v13;
      if ( v13.pn.pi_ )
        _InterlockedAdd(&v13.pn.pi_->use_count_, 1u);
      RBX::Tool::special_equipped_signal::equipped(
        (RBX::Tool::special_equipped_signal *)((char *)this + 552),
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v5.pn.pi_, &instance));
      if ( v13.pn.pi_ )
      {
        if ( !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13.pn.pi_->_vptr$sp_counted_base + 2))(v13.pn.pi_);
          if ( !_InterlockedSub(&v13.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13.pn.pi_->_vptr$sp_counted_base + 3))(v13.pn.pi_);
        }
      }
      if ( v13.pn.pi_ && !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13.pn.pi_->_vptr$sp_counted_base + 2))(v13.pn.pi_);
        if ( !_InterlockedSub(&v13.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13.pn.pi_->_vptr$sp_counted_base + 3))(v13.pn.pi_);
      }
    }
  }
}


// Address: 0x1bdaf50 | Name: _ZN3RBX4Tool11onEquippingEv
int (***__fastcall RBX::Tool::onEquipping(int (***a1)(void), RBX::Workspace **this))(void)
{
  RBX::Player *LocalPlayer; // rax
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  RBX::Workspace *v6; // rdi
  boost::detail::sp_counted_base *pi; // r15
  volatile signed __int32 *v8; // r15
  __int64 v9; // rax
  boost::shared_ptr<RBX::MouseCommand> allowPluginOverride; // [rsp+8h] [rbp-40h]
  boost::shared_ptr<RBX::MouseCommand> newMouseCommand; // [rsp+18h] [rbp-30h] BYREF
  RBX::Tool *args; // [rsp+28h] [rbp-20h] BYREF

  if ( *(this + 11)
    && RBX::Players::frontendProcessing((const RBX::Instance *)this, 1)
    && (LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this)) != 0
    && *((RBX::Workspace **)LocalPlayer + 20) == *(this + 11)
    && (WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot((RBX::Instance *)this),
        (*(this + 64) = WorkspaceNotWorldRoot) != 0) )
  {
    args = (RBX::Tool *)this;
    RBX::Creatable<RBX::MouseCommand>::create<RBX::ToolMouseCommand,RBX::Workspace *&,RBX::Tool *>(this + 64, &args);
    v6 = *(this + 64);
    newMouseCommand = allowPluginOverride;
    if ( allowPluginOverride.pn.pi_ )
      _InterlockedAdd(&allowPluginOverride.pn.pi_->use_count_, 1u);
    RBX::Workspace::setMouseCommand(
      v6,
      (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&newMouseCommand,
      (bool)allowPluginOverride.px);
    pi = newMouseCommand.pn.pi_;
    if ( newMouseCommand.pn.pi_ )
    {
      if ( !_InterlockedSub(&newMouseCommand.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( allowPluginOverride.pn.pi_ )
      _InterlockedAdd(&allowPluginOverride.pn.pi_->use_count_, 1u);
    *(this + 67) = (RBX::Workspace *)allowPluginOverride.px;
    v8 = (volatile signed __int32 *)*(this + 68);
    *(this + 68) = (RBX::Workspace *)allowPluginOverride.pn.pi_;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    *a1 = allowPluginOverride.px[1]._vptr$Selectable;
    v9 = *(_QWORD *)&allowPluginOverride.px[1].index2d;
    a1[1] = (int (**)(void))v9;
    if ( v9 )
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    if ( allowPluginOverride.pn.pi_ )
    {
      if ( !_InterlockedSub(&allowPluginOverride.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)())allowPluginOverride.pn.pi_->_vptr$sp_counted_base + 2))();
        if ( !_InterlockedSub(&allowPluginOverride.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)())allowPluginOverride.pn.pi_->_vptr$sp_counted_base + 3))();
      }
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1bdb170 | Name: _ZN3RBX4Tool12onUnequippedEv
void __fastcall RBX::Tool::onUnequipped(RBX::Tool *this)
{
  RBX::Workspace *v2; // rdi

  v2 = (RBX::Workspace *)*((_QWORD *)this + 64);
  if ( v2 )
  {
    RBX::Workspace::setDefaultMouseCommand(v2);
    *((_QWORD *)this + 64) = 0;
  }
}


// Address: 0x1bdb1a0 | Name: _ZN3RBX4Tool17connectTouchEventEv
void __fastcall RBX::Tool::connectTouchEvent(RBX::Tool *this)
{
  RBX::PartInstance *HandleConst; // rax
  RBX::OnDemandInstance *v2; // r15
  void *v3; // rax
  volatile signed __int32 *v4; // rbx
  RBX::PartInstance **v5; // r15
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  rbx::signals::connection *v7; // r14
  rbx::signals::slot_base *p; // rdi
  volatile signed __int32 *v9; // rbx
  rbx::signals::connection other; // [rsp+8h] [rbp-80h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 inner; // [rsp+10h] [rbp-78h] BYREF
  void *v12; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-50h]
  RBX::PartInstance::TouchedSignal::TouchedSlot function; // [rsp+40h] [rbp-48h] BYREF

  HandleConst = (RBX::PartInstance *)RBX::Tool::getHandleConst(this);
  if ( HandleConst )
  {
    v2 = RBX::Instance::onDemandWrite(HandleConst);
    RBX::shared_from<RBX::Tool>(&v12, this);
    v3 = v12;
    v4 = v13;
    if ( v13 )
    {
      _InterlockedAdd(v13 + 2, 1u);
      _InterlockedAdd(v4 + 2, 1u);
      inner.vtable = 0;
      _InterlockedAdd(v4 + 2, 1u);
      _InterlockedAdd(v4 + 2, 1u);
      _InterlockedAdd(v4 + 2, 1u);
      _InterlockedAdd(v4 + 2, 1u);
      inner.functor.obj_ptr = v3;
      *((_QWORD *)&inner.functor.data + 1) = v4;
      _InterlockedAdd(v4 + 2, 1u);
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
      inner.vtable = (boost::detail::function::vtable_base *)off_295FC48;
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    else
    {
      *(_OWORD *)&inner.functor.obj_ptr = (unsigned __int64)v12;
      inner.vtable = (boost::detail::function::vtable_base *)off_295FC48;
    }
    v5 = (RBX::PartInstance **)((char *)v2 + 264);
    RBX::PartInstance::TouchedSignal::TouchedSlot::TouchedSlot(&function, &inner, v5[1]);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::PartInstance::TouchedSignal::TouchedSlot>(
      (rbx::signals::slot_with_functor<RBX::PartInstance::TouchedSignal::TouchedSlot,boost::shared_ptr<RBX::Instance> > **)&other,
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v5,
      &function);
    RBX::PartInstance::TouchedSignal::TouchedSlot::~TouchedSlot(&function);
    if ( inner.vtable )
    {
      if ( ((__int64)inner.vtable & 1) == 0 )
      {
        v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)inner.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v6 )
          v6(&inner.functor, &inner.functor, 2);
      }
      inner.vtable = 0;
    }
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    v7 = (rbx::signals::connection *)((char *)this + 464);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 58, &other) )
    {
      rbx::signals::connection::disconnect(v7);
      rbx::signals::connection::operator=(v7, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    v9 = v13;
    if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  else
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 58);
  }
}


// Address: 0x1bdb510 | Name: _ZN3RBX4Tool19rebuildBackendStateEv
void __fastcall RBX::Tool::rebuildBackendState(RBX::Tool *this)
{
  RBX::Tool::ToolState v1; // r14d
  RBX::Tool *v2; // rax
  RBX::Tool *v3; // rbp
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( RBX::Tool::getHandleConst(this) || (v1 = NOTHING, !*((_BYTE *)this + 414)) )
  {
    if ( RBX::Workspace::contextInWorkspaceNotWorldRoot((const RBX::Instance *)this) )
    {
      v1 = RBX::Tool::computeDesiredState(this, *((RBX::Instance **)this + 11));
    }
    else
    {
      v1 = NOTHING;
      if ( !this )
      {
LABEL_14:
        v3 = 0;
        goto LABEL_15;
      }
    }
  }
  v2 = (RBX::Tool *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (RBX::Tool *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v3 = 0;
  if ( !v3 )
    goto LABEL_14;
LABEL_15:
  RBX::Tool::setDesiredState(this, v1, v3);
}


// Address: 0x1bdb5c0 | Name: _ZN3RBX4Tool19computeDesiredStateEv
RBX::Tool::ToolState __fastcall RBX::Tool::computeDesiredState(RBX::Tool *this)
{
  if ( (RBX::Tool::getHandleConst(this) || !*((_BYTE *)this + 414))
    && RBX::Workspace::contextInWorkspaceNotWorldRoot((const RBX::Instance *)this) )
  {
    return RBX::Tool::computeDesiredState(this, *((RBX::Instance **)this + 11));
  }
  else
  {
    return NOTHING;
  }
}


// Address: 0x1bdb600 | Name: _ZN3RBX4Tool15setDesiredStateENS0_9ToolStateEPKNS_15ServiceProviderE
void __fastcall RBX::Tool::setDesiredState(
        RBX::Tool *this,
        RBX::Tool::ToolState desiredState,
        const RBX::ServiceProvider *serviceProvider)
{
  RBX::Tool::ToolState v5; // ebx
  bool v6; // bl
  const rbx::signals::connection *v7; // rdi
  bool v8; // al
  const rbx::signals::connection *v9; // [rsp+8h] [rbp-50h]
  rbx::signals::connection *v10; // [rsp+10h] [rbp-48h]
  rbx::signals::connection *v11; // [rsp+18h] [rbp-40h]
  rbx::signals::connection *v12; // [rsp+20h] [rbp-38h]

  if ( desiredState == NOTHING )
  {
    v5 = *((_DWORD *)this + 90);
    if ( v5 == EQUIPPED )
    {
      RBX::Tool::downFrom_Equipped(this, 0);
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 61);
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 62);
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 59);
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 60);
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 58);
      RBX::Tool::setBackendToolState(this, NOTHING);
      return;
    }
LABEL_12:
    if ( v5 >= desiredState )
    {
      if ( v5 <= desiredState )
      {
LABEL_31:
        RBX::Tool::setBackendToolState(this, v5);
        return;
      }
      v12 = (rbx::signals::connection *)((char *)this + 488);
      v11 = (rbx::signals::connection *)((char *)this + 496);
      v10 = (rbx::signals::connection *)((char *)this + 472);
      v9 = (const rbx::signals::connection *)((char *)this + 480);
      do
      {
        switch ( v5 )
        {
          case IN_WORKSPACE:
            v7 = (const rbx::signals::connection *)((char *)this + 464);
            goto LABEL_27;
          case IN_CHARACTER:
            rbx::signals::connection::disconnect(v10);
            v7 = v9;
            goto LABEL_27;
          case HAS_TORSO:
            rbx::signals::connection::disconnect(v12);
            v7 = v11;
LABEL_27:
            rbx::signals::connection::disconnect(v7);
            break;
          case EQUIPPED:
            v8 = RBX::Players::backendProcessing((const RBX::Instance *)serviceProvider, 1);
            RBX::Tool::downFrom_Equipped(this, v8);
            break;
          default:
            break;
        }
        --v5;
      }
      while ( v5 > desiredState );
    }
    else
    {
      do
      {
        switch ( v5 )
        {
          case HAS_HANDLE:
            if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
              RBX::Tool::connectTouchEvent(this);
            break;
          case IN_WORKSPACE:
            RBX::Tool::upTo_InCharacter(this);
            break;
          case IN_CHARACTER:
            RBX::Tool::upTo_HasTorso(this);
            break;
          case HAS_TORSO:
            RBX::Tool::upTo_Equipped(this);
            break;
          default:
            break;
        }
        ++v5;
      }
      while ( desiredState != v5 );
    }
    v5 = desiredState;
    goto LABEL_31;
  }
  if ( desiredState != EQUIPPED )
  {
    v5 = *((_DWORD *)this + 90);
    goto LABEL_12;
  }
  v5 = *((_DWORD *)this + 90);
  if ( v5 )
    goto LABEL_12;
  v6 = RBX::Players::backendProcessing((const RBX::Instance *)serviceProvider, 1);
  RBX::Tool::setBackendToolState(this, EQUIPPED);
  if ( v6 )
  {
    if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
      RBX::Tool::connectTouchEvent(this);
    RBX::Tool::upTo_InCharacter(this);
    RBX::Tool::upTo_HasTorso(this);
  }
  RBX::Tool::upTo_Equipped(this);
}


// Address: 0x1bdb880 | Name: _ZN3RBX4Tool19computeDesiredStateEPNS_8InstanceE
RBX::Tool::ToolState __fastcall RBX::Tool::computeDesiredState(RBX::Tool *this, RBX::Instance *testParent)
{
  RBX::Humanoid *v2; // rax
  RBX::Humanoid *v3; // rbx
  const RBX::Instance *v4; // rdi
  const RBX::Instance *ConstFirstChildByName; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v8; // bl
  RBX::Tool::ToolState v9; // ebp
  char v11; // [rsp+0h] [rbp-28h] BYREF
  char v12[8]; // [rsp+1h] [rbp-27h] BYREF
  char v13[3]; // [rsp+9h] [rbp-1Fh] BYREF
  int v14; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = RBX::Humanoid::modelIsCharacter(testParent);
  if ( !v2 )
    return IN_WORKSPACE;
  v3 = v2;
  if ( !RBX::Humanoid::getTorsoSlow(v2) )
    return IN_CHARACTER;
  if ( *((_DWORD *)v3 + 177) )
  {
    v4 = (const RBX::Instance *)*((_QWORD *)v3 + 11);
    strcpy(v13, "d");
    v13[2] = 0;
    v14 = 0;
    ptr = 0;
    v11 = 18;
    strcpy(v12, "RightHa");
    ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v4, (const std::string *)&v11);
    if ( ConstFirstChildByName )
    {
      descriptor = ConstFirstChildByName->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v8 = *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364);
      if ( (v11 & 1) == 0 )
        goto LABEL_7;
    }
    else
    {
      v8 = 1;
      if ( (v11 & 1) == 0 )
      {
LABEL_7:
        v9 = HAS_TORSO;
        if ( v8 )
          return v9;
        return EQUIPPED;
      }
    }
    operator delete(ptr);
    goto LABEL_7;
  }
  v9 = HAS_TORSO;
  if ( RBX::Humanoid::getRightArmSlow(v3) && RBX::Humanoid::getRightShoulder(v3) )
    return EQUIPPED;
  return v9;
}


// Address: 0x1bdb9a0 | Name: _ZN3RBX4Tool21fromNothingToEquippedEb
void __fastcall RBX::Tool::fromNothingToEquipped(RBX::Tool *this, bool isBackend)
{
  RBX::Tool::setBackendToolState(this, EQUIPPED);
  if ( isBackend )
  {
    if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
      RBX::Tool::connectTouchEvent(this);
    RBX::Tool::upTo_InCharacter(this);
    RBX::Tool::upTo_HasTorso(this);
  }
  RBX::Tool::upTo_Equipped(this);
}


// Address: 0x1bdb9f0 | Name: _ZN3RBX4Tool21fromEquippedToNothingEv
void __fastcall RBX::Tool::fromEquippedToNothing(RBX::Tool *this)
{
  RBX::Tool::downFrom_Equipped(this, 0);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 61);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 62);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 59);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 60);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 58);
  RBX::Tool::setBackendToolState(this, NOTHING);
}


// Address: 0x1bdba50 | Name: _ZN3RBX4Tool13upTo_EquippedEv
void __fastcall RBX::Tool::upTo_Equipped(RBX::Tool *this)
{
  RBX::Humanoid *v2; // rax
  const RBX::Humanoid *v3; // rbx
  const RBX::Instance *v4; // rdi
  const RBX::Instance *ConstFirstChildByName; // rax
  RBX::PartInstance *RightArmSlow; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::PartInstance *HandleConst; // rax
  RBX::PartInstance *v10; // r14
  bool v11; // al
  RBX::Instance *v12; // rsi
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  void *v15; // rax
  void *v16; // rcx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  RBX::OnDemandInstance *v19; // rbx
  unsigned int v20; // r15d
  void *v21; // rbp
  rbx::signals::signal_base *v22; // rbx
  __int64 v23; // rax
  rbx::signals::connection *v24; // r12
  void *v25; // rdi
  volatile signed __int32 *v26; // rbx
  void *v27[2]; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  RBX::CoordinateFrame c0; // [rsp+20h] [rbp-58h] BYREF

  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 58);
  v2 = RBX::Humanoid::modelIsCharacter(*((RBX::Instance **)this + 11));
  if ( !v2 )
    return;
  v3 = v2;
  if ( !*((_DWORD *)v2 + 177) )
  {
    RightArmSlow = RBX::Humanoid::getRightArmSlow(v2);
    if ( !RightArmSlow )
      return;
    goto LABEL_13;
  }
  v4 = (const RBX::Instance *)*((_QWORD *)v2 + 11);
  *(_OWORD *)&c0.rotation.elt[0][2] = 0x6400u;
  LOBYTE(c0.rotation.elt[0][0]) = 18;
  *(_QWORD *)((char *)&c0.rotation.elt[0][0] + 1) = 0x6E61487468676952LL;
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v4, (const std::string *)&c0);
  RightArmSlow = (RBX::PartInstance *)ConstFirstChildByName;
  if ( !ConstFirstChildByName )
  {
    RightArmSlow = 0;
    if ( (LOBYTE(c0.rotation.elt[0][0]) & 1) == 0 )
      goto LABEL_7;
LABEL_12:
    operator delete(*(void **)&c0.rotation.elt[1][1]);
    if ( !RightArmSlow )
      return;
    goto LABEL_13;
  }
  descriptor = ConstFirstChildByName->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    RightArmSlow = 0;
  if ( (LOBYTE(c0.rotation.elt[0][0]) & 1) != 0 )
    goto LABEL_12;
LABEL_7:
  if ( !RightArmSlow )
    return;
LABEL_13:
  HandleConst = RBX::Tool::getHandleConst(this);
  v10 = (RBX::PartInstance *)HandleConst;
  if ( *((_BYTE *)this + 457) )
  {
    if ( HandleConst )
    {
      (*((void (__fastcall **)(const RBX::PartInstance *, _QWORD))HandleConst->_vptr$EventSource + 69))(HandleConst, 0);
      v27[1] = "_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7reserveEm" + 8;
      ptr = 0;
      LOBYTE(v27[0]) = 18;
      *(void **)((char *)v27 + 1) = (void *)0x6972477468676952LL;
      RBX::Humanoid::getRightArmGrip(&c0, v3);
      RBX::Weld::createOrReuseWeld(
        (boost::shared_ptr<RBX::Weld> *)((char *)this + 440),
        (const std::string *)v27,
        RightArmSlow,
        v10,
        &c0,
        (const RBX::CoordinateFrame *)((char *)this + 364));
      if ( ((__int64)v27[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
  else
  {
    v11 = RBX::Players::backendProcessing((const RBX::Instance *)this, 1);
    if ( v10 && v11 )
    {
      *(_OWORD *)&c0.rotation.elt[0][2] = 0x7000u;
      LOBYTE(c0.rotation.elt[0][0]) = 18;
      *(_QWORD *)((char *)&c0.rotation.elt[0][0] + 1) = 0x6972477468676952LL;
      v12 = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(RightArmSlow, (const std::string *)&c0);
      RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v27, v12);
      if ( v27[0]
        && (v13 = *((_QWORD *)v27[0] + 3),
            v14 = Class_getDescriptorPtr(0),
            *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                                 + 364)) )
      {
        v16 = v27[0];
        v15 = v27[1];
        if ( v27[1] )
          _InterlockedAdd((volatile signed __int32 *)v27[1] + 2, 1u);
      }
      else
      {
        v15 = 0;
        v16 = 0;
      }
      *((_QWORD *)this + 55) = v16;
      v17 = (volatile signed __int32 *)*((_QWORD *)this + 56);
      *((_QWORD *)this + 56) = v15;
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      v18 = (volatile signed __int32 *)v27[1];
      if ( v27[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v27[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      if ( (LOBYTE(c0.rotation.elt[0][0]) & 1) != 0 )
        operator delete(*(void **)&c0.rotation.elt[1][1]);
      if ( !*((_QWORD *)this + 55) )
      {
        v19 = RBX::Instance::onDemandWrite(RightArmSlow);
        RBX::shared_from<RBX::Tool>(&c0, this);
        *(_QWORD *)&c0.rotation.elt[1][1] = v10;
        v20 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v21 = operator new(0x40u);
        v22 = (rbx::signals::signal_base *)((char *)v19 + 8);
        *(_QWORD *)v21 = 0x100000000LL;
        *((_QWORD *)v21 + 1) = rbx::signals::slot_with_functor<RBX::Tool::upTo_Equipped(void)::$_5,boost::shared_ptr<RBX::Instance>>::do_call;
        *((_QWORD *)v21 + 2) = rbx::signals::slot_with_functor<RBX::Tool::upTo_Equipped(void)::$_5,boost::shared_ptr<RBX::Instance>>::do_dtor;
        *((_QWORD *)v21 + 3) = 0;
        *((_QWORD *)v21 + 4) = v22;
        *((_QWORD *)v21 + 5) = *(_QWORD *)&c0.rotation.elt[0][0];
        v23 = *(_QWORD *)&c0.rotation.elt[0][2];
        *((_QWORD *)v21 + 6) = *(_QWORD *)&c0.rotation.elt[0][2];
        if ( v23 )
          _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
        *((_QWORD *)v21 + 7) = *(_QWORD *)&c0.rotation.elt[1][1];
        rbx::signals::signal_base::insert(v22, (rbx::signals::slot_base *)v21);
        v27[0] = v21;
        _InterlockedAdd((volatile signed __int32 *)v21 + 1, 1u);
        RBX::Memory::setCurrentCategory(v20);
        v24 = (rbx::signals::connection *)((char *)this + 504);
        if ( rbx::signals::connection::operator!=(v24, (const rbx::signals::connection *)v27) )
        {
          rbx::signals::connection::disconnect(v24);
          rbx::signals::connection::operator=(v24, (const rbx::signals::connection *)v27);
        }
        v25 = v27[0];
        if ( v27[0] && !_InterlockedSub((volatile signed __int32 *)v27[0] + 1, 1u) )
          operator delete(v25);
        v26 = *(volatile signed __int32 **)&c0.rotation.elt[0][2];
        if ( *(_QWORD *)&c0.rotation.elt[0][2] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&c0.rotation.elt[0][2] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
      }
      (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))v10->_vptr$EventSource + 69))(v10, 0);
    }
  }
}


// Address: 0x1bdbf70 | Name: _ZN3RBX4Tool13upTo_HasTorsoEv
void __fastcall RBX::Tool::upTo_HasTorso(RBX::Tool *this)
{
  RBX::Humanoid *v2; // rax
  RBX::PartInstance *TorsoSlow; // r14
  RBX::OnDemandInstance *v4; // rbp
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  void *v7; // rbx
  rbx::signals::signal_base *v8; // rbp
  volatile signed __int32 *v9; // rax
  void *v10; // rdi
  volatile signed __int32 *v11; // rbx
  RBX::OnDemandInstance *v12; // rbp
  unsigned int v13; // r14d
  void *v14; // rbx
  rbx::signals::signal_base *v15; // rbp
  volatile signed __int32 *v16; // rax
  rbx::signals::connection *v17; // r13
  void *v18; // rdi
  volatile signed __int32 *v19; // rbx
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  __int64 v21; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v22; // [rsp+10h] [rbp-38h]

  v2 = RBX::Humanoid::modelIsCharacter(*((RBX::Instance **)this + 11));
  TorsoSlow = RBX::Humanoid::getTorsoSlow(v2);
  v4 = RBX::Instance::onDemandWrite(TorsoSlow);
  RBX::shared_from<RBX::Tool>(&v21, this);
  v5 = dword_2CE45C8;
  v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v7 = operator new(0x38u);
  v8 = (rbx::signals::signal_base *)((char *)v4 + 8);
  *(_QWORD *)v7 = 0x100000000LL;
  *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::Tool::upTo_HasTorso(void)::$_3,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::Tool::upTo_HasTorso(void)::$_3,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = v8;
  *((_QWORD *)v7 + 5) = v21;
  v9 = v22;
  *((_QWORD *)v7 + 6) = v22;
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v7);
  ptr = v7;
  _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
  RBX::Memory::setCurrentCategory(v6);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 61,
         (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 61);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 61, (const rbx::signals::connection *)&ptr);
  }
  v10 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v10);
  v11 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = RBX::Instance::onDemandWrite(TorsoSlow);
  RBX::shared_from<RBX::Tool>(&v21, this);
  v13 = RBX::Memory::setCurrentCategory(v5);
  v14 = operator new(0x38u);
  v15 = (rbx::signals::signal_base *)((char *)v12 + 16);
  *(_QWORD *)v14 = 0x100000000LL;
  *((_QWORD *)v14 + 1) = rbx::signals::slot_with_functor<RBX::Tool::upTo_HasTorso(void)::$_4,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v14 + 2) = rbx::signals::slot_with_functor<RBX::Tool::upTo_HasTorso(void)::$_4,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v14 + 3) = 0;
  *((_QWORD *)v14 + 4) = v15;
  *((_QWORD *)v14 + 5) = v21;
  v16 = v22;
  *((_QWORD *)v14 + 6) = v22;
  if ( v16 )
    _InterlockedAdd(v16 + 2, 1u);
  rbx::signals::signal_base::insert(v15, (rbx::signals::slot_base *)v14);
  ptr = v14;
  _InterlockedAdd((volatile signed __int32 *)v14 + 1, 1u);
  RBX::Memory::setCurrentCategory(v13);
  v17 = (rbx::signals::connection *)((char *)this + 496);
  if ( rbx::signals::connection::operator!=(v17, (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(v17);
    rbx::signals::connection::operator=(v17, (const rbx::signals::connection *)&ptr);
  }
  v18 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v18);
  v19 = v22;
  if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
    if ( !_InterlockedSub(v19 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
  }
}


// Address: 0x1bdc2c0 | Name: _ZN3RBX4Tool16upTo_InCharacterEv
void __fastcall RBX::Tool::upTo_InCharacter(RBX::Tool *this)
{
  RBX::Instance *v2; // rdi
  RBX::OnDemandInstance *v3; // rbp
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  void *v6; // rbx
  rbx::signals::signal_base *v7; // rbp
  volatile signed __int32 *v8; // rax
  void *v9; // rdi
  volatile signed __int32 *v10; // rbx
  RBX::OnDemandInstance *v11; // rbp
  unsigned int v12; // r14d
  void *v13; // rbx
  rbx::signals::signal_base *v14; // rbp
  volatile signed __int32 *v15; // rax
  rbx::signals::connection *v16; // r12
  void *v17; // rdi
  volatile signed __int32 *v18; // rbx
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  __int64 v20; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v21; // [rsp+10h] [rbp-38h]

  v2 = (RBX::Instance *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = RBX::Instance::onDemandWrite(v2);
    RBX::shared_from<RBX::Tool>(&v20, this);
    v4 = dword_2CE45C8;
    v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v6 = operator new(0x38u);
    v7 = (rbx::signals::signal_base *)((char *)v3 + 8);
    *(_QWORD *)v6 = 0x100000000LL;
    *((_QWORD *)v6 + 1) = rbx::signals::slot_with_functor<RBX::Tool::upTo_InCharacter(void)::$_1,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v6 + 2) = rbx::signals::slot_with_functor<RBX::Tool::upTo_InCharacter(void)::$_1,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v6 + 3) = 0;
    *((_QWORD *)v6 + 4) = v7;
    *((_QWORD *)v6 + 5) = v20;
    v8 = v21;
    *((_QWORD *)v6 + 6) = v21;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    rbx::signals::signal_base::insert(v7, (rbx::signals::slot_base *)v6);
    ptr = v6;
    _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
    RBX::Memory::setCurrentCategory(v5);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)this + 59,
           (const rbx::signals::connection *)&ptr) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 59);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 59, (const rbx::signals::connection *)&ptr);
    }
    v9 = ptr;
    if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
      operator delete(v9);
    v10 = v21;
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = RBX::Instance::onDemandWrite(*((RBX::Instance **)this + 11));
    RBX::shared_from<RBX::Tool>(&v20, this);
    v12 = RBX::Memory::setCurrentCategory(v4);
    v13 = operator new(0x38u);
    v14 = (rbx::signals::signal_base *)((char *)v11 + 16);
    *(_QWORD *)v13 = 0x100000000LL;
    *((_QWORD *)v13 + 1) = rbx::signals::slot_with_functor<RBX::Tool::upTo_InCharacter(void)::$_2,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v13 + 2) = rbx::signals::slot_with_functor<RBX::Tool::upTo_InCharacter(void)::$_2,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v13 + 3) = 0;
    *((_QWORD *)v13 + 4) = v14;
    *((_QWORD *)v13 + 5) = v20;
    v15 = v21;
    *((_QWORD *)v13 + 6) = v21;
    if ( v15 )
      _InterlockedAdd(v15 + 2, 1u);
    rbx::signals::signal_base::insert(v14, (rbx::signals::slot_base *)v13);
    ptr = v13;
    _InterlockedAdd((volatile signed __int32 *)v13 + 1, 1u);
    RBX::Memory::setCurrentCategory(v12);
    v16 = (rbx::signals::connection *)((char *)this + 480);
    if ( rbx::signals::connection::operator!=(v16, (const rbx::signals::connection *)&ptr) )
    {
      rbx::signals::connection::disconnect(v16);
      rbx::signals::connection::operator=(v16, (const rbx::signals::connection *)&ptr);
    }
    v17 = ptr;
    if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
      operator delete(v17);
    v18 = v21;
    if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  else
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 59);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 60);
  }
}


// Address: 0x1bdc620 | Name: _ZN3RBX4Tool16upTo_InWorkspaceEv
void __fastcall RBX::Tool::upTo_InWorkspace(RBX::Tool *this)
{
  if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
    RBX::Tool::connectTouchEvent(this);
}


// Address: 0x1bdc640 | Name: _ZN3RBX4Tool14upTo_HasHandleEv
void __fastcall RBX::Tool::upTo_HasHandle(RBX::Tool *this)
{
  ;
}


// Address: 0x1bdc650 | Name: _ZN3RBX4Tool17downFrom_EquippedEb
void __fastcall RBX::Tool::downFrom_Equipped(RBX::Tool *this, bool connectTouchEvent)
{
  RBX::PartInstance *Part0; // rax
  RBX::Instance *parent; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v6; // rbp
  const RBX::PartInstance *HandleConst; // rax
  RBX::PVInstance *v8; // rbp
  __m128 v9; // xmm0
  float v10; // [rsp+Ch] [rbp-8Ch]
  __int64 v11; // [rsp+10h] [rbp-88h] BYREF
  int v12; // [rsp+18h] [rbp-80h]
  __m128 v13; // [rsp+20h] [rbp-78h]
  __m128i v14; // [rsp+30h] [rbp-68h]
  G3D::Matrix3 v15; // [rsp+40h] [rbp-58h] BYREF
  __m128i v16; // [rsp+64h] [rbp-34h] BYREF
  G3D::Vector3 v17; // 0:kr00_12.12
  RBX::Vector3 v18; // 0:xmm2_8.8,8:xmm3_4.4

  if ( *((_QWORD *)this + 55) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 63);
    Part0 = RBX::JointInstance::getPart0(*((RBX::JointInstance **)this + 55));
    if ( Part0 && (parent = Part0->parent) != 0 )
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
    RBX::Instance::setParentInternal(*((RBX::Instance **)this + 55), 0, 0);
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 56);
    *(_OWORD *)((char *)this + 440) = 0;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    parent = 0;
  }
  HandleConst = RBX::Tool::getHandleConst(this);
  if ( HandleConst )
  {
    v8 = &HandleConst->RBX::Described<RBX::PartInstance,RBX::PVInstance>;
    (*((void (__fastcall **)(const RBX::PartInstance *, __int64))HandleConst->_vptr$EventSource + 69))(HandleConst, 1);
    if ( parent )
    {
      if ( RBX::Humanoid::modelIsCharacter(parent) )
      {
        (*((void (__fastcall **)(G3D::Matrix3 *, RBX::Instance *))parent->_vptr$EventSource + 43))(&v15, parent);
        v14 = _mm_loadl_epi64(&v16);
        v10 = *(float *)&v16.m128i_i32[2];
        v9 = (__m128)_mm_shuffle_epi32(v14, 229);
        v9.m128_f32[0] = v9.m128_f32[0] + 4.0;
        v13 = v9;
        v17 = G3D::Matrix3::column(&v15, 2);
        v9.m128_i32[0] = LODWORD(v17.x);
        v9.m128_i32[1] = LODWORD(v17.y);
        *(_QWORD *)&v18.x = LODWORD(v10);
        v18.x = v10 - (float)(v17.z * 8.0);
        LODWORD(v18.z) = v14.m128i_i32[0];
        RBX::PVInstance::moveToPointNoUnjoinNoJoin(
          v8,
          *(double *)_mm_sub_ps(
                       _mm_shuffle_ps(_mm_shuffle_ps(v13, (__m128)v14, 0), (__m128)v14, 226),
                       _mm_mul_ps(v9, (__m128)xmmword_3EB200)).m128_u64,
          v18.x,
          v18);
        v11 = 0x3F8000003F800000LL;
        v12 = 1065353216;
        (*((void (__fastcall **)(RBX::PVInstance *, __int64 *))v8->_vptr$EventSource + 64))(v8, &v11);
      }
    }
  }
  if ( connectTouchEvent )
    RBX::Tool::connectTouchEvent(this);
}


// Address: 0x1bdc830 | Name: _ZN3RBX4Tool17downFrom_HasTorsoEv
void __fastcall RBX::Tool::downFrom_HasTorso(RBX::Tool *this)
{
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 61);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 62);
}


// Address: 0x1bdc850 | Name: _ZN3RBX4Tool20downFrom_InCharacterEv
void __fastcall RBX::Tool::downFrom_InCharacter(RBX::Tool *this)
{
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 59);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 60);
}


// Address: 0x1bdc880 | Name: _ZN3RBX4Tool18downFrom_HasHandleEv
void __fastcall RBX::Tool::downFrom_HasHandle(RBX::Tool *this)
{
  ;
}


// Address: 0x1bdc890 | Name: _ZN3RBX4Tool20onEvent_AddedBackendEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Tool::onEvent_AddedBackend(RBX::Tool *this, boost::shared_ptr<RBX::Instance> child)
{
  if ( child.px->_vptr$EventSource != (int (**)(void))this )
    RBX::Tool::rebuildBackendState(this);
}


// Address: 0x1bdc8a0 | Name: _ZN3RBX4Tool22onEvent_RemovedBackendEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Tool::onEvent_RemovedBackend(int (**this)(void), boost::shared_ptr<RBX::Instance> child)
{
  __int64 v2; // rax
  int (**v3)(void); // rbx
  int (*v4)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v6; // rax
  int (**v7)(void); // rbx
  int (*v8)(void); // r14
  RBX::Reflection::ClassDescriptor *v9; // rax

  if ( this )
  {
    v2 = (__int64)*(this + 11);
    if ( v2 )
    {
      do
      {
        v3 = (int (**)(void))v2;
        v2 = *(_QWORD *)(v2 + 88);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = v3[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && child.px->_vptr$EventSource != this )
    {
      if ( child.px->_vptr$EventSource == (int (**)(void))*(this + 55) )
      {
        v6 = (__int64)*(this + 11);
        if ( v6 )
        {
          do
          {
            v7 = (int (**)(void))v6;
            v6 = *(_QWORD *)(v6 + 88);
          }
          while ( v6 );
        }
        else
        {
          v7 = this;
        }
        v8 = v7[3];
        v9 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9
                                                                                               + 364) )
          v7 = 0;
        RBX::Tool::setDesiredState((RBX::Tool *)this, HAS_TORSO, (const RBX::ServiceProvider *)v7);
      }
      RBX::Tool::rebuildBackendState((RBX::Tool *)this);
    }
  }
}


// Address: 0x1bdc990 | Name: _ZN3RBX4Tool12onChildAddedEPNS_8InstanceE
void __fastcall RBX::Tool::onChildAdded(RBX::Tool *this, RBX::Instance *child)
{
  RBX::Tool *v2; // rax
  RBX::Tool *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this )
  {
    v2 = (RBX::Tool *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::Tool *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::Tool::rebuildBackendState(this);
  }
}


// Address: 0x1bdca00 | Name: _ZN3RBX4Tool14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::Tool::onChildRemoved(RBX::Tool *this, RBX::Instance *child)
{
  RBX::Tool *v2; // rax
  RBX::Tool *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this )
  {
    v2 = (RBX::Tool *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::Tool *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::Tool::rebuildBackendState(this);
  }
}


// Address: 0x1bdca70 | Name: _ZN3RBX4Tool25onEvent_AddedToArmBackendEN5boost10shared_ptrINS_8InstanceEEEPS3_
void __fastcall RBX::Tool::onEvent_AddedToArmBackend(
        const rbx::signals::connection *this,
        boost::shared_ptr<RBX::Instance> child,
        RBX::Instance *handle)
{
  RBX::PartInstance *pi; // r15
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::JointInstance *v7; // r12
  volatile signed __int32 *px; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v10; // rax
  volatile signed __int32 *v11; // r15

  if ( !child.px->_vptr$EventSource )
    return;
  pi = (RBX::PartInstance *)child.pn.pi_;
  v5 = *((_QWORD *)child.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  v7 = (RBX::JointInstance *)child.px->_vptr$EventSource;
  px = (volatile signed __int32 *)child.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( v7 )
  {
    h = v7->name.h.h;
    v10 = *(unsigned __int8 *)h;
    if ( (v10 & 1) != 0 )
    {
      if ( *((_QWORD *)h + 1) != 9 )
        goto LABEL_19;
LABEL_10:
      if ( !(unsigned int)std::string::compare(h, 0, -1, "RightGrip", 9) && RBX::JointInstance::getPart1(v7) == pi )
      {
        if ( px )
          _InterlockedAdd(px + 2, 1u);
        *((_QWORD *)this + 55) = v7;
        v11 = (volatile signed __int32 *)*((_QWORD *)this + 56);
        *((_QWORD *)this + 56) = px;
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        rbx::signals::connection::disconnect(this + 63);
      }
      goto LABEL_19;
    }
    if ( v10 >> 1 == 9 )
      goto LABEL_10;
  }
LABEL_19:
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x1bdcc00 | Name: _ZN3RBX4Tool21onEvent_HandleTouchedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Tool::onEvent_HandleTouched(RBX::Instance *this, boost::shared_ptr<RBX::Instance> other)
{
  RBX::Instance *v2; // r12
  RBX::Instance *v3; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::ModelInstance *v5; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *PlayerFromCharacter; // rax
  RBX::Player *v8; // rbx
  RBX::Backpack *PlayerBackpack; // rax
  RBX::Tool ***v10; // rax
  RBX::Tool **v11; // rbp
  RBX::Tool **v12; // r13
  RBX::Tool *v13; // rbx
  __int64 v14; // r15
  RBX::Reflection::ClassDescriptor *v15; // rax
  unsigned __int64 v16; // rdx
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v18; // rdi
  __int64 v19; // [rsp+8h] [rbp-60h]
  RBX::Player *r; // [rsp+10h] [rbp-58h]
  boost::weak_ptr<RBX::Player> v21; // [rsp+18h] [rbp-50h] BYREF
  boost::weak_ptr<RBX::Player> player; // [rsp+28h] [rbp-40h] BYREF

  if ( *((_DWORD *)this + 90) == 2 )
  {
    if ( other.px->_vptr$EventSource )
    {
      v2 = this;
      v3 = (RBX::Instance *)*((_QWORD *)other.px->_vptr$EventSource + 11);
      if ( RBX::Tool::computeDesiredState((RBX::Tool *)this, v3) == EQUIPPED )
      {
        if ( v3 )
        {
          descriptor = v3->descriptor;
          v5 = 0;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            v5 = (RBX::ModelInstance *)v3;
        }
        else
        {
          v5 = 0;
        }
        if ( RBX::Tool::characterCanUnequipTool(v5) )
        {
          PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(v3);
          if ( PlayerFromCharacter )
          {
            v8 = PlayerFromCharacter;
            if ( (*((unsigned __int8 (__fastcall **)(RBX::Instance *, RBX::Player *))this->_vptr$EventSource + 45))(
                   this,
                   PlayerFromCharacter) )
            {
              r = v8;
              v19 = *((_QWORD *)v8 + 20);
              if ( v19 )
              {
                while ( 1 )
                {
                  v10 = *(RBX::Tool ****)(v19 + 72);
                  if ( !v10 )
                    break;
                  v11 = *v10;
                  v12 = v10[1];
                  if ( *v10 == v12 )
                    break;
                  while ( 1 )
                  {
                    v13 = *v11;
                    if ( *v11 )
                    {
                      v14 = *((_QWORD *)v13 + 3);
                      v15 = Class_getDescriptorPtr((RBX::Tool *)this);
                      if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15 + 364) )
                        break;
                    }
                    v11 += 2;
                    if ( v12 == v11 )
                      goto LABEL_20;
                  }
                  PlayerBackpack = RBX::Player::getPlayerBackpack(r);
                  this = (RBX::Instance *)v13;
                  RBX::Instance::setParentInternal((RBX::Instance *)v13, PlayerBackpack, 0);
                }
              }
LABEL_20:
              RBX::Instance::setParentInternal(v2, v3, 0);
              RBX::weak_from<RBX::Player>(&v21, r);
              pi = v21.pn.pi_;
              player = v21;
              if ( v21.pn.pi_ )
                _InterlockedAdd(&v21.pn.pi_->weak_count_, 1u);
              RBX::Tool::setTimerCallback((RBX::Tool *)v2, (boost::weak_ptr<RBX::Player>)__PAIR128__(v16, &player));
              if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              v18 = v21.pn.pi_;
              if ( v21.pn.pi_ )
              {
                if ( !_InterlockedSub(&v21.pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1bdce20 | Name: _ZN3RBX4Tool16setTimerCallbackEN5boost8weak_ptrINS_6PlayerEEE
void __fastcall RBX::Tool::setTimerCallback(RBX::Tool *this, boost::weak_ptr<RBX::Player> player)
{
  RBX::Tool *v2; // rax
  RBX::Tool *v3; // rbx
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TimerService *v6; // rax
  RBX::TimerService *v7; // r14
  void *v8; // rax
  volatile signed __int32 *v9; // r15
  unsigned __int64 obj_ptr; // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(char *, char *, __int64); // rax
  boost::function<void ()>_0 v14; // [rsp+0h] [rbp-88h] BYREF
  volatile signed __int32 *v15; // [rsp+20h] [rbp-68h]
  boost::enable_if_c<true,int>::type v16[2]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v18; // [rsp+40h] [rbp-48h]
  boost::function0<void>_0 v19; // [rsp+48h] [rbp-40h] BYREF

  if ( !this )
    return;
  v2 = (RBX::Tool *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (RBX::Tool *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  v6 = RBX::ServiceProvider::create<RBX::TimerService>(v3);
  if ( !v6 )
    return;
  v7 = v6;
  v8 = *(void **)player.px;
  v9 = (volatile signed __int32 *)*((_QWORD *)player.px + 1);
  if ( v9 )
  {
    _InterlockedAdd(v9 + 3, 1u);
    _InterlockedAdd(v9 + 3, 1u);
    v14.functor.obj_ptr = 0;
    _InterlockedAdd(v9 + 3, 1u);
    _InterlockedAdd(v9 + 3, 1u);
    _InterlockedAdd(v9 + 3, 1u);
    _InterlockedAdd(v9 + 3, 1u);
    *((_QWORD *)&v14.functor.data + 1) = this;
    v14.functor.bound_memfunc_ptr.obj_ptr = v8;
    v15 = v9;
    _InterlockedAdd(v9 + 3, 1u);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    v14.functor.obj_ptr = off_295FC68;
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    obj_ptr = (unsigned __int64)v14.functor.obj_ptr;
    *(_QWORD *)v16 = 0;
    if ( !v14.functor.obj_ptr )
      goto LABEL_27;
  }
  else
  {
    *((_QWORD *)&v14.functor.data + 1) = this;
    v14.functor.bound_memfunc_ptr.obj_ptr = v8;
    v15 = 0;
    obj_ptr = (unsigned __int64)off_295FC68;
    v14.functor.obj_ptr = off_295FC68;
    *(_QWORD *)v16 = 0;
  }
  *(_QWORD *)v16 = obj_ptr;
  if ( (obj_ptr & 1) != 0 )
  {
    v18 = v15;
    v17 = *(_OWORD *)(&v14.functor.data + 8);
  }
  else
  {
    (*(void (__fastcall **)(bool *, __int128 *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
      &v14.functor.type.const_qualified,
      &v17,
      0);
  }
LABEL_27:
  boost::function0<void>::function0<boost::function<void ()(void)>>(&v19, v14, (boost::enable_if_c<true,int>::type)v16);
  RBX::TimerService::delay(v7, 0.2, &v19);
  if ( v19.vtable )
  {
    if ( ((__int64)v19.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v19.functor, &v19.functor, 2);
    }
    v19.vtable = 0;
  }
  if ( *(_QWORD *)v16 )
  {
    if ( (v16[0] & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v17, &v17, 2);
    }
    *(_QWORD *)v16 = 0;
  }
  if ( v14.functor.obj_ptr && (v14.functor.data & 1) == 0 )
  {
    v13 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v14.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
    if ( v13 )
      v13(v14.functor.bound_memfunc_ptr.gap8, v14.functor.bound_memfunc_ptr.gap8, 2);
  }
}


// Address: 0x1bdd1b0 | Name: _ZN3RBX4Tool24moveOtherToolsToBackpackEN5boost8weak_ptrINS_6PlayerEEE
void __fastcall RBX::Tool::moveOtherToolsToBackpack(RBX::Tool *this, boost::weak_ptr<RBX::Player> player_weak_ptr)
{
  volatile signed __int32 *v3; // r13
  signed __int32 v4; // eax
  RBX::Tool *v5; // rbx
  signed __int32 v6; // ett
  RBX::Tool *v7; // rdi
  RBX::Backpack *PlayerBackpack; // r14
  __int64 v9; // rcx
  __int64 *v10; // rax
  volatile signed __int32 *v11; // rcx
  __int64 v12; // r14
  __int64 v13; // r12
  RBX::Instance *v14; // rbp
  volatile signed __int32 *v15; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::HopperBin ***px; // rax
  RBX::HopperBin **v19; // rbp
  RBX::HopperBin **v20; // r14
  RBX::HopperBin *v21; // r15
  __int64 v22; // rbx
  RBX::Reflection::ClassDescriptor *v23; // rax
  volatile signed __int32 *v24; // [rsp+0h] [rbp-48h]
  RBX::Instance *newParent; // [rsp+8h] [rbp-40h]
  RBX::Tool *v26; // [rsp+10h] [rbp-38h]

  v3 = (volatile signed __int32 *)*((_QWORD *)player_weak_ptr.px + 1);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    v5 = 0;
    while ( v4 )
    {
      v6 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v6 == v4 )
      {
        v5 = *(RBX::Tool **)player_weak_ptr.px;
        if ( *((int *)this + 90) < 5 )
          goto LABEL_38;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v5 = 0;
  }
  v3 = 0;
  if ( *((int *)this + 90) >= 5 )
  {
LABEL_6:
    if ( v5 )
    {
      v7 = v5;
      PlayerBackpack = RBX::Player::getPlayerBackpack(v5);
      if ( PlayerBackpack )
      {
        v9 = *((_QWORD *)v5 + 20);
        if ( v9 )
        {
          v10 = *(__int64 **)(v9 + 72);
          if ( v10 )
          {
            newParent = PlayerBackpack;
            v26 = this;
            v11 = *(volatile signed __int32 **)(v9 + 80);
            if ( v11 )
              _InterlockedAdd(v11 + 2, 1u);
            v24 = v11;
            v12 = *v10;
            v13 = v10[1];
            if ( *v10 != v13 )
            {
              do
              {
                v14 = *(RBX::Instance **)v12;
                v15 = *(volatile signed __int32 **)(v12 + 8);
                if ( v15 )
                  _InterlockedAdd(v15 + 2, 1u);
                if ( v14 )
                {
                  descriptor = v14->descriptor;
                  DescriptorPtr = Class_getDescriptorPtr(v7);
                  player_weak_ptr.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)DescriptorPtr + 363);
                  if ( (unsigned int)*((unsigned __int16 *)descriptor + 363) - LODWORD(player_weak_ptr.pn.pi_) > *((unsigned __int16 *)DescriptorPtr + 364) )
                    v14 = 0;
                  if ( v14 && v14 != (RBX::Instance *)v26 )
                  {
                    v7 = (RBX::Tool *)v14;
                    player_weak_ptr.px = newParent;
                    RBX::Instance::setParentInternal(v14, newParent, 0);
                  }
                }
                if ( v15 )
                {
                  if ( !_InterlockedSub(v15 + 2, 1u) )
                  {
                    v7 = (RBX::Tool *)v15;
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                    if ( !_InterlockedSub(v15 + 3, 1u) )
                    {
                      v7 = (RBX::Tool *)v15;
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                    }
                  }
                }
                v12 += 16;
              }
              while ( v12 != v13 );
            }
            PlayerBackpack = (RBX::Backpack *)newParent;
            if ( v24 )
            {
              if ( !_InterlockedSub(v24 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
                if ( !_InterlockedSub(v24 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
              }
            }
          }
          px = (RBX::HopperBin ***)PlayerBackpack->children.object.px;
          if ( px )
          {
            v19 = *px;
            v20 = px[1];
            if ( *px != v20 )
            {
              while ( 1 )
              {
                v21 = *v19;
                if ( *v19 )
                {
                  v22 = *((_QWORD *)v21 + 3);
                  v23 = Class_getDescriptorPtr(0);
                  player_weak_ptr.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v23 + 363);
                  if ( (unsigned int)*(unsigned __int16 *)(v22 + 726) - LODWORD(player_weak_ptr.pn.pi_) <= *((unsigned __int16 *)v23 + 364) )
                    break;
                }
                v19 += 2;
                if ( v20 == v19 )
                  goto LABEL_38;
              }
              RBX::HopperBin::disable(v21);
            }
          }
        }
      }
    }
  }
LABEL_38:
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::Player>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
      v3,
      player_weak_ptr.px,
      player_weak_ptr.pn.pi_);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1bdd4a0 | Name: _ZN3RBX4Tool22getNumToolsInCharacterEv
int __fastcall RBX::Tool::getNumToolsInCharacter(RBX::Tool *this)
{
  RBX::Instance *v2; // rdi
  __int64 v3; // r14
  __int64 v4; // r12
  unsigned __int64 v5; // r13
  int v6; // r15d
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = (RBX::Instance *)*((_QWORD *)this + 11);
  if ( !RBX::Humanoid::modelIsCharacter(v2) )
    return 0;
  v3 = *((_QWORD *)this + 11);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(_QWORD **)(v3 + 72);
    if ( !v7 || v5 >= (__int64)(v7[1] - *v7) >> 4 )
      break;
    v8 = *(_QWORD *)(*v7 + v4);
    if ( !v8
      || (v9 = *(_QWORD *)(v8 + 24),
          DescriptorPtr = Class_getDescriptorPtr((RBX::Tool *)v2),
          *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      v8 = 0;
    }
    v6 -= (v8 == 0) - 1;
    ++v5;
    v4 += 16;
  }
  return v6;
}


// Address: 0x1bdd550 | Name: _ZN3RBX4Tool17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Tool::onAncestorChanged(RBX::Tool *this, const RBX::AncestorChanged *event)
{
  RBX::Instance *oldParent; // r12
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *newParent; // rbx
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v8; // rbp
  RBX::Reflection::ClassDescriptor *v9; // rax
  bool v10; // bp
  RBX::Player *LocalPlayer; // rax
  RBX::Player *PlayerFromCharacter; // rax
  RBX::Backpack *v13; // rbx
  RBX::Backpack *v14; // rbx
  volatile signed __int32 *v15; // rbx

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
  v8 = newParent->descriptor;
  v9 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
    newParent = 0;
  if ( !newParent )
LABEL_14:
    newParent = 0;
  if ( oldParent )
  {
    *((_BYTE *)this + 457) = 0;
    if ( RBX::Players::backendProcessing(oldParent, 1) )
      RBX::Tool::setDesiredState(this, NOTHING, (const RBX::ServiceProvider *)oldParent);
    else
      RBX::Tool::setBackendToolState(this, NOTHING);
  }
  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( newParent )
  {
    v10 = RBX::Players::frontendProcessing(newParent, 1);
    if ( RBX::Players::backendProcessing(newParent, 1) )
    {
      if ( v10
        || RBX::Humanoid::modelIsCharacter(*((RBX::Instance **)this + 11))
        && ((PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(*((RBX::Instance **)this + 11))) == 0
         || (v13 = (RBX::Backpack *)event->oldParent, v13 != RBX::Player::getPlayerBackpack(PlayerFromCharacter))) )
      {
        *((_BYTE *)this + 457) = 1;
      }
      RBX::Tool::rebuildBackendState(this);
      return;
    }
    LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
    if ( !LocalPlayer || *((_QWORD *)this + 11) != *((_QWORD *)LocalPlayer + 20) )
    {
      if ( !*((_QWORD *)this + 55) )
        return;
      goto LABEL_26;
    }
    v14 = (RBX::Backpack *)event->oldParent;
    if ( v14 == RBX::Player::getPlayerBackpack(LocalPlayer) )
      *((_BYTE *)this + 457) = 1;
    RBX::Tool::rebuildBackendState(this);
    if ( *((_QWORD *)this + 55) )
    {
LABEL_26:
      if ( !RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot((const RBX::Instance *)this) )
      {
        RBX::Instance::setParentInternal(*((RBX::Instance **)this + 55), 0, 0);
        v15 = (volatile signed __int32 *)*((_QWORD *)this + 56);
        *(_OWORD *)((char *)this + 440) = 0;
        if ( v15 )
        {
          if ( !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
        }
      }
    }
  }
}


// Address: 0x1bdd7b0 | Name: _ZN3RBX4Tool28setMousePositionForInputTypeEv
void __fastcall RBX::Tool::setMousePositionForInputType(RBX::Tool *this)
{
  RBX::Tool *v2; // rax
  RBX::Tool *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Tool *v7; // rax
  RBX::Tool *v8; // rbx
  __int64 v9; // r15
  RBX::Reflection::ClassDescriptor *v10; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rbx
  __int64 v12; // rdi
  std::string *v13; // rax
  volatile signed __int32 *v14; // r15
  __int64 v15; // rsi
  std::string *v16; // rax
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v20; // [rsp+8h] [rbp-30h]
  char v21[8]; // [rsp+10h] [rbp-28h] BYREF
  volatile signed __int32 *v22; // [rsp+18h] [rbp-20h]

  if ( this )
  {
    v2 = (RBX::Tool *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::Tool *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v3)->px;
      if ( px )
      {
        if ( RBX::UserInputService::getGamepadEnabled((const RBX::UserInputService *)px) )
        {
          v7 = (RBX::Tool *)*((_QWORD *)this + 11);
          if ( v7 )
          {
            do
            {
              v8 = v7;
              v7 = (RBX::Tool *)*((_QWORD *)v7 + 11);
            }
            while ( v7 );
          }
          else
          {
            v8 = this;
          }
          v9 = *((_QWORD *)v8 + 3);
          v10 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364) )
          {
            v11 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v8)->px;
            if ( v11 )
            {
              v12 = *((_QWORD *)this + 65);
              if ( v12 )
              {
                descriptor = v11[1].descriptor;
                v13 = v11[1].xmlId.px;
                v20 = (volatile signed __int32 *)v13;
                if ( v13 )
                  _InterlockedAdd((volatile signed __int32 *)v13 + 2, 1u);
                (*(void (__fastcall **)(__int64, const RBX::Reflection::ClassDescriptor **))(*(_QWORD *)v12 + 304LL))(
                  v12,
                  &descriptor);
                v14 = v20;
                if ( v20 )
                {
                  if ( !_InterlockedSub(v20 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                    if ( !_InterlockedSub(v14 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                  }
                }
              }
              v15 = *((_QWORD *)this + 67);
              if ( v15 )
              {
                descriptor = v11[1].descriptor;
                v16 = v11[1].xmlId.px;
                v20 = (volatile signed __int32 *)v16;
                if ( v16 )
                  _InterlockedAdd((volatile signed __int32 *)v16 + 2, 1u);
                (*(void (__fastcall **)(char *, __int64, const RBX::Reflection::ClassDescriptor **))(*(_QWORD *)v15 + 72LL))(
                  v21,
                  v15,
                  &descriptor);
                v17 = v22;
                if ( v22 )
                {
                  if ( !_InterlockedSub(v22 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                    if ( !_InterlockedSub(v17 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
                  }
                }
                v18 = v20;
                if ( v20 && !_InterlockedSub(v20 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
                  if ( !_InterlockedSub(v18 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1bdda30 | Name: _ZN3RBX4Tool8activateEb
void __fastcall RBX::Tool::activate(RBX::Tool *this, bool manuallyActivated)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  if ( manuallyActivated || !*((_BYTE *)this + 456) )
  {
    if ( byte_2A349D0 )
      FLog::FastLog(byte_2A349D0, "Tool::activate", 0);
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_2866180));
    RBX::Reflection::RemoteEventDesc<RBX::Tool,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Tool::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Tool,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Tool::*> *)&qword_2866120,
      this,
      &options);
  }
}


// Address: 0x1bddab0 | Name: _ZN3RBX4Tool10deactivateEv
void __fastcall RBX::Tool::deactivate(RBX::Tool *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_28661F0));
  RBX::Reflection::RemoteEventDesc<RBX::Tool,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Tool::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Tool,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Tool::*> *)qword_2866190,
    this,
    &options);
}


// Address: 0x1bddb00 | Name: _ZN3RBX4Tool14onLocalClickedEv
void __fastcall RBX::Tool::onLocalClicked(RBX::Tool *this)
{
  RBX::Player *LocalPlayer; // rax
  RBX::Player *v3; // r15
  RBX::Backpack *v4; // rbx
  RBX::Tool *v5; // rdi
  RBX::Instance *v6; // rdi
  RBX::Backpack *v7; // rsi
  RBX::Backpack *PlayerBackpack; // rax
  RBX::Instance ***v9; // rax
  RBX::Instance **v10; // rbx
  RBX::Instance **v11; // rbp
  RBX::Instance *v12; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v15; // [rsp+0h] [rbp-38h]

  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
  if ( LocalPlayer )
  {
    v3 = LocalPlayer;
    if ( RBX::Tool::characterCanUnequipTool(*((RBX::ModelInstance **)LocalPlayer + 20)) )
    {
      v4 = (RBX::Backpack *)*((_QWORD *)this + 11);
      v5 = v3;
      if ( v4 == RBX::Player::getPlayerBackpack(v3) )
      {
        v15 = *((_QWORD *)v3 + 20);
        if ( v15 )
        {
          while ( 1 )
          {
            v9 = *(RBX::Instance ****)(v15 + 72);
            if ( !v9 )
              break;
            v10 = *v9;
            v11 = v9[1];
            if ( *v9 == v11 )
              break;
            while ( 1 )
            {
              v12 = *v10;
              if ( *v10 )
              {
                descriptor = v12->descriptor;
                DescriptorPtr = Class_getDescriptorPtr(v5);
                if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                  break;
              }
              v10 += 2;
              if ( v11 == v10 )
                goto LABEL_13;
            }
            PlayerBackpack = RBX::Player::getPlayerBackpack(v3);
            v5 = (RBX::Tool *)v12;
            RBX::Instance::setParentInternal(v12, PlayerBackpack, 0);
          }
        }
LABEL_13:
        v7 = (RBX::Backpack *)*((_QWORD *)v3 + 20);
        v6 = (RBX::Instance *)this;
      }
      else
      {
        v6 = (RBX::Instance *)this;
        v7 = RBX::Player::getPlayerBackpack(v3);
      }
      RBX::Instance::setParentInternal(v6, v7, 0);
    }
  }
}


// Address: 0x1bddc00 | Name: _ZN3RBX4Tool19onLocalOtherClickedEv
void __fastcall RBX::Tool::onLocalOtherClicked(RBX::Tool *this)
{
  RBX::Player *LocalPlayer; // rax
  RBX::Player *v2; // rbx
  RBX::Backpack *v3; // r15
  RBX::Backpack *PlayerBackpack; // rax

  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
  if ( LocalPlayer )
  {
    v2 = LocalPlayer;
    if ( RBX::Tool::characterCanUnequipTool(*((RBX::ModelInstance **)LocalPlayer + 20)) )
    {
      v3 = (RBX::Backpack *)*((_QWORD *)this + 11);
      if ( v3 != RBX::Player::getPlayerBackpack(v2) )
      {
        PlayerBackpack = RBX::Player::getPlayerBackpack(v2);
        RBX::Instance::setParentInternal((RBX::Instance *)this, PlayerBackpack, 0);
      }
    }
  }
}


// Address: 0x1bddc60 | Name: _ZN3RBX17cleanUpZeroColumnERN3G3D7Matrix3E
void __fastcall RBX::cleanUpZeroColumn(RBX::Matrix3 *r)
{
  __m128 v1; // xmm0
  int v2; // ebx
  int v3; // ebp
  __m128 v4; // xmm0
  float v5; // xmm2_4
  float v6; // xmm1_4
  int v7; // eax
  G3D::Vector3 v8[3]; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 v9; // 0:kr00_12.12

  v2 = 0;
  v3 = 0;
  do
  {
    v9 = G3D::Matrix3::column(r, v3);
    v1.m128_i32[0] = LODWORD(v9.x);
    v1.m128_i32[1] = LODWORD(v9.y);
    v4 = _mm_mul_ps(v1, v1);
    v5 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0];
    v1 = (__m128)0x358637BDu;
    v6 = (float)(v9.z * v9.z) + v5;
    LOBYTE(v7) = 1;
    if ( v6 >= 0.000001 )
      v7 = v2;
    if ( (unsigned int)++v3 > 2 )
      break;
    v2 = v7;
  }
  while ( v6 >= 0.000001 );
  if ( (v7 & 1) != 0 )
  {
    *(_QWORD *)&v8[0].x = 0xBF80000000000000LL;
    v8[0].z = 0.0;
    G3D::Matrix3::setColumn(r, 0, v8);
    *(_QWORD *)&v8[0].x = 1065353216;
    v8[0].z = 0.0;
    G3D::Matrix3::setColumn(r, 1, v8);
    *(_QWORD *)&v8[0].x = 0;
    v8[0].z = -1.0;
    G3D::Matrix3::setColumn(r, 2, v8);
  }
}


// Address: 0x1bddd20 | Name: _ZN3RBX4Tool25findFirstAttachmentByNameEPKNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
RBX::Attachment *__fastcall RBX::Tool::findFirstAttachmentByName(
        const RBX::Instance *part,
        const std::string *findName)
{
  __int64 *px; // r13
  __int64 v3; // rax
  unsigned __int64 i; // rbx
  RBX::Attachment *v6; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rbp
  size_t v10; // rdx
  unsigned __int64 v11; // rdi
  const void *v12; // rsi
  __int64 v13; // rdx
  char *v15; // [rsp+0h] [rbp-38h]

  if ( part )
  {
    px = (__int64 *)part->children.object.px;
    if ( px )
    {
      v3 = *px;
      if ( px[1] != *px )
      {
        v15 = (char *)findName + 1;
        for ( i = 0; i < (px[1] - *px) >> 4; ++i )
        {
          v6 = *(RBX::Attachment **)(v3 + 16 * i);
          if ( !v6 )
            goto LABEL_7;
          descriptor = v6->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            goto LABEL_7;
          h = v6->name.h.h;
          v10 = (unsigned __int64)*(unsigned __int8 *)h >> 1;
          if ( (*(_BYTE *)h & 1) != 0 )
            v10 = *((_QWORD *)h + 1);
          v11 = *(unsigned __int8 *)findName;
          if ( (v11 & 1) != 0 )
          {
            if ( v10 != *((_QWORD *)findName + 1) )
              goto LABEL_7;
          }
          else if ( v10 != v11 >> 1 )
          {
            goto LABEL_7;
          }
          v12 = v15;
          if ( (v11 & 1) != 0 )
            v12 = (const void *)*((_QWORD *)findName + 2);
          if ( (*(_BYTE *)h & 1) != 0 )
          {
            if ( !v10 || !memcmp(*((const void **)h + 2), v12, v10) )
              return v6;
          }
          else
          {
            if ( !v10 )
              return v6;
            v13 = 0;
            while ( *((_BYTE *)h + v13 + 1) == *((_BYTE *)v12 + v13) )
            {
              if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 == ++v13 )
                return v6;
            }
          }
LABEL_7:
          v3 = *px;
        }
      }
    }
  }
  return 0;
}


// Address: 0x1bdde80 | Name: _ZN3RBX4Tool34findFirstAttachmentByNameRecursiveEPKNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
RBX::Attachment *__fastcall RBX::Tool::findFirstAttachmentByNameRecursive(
        const RBX::Instance *part,
        const std::string *findName)
{
  RBX::Attachment *FirstAttachmentByName; // r15
  __int64 *px; // r12
  __int64 v4; // rax
  __int64 v6; // r13
  unsigned __int64 v7; // rbx
  RBX::Attachment *FirstAttachmentByNameRecursive; // rax

  if ( !part )
    return 0;
  FirstAttachmentByName = RBX::Tool::findFirstAttachmentByName(part, findName);
  if ( !FirstAttachmentByName )
  {
    px = (__int64 *)part->children.object.px;
    if ( !px )
      return 0;
    v4 = *px;
    if ( px[1] == *px )
      return 0;
    FirstAttachmentByName = 0;
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      FirstAttachmentByNameRecursive = RBX::Tool::findFirstAttachmentByNameRecursive(
                                         *(const RBX::Instance **)(v4 + v6),
                                         findName);
      if ( FirstAttachmentByNameRecursive )
        break;
      ++v7;
      v4 = *px;
      v6 += 16;
      if ( v7 >= (px[1] - *px) >> 4 )
        return FirstAttachmentByName;
    }
    return FirstAttachmentByNameRecursive;
  }
  return FirstAttachmentByName;
}


// Address: 0x1bddf10 | Name: _ZN3RBX4Tool18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::Tool::processRemoteEvent(
        RBX::Tool *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  RBX::DataModel *v6; // rax
  RBX::Instance *v7; // rbx
  __int64 *px; // rax
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 v11; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *PlayerFromCharacter; // rax
  RBX::SystemAddress *right; // [rsp+0h] [rbp-48h]
  RBX::Reflection::EventArguments *v15; // [rsp+8h] [rbp-40h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+10h] [rbp-38h] BYREF

  if ( (descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2866120
     || descriptor == (const RBX::Reflection::EventDescriptor *)qword_2866190)
    && ((v6 = RBX::DataModel::get((RBX::Instance *)this)) == 0 || *((_DWORD *)v6 + 492) == 2) )
  {
    v15 = (RBX::Reflection::EventArguments *)args;
    right = (RBX::SystemAddress *)source;
    if ( this )
    {
      v7 = (RBX::Instance *)*((_QWORD *)this + 11);
      if ( v7 )
      {
        while ( 1 )
        {
          px = (__int64 *)v7->children.object.px;
          if ( px )
          {
            v9 = *px;
            v10 = px[1];
            if ( *px != v10 )
              break;
          }
LABEL_9:
          v7 = v7->parent;
          if ( !v7 )
            return;
        }
        while ( 1 )
        {
          if ( *(_QWORD *)v9 )
          {
            v11 = *(_QWORD *)(*(_QWORD *)v9 + 24LL);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v9 += 16;
          if ( v10 == v9 )
            goto LABEL_9;
        }
        PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(v7);
        if ( PlayerFromCharacter )
        {
          RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(PlayerFromCharacter);
          if ( RBX::SystemAddress::operator==(&RemoteAddressAsRbxAddress, right) )
            RBX::Reflection::EventSource::processRemoteEvent(
              (RBX::Reflection::EventSource *)this,
              descriptor,
              v15,
              right);
        }
      }
    }
  }
  else
  {
    RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
  }
}


// Address: 0x1bde060 | Name: _Z22Class_getDescriptorPtrPN3RBX4ToolE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Tool *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A89D50;
  if ( !qword_2A89D50 )
  {
    if ( !(_BYTE)byte_2A8A098 )
    {
      if ( __cxa_guard_acquire(&byte_2A8A098) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A89D58,
          DescriptorPtr,
          "Tool",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8A090._vptr$ICreator = (int (**)(void))&off_295FCB8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A89D60, &stru_2A8A090);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Tool,true>::~ClassRegistrar, &unk_2A89D58, &dso_handle);
        __cxa_guard_release(&byte_2A8A098);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A89D58;
    qword_2A89D50 = (RBX::Reflection::ClassDescriptor *)&unk_2A89D58;
  }
  return result;
}


// Address: 0x1bde1c0 | Name: _Z16Class_getNamePtrPN3RBX4ToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Tool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8A0A0;
  if ( !qword_2A8A0A0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8A0A0 = result;
  }
  return result;
}


// Address: 0x1be1100 | Name: _GLOBAL__sub_I_Tool.cpp
void __cdecl GLOBAL__sub_I_Tool_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  __int64 v6; // r9
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v19; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v24; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v25; // 0:r8.1,8:r9.8

  qword_2A898D0 = (__int64)boost::system::generic_category();
  qword_2A898D8 = (__int64)boost::system::generic_category();
  qword_2A898E0 = (__int64)boost::system::system_category();
  dword_2A898E8 = FLog::RegisterInt("TextSizeLimit", &dword_2866040, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Tool *)"TextSizeLimit");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_295FE08;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Tool::getGrip;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Tool::setGrip;
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v19.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v19);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A898F0,
    DescriptorPtr,
    v2,
    "Grip",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A898F0._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  qword_2A89940 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A898F0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A898F0._vptr$Descriptor + 3))(&stru_2A898F0) )
    *((_BYTE *)&stru_2A898F0.security + 4) &= 0xF3u;
  stru_2A898F0._vptr$Descriptor = (int (**)(void))&off_295FD48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A898F0,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setGripPos;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v19.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setGripPos;
  RBX::Reflection::PropDescriptor<RBX::Tool,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::Tool::*)(void)const,void (RBX::Tool::*)(G3D::Vector3 const&)>(
    &stru_2A89948,
    "GripPos",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Tool::getGripPos,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A89948,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setGripForward;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v19.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setGripForward;
  RBX::Reflection::PropDescriptor<RBX::Tool,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::Tool::*)(void)const,void (RBX::Tool::*)(G3D::Vector3 const&)>(
    &stru_2A899A0,
    "GripForward",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Tool::getGripForward,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A899A0,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setGripUp;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v19.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setGripUp;
  RBX::Reflection::PropDescriptor<RBX::Tool,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::Tool::*)(void)const,void (RBX::Tool::*)(G3D::Vector3 const&)>(
    &stru_2A899F8,
    "GripUp",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Tool::getGripUp,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A899F8,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setGripRight;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v19.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setGripRight;
  RBX::Reflection::PropDescriptor<RBX::Tool,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::Tool::*)(void)const,void (RBX::Tool::*)(G3D::Vector3 const&)>(
    &stru_2A89A50,
    "GripRight",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Tool::getGripRight,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A89A50,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Tool *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2960048;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Tool::getToolTip;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::Tool::setToolTip;
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v19.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v19);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A89AA8,
    v3,
    v5,
    "ToolTip",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A89AA8._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A89AF8 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A89AA8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A89AA8._vptr$Descriptor + 3))(&stru_2A89AA8) )
    *((_BYTE *)&stru_2A89AA8.security + 4) &= 0xF3u;
  stru_2A89AA8._vptr$Descriptor = (int (**)(void))&off_295FF88;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A89AA8,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setManualActivationOnly;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v19.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setManualActivationOnly;
  RBX::Reflection::PropDescriptor<RBX::Tool,bool>::PropDescriptor<bool (RBX::Tool::*)(void)const,void (RBX::Tool::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Tool,bool> *)&stru_2A89B00,
    "ManualActivationOnly",
    "Behavior",
    RBX::Tool::getManualActivationOnly,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A89B00,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setDroppable;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v19.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setDroppable;
  RBX::Reflection::PropDescriptor<RBX::Tool,bool>::PropDescriptor<bool (RBX::Tool::*)(void)const,void (RBX::Tool::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Tool,bool> *)&stru_2A89B58,
    "CanBeDropped",
    "Behavior",
    RBX::Tool::isDroppable,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A89B58,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setRequiresHandle;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v19.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Tool::setRequiresHandle;
  RBX::Reflection::PropDescriptor<RBX::Tool,bool>::PropDescriptor<bool (RBX::Tool::*)(void)const,void (RBX::Tool::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Tool,bool> *)&stru_2A89BB0,
    "RequiresHandle",
    "Behavior",
    RBX::Tool::getRequiresHandle,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A89BB0,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v19.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Tool>(
    &stru_2A89C08,
    "Enabled",
    "State",
    (bool *)&inputbuff.encodingTable[23].encoding + 4,
    RBX::Security::Permissions::None,
    attributesi);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A89C08,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Tool,void ()(boost::shared_ptr<RBX::Instance>),RBX::Tool::special_equipped_signal,RBX::Tool::special_equipped_signal RBX::Tool::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Tool,void (boost::shared_ptr<RBX::Instance>),RBX::Tool::special_equipped_signal,RBX::Tool::special_equipped_signal RBX::Tool::*> *)&unk_2866050,
    (RBX::Tool::special_equipped_signal *)&inputbuff.encodingTable[32],
    "Equipped",
    "mouse",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866050, &dso_handle);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Tool,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Tool::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Tool,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Tool::*> *)&unk_28660B8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[35],
    "Unequipped",
    RBX::Security::Permissions::None,
    v21);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28660B8, &dso_handle);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Tool,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Tool::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Tool,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Tool::*> *)&qword_2866120,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[34],
    "Activated",
    RBX::Security::Permissions::None,
    v22);
  qword_2866120 = (__int64)&off_2960348;
  qword_2866188 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2866120, &dso_handle);
  v23.isDeprecated = 0;
  v23.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Tool,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Tool::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Tool,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Tool::*> *)qword_2866190,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[35].bitLength,
    "Deactivated",
    RBX::Security::Permissions::None,
    v23);
  qword_2866190[0] = (__int64)&off_2960348;
  qword_28661F8 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2866190, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Tool *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A89C60,
    v7,
    "Activate",
    RBX::Security::Permissions::None,
    v24);
  qword_2A89C60[0] = &off_2960448;
  xmmword_2A89CC8 = (unsigned __int64)RBX::Tool::luaActivate;
  qword_2A89CA0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A89C60, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::Tool *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v25.isDeprecated = 0;
  v25.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A89CD8,
    v8,
    "Deactivate",
    RBX::Security::Permissions::None,
    v25);
  qword_2A89CD8[0] = &off_2960448;
  xmmword_2A89D40 = (unsigned __int64)RBX::Tool::luaDeactivate;
  qword_2A89D18 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A89CD8, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


