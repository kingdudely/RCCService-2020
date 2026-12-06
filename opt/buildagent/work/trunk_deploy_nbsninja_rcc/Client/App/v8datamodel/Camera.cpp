// Address: 0x149d4f0 | Name: _ZN3RBX6Camera13setCameraTypeENS0_10CameraTypeE
void __fastcall RBX::Camera::setCameraType(RBX::Camera *this, RBX::Camera::CameraType value)
{
  __int128 v2; // xmm1

  if ( *((_DWORD *)this + 123) == value )
  {
    if ( value == RBX::Camera::CameraType::SCRIPTABLE_CAMERA )
      return;
LABEL_5:
    *((_DWORD *)this + 129) = 0;
    return;
  }
  *((_DWORD *)this + 42) = 2;
  v2 = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)((char *)this + 268) = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)((char *)this + 284) = v2;
  *((_DWORD *)this + 75) = *((_DWORD *)this + 51);
  *((_QWORD *)this + 38) = *((_QWORD *)this + 26);
  *((_DWORD *)this + 78) = *((_DWORD *)this + 54);
  *(_OWORD *)((char *)this + 316) = *(_OWORD *)((char *)this + 220);
  *(_OWORD *)((char *)this + 332) = *(_OWORD *)((char *)this + 236);
  *((_DWORD *)this + 87) = *((_DWORD *)this + 63);
  *((_QWORD *)this + 44) = *((_QWORD *)this + 32);
  *((_DWORD *)this + 90) = *((_DWORD *)this + 66);
  *((_DWORD *)this + 119) = -1082130432;
  *((_DWORD *)this + 123) = value;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A22EE0);
  if ( *((_DWORD *)this + 123) != 6 )
    goto LABEL_5;
}


// Address: 0x149d5d0 | Name: _ZN3RBX6Camera19worldRayViewportLuaEfff
RBX::RbxRay *__fastcall RBX::Camera::worldRayViewportLua(
        RBX::RbxRay *__return_ptr retstr,
        RBX::Camera *a2,
        float a3,
        float a4,
        float a5)
{
  RBX::Camera::worldRay((RBX::Camera *)retstr, a3, a4, a5);
  return retstr;
}


// Address: 0x149d5e0 | Name: _ZN3RBX6Camera11worldRayLuaEfff
RBX::RbxRay *__fastcall RBX::Camera::worldRayLua(
        RBX::RbxRay *__return_ptr retstr,
        RBX::Camera *a2,
        float a3,
        float a4,
        float a5)
{
  RBX::Camera *v5; // rax
  RBX::Camera *v6; // rbx
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( a2 )
  {
    v5 = (RBX::Camera *)*((_QWORD *)a2 + 11);
    if ( v5 )
    {
      do
      {
        v6 = v5;
        v5 = (RBX::Camera *)*((_QWORD *)v5 + 11);
      }
      while ( v5 );
    }
    else
    {
      v6 = a2;
    }
    v7 = *((_QWORD *)v6 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v6)->px;
      if ( px )
      {
        a3 = a3 + *((float *)&px[3].weak_this_.px + 1);
        a4 = a4 + *(float *)&px[3].weak_this_.pn.pi_;
      }
    }
  }
  RBX::Camera::worldRay((RBX::Camera *)retstr, a3, a4, a5);
  return retstr;
}


// Address: 0x149d6c0 | Name: _ZN3RBX6Camera18projectViewportLuaEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
RBX::Camera *__fastcall RBX::Camera::projectViewportLua(RBX::Camera *this, RBX::Vector3 point, __int16 *a3)
{
  int v3; // ebp
  __m128 z_low; // xmm0
  G3D::Vector4 v5; // kr10_16
  G3D::Vector4 v6; // xmm0
  G3D::Vector4 vector; // [rsp+8h] [rbp-A0h] BYREF
  float z; // [rsp+18h] [rbp-90h]
  float v10; // [rsp+1Ch] [rbp-8Ch]
  G3D::Vector4 v11; // [rsp+20h] [rbp-88h] BYREF
  __m128 v12; // [rsp+30h] [rbp-78h]
  RBX::Matrix4 v13; // [rsp+40h] [rbp-68h] BYREF

  z = point.z;
  v12 = *(__m128 *)&point.x;
  v3 = a3[260];
  v10 = (float)a3[261];
  RBX::Camera::getProjectionPerspective(&v13, (const RBX::Camera *)a3);
  vector.x = point.x;
  LODWORD(vector.y) = _mm_shuffle_ps(v12, v12, 77).m128_u32[0];
  z_low = (__m128)LODWORD(point.z);
  vector.z = point.z;
  vector.w = 1.0;
  v5 = G3D::Matrix4::operator*(&v13, &vector);
  *(_QWORD *)&point.z = *(_QWORD *)&v5.z;
  z_low.m128_u64[0] = *(_QWORD *)&v5.x;
  v6 = (G3D::Vector4)_mm_movelh_ps(z_low, *(__m128 *)&point.z);
  v11 = v6;
  *(_QWORD *)&v6.x = (unsigned __int64)G3D::Vector4::xyz(&v11);
  v11.x = (float)((float)((float)(1.0 / v11.w) * v6.x) * (float)((float)v3 * 0.5)) + (float)((float)v3 * 0.5);
  v11.y = (float)(v10 * 0.5)
        - (float)((float)(_mm_shuffle_ps((__m128)v6, (__m128)v6, 229).m128_f32[0] * (float)(1.0 / v11.w))
                * (float)(v10 * 0.5));
  v11.z = v11.w;
  vector.x = (float)a3[260];
  vector.y = (float)a3[261];
  RBX::makeProjectionArgs((const RBX::Vector3 *)&v11, (const RBX::Vector2 *)&vector);
  *(_OWORD *)this = *(_OWORD *)&v13.elt[0][0];
  return this;
}


// Address: 0x149d810 | Name: _ZN3RBX6Camera10projectLuaEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
RBX::Camera *__fastcall RBX::Camera::projectLua(RBX::Camera *this, RBX::Vector3 point, __int64 a3)
{
  int v3; // ebp
  __m128 z_low; // xmm0
  G3D::Vector4 v5; // kr10_16
  G3D::Vector4 v6; // xmm0
  const RBX::ServiceProvider *v7; // rax
  const RBX::ServiceProvider *v8; // rbx
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  float v12; // xmm0_4
  float w; // [rsp+8h] [rbp-A0h]
  float v15; // [rsp+Ch] [rbp-9Ch]
  float v16; // [rsp+Ch] [rbp-9Ch]
  G3D::Vector4 v17; // [rsp+10h] [rbp-98h] BYREF
  G3D::Vector4 vector; // [rsp+20h] [rbp-88h] BYREF
  __m128 v19; // [rsp+30h] [rbp-78h]
  RBX::Matrix4 v20; // [rsp+40h] [rbp-68h] BYREF

  v19 = *(__m128 *)&point.x;
  v3 = *(__int16 *)(a3 + 520);
  v15 = (float)*(__int16 *)(a3 + 522);
  RBX::Camera::getProjectionPerspective(&v20, (const RBX::Camera *)a3);
  vector.x = point.x;
  LODWORD(vector.y) = _mm_shuffle_ps(v19, v19, 77).m128_u32[0];
  z_low = (__m128)LODWORD(point.z);
  vector.z = point.z;
  vector.w = 1.0;
  v5 = G3D::Matrix4::operator*(&v20, &vector);
  *(_QWORD *)&point.z = *(_QWORD *)&v5.z;
  z_low.m128_u64[0] = *(_QWORD *)&v5.x;
  v6 = (G3D::Vector4)_mm_movelh_ps(z_low, *(__m128 *)&point.z);
  v17 = v6;
  *(_QWORD *)&v6.x = (unsigned __int64)G3D::Vector4::xyz(&v17);
  v19.m128_f32[0] = (float)((float)((float)(1.0 / v17.w) * v6.x) * (float)((float)v3 * 0.5)) + (float)((float)v3 * 0.5);
  v17.x = v19.m128_f32[0];
  v16 = (float)(v15 * 0.5)
      - (float)((float)(_mm_shuffle_ps((__m128)v6, (__m128)v6, 229).m128_f32[0] * (float)(1.0 / v17.w))
              * (float)(v15 * 0.5));
  v17.y = v16;
  w = v17.w;
  v17.z = v17.w;
  if ( a3 )
  {
    v7 = *(const RBX::ServiceProvider **)(a3 + 88);
    if ( v7 )
    {
      do
      {
        v8 = v7;
        v7 = (const RBX::ServiceProvider *)*((_QWORD *)v7 + 11);
      }
      while ( v7 );
    }
    else
    {
      v8 = (const RBX::ServiceProvider *)a3;
    }
    v9 = *((_QWORD *)v8 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v8)->px;
      if ( px )
      {
        v12 = v16 - *(float *)&px[3].weak_this_.pn.pi_;
        v17.x = v19.m128_f32[0] - *((float *)&px[3].weak_this_.px + 1);
        v17.y = v12;
        v17.z = w;
      }
    }
  }
  vector.x = (float)*(__int16 *)(a3 + 520);
  vector.y = (float)*(__int16 *)(a3 + 522);
  RBX::makeProjectionArgs((const RBX::Vector3 *)&v17, (const RBX::Vector2 *)&vector);
  *(_OWORD *)this = *(_OWORD *)&v20.elt[0][0];
  return this;
}


// Address: 0x149da00 | Name: _ZNK3RBX6Camera10nearPlaneZEv
float __fastcall RBX::Camera::nearPlaneZ(const RBX::Camera *this)
{
  return *((float *)this + 120);
}


// Address: 0x149da10 | Name: _ZN3RBX6Camera24setCameraCoordinateFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::Camera::setCameraCoordinateFrame(RBX::Camera *this, const RBX::CoordinateFrame *value)
{
  _OWORD *v2; // r15
  __int128 v3; // xmm0
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  G3D::CoordinateFrame args; // [rsp+0h] [rbp-78h]

  v2 = (_OWORD *)((char *)this + 172);
  if ( *((float *)this + 52) == value->translation.x
    && *((float *)this + 53) == value->translation.y
    && *((float *)this + 54) == value->translation.z
    && G3D::Matrix3::operator==((const G3D::Matrix3 *)((char *)this + 172), &value->rotation)
    || !RBX::Camera::legalCameraCoord(value) )
  {
    if ( *((float *)this + 76) != value->translation.x
      || *((float *)this + 77) != value->translation.y
      || *((float *)this + 78) != value->translation.z
      || !G3D::Matrix3::operator==((const G3D::Matrix3 *)((char *)this + 268), &value->rotation) )
    {
      *((_DWORD *)this + 75) = LODWORD(value->rotation.elt[2][2]);
      v5 = *(_OWORD *)&value->rotation.elt[0][0];
      *(_OWORD *)((char *)this + 284) = *(_OWORD *)&value->rotation.elt[1][1];
      *(_OWORD *)((char *)this + 268) = v5;
      *(G3D::Vector3 *)((char *)this + 304) = value->translation;
    }
  }
  else
  {
    *((_DWORD *)this + 51) = LODWORD(value->rotation.elt[2][2]);
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 188) = *(_OWORD *)&value->rotation.elt[1][1];
    *v2 = v3;
    *(G3D::Vector3 *)((char *)this + 208) = value->translation;
    *((_DWORD *)this + 75) = LODWORD(value->rotation.elt[2][2]);
    v4 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 284) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)((char *)this + 268) = v4;
    *(G3D::Vector3 *)((char *)this + 304) = value->translation;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A23218);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A23270);
    *(_OWORD *)&args.rotation.elt[2][2] = *(_OWORD *)((char *)this + 204);
    *(_OWORD *)&args.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
    *(_OWORD *)&args.rotation.elt[0][0] = *v2;
    rbx::signal<void ()(G3D::CoordinateFrame)>::operator()((rbx::signal<void (G3D::CoordinateFrame)> *)this + 20, args);
  }
}


// Address: 0x149dbd0 | Name: _ZN3RBX6Camera14setCameraFocusERKN3G3D15CoordinateFrameE
void __fastcall RBX::Camera::setCameraFocus(RBX::Camera *this, const RBX::CoordinateFrame *value)
{
  G3D::Matrix3 *v2; // r15
  __int128 v3; // xmm0
  __int128 v4; // xmm0

  v2 = (G3D::Matrix3 *)((char *)this + 220);
  if ( value->translation.x != *((float *)this + 64)
    || value->translation.y != *((float *)this + 65)
    || value->translation.z != *((float *)this + 66)
    || !G3D::Matrix3::operator==(&value->rotation, v2) )
  {
    *((_DWORD *)this + 118) = 0;
    *((_DWORD *)this + 42) = 2;
    *((_DWORD *)this + 63) = LODWORD(value->rotation.elt[2][2]);
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 236) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&v2->elt[0][0] = v3;
    *(G3D::Vector3 *)((char *)this + 256) = value->translation;
    *((_DWORD *)this + 87) = LODWORD(value->rotation.elt[2][2]);
    v4 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 332) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)((char *)this + 316) = v4;
    *(G3D::Vector3 *)((char *)this + 352) = value->translation;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
  }
}


// Address: 0x149dcc0 | Name: _ZNK3RBX6Camera21getFieldOfViewDegreesEv
float __fastcall RBX::Camera::getFieldOfViewDegrees(const RBX::Camera *this)
{
  return (float)(*((float *)this + 128) * 180.0) / 3.1415927;
}


// Address: 0x149dce0 | Name: _ZN3RBX6Camera21setFieldOfViewDegreesEf
void __fastcall RBX::Camera::setFieldOfViewDegrees(RBX::Camera *this, float a2, float value)
{
  float v3; // xmm2_4
  float v4; // xmm2_4
  float v5; // xmm0_4

  v3 = fminf(120.0, fmaxf(1.0, a2));
  if ( v3 != a2 )
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "FieldOfView set out of range, should be between %f and %f, setting to %f",
      1.0,
      120.0,
      v3);
  v4 = (float)(v3 * 3.1415927) / 180.0;
  if ( v4 != *((float *)this + 128) )
  {
    *((float *)this + 128) = v4;
    v5 = tanf(v4 * 0.5);
    *((float *)this + 134) = 1.0 / (float)(v5 + v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A23378);
  }
}


// Address: 0x149ddc0 | Name: _ZN3RBX6Camera16setCameraSubjectEPNS_8InstanceE
void __fastcall RBX::Camera::setCameraSubject(RBX::Camera *this, RBX::Instance *newSubject)
{
  RBX::Instance *v3; // rbx
  void *v4; // rax
  void *v5; // r12
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  __int128 v9; // xmm0
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  const RBX::Instance *v12; // rdi
  RBX::Instance *ConstFirstChildByName; // rsi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v16; // rcx
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  __int128 v20; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v22; // [rsp+18h] [rbp-50h] BYREF
  volatile signed __int32 *v23; // [rsp+20h] [rbp-48h]
  RBX::Instance *v24; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v25; // [rsp+30h] [rbp-38h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v26; // [rsp+38h] [rbp-30h] BYREF
  volatile signed __int32 *v27; // [rsp+40h] [rbp-28h]

  if ( newSubject )
  {
    v3 = (RBX::Instance *)*((_QWORD *)this + 62);
    if ( v3 != newSubject )
    {
      if ( __dynamic_cast(
             newSubject,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
             -2) )
      {
        if ( v3 )
        {
          v4 = __dynamic_cast(
                 v3,
                 (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                 (const struct __class_type_info *)&`typeinfo for'RBX::ICharacterSubject,
                 -2);
          if ( v4 )
          {
            v5 = v4;
            v24 = v3;
            v6 = (volatile signed __int32 *)*((_QWORD *)this + 63);
            v25 = v6;
            if ( v6 )
              _InterlockedAdd(v6 + 2, 1u);
            RBX::shared_from<RBX::Instance>(&v26, newSubject);
            (*(void (__fastcall **)(void *, RBX::Instance **, boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **))(*(_QWORD *)v5 + 72LL))(
              v5,
              &v24,
              &v26);
            v7 = v27;
            if ( v27 )
            {
              if ( !_InterlockedSub(v27 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
                if ( !_InterlockedSub(v7 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
              }
            }
            v8 = v25;
            if ( v25 )
            {
              if ( !_InterlockedSub(v25 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
                if ( !_InterlockedSub(v8 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
              }
            }
          }
        }
        RBX::shared_from<RBX::Instance>(
          (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v20,
          newSubject);
        v9 = v20;
        v20 = 0;
        v10 = (volatile signed __int32 *)*((_QWORD *)this + 63);
        *((_OWORD *)this + 31) = v9;
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
        }
        v11 = (volatile signed __int32 *)*((_QWORD *)&v20 + 1);
        if ( *((_QWORD *)&v20 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v12 = (const RBX::Instance *)*((_QWORD *)this + 62);
        *((_QWORD *)&v20 + 1) = 0;
        ptr = 0;
        LOBYTE(v20) = 16;
        *(_QWORD *)((char *)&v20 + 1) = 0x64696F6E616D7548LL;
        ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(
                                                   v12,
                                                   (const std::string *)&v20);
        RBX::shared_from<RBX::Instance>(&v22, ConstFirstChildByName);
        if ( (v20 & 1) != 0 )
          operator delete(ptr);
        if ( v22 )
        {
          descriptor = v22->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v16 = v22;
            v17 = v23;
            if ( v23 )
              _InterlockedAdd(v23 + 2, 1u);
            *((_QWORD *)this + 62) = v16;
            v18 = (volatile signed __int32 *)*((_QWORD *)this + 63);
            *((_QWORD *)this + 63) = v17;
            if ( v18 )
            {
              if ( !_InterlockedSub(v18 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
                if ( !_InterlockedSub(v18 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
              }
            }
          }
        }
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A233D0);
        v19 = v23;
        if ( v23 && !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
    }
  }
}


// Address: 0x149e160 | Name: _ZN3RBX6Camera7setRollEf
void __fastcall RBX::Camera::setRoll(RBX::Camera *this, float a2, float value)
{
  __int128 v3; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 123) == 6 )
  {
    if ( !byte_2A23B5E )
    {
      byte_2A23B5E = 1;
      *((_QWORD *)&v3 + 1) = 0;
      ptr = 0;
      LOBYTE(v3) = 14;
      strcpy((char *)&v3 + 1, "SetRoll");
      RBX::Camera::trackMethodUsage(this, (const std::string *)&v3);
      if ( (v3 & 1) != 0 )
        operator delete(ptr);
    }
  }
  else
  {
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "SetRoll can only be used on Camera objects with a CameraType of Scriptable");
    a2 = 0.0;
  }
  *((float *)this + 129) = a2;
}


// Address: 0x149e220 | Name: _ZN3RBX6Camera11getRollSlowEv
float __fastcall RBX::Camera::getRollSlow(RBX::Camera *this)
{
  return *((float *)this + 129);
}


// Address: 0x149e230 | Name: _ZN3RBX6Camera16setCameraPanModeENS0_13CameraPanModeE
void __fastcall RBX::Camera::setCameraPanMode(RBX::Camera *this, RBX::Camera::CameraPanMode mode)
{
  *((_DWORD *)this + 133) = mode;
}


// Address: 0x149e240 | Name: _ZN3RBX6Camera4zoomEf
bool __fastcall RBX::Camera::zoom(RBX::Camera *this, double a2, float in)
{
  RBX::Camera *v3; // rax
  RBX::Camera *v4; // rbx
  RBX::RunService *px; // r15
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v8; // eax
  int v9; // ecx

  if ( this )
  {
    v3 = (RBX::Camera *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::Camera *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v6 = *((_QWORD *)v4 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v4)->px;
  }
  else
  {
    px = 0;
  }
  if ( !RBX::RunService::getIsRunningWithoutLocalPlayer(px) && !RBX::RunService::isEditModeDmInStudio(px) )
  {
    v8 = *((_DWORD *)this + 123);
    if ( v8 <= 7 )
    {
      v9 = 154;
      if ( _bittest(&v9, v8) )
      {
        if ( *((_QWORD *)this + 62) )
          return RBX::Camera::characterZoom(this, in);
      }
      else if ( v8 == 5 )
      {
        return 0;
      }
    }
  }
  return RBX::Camera::nonCharacterZoom(this, in);
}


// Address: 0x149e330 | Name: _ZN3RBX6Camera8panUnitsEi
void __fastcall RBX::Camera::panUnits(RBX::Camera *this, int units)
{
  float v2; // xmm0_4
  char v3; // [rsp+0h] [rbp-28h] BYREF
  char v4[9]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v5; // [rsp+Ah] [rbp-1Eh]
  int v6; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]
  G3D::Vector3 v8; // 0:kr00_12.12

  if ( !byte_2A23B5C )
  {
    byte_2A23B5C = 1;
    v4[8] = 0;
    v5 = 0;
    v6 = 0;
    ptr = 0;
    v3 = 16;
    strcpy(v4, "PanUnit");
    RBX::Camera::trackMethodUsage(this, (const std::string *)&v3);
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
  v8 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
  v2 = atan2f(v8.z, v8.x);
  RBX::Camera::panRadians(
    this,
    (float)((float)(int)(float)((float)((float)units + (float)((float)(4.0 * v2) / 3.1415927))
                              + flt_4907B0[(float)((float)units + (float)((float)(4.0 * v2) / 3.1415927)) >= 0.0])
          * 3.1415927)
  * -0.25);
}


// Address: 0x149e430 | Name: _ZN3RBX6Camera9tiltUnitsEi
bool __fastcall RBX::Camera::tiltUnits(RBX::Camera *this, int up)
{
  __m128 v2; // xmm0
  float v3; // xmm0_4
  RBX::Vector3 v5; // [rsp+0h] [rbp-28h] BYREF
  int v6; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]
  G3D::Vector3 v8; // 0:kr00_12.12

  if ( !byte_2A23B5D )
  {
    byte_2A23B5D = 1;
    v2 = 0;
    BYTE1(v5.z) = 115;
    HIWORD(v5.z) = 0;
    v6 = 0;
    ptr = 0;
    LOBYTE(v5.x) = 18;
    strcpy((char *)&v5.x + 1, "TiltUni");
    RBX::Camera::trackMethodUsage(this, (const std::string *)&v5);
    if ( (LOBYTE(v5.x) & 1) != 0 )
      operator delete(ptr);
  }
  v8 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
  v2.m128_i32[0] = LODWORD(v8.x);
  v2.m128_i32[1] = LODWORD(v8.y);
  _mm_storel_ps((double *)&v5.x, _mm_xor_ps(v2, *(__m128 *)&stru_3E4970.x));
  v5.z = -v8.z;
  v3 = RBX::Math::elevationAngle(&v5);
  return RBX::Camera::tiltRadians(
           this,
           (float)((float)((float)(up
                                 + (int)(float)((float)((float)(57.295776 * v3) * 0.1)
                                              + flt_4907B0[(float)((float)(57.295776 * v3) * 0.1) >= 0.0]))
                         * 10.0)
                 * 0.017453292)
         - v3);
}


// Address: 0x149e540 | Name: _ZN3RBX6Camera24beginCameraInterpolationEN3G3D15CoordinateFrameES2_f
void __fastcall RBX::Camera::beginCameraInterpolation(
        RBX::Camera *this,
        float a2,
        RBX::CoordinateFrame endPos,
        RBX::CoordinateFrame endFocus)
{
  __int128 v5; // xmm0
  __m128 v6; // xmm0
  std::runtime_error *exception; // rbx
  G3D::Vector3 v8; // 0:kr00_12.12

  if ( a2 <= 0.0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Interpolation time must be positive.");
    goto LABEL_6;
  }
  if ( *((_DWORD *)this + 123) != 6 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "Attempted to use interpolation with a camera mode other than scriptable.");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *((_DWORD *)this + 42) = 0;
  *((float *)this + 118) = a2;
  *((_DWORD *)this + 119) = 0;
  *(RBX::CoordinateFrame *)((char *)this + 268) = endPos;
  *(RBX::CoordinateFrame *)((char *)this + 316) = endFocus;
  *((_DWORD *)this + 99) = *((_DWORD *)this + 51);
  v5 = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)((char *)this + 380) = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)((char *)this + 364) = v5;
  *((_DWORD *)this + 102) = *((_DWORD *)this + 54);
  *((_QWORD *)this + 50) = *((_QWORD *)this + 26);
  *((_DWORD *)this + 111) = *((_DWORD *)this + 63);
  v6 = *(__m128 *)((char *)this + 220);
  *(_OWORD *)((char *)this + 428) = *(_OWORD *)((char *)this + 236);
  *(__m128 *)((char *)this + 412) = v6;
  *((_DWORD *)this + 114) = *((_DWORD *)this + 66);
  *((_QWORD *)this + 56) = *((_QWORD *)this + 32);
  v8 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 1);
  v6.m128_i32[0] = LODWORD(v8.x);
  v6.m128_i32[1] = LODWORD(v8.y);
  _mm_storel_ps((double *)((char *)this + 460), v6);
  *((_DWORD *)this + 117) = LODWORD(v8.z);
}


// Address: 0x149e700 | Name: _ZN3RBX6Camera13setHeadLockedEb
void __fastcall RBX::Camera::setHeadLocked(RBX::Camera *this, bool value)
{
  if ( *((_BYTE *)this + 484) != value )
  {
    *((_BYTE *)this + 484) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A238A8);
  }
}


// Address: 0x149e720 | Name: _ZN3RBX6Camera12setHeadScaleEf
void __fastcall RBX::Camera::setHeadScale(RBX::Camera *this, float a2, float value)
{
  if ( *((float *)this + 122) != a2 )
  {
    *((float *)this + 122) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A23900);
  }
}


// Address: 0x149e750 | Name: _ZN3RBX6Camera24getLargestCutoffDistanceEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
float __fastcall RBX::Camera::getLargestCutoffDistance(
        RBX::Camera *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreList,
        __m128 a3)
{
  RBX::WorldRoot *v4; // rax
  RBX::WorldRoot *v5; // r14
  __m128 v6; // xmm2
  __m128 v7; // xmm3
  float v8; // xmm1_4
  double v9; // xmm0_8
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbp
  __int64 v12; // rax
  double v13; // xmm0_8
  float *v14; // r12
  float v15; // xmm1_4
  __m128 z_low; // xmm0
  RBX::RbxRay *p_worldRay; // rsi
  float v18; // xmm1_4
  __m128 v19; // xmm2
  __m128 v20; // xmm3
  __m128 v21; // xmm2
  __m128 v22; // xmm1
  float v23; // xmm0_4
  __m128 v24; // xmm2
  __m128 v25; // xmm1
  __m128 v26; // xmm3
  __m128 v27; // xmm0
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  __m128 v30; // xmm6
  __m128 si128; // xmm5
  __m128 v32; // xmm2
  __m128 v33; // xmm7
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  __m128 v36; // xmm1
  __m128 v37; // xmm0
  __m128 v38; // xmm4
  __m128i v39; // xmm5
  __m128 v40; // xmm6
  __m128 v41; // xmm7
  __m128 v42; // xmm0
  __m128 v43; // xmm0
  __m128d v44; // xmm0
  __m128 v45; // xmm1
  __m128d v46; // xmm2
  bool v47; // cf
  float v48; // xmm8_4
  __m128 v49; // xmm6
  float v50; // xmm7_4
  __m128 v51; // xmm0
  __int64 v52; // rax
  const RBX::ContactManager *v53; // rdi
  __m128 v54; // xmm0
  float v55; // xmm3_4
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  float v58; // xmm1_4
  volatile signed __int32 *v59; // rbx
  float v61; // [rsp+10h] [rbp-1B8h]
  __m128 v62; // [rsp+10h] [rbp-1B8h]
  float v63; // [rsp+10h] [rbp-1B8h]
  RBX::Vector3 hitPoint; // [rsp+20h] [rbp-1A8h] BYREF
  __m128 v65; // [rsp+30h] [rbp-198h]
  float v66; // [rsp+4Ch] [rbp-17Ch]
  RBX::HitTestFilter filter; // [rsp+50h] [rbp-178h] BYREF
  __int64 v68; // [rsp+58h] [rbp-170h]
  volatile signed __int32 *v69; // [rsp+60h] [rbp-168h]
  float v70; // [rsp+68h] [rbp-160h]
  float v71; // [rsp+6Ch] [rbp-15Ch]
  float v72; // [rsp+70h] [rbp-158h]
  float v73; // [rsp+74h] [rbp-154h]
  RBX::RbxRay worldRay; // [rsp+78h] [rbp-150h] BYREF
  __m128i v75; // [rsp+90h] [rbp-138h] BYREF
  __m128 v76; // [rsp+A0h] [rbp-128h]
  __m128 v77; // [rsp+B0h] [rbp-118h]
  __m128 v78; // [rsp+C0h] [rbp-108h]
  __m128 v79; // [rsp+D0h] [rbp-F8h]
  __m128 v80; // [rsp+E0h] [rbp-E8h]
  __m128 v81; // [rsp+F0h] [rbp-D8h]
  RBX::RaycastParams raycastParams; // [rsp+108h] [rbp-C0h] BYREF
  RBX::Vector3 surfaceNormal; // [rsp+120h] [rbp-A8h] BYREF
  RBX::PartMaterial surfaceMaterial; // [rsp+12Ch] [rbp-9Ch] BYREF
  __m128 v85; // [rsp+130h] [rbp-98h]
  __m128 v86; // [rsp+140h] [rbp-88h]
  __m128 v87; // [rsp+150h] [rbp-78h]
  __m128 v88; // [rsp+160h] [rbp-68h]
  RBX::RaycastResult raycastResult; // [rsp+170h] [rbp-58h] BYREF
  G3D::Vector3 v90; // 0:kr00_12.12
  G3D::Vector3 v91; // 0:kr14_12.12

  v4 = RBX::WorldRoot::findWorldRootCheckRefactor((RBX::Instance *)this);
  if ( !v4 )
  {
    LODWORD(v13) = 0;
    return *(float *)&v13;
  }
  v5 = v4;
  v90 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
  a3.m128_i32[0] = LODWORD(v90.x);
  a3.m128_i32[1] = LODWORD(v90.y);
  v6 = a3;
  v70 = *((float *)this + 66);
  v7 = (__m128)*((unsigned int *)this + 120);
  v78 = (__m128)*((unsigned __int64 *)this + 26);
  v8 = (float)(v90.z * v7.m128_f32[0]) + *((float *)this + 54);
  v71 = v8;
  v9 = *((double *)this + 32);
  v85 = (__m128)*(unsigned __int64 *)&v9;
  v10 = *(_QWORD *)ignoreList.px;
  v11 = (volatile signed __int32 *)*((_QWORD *)ignoreList.px + 1);
  if ( v11 )
  {
    _InterlockedAdd(v11 + 2, 1u);
    filter._vptr$HitTestFilter = (int (**)(void))&off_28CE8C8;
    v68 = v10;
    v69 = v11;
    _InterlockedAdd(v11 + 2, 1u);
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      v12 = *(_QWORD *)v11;
      v65 = v7;
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(v12 + 16))(v11, 2);
      if ( !_InterlockedSub(v11 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double, float, double, double))(*(_QWORD *)v11 + 24LL))(
          v11,
          v9,
          v8,
          *(double *)v6.m128_u64,
          *(double *)v7.m128_u64);
        v7 = v65;
      }
    }
  }
  else
  {
    filter._vptr$HitTestFilter = (int (**)(void))&off_28CE8C8;
    v68 = v10;
    v69 = 0;
  }
  v78 = _mm_add_ps(v78, _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v6));
  v14 = (float *)&unk_4EE680;
  v15 = 0.0;
  do
  {
    v66 = v15;
    *(float *)v75.m128i_i32 = (float)*((__int16 *)this + 260);
    v21 = 0;
    v21.m128_f32[0] = (float)*((__int16 *)this + 261);
    v65 = v21;
    v22 = (__m128)*(unsigned int *)v14;
    v22.m128_f32[0] = v22.m128_f32[0] * *(float *)v75.m128i_i32;
    v77 = v22;
    v61 = v14[1] * v21.m128_f32[0];
    v76 = (__m128)*((unsigned int *)this + 120);
    v23 = tanf(*((float *)this + 128) * 0.5);
    v24 = v65;
    v25 = v65;
    v25.m128_f32[0] = v65.m128_f32[0] / (float)(v23 + v23);
    v26 = v77;
    v26.m128_f32[0] = v77.m128_f32[0] - (float)(*(float *)v75.m128i_i32 * 0.5);
    v24.m128_f32[0] = (float)(v65.m128_f32[0] * 0.5) - v61;
    v87 = (__m128)*((unsigned int *)this + 43);
    v80 = (__m128)*((unsigned int *)this + 44);
    v81 = (__m128)*((unsigned int *)this + 45);
    v27 = (__m128)*((unsigned int *)this + 46);
    v77 = v26;
    v27.m128_f32[0] = v27.m128_f32[0] * v26.m128_f32[0];
    v62 = v27;
    v27.m128_i32[0] = *((_DWORD *)this + 47);
    v65 = v24;
    v73 = v27.m128_f32[0] * v24.m128_f32[0];
    v27.m128_i32[0] = *((_DWORD *)this + 48);
    v75 = (__m128i)v25;
    v72 = v27.m128_f32[0] * v25.m128_f32[0];
    v86 = (__m128)*((unsigned int *)this + 49);
    v79 = (__m128)*((unsigned int *)this + 50);
    v28 = (__m128)*((unsigned int *)this + 51);
    v88 = v28;
    p_worldRay = (RBX::RbxRay *)(&dword_0 + 2);
    v91 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
    v28.m128_i32[0] = LODWORD(v91.x);
    v28.m128_i32[1] = LODWORD(v91.y);
    v25.m128_i32[0] = LODWORD(v91.z);
    v29 = v62;
    v29.m128_f32[0] = (float)(v62.m128_f32[0] + v73) - v72;
    v30 = v29;
    si128 = (__m128)_mm_load_si128((const __m128i *)&stru_3E4970);
    v32 = _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32(_mm_xor_si128(_mm_load_si128(&v75), (__m128i)si128), 80),
              _mm_unpacklo_ps(v88, v81)),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v79, v80), _mm_shuffle_ps(v65, v65, 224)),
              _mm_mul_ps(_mm_unpacklo_ps(v86, v87), _mm_shuffle_ps(v77, v77, 224))));
    v26.m128_f32[0] = _mm_shuffle_ps(v32, v32, 229).m128_f32[0];
    v33 = (__m128)0x3F800000u;
    v33.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v32.m128_f32[0] * v32.m128_f32[0])
                      + (float)((float)(v30.m128_f32[0] * v30.m128_f32[0]) + (float)(v26.m128_f32[0] * v26.m128_f32[0])));
    v30.m128_f32[0] = v30.m128_f32[0] * v33.m128_f32[0];
    v65 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v32);
    v34 = _mm_mul_ps(_mm_unpacklo_ps(v25, v28), v65);
    v76 = _mm_xor_ps(v76, si128);
    v28.m128_f32[0] = acosf(
                        fminf(
                          (float)(COERCE_FLOAT(
                                    COERCE_UNSIGNED_INT(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] * v30.m128_f32[0])
                                  ^ si128.m128_i32[0])
                                - _mm_shuffle_ps(v34, v34, 229).m128_f32[0])
                        - v34.m128_f32[0],
                          1.0));
    v28.m128_f32[0] = sinf(1.5707964 - v28.m128_f32[0]);
    v35 = v76;
    v35.m128_f32[0] = v76.m128_f32[0] / v28.m128_f32[0];
    v36 = v30;
    v36.m128_f32[0] = (float)(v30.m128_f32[0] * (float)(v76.m128_f32[0] / v28.m128_f32[0])) + *((float *)this + 53);
    v19 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 54), (__m128)*((unsigned int *)this + 52)),
            _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v65));
    v37 = _mm_shuffle_ps(v19, v19, 229);
    v63 = v36.m128_f32[0];
    v20 = _mm_shuffle_ps(_mm_shuffle_ps(v36, v37, 0), v37, 226);
    v38 = _mm_add_ps(_mm_sub_ps(v20, v78), v85);
    v39 = (__m128i)v19;
    *(float *)v39.m128i_i32 = (float)(v19.m128_f32[0] - v71) + v70;
    v40 = _mm_sub_ps(v20, v38);
    v41 = v19;
    v41.m128_f32[0] = v19.m128_f32[0] - *(float *)v39.m128i_i32;
    v42 = _mm_mul_ps(v40, v40);
    v36.m128_f32[0] = _mm_shuffle_ps(v42, v42, 229).m128_f32[0] + v42.m128_f32[0];
    v43 = v41;
    v43.m128_f32[0] = fsqrt((float)(v41.m128_f32[0] * v41.m128_f32[0]) + v36.m128_f32[0]);
    if ( v43.m128_f32[0] != 0.0 )
    {
      v79 = v43;
      v80 = v41;
      v81 = v40;
      v75 = v39;
      v76 = v38;
      v77 = v20;
      v65 = v19;
      v44.m128d_f64[0] = G3D::inf();
      v45 = _mm_and_ps(v79, (__m128)xmmword_3E5B40);
      *(double *)v45.m128_u64 = v45.m128_f32[0];
      *(_QWORD *)&v46.m128d_f64[1] = v45.m128_u64[1];
      v46.m128d_f64[0] = *(double *)v45.m128_u64 + 1.0;
      v46.m128d_f64[0] = _mm_cmpeq_sd(v46, v44).m128d_f64[0];
      v47 = COERCE_DOUBLE(
              *(_QWORD *)&v46.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v46.m128d_f64[0]
            & COERCE_UNSIGNED_INT64((*(double *)v45.m128_u64 + 1.0) * 0.000009999999747378752)) < *(double *)v45.m128_u64;
      v19 = v65;
      v20 = v77;
      v48 = *(float *)v75.m128i_i32;
      v49 = v81;
      v50 = v80.m128_f32[0];
      if ( v47 )
      {
        if ( v79.m128_f32[0] >= 999.0 )
        {
          v51 = (__m128)0x3F800000u;
          v51.m128_f32[0] = 1.0 / v79.m128_f32[0];
          v49 = _mm_mul_ps(_mm_mul_ps(v81, _mm_shuffle_ps(v51, v51, 224)), (__m128)xmmword_3E9980);
          v50 = (float)(v80.m128_f32[0] * (float)(1.0 / v79.m128_f32[0])) * 999.0;
        }
        v18 = v63;
        _mm_storel_ps((double *)&worldRay.m_origin.x, v76);
        worldRay.m_origin.z = v48;
        _mm_storel_ps((double *)&worldRay.m_direction.x, v49);
        worldRay.m_direction.z = v50;
        v52 = *((_QWORD *)v5 + 59);
        if ( !v52 )
        {
          *(_QWORD *)&hitPoint.x = 0;
          hitPoint.z = 0.0;
          z_low = 0;
LABEL_14:
          v20 = (__m128)*(unsigned __int64 *)&hitPoint.x;
          goto LABEL_25;
        }
        v53 = *(const RBX::ContactManager **)(v52 + 784);
        *(_QWORD *)&hitPoint.x = 0;
        hitPoint.z = 0.0;
        *(_QWORD *)&surfaceNormal.x = 0;
        surfaceNormal.z = 0.0;
        if ( stru_2AAF2E8.value )
        {
          raycastParams.favorSet = 0;
          *(_WORD *)&raycastParams.ignoreWater = 1;
          raycastParams.sourceCollisionGroup = 0;
          raycastParams.filter = &filter;
          memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
          p_worldRay = &worldRay;
          if ( !RBX::ContactManager::getHit(v53, &worldRay, &raycastParams, &raycastResult) || !raycastResult.primitive )
            goto LABEL_12;
        }
        else
        {
          p_worldRay = &worldRay;
          if ( !RBX::ContactManager::getHit_DEPRICATED(
                  v53,
                  &worldRay,
                  0,
                  &filter,
                  &hitPoint,
                  0,
                  1,
                  &surfaceNormal,
                  &surfaceMaterial,
                  0,
                  0,
                  0) )
          {
LABEL_12:
            z_low = (__m128)LODWORD(worldRay.m_origin.z);
            z_low.m128_f32[0] = worldRay.m_origin.z + worldRay.m_direction.z;
            _mm_storel_ps(
              (double *)&hitPoint.x,
              _mm_add_ps(
                (__m128)*(unsigned __int64 *)&worldRay.m_direction.x,
                (__m128)*(unsigned __int64 *)&worldRay.m_origin.x));
            LODWORD(hitPoint.z) = z_low.m128_i32[0];
            goto LABEL_13;
          }
        }
        z_low = (__m128)LODWORD(hitPoint.z);
LABEL_13:
        v18 = v63;
        v19 = v65;
        goto LABEL_14;
      }
    }
    _mm_storel_ps((double *)&hitPoint.x, v20);
    LODWORD(hitPoint.z) = v19.m128_i32[0];
    z_low = v19;
    v18 = v63;
LABEL_25:
    v54 = _mm_unpacklo_ps(z_low, v20);
    v55 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
    v56 = _mm_sub_ps(v54, v19);
    v57 = _mm_mul_ps(v56, v56);
    v58 = (float)(_mm_shuffle_ps(v57, v57, 229).m128_f32[0] + (float)((float)(v55 - v18) * (float)(v55 - v18)))
        + v57.m128_f32[0];
    HIDWORD(v13) = 0;
    *(float *)&v13 = fmaxf(fsqrt(v58), v66);
    v14 += 2;
    v15 = *(float *)&v13;
  }
  while ( v14 != (float *)"N3RBX6CameraE" );
  filter._vptr$HitTestFilter = (int (**)(void))&off_28CE8C8;
  v59 = v69;
  if ( v69 )
  {
    if ( !_InterlockedSub(v69 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::RbxRay *, float, double))(*(_QWORD *)v59 + 16LL))(
        v59,
        p_worldRay,
        *(float *)&v13,
        v13);
      if ( !_InterlockedSub(v59 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
    }
  }
  return *(float *)&v13;
}


// Address: 0x149efa0 | Name: _ZN3RBX6Camera23getPartsObscuringTargetEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS2_IKNS4_INS2_INS_8InstanceEEENS7_ISD_EEEEEE
RBX::Camera *__fastcall RBX::Camera::getPartsObscuringTarget(
        RBX::Camera *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > castPoints,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreList)
{
  const RBX::Reflection::Variant ***pi; // rbp
  unsigned __int64 *px; // r12
  boost::detail::sp_counted_base *v5; // rax
  RBX::WorldRoot *v6; // rax
  __int64 v7; // rcx
  __m128 v8; // xmm0
  const RBX::Reflection::Variant **v9; // rax
  const RBX::Reflection::Variant *v10; // rbp
  RBX::Reflection::Variant *v11; // r13
  _QWORD *v12; // rax
  boost::shared_ptr<RBX::Instance> si128; // xmm0
  RBX::WorldRoot *v14; // rax
  RBX::Reflection::Variant *v15; // rdx
  const RBX::ContactManager *v16; // rbx
  const RBX::Reflection::Type *v17; // rbp
  __m128 v18; // xmm0
  float v19; // xmm1_4
  __m128 v20; // xmm2
  float v21; // xmm2_4
  __m128 v22; // xmm3
  RBX::Primitive *Hit_DEPRICATED; // rcx
  RBX::PartInstance *v24; // rsi
  boost::detail::sp_counted_base *v25; // r15
  int (**v26)(void); // rcx
  boost::detail::sp_counted_base *v27; // rax
  boost::detail::sp_counted_base *v28; // rcx
  _QWORD *v29; // rdi
  boost::shared_ptr<RBX::Instance>::element_type **v30; // rax
  boost::detail::sp_counted_base *v31; // rcx
  boost::detail::sp_counted_base *v32; // rbp
  RBX::Camera *v33; // r15
  boost::detail::sp_counted_base *v34; // r14
  boost::detail::sp_counted_base *v35; // rbp
  volatile signed __int32 *v36; // rbx
  boost::detail::sp_counted_base *v37; // rdi
  __int128 v38; // xmm0
  __int64 v39; // r13
  char *v40; // rax
  const RBX::Reflection::Type *type; // rbx
  float v42; // xmm3_4
  __m128 v43; // xmm2
  float v44; // xmm4_4
  __m128 v45; // xmm1
  __int64 v46; // r15
  void *v47; // r14
  signed __int64 v48; // r15
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // rax
  char *v51; // rsi
  void *v52; // rdi
  RBX::HitTestFilter *filter; // r13
  RBX::HitTestFilter *v54; // r12
  const RBX::Instance ***v55; // rax
  const RBX::Instance **v56; // r14
  const RBX::Instance **v57; // r15
  const RBX::Instance *v58; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *v61; // r13
  RBX::Primitive *primitive; // r8
  __int64 v63; // rsi
  unsigned __int64 v64; // rsi
  __int64 v65; // rdi
  __int64 v66; // rcx
  __int64 v67; // rdi
  rbx::signals::slot_base *v68; // rax
  const RBX::Instance *v69; // rdi
  RBX::Primitive *v70; // rdi
  unsigned __int64 v71; // rcx
  __int64 v72; // rsi
  __int64 v73; // rbp
  unsigned __int64 v74; // rsi
  RBX::Primitive *v75; // rbx
  RBX::PartInstance *v76; // rsi
  boost::detail::sp_counted_base *v77; // rdi
  int (**v78)(void); // rax
  int (***v79)(void); // rcx
  boost::detail::sp_counted_base *v80; // rax
  boost::detail::sp_counted_base *v81; // rbp
  volatile signed __int32 *instances; // rbp
  __int128 v83; // xmm0
  __int128 v84; // xmm0
  boost::detail::sp_counted_base *v85; // rbx
  std::runtime_error *exception; // rbp
  double v88; // xmm0_8
  struct _Unwind_Exception *v89; // rax
  struct _Unwind_Exception *v90; // r14
  boost::detail::sp_counted_base *v91; // rbp
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-168h] BYREF
  boost::detail::sp_counted_base *v93; // [rsp+10h] [rbp-158h]
  RBX::RbxRay worldRay; // [rsp+20h] [rbp-148h] BYREF
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > ppx; // [rsp+40h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::Instance> __x; // [rsp+50h] [rbp-118h] BYREF
  RBX::Camera *v97; // [rsp+60h] [rbp-108h]
  char *v98; // [rsp+68h] [rbp-100h]
  RBX::RaycastParams raycastParams; // [rsp+70h] [rbp-F8h] BYREF
  RBX::RaycastResult raycastResult; // [rsp+90h] [rbp-D8h] BYREF
  RBX::Reflection::Variant *v101; // [rsp+C8h] [rbp-A0h]
  RBX::FilterDescendentsList v102; // [rsp+D0h] [rbp-98h] BYREF
  RBX::Reflection::Variant *v103[2]; // [rsp+E0h] [rbp-88h]
  __m128 v104; // [rsp+F0h] [rbp-78h]
  __int64 v105; // [rsp+108h] [rbp-60h]
  const RBX::Instance ****v106; // [rsp+110h] [rbp-58h]
  RBX::Vector3 surfaceNormal; // [rsp+118h] [rbp-50h] BYREF
  RBX::Vector3 hitPoint; // [rsp+128h] [rbp-40h] BYREF
  RBX::PartMaterial surfaceMaterial[13]; // [rsp+134h] [rbp-34h] BYREF
  G3D::Vector3 v110; // 0:kr00_12.12
  G3D::Vector3 v111; // 0:kr14_12.12

  pi = (const RBX::Reflection::Variant ***)castPoints.pn.pi_;
  px = (unsigned __int64 *)castPoints.px;
  v97 = this;
  if ( stru_2A22E60.value )
  {
    v106 = (const RBX::Instance ****)ignoreList.px;
    v5 = (boost::detail::sp_counted_base *)operator new(0x18u);
    *v5 = 0;
    v5[1]._vptr$sp_counted_base = 0;
    pn[0].pi_ = v5;
    pn[1].pi_ = 0;
    boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
      (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)pn,
      (std::vector<boost::shared_ptr<RBX::Instance>> *)v5,
      &pn[1]);
    v6 = RBX::WorldRoot::findWorldRootCheckRefactor((RBX::Instance *)castPoints.px);
    if ( !v6 )
    {
      v38 = *(_OWORD *)&pn[0].pi_;
      pn[1].pi_ = 0;
      v33 = v97;
      *(_OWORD *)v97 = v38;
      pn[0].pi_ = 0;
      return v33;
    }
    v7 = *((_QWORD *)v6 + 59);
    v8 = 0;
    memset(&worldRay, 0, sizeof(worldRay));
    v9 = *pi;
    v10 = **pi;
    v11 = (RBX::Reflection::Variant *)v9[1];
    if ( v10 == v11 )
    {
      v52 = 0;
    }
    else
    {
      v105 = v7;
      v104.m128_u64[0] = (unsigned __int64)castPoints.px + 208;
      v101 = v11;
      do
      {
        type = v10->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() == type )
        {
          v111 = RBX::Reflection::Variant::get<G3D::Vector3>(v10);
          v8.m128_i32[0] = LODWORD(v111.x);
          v8.m128_i32[1] = LODWORD(v111.y);
          v8 = _mm_sub_ps(v8, (__m128)px[26]);
          v42 = v111.z - *((float *)px + 54);
          v43 = _mm_mul_ps(v8, v8);
          v44 = fsqrt((float)(v42 * v42) + (float)(_mm_shuffle_ps(v43, v43, 229).m128_f32[0] + v43.m128_f32[0]));
          if ( v44 > 5000.0 )
          {
            v45 = (__m128)0x3F800000u;
            v45.m128_f32[0] = 1.0 / v44;
            v8 = _mm_mul_ps(_mm_mul_ps(v8, _mm_shuffle_ps(v45, v45, 224)), (__m128)xmmword_3E6240);
            v42 = (float)(v42 * (float)(1.0 / v44)) * 5000.0;
          }
          raycastResult.hitResult.position.x = *(float *)(v104.m128_u64[0] + 8);
          raycastResult.primitive = *(RBX::Primitive **)v104.m128_u64[0];
          v46 = *(_QWORD *)&worldRay.m_origin.z;
          if ( *(_QWORD *)&worldRay.m_origin.z == *(_QWORD *)&worldRay.m_direction.y )
          {
            v47 = *(void **)&worldRay.m_origin.x;
            v48 = *(_QWORD *)&worldRay.m_origin.z - *(_QWORD *)&worldRay.m_origin.x;
            v49 = 0xAAAAAAAAAAAAAAABLL
                * ((__int64)(*(_QWORD *)&worldRay.m_origin.z - *(_QWORD *)&worldRay.m_origin.x) >> 3);
            if ( v49 + 1 > 0xAAAAAAAAAAAAAAALL )
            {
              v88 = std::__vector_base_common<true>::__throw_length_error(&worldRay);
              v90 = v89;
              if ( *(_QWORD *)&worldRay.m_origin.x )
              {
                *(_QWORD *)&worldRay.m_origin.z = *(_QWORD *)&worldRay.m_origin.x;
                operator delete(*(void **)&worldRay.m_origin.x);
              }
              v91 = pn[1].pi_;
              if ( pn[1].pi_ )
              {
                if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v91->_vptr$sp_counted_base + 2))(
                    v91,
                    v88);
                  if ( !_InterlockedSub(&v91->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v91->_vptr$sp_counted_base + 3))(v91);
                }
              }
              _Unwind_Resume(v90);
            }
            v39 = 0xAAAAAAAAAAAAAAALL;
            if ( 0xAAAAAAAAAAAAAAABLL
               * ((__int64)(*(_QWORD *)&worldRay.m_direction.y - *(_QWORD *)&worldRay.m_origin.x) >> 3) > 0x555555555555554LL )
              goto LABEL_60;
            v50 = 0x5555555555555556LL
                * ((__int64)(*(_QWORD *)&worldRay.m_direction.y - *(_QWORD *)&worldRay.m_origin.x) >> 3);
            if ( v50 < v49 + 1 )
              v50 = v49 + 1;
            v39 = v50;
            if ( v50 )
            {
LABEL_60:
              *(__m128 *)v103 = v8;
              *(float *)&v98 = v42;
              v40 = (char *)operator new(24 * v39);
              v42 = *(float *)&v98;
              v8 = *(__m128 *)v103;
            }
            else
            {
              v39 = 0;
              v40 = 0;
            }
            v51 = &v40[8 * (v48 >> 3)];
            v98 = &v40[24 * v39];
            *((_DWORD *)v51 + 2) = LODWORD(raycastResult.hitResult.position.x);
            *(_QWORD *)v51 = raycastResult.primitive;
            _mm_storel_ps((double *)(v51 + 12), v8);
            *((float *)v51 + 5) = v42;
            if ( v48 > 0 )
              memcpy(&v51[24 * (v48 / -24)], v47, v48);
            *(_QWORD *)&worldRay.m_origin.x = &v51[24 * (v48 / -24)];
            *(_QWORD *)&worldRay.m_origin.z = v51 + 24;
            *(_QWORD *)&worldRay.m_direction.y = v98;
            v11 = v101;
            if ( v47 )
              operator delete(v47);
          }
          else
          {
            *(float *)(*(_QWORD *)&worldRay.m_origin.z + 8LL) = raycastResult.hitResult.position.x;
            *(_QWORD *)v46 = raycastResult.primitive;
            _mm_storel_ps((double *)(v46 + 12), v8);
            *(float *)(v46 + 20) = v42;
            *(_QWORD *)&worldRay.m_origin.z += 24LL;
          }
        }
        ++v10;
      }
      while ( v11 != v10 );
      v52 = *(void **)&worldRay.m_origin.x;
      if ( *(_QWORD *)&worldRay.m_origin.z != *(_QWORD *)&worldRay.m_origin.x )
      {
        memset(&raycastParams, 0, sizeof(raycastParams));
        __x.px = (boost::shared_ptr<RBX::Instance>::element_type *)&off_28CE9A8;
        RBX::ContactManager::getPrimitivesOnRayCluster(
          *(const RBX::ContactManager **)(v105 + 784),
          (const std::vector<RBX::RbxRay> *)&worldRay,
          (const RBX::HitTestFilter *)&__x,
          1,
          1,
          1,
          (std::vector<RBX::Primitive *> *)&raycastParams);
        filter = (RBX::HitTestFilter *)raycastParams.filter;
        v54 = *(RBX::HitTestFilter **)&raycastParams.ignoreWater;
        if ( *(const RBX::HitTestFilter **)&raycastParams.ignoreWater != raycastParams.filter )
        {
          v55 = *v106;
          memset(&raycastResult, 0, sizeof(raycastResult));
          if ( v55 )
          {
            v56 = *v55;
            v57 = v55[1];
            if ( v57 != *v55 )
            {
              do
              {
                v58 = *v56;
                if ( *v56 )
                {
                  descriptor = v58->descriptor;
                  DescriptorPtr = Class_getDescriptorPtr(0);
                  if ( *((unsigned __int16 *)descriptor + 363)
                     - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                   + 364) )
                  {
                    v61 = v58[1].ancestryChangedSignal.head.px;
                    primitive = raycastResult.primitive;
                    v63 = (__int64)(*(_QWORD *)&raycastResult.hitResult.position.x
                                  - (unsigned __int64)raycastResult.primitive) >> 3;
                    if ( *(_QWORD *)&raycastResult.hitResult.normal.y >= (unsigned __int64)(3 * v63) >> 2 )
                    {
                      RBX::detail::DenseHashTable<RBX::Primitive const*,RBX::Primitive const*,RBX::detail::ItemInterfaceSet<RBX::Primitive const*>,boost::hash<RBX::Primitive const*>,std::equal_to<RBX::Primitive const*>>::rehash((RBX::detail::DenseHashTable<const RBX::Primitive *,const RBX::Primitive *,RBX::detail::ItemInterfaceSet<const RBX::Primitive *>,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *)&raycastResult);
                      primitive = raycastResult.primitive;
                      v63 = (__int64)(*(_QWORD *)&raycastResult.hitResult.position.x
                                    - (unsigned __int64)raycastResult.primitive) >> 3;
                    }
                    v64 = v63 - 1;
                    v65 = (__int64)v61 + ((unsigned __int64)v61 >> 3);
                    v66 = 0;
                    while ( 1 )
                    {
                      v67 = v64 & v65;
                      v68 = (rbx::signals::slot_base *)*((_QWORD *)primitive + v67);
                      if ( v68 == *(rbx::signals::slot_base **)&raycastResult.surfaceMaterial )
                        break;
                      if ( v68 != v61 )
                      {
                        v65 = v66 + v67 + 1;
                        if ( ++v66 <= v64 )
                          continue;
                      }
                      goto LABEL_80;
                    }
                    *((_QWORD *)primitive + v67) = v61;
                    ++*(_QWORD *)&raycastResult.hitResult.normal.y;
                  }
LABEL_80:
                  v69 = *v56;
                  v102._vptr$HitTestFilter = (int (**)(void))&raycastResult;
                  RBX::Instance::visitDescendants<RBX::Camera::getPartsObscuringTarget(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)::$_0>(
                    v69,
                    (const const struct __cppobj {RBX::DenseHashSet<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *primsToIgnore;} *)&v102);
                }
                v56 += 2;
              }
              while ( v56 != v57 );
              filter = (RBX::HitTestFilter *)raycastParams.filter;
              v54 = *(RBX::HitTestFilter **)&raycastParams.ignoreWater;
            }
          }
          for ( ; filter != v54; ++filter )
          {
            v70 = (RBX::Primitive *)filter->_vptr$HitTestFilter;
            if ( raycastResult.primitive != *(RBX::Primitive **)&raycastResult.hitResult.position.x
              && v70 != *(RBX::Primitive **)&raycastResult.surfaceMaterial )
            {
              v71 = ((__int64)(*(_QWORD *)&raycastResult.hitResult.position.x - (unsigned __int64)raycastResult.primitive) >> 3)
                  - 1;
              v72 = (__int64)v70 + ((unsigned __int64)v70 >> 3);
              v73 = 0;
              while ( 1 )
              {
                v74 = v71 & v72;
                v75 = (RBX::Primitive *)*((_QWORD *)raycastResult.primitive + v74);
                if ( v75 == v70 )
                  break;
                if ( v75 != *(RBX::Primitive **)&raycastResult.surfaceMaterial )
                {
                  v72 = v73 + v74 + 1;
                  if ( ++v73 <= v71 )
                    continue;
                }
                goto LABEL_92;
              }
              if ( (RBX::Primitive *)((char *)raycastResult.primitive + 8 * v74) )
                continue;
            }
LABEL_92:
            v76 = RBX::PartInstance::fromPrimitive(v70);
            RBX::shared_from<RBX::PartInstance>(
              (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v102,
              v76);
            v77 = pn[0].pi_;
            v78 = v102._vptr$HitTestFilter;
            ppx = (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)v102;
            if ( v102.instances )
              _InterlockedAdd((volatile signed __int32 *)v102.instances + 2, 1u);
            v79 = *(int (****)(void))&v77->use_count_;
            if ( (int (**)(void))v79 >= v77[1]._vptr$sp_counted_base )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
                (std::vector<boost::shared_ptr<RBX::Instance>> *)v77,
                (boost::shared_ptr<RBX::Instance> *)&ppx);
            }
            else
            {
              *v79 = v78;
              v79[1] = 0;
              v80 = ppx.pn.pi_;
              ppx.pn.pi_ = 0;
              v79[1] = (int (**)(void))v80;
              ppx.px = 0;
              *(_QWORD *)&v77->use_count_ = v79 + 2;
            }
            v81 = ppx.pn.pi_;
            if ( ppx.pn.pi_ )
            {
              if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base + 2))(v81);
                if ( !_InterlockedSub(&v81->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base + 3))(v81);
              }
            }
            instances = (volatile signed __int32 *)v102.instances;
            if ( v102.instances )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)v102.instances + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)instances + 16LL))(instances);
                if ( !_InterlockedSub(instances + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)instances + 24LL))(instances);
              }
            }
          }
          if ( raycastResult.primitive )
          {
            *(_QWORD *)&raycastResult.hitResult.position.x = raycastResult.primitive;
            operator delete(raycastResult.primitive);
          }
          filter = (RBX::HitTestFilter *)raycastParams.filter;
        }
        v33 = v97;
        v83 = *(_OWORD *)&pn[0].pi_;
        pn[1].pi_ = 0;
        *(_OWORD *)v97 = v83;
        pn[0].pi_ = 0;
        if ( filter )
        {
          *(_QWORD *)&raycastParams.ignoreWater = filter;
          operator delete(filter);
        }
        v52 = *(void **)&worldRay.m_origin.x;
        if ( !*(_QWORD *)&worldRay.m_origin.x )
          goto LABEL_116;
        goto LABEL_115;
      }
    }
    v84 = *(_OWORD *)&pn[0].pi_;
    pn[1].pi_ = 0;
    v33 = v97;
    *(_OWORD *)v97 = v84;
    pn[0].pi_ = 0;
    if ( !v52 )
    {
LABEL_116:
      v85 = pn[1].pi_;
      if ( pn[1].pi_ )
      {
        if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 2))(v85);
          if ( !_InterlockedSub(&v85->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 3))(v85);
        }
      }
      return v33;
    }
LABEL_115:
    *(_QWORD *)&worldRay.m_origin.z = v52;
    operator delete(v52);
    goto LABEL_116;
  }
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)pn,
    *(const std::vector<boost::shared_ptr<RBX::Instance>> **)ignoreList.px);
  v12 = operator new(0x18u);
  si128 = 0;
  *(_OWORD *)v12 = 0;
  v12[2] = 0;
  ppx.px = v12;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    &ppx,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v12,
    &ppx.pn);
  v14 = RBX::WorldRoot::findWorldRootCheckRefactor((RBX::Instance *)castPoints.px);
  if ( !v14 )
    goto LABEL_40;
  v15 = (RBX::Reflection::Variant *)**pi;
  v101 = (RBX::Reflection::Variant *)(*pi)[1];
  if ( v15 == v101 )
    goto LABEL_40;
  v16 = *(const RBX::ContactManager **)(*((_QWORD *)v14 + 59) + 784LL);
  do
  {
    v103[0] = v15;
    v17 = v15->_type;
    if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != v17 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(
        exception,
        "Camera:GetPartsObscuringTarget() - Invalid value in castPoints array, value is not a valid Vector3");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v110 = RBX::Reflection::Variant::get<G3D::Vector3>(v103[0]);
    *(float *)&si128.px = v110.x;
    HIDWORD(si128.px) = LODWORD(v110.y);
    v104 = (__m128)si128;
    *(float *)&v98 = v110.z;
    __x = 0;
    while ( 1 )
    {
      v18 = _mm_sub_ps(v104, (__m128)px[26]);
      v19 = *(float *)&v98 - *((float *)px + 54);
      v20 = _mm_mul_ps(v18, v18);
      v21 = fsqrt((float)(v19 * v19) + (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + v20.m128_f32[0]));
      if ( v21 >= 999.0 )
      {
        v22 = (__m128)0x3F800000u;
        v22.m128_f32[0] = 1.0 / v21;
        v18 = _mm_mul_ps(_mm_mul_ps(v18, _mm_shuffle_ps(v22, v22, 224)), (__m128)xmmword_3E9980);
        v19 = (float)(v19 * (float)(1.0 / v21)) * 999.0;
      }
      worldRay.m_origin = *(G3D::Vector3 *)(px + 26);
      _mm_storel_ps((double *)&worldRay.m_direction.x, v18);
      worldRay.m_direction.z = v19;
      RBX::FilterDescendentsList::FilterDescendentsList(&v102, pn);
      *(_QWORD *)&hitPoint.x = 0;
      hitPoint.z = 0.0;
      *(_QWORD *)&surfaceNormal.x = 0;
      surfaceNormal.z = 0.0;
      if ( stru_2AAF2E8.value )
      {
        raycastParams.favorSet = 0;
        *(_WORD *)&raycastParams.ignoreWater = 1;
        raycastParams.sourceCollisionGroup = 0;
        raycastParams.filter = &v102;
        memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
        if ( RBX::ContactManager::getHit(v16, &worldRay, &raycastParams, &raycastResult) )
          Hit_DEPRICATED = raycastResult.primitive;
        else
          Hit_DEPRICATED = 0;
      }
      else
      {
        Hit_DEPRICATED = RBX::ContactManager::getHit_DEPRICATED(
                           v16,
                           &worldRay,
                           0,
                           &v102,
                           &hitPoint,
                           0,
                           1,
                           &surfaceNormal,
                           surfaceMaterial,
                           0,
                           0,
                           0);
      }
      v24 = RBX::PartInstance::fromPrimitive(Hit_DEPRICATED);
      RBX::shared_from<RBX::PartInstance>(
        (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&raycastResult,
        v24);
      si128 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128((const __m128i *)&raycastResult);
      v25 = __x.pn.pi_;
      __x = si128;
      if ( !v25 )
      {
        v26 = (int (**)(void))si128.px;
        if ( !si128.px )
          break;
        goto LABEL_24;
      }
      if ( !_InterlockedSub(&v25->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
        if ( !_InterlockedSub(&v25->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
      }
      v26 = (int (**)(void))__x.px;
      if ( !__x.px )
        break;
LABEL_24:
      v27 = pn[1].pi_;
      if ( pn[1].pi_ == v93 )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
          (std::vector<boost::shared_ptr<RBX::Instance>> *)pn,
          &__x);
      }
      else
      {
        pn[1].pi_->_vptr$sp_counted_base = v26;
        v28 = __x.pn.pi_;
        *(_QWORD *)&v27->use_count_ = __x.pn.pi_;
        if ( v28 )
        {
          _InterlockedAdd(&v28->use_count_, 1u);
          v27 = pn[1].pi_;
        }
        pn[1].pi_ = v27 + 1;
      }
      v29 = ppx.px;
      v30 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)ppx.px + 1);
      if ( v30 == *((boost::shared_ptr<RBX::Instance>::element_type ***)ppx.px + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
          (std::vector<boost::shared_ptr<RBX::Instance>> *)ppx.px,
          &__x);
        if ( !__x.px )
          break;
      }
      else
      {
        *v30 = __x.px;
        v31 = __x.pn.pi_;
        v30[1] = (boost::shared_ptr<RBX::Instance>::element_type *)__x.pn.pi_;
        if ( v31 )
        {
          _InterlockedAdd(&v31->use_count_, 1u);
          v30 = (boost::shared_ptr<RBX::Instance>::element_type **)v29[1];
        }
        v29[1] = v30 + 2;
        if ( !__x.px )
          break;
      }
    }
    v32 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
        if ( !_InterlockedSub(&v32->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
      }
    }
    v15 = v103[0] + 1;
  }
  while ( &v103[0][1] != v101 );
LABEL_40:
  v33 = v97;
  *(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)v97 = ppx;
  v34 = pn[0].pi_;
  if ( pn[0].pi_ )
  {
    v35 = pn[1].pi_;
    if ( pn[1].pi_ == pn[0].pi_ )
    {
      v37 = pn[0].pi_;
    }
    else
    {
      do
      {
        v36 = *(volatile signed __int32 **)&v35[-1].use_count_;
        if ( v36 )
        {
          if ( !_InterlockedSub(v36 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
            if ( !_InterlockedSub(v36 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
          }
        }
        --v35;
      }
      while ( v34 != v35 );
      v37 = pn[0].pi_;
    }
    pn[1].pi_ = v34;
    operator delete(v37);
  }
  return v33;
}


// Address: 0x149fea0 | Name: _ZN3RBX6Camera21setImageServerViewLuaEN3G3D15CoordinateFrameE
void __fastcall RBX::Camera::setImageServerViewLua(RBX::Camera *this, RBX::CoordinateFrame modelCoord)
{
  RBX::Extents v2; // [rsp+0h] [rbp-18h] BYREF

  *(_QWORD *)&v2.low.x = 0x7F7FFFFF7F7FFFFFLL;
  v2.low.z = 3.4028235e38;
  *(_QWORD *)&v2.high.x = 0xFF7FFFFFFF7FFFFFLL;
  v2.high.z = -3.4028235e38;
  RBX::Camera::setImageServerViewNoLerp(this, &modelCoord, &v2);
}


// Address: 0x149fee0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CameraType");
  *(_QWORD *)this = &off_28B9568;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28B95A0, 8);
}


// Address: 0x149ff30 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CameraMode");
  *(_QWORD *)this = &off_2893BA8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28B9620, 2);
}


// Address: 0x149ff80 | Name: _ZN3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CameraPanMode");
  *(_QWORD *)this = &off_28B9818;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28B9640, 2);
}


// Address: 0x149ffd0 | Name: _ZN3RBX10Reflection7Variant7convertINS_6Camera13CameraPanModeEEERT_v
RBX::Camera::CameraPanMode *__fastcall RBX::Reflection::Variant::convert<RBX::Camera::CameraPanMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Camera::CameraPanMode>(this);
}


// Address: 0x149ffe0 | Name: _ZN3RBX15StringConverterINS_6Camera13CameraPanModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Camera::CameraPanMode>::convertToValue(
        const std::string *text,
        RBX::Camera::CameraPanMode *value)
{
  unsigned __int64 v2; // r13
  __int64 v3; // r13
  char *v4; // r15
  char *v5; // rbp
  __int64 v6; // rdx
  const void *v7; // rbx
  size_t v8; // rdx
  char *v9; // rax
  char *v10; // rbx
  const void *v11; // rcx
  size_t v12; // r13
  char *v13; // rax
  char *v14; // rcx
  bool result; // al

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)text + 1);
    v4 = (char *)*((_QWORD *)text + 2);
    if ( v3 < 7 )
      return 0;
  }
  else
  {
    v4 = (char *)text + 1;
    v3 = v2 >> 1;
    if ( v3 < 7 )
      return 0;
  }
  v5 = &v4[v3];
  v6 = v3;
  v7 = v4;
  do
  {
    v8 = v6 - 6;
    if ( !v8 )
      break;
    v9 = (char *)memchr(v7, 67, v8);
    if ( !v9 )
      break;
    v10 = v9;
    if ( !memcmp(v9, "Classic", 7u) )
    {
      if ( v10 != v5 && v10 - v4 != -1 )
      {
        *value = RBX::Camera::CameraPanMode::CAMERAPANMODE_CLASSIC;
        return 1;
      }
      break;
    }
    v7 = v10 + 1;
    v6 = v5 - (_BYTE *)v7;
  }
  while ( v5 - (_BYTE *)v7 >= 7 );
  if ( v3 >= 8 )
  {
    v11 = v4;
    do
    {
      v12 = v3 - 7;
      if ( !v12 )
        break;
      v13 = (char *)memchr(v11, 69, v12);
      if ( !v13 )
        break;
      v14 = v13;
      if ( *(_QWORD *)v13 == 0x706D754265676445LL )
      {
        result = 0;
        if ( v14 != v5 && v14 - v4 != -1 )
        {
          *value = RBX::Camera::CameraPanMode::CAMERAPANMODE_EDGEBUMP;
          return 1;
        }
        return result;
      }
      v11 = v13 + 1;
      v3 = v5 - (v13 + 1);
    }
    while ( v3 >= 8 );
  }
  return 0;
}


// Address: 0x14a0110 | Name: _ZN3RBX6CameraC2Ev
void __fastcall RBX::Camera::Camera(RBX::Camera *this)
{
  float v1; // eax
  float v2; // xmm0_4
  __int128 v3; // xmm0
  G3D::CoordinateFrame v4; // [rsp+0h] [rbp-68h] BYREF
  G3D::Vector3 target; // [rsp+38h] [rbp-30h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28BA718;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  RBX::HeartbeatInstance::HeartbeatInstance((RBX::HeartbeatInstance *)this + 8);
  *(_QWORD *)this = &off_28B9670;
  *((_QWORD *)this + 16) = &off_28B97B8;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_DWORD *)this + 42) = 2;
  *(_OWORD *)((char *)this + 172) = 0x3F800000u;
  *(_OWORD *)((char *)this + 188) = 0x3F800000u;
  *((_DWORD *)this + 51) = 1065353216;
  _mm_storel_ps((double *)this + 26, (__m128)0LL);
  *(_OWORD *)((char *)this + 216) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 232) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 248) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 264) = xmmword_3EA500;
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)&up.x;
  *((_QWORD *)this + 37) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)this + 38, (__m128)0LL);
  *(_OWORD *)((char *)this + 312) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 328) = *(_OWORD *)&up.x;
  *((_QWORD *)this + 43) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)this + 44, (__m128)0LL);
  *(_OWORD *)((char *)this + 360) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 376) = *(_OWORD *)&up.x;
  *((_QWORD *)this + 49) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)this + 50, (__m128)0LL);
  *(_OWORD *)((char *)this + 408) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 424) = *(_OWORD *)&up.x;
  *((_QWORD *)this + 55) = 0x3F80000000000000LL;
  *(_OWORD *)((char *)this + 460) = 0;
  *((_OWORD *)this + 28) = 0;
  *(_QWORD *)((char *)this + 476) = 0xBF000000BF800000LL;
  *((_BYTE *)this + 484) = 1;
  *((_DWORD *)this + 122) = 1065353216;
  *(_OWORD *)((char *)this + 492) = 0;
  *((_DWORD *)this + 127) = 0;
  v1 = *(float *)&dword_2A23B58;
  *((_DWORD *)this + 128) = dword_2A23B58;
  *(_QWORD *)((char *)this + 516) = 0x1000100000000LL;
  *(_QWORD *)((char *)this + 524) = 0;
  *((_DWORD *)this + 133) = 0;
  v2 = tanf(v1 * 0.5);
  *((float *)this + 134) = 1.0 / (float)(v2 + v2);
  *((_BYTE *)this + 540) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_DWORD *)this + 142) = -1;
  *((_QWORD *)this + 72) = 0;
  *(_OWORD *)&v4.rotation.elt[0][2] = 0;
  LOBYTE(v4.rotation.elt[0][0]) = 12;
  strcpy((char *)&v4.rotation.elt[0][0] + 1, "Camera");
  (*(void (__fastcall **)(RBX::Camera *, G3D::CoordinateFrame *))(*(_QWORD *)this + 112LL))(this, &v4);
  if ( (LOBYTE(v4.rotation.elt[0][0]) & 1) != 0 )
    operator delete(*(void **)&v4.rotation.elt[1][1]);
  *(_OWORD *)&v4.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v4.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&v4.rotation.elt[2][2] = xmmword_3E50D0;
  _mm_storel_ps((double *)&target.x, (__m128)0LL);
  target.z = 0.0;
  G3D::CoordinateFrame::lookAt(&v4, &target);
  *((_DWORD *)this + 51) = LODWORD(v4.rotation.elt[2][2]);
  v3 = *(_OWORD *)&v4.rotation.elt[0][0];
  *(_OWORD *)((char *)this + 188) = *(_OWORD *)&v4.rotation.elt[1][1];
  *(_OWORD *)((char *)this + 172) = v3;
  *(G3D::Vector3 *)((char *)this + 208) = v4.translation;
}


// Address: 0x14a0470 | Name: _ZN3RBX6CameraD2Ev
void __fastcall RBX::Camera::~Camera(RBX::Camera *this)
{
  void *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = &off_28B9670;
  *((_QWORD *)this + 16) = &off_28B97B8;
  v2 = (void *)*((_QWORD *)this + 68);
  if ( v2 )
  {
    *((_QWORD *)this + 69) = v2;
    operator delete(v2);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 63);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  RBX::HeartbeatInstance::~HeartbeatInstance((RBX::HeartbeatInstance *)this + 8);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x14a0520 | Name: _ZThn128_N3RBX6CameraD1Ev
void __fastcall `non-virtual thunk to'RBX::Camera::~Camera(RBX::Camera *this)
{
  RBX::Camera::~Camera((RBX::Camera *)((char *)this - 128));
}


// Address: 0x14a0530 | Name: _ZN3RBX6CameraD0Ev
void __fastcall RBX::Camera::~Camera(RBX::Camera *this)
{
  RBX::Camera::~Camera(this);
  operator delete(this);
}


// Address: 0x14a0550 | Name: _ZThn128_N3RBX6CameraD0Ev
void __fastcall `non-virtual thunk to'RBX::Camera::~Camera(RBX::Camera *this)
{
  RBX::Camera::~Camera((RBX::Camera *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x14a0570 | Name: _ZNK3RBX6Camera12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Camera::askSetParent(const RBX::Camera *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x14a05b0 | Name: _ZN3RBX6Camera18getNewZoomDistanceEff
float __fastcall RBX::Camera::getNewZoomDistance(float result, float currentDistance, float in)
{
  if ( currentDistance > 0.0 )
    return fmaxf(0.5, result / (float)((float)(currentDistance * 0.25) + 1.0));
  if ( currentDistance < 0.0 )
    return fminf(1000.0, (float)((float)(currentDistance * -0.25) + 1.0) * result);
  return result;
}


// Address: 0x14a0610 | Name: _ZNK3RBX6Camera17isCharacterCameraEv
bool __fastcall RBX::Camera::isCharacterCamera(const RBX::Camera *this)
{
  unsigned int v1; // ecx
  bool result; // al
  int v3; // edx

  v1 = *((_DWORD *)this + 123);
  result = 0;
  if ( v1 <= 7 )
  {
    v3 = 186;
    if ( _bittest(&v3, v1) )
      return *((_QWORD *)this + 62) != 0;
  }
  return result;
}


// Address: 0x14a0640 | Name: _ZNK3RBX6Camera19isFirstPersonCameraEv
bool __fastcall RBX::Camera::isFirstPersonCamera(const RBX::Camera *this)
{
  const void *v1; // rdi
  const RBX::ICharacterSubject *v2; // rax

  v1 = (const void *)*((_QWORD *)this + 62);
  return v1
      && (v2 = (const RBX::ICharacterSubject *)__dynamic_cast(
                                                 v1,
                                                 (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                 (const struct __class_type_info *)&`typeinfo for'RBX::ICharacterSubject,
                                                 -2)) != 0
      && RBX::ICharacterSubject::isFirstPerson(v2);
}


// Address: 0x14a0680 | Name: _ZNK3RBX6Camera17isPartVisibleFastERKNS_12PartInstanceERKNS_14ContactManagerEPKNS_13HitTestFilterE
bool __fastcall RBX::Camera::isPartVisibleFast(
        const RBX::Camera *this,
        const RBX::PartInstance *part,
        const RBX::ContactManager *contactManager,
        const RBX::HitTestFilter *filter)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v7; // xmm0
  float v8; // xmm2_4
  RBX::Primitive *primitive; // rax
  bool v10; // bl
  void *ptr[2]; // [rsp+0h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+10h] [rbp-B8h]
  RBX::RbxRay worldRay; // [rsp+18h] [rbp-B0h] BYREF
  RBX::Vector3 hitPoint; // [rsp+30h] [rbp-98h] BYREF
  RBX::RaycastParams raycastParams; // [rsp+40h] [rbp-88h] BYREF
  RBX::CoordinateFrame v17; // [rsp+58h] [rbp-70h] BYREF
  RBX::RaycastResult raycastResult; // [rsp+88h] [rbp-40h] BYREF

  *(_QWORD *)&hitPoint.x = 0;
  hitPoint.z = 0.0;
  *(_OWORD *)ptr = 0;
  v13 = 0;
  RBX::Camera::getRenderingCoordinateFrame(&v17, this);
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v7 = _mm_sub_ps(
         (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
         (__m128)*(unsigned __int64 *)&v17.translation.x);
  v8 = (float)(CoordinateFrame->translation.z - v17.translation.z)
     + (float)(CoordinateFrame->translation.z - v17.translation.z);
  worldRay.m_origin = v17.translation;
  _mm_storel_ps((double *)&worldRay.m_direction.x, _mm_add_ps(v7, v7));
  worldRay.m_direction.z = v8;
  if ( stru_2AAF2E8.value )
  {
    memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
    raycastParams.filter = filter;
    *(_WORD *)&raycastParams.ignoreWater = 0;
    raycastParams.sourceCollisionGroup = 0;
    raycastParams.favorSet = 0;
    if ( RBX::ContactManager::getHit(contactManager, &worldRay, &raycastParams, &raycastResult) )
    {
      primitive = raycastResult.primitive;
LABEL_5:
      v10 = primitive == part->primitive.px;
      goto LABEL_7;
    }
  }
  else
  {
    primitive = RBX::ContactManager::getHit_DEPRICATED(
                  contactManager,
                  &worldRay,
                  (const std::vector<const RBX::Primitive *> *)ptr,
                  filter,
                  &hitPoint,
                  0,
                  0,
                  &stru_2AAF2FC,
                  dword_2AAF308,
                  0,
                  0,
                  0);
    if ( primitive )
      goto LABEL_5;
  }
  v10 = 0;
LABEL_7:
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v10;
}


// Address: 0x14a0820 | Name: _ZNK3RBX6Camera27getRenderingCoordinateFrameEv
RBX::CoordinateFrame *__fastcall RBX::Camera::getRenderingCoordinateFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Camera *this)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  float v5; // xmm0_4
  const RBX::Camera *v6; // rax
  const RBX::Camera *v7; // rbx
  __int64 v8; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  __m128 v11; // xmm0
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 v14; // xmm3
  G3D::Vector3 v16; // [rsp+8h] [rbp-60h] BYREF
  RBX::CoordinateFrame rkMatrix; // [rsp+18h] [rbp-50h] BYREF

  v3 = *(_OWORD *)((char *)this + 172);
  v4 = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)((char *)this + 204);
  *(_OWORD *)&retstr->rotation.elt[1][1] = v4;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v3;
  v5 = *((float *)this + 129);
  if ( v5 != 0.0 )
  {
    _mm_storel_ps((double *)&v16.x, (__m128)0LL);
    v16.z = 1.0;
    G3D::Matrix3::fromAxisAngleFast(&rkMatrix.rotation, &v16, -v5);
    G3D::Matrix3::operator*=(&retstr->rotation, &rkMatrix.rotation);
  }
  v6 = (const RBX::Camera *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (const RBX::Camera *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = this;
  }
  v8 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v7 )
  {
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v7)->px;
      if ( px )
      {
        if ( *((_BYTE *)this + 484) )
        {
          RBX::UserInputService::getUserHeadCFrame(&rkMatrix, (const RBX::UserInputService *)px);
          v11 = (__m128)*((unsigned int *)this + 122);
          x_low = (__m128)LODWORD(rkMatrix.translation.x);
          x_low.m128_f32[0] = rkMatrix.translation.x * v11.m128_f32[0];
          y_low = (__m128)LODWORD(rkMatrix.translation.y);
          y_low.m128_f32[0] = rkMatrix.translation.y * v11.m128_f32[0];
          v11.m128_f32[0] = v11.m128_f32[0] * rkMatrix.translation.z;
          v14 = _mm_add_ps(
                  (__m128)*(unsigned __int64 *)&retstr->translation.x,
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v11, v11, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(retstr->rotation.elt[0][2]),
                        (__m128)LODWORD(retstr->rotation.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(y_low, y_low, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(retstr->rotation.elt[0][1]),
                          (__m128)LODWORD(retstr->rotation.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps(x_low, x_low, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(retstr->rotation.elt[0][0]),
                          (__m128)LODWORD(retstr->rotation.elt[1][0]))))));
          v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] * retstr->rotation.elt[2][2])
                                  + (float)((float)(y_low.m128_f32[0] * retstr->rotation.elt[2][1])
                                          + (float)(x_low.m128_f32[0] * retstr->rotation.elt[2][0])))
                          + retstr->translation.z;
          _mm_storel_ps((double *)&retstr->translation.x, v14);
          LODWORD(retstr->translation.z) = v11.m128_i32[0];
          G3D::Matrix3::operator*=(&retstr->rotation, &rkMatrix.rotation);
        }
      }
    }
  }
  return retstr;
}


// Address: 0x14a09f0 | Name: _ZNK3RBX6Camera15isPartInFrustumERKNS_12PartInstanceE
bool __fastcall RBX::Camera::isPartInFrustum(const RBX::Camera *this, const RBX::PartInstance *part)
{
  float v2; // xmm1_4
  bool v3; // bl
  void *ptr[2]; // [rsp+0h] [rbp-18h] BYREF

  *(_OWORD *)ptr = 0;
  RBX::Camera::frustum(this, v2, (RBX::Frustum *)ptr);
  v3 = RBX::PartInstance::containedByFrustum(part, (const RBX::Frustum *)ptr);
  RBX::Memory::deallocate(ptr[0]);
  return v3;
}


// Address: 0x14a0a70 | Name: _ZNK3RBX6Camera7frustumEv
RBX::Frustum *__fastcall RBX::Camera::frustum(RBX::Frustum *a1, const RBX::Camera *this, double a3, float a4)
{
  *a1 = 0;
  RBX::Camera::frustum(this, a4, a1);
  return a1;
}


// Address: 0x14a0b10 | Name: _ZN3RBX6Camera11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::Camera::onHeartbeat(RBX::Camera *this, const RBX::Heartbeat *event)
{
  double v2; // xmm1_8
  const void *v4; // rdi

  if ( *((float *)this + 119) >= *((float *)this + 118) )
  {
    *((_DWORD *)this + 42) = 2;
    *((_DWORD *)this + 119) = -1082130432;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 18);
  }
  v4 = (const void *)*((_QWORD *)this + 62);
  if ( (!v4
     || !__dynamic_cast(
           v4,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
           -2)
     || (unsigned int)(*((_DWORD *)this + 123) - 5) <= 1)
    && *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 248)
    && (*((float *)this + 76) != *((float *)this + 52)
     || *((float *)this + 77) != *((float *)this + 53)
     || *((float *)this + 78) != *((float *)this + 54)
     || !G3D::Matrix3::operator==(
           (const G3D::Matrix3 *)((char *)this + 268),
           (const G3D::Matrix3 *)((char *)this + 172)))
    && (*((float *)this + 64) != *((float *)this + 88)
     || *((float *)this + 65) != *((float *)this + 89)
     || *((float *)this + 66) != *((float *)this + 90)
     || !G3D::Matrix3::operator==(
           (const G3D::Matrix3 *)((char *)this + 220),
           (const G3D::Matrix3 *)((char *)this + 316)))
    && *((_DWORD *)this + 42) == 1 )
  {
    RBX::Camera::fixedSpeedInterpolateCamera(this, v2);
  }
}


// Address: 0x14a0c60 | Name: _ZN3RBX6Camera23signalInterpolationDoneEv
void __fastcall RBX::Camera::signalInterpolationDone(RBX::Camera *this)
{
  *((_DWORD *)this + 42) = 2;
  *((_DWORD *)this + 119) = -1082130432;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 18);
}


// Address: 0x14a0cb0 | Name: _ZN3RBX6Camera27fixedSpeedInterpolateCameraEd
void __fastcall RBX::Camera::fixedSpeedInterpolateCamera(RBX::Camera *this, double a2, double elapsedTime)
{
  double v3; // xmm0_8
  float v4; // xmm8_4
  float v5; // xmm4_4
  __m128 v6; // xmm3
  __m128 v7; // xmm1
  __m128 v8; // xmm2
  __m128 v9; // xmm7
  float v10; // xmm3_4
  const RBX::CoordinateFrame *v11; // rsi
  float v12; // xmm1_4
  float v13; // xmm8_4
  float v14; // xmm5_4
  __m128 v15; // xmm3
  __m128 v16; // xmm2
  __m128 v17; // xmm4
  __m128 v18; // xmm7
  float v19; // xmm0_4
  char *v20; // r15
  __int128 v21; // xmm0
  double v22; // [rsp+0h] [rbp-28h]

  v3 = a2 * 5.0;
  v4 = *((float *)this + 52);
  v5 = *((float *)this + 76) - v4;
  v6 = (__m128)*(unsigned __int64 *)((char *)this + 308);
  v7 = (__m128)*(unsigned __int64 *)((char *)this + 212);
  v8 = _mm_sub_ps(v6, v7);
  v9 = _mm_mul_ps(v8, v8);
  if ( fsqrt(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + (float)((float)(v5 * v5) + v9.m128_f32[0])) > 0.1 )
  {
    if ( v3 < 1.0 )
    {
      v10 = v3;
      *((float *)this + 52) = v4 + (float)(v5 * v10);
      *((float *)this + 53) = (float)(v8.m128_f32[0] * v10) + v7.m128_f32[0];
      *((float *)this + 54) = _mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                            + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] * v10);
      goto LABEL_11;
    }
    v11 = (const RBX::CoordinateFrame *)((char *)this + 268);
    v22 = v3;
    goto LABEL_10;
  }
  v22 = v3;
  if ( v4 != *((float *)this + 76)
    || v7.m128_f32[0] != v6.m128_f32[0]
    || _mm_shuffle_ps(v7, v7, 229).m128_f32[0] != _mm_shuffle_ps(v6, v6, 229).m128_f32[0]
    || !G3D::Matrix3::operator==((const G3D::Matrix3 *)((char *)this + 172), (const G3D::Matrix3 *)((char *)this + 268)) )
  {
    v11 = (const RBX::CoordinateFrame *)((char *)this + 268);
LABEL_10:
    RBX::Camera::setCameraCoordinateFrame(this, v11);
    v3 = v22;
  }
LABEL_11:
  v12 = *((float *)this + 64);
  v13 = *((float *)this + 88);
  v14 = v13 - v12;
  v15 = (__m128)*(unsigned __int64 *)((char *)this + 356);
  v16 = (__m128)*(unsigned __int64 *)((char *)this + 260);
  v17 = _mm_sub_ps(v15, v16);
  v18 = _mm_mul_ps(v17, v17);
  if ( fsqrt(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + (float)((float)(v14 * v14) + v18.m128_f32[0])) <= 0.1 )
  {
    v20 = (char *)this + 220;
    if ( v12 == v13
      && v16.m128_f32[0] == v15.m128_f32[0]
      && _mm_shuffle_ps(v16, v16, 229).m128_f32[0] == _mm_shuffle_ps(v15, v15, 229).m128_f32[0] )
    {
      if ( G3D::Matrix3::operator==(
             (const G3D::Matrix3 *)((char *)this + 220),
             (const G3D::Matrix3 *)((char *)this + 316)) )
      {
        return;
      }
      v12 = *((float *)this + 64);
      v13 = *((float *)this + 88);
    }
    if ( v13 != v12 || *((float *)this + 89) != *((float *)this + 65) || *((float *)this + 90) != *((float *)this + 66) )
    {
LABEL_28:
      *((_DWORD *)v20 + 8) = *((_DWORD *)this + 87);
      v21 = *(_OWORD *)((char *)this + 316);
      *((_OWORD *)v20 + 1) = *(_OWORD *)((char *)this + 332);
      *(_OWORD *)v20 = v21;
      *((_DWORD *)this + 66) = *((_DWORD *)this + 90);
      *((_QWORD *)this + 32) = *((_QWORD *)this + 44);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
      return;
    }
  }
  else
  {
    if ( v3 < 1.0 )
    {
      v19 = v3;
      *((float *)this + 64) = v12 + (float)(v14 * v19);
      *((float *)this + 65) = (float)(v17.m128_f32[0] * v19) + v16.m128_f32[0];
      *((float *)this + 66) = _mm_shuffle_ps(v16, v16, 229).m128_f32[0]
                            + (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v19);
      return;
    }
    v20 = (char *)this + 220;
    if ( v13 != v12
      || v15.m128_f32[0] != v16.m128_f32[0]
      || _mm_shuffle_ps(v15, v15, 229).m128_f32[0] != _mm_shuffle_ps(v16, v16, 229).m128_f32[0] )
    {
      goto LABEL_28;
    }
  }
  if ( !G3D::Matrix3::operator==((const G3D::Matrix3 *)((char *)this + 316), (const G3D::Matrix3 *)v20) )
    goto LABEL_28;
}


// Address: 0x14a0fa0 | Name: _ZThn128_N3RBX6Camera11onHeartbeatERKNS_9HeartbeatE
void __fastcall `non-virtual thunk to'RBX::Camera::onHeartbeat(RBX::Camera *this, const RBX::Heartbeat *event)
{
  RBX::Camera::onHeartbeat((RBX::Camera *)((char *)this - 128), event);
}


// Address: 0x14a0fb0 | Name: _ZN3RBX6Camera14getCameraOwnerEv
RBX::ICameraOwner *__fastcall RBX::Camera::getCameraOwner(RBX::Camera *this)
{
  RBX::ICameraOwner *v2; // r14
  RBX::ICameraOwner *v3; // rax

  v2 = 0;
  while ( 1 )
  {
    this = (RBX::Camera *)*((_QWORD *)this + 11);
    if ( !this )
      break;
    v3 = (RBX::ICameraOwner *)__dynamic_cast(
                                this,
                                (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                (const struct __class_type_info *)&`typeinfo for'RBX::ICameraOwner,
                                -2);
    if ( v3 )
      return v3;
  }
  return v2;
}


// Address: 0x14a1010 | Name: _ZN3RBX6Camera22pushCameraHistoryStackEv
void __fastcall RBX::Camera::pushCameraHistoryStack(RBX::Camera *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  unsigned __int64 v6; // rax
  void **v7; // r14
  unsigned __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // r12
  char *v13; // r15
  char *v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  __int64 v18; // rcx
  _BYTE *v19; // rsi
  __int64 v20; // r15
  unsigned __int64 v21; // rbp
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  char *v24; // rax
  __int64 v25; // rdx
  char *v26; // rcx
  char *v27; // r8
  char *v28; // rbp
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm2
  _OWORD *v32; // rcx
  char *v33; // r13
  char *v34; // rdi
  size_t v35; // rdx
  _OWORD *v36; // r15
  __int64 v37; // rax
  __int64 v38; // rsi
  __int64 v39; // rsi
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int128 v42; // xmm0
  __int64 v43; // [rsp+8h] [rbp-A0h]
  std::__vector_base<std::pair<G3D::CoordinateFrame,G3D::CoordinateFrame>>::value_type rkMatrix; // [rsp+10h] [rbp-98h] BYREF

  if ( RBX::Time::now<(RBX::Time::SampleMethod)2>() - *((double *)this + 72) < 0.5 )
    return;
  v2 = *(_OWORD *)((char *)this + 172);
  v3 = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)&rkMatrix.first.rotation.elt[2][2] = *(_OWORD *)((char *)this + 204);
  *(_OWORD *)&rkMatrix.first.rotation.elt[1][1] = v3;
  *(_OWORD *)&rkMatrix.first.rotation.elt[0][0] = v2;
  v4 = *(_OWORD *)((char *)this + 220);
  v5 = *(_OWORD *)((char *)this + 236);
  *(_OWORD *)&rkMatrix.second.rotation.elt[2][2] = *(_OWORD *)((char *)this + 252);
  *(_OWORD *)&rkMatrix.second.rotation.elt[1][1] = v5;
  *(_OWORD *)&rkMatrix.second.rotation.elt[0][0] = v4;
  v6 = *((unsigned int *)this + 142);
  if ( (v6 & 0x80000000) == 0LL )
  {
    v7 = (void **)*((_QWORD *)this + 68);
    v8 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)this + 69) - (_QWORD)v7) >> 5);
    if ( v8 > v6 )
    {
      if ( v8 <= (int)v6 )
      {
        std::__vector_base_common<true>::__throw_out_of_range((char *)this + 544);
        goto LABEL_34;
      }
      v9 = 12LL * (int)v6;
      if ( *((float *)&v7[v9 + 4] + 1) == rkMatrix.first.translation.x
        && *(float *)&v7[v9 + 5] == rkMatrix.first.translation.y
        && *((float *)&v7[v9 + 5] + 1) == rkMatrix.first.translation.z
        && G3D::Matrix3::operator==((const G3D::Matrix3 *)&v7[v9], &rkMatrix.first.rotation)
        && *((float *)&v7[v9 + 10] + 1) == rkMatrix.second.translation.x
        && *(float *)&v7[v9 + 11] == rkMatrix.second.translation.y
        && *((float *)&v7[v9 + 11] + 1) == rkMatrix.second.translation.z
        && G3D::Matrix3::operator==((const G3D::Matrix3 *)&v7[v9 + 6], &rkMatrix.second.rotation) )
      {
        return;
      }
    }
  }
  *((double *)this + 72) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v10 = *((int *)this + 142);
  if ( v10 >= 0 )
  {
    v11 = v10 + 1;
    *((_DWORD *)this + 142) = v11;
    v7 = (void **)((char *)this + 544);
    std::vector<std::pair<G3D::CoordinateFrame,G3D::CoordinateFrame>>::insert(
      (RBX::Camera *)((char *)this + 544),
      (std::vector<std::pair<G3D::CoordinateFrame,G3D::CoordinateFrame>>::const_iterator)(*((_QWORD *)this + 68)
                                                                                        + 96 * v11),
      &rkMatrix);
    v12 = (__int64 *)((char *)this + 552);
    goto LABEL_27;
  }
  *((_DWORD *)this + 142) = 0;
  v7 = (void **)((char *)this + 544);
  v12 = (__int64 *)((char *)this + 552);
  v13 = (char *)*((_QWORD *)this + 69);
  v14 = (char *)*((_QWORD *)this + 70);
  if ( v13 == v14 )
  {
    v18 = 0x2AAAAAAAAAAAAAALL;
    v19 = *v7;
    v20 = v13 - (_BYTE *)*v7;
    v21 = 0xAAAAAAAAAAAAAAABLL * (v20 >> 5);
    if ( v21 + 1 <= 0x2AAAAAAAAAAAAAALL )
    {
      v22 = 0xAAAAAAAAAAAAAAABLL * ((v14 - v19) >> 5);
      if ( v22 > 0x155555555555554LL )
        goto LABEL_22;
      v23 = 2 * v22;
      if ( v23 < v21 + 1 )
        v23 = v21 + 1;
      v18 = v23;
      if ( v23 )
      {
LABEL_22:
        v43 = v18;
        v24 = (char *)operator new(96 * v18);
        v25 = v43;
        v26 = v24;
      }
      else
      {
        v25 = 0;
        v26 = 0;
      }
      v27 = &v26[32 * (v20 >> 5)];
      v28 = &v26[96 * v25];
      *((_OWORD *)v27 + 5) = *(_OWORD *)&rkMatrix.second.rotation.elt[2][2];
      *((_OWORD *)v27 + 4) = *(_OWORD *)&rkMatrix.second.rotation.elt[1][1];
      v29 = *(_OWORD *)&rkMatrix.first.rotation.elt[0][0];
      v30 = *(_OWORD *)&rkMatrix.first.rotation.elt[1][1];
      v31 = *(_OWORD *)&rkMatrix.first.rotation.elt[2][2];
      *((_OWORD *)v27 + 3) = *(_OWORD *)&rkMatrix.second.rotation.elt[0][0];
      *((_OWORD *)v27 + 2) = v31;
      *((_OWORD *)v27 + 1) = v30;
      *(_OWORD *)v27 = v29;
      v32 = v27 + 96;
      v33 = &v27[96 * (v20 / -96)];
      if ( v20 > 0 )
      {
        v34 = &v27[96 * (v20 / -96)];
        v35 = v20;
        v36 = v27 + 96;
        memcpy(v34, v19, v35);
        v32 = v36;
      }
      *((_QWORD *)this + 68) = v33;
      *((_QWORD *)this + 69) = v32;
      *((_QWORD *)this + 70) = v28;
      if ( v19 )
        operator delete(v19);
      goto LABEL_27;
    }
LABEL_34:
    std::__vector_base_common<true>::__throw_length_error(v7);
    JUMPOUT(0x14A1471);
  }
  *((_OWORD *)v13 + 5) = *(_OWORD *)&rkMatrix.second.rotation.elt[2][2];
  *((_OWORD *)v13 + 4) = *(_OWORD *)&rkMatrix.second.rotation.elt[1][1];
  v15 = *(_OWORD *)&rkMatrix.first.rotation.elt[0][0];
  v16 = *(_OWORD *)&rkMatrix.first.rotation.elt[1][1];
  v17 = *(_OWORD *)&rkMatrix.first.rotation.elt[2][2];
  *((_OWORD *)v13 + 3) = *(_OWORD *)&rkMatrix.second.rotation.elt[0][0];
  *((_OWORD *)v13 + 2) = v17;
  *((_OWORD *)v13 + 1) = v16;
  *(_OWORD *)v13 = v15;
  *v12 += 96;
LABEL_27:
  v37 = *v12;
  v38 = (*v12 - (__int64)*v7) >> 5;
  if ( 0xAAAAAAAAAAAAAAABLL * v38 >= 0x33 )
  {
    v39 = (__int64)*v7 + 32 * v38;
    v40 = v39 - 96;
    if ( v39 != v37 )
    {
      do
      {
        v41 = v40;
        *(_DWORD *)(v40 + 32) = *(_DWORD *)(v40 + 128);
        v42 = *(_OWORD *)(v40 + 96);
        *(_OWORD *)(v40 + 16) = *(_OWORD *)(v40 + 112);
        *(_OWORD *)v40 = v42;
        *(_QWORD *)(v40 + 36) = *(_QWORD *)(v40 + 132);
        *(_DWORD *)(v40 + 44) = *(_DWORD *)(v40 + 140);
        *(_OWORD *)(v40 + 48) = *(_OWORD *)(v40 + 144);
        *(_OWORD *)(v40 + 64) = *(_OWORD *)(v40 + 160);
        *(_DWORD *)(v40 + 80) = *(_DWORD *)(v40 + 176);
        *(_DWORD *)(v40 + 92) = *(_DWORD *)(v40 + 188);
        *(_QWORD *)(v40 + 84) = *(_QWORD *)(v40 + 180);
        v40 += 96;
      }
      while ( v41 + 192 != v37 );
    }
    *((_QWORD *)this + 69) = v40;
    --*((_DWORD *)this + 142);
  }
}


// Address: 0x14a1480 | Name: _ZN3RBX6Camera21popCameraHistoryStackEb
std::pair<G3D::CoordinateFrame,G3D::CoordinateFrame> *__fastcall RBX::Camera::popCameraHistoryStack(
        std::pair<G3D::CoordinateFrame,G3D::CoordinateFrame> *__return_ptr retstr,
        RBX::Camera *this,
        bool backward)
{
  __int64 v3; // r14
  __int64 v4; // rbx
  unsigned __int64 v5; // r11
  G3D::Vector3 *p_translation; // r10
  G3D::Vector3 *v7; // r9
  unsigned __int64 v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm0

  v3 = *((_QWORD *)this + 68);
  v4 = *((_QWORD *)this + 69);
  *(_OWORD *)&retstr->first.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->first.rotation.elt[1][1] = 0x3F800000u;
  retstr->first.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->first.translation.x, (__m128)0LL);
  *(_OWORD *)&retstr->first.translation.z = *(_OWORD *)&up.x;
  *(_OWORD *)&retstr->second.rotation.elt[1][0] = *(_OWORD *)&up.x;
  *(_QWORD *)&retstr->second.rotation.elt[2][1] = 0x3F80000000000000LL;
  _mm_storel_ps((double *)&retstr->second.translation.x, (__m128)0LL);
  retstr->second.translation.z = 0.0;
  if ( v4 == v3 )
    return retstr;
  v5 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 5);
  p_translation = &retstr->first.translation;
  v7 = &retstr->second.translation;
  v8 = *((unsigned int *)this + 142);
  if ( (v8 & 0x80000000) != 0LL )
  {
    retstr->first.rotation.elt[2][2] = *(float *)(v4 - 64);
    v9 = *(_OWORD *)(v4 - 96);
    *(_OWORD *)&retstr->first.rotation.elt[1][1] = *(_OWORD *)(v4 - 80);
    *(_OWORD *)&retstr->first.rotation.elt[0][0] = v9;
    retstr->first.translation.z = *(float *)(v4 - 52);
    *(_QWORD *)&p_translation->x = *(_QWORD *)(v4 - 60);
    retstr->second.rotation.elt[2][2] = *(float *)(v4 - 16);
    v10 = *(_OWORD *)(v4 - 48);
    *(_OWORD *)&retstr->second.rotation.elt[1][1] = *(_OWORD *)(v4 - 32);
    *(_OWORD *)&retstr->second.rotation.elt[0][0] = v10;
    retstr->second.translation.z = *(float *)(v4 - 4);
    *(_QWORD *)&v7->x = *(_QWORD *)(v4 - 12);
    *((_DWORD *)this + 142) = v5 - 1;
    return retstr;
  }
  if ( (_DWORD)v8 && backward )
  {
    LODWORD(v8) = v8 - 1;
  }
  else
  {
    if ( backward || v5 - 1 <= v8 )
      goto LABEL_11;
    LODWORD(v8) = v8 + 1;
  }
  *((_DWORD *)this + 142) = v8;
LABEL_11:
  if ( v5 <= (int)v8 )
  {
    std::__vector_base_common<true>::__throw_out_of_range((char *)this + 544);
    JUMPOUT(0x14A15FF);
  }
  v11 = 96LL * (int)v8;
  retstr->first.rotation.elt[2][2] = *(float *)(v3 + v11 + 32);
  v12 = *(_OWORD *)(v3 + v11);
  *(_OWORD *)&retstr->first.rotation.elt[1][1] = *(_OWORD *)(v3 + v11 + 16);
  *(_OWORD *)&retstr->first.rotation.elt[0][0] = v12;
  retstr->first.translation.z = *(float *)(v3 + v11 + 44);
  *(_QWORD *)&p_translation->x = *(_QWORD *)(v3 + v11 + 36);
  retstr->second.rotation.elt[2][2] = *(float *)(v3 + v11 + 80);
  v13 = *(_OWORD *)(v3 + v11 + 48);
  *(_OWORD *)&retstr->second.rotation.elt[1][1] = *(_OWORD *)(v3 + v11 + 64);
  *(_OWORD *)&retstr->second.rotation.elt[0][0] = v13;
  retstr->second.translation.z = *(float *)(v3 + v11 + 92);
  *(_QWORD *)&v7->x = *(_QWORD *)(v3 + v11 + 84);
  return retstr;
}


// Address: 0x14a1600 | Name: _ZN3RBX6Camera24stepCameraHistoryForwardEv
void __fastcall RBX::Camera::stepCameraHistoryForward(RBX::Camera *this)
{
  unsigned int v1; // eax
  int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  __int128 v8; // xmm2
  __int128 v9; // xmm2
  __int128 v10; // xmm2
  __int128 v11; // xmm2
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  G3D::Matrix3 v14; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v15; // [rsp+24h] [rbp-C4h] BYREF
  _BYTE v16[40]; // [rsp+2Ch] [rbp-BCh] BYREF
  __int64 v17; // [rsp+54h] [rbp-94h] BYREF
  float v18; // [rsp+5Ch] [rbp-8Ch]
  G3D::Matrix3 rkMatrix; // [rsp+60h] [rbp-88h] BYREF
  __int64 v20; // [rsp+84h] [rbp-64h] BYREF
  _BYTE v21[40]; // [rsp+8Ch] [rbp-5Ch] BYREF
  double v22; // [rsp+B4h] [rbp-34h] BYREF
  float v23; // [rsp+BCh] [rbp-2Ch]

  v1 = *((_DWORD *)this + 123);
  if ( v1 > 7 || (v2 = 186, !_bittest(&v2, v1)) || !*((_QWORD *)this + 62) )
  {
    v3 = *((_QWORD *)this + 68);
    v4 = *((_QWORD *)this + 69);
    *(_OWORD *)&v14.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v14.elt[1][1] = 0x3F800000u;
    v14.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v15, (__m128)0LL);
    *(_OWORD *)v16 = *(_OWORD *)&up.x;
    *(_OWORD *)&v16[16] = *(_OWORD *)&up.x;
    *(_QWORD *)&v16[32] = 0x3F80000000000000LL;
    _mm_storel_ps((double *)&v17, (__m128)0LL);
    v18 = 0.0;
    if ( v4 != v3 )
    {
      v5 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 5);
      v6 = *((unsigned int *)this + 142);
      if ( (v6 & 0x80000000) != 0LL )
      {
        v14.elt[2][2] = *(float *)(v4 - 64);
        v10 = *(_OWORD *)(v4 - 96);
        *(_OWORD *)&v14.elt[1][1] = *(_OWORD *)(v4 - 80);
        *(_OWORD *)&v14.elt[0][0] = v10;
        *(_DWORD *)v16 = *(_DWORD *)(v4 - 52);
        v15 = *(_QWORD *)(v4 - 60);
        *(_DWORD *)&v16[36] = *(_DWORD *)(v4 - 16);
        v11 = *(_OWORD *)(v4 - 48);
        *(_OWORD *)&v16[20] = *(_OWORD *)(v4 - 32);
        *(_OWORD *)&v16[4] = v11;
        v18 = *(float *)(v4 - 4);
        v17 = *(_QWORD *)(v4 - 12);
        *((_DWORD *)this + 142) = v5 - 1;
      }
      else
      {
        if ( v5 - 1 > v6 )
        {
          LODWORD(v6) = v6 + 1;
          *((_DWORD *)this + 142) = v6;
        }
        if ( v5 <= (int)v6 )
        {
          std::__vector_base_common<true>::__throw_out_of_range((char *)this + 544);
          JUMPOUT(0x14A197E);
        }
        v7 = 96LL * (int)v6;
        v14.elt[2][2] = *(float *)(v3 + v7 + 32);
        v8 = *(_OWORD *)(v3 + v7);
        *(_OWORD *)&v14.elt[1][1] = *(_OWORD *)(v3 + v7 + 16);
        *(_OWORD *)&v14.elt[0][0] = v8;
        *(_DWORD *)v16 = *(_DWORD *)(v3 + v7 + 44);
        v15 = *(_QWORD *)(v3 + v7 + 36);
        *(_DWORD *)&v16[36] = *(_DWORD *)(v3 + v7 + 80);
        v9 = *(_OWORD *)(v3 + v7 + 48);
        *(_OWORD *)&v16[20] = *(_OWORD *)(v3 + v7 + 64);
        *(_OWORD *)&v16[4] = v9;
        v18 = *(float *)(v3 + v7 + 92);
        v17 = *(_QWORD *)(v3 + v7 + 84);
      }
    }
    *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
    rkMatrix.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v20, (__m128)0LL);
    *(_OWORD *)v21 = *(_OWORD *)&up.x;
    *(_OWORD *)&v21[16] = *(_OWORD *)&up.x;
    *(_QWORD *)&v21[32] = 0x3F80000000000000LL;
    _mm_storel_ps(&v22, (__m128)0LL);
    v23 = 0.0;
    if ( *(float *)&v15 != 0.0
      || *((float *)&v15 + 1) != 0.0
      || *(float *)v16 != 0.0
      || !G3D::Matrix3::operator==(&v14, &rkMatrix)
      || *(float *)&v17 != *(float *)&v22
      || *((float *)&v17 + 1) != *((float *)&v22 + 1)
      || v18 != v23
      || !G3D::Matrix3::operator==((const G3D::Matrix3 *)&v16[4], (const G3D::Matrix3 *)&v21[4]) )
    {
      RBX::Camera::setCameraCoordinateFrame(this, (const RBX::CoordinateFrame *)&v14);
      if ( *(float *)&v17 != *((float *)this + 64)
        || *((float *)&v17 + 1) != *((float *)this + 65)
        || v18 != *((float *)this + 66)
        || !G3D::Matrix3::operator==((const G3D::Matrix3 *)&v16[4], (const G3D::Matrix3 *)((char *)this + 220)) )
      {
        *((_DWORD *)this + 118) = 0;
        *((_DWORD *)this + 42) = 2;
        *((_DWORD *)this + 63) = *(_DWORD *)&v16[36];
        v12 = *(_OWORD *)&v16[4];
        *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v16[20];
        *(_OWORD *)((char *)this + 220) = v12;
        *((float *)this + 66) = v18;
        *((_QWORD *)this + 32) = v17;
        *((_DWORD *)this + 87) = *(_DWORD *)&v16[36];
        v13 = *(_OWORD *)&v16[4];
        *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v16[20];
        *(_OWORD *)((char *)this + 316) = v13;
        *((_QWORD *)this + 44) = v17;
        *((float *)this + 90) = v18;
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
      }
    }
  }
}


// Address: 0x14a1980 | Name: _ZN3RBX6Camera25stepCameraHistoryBackwardEv
void __fastcall RBX::Camera::stepCameraHistoryBackward(RBX::Camera *this)
{
  unsigned int v1; // eax
  int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __int128 v9; // xmm2
  __int128 v10; // xmm2
  __int128 v11; // xmm2
  __int128 v12; // xmm2
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  G3D::Matrix3 v15; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v16; // [rsp+24h] [rbp-C4h] BYREF
  _BYTE v17[40]; // [rsp+2Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+54h] [rbp-94h] BYREF
  float v19; // [rsp+5Ch] [rbp-8Ch]
  G3D::Matrix3 rkMatrix; // [rsp+60h] [rbp-88h] BYREF
  __int64 v21; // [rsp+84h] [rbp-64h] BYREF
  _BYTE v22[40]; // [rsp+8Ch] [rbp-5Ch] BYREF
  double v23; // [rsp+B4h] [rbp-34h] BYREF
  float v24; // [rsp+BCh] [rbp-2Ch]

  v1 = *((_DWORD *)this + 123);
  if ( v1 <= 7 )
  {
    v2 = 186;
    if ( _bittest(&v2, v1) )
    {
      if ( *((_QWORD *)this + 62) )
        return;
    }
  }
  v3 = *((_QWORD *)this + 68);
  v4 = *((_QWORD *)this + 69);
  *(_OWORD *)&v15.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v15.elt[1][1] = 0x3F800000u;
  v15.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v16, (__m128)0LL);
  *(_OWORD *)v17 = *(_OWORD *)&up.x;
  *(_OWORD *)&v17[16] = *(_OWORD *)&up.x;
  *(_QWORD *)&v17[32] = 0x3F80000000000000LL;
  _mm_storel_ps((double *)&v18, (__m128)0LL);
  v19 = 0.0;
  if ( v4 != v3 )
  {
    v5 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 5);
    v6 = *((int *)this + 142);
    if ( v6 < 0 )
    {
      v15.elt[2][2] = *(float *)(v4 - 64);
      v11 = *(_OWORD *)(v4 - 96);
      *(_OWORD *)&v15.elt[1][1] = *(_OWORD *)(v4 - 80);
      *(_OWORD *)&v15.elt[0][0] = v11;
      *(_DWORD *)v17 = *(_DWORD *)(v4 - 52);
      v16 = *(_QWORD *)(v4 - 60);
      *(_DWORD *)&v17[36] = *(_DWORD *)(v4 - 16);
      v12 = *(_OWORD *)(v4 - 48);
      *(_OWORD *)&v17[20] = *(_OWORD *)(v4 - 32);
      *(_OWORD *)&v17[4] = v12;
      v19 = *(float *)(v4 - 4);
      v18 = *(_QWORD *)(v4 - 12);
      *((_DWORD *)this + 142) = v5 - 1;
      goto LABEL_10;
    }
    if ( (_DWORD)v6 )
    {
      v7 = v6 - 1;
      *((_DWORD *)this + 142) = v7;
      if ( v5 > v7 )
      {
LABEL_8:
        v8 = 96 * v7;
        v15.elt[2][2] = *(float *)(v3 + v8 + 32);
        v9 = *(_OWORD *)(v3 + v8);
        *(_OWORD *)&v15.elt[1][1] = *(_OWORD *)(v3 + v8 + 16);
        *(_OWORD *)&v15.elt[0][0] = v9;
        *(_DWORD *)v17 = *(_DWORD *)(v3 + v8 + 44);
        v16 = *(_QWORD *)(v3 + v8 + 36);
        *(_DWORD *)&v17[36] = *(_DWORD *)(v3 + v8 + 80);
        v10 = *(_OWORD *)(v3 + v8 + 48);
        *(_OWORD *)&v17[20] = *(_OWORD *)(v3 + v8 + 64);
        *(_OWORD *)&v17[4] = v10;
        v19 = *(float *)(v3 + v8 + 92);
        v18 = *(_QWORD *)(v3 + v8 + 84);
        goto LABEL_10;
      }
    }
    else
    {
      v7 = 0;
      if ( v5 )
        goto LABEL_8;
    }
    std::__vector_base_common<true>::__throw_out_of_range((char *)this + 544);
    JUMPOUT(0x14A1D09);
  }
LABEL_10:
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v21, (__m128)0LL);
  *(_OWORD *)v22 = *(_OWORD *)&up.x;
  *(_OWORD *)&v22[16] = *(_OWORD *)&up.x;
  *(_QWORD *)&v22[32] = 0x3F80000000000000LL;
  _mm_storel_ps(&v23, (__m128)0LL);
  v24 = 0.0;
  if ( *(float *)&v16 != 0.0
    || *((float *)&v16 + 1) != 0.0
    || *(float *)v17 != 0.0
    || !G3D::Matrix3::operator==(&v15, &rkMatrix)
    || *(float *)&v18 != *(float *)&v23
    || *((float *)&v18 + 1) != *((float *)&v23 + 1)
    || v19 != v24
    || !G3D::Matrix3::operator==((const G3D::Matrix3 *)&v17[4], (const G3D::Matrix3 *)&v22[4]) )
  {
    RBX::Camera::setCameraCoordinateFrame(this, (const RBX::CoordinateFrame *)&v15);
    if ( *(float *)&v18 != *((float *)this + 64)
      || *((float *)&v18 + 1) != *((float *)this + 65)
      || v19 != *((float *)this + 66)
      || !G3D::Matrix3::operator==((const G3D::Matrix3 *)&v17[4], (const G3D::Matrix3 *)((char *)this + 220)) )
    {
      *((_DWORD *)this + 118) = 0;
      *((_DWORD *)this + 42) = 2;
      *((_DWORD *)this + 63) = *(_DWORD *)&v17[36];
      v13 = *(_OWORD *)&v17[4];
      *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v17[20];
      *(_OWORD *)((char *)this + 220) = v13;
      *((float *)this + 66) = v19;
      *((_QWORD *)this + 32) = v18;
      *((_DWORD *)this + 87) = *(_DWORD *)&v17[36];
      v14 = *(_OWORD *)&v17[4];
      *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v17[20];
      *(_OWORD *)((char *)this + 316) = v14;
      *((_QWORD *)this + 44) = v18;
      *((float *)this + 90) = v19;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
    }
  }
}


// Address: 0x14a1d10 | Name: _ZN3RBX6Camera11updateFocusEv
void __fastcall RBX::Camera::updateFocus(RBX::Camera *this)
{
  const void *v2; // rdi
  void *v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  G3D::Matrix3 v6; // [rsp+8h] [rbp-40h] BYREF
  __int64 v7; // [rsp+2Ch] [rbp-1Ch]
  float v8; // [rsp+34h] [rbp-14h]

  v2 = (const void *)*((_QWORD *)this + 62);
  if ( v2 )
  {
    v3 = __dynamic_cast(
           v2,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
           -2);
    (*(void (__fastcall **)(G3D::Matrix3 *, void *))(*(_QWORD *)v3 + 32LL))(&v6, v3);
    if ( *(float *)&v7 != *((float *)this + 64)
      || *((float *)&v7 + 1) != *((float *)this + 65)
      || v8 != *((float *)this + 66)
      || !G3D::Matrix3::operator==(&v6, (const G3D::Matrix3 *)((char *)this + 220)) )
    {
      *((_DWORD *)this + 118) = 0;
      *((_DWORD *)this + 42) = 2;
      *((_DWORD *)this + 63) = LODWORD(v6.elt[2][2]);
      v4 = *(_OWORD *)&v6.elt[0][0];
      *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v6.elt[1][1];
      *(_OWORD *)((char *)this + 220) = v4;
      *((float *)this + 66) = v8;
      *((_QWORD *)this + 32) = v7;
      *((_DWORD *)this + 87) = LODWORD(v6.elt[2][2]);
      v5 = *(_OWORD *)&v6.elt[0][0];
      *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v6.elt[1][1];
      *(_OWORD *)((char *)this + 316) = v5;
      *((_QWORD *)this + 44) = v7;
      *((float *)this + 90) = v8;
    }
  }
}


// Address: 0x14a1e30 | Name: _ZN3RBX6Camera35setCameraFocusWithoutPropertyChangeERKN3G3D15CoordinateFrameE
void __fastcall RBX::Camera::setCameraFocusWithoutPropertyChange(RBX::Camera *this, const RBX::CoordinateFrame *value)
{
  G3D::Matrix3 *v2; // r15
  __int128 v3; // xmm0
  __int128 v4; // xmm0

  v2 = (G3D::Matrix3 *)((char *)this + 220);
  if ( value->translation.x != *((float *)this + 64)
    || value->translation.y != *((float *)this + 65)
    || value->translation.z != *((float *)this + 66)
    || !G3D::Matrix3::operator==(&value->rotation, v2) )
  {
    *((_DWORD *)this + 118) = 0;
    *((_DWORD *)this + 42) = 2;
    *((_DWORD *)this + 63) = LODWORD(value->rotation.elt[2][2]);
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 236) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&v2->elt[0][0] = v3;
    *(G3D::Vector3 *)((char *)this + 256) = value->translation;
    *((_DWORD *)this + 87) = LODWORD(value->rotation.elt[2][2]);
    v4 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 332) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)((char *)this + 316) = v4;
    *(G3D::Vector3 *)((char *)this + 352) = value->translation;
  }
}


// Address: 0x14a1f10 | Name: _ZN3RBX6Camera18setCameraFocusOnlyERKN3G3D15CoordinateFrameE
void __fastcall RBX::Camera::setCameraFocusOnly(RBX::Camera *this, const RBX::CoordinateFrame *value)
{
  G3D::Matrix3 *v2; // r15
  __int128 v3; // xmm0

  v2 = (G3D::Matrix3 *)((char *)this + 220);
  if ( value->translation.x != *((float *)this + 64)
    || value->translation.y != *((float *)this + 65)
    || value->translation.z != *((float *)this + 66)
    || !G3D::Matrix3::operator==(&value->rotation, v2) )
  {
    *((_DWORD *)this + 63) = LODWORD(value->rotation.elt[2][2]);
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 236) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&v2->elt[0][0] = v3;
    *(G3D::Vector3 *)((char *)this + 256) = value->translation;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
  }
}


// Address: 0x14a1fb0 | Name: _ZN3RBX6Camera4stepEd
void __fastcall RBX::Camera::step(RBX::Camera *this, __m128 a2, __m128 elapsedTime)
{
  RBX::Camera *v4; // rax
  RBX::Camera *v5; // rbx
  __int64 v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v8; // rax
  _OWORD *v9; // r14
  __m128 v10; // xmm0
  float v11; // xmm1_4
  float v12; // xmm1_4
  __m128 z_low; // xmm0
  const void *v14; // rdi
  void *v15; // rax
  __int128 v16; // xmm0
  __m128 v17; // xmm0
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm3_4
  __m128 y_low; // xmm1
  __m128 v22; // xmm2
  __m128 v23; // xmm2
  float v24; // xmm0_4
  const void *v25; // rdi
  void *v26; // rax
  __int128 v27; // xmm0
  __int128 v28; // xmm0
  __m128 v29; // xmm3
  float v30; // xmm2_4
  const void *v31; // rdi
  float v32; // xmm0_4
  __m128 v33; // xmm1
  void *v34; // rax
  __int128 v35; // xmm0
  __int128 v36; // xmm0
  float v37; // xmm0_4
  __int128 v38; // xmm1
  _QWORD *v39; // r15
  __m128 v40; // xmm0
  float v41; // xmm1_4
  float v42; // xmm1_4
  __m128 v43; // xmm0
  const void *v44; // rdi
  void *v45; // rax
  __int128 v46; // xmm0
  __m128 v47; // xmm1
  float v48; // xmm3_4
  float v49; // xmm0_4
  float v50; // xmm2_4
  __m128 v51; // xmm0
  __int128 v52; // xmm2
  __m128 v53; // xmm0
  G3D::CoordinateFrame *v54; // r14
  __m128 v55; // xmm0
  __m128d v56; // xmm0
  __m128d v57; // xmm2
  __m128d v58; // xmm0
  float z; // xmm1_4
  __m128 v60; // xmm0
  const G3D::Matrix3 *v61; // rdi
  const G3D::Vector3 *v62; // rsi
  G3D::CoordinateFrame *v63; // rdi
  __m128 v64; // xmm3
  __m128 v65; // xmm2
  float v66; // xmm4_4
  float v67; // xmm0_4
  __m128 v68; // xmm2
  __m128 v69; // xmm5
  __m128 v70; // xmm6
  __m128 v71; // xmm0
  float v72; // xmm1_4
  float v73; // xmm1_4
  __m128 v74; // xmm3
  __m128 v75; // xmm2
  float v76; // xmm4_4
  __m128 v77; // xmm8
  __m128 v78; // xmm5
  __m128 v79; // xmm5
  __m128 v80; // xmm2
  __m128 v81; // xmm0
  __m128 v82; // xmm0
  float v83; // xmm1_4
  __m128 v84; // xmm3
  __m128 v85; // xmm2
  __m128 v86; // xmm0
  float v87; // xmm4_4
  bool v88; // al
  __int128 v89; // xmm0
  RBX::CoordinateFrame v90; // [rsp+0h] [rbp-C8h] BYREF
  __m128 v91; // [rsp+30h] [rbp-98h]
  __m128 v92; // [rsp+40h] [rbp-88h]
  G3D::Vector3 v93; // [rsp+50h] [rbp-78h] BYREF
  __m128 v94; // [rsp+60h] [rbp-68h]
  __m128 v95; // [rsp+70h] [rbp-58h]
  __m128 v96; // [rsp+80h] [rbp-48h]
  __m128 v97; // [rsp+90h] [rbp-38h]
  G3D::Vector3 v98; // 0:kr00_12.12
  G3D::Vector3 v99; // 0:kr34_12.12
  G3D::Vector3 v100; // 0:kr40_12.12
  G3D::Vector3 v101; // 0:kr54_12.12
  G3D::Vector3 v102; // 0:kr60_12.12
  G3D::Vector3 v103; // 0:kr74_12.12

  v92.m128_u64[0] = a2.m128_u64[0];
  if ( !this )
    goto LABEL_11;
  v4 = (RBX::Camera *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::Camera *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = this;
  }
  v6 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (v8 = RBX::ServiceProvider::create<RBX::Players>(v5)) == 0
    || !*((_QWORD *)v8 + 44)
    || RBX::Players::isCloudEdit((const RBX::Instance *)this)
    || *((_DWORD *)this + 123) == 6 )
  {
LABEL_11:
    switch ( *((_DWORD *)this + 123) )
    {
      case 1:
        v9 = (_OWORD *)((char *)this + 220);
        v10 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 26), (__m128)*((unsigned __int64 *)this + 32));
        v11 = *((float *)this + 54) - *((float *)this + 66);
        _mm_storel_ps((double *)&v93.x, v10);
        v93.z = v11;
        *(G3D::Vector2 *)v10.m128_f32 = G3D::Vector3::xz(&v93);
        v12 = v10.m128_f32[0] * v10.m128_f32[0];
        z_low = _mm_shuffle_ps(v10, v10, 229);
        v91.m128_i32[0] = fsqrt((float)(z_low.m128_f32[0] * z_low.m128_f32[0]) + v12);
        v14 = (const void *)*((_QWORD *)this + 62);
        if ( v14 )
        {
          v15 = __dynamic_cast(
                  v14,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
                  -2);
          (*(void (__fastcall **)(RBX::CoordinateFrame *, void *))(*(_QWORD *)v15 + 32LL))(&v90, v15);
          if ( v90.translation.x != *((float *)this + 64)
            || v90.translation.y != *((float *)this + 65)
            || (z_low = (__m128)LODWORD(v90.translation.z), v90.translation.z != *((float *)this + 66))
            || !G3D::Matrix3::operator==(&v90.rotation, (const G3D::Matrix3 *)((char *)this + 220)) )
          {
            *((_DWORD *)this + 118) = 0;
            *((_DWORD *)this + 42) = 2;
            *((_DWORD *)this + 63) = LODWORD(v90.rotation.elt[2][2]);
            v16 = *(_OWORD *)&v90.rotation.elt[0][0];
            *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v90.rotation.elt[1][1];
            *v9 = v16;
            *(G3D::Vector3 *)((char *)this + 256) = v90.translation;
            *((_DWORD *)this + 87) = LODWORD(v90.rotation.elt[2][2]);
            z_low = *(__m128 *)&v90.rotation.elt[0][0];
            *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v90.rotation.elt[1][1];
            *(__m128 *)((char *)this + 316) = z_low;
            *(G3D::Vector3 *)((char *)this + 352) = v90.translation;
          }
        }
        v98 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 220), 2);
        z_low.m128_i32[0] = LODWORD(v98.x);
        z_low.m128_i32[1] = LODWORD(v98.y);
        v17 = _mm_xor_ps(z_low, *(__m128 *)&stru_3E4970.x);
        _mm_storel_ps((double *)&v90, v17);
        v90.rotation.elt[0][2] = -v98.z;
        *(G3D::Vector2 *)v17.m128_f32 = G3D::Vector3::xz((const G3D::Vector3 *)&v90);
        v18 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
        v19 = fsqrt((float)(v18 * v18) + (float)(v17.m128_f32[0] * v17.m128_f32[0]));
        v17.m128_f32[0] = v17.m128_f32[0] * (float)(1.0 / v19);
        v20 = (float)((float)(1.0 / v19) * v18) * v91.m128_f32[0];
        y_low = (__m128)LODWORD(v93.y);
        v22 = (__m128)*((unsigned int *)this + 64);
        y_low.m128_f32[0] = v93.y + *((float *)this + 65);
        v22.m128_f32[0] = v22.m128_f32[0] - (float)(v17.m128_f32[0] * v91.m128_f32[0]);
        v23 = _mm_unpacklo_ps(v22, y_low);
        v24 = *((float *)this + 66) - v20;
        goto LABEL_33;
      case 2:
        v25 = (const void *)*((_QWORD *)this + 62);
        if ( v25 )
        {
          v26 = __dynamic_cast(
                  v25,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
                  -2);
          (*(void (__fastcall **)(RBX::CoordinateFrame *, void *, double, double))(*(_QWORD *)v26 + 32LL))(
            &v90,
            v26,
            *(double *)a2.m128_u64,
            *(double *)elapsedTime.m128_u64);
          if ( v90.translation.x != *((float *)this + 64)
            || v90.translation.y != *((float *)this + 65)
            || v90.translation.z != *((float *)this + 66)
            || !G3D::Matrix3::operator==(&v90.rotation, (const G3D::Matrix3 *)((char *)this + 220)) )
          {
            *((_DWORD *)this + 118) = 0;
            *((_DWORD *)this + 42) = 2;
            *((_DWORD *)this + 63) = LODWORD(v90.rotation.elt[2][2]);
            v27 = *(_OWORD *)&v90.rotation.elt[0][0];
            *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v90.rotation.elt[1][1];
            *(_OWORD *)((char *)this + 220) = v27;
            *(G3D::Vector3 *)((char *)this + 256) = v90.translation;
            *((_DWORD *)this + 87) = LODWORD(v90.rotation.elt[2][2]);
            v28 = *(_OWORD *)&v90.rotation.elt[0][0];
            *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v90.rotation.elt[1][1];
            *(_OWORD *)((char *)this + 316) = v28;
            *(G3D::Vector3 *)((char *)this + 352) = v90.translation;
          }
        }
        goto LABEL_42;
      case 3:
        v29 = (__m128)*((unsigned __int64 *)this + 32);
        v30 = *((float *)this + 66);
        v31 = (const void *)*((_QWORD *)this + 62);
        v32 = *((float *)this + 66);
        v33 = (__m128)*((unsigned __int64 *)this + 32);
        if ( v31 )
        {
          v94 = (__m128)*((unsigned __int64 *)this + 32);
          v91.m128_f32[0] = v30;
          v34 = __dynamic_cast(
                  v31,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
                  -2);
          (*(void (__fastcall **)(RBX::CoordinateFrame *, void *, float, double))(*(_QWORD *)v34 + 32LL))(
            &v90,
            v34,
            v32,
            *(double *)v33.m128_u64);
          if ( v90.translation.x != *((float *)this + 64)
            || v90.translation.y != *((float *)this + 65)
            || v90.translation.z != *((float *)this + 66)
            || !G3D::Matrix3::operator==(&v90.rotation, (const G3D::Matrix3 *)((char *)this + 220)) )
          {
            *((_DWORD *)this + 118) = 0;
            *((_DWORD *)this + 42) = 2;
            *((_DWORD *)this + 63) = LODWORD(v90.rotation.elt[2][2]);
            v35 = *(_OWORD *)&v90.rotation.elt[0][0];
            *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v90.rotation.elt[1][1];
            *(_OWORD *)((char *)this + 220) = v35;
            *(G3D::Vector3 *)((char *)this + 256) = v90.translation;
            *((_DWORD *)this + 87) = LODWORD(v90.rotation.elt[2][2]);
            v36 = *(_OWORD *)&v90.rotation.elt[0][0];
            *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v90.rotation.elt[1][1];
            *(_OWORD *)((char *)this + 316) = v36;
            *(G3D::Vector3 *)((char *)this + 352) = v90.translation;
          }
          v33 = (__m128)*((unsigned __int64 *)this + 32);
          v32 = *((float *)this + 66);
          v30 = v91.m128_f32[0];
          v29 = v94;
        }
        v37 = v32 - v30;
        v23 = _mm_add_ps((__m128)*((unsigned __int64 *)this + 26), _mm_sub_ps(v33, v29));
        v24 = v37 + *((float *)this + 54);
LABEL_33:
        v90.rotation.elt[2][2] = *((float *)this + 51);
        v38 = *(_OWORD *)((char *)this + 172);
        *(_OWORD *)&v90.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
        *(_OWORD *)&v90.rotation.elt[0][0] = v38;
        _mm_storel_ps((double *)&v90.translation.x, v23);
        v90.translation.z = v24;
        goto LABEL_41;
      case 4:
        v39 = (_QWORD *)((char *)this + 256);
        v40 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 32), (__m128)*((unsigned __int64 *)this + 26));
        v41 = *((float *)this + 66) - *((float *)this + 54);
        _mm_storel_ps((double *)&v93.x, v40);
        v93.z = v41;
        *(G3D::Vector2 *)v40.m128_f32 = G3D::Vector3::xz(&v93);
        v42 = v40.m128_f32[0] * v40.m128_f32[0];
        v43 = _mm_shuffle_ps(v40, v40, 229);
        v91.m128_i32[0] = fsqrt((float)(v43.m128_f32[0] * v43.m128_f32[0]) + v42);
        v44 = (const void *)*((_QWORD *)this + 62);
        if ( v44 )
        {
          v45 = __dynamic_cast(
                  v44,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
                  -2);
          (*(void (__fastcall **)(RBX::CoordinateFrame *, void *))(*(_QWORD *)v45 + 32LL))(&v90, v45);
          if ( v90.translation.x != *((float *)this + 64)
            || v90.translation.y != *((float *)this + 65)
            || (v43 = (__m128)LODWORD(v90.translation.z), v90.translation.z != *((float *)this + 66))
            || !G3D::Matrix3::operator==(&v90.rotation, (const G3D::Matrix3 *)((char *)this + 220)) )
          {
            *((_DWORD *)this + 118) = 0;
            *((_DWORD *)this + 42) = 2;
            *((_DWORD *)this + 63) = LODWORD(v90.rotation.elt[2][2]);
            v46 = *(_OWORD *)&v90.rotation.elt[0][0];
            *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v90.rotation.elt[1][1];
            *(_OWORD *)((char *)this + 220) = v46;
            *((_DWORD *)this + 66) = LODWORD(v90.translation.z);
            *v39 = *(_QWORD *)&v90.translation.x;
            *((_DWORD *)this + 87) = LODWORD(v90.rotation.elt[2][2]);
            v43 = *(__m128 *)&v90.rotation.elt[0][0];
            *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v90.rotation.elt[1][1];
            *(__m128 *)((char *)this + 316) = v43;
            *(G3D::Vector3 *)((char *)this + 352) = v90.translation;
          }
        }
        *(G3D::Vector2 *)v43.m128_f32 = G3D::Vector3::xz((const G3D::Vector3 *)((char *)this + 256));
        v94 = v43;
        *(G3D::Vector2 *)v43.m128_f32 = G3D::Vector3::xz((const G3D::Vector3 *)((char *)this + 208));
        v47 = v94;
        v47.m128_f32[0] = v94.m128_f32[0] - v43.m128_f32[0];
        v48 = _mm_shuffle_ps(v94, v94, 229).m128_f32[0] - _mm_shuffle_ps(v43, v43, 229).m128_f32[0];
        v49 = fsqrt((float)(v48 * v48) + (float)(v47.m128_f32[0] * v47.m128_f32[0]));
        v47.m128_f32[0] = (float)(v47.m128_f32[0] * (float)(1.0 / v49)) * v91.m128_f32[0];
        v50 = (float)((float)(1.0 / v49) * v48) * v91.m128_f32[0];
        v51 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 32), _mm_unpacklo_ps(v47, (__m128)LODWORD(v93.y)));
        v47.m128_f32[0] = *((float *)this + 66) - v50;
        v90.rotation.elt[2][2] = *((float *)this + 51);
        v52 = *(_OWORD *)((char *)this + 172);
        *(_OWORD *)&v90.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
        *(_OWORD *)&v90.rotation.elt[0][0] = v52;
        _mm_storel_ps((double *)&v90.translation.x, v51);
        LODWORD(v90.translation.z) = v47.m128_i32[0];
LABEL_41:
        RBX::Camera::setCameraCoordinateFrame(this, &v90);
        goto LABEL_42;
      case 5:
      case 7:
        return;
      case 6:
        v54 = (G3D::CoordinateFrame *)((char *)this + 172);
        v100 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
        a2.m128_i32[0] = LODWORD(v100.x);
        a2.m128_i32[1] = LODWORD(v100.y);
        elapsedTime.m128_i32[0] = LODWORD(v100.z);
        v94 = a2;
        v91 = elapsedTime;
        v101 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 1);
        a2.m128_i32[0] = LODWORD(v101.x);
        a2.m128_i32[1] = LODWORD(v101.y);
        z = v101.z;
        if ( *((_DWORD *)this + 42) )
        {
          v64 = a2;
          v65 = _mm_xor_ps(v94, *(__m128 *)&stru_3E4970.x);
          v66 = -v91.m128_f32[0];
        }
        else
        {
          v67 = *((float *)this + 119) + *(double *)v92.m128_u64;
          *((float *)this + 119) = v67;
          v68 = (__m128)0x3F800000u;
          v68.m128_f32[0] = fminf(1.0, v67 / *((float *)this + 118));
          v69 = (__m128)0x3F800000u;
          v69.m128_f32[0] = 1.0 - v68.m128_f32[0];
          v70 = v68;
          v68.m128_f32[0] = *((float *)this + 102) * (float)(1.0 - v68.m128_f32[0]);
          v71 = _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps(v69, v70),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 100), (__m128)*((unsigned int *)this + 77))),
                  _mm_mul_ps(
                    _mm_unpacklo_ps(v70, v69),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 76), (__m128)*((unsigned int *)this + 101))));
          v72 = *((float *)this + 78);
          v97 = v70;
          v73 = (float)(v72 * v70.m128_f32[0]) + v68.m128_f32[0];
          _mm_storel_ps((double *)this + 26, v71);
          *((float *)this + 54) = v73;
          v74 = _mm_shuffle_ps(v69, v69, 224);
          v75 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 56), v74);
          v76 = *((float *)this + 114) * v69.m128_f32[0];
          v77 = v69;
          v78 = (__m128)*((unsigned __int64 *)this + 44);
          v94 = _mm_shuffle_ps(v70, v70, 224);
          v79 = _mm_add_ps(_mm_mul_ps(v78, v94), v75);
          v80 = (__m128)*((unsigned int *)this + 90);
          v92 = _mm_sub_ps(v79, v71);
          v80.m128_f32[0] = (float)((float)(v80.m128_f32[0] * v70.m128_f32[0]) + v76) - v73;
          v91 = v80;
          v81 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 460), v74);
          v95 = v81;
          v77.m128_f32[0] = v77.m128_f32[0] * *((float *)this + 117);
          v96 = v77;
          v102 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 268), 1);
          v81.m128_i32[0] = LODWORD(v102.x);
          v81.m128_i32[1] = LODWORD(v102.y);
          v82 = _mm_add_ps(_mm_mul_ps(v81, v94), v95);
          v83 = (float)(v102.z * v97.m128_f32[0]) + v77.m128_f32[0];
          v80.m128_f32[0] = _mm_shuffle_ps(v82, v82, 229).m128_f32[0];
          v84 = (__m128)0x3F800000u;
          v84.m128_f32[0] = 1.0
                          / fsqrt(
                              (float)(v83 * v83)
                            + (float)((float)(v80.m128_f32[0] * v80.m128_f32[0])
                                    + (float)(v82.m128_f32[0] * v82.m128_f32[0])));
          z = v83 * v84.m128_f32[0];
          v64 = _mm_mul_ps(_mm_shuffle_ps(v84, v84, 224), v82);
          v80.m128_f32[0] = _mm_shuffle_ps(v92, v92, 229).m128_f32[0];
          v82.m128_f32[0] = (float)(v91.m128_f32[0] * v91.m128_f32[0])
                          + (float)((float)(v80.m128_f32[0] * v80.m128_f32[0])
                                  + (float)(v92.m128_f32[0] * v92.m128_f32[0]));
          v85 = (__m128)0x3F800000u;
          v85.m128_f32[0] = 1.0 / fsqrt(v82.m128_f32[0]);
          v66 = v91.m128_f32[0] * v85.m128_f32[0];
          v65 = _mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), v92);
        }
        v86 = _mm_add_ps((__m128)*((unsigned __int64 *)this + 26), _mm_mul_ps(v65, (__m128)xmmword_3E5EC0));
        v87 = (float)(v66 * 20.0) + *((float *)this + 54);
        *(_OWORD *)&v90.rotation.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&v90.rotation.elt[1][1] = 0x3F800000u;
        v90.rotation.elt[2][2] = 1.0;
        _mm_storel_ps((double *)&v90.translation.x, v86);
        v90.translation.z = v87;
        if ( *((float *)this + 64) != v86.m128_f32[0]
          || _mm_shuffle_ps(v86, v86, 229).m128_f32[0] != *((float *)this + 65)
          || v87 != *((float *)this + 66)
          || (v92.m128_f32[0] = z,
              v91 = v64,
              v88 = G3D::Matrix3::operator==(&v90.rotation, (const G3D::Matrix3 *)((char *)this + 220)),
              v64 = v91,
              z = v92.m128_f32[0],
              !v88) )
        {
          *((_DWORD *)this + 63) = LODWORD(v90.rotation.elt[2][2]);
          v89 = *(_OWORD *)&v90.rotation.elt[0][0];
          *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v90.rotation.elt[1][1];
          *(_OWORD *)((char *)this + 220) = v89;
          *(G3D::Vector3 *)((char *)this + 256) = v90.translation;
        }
        if ( *((_DWORD *)this + 42) )
          return;
        if ( *((float *)this + 52) == *((float *)this + 64) && *((float *)this + 53) == *((float *)this + 65) )
        {
          v60 = (__m128)*((unsigned int *)this + 54);
          if ( v60.m128_f32[0] == *((float *)this + 66) )
          {
            v61 = (const G3D::Matrix3 *)((char *)this + 172);
            v92.m128_f32[0] = z;
            v91 = v64;
            goto LABEL_54;
          }
        }
        v63 = (G3D::CoordinateFrame *)((char *)this + 172);
        v62 = (const G3D::Vector3 *)((char *)this + 256);
        v60.m128_u64[0] = v64.m128_u64[0];
        break;
      default:
LABEL_42:
        if ( *((float *)this + 131) != 0.0 )
          RBX::Camera::panRadians(this, 0.0);
        v53 = (__m128)*((unsigned int *)this + 132);
        if ( v53.m128_f32[0] != 0.0 )
          RBX::Camera::tiltRadians(this, 0.0);
        v54 = (G3D::CoordinateFrame *)((char *)this + 172);
        v53.m128_u64[0] = (unsigned __int64)G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 1);
        v55 = _mm_shuffle_ps(v53, v53, 229);
        if ( v55.m128_f32[0] == 0.0 )
          goto LABEL_49;
        v56 = (__m128d)_mm_and_ps(v55, (__m128)xmmword_3E5B40);
        *(double *)v92.m128_u64 = *(float *)v56.m128d_f64;
        *(double *)v91.m128_u64 = *(float *)v56.m128d_f64 + 1.0;
        v56.m128d_f64[0] = G3D::inf();
        v57 = (__m128d)v91.m128_u64[0];
        v57.m128d_f64[0] = *(double *)v91.m128_u64 * 0.000009999999747378752;
        v58 = _mm_cmpeq_sd(v56, (__m128d)v91.m128_u64[0]);
        z = 0.0;
        v55 = (__m128)_mm_or_pd(_mm_and_pd(v58, (__m128d)0x3EE4F8B580000000uLL), _mm_andn_pd(v58, v57));
        if ( *(double *)v55.m128_u64 >= *(double *)v92.m128_u64 )
        {
LABEL_49:
          v55.m128_u64[0] = (unsigned __int64)G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
          z = flt_490280[_mm_shuffle_ps(v55, v55, 229).m128_f32[0] > -0.0];
          v60 = 0;
        }
        else
        {
          v60 = *(__m128 *)&up.x;
        }
        if ( *((float *)this + 52) == *((float *)this + 64)
          && *((float *)this + 53) == *((float *)this + 65)
          && *((float *)this + 54) == *((float *)this + 66) )
        {
          v61 = (const G3D::Matrix3 *)((char *)this + 172);
          v92.m128_f32[0] = z;
          v91 = v60;
LABEL_54:
          v99 = G3D::Matrix3::column(v61, 2);
          v60.m128_i32[0] = LODWORD(v99.x);
          v60.m128_i32[1] = LODWORD(v99.y);
          _mm_storel_ps((double *)&v90, _mm_xor_ps(v60, *(__m128 *)&stru_3E4970.x));
          v90.rotation.elt[0][2] = -v99.z;
          v62 = (const G3D::Vector3 *)&v90;
          v63 = v54;
          v60.m128_u64[0] = v91.m128_u64[0];
          z = v92.m128_f32[0];
        }
        else
        {
          v63 = (G3D::CoordinateFrame *)((char *)this + 172);
          v62 = (const G3D::Vector3 *)((char *)this + 256);
        }
        break;
    }
    LODWORD(v103.x) = v60.m128_i32[0];
    LODWORD(v103.y) = v60.m128_i32[1];
    v103.z = z;
    G3D::CoordinateFrame::lookAt(v63, v62, v103);
  }
}


// Address: 0x14a2c80 | Name: _ZNK3RBX6Camera15hasClientPlayerEv
bool __fastcall RBX::Camera::hasClientPlayer(const RBX::Camera *this)
{
  const RBX::Camera *v1; // rax
  const RBX::Camera *v2; // rbx
  __int64 v3; // r12
  bool v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v6; // rax

  if ( !this )
    return 0;
  v1 = (const RBX::Camera *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (const RBX::Camera *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = RBX::ServiceProvider::create<RBX::Players>(v2);
    if ( v6 && *((_QWORD *)v6 + 44) )
      return !RBX::Players::isCloudEdit((const RBX::Instance *)this);
    return 0;
  }
  return v4;
}


// Address: 0x14a2d20 | Name: _ZN3RBX6Camera39setCameraFocusOnlyWithoutPropertyChangeERKN3G3D15CoordinateFrameE
void __fastcall RBX::Camera::setCameraFocusOnlyWithoutPropertyChange(
        RBX::Camera *this,
        const RBX::CoordinateFrame *value)
{
  G3D::Matrix3 *v2; // r15
  __int128 v3; // xmm0

  v2 = (G3D::Matrix3 *)((char *)this + 220);
  if ( value->translation.x != *((float *)this + 64)
    || value->translation.y != *((float *)this + 65)
    || value->translation.z != *((float *)this + 66)
    || !G3D::Matrix3::operator==(&value->rotation, v2) )
  {
    *((_DWORD *)this + 63) = LODWORD(value->rotation.elt[2][2]);
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 236) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&v2->elt[0][0] = v3;
    *(G3D::Vector3 *)((char *)this + 256) = value->translation;
  }
}


// Address: 0x14a2db0 | Name: _ZN3RBX6Camera10panRadiansEf
void __fastcall RBX::Camera::panRadians(RBX::Camera *this, float a2, float angle)
{
  RBX::CoordinateFrame *v4; // r14
  float v5; // xmm4_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  __m128 v8; // xmm2
  double v9; // xmm1_8
  double v10; // xmm0_8
  float v11; // xmm0_4
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  __int128 v15; // xmm2
  float v16; // [rsp+8h] [rbp-70h] BYREF
  float arg1; // [rsp+Ch] [rbp-6Ch] BYREF
  __m128 v18; // [rsp+10h] [rbp-68h]
  double v19; // [rsp+28h] [rbp-50h]
  RBX::CoordinateFrame value; // [rsp+30h] [rbp-48h] BYREF
  G3D::Vector3 v21; // 0:kr00_12.12

  if ( a2 != 0.0 )
  {
    v4 = (RBX::CoordinateFrame *)((char *)this + 172);
    v18.m128_f32[0] = a2;
    RBX::Math::getHeadingElevation((const RBX::CoordinateFrame *)((char *)this + 172), &v16, &arg1);
    v6 = *((float *)this + 52) - *((float *)this + 64);
    v7 = *((float *)this + 53) - *((float *)this + 65);
    v8 = (__m128)*((unsigned int *)this + 54);
    v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] - *((float *)this + 66))
                           * (float)(v8.m128_f32[0] - *((float *)this + 66)))
                   + (float)((float)(v7 * v7) + (float)(v6 * v6));
    v9 = (float)(v18.m128_f32[0] + v16);
    if ( v9 < -3.141592653589793 || v9 >= 3.141592653589793 )
    {
      v18.m128_i32[0] = v8.m128_i32[0];
      v19 = v9;
      v10 = floor((v9 + 3.141592653589793) / 6.283185307179586);
      v8 = (__m128)v18.m128_u32[0];
      v9 = v19 - v10 * 6.283185307179586;
    }
    v8.m128_f32[0] = fsqrt(v8.m128_f32[0]);
    v11 = v9;
    v16 = v11;
    v18 = v8;
    if ( byte_2A349D0 )
    {
      FLog::FastLogF(
        byte_2A349D0,
        "Panning camera, heading: %f, elevation: %f, distance: %f",
        arg1,
        v8.m128_f32[0],
        0.0,
        v5);
      v11 = v16;
    }
    RBX::Math::setHeadingElevation(v4, v11, (__m128)LODWORD(arg1), v8.m128_f32[0]);
    v12 = _mm_cmpeq_ss((__m128)0LL, v18);
    v13 = _mm_and_ps((__m128)0x3F800000u, v12);
    v18 = _mm_or_ps(_mm_andnot_ps(v12, v18), v13);
    v21 = G3D::Matrix3::column(&v4->rotation, 2);
    v13.m128_i32[0] = LODWORD(v21.x);
    v13.m128_i32[1] = LODWORD(v21.y);
    v14 = _mm_add_ps((__m128)*((unsigned __int64 *)this + 32), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v13));
    v12.m128_f32[0] = (float)(v21.z * v18.m128_f32[0]) + *((float *)this + 66);
    value.rotation.elt[2][2] = *((float *)this + 51);
    v15 = *(_OWORD *)&v4->rotation.elt[0][0];
    *(_OWORD *)&value.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
    *(_OWORD *)&value.rotation.elt[0][0] = v15;
    _mm_storel_ps((double *)&value.translation.x, v14);
    LODWORD(value.translation.z) = v12.m128_i32[0];
    RBX::Camera::setCameraCoordinateFrame(this, &value);
  }
}


// Address: 0x14a2f80 | Name: _ZN3RBX6Camera11tiltRadiansEf
char __fastcall RBX::Camera::tiltRadians(RBX::Camera *this, float a2, float tilt)
{
  RBX::CoordinateFrame *v4; // r14
  float v5; // xmm0_4
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  __m128d v8; // xmm0
  float v9; // xmm3_4
  const void *v10; // rdi
  const RBX::ICharacterSubject *v11; // rax
  float v12; // xmm2_4
  float v13; // xmm2_4
  __m128 v14; // xmm0
  const void *v15; // rdi
  const RBX::ICharacterSubject *v16; // rax
  unsigned int v17; // eax
  int v18; // ecx
  __m128 v19; // xmm1
  __m128 v21; // xmm2
  __m128 v22; // xmm0
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  __m128 v25; // xmm2
  float v26; // xmm1_4
  __int128 v27; // xmm0
  float v28; // [rsp+Ch] [rbp-8Ch] BYREF
  __int128 v29; // [rsp+10h] [rbp-88h]
  float v30; // [rsp+20h] [rbp-78h]
  float v31; // [rsp+24h] [rbp-74h]
  float v32; // [rsp+28h] [rbp-70h]
  float v33; // [rsp+2Ch] [rbp-6Ch] BYREF
  __m128 v34; // [rsp+30h] [rbp-68h]
  double v35; // [rsp+48h] [rbp-50h]
  RBX::CoordinateFrame value; // [rsp+50h] [rbp-48h] BYREF
  G3D::Vector3 v37; // 0:kr14_12.12

  if ( a2 == 0.0 )
    return 0;
  v34.m128_f32[0] = a2;
  v4 = (RBX::CoordinateFrame *)((char *)this + 172);
  RBX::Math::getHeadingElevation((const RBX::CoordinateFrame *)((char *)this + 172), &v28, &v33);
  v5 = *((float *)this + 53);
  v31 = *((float *)this + 52) - *((float *)this + 64);
  v32 = v5 - *((float *)this + 65);
  v6 = (__m128)*((unsigned int *)this + 54);
  v30 = v6.m128_f32[0] - *((float *)this + 66);
  v6.m128_u64[0] = (unsigned __int64)G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 1);
  v7 = _mm_shuffle_ps(v6, v6, 229);
  if ( v7.m128_f32[0] == 0.0
    || (v8 = (__m128d)_mm_and_ps(v7, (__m128)xmmword_3E5B40),
        *(double *)&v29 = *(float *)v8.m128d_f64,
        v35 = *(float *)v8.m128d_f64 + 1.0,
        v8.m128d_f64[0] = G3D::inf(),
        v8.m128d_f64[0] = _mm_cmpeq_sd(v8, (__m128d)*(unsigned __int64 *)&v35).m128d_f64[0],
        COERCE_DOUBLE(
          *(_QWORD *)&v8.m128d_f64[0] & 0x3EE4F8B580000000LL
        | ~*(_QWORD *)&v8.m128d_f64[0] & COERCE_UNSIGNED_INT64(v35 * 0.000009999999747378752)) >= *(double *)&v29) )
  {
    v28 = 3.1415927;
  }
  if ( !(_BYTE)byte_2A23B68 && __cxa_guard_acquire(&byte_2A23B68) )
  {
    flt_2A23B60 = 1.4137167;
    __cxa_guard_release(&byte_2A23B68);
  }
  v9 = flt_2A23B60;
  v10 = (const void *)*((_QWORD *)this + 62);
  if ( v10 )
  {
    v29 = LODWORD(flt_2A23B60);
    v11 = (const RBX::ICharacterSubject *)__dynamic_cast(
                                            v10,
                                            (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                            (const struct __class_type_info *)&`typeinfo for'RBX::ICharacterSubject,
                                            -2);
    if ( v11 )
    {
      v12 = RBX::ICharacterSubject::getCustomCameraMode(v11) == 2 ? 1.0471976 : *(float *)&v29;
      v9 = flt_2A23B60;
    }
    else
    {
      v9 = *(float *)&v29;
      v12 = *(float *)&v29;
    }
  }
  else
  {
    v12 = flt_2A23B60;
  }
  v13 = fminf(v12, fmaxf(-v9, v34.m128_f32[0] + v33));
  if ( v13 == v33 )
    return 0;
  *(float *)&v29 = v13;
  v14 = 0;
  v14.m128_f32[0] = fsqrt((float)(v30 * v30) + (float)((float)(v32 * v32) + (float)(v31 * v31)));
  v34 = v14;
  if ( *((_DWORD *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 48) != 2
    || (v15 = (const void *)*((_QWORD *)this + 62)) != 0
    && (v16 = (const RBX::ICharacterSubject *)__dynamic_cast(
                                                v15,
                                                (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                (const struct __class_type_info *)&`typeinfo for'RBX::ICharacterSubject,
                                                -2)) != 0
    && RBX::ICharacterSubject::isFirstPerson(v16)
    || (v17 = *((_DWORD *)this + 123), v17 > 7) )
  {
    v19 = (__m128)(unsigned int)v29;
  }
  else
  {
    v18 = 186;
    v19 = (__m128)(unsigned int)v29;
    if ( _bittest(&v18, v17) )
    {
      if ( *((_QWORD *)this + 62) )
      {
        v19 = (__m128)0x3E6147AEu;
        v19.m128_f32[0] = fminf(0.22, fmaxf(-0.44, *(float *)&v29));
      }
    }
  }
  RBX::Math::setHeadingElevation(v4, v28, v19, v13);
  v21 = _mm_cmpeq_ss((__m128)0LL, v34);
  v22 = _mm_and_ps((__m128)0x3F800000u, v21);
  v34 = _mm_or_ps(_mm_andnot_ps(v21, v34), v22);
  v37 = G3D::Matrix3::column(&v4->rotation, 2);
  v22.m128_i32[0] = LODWORD(v37.x);
  v22.m128_i32[1] = LODWORD(v37.y);
  v23 = v34;
  v24 = _mm_shuffle_ps(v22, v22, 229);
  v23.m128_f32[0] = (float)(v34.m128_f32[0] * v37.x) + *((float *)this + 64);
  v24.m128_f32[0] = (float)(v24.m128_f32[0] * v34.m128_f32[0]) + *((float *)this + 65);
  v25 = _mm_unpacklo_ps(v23, v24);
  v26 = (float)(v37.z * v34.m128_f32[0]) + *((float *)this + 66);
  value.rotation.elt[2][2] = v4->rotation.elt[2][2];
  v27 = *(_OWORD *)&v4->rotation.elt[0][0];
  *(_OWORD *)&value.rotation.elt[1][1] = *(_OWORD *)&v4->rotation.elt[1][1];
  *(_OWORD *)&value.rotation.elt[0][0] = v27;
  _mm_storel_ps((double *)&value.translation.x, v25);
  value.translation.z = v26;
  RBX::Camera::setCameraCoordinateFrame(this, &value);
  return 1;
}


// Address: 0x14a32d0 | Name: _ZN3RBX6Camera11stepSubjectEv
void __fastcall RBX::Camera::stepSubject(RBX::Camera *this)
{
  const void *v2; // rdi
  void *v3; // rax

  v2 = (const void *)*((_QWORD *)this + 62);
  if ( v2 )
  {
    v3 = __dynamic_cast(
           v2,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
           -2);
    if ( v3 )
      (*(void (__fastcall **)(void *, char *, char *))(*(_QWORD *)v3 + 64LL))(
        v3,
        (char *)this + 208,
        (char *)this + 256);
  }
}


// Address: 0x14a3320 | Name: _ZN3RBX6Camera7zoomOutERN3G3D15CoordinateFrameES3_f
void __fastcall RBX::Camera::zoomOut(
        RBX::Camera *this,
        RBX::CoordinateFrame *cameraPos,
        RBX::CoordinateFrame *cameraFocus,
        float currentFocusToCameraDistance)
{
  float v4; // xmm0_4
  float *v5; // rcx
  float *v6; // rdi
  __m128 v7; // xmm4
  __m128 v8; // xmm0
  float z; // xmm1_4
  float v10; // xmm2_4
  __m128 v11; // xmm3
  float v12; // xmm7_4
  float *v13; // rcx
  float v14; // ecx
  unsigned int *v15; // rdx
  __m128 v16; // xmm3
  __m128 v17; // xmm5
  float v18; // [rsp+0h] [rbp-10h] BYREF
  float v19; // [rsp+4h] [rbp-Ch] BYREF
  int v20; // [rsp+8h] [rbp-8h] BYREF
  int v21; // [rsp+Ch] [rbp-4h] BYREF

  v4 = currentFocusToCameraDistance + currentFocusToCameraDistance;
  v5 = &v19;
  v6 = &v18;
  if ( v4 > 0.5 )
    v6 = &v19;
  v19 = v4;
  v18 = 0.5;
  v19 = *v6;
  v18 = 1000.0;
  if ( v19 >= 1000.0 )
    v5 = &v18;
  v19 = *v5;
  v18 = v19;
  v7 = (__m128)*(unsigned __int64 *)&cameraFocus->translation.x;
  v8 = _mm_sub_ps(v7, (__m128)*(unsigned __int64 *)&cameraPos->translation.x);
  z = cameraFocus->translation.z;
  v10 = z - cameraPos->translation.z;
  v11 = _mm_mul_ps(v8, v8);
  v12 = fsqrt((float)(v10 * v10) + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]));
  v21 = 1056964608;
  v20 = 1148846080;
  if ( (v19 >= 0.5 || v12 != 0.5) && (v19 <= 1000.0 || v12 != 1000.0) )
  {
    v13 = (float *)&v21;
    if ( v19 > 0.5 )
      v13 = &v18;
    v14 = *v13;
    v15 = (unsigned int *)&v20;
    if ( v14 < 1000.0 )
      v15 = (unsigned int *)&v18;
    v18 = v14;
    v18 = *(float *)v15;
    v16 = (__m128)_mm_cvtsi32_si128(LODWORD(v18));
    v17 = (__m128)0x3F800000u;
    v17.m128_f32[0] = 1.0 / v12;
    _mm_storel_ps(
      (double *)&cameraPos->translation.x,
      _mm_sub_ps(v7, _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), _mm_mul_ps(v8, _mm_shuffle_ps(v17, v17, 224)))));
    cameraPos->translation.z = z - (float)((float)(v10 * (float)(1.0 / v12)) * v16.m128_f32[0]);
  }
}


// Address: 0x14a3460 | Name: _ZN3RBX6Camera21setDistanceFromTargetEfRN3G3D15CoordinateFrameERKS2_
char __fastcall RBX::Camera::setDistanceFromTarget(
        RBX::Camera *this,
        float newDistance,
        RBX::CoordinateFrame *newCameraPos,
        const RBX::CoordinateFrame *newCameraFocus)
{
  __m128 v4; // xmm1
  float z; // xmm2_4
  float v6; // xmm3_4
  __m128 v7; // xmm4
  __m128 v8; // xmm5
  float v9; // xmm5_4
  unsigned int *v11; // rcx
  unsigned int *v12; // rcx
  __m128 v13; // xmm0
  __m128 v14; // xmm6
  float v15; // [rsp+0h] [rbp-Ch] BYREF
  int v16; // [rsp+4h] [rbp-8h] BYREF
  int v17; // [rsp+8h] [rbp-4h] BYREF

  v15 = newDistance;
  v4 = (__m128)*(unsigned __int64 *)&newCameraFocus->translation.x;
  z = newCameraFocus->translation.z;
  v6 = z - newCameraPos->translation.z;
  v7 = _mm_sub_ps(v4, (__m128)*(unsigned __int64 *)&newCameraPos->translation.x);
  v8 = _mm_mul_ps(v7, v7);
  v9 = fsqrt((float)(v6 * v6) + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0]));
  v17 = 1056964608;
  v16 = 1148846080;
  if ( newDistance < 0.5 && v9 == 0.5 )
    return 0;
  if ( newDistance > 1000.0 && v9 == 1000.0 )
    return 0;
  v11 = (unsigned int *)&v17;
  if ( newDistance > 0.5 )
    v11 = (unsigned int *)&v15;
  v15 = *(float *)v11;
  v12 = (unsigned int *)&v16;
  if ( v15 < 1000.0 )
    v12 = (unsigned int *)&v15;
  v15 = *(float *)v12;
  v13 = (__m128)_mm_cvtsi32_si128(LODWORD(v15));
  v14 = (__m128)0x3F800000u;
  v14.m128_f32[0] = 1.0 / v9;
  _mm_storel_ps(
    (double *)&newCameraPos->translation.x,
    _mm_sub_ps(v4, _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), _mm_mul_ps(v7, _mm_shuffle_ps(v14, v14, 224)))));
  newCameraPos->translation.z = z - (float)((float)(v6 * (float)(1.0 / v9)) * v13.m128_f32[0]);
  return 1;
}


// Address: 0x14a3560 | Name: _ZN3RBX6Camera13lerpToExtentsERKNS_7ExtentsE
void __fastcall RBX::Camera::lerpToExtents(RBX::Camera *this, const RBX::Extents *extents)
{
  __int128 *v2; // r14
  __int128 v3; // xmm1
  __int128 *v4; // r15
  __m128 v5; // xmm2
  __m128 v6; // xmm1
  float v7; // xmm3_4
  float v8; // xmm0_4
  __int128 v9; // xmm4
  __m128 v10; // xmm2
  float v11; // xmm0_4
  __int128 v12; // xmm1
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  __int128 v18; // xmm1
  __int128 v19; // xmm2
  RBX::Camera *v20; // rax
  RBX::Camera *v21; // rbp
  __int64 v22; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v24; // xmm3
  __m128 v25; // xmm4
  float z; // xmm5_4
  float v27; // xmm2_4
  __m128 v28; // xmm0
  __m128 z_low; // xmm8
  __m128 v30; // xmm7
  __m128 v31; // xmm7
  float v32; // xmm2_4
  float v33; // xmm2_4
  __int128 v34; // xmm0
  __int128 v35; // xmm0
  bool v36; // [rsp+Ch] [rbp-BCh]
  float currentFocusToCameraDistance; // [rsp+10h] [rbp-B8h]
  float v38; // [rsp+14h] [rbp-B4h]
  float v39; // [rsp+18h] [rbp-B0h]
  float v40; // [rsp+1Ch] [rbp-ACh]
  RBX::CoordinateFrame cameraPos; // [rsp+20h] [rbp-A8h] BYREF
  G3D::Vector3 *v42; // [rsp+50h] [rbp-78h]
  G3D::Vector3 *v43; // [rsp+58h] [rbp-70h]
  RBX::CoordinateFrame cameraFocus; // [rsp+60h] [rbp-68h] BYREF

  *((_DWORD *)this + 42) = 2;
  v2 = (__int128 *)((char *)this + 268);
  v3 = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)((char *)this + 268) = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)((char *)this + 284) = v3;
  *((_DWORD *)this + 75) = *((_DWORD *)this + 51);
  *((_QWORD *)this + 38) = *((_QWORD *)this + 26);
  *((_DWORD *)this + 78) = *((_DWORD *)this + 54);
  v4 = (__int128 *)((char *)this + 316);
  *(_OWORD *)((char *)this + 316) = *(_OWORD *)((char *)this + 220);
  *(_OWORD *)((char *)this + 332) = *(_OWORD *)((char *)this + 236);
  *((_DWORD *)this + 87) = *((_DWORD *)this + 63);
  *((_QWORD *)this + 44) = *((_QWORD *)this + 32);
  *((_DWORD *)this + 90) = *((_DWORD *)this + 66);
  *((_DWORD *)this + 119) = -1082130432;
  if ( !*((_DWORD *)this + 123) )
  {
    v5 = (__m128)*((unsigned __int64 *)this + 32);
    v6 = _mm_sub_ps(
           _mm_mul_ps(
             _mm_add_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x),
             *(__m128 *)&stru_3EB1B0.x),
           v5);
    v7 = *((float *)this + 66);
    v8 = (float)((float)(extents->low.z + extents->high.z) * 0.5) - v7;
    *((_DWORD *)this + 87) = *((_DWORD *)this + 63);
    v9 = *(_OWORD *)((char *)this + 220);
    *(_OWORD *)((char *)this + 332) = *(_OWORD *)((char *)this + 236);
    *v4 = v9;
    _mm_storel_ps((double *)this + 44, _mm_add_ps(v5, v6));
    *((float *)this + 90) = v7 + v8;
    v10 = _mm_add_ps((__m128)*((unsigned __int64 *)this + 26), v6);
    v11 = v8 + *((float *)this + 54);
    *((_DWORD *)this + 75) = *((_DWORD *)this + 51);
    v12 = *(_OWORD *)((char *)this + 172);
    *(_OWORD *)((char *)this + 284) = *(_OWORD *)((char *)this + 188);
    *v2 = v12;
    _mm_storel_ps((double *)this + 38, v10);
    *((float *)this + 78) = v11;
  }
  v43 = (G3D::Vector3 *)((char *)this + 352);
  G3D::CoordinateFrame::lookAt((G3D::CoordinateFrame *)((char *)this + 268), (const G3D::Vector3 *)((char *)this + 352));
  v13 = *((float *)this + 76);
  v14 = *((float *)this + 77);
  v36 = v13 >= extents->low.x
     && v14 >= extents->low.y
     && (v15 = *((float *)this + 78), v15 >= extents->low.z)
     && extents->high.x >= v13
     && extents->high.y >= v14
     && extents->high.z >= v15;
  v39 = *((float *)this + 88) - v13;
  v40 = *((float *)this + 89) - v14;
  v38 = *((float *)this + 90) - *((float *)this + 78);
  v16 = *v2;
  v17 = *(_OWORD *)((char *)this + 284);
  *(_OWORD *)&cameraPos.rotation.elt[2][2] = *(_OWORD *)((char *)this + 300);
  *(_OWORD *)&cameraPos.rotation.elt[1][1] = v17;
  *(_OWORD *)&cameraPos.rotation.elt[0][0] = v16;
  v18 = *v4;
  v19 = *(_OWORD *)((char *)this + 332);
  *(_OWORD *)&cameraFocus.rotation.elt[2][2] = *(_OWORD *)((char *)this + 348);
  *(_OWORD *)&cameraFocus.rotation.elt[1][1] = v19;
  *(_OWORD *)&cameraFocus.rotation.elt[0][0] = v18;
  v20 = (RBX::Camera *)*((_QWORD *)this + 11);
  if ( v20 )
  {
    do
    {
      v21 = v20;
      v20 = (RBX::Camera *)*((_QWORD *)v20 + 11);
    }
    while ( v20 );
  }
  else
  {
    v21 = this;
  }
  v42 = (G3D::Vector3 *)((char *)this + 304);
  currentFocusToCameraDistance = fsqrt((float)(v38 * v38) + (float)((float)(v40 * v40) + (float)(v39 * v39)));
  v22 = *((_QWORD *)v21 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v21
    && *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (RBX::Players::getGameMode((const RBX::Instance *)this) == RBX::Network::GameMode::EDIT
     || RBX::Players::getGameMode((const RBX::Instance *)this) == RBX::Network::GameMode::DPHYS_GAME_SERVER) )
  {
    v24 = (__m128)*(unsigned __int64 *)&extents->low.x;
    v25 = _mm_sub_ps((__m128)*(unsigned __int64 *)&extents->high.x, v24);
    z = extents->low.z;
    z_low = (__m128)LODWORD(extents->high.z);
    v27 = fmaxf(extents->high.z - z, fmaxf(_mm_shuffle_ps(v25, v25, 229).m128_f32[0], v25.m128_f32[0]));
    v28 = _mm_mul_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&extents->high.x, v24), *(__m128 *)&stru_3EB1B0.x);
    v25.m128_f32[0] = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + z) * 0.5;
    v30 = _mm_sub_ps(
            _mm_unpacklo_ps((__m128)LODWORD(cameraPos.translation.x), (__m128)LODWORD(cameraPos.translation.z)),
            _mm_shuffle_ps(_mm_shuffle_ps(z_low, v28, 0), v28, 226));
    v31 = _mm_mul_ps(v30, v30);
    v32 = v27
        - fsqrt(
            _mm_shuffle_ps(v31, v31, 229).m128_f32[0]
          + (float)((float)((float)(cameraPos.translation.y - v25.m128_f32[0])
                          * (float)(cameraPos.translation.y - v25.m128_f32[0]))
                  + v31.m128_f32[0]));
    if ( v32 > 0.0 )
    {
      v33 = v32 + 4.0;
      cameraPos.translation.x = cameraPos.translation.x
                              - (float)((float)(v39 * (float)(1.0 / currentFocusToCameraDistance)) * v33);
      cameraPos.translation.y = cameraPos.translation.y
                              - (float)((float)(v40 * (float)(1.0 / currentFocusToCameraDistance)) * v33);
      cameraPos.translation.z = cameraPos.translation.z
                              - (float)(v33 * (float)(v38 * (float)(1.0 / currentFocusToCameraDistance)));
      _mm_storel_ps((double *)&cameraFocus.translation.x, v28);
      LODWORD(cameraFocus.translation.z) = z_low.m128_i32[0];
    }
  }
  else if ( currentFocusToCameraDistance < 1000.0 && currentFocusToCameraDistance > 0.5 && v36 )
  {
    RBX::Camera::zoomOut(this, &cameraPos, &cameraFocus, currentFocusToCameraDistance);
  }
  *((_DWORD *)this + 75) = LODWORD(cameraPos.rotation.elt[2][2]);
  v34 = *(_OWORD *)&cameraPos.rotation.elt[0][0];
  *(_OWORD *)((char *)this + 284) = *(_OWORD *)&cameraPos.rotation.elt[1][1];
  *v2 = v34;
  *v42 = cameraPos.translation;
  *((_DWORD *)this + 87) = LODWORD(cameraFocus.rotation.elt[2][2]);
  v35 = *(_OWORD *)&cameraFocus.rotation.elt[0][0];
  *(_OWORD *)((char *)this + 332) = *(_OWORD *)&cameraFocus.rotation.elt[1][1];
  *v4 = v35;
  *v43 = cameraFocus.translation;
  *((_BYTE *)this + 540) = 1;
  *((_DWORD *)this + 42) = 1;
}


// Address: 0x14a3af0 | Name: _ZN3RBX6Camera17stopInterpolationEv
void __fastcall RBX::Camera::stopInterpolation(RBX::Camera *this)
{
  __int128 v1; // xmm1

  *((_DWORD *)this + 42) = 2;
  v1 = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)((char *)this + 268) = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)((char *)this + 284) = v1;
  *((_DWORD *)this + 75) = *((_DWORD *)this + 51);
  *((_QWORD *)this + 38) = *((_QWORD *)this + 26);
  *((_DWORD *)this + 78) = *((_DWORD *)this + 54);
  *(_OWORD *)((char *)this + 316) = *(_OWORD *)((char *)this + 220);
  *(_OWORD *)((char *)this + 332) = *(_OWORD *)((char *)this + 236);
  *((_DWORD *)this + 87) = *((_DWORD *)this + 63);
  *((_QWORD *)this + 44) = *((_QWORD *)this + 32);
  *((_DWORD *)this + 90) = *((_DWORD *)this + 66);
  *((_DWORD *)this + 119) = -1082130432;
}


// Address: 0x14a3c00 | Name: _ZN3RBX6Camera14tryZoomExtentsERKNS_7ExtentsE
void __fastcall RBX::Camera::tryZoomExtents(RBX::Camera *this, const RBX::Extents *extents)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm1
  __m128 v4; // xmm7
  float z; // xmm8_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  __m128 v8; // xmm6
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  float v11; // xmm3_4
  __int128 v12; // xmm4
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __m128 v15; // xmm1
  float v16; // xmm0_4
  float v17; // xmm3_4
  __m128 v18; // xmm5
  __m128 v19; // xmm1
  float v20; // xmm0_4
  __int128 v21; // xmm2
  RBX::CoordinateFrame v22; // [rsp+0h] [rbp-58h] BYREF
  __m128 v23; // [rsp+30h] [rbp-28h]

  v2 = (__m128)*(unsigned __int64 *)&extents->high.x;
  v3 = (__m128)*(unsigned __int64 *)&extents->low.x;
  v4 = _mm_sub_ps(v2, v3);
  z = extents->low.z;
  v6 = extents->high.z;
  v7 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = fmaxf(1.0, fmaxf(v6 - z, fmaxf(v7, v4.m128_f32[0])));
  if ( fabs(v4.m128_f32[0] - v7) <= 0.0099999998 && fabs(v7 - (float)(v6 - z)) <= 0.0099999998 )
    v8.m128_f32[0] = v8.m128_f32[0] * (float)((float)dword_285C650 * 0.0099999998);
  v23 = v8;
  v9 = v2;
  v9.m128_f32[0] = v2.m128_f32[0] + v3.m128_f32[0];
  v10 = _mm_shuffle_ps(v3, v3, 229);
  v9.m128_f32[0] = v9.m128_f32[0] * 0.5;
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + _mm_shuffle_ps(v2, v2, 229).m128_f32[0]) * 0.5;
  v11 = (float)(v6 + z) * 0.5;
  v22.rotation.elt[2][2] = *((float *)this + 63);
  v12 = *(_OWORD *)((char *)this + 220);
  *(_OWORD *)&v22.rotation.elt[1][1] = *(_OWORD *)((char *)this + 236);
  *(_OWORD *)&v22.rotation.elt[0][0] = v12;
  _mm_storel_ps((double *)&v22.translation.x, _mm_unpacklo_ps(v9, v10));
  v22.translation.z = v11;
  if ( *((float *)this + 64) != v9.m128_f32[0]
    || v10.m128_f32[0] != *((float *)this + 65)
    || v11 != *((float *)this + 66)
    || !G3D::Matrix3::operator==(&v22.rotation, (const G3D::Matrix3 *)((char *)this + 220)) )
  {
    *((_DWORD *)this + 118) = 0;
    *((_DWORD *)this + 42) = 2;
    *((_DWORD *)this + 63) = LODWORD(v22.rotation.elt[2][2]);
    v13 = *(_OWORD *)&v22.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v22.rotation.elt[1][1];
    *(_OWORD *)((char *)this + 220) = v13;
    *(G3D::Vector3 *)((char *)this + 256) = v22.translation;
    *((_DWORD *)this + 87) = LODWORD(v22.rotation.elt[2][2]);
    v14 = *(_OWORD *)&v22.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v22.rotation.elt[1][1];
    *(_OWORD *)((char *)this + 316) = v14;
    *(G3D::Vector3 *)((char *)this + 352) = v22.translation;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
  }
  v15 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 26), (__m128)*((unsigned __int64 *)this + 32));
  v16 = *((float *)this + 54) - *((float *)this + 66);
  v17 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
  v18 = (__m128)0x3F800000u;
  v18.m128_f32[0] = 1.0
                  / fsqrt((float)(v16 * v16) + (float)((float)(v17 * v17) + (float)(v15.m128_f32[0] * v15.m128_f32[0])));
  v19 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v15)),
          _mm_mul_ps(
            _mm_add_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x),
            *(__m128 *)&stru_3EB1B0.x));
  v20 = (float)((float)(v16 * v18.m128_f32[0]) * v23.m128_f32[0])
      + (float)((float)(extents->low.z + extents->high.z) * 0.5);
  v22.rotation.elt[2][2] = *((float *)this + 51);
  v21 = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)&v22.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)&v22.rotation.elt[0][0] = v21;
  _mm_storel_ps((double *)&v22.translation.x, v19);
  v22.translation.z = v20;
  RBX::Camera::setCameraCoordinateFrame(this, &v22);
}


// Address: 0x14a3eb0 | Name: _ZN3RBX6Camera11zoomExtentsEPKNS_13ModelInstanceENS0_8ZoomTypeE
void __fastcall RBX::Camera::zoomExtents(
        RBX::Camera *this,
        const RBX::ModelInstance *model,
        RBX::Camera::ZoomType zoomType)
{
  RBX::Extents vars0; // [rsp+0h] [rbp+0h] BYREF
  RBX::Extents vars18; // [rsp+18h] [rbp+18h] BYREF

  (*(void (__fastcall **)(RBX::Extents *))(*(_QWORD *)model + 304LL))(&vars0);
  RBX::Extents::clampInsideOf(&vars18, &vars0, &stru_4EECA0);
  vars0 = vars18;
  RBX::Camera::zoomExtents(this, &vars0, zoomType);
}


// Address: 0x14a3f10 | Name: _ZN3RBX6Camera11zoomExtentsERKNS_7ExtentsENS0_8ZoomTypeE
void __fastcall RBX::Camera::zoomExtents(
        RBX::Camera *this,
        const RBX::Extents *extents,
        RBX::Camera::ZoomType zoomType)
{
  __int128 v4; // xmm1
  __m128 v5; // xmm1
  float v6; // xmm0_4
  float v7; // xmm4_4
  __m128 v8; // xmm3
  float v9; // xmm2_4
  __int128 v10; // xmm4
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __m128 v13; // xmm2
  float v14; // xmm3_4
  __int128 v15; // xmm0
  float v16; // xmm0_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // [rsp+8h] [rbp-70h]
  RBX::CoordinateFrame v21; // [rsp+10h] [rbp-68h] BYREF
  __m128 v22; // [rsp+40h] [rbp-38h]

  *((_DWORD *)this + 42) = 2;
  v4 = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)((char *)this + 268) = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)((char *)this + 284) = v4;
  *((_DWORD *)this + 75) = *((_DWORD *)this + 51);
  *((_QWORD *)this + 38) = *((_QWORD *)this + 26);
  *((_DWORD *)this + 78) = *((_DWORD *)this + 54);
  *(_OWORD *)((char *)this + 316) = *(_OWORD *)((char *)this + 220);
  *(_OWORD *)((char *)this + 332) = *(_OWORD *)((char *)this + 236);
  *((_DWORD *)this + 87) = *((_DWORD *)this + 63);
  *((_QWORD *)this + 44) = *((_QWORD *)this + 32);
  *((_DWORD *)this + 90) = *((_DWORD *)this + 66);
  *((_DWORD *)this + 119) = -1082130432;
  if ( !*((_DWORD *)this + 123) )
  {
    v5 = (__m128)*((unsigned __int64 *)this + 32);
    v6 = *((float *)this + 66);
    v7 = (float)((float)(extents->low.z + extents->high.z) * 0.5) - v6;
    v22 = _mm_sub_ps(
            _mm_mul_ps(
              _mm_add_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x),
              *(__m128 *)&stru_3EB1B0.x),
            v5);
    v8 = _mm_add_ps(v5, v22);
    v20 = v7;
    v9 = v6 + v7;
    v21.rotation.elt[2][2] = *((float *)this + 63);
    v10 = *(_OWORD *)((char *)this + 220);
    *(_OWORD *)&v21.rotation.elt[1][1] = *(_OWORD *)((char *)this + 236);
    *(_OWORD *)&v21.rotation.elt[0][0] = v10;
    _mm_storel_ps((double *)&v21.translation.x, v8);
    v21.translation.z = v9;
    if ( v5.m128_f32[0] != v8.m128_f32[0]
      || _mm_shuffle_ps(v8, v8, 229).m128_f32[0] != *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32
      || v9 != v6
      || !G3D::Matrix3::operator==(&v21.rotation, (const G3D::Matrix3 *)((char *)this + 220)) )
    {
      *((_DWORD *)this + 118) = 0;
      *((_DWORD *)this + 42) = 2;
      *((_DWORD *)this + 63) = LODWORD(v21.rotation.elt[2][2]);
      v11 = *(_OWORD *)&v21.rotation.elt[0][0];
      *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v21.rotation.elt[1][1];
      *(_OWORD *)((char *)this + 220) = v11;
      *(G3D::Vector3 *)((char *)this + 256) = v21.translation;
      *((_DWORD *)this + 87) = LODWORD(v21.rotation.elt[2][2]);
      v12 = *(_OWORD *)&v21.rotation.elt[0][0];
      *(__m128i *)((char *)this + 332) = _mm_load_si128((const __m128i *)&v21.rotation.elt[1][1]);
      *(_OWORD *)((char *)this + 316) = v12;
      *(G3D::Vector3 *)((char *)this + 352) = v21.translation;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
    }
    v13 = _mm_add_ps(v22, (__m128)*((unsigned __int64 *)this + 26));
    v14 = v20 + *((float *)this + 54);
    v21.rotation.elt[2][2] = *((float *)this + 51);
    v15 = *(_OWORD *)((char *)this + 172);
    *(_OWORD *)&v21.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
    *(_OWORD *)&v21.rotation.elt[0][0] = v15;
    _mm_storel_ps((double *)&v21.translation.x, v13);
    v21.translation.z = v14;
    RBX::Camera::setCameraCoordinateFrame(this, &v21);
  }
  v16 = *((float *)this + 52) - *((float *)this + 64);
  v17 = fsqrt(
          (float)((float)(*((float *)this + 54) - *((float *)this + 66))
                * (float)(*((float *)this + 54) - *((float *)this + 66)))
        + (float)((float)((float)(*((float *)this + 53) - *((float *)this + 65))
                        * (float)(*((float *)this + 53) - *((float *)this + 65)))
                + (float)(v16 * v16)));
  if ( zoomType == RBX::Camera::ZoomType::ZOOM_OUT_ONLY )
  {
    v18 = fmaxf(v17, 0.5);
    v19 = fmaxf(v17, 1000.0);
  }
  else
  {
    v18 = 0.5;
    v19 = 1000.0;
  }
  v22.m128_f32[0] = v19;
  if ( G3D::isFinite(v18) && G3D::isFinite(v18) && G3D::isFinite(v18) )
  {
    RBX::Camera::tryZoomExtents(this, extents);
    *((_BYTE *)this + 540) = 1;
  }
  RBX::Camera::pushCameraHistoryStack(this);
}


// Address: 0x14a4250 | Name: _ZN3RBX6Camera11zoomExtentsEv
bool __fastcall RBX::Camera::zoomExtents(RBX::Camera *this)
{
  RBX::Camera *v1; // rbx
  void *v2; // rax
  __int64 v3; // rax
  RBX::Extents v5; // [rsp+0h] [rbp-58h] BYREF
  RBX::Extents v6; // [rsp+20h] [rbp-38h] BYREF

  v1 = this;
  while ( 1 )
  {
    v1 = (RBX::Camera *)*((_QWORD *)v1 + 11);
    if ( !v1 )
      break;
    v2 = __dynamic_cast(
           v1,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::ICameraOwner,
           -2);
    if ( v2 )
    {
      v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v2 + 32LL))(v2);
      (*(void (__fastcall **)(RBX::Extents *, __int64))(*(_QWORD *)v3 + 304LL))(&v5, v3);
      RBX::Extents::clampInsideOf(&v6, &v5, &stru_4EECA0);
      v5 = v6;
      RBX::Camera::zoomExtents(this, &v5, RBX::Camera::ZoomType::ZOOM_IN_OR_OUT);
      return 1;
    }
  }
  return 0;
}


// Address: 0x14a4300 | Name: _ZNK3RBX6Camera7canZoomEb
bool __fastcall RBX::Camera::canZoom(const RBX::Camera *this, bool inwards)
{
  float v3; // xmm0_4
  float v4; // xmm0_4

  if ( *((_DWORD *)this + 123) == 6 )
    return 0;
  if ( !*((_BYTE *)this + 540) )
    return 1;
  v3 = *((float *)this + 52) - *((float *)this + 64);
  v4 = fsqrt(
         (float)((float)(*((float *)this + 54) - *((float *)this + 66))
               * (float)(*((float *)this + 54) - *((float *)this + 66)))
       + (float)((float)((float)(*((float *)this + 53) - *((float *)this + 65))
                       * (float)(*((float *)this + 53) - *((float *)this + 65)))
               + (float)(v3 * v3)));
  if ( inwards )
    return v4 > 0.5;
  else
    return v4 < 1000.0;
}


// Address: 0x14a4390 | Name: _ZN3RBX6Camera21setDistanceFromTargetEf
char __fastcall RBX::Camera::setDistanceFromTarget(RBX::Camera *this, float a2, float newDistance)
{
  __m128 v3; // xmm1
  float v4; // xmm2_4
  float v5; // xmm3_4
  __m128 v6; // xmm4
  __m128 v7; // xmm5
  float v8; // xmm5_4
  unsigned int *v10; // rcx
  unsigned int *v11; // rcx
  __m128 v12; // xmm0
  __m128 v13; // xmm6
  float v14; // [rsp+0h] [rbp-Ch] BYREF
  int v15; // [rsp+4h] [rbp-8h] BYREF
  int v16; // [rsp+8h] [rbp-4h] BYREF

  v14 = a2;
  v3 = (__m128)*((unsigned __int64 *)this + 32);
  v4 = *((float *)this + 66);
  v5 = v4 - *((float *)this + 54);
  v6 = _mm_sub_ps(v3, (__m128)*((unsigned __int64 *)this + 26));
  v7 = _mm_mul_ps(v6, v6);
  v8 = fsqrt((float)(v5 * v5) + (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + v7.m128_f32[0]));
  v16 = 1056964608;
  v15 = 1148846080;
  if ( a2 < 0.5 && v8 == 0.5 )
    return 0;
  if ( a2 > 1000.0 && v8 == 1000.0 )
    return 0;
  v10 = (unsigned int *)&v16;
  if ( a2 > 0.5 )
    v10 = (unsigned int *)&v14;
  v14 = *(float *)v10;
  v11 = (unsigned int *)&v15;
  if ( v14 < 1000.0 )
    v11 = (unsigned int *)&v14;
  v14 = *(float *)v11;
  v12 = (__m128)_mm_cvtsi32_si128(LODWORD(v14));
  v13 = (__m128)0x3F800000u;
  v13.m128_f32[0] = 1.0 / v8;
  _mm_storel_ps(
    (double *)this + 26,
    _mm_sub_ps(v3, _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), _mm_mul_ps(v6, _mm_shuffle_ps(v13, v13, 224)))));
  *((float *)this + 54) = v4 - (float)((float)(v5 * (float)(1.0 / v8)) * v12.m128_f32[0]);
  return 1;
}


// Address: 0x14a44a0 | Name: _ZN3RBX6Camera10onMousePanERKN3G3D7Vector2E
void __fastcall RBX::Camera::onMousePan(RBX::Camera *this, const RBX::Vector2 *wrapMouseDelta)
{
  float v2; // xmm1_4

  if ( *((_DWORD *)this + 123) != 6 )
  {
    RBX::Camera::tiltRadians(this, (float)(wrapMouseDelta->y * -0.30000001) * 0.017453292, v2);
    RBX::Camera::panRadians(this, (float)(wrapMouseDelta->x * -0.40000001) * 0.017453292, v2);
  }
}


// Address: 0x14a4530 | Name: _ZN3RBX6Camera30setCameraFocusAndMaintainFocusERKN3G3D15CoordinateFrameEb
void __fastcall RBX::Camera::setCameraFocusAndMaintainFocus(
        RBX::Camera *this,
        const RBX::CoordinateFrame *value,
        bool maintainFocusOnPoint)
{
  G3D::Matrix3 *v4; // r15
  __int128 v5; // xmm0
  __int128 v6; // xmm0

  v4 = (G3D::Matrix3 *)((char *)this + 220);
  if ( value->translation.x != *((float *)this + 64)
    || value->translation.y != *((float *)this + 65)
    || value->translation.z != *((float *)this + 66)
    || !G3D::Matrix3::operator==(&value->rotation, v4) )
  {
    *((_DWORD *)this + 118) = 0;
    *((_DWORD *)this + 42) = 2;
    *((_DWORD *)this + 63) = LODWORD(value->rotation.elt[2][2]);
    v5 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 236) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&v4->elt[0][0] = v5;
    *(G3D::Vector3 *)((char *)this + 256) = value->translation;
    *((_DWORD *)this + 87) = LODWORD(value->rotation.elt[2][2]);
    v6 = *(_OWORD *)&value->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 332) = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)((char *)this + 316) = v6;
    *(G3D::Vector3 *)((char *)this + 352) = value->translation;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
  }
  *((_BYTE *)this + 540) = maintainFocusOnPoint;
}


// Address: 0x14a4620 | Name: _ZN3RBX6Camera16trackMethodUsageERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Camera::trackMethodUsage(RBX::Camera *this, const std::string *methodName)
{
  RBX::DataModel *v2; // rax
  int64_t PlaceIDOrZeroInStudio; // rdx
  char v4; // bp
  const char *p_action; // rbx
  const char *p_label; // rdx
  char v7; // [rsp+8h] [rbp-40h] BYREF
  char label; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  char v10; // [rsp+20h] [rbp-28h] BYREF
  char action; // [rsp+21h] [rbp-27h] BYREF
  void *v12; // [rsp+30h] [rbp-18h]

  std::operator+<char>(&v10, "Camera Method Used: ", methodName);
  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v2 )
    PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(v2);
  else
    PlaceIDOrZeroInStudio = 0;
  v4 = v10;
  p_action = (const char *)v12;
  RBX::format((RBX *)&v7, "placeId: %lld", PlaceIDOrZeroInStudio);
  if ( (v4 & 1) == 0 )
    p_action = &action;
  if ( (v7 & 1) != 0 )
    p_label = (const char *)ptr;
  else
    p_label = &label;
  RBX::Analytics::Event::trackEvent("Game", p_action, p_label, 0, 0);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  if ( (v10 & 1) != 0 )
    operator delete(v12);
}


// Address: 0x14a4730 | Name: _ZN3RBX6Camera16legalCameraCoordERKN3G3D15CoordinateFrameE
bool __fastcall RBX::Camera::legalCameraCoord(const RBX::CoordinateFrame *c)
{
  float v1; // xmm1_4
  float v2; // xmm1_4
  float v3; // xmm1_4
  float v4; // xmm1_4
  float v5; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm1_4

  if ( RBX::Math::hasNanOrInf(c) )
    return 0;
  if ( c->rotation.elt[0][0] <= -1.2 )
    return 0;
  if ( c->rotation.elt[0][0] >= 1.2 )
    return 0;
  v1 = c->rotation.elt[0][1];
  if ( v1 <= -1.2 )
    return 0;
  if ( v1 >= 1.2 )
    return 0;
  v2 = c->rotation.elt[0][2];
  if ( v2 <= -1.2 )
    return 0;
  if ( v2 >= 1.2 )
    return 0;
  v3 = c->rotation.elt[1][0];
  if ( v3 <= -1.2 )
    return 0;
  if ( v3 >= 1.2 )
    return 0;
  v4 = c->rotation.elt[1][1];
  if ( v4 <= -1.2 )
    return 0;
  if ( v4 >= 1.2 )
    return 0;
  v5 = c->rotation.elt[1][2];
  if ( v5 <= -1.2 )
    return 0;
  if ( v5 >= 1.2 )
    return 0;
  v6 = c->rotation.elt[2][0];
  if ( v6 <= -1.2 )
    return 0;
  if ( v6 >= 1.2 )
    return 0;
  v7 = c->rotation.elt[2][1];
  return v7 > -1.2 && v7 < 1.2 && c->rotation.elt[2][2] > -1.2 && c->rotation.elt[2][2] < 1.2;
}


// Address: 0x14a4810 | Name: _ZNK3RBX6Camera10isEditModeEv
bool __fastcall RBX::Camera::isEditMode(const RBX::Camera *this)
{
  const RBX::Camera *v1; // rbx
  const RBX::Camera *i; // rax
  __int64 v3; // r15
  RBX::RunService *px; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this )
  {
    v1 = this;
    for ( i = (const RBX::Camera *)*((_QWORD *)this + 11); i; i = (const RBX::Camera *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v1)->px;
  }
  else
  {
    px = 0;
  }
  return RBX::RunService::getIsRunningWithoutLocalPlayer(px) || RBX::RunService::isEditModeDmInStudio(px);
}


// Address: 0x14a48a0 | Name: _ZN3RBX6Camera16nonCharacterZoomEf
char __fastcall RBX::Camera::nonCharacterZoom(RBX::Camera *this, __m128 a2, __m128 in)
{
  RBX::Camera *v4; // rax
  RBX::Camera *v5; // rbx
  __int64 v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v8; // rax
  __int128 *v9; // r14
  __m128 v10; // xmm7
  __m128 v11; // xmm0
  __m128 v12; // xmm7
  __m128 v13; // xmm1
  RBX::Camera *v14; // rax
  RBX::Camera *v15; // rbx
  __int64 v16; // r15
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::ControllerService *v18; // rax
  const RBX::UserInputBase *hardwareDevice; // rbx
  RBX::DataModel *v20; // rax
  bool SharedSuppressNavKeys; // al
  __m128 v22; // xmm0
  __m128 v23; // xmm2
  __m128 v24; // xmm2
  float v25; // xmm2_4
  __m128 v26; // xmm2
  __m128 v27; // xmm1
  RBX::Camera *v28; // rax
  RBX::Camera *v29; // rbx
  __m128 v30; // xmm0
  __m128 v31; // xmm2
  float v32; // xmm4_4
  float v33; // xmm1_4
  float v34; // xmm3_4
  float v35; // xmm5_4
  __m128 v36; // xmm4
  __m128 v37; // xmm5
  __m128 v39; // xmm0
  float v40; // xmm1_4
  __int128 v41; // xmm2
  __int64 v42; // r13
  RBX::RunService *px; // r15
  RBX::Reflection::ClassDescriptor *v44; // rax
  RBX::Camera *v45; // rax
  RBX::Camera *v46; // rbx
  __int64 v47; // r15
  RBX::Reflection::ClassDescriptor *v48; // rax
  RBX::UserInputService **v49; // rax
  RBX::UserInputService *v50; // rbx
  __m128 v51; // xmm0
  __m128 v52; // xmm0
  __m128 v53; // xmm3
  __m128 v54; // xmm4
  __m128 v55; // xmm3
  __m128 v56; // xmm5
  __m128 v57; // xmm4
  __m128 v58; // xmm2
  __m128 v59; // xmm7
  __int128 v60; // xmm0
  __m128 v61; // xmm0
  float v62; // xmm4_4
  __int128 v63; // xmm2
  char *v64; // r14
  __m128 v65; // xmm3
  __m128 v66; // xmm2
  float v67; // xmm0_4
  float v68; // xmm1_4
  __int128 v69; // xmm4
  __m128 v70; // xmm0
  float v71; // xmm4_4
  __int128 v72; // xmm2
  float v73; // xmm4_4
  __m128 v74; // xmm1
  __m128 v75; // xmm5
  float v76; // xmm0_4
  float v77; // xmm4_4
  __int128 v78; // xmm2
  __int128 v79; // xmm0
  __int128 v80; // xmm0
  __int128 v81; // xmm0
  RBX::Camera *v82; // rax
  RBX::Camera *v83; // rbx
  __int64 v84; // r15
  RBX::Reflection::ClassDescriptor *v85; // rax
  RBX::MouseService *v86; // rax
  const RBX::InputObject *v87; // rdi
  volatile signed __int32 *v88; // r15
  __m128 v89; // xmm1
  float v90; // xmm0_4
  __m128 v91; // xmm3
  __m128 v92; // xmm0
  __m128 v93; // xmm3
  __m128 v94; // xmm1
  float v95; // [rsp+Ch] [rbp-CCh]
  __m128 v96; // [rsp+10h] [rbp-C8h]
  __m128 v97; // [rsp+10h] [rbp-C8h]
  __m128 v98; // [rsp+20h] [rbp-B8h]
  float v99; // [rsp+20h] [rbp-B8h]
  __m128 v100; // [rsp+20h] [rbp-B8h]
  RBX::CoordinateFrame navKeys; // [rsp+30h] [rbp-A8h] BYREF
  float v102; // [rsp+64h] [rbp-74h]
  float z; // [rsp+68h] [rbp-70h]
  float v104; // [rsp+6Ch] [rbp-6Ch]
  __m128 v105; // [rsp+70h] [rbp-68h]
  __m128 v106; // [rsp+80h] [rbp-58h]
  __m128 v107; // [rsp+90h] [rbp-48h]
  __m128 v108; // [rsp+A0h] [rbp-38h]
  G3D::Vector3 v109; // 0:kr00_12.12
  G3D::Vector3 v110; // 0:kr14_12.12
  G3D::Vector3 v111; // 0:kr20_12.12
  G3D::Vector3 v112; // 0:kr34_12.12

  v95 = a2.m128_f32[0];
  if ( this )
  {
    v4 = (RBX::Camera *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::Camera *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = RBX::ServiceProvider::create<RBX::Players>(v5);
      if ( v8 )
      {
        if ( *((_QWORD *)v8 + 44) && !RBX::Players::isCloudEdit((const RBX::Instance *)this) )
        {
          v30 = (__m128)*((unsigned __int64 *)this + 26);
          v31 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 32), v30);
          v32 = _mm_shuffle_ps(v31, v31, 229).m128_f32[0];
          v33 = *((float *)this + 54);
          v34 = *((float *)this + 66) - v33;
          v35 = (float)(v34 * v34) + (float)((float)(v32 * v32) + (float)(v31.m128_f32[0] * v31.m128_f32[0]));
          v36 = 0;
          v36.m128_f32[0] = fsqrt(v35);
          if ( v95 <= 0.0 )
          {
            v37 = v36;
            if ( v95 < 0.0 )
            {
              v37 = (__m128)0x447A0000u;
              v37.m128_f32[0] = fminf(1000.0, (float)((float)(v95 * -0.25) + 1.0) * v36.m128_f32[0]);
            }
          }
          else
          {
            v37 = (__m128)0x3F000000u;
            v37.m128_f32[0] = fmaxf(0.5, v36.m128_f32[0] / (float)((float)(v95 * 0.25) + 1.0));
          }
          if ( v37.m128_f32[0] == v36.m128_f32[0] )
            return 0;
          v37.m128_f32[0] = (float)(v37.m128_f32[0] / v36.m128_f32[0]) + -1.0;
          v39 = _mm_sub_ps(v30, _mm_mul_ps(v31, _mm_shuffle_ps(v37, v37, 224)));
          v40 = v33 - (float)(v34 * v37.m128_f32[0]);
          navKeys.rotation.elt[2][2] = *((float *)this + 51);
          v41 = *(_OWORD *)((char *)this + 172);
          *(_OWORD *)&navKeys.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
          *(_OWORD *)&navKeys.rotation.elt[0][0] = v41;
          _mm_storel_ps((double *)&navKeys.translation.x, v39);
          goto LABEL_56;
        }
      }
    }
  }
  v9 = (__int128 *)((char *)this + 172);
  v109 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
  a2.m128_i32[0] = LODWORD(v109.x);
  a2.m128_i32[1] = LODWORD(v109.y);
  in.m128_i32[0] = LODWORD(v109.z);
  v10 = a2;
  v11.m128_u64[1] = 0x8000000080000000LL;
  v12 = _mm_xor_ps(v10, *(__m128 *)&stru_3E4970.x);
  v13 = _mm_xor_ps(in, *(__m128 *)&stru_3E4970.x);
  if ( !this )
    goto LABEL_22;
  v14 = (RBX::Camera *)*((_QWORD *)this + 11);
  v98 = v13;
  v96 = v12;
  if ( v14 )
  {
    do
    {
      v15 = v14;
      v14 = (RBX::Camera *)*((_QWORD *)v14 + 11);
    }
    while ( v14 );
  }
  else
  {
    v15 = this;
  }
  v16 = *((_QWORD *)v15 + 3);
  v17 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                            + 364) )
  {
    v18 = RBX::ServiceProvider::create<RBX::ControllerService>(v15);
    if ( v18 )
    {
      hardwareDevice = v18->hardwareDevice;
      if ( hardwareDevice )
      {
        v20 = RBX::DataModel::get((RBX::Instance *)this);
        if ( v20 )
        {
          *(_QWORD *)((char *)&navKeys.rotation.elt[0][1] + 1) = 0;
          *(_QWORD *)&navKeys.rotation.elt[0][0] = 0;
          SharedSuppressNavKeys = RBX::DataModel::getSharedSuppressNavKeys(v20);
          RBX::UserInputBase::getNavKeys(hardwareDevice, (RBX::NavKeys *)&navKeys, SharedSuppressNavKeys);
          v22 = (__m128)(unsigned int)dword_285C74C;
          v23 = (__m128)_mm_srai_epi32(
                          _mm_slli_epi32(
                            _mm_shuffle_epi32(_mm_cvtsi32_si128(LOBYTE(navKeys.rotation.elt[1][0]) == 0), 80),
                            0x1Fu),
                          0x1Fu);
          v24 = _mm_or_ps(
                  _mm_andnot_ps(
                    v23,
                    _mm_shuffle_ps((__m128)(unsigned int)dword_285C750, (__m128)(unsigned int)dword_285C750, 224)),
                  _mm_and_ps(_mm_shuffle_ps(v22, v22, 224), v23));
          if ( LOBYTE(navKeys.rotation.elt[1][0]) )
            v22.m128_i32[0] = dword_285C750;
          v12 = _mm_mul_ps(v12, v24);
          v13.m128_f32[0] = v13.m128_f32[0] * v22.m128_f32[0];
LABEL_22:
          v25 = v95;
          goto LABEL_52;
        }
      }
      else if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
      {
        v26 = v13;
        v27 = v12;
        if ( byte_285C754 )
        {
          v28 = (RBX::Camera *)*((_QWORD *)this + 11);
          if ( v28 )
          {
            do
            {
              v29 = v28;
              v28 = (RBX::Camera *)*((_QWORD *)v28 + 11);
            }
            while ( v28 );
          }
          else
          {
            v29 = this;
          }
          v42 = *((_QWORD *)v29 + 3);
          px = 0;
          v44 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v42 + 726) - (unsigned int)*((unsigned __int16 *)v44 + 363) <= *((unsigned __int16 *)v44 + 364) )
            px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v29)->px;
          if ( !RBX::RunService::getIsRunningWithoutLocalPlayer(px) && !RBX::RunService::isEditModeDmInStudio(px) )
            goto LABEL_41;
          if ( *((_BYTE *)this + 540) )
            goto LABEL_41;
          v82 = (RBX::Camera *)*((_QWORD *)this + 11);
          if ( v82 )
          {
            do
            {
              v83 = v82;
              v82 = (RBX::Camera *)*((_QWORD *)v82 + 11);
            }
            while ( v82 );
          }
          else
          {
            v83 = this;
          }
          v84 = *((_QWORD *)v83 + 3);
          v85 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v84 + 726) - (unsigned int)*((unsigned __int16 *)v85 + 363) <= *((unsigned __int16 *)v85 + 364) )
          {
            v86 = RBX::ServiceProvider::create<RBX::MouseService>(v83);
            v26 = v98;
            v27 = v12;
            if ( v86 )
            {
              v87 = (const RBX::InputObject *)*((_QWORD *)v86 + 19);
              v88 = (volatile signed __int32 *)*((_QWORD *)v86 + 20);
              if ( v88 )
                _InterlockedAdd(v88 + 2, 1u);
              *(G3D::Vector2 *)v11.m128_f32 = RBX::InputObject::get2DPosition(v87);
              v97 = v11;
              if ( v88 )
              {
                if ( !_InterlockedSub(v88 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, __int64, double, double, double))(*(_QWORD *)v88 + 16LL))(
                    v88,
                    2,
                    *(double *)v11.m128_u64,
                    *(double *)v12.m128_u64,
                    *(double *)v98.m128_u64);
                  if ( !_InterlockedSub(v88 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v88 + 24LL))(
                      v88,
                      *(double *)v11.m128_u64);
                }
              }
              v89 = _mm_shuffle_ps(v11, v11, 229);
              v108 = v89;
              RBX::Camera::getRenderingCoordinateFrame(&navKeys, this);
              v110 = G3D::Matrix3::column(&navKeys.rotation, 0);
              v11.m128_i32[0] = LODWORD(v110.x);
              v11.m128_i32[1] = LODWORD(v110.y);
              v89.m128_i32[0] = LODWORD(v110.z);
              v107 = v11;
              v100 = v89;
              v111 = G3D::Matrix3::column(&navKeys.rotation, 1);
              v11.m128_i32[0] = LODWORD(v111.x);
              v11.m128_i32[1] = LODWORD(v111.y);
              v106 = v11;
              z = v111.z;
              v112 = G3D::Matrix3::column(&navKeys.rotation, 2);
              v11.m128_i32[0] = LODWORD(v112.x);
              v11.m128_i32[1] = LODWORD(v112.y);
              v102 = (float)*((__int16 *)this + 261);
              v105 = v11;
              v104 = v112.z;
              v90 = tanf(*((float *)this + 128) * 0.5);
              v26 = v100;
              v89.m128_f32[0] = v102 / v90;
              v91 = v97;
              v91.m128_f32[0] = (float)((float)(v91.m128_f32[0] + v91.m128_f32[0]) - (float)*((__int16 *)this + 260))
                              / (float)(v102 / v90);
              v92 = v108;
              v92.m128_f32[0] = (float)((float)(v92.m128_f32[0] + v92.m128_f32[0]) - v102) / v89.m128_f32[0];
              v26.m128_f32[0] = v100.m128_f32[0] * v91.m128_f32[0];
              v93 = _mm_sub_ps(
                      _mm_sub_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v91, v91, 224), v107),
                        _mm_mul_ps(_mm_shuffle_ps(v92, v92, 224), v106)),
                      v105);
              v26.m128_f32[0] = (float)(v26.m128_f32[0] - (float)(z * v92.m128_f32[0])) - v104;
              v89.m128_f32[0] = _mm_shuffle_ps(v93, v93, 229).m128_f32[0];
              v92.m128_f32[0] = fsqrt(
                                  (float)(v26.m128_f32[0] * v26.m128_f32[0])
                                + (float)((float)(v89.m128_f32[0] * v89.m128_f32[0])
                                        + (float)(v93.m128_f32[0] * v93.m128_f32[0])));
              v94 = (__m128)0x3F800000u;
              v94.m128_f32[0] = 1.0 / v92.m128_f32[0];
              v26.m128_f32[0] = v26.m128_f32[0] * (float)(1.0 / v92.m128_f32[0]);
              v27 = _mm_mul_ps(_mm_shuffle_ps(v94, v94, 224), v93);
            }
          }
          else
          {
LABEL_41:
            v26 = v98;
            v27 = v12;
          }
        }
        v45 = (RBX::Camera *)*((_QWORD *)this + 11);
        v98 = v26;
        v96 = v27;
        if ( v45 )
        {
          do
          {
            v46 = v45;
            v45 = (RBX::Camera *)*((_QWORD *)v45 + 11);
          }
          while ( v45 );
        }
        else
        {
          v46 = this;
        }
        v47 = *((_QWORD *)v46 + 3);
        v48 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v47 + 726) - (unsigned int)*((unsigned __int16 *)v48 + 363) <= *((unsigned __int16 *)v48
                                                                                                  + 364) )
        {
          v49 = (RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>(v46);
          v50 = *v49;
          if ( *v49 )
          {
            if ( RBX::UserInputService::isKeyDown(*v49, RBX::KeyCode::SDLK_LSHIFT)
              || RBX::UserInputService::isKeyDown(v50, RBX::KeyCode::SDLK_RSHIFT) )
            {
              v51 = (__m128)(unsigned int)dword_285C750;
            }
            else
            {
              v51 = (__m128)(unsigned int)dword_285C74C;
            }
            v13 = v26;
            v13.m128_f32[0] = v26.m128_f32[0] * v51.m128_f32[0];
            v12 = _mm_mul_ps(v96, _mm_shuffle_ps(v51, v51, 224));
            goto LABEL_22;
          }
        }
      }
    }
  }
  v25 = v95;
  v13 = v98;
  v12 = v96;
LABEL_52:
  if ( v25 <= 0.0 )
  {
    v61 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 26), v12);
    v62 = *((float *)this + 54) - v13.m128_f32[0];
    navKeys.rotation.elt[2][2] = *((float *)this + 51);
    v63 = *v9;
    *(__m128i *)&navKeys.rotation.elt[1][1] = _mm_loadu_si128((const __m128i *)((char *)this + 188));
    *(_OWORD *)&navKeys.rotation.elt[0][0] = v63;
    _mm_storel_ps((double *)&navKeys.translation.x, v61);
    navKeys.translation.z = v62;
    RBX::Camera::setCameraCoordinateFrame(this, &navKeys);
    if ( *((_BYTE *)this + 540) )
      goto LABEL_69;
    v64 = (char *)this + 220;
    v65 = (__m128)*((unsigned __int64 *)this + 32);
    v66 = _mm_sub_ps(v65, v12);
    v67 = *((float *)this + 66);
    v68 = v67 - v13.m128_f32[0];
    navKeys.rotation.elt[2][2] = *((float *)this + 63);
    v69 = *(_OWORD *)((char *)this + 220);
    *(_OWORD *)&navKeys.rotation.elt[1][1] = *(_OWORD *)((char *)this + 236);
    *(_OWORD *)&navKeys.rotation.elt[0][0] = v69;
    _mm_storel_ps((double *)&navKeys.translation.x, v66);
    navKeys.translation.z = v68;
    if ( v65.m128_f32[0] != v66.m128_f32[0]
      || _mm_shuffle_ps(v66, v66, 229).m128_f32[0] != *(float *)_mm_shuffle_epi32((__m128i)v65, 229).m128i_i32
      || v68 != v67 )
    {
      goto LABEL_66;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 540) )
    {
      v52 = (__m128)_mm_loadl_epi64((const __m128i *)this + 13);
      v53 = v52;
      v53.m128_f32[0] = v52.m128_f32[0] - *((float *)this + 64);
      v54 = (__m128)*((unsigned int *)this + 54);
      v54.m128_f32[0] = v54.m128_f32[0] - *((float *)this + 66);
      v55 = _mm_unpacklo_ps(v53, v12);
      v56 = v12;
      v56.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v52, 229).m128i_i32 - *((float *)this + 65);
      v57 = _mm_unpacklo_ps(v54, v13);
      v58 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v57, v57), _mm_add_ps(_mm_mul_ps(v56, v56), _mm_mul_ps(v55, v55))));
      if ( v58.m128_f32[0] <= _mm_shuffle_ps(v58, v58, 229).m128_f32[0] )
      {
        navKeys.rotation.elt[2][2] = *((float *)this + 51);
        v81 = *v9;
        *(_OWORD *)&navKeys.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
        *(_OWORD *)&navKeys.rotation.elt[0][0] = v81;
        navKeys.translation = *(G3D::Vector3 *)((char *)this + 256);
        goto LABEL_68;
      }
      v59 = _mm_add_ps(v12, v52);
      v40 = v13.m128_f32[0] + *((float *)this + 54);
      navKeys.rotation.elt[2][2] = *((float *)this + 51);
      v60 = *v9;
      *(_OWORD *)&navKeys.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
      *(_OWORD *)&navKeys.rotation.elt[0][0] = v60;
      _mm_storel_ps((double *)&navKeys.translation.x, v59);
LABEL_56:
      navKeys.translation.z = v40;
LABEL_68:
      RBX::Camera::setCameraCoordinateFrame(this, &navKeys);
      goto LABEL_69;
    }
    v70 = _mm_add_ps((__m128)*((unsigned __int64 *)this + 26), v12);
    v71 = *((float *)this + 54) + v13.m128_f32[0];
    navKeys.rotation.elt[2][2] = *((float *)this + 51);
    v72 = *v9;
    *(_OWORD *)&navKeys.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
    *(_OWORD *)&navKeys.rotation.elt[0][0] = v72;
    _mm_storel_ps((double *)&navKeys.translation.x, v70);
    navKeys.translation.z = v71;
    v99 = v13.m128_f32[0];
    RBX::Camera::setCameraCoordinateFrame(this, &navKeys);
    v73 = v13.m128_f32[0];
    v64 = (char *)this + 220;
    v74 = (__m128)*((unsigned __int64 *)this + 32);
    v75 = _mm_add_ps(v12, v74);
    v76 = *((float *)this + 66);
    v77 = v73 + v76;
    navKeys.rotation.elt[2][2] = *((float *)this + 63);
    v78 = *(_OWORD *)((char *)this + 220);
    *(__m128i *)&navKeys.rotation.elt[1][1] = _mm_loadu_si128((const __m128i *)((char *)this + 236));
    *(_OWORD *)&navKeys.rotation.elt[0][0] = v78;
    _mm_storel_ps((double *)&navKeys.translation.x, v75);
    navKeys.translation.z = v99 + v76;
    if ( v74.m128_f32[0] != v75.m128_f32[0]
      || _mm_shuffle_ps(v75, v75, 229).m128_f32[0] != *(float *)_mm_shuffle_epi32((__m128i)v74, 229).m128i_i32
      || v77 != v76 )
    {
      goto LABEL_66;
    }
  }
  if ( !G3D::Matrix3::operator==(&navKeys.rotation, (const G3D::Matrix3 *)v64) )
  {
LABEL_66:
    *((_DWORD *)this + 118) = 0;
    *((_DWORD *)this + 42) = 2;
    *((_DWORD *)v64 + 8) = LODWORD(navKeys.rotation.elt[2][2]);
    v79 = *(_OWORD *)&navKeys.rotation.elt[0][0];
    *((_OWORD *)v64 + 1) = *(_OWORD *)&navKeys.rotation.elt[1][1];
    *(_OWORD *)v64 = v79;
    *(G3D::Vector3 *)((char *)this + 256) = navKeys.translation;
    *((_DWORD *)this + 87) = LODWORD(navKeys.rotation.elt[2][2]);
    v80 = *(_OWORD *)&navKeys.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 332) = *(_OWORD *)&navKeys.rotation.elt[1][1];
    *(_OWORD *)((char *)this + 316) = v80;
    *(G3D::Vector3 *)((char *)this + 352) = navKeys.translation;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
  }
LABEL_69:
  RBX::Camera::pushCameraHistoryStack(this);
  return 1;
}


// Address: 0x14a5320 | Name: _ZN3RBX6Camera13characterZoomEf
char __fastcall RBX::Camera::characterZoom(RBX::Camera *this, float a2, float in)
{
  __m128 v3; // xmm1
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  __m128 v8; // xmm0
  RBX::CoordinateFrame *p_value; // rcx
  __m128 v11; // xmm3
  __m128 v12; // xmm1
  float v13; // xmm2_4
  __m128 v14; // xmm3
  float v15; // xmm0_4
  __m128 v16; // xmm2
  float v17; // xmm0_4
  __int128 v18; // xmm1
  G3D::Vector3 v19; // [rsp+0h] [rbp-58h] BYREF
  float v20; // [rsp+Ch] [rbp-4Ch] BYREF
  RBX::CoordinateFrame value; // [rsp+10h] [rbp-48h] BYREF
  __m128 v22; // [rsp+40h] [rbp-18h]

  v3 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 26), (__m128)*((unsigned __int64 *)this + 32));
  v4 = *((float *)this + 54) - *((float *)this + 66);
  v5 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  _mm_storel_ps((double *)&v19.x, v3);
  v19.z = v4;
  v6 = fsqrt((float)(v4 * v4) + (float)((float)(v5 * v5) + (float)(v3.m128_f32[0] * v3.m128_f32[0])));
  if ( a2 <= 0.0 )
  {
    v7 = v6;
    if ( a2 < 0.0 )
      v7 = fminf(1000.0, (float)((float)(a2 * -0.25) + 1.0) * v6);
  }
  else
  {
    v7 = fmaxf(0.5, v6 / (float)((float)(a2 * 0.25) + 1.0));
  }
  v8 = (__m128)0x43C80000u;
  v8.m128_f32[0] = fminf(400.0, v7);
  if ( v8.m128_f32[0] == v6 )
    return 0;
  v19.y = 0.0;
  v22 = v8;
  G3D::Vector3::unitize(&v19, v6);
  value.rotation.elt[0][0] = 6.0;
  v20 = 0.025 * v22.m128_f32[0];
  p_value = &value;
  if ( (float)(0.025 * v22.m128_f32[0]) < 6.0 )
    p_value = (RBX::CoordinateFrame *)&v20;
  v19.y = p_value->rotation.elt[0][0];
  v11 = (__m128)_mm_cvtsi32_si128(LODWORD(v19.y));
  v12 = _mm_unpacklo_ps((__m128)LODWORD(v19.x), v11);
  v13 = fsqrt((float)(v19.z * v19.z) + (float)((float)(v11.m128_f32[0] * v11.m128_f32[0]) + (float)(v19.x * v19.x)));
  v14 = (__m128)0x3F800000u;
  v14.m128_f32[0] = 1.0 / v13;
  v15 = (float)(v19.z * (float)(1.0 / v13)) * v22.m128_f32[0];
  v16 = _mm_add_ps(
          (__m128)*((unsigned __int64 *)this + 32),
          _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v12)));
  v17 = v15 + *((float *)this + 66);
  value.rotation.elt[2][2] = *((float *)this + 63);
  v18 = *(_OWORD *)((char *)this + 220);
  *(_OWORD *)&value.rotation.elt[1][1] = *(_OWORD *)((char *)this + 236);
  *(_OWORD *)&value.rotation.elt[0][0] = v18;
  _mm_storel_ps((double *)&value.translation.x, v16);
  value.translation.z = v17;
  RBX::Camera::setCameraCoordinateFrame(this, &value);
  return 1;
}


// Address: 0x14a54f0 | Name: _ZNK3RBX6Camera8worldRayEfff
RBX::Camera *__fastcall RBX::Camera::worldRay(RBX::Camera *this, __m128 a2, __m128 a3, __m128 a4, __int64 a5)
{
  float v5; // xmm1_4
  __m128 v6; // xmm3
  __m128 v7; // xmm0
  float v8; // xmm2_4
  __m128 v9; // xmm3
  float v10; // xmm2_4
  float v11; // xmm1_4
  __m128 v12; // xmm0
  float v13; // xmm2_4
  __m128 v14; // xmm0
  __m128 v15; // xmm3
  float v16; // xmm1_4
  float v18; // [rsp+0h] [rbp-B8h]
  __m128 v19; // [rsp+10h] [rbp-A8h]
  __m128 v20; // [rsp+20h] [rbp-98h]
  __m128 v21; // [rsp+30h] [rbp-88h]
  __m128 v22; // [rsp+40h] [rbp-78h]
  RBX::CoordinateFrame v25; // [rsp+70h] [rbp-48h] BYREF
  G3D::Vector3 v26; // 0:kr00_12.12
  G3D::Vector3 v27; // 0:kr14_12.12
  G3D::Vector3 v28; // 0:kr20_12.12

  v22 = a2;
  RBX::Camera::getRenderingCoordinateFrame(&v25, (const RBX::Camera *)a5);
  v26 = G3D::Matrix3::column(&v25.rotation, 0);
  a2.m128_i32[0] = LODWORD(v26.x);
  a2.m128_i32[1] = LODWORD(v26.y);
  v21 = a2;
  v27 = G3D::Matrix3::column(&v25.rotation, 1);
  a2.m128_i32[0] = LODWORD(v27.x);
  a2.m128_i32[1] = LODWORD(v27.y);
  v20 = a2;
  v28 = G3D::Matrix3::column(&v25.rotation, 2);
  a2.m128_i32[0] = LODWORD(v28.x);
  a2.m128_i32[1] = LODWORD(v28.y);
  v18 = (float)*(__int16 *)(a5 + 522);
  v19 = a2;
  v5 = v18 / tanf(*(float *)(a5 + 512) * 0.5);
  v6 = v22;
  v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] + v6.m128_f32[0]) - (float)*(__int16 *)(a5 + 520)) / v5;
  v7 = a3;
  v7.m128_f32[0] = (float)((float)(v7.m128_f32[0] + v7.m128_f32[0]) - v18) / v5;
  v8 = v26.z * v6.m128_f32[0];
  v9 = _mm_sub_ps(
         _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v21), _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v20)),
         v19);
  v10 = (float)(v8 - (float)(v27.z * v7.m128_f32[0])) - v28.z;
  v11 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
  v12 = (__m128)0x3F800000u;
  v12.m128_f32[0] = 1.0
                  / fsqrt((float)(v10 * v10) + (float)((float)(v11 * v11) + (float)(v9.m128_f32[0] * v9.m128_f32[0])));
  v13 = v10 * v12.m128_f32[0];
  v14 = _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v9);
  v15 = a4;
  v15.m128_f32[0] = a4.m128_f32[0]
                  - (float)(*(float *)(a5 + 480)
                          / (float)((float)((float)-(float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0]
                                                          * _mm_shuffle_ps(v14, v14, 229).m128_f32[0])
                                          - (float)(v19.m128_f32[0] * v14.m128_f32[0]))
                                  - (float)(v28.z * v13)));
  v16 = (float)(v13 * v15.m128_f32[0]) + v25.translation.z;
  _mm_storel_ps(
    (double *)this,
    _mm_add_ps((__m128)*(unsigned __int64 *)&v25.translation.x, _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v14)));
  *((float *)this + 2) = v16;
  _mm_storel_ps((double *)((char *)this + 12), v14);
  *((float *)this + 5) = v13;
  return this;
}


// Address: 0x14a56e0 | Name: _ZN3RBX6Camera6lookAtERKN3G3D7Vector3Eb
void __fastcall RBX::Camera::lookAt(RBX::Camera *this, const RBX::Vector3 *point, bool lerpCamera)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  G3D::CoordinateFrame v11; // [rsp+0h] [rbp-78h] BYREF
  __int128 v12; // [rsp+30h] [rbp-48h]
  __int128 v13; // [rsp+40h] [rbp-38h]
  int v14; // [rsp+50h] [rbp-28h]
  RBX::Vector3 v15; // [rsp+54h] [rbp-24h]

  if ( lerpCamera )
  {
    v3 = *(_OWORD *)((char *)this + 172);
    v4 = *(_OWORD *)((char *)this + 188);
    *(_OWORD *)&v11.rotation.elt[2][2] = *(_OWORD *)((char *)this + 204);
    *(_OWORD *)&v11.rotation.elt[1][1] = v4;
    *(_OWORD *)&v11.rotation.elt[0][0] = v3;
    G3D::CoordinateFrame::lookAt(&v11, point);
    v14 = *((_DWORD *)this + 63);
    v5 = *(_OWORD *)((char *)this + 220);
    v13 = *(_OWORD *)((char *)this + 236);
    v12 = v5;
    v15 = *point;
    *((_DWORD *)this + 75) = LODWORD(v11.rotation.elt[2][2]);
    v6 = *(_OWORD *)&v11.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 284) = *(_OWORD *)&v11.rotation.elt[1][1];
    *(_OWORD *)((char *)this + 268) = v6;
    *(G3D::Vector3 *)((char *)this + 304) = v11.translation;
    v7 = v13;
    *(_OWORD *)((char *)this + 316) = v12;
    *(_OWORD *)((char *)this + 332) = v7;
    *((_DWORD *)this + 87) = v14;
    *(RBX::Vector3 *)((char *)this + 352) = v15;
  }
  else
  {
    v11.rotation.elt[2][2] = *((float *)this + 63);
    v8 = *(_OWORD *)((char *)this + 220);
    *(_OWORD *)&v11.rotation.elt[1][1] = *(_OWORD *)((char *)this + 236);
    *(_OWORD *)&v11.rotation.elt[0][0] = v8;
    v11.translation = *point;
    if ( v11.translation.x != *((float *)this + 64)
      || v11.translation.y != *((float *)this + 65)
      || v11.translation.z != *((float *)this + 66)
      || !G3D::Matrix3::operator==(&v11.rotation, (const G3D::Matrix3 *)((char *)this + 220)) )
    {
      *((_DWORD *)this + 118) = 0;
      *((_DWORD *)this + 42) = 2;
      *((_DWORD *)this + 63) = LODWORD(v11.rotation.elt[2][2]);
      v9 = *(_OWORD *)&v11.rotation.elt[0][0];
      *(_OWORD *)((char *)this + 236) = *(_OWORD *)&v11.rotation.elt[1][1];
      *(_OWORD *)((char *)this + 220) = v9;
      *(G3D::Vector3 *)((char *)this + 256) = v11.translation;
      *((_DWORD *)this + 87) = LODWORD(v11.rotation.elt[2][2]);
      v10 = *(_OWORD *)&v11.rotation.elt[0][0];
      *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v11.rotation.elt[1][1];
      *(_OWORD *)((char *)this + 316) = v10;
      *(G3D::Vector3 *)((char *)this + 352) = v11.translation;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
    }
    G3D::CoordinateFrame::lookAt((G3D::CoordinateFrame *)((char *)this + 172), point);
    RBX::Camera::setCameraCoordinateFrame(this, (const RBX::CoordinateFrame *)((char *)this + 172));
  }
}


// Address: 0x14a5900 | Name: _ZNK3RBX6Camera7canTiltEi
bool __fastcall RBX::Camera::canTilt(const RBX::Camera *this, int up)
{
  __m128 v2; // xmm0
  double v3; // xmm0_8
  bool result; // al
  RBX::Vector3 v5[2]; // [rsp+0h] [rbp-18h] BYREF
  G3D::Vector3 v6; // 0:kr00_12.12

  if ( *((_DWORD *)this + 123) == 6 )
    return 0;
  v6 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
  v2.m128_i32[0] = LODWORD(v6.x);
  v2.m128_i32[1] = LODWORD(v6.y);
  _mm_storel_ps((double *)&v5[0].x, _mm_xor_ps(v2, *(__m128 *)&stru_3E4970.x));
  v5[0].z = -v6.z;
  v3 = RBX::Math::elevationAngle(v5);
  result = v3 >= -1.570796326794897;
  if ( up >= 0 )
    return v3 <= 1.570796326794897;
  return result;
}


// Address: 0x14a5980 | Name: _ZN3RBX6Camera27getHeadingElevationDistanceERfS1_S1_
void __fastcall RBX::Camera::getHeadingElevationDistance(
        RBX::Camera *this,
        float *heading,
        float *elevation,
        float *distance)
{
  float v5; // xmm0_4

  RBX::Math::getHeadingElevation((const RBX::CoordinateFrame *)((char *)this + 172), heading, elevation);
  v5 = *((float *)this + 52) - *((float *)this + 64);
  *distance = fsqrt(
                (float)((float)(*((float *)this + 54) - *((float *)this + 66))
                      * (float)(*((float *)this + 54) - *((float *)this + 66)))
              + (float)((float)((float)(*((float *)this + 53) - *((float *)this + 65))
                              * (float)(*((float *)this + 53) - *((float *)this + 65)))
                      + (float)(v5 * v5)));
}


// Address: 0x14a59f0 | Name: _ZN3RBX6Camera27setHeadingElevationDistanceEfff
void __fastcall RBX::Camera::setHeadingElevationDistance(
        RBX::Camera *this,
        float a2,
        __m128 heading,
        __m128 elevation,
        float distance)
{
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  __int128 v8; // xmm2
  __m128 v9; // [rsp+0h] [rbp-58h]
  RBX::CoordinateFrame value; // [rsp+10h] [rbp-48h] BYREF
  G3D::Vector3 v11; // 0:kr00_12.12

  RBX::Math::setHeadingElevation((RBX::CoordinateFrame *)((char *)this + 172), a2, heading, elevation.m128_f32[0]);
  v5 = _mm_cmpeq_ss((__m128)0LL, elevation);
  v6 = _mm_and_ps((__m128)0x3F800000u, v5);
  v9 = _mm_or_ps(_mm_andnot_ps(v5, elevation), v6);
  v11 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
  v6.m128_i32[0] = LODWORD(v11.x);
  v6.m128_i32[1] = LODWORD(v11.y);
  v7 = _mm_add_ps((__m128)*((unsigned __int64 *)this + 32), _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v6));
  v5.m128_f32[0] = (float)(v11.z * v9.m128_f32[0]) + *((float *)this + 66);
  value.rotation.elt[2][2] = *((float *)this + 51);
  v8 = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)&value.rotation.elt[1][1] = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)&value.rotation.elt[0][0] = v8;
  _mm_storel_ps((double *)&value.translation.x, v7);
  LODWORD(value.translation.z) = v5.m128_i32[0];
  RBX::Camera::setCameraCoordinateFrame(this, &value);
}


// Address: 0x14a5ab0 | Name: _ZN3RBX6Camera16tiltSpeedRadiansEf
void __fastcall RBX::Camera::tiltSpeedRadians(RBX::Camera *this, float a2, float tilt)
{
  *((float *)this + 132) = a2;
}


// Address: 0x14a5ac0 | Name: _ZN3RBX6Camera15panSpeedRadiansEf
void __fastcall RBX::Camera::panSpeedRadians(RBX::Camera *this, float a2, float angle)
{
  *((float *)this + 131) = a2;
}


// Address: 0x14a5ad0 | Name: _ZN3RBX6Camera24setImageServerViewNoLerpERKN3G3D15CoordinateFrameERKNS_7ExtentsE
void __fastcall RBX::Camera::setImageServerViewNoLerp(
        RBX::Camera *this,
        const RBX::CoordinateFrame *modelCoord,
        const RBX::Extents *extents)
{
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i si128; // xmm5
  __m128 v7; // xmm2
  __m128i v8; // xmm3
  float v9; // xmm0_4
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  float v12; // xmm1_4
  __m128 v13; // xmm0
  float x; // xmm2_4
  __m128 v15; // xmm3
  float v16; // xmm1_4
  char *v17; // r14
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  RBX::Camera *v21; // rbx
  void *v22; // rax
  __int64 v23; // rax
  G3D::Vector3 v24; // [rsp+0h] [rbp-B8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+10h] [rbp-A8h] BYREF
  G3D::Vector3 translation; // [rsp+34h] [rbp-84h]
  G3D::CoordinateFrame value; // [rsp+40h] [rbp-78h] BYREF
  RBX::Extents v28; // [rsp+78h] [rbp-40h] BYREF
  G3D::Vector3 v29; // 0:kr00_12.12
  G3D::Vector3 v30; // 0:kr14_12.12

  v29 = G3D::Matrix3::column(&modelCoord->rotation, 2);
  v3.m128i_i32[0] = LODWORD(v29.x);
  v3.m128i_i32[1] = LODWORD(v29.y);
  v4.m128i_i32[0] = LODWORD(v29.z);
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  v7 = (__m128)_mm_xor_si128(v3, si128);
  v8 = _mm_xor_si128(v4, si128);
  *(_QWORD *)&v24.x = v7.m128_u64[0];
  LODWORD(v24.z) = _mm_cvtsi128_si32(v8);
  if ( *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v7, 229), (__m128i)xmmword_3E5B40).m128i_i32 <= 0.94999999 )
  {
    v24.y = 0.0;
    v11 = 0;
    v12 = fsqrt((float)(v29.z * v29.z) + (float)((float)(v29.x * v29.x) + 0.0));
    v7.m128_f32[0] = v7.m128_f32[0] * (float)(1.0 / v12);
    v11.m128_f32[0] = 0.0 * (float)(1.0 / v12);
    v10 = _mm_unpacklo_ps(v7, v11);
    v9 = (float)(1.0 / v12) * *(float *)v8.m128i_i32;
  }
  else
  {
    v9 = -1.0;
    v10 = (__m128)xmmword_3E6E00;
  }
  _mm_storel_ps((double *)&v24.x, v10);
  v24.z = v9;
  *(_OWORD *)&value.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&value.rotation.elt[1][1] = 0x3F800000u;
  value.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&value.translation.x, (__m128)0LL);
  value.translation.z = 0.0;
  G3D::CoordinateFrame::lookAt(&value, &v24);
  v13 = (__m128)0x430D5F26u;
  if ( stru_2A22EC8.value )
  {
    x = extents->high.x;
    if ( x >= extents->low.x
      && extents->high.y >= extents->low.y
      && extents->high.z >= extents->low.z
      && modelCoord->translation.x > (float)((float)(extents->low.x + x) * 0.5) )
    {
      v13 = (__m128)0xC30D5F26;
    }
  }
  G3D::Matrix3::fromEulerAnglesZXY(&rkMatrix, v13.m128_f32[0] / 180.0, 0.61086529, 0.0);
  G3D::Matrix3::operator*=(&value.rotation, &rkMatrix);
  v30 = G3D::Matrix3::column(&value.rotation, 2);
  v13.m128_i32[0] = LODWORD(v30.x);
  v13.m128_i32[1] = LODWORD(v30.y);
  v15 = _mm_shuffle_ps(v13, v13, 229);
  _mm_storel_ps(
    (double *)&v24.x,
    _mm_unpacklo_ps(_mm_xor_ps(v13, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(v15, *(__m128 *)&stru_3E4970.x)));
  v24.z = -v30.z;
  v13.m128_f32[0] = (float)(v30.x * -10.0) + modelCoord->translation.x;
  v15.m128_f32[0] = (float)(v15.m128_f32[0] * -10.0) + modelCoord->translation.y;
  v16 = (float)(v30.z * -10.0) + modelCoord->translation.z;
  _mm_storel_ps((double *)&value.translation.x, _mm_unpacklo_ps(v13, v15));
  value.translation.z = v16;
  G3D::CoordinateFrame::lookAt(&value, &modelCoord->translation);
  if ( !*((_DWORD *)this + 123) )
  {
    v17 = (char *)this + 220;
    goto LABEL_14;
  }
  *((_DWORD *)this + 42) = 2;
  v17 = (char *)this + 220;
  v18 = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)((char *)this + 268) = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)((char *)this + 284) = v18;
  *((_DWORD *)this + 75) = *((_DWORD *)this + 51);
  *((_QWORD *)this + 38) = *((_QWORD *)this + 26);
  *((_DWORD *)this + 78) = *((_DWORD *)this + 54);
  *(_OWORD *)((char *)this + 316) = *(_OWORD *)((char *)this + 220);
  *(_OWORD *)((char *)this + 332) = *(_OWORD *)((char *)this + 236);
  *((_DWORD *)this + 87) = *((_DWORD *)this + 63);
  *((_QWORD *)this + 44) = *((_QWORD *)this + 32);
  *((_DWORD *)this + 90) = *((_DWORD *)this + 66);
  *((_DWORD *)this + 119) = -1082130432;
  *((_DWORD *)this + 123) = 0;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A22EE0);
  if ( *((_DWORD *)this + 123) != 6 )
LABEL_14:
    *((_DWORD *)this + 129) = 0;
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  translation = modelCoord->translation;
  if ( translation.x != *((float *)this + 64)
    || translation.y != *((float *)this + 65)
    || translation.z != *((float *)this + 66)
    || !G3D::Matrix3::operator==(&rkMatrix, (const G3D::Matrix3 *)v17) )
  {
    *((_DWORD *)this + 118) = 0;
    *((_DWORD *)this + 42) = 2;
    *((_DWORD *)v17 + 8) = LODWORD(rkMatrix.elt[2][2]);
    v19 = *(_OWORD *)&rkMatrix.elt[0][0];
    *((_OWORD *)v17 + 1) = *(_OWORD *)&rkMatrix.elt[1][1];
    *(_OWORD *)v17 = v19;
    *(G3D::Vector3 *)((char *)this + 256) = translation;
    *((_DWORD *)this + 87) = LODWORD(rkMatrix.elt[2][2]);
    v20 = *(_OWORD *)&rkMatrix.elt[0][0];
    *(_OWORD *)((char *)this + 332) = *(_OWORD *)&rkMatrix.elt[1][1];
    *(_OWORD *)((char *)this + 316) = v20;
    *(G3D::Vector3 *)((char *)this + 352) = translation;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
  }
  RBX::Camera::setCameraCoordinateFrame(this, &value);
  v21 = this;
  while ( 1 )
  {
    v21 = (RBX::Camera *)*((_QWORD *)v21 + 11);
    if ( !v21 )
      break;
    v22 = __dynamic_cast(
            v21,
            (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
            (const struct __class_type_info *)&`typeinfo for'RBX::ICameraOwner,
            -2);
    if ( v22 )
    {
      v23 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v22 + 32LL))(v22);
      (*(void (__fastcall **)(G3D::Matrix3 *, __int64))(*(_QWORD *)v23 + 304LL))(&rkMatrix, v23);
      RBX::Extents::clampInsideOf(&v28, (const RBX::Extents *)&rkMatrix, &stru_4EECA0);
      *(RBX::Extents *)&rkMatrix.elt[0][0] = v28;
      RBX::Camera::zoomExtents(this, (const RBX::Extents *)&rkMatrix, RBX::Camera::ZoomType::ZOOM_IN_OR_OUT);
      return;
    }
  }
}


// Address: 0x14a5f70 | Name: _ZN3RBX6Camera5doFlyERKN3G3D7Vector3Eb
void __fastcall RBX::Camera::doFly(RBX::Camera *this, const RBX::Vector3 *delta, bool shiftDown)
{
  RBX::Camera *v4; // rax
  RBX::Camera *v5; // rbp
  __int64 v6; // r13
  bool v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v9; // rax
  float v10; // xmm0_4
  __m128 v11; // xmm0
  __int128 v12; // xmm1
  RBX::RunService *px; // r15
  float v14; // xmm2_4
  float y; // xmm8_4
  float v16; // xmm7_4
  RBX::Camera *v17; // rax
  RBX::Camera *v18; // rbp
  __int64 v19; // r14
  RBX::Reflection::ClassDescriptor *v20; // rax
  __m128 v21; // xmm1
  float v22; // xmm0_4
  char *v23; // rbp
  __int128 v24; // xmm0
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  float v27; // [rsp+8h] [rbp-E0h]
  G3D::Matrix3 v28; // [rsp+10h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+34h] [rbp-B4h] BYREF
  float v30; // [rsp+3Ch] [rbp-ACh]
  float z; // [rsp+4Ch] [rbp-9Ch]
  RBX::CoordinateFrame v32; // [rsp+50h] [rbp-98h] BYREF
  __m128 v33; // [rsp+80h] [rbp-68h]
  __m128 v34; // [rsp+90h] [rbp-58h]
  __m128 v35; // [rsp+A0h] [rbp-48h]
  G3D::Vector3 v36; // 0:kr00_12.12
  G3D::Vector3 v37; // 0:kr14_12.12
  G3D::Vector3 v38; // 0:kr20_12.12

  v27 = *(float *)&dword_285C748;
  if ( !this )
    goto LABEL_14;
  v4 = (RBX::Camera *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::Camera *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = this;
  }
  v6 = *((_QWORD *)v5 + 3);
  v7 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v9 = RBX::ServiceProvider::create<RBX::Players>(v5);
    if ( v9 && *((_QWORD *)v9 + 44) )
    {
      if ( RBX::Players::isCloudEdit((const RBX::Instance *)this) )
      {
        v7 = 0;
        goto LABEL_11;
      }
      v7 = *((_DWORD *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 48) == 1;
      if ( shiftDown )
        goto LABEL_15;
LABEL_12:
      v10 = v27;
      if ( !v7 )
        goto LABEL_16;
      goto LABEL_17;
    }
LABEL_14:
    v7 = 0;
    if ( shiftDown )
      goto LABEL_15;
    goto LABEL_12;
  }
LABEL_11:
  if ( !shiftDown )
    goto LABEL_12;
LABEL_15:
  v10 = *(float *)&dword_285C750 * v27;
  if ( !v7 )
LABEL_16:
    v27 = v10;
LABEL_17:
  v11 = *(__m128 *)((char *)this + 172);
  v12 = *(_OWORD *)((char *)this + 188);
  *(_OWORD *)&v32.rotation.elt[2][2] = *(_OWORD *)((char *)this + 204);
  *(_OWORD *)&v32.rotation.elt[1][1] = v12;
  *(__m128 *)&v32.rotation.elt[0][0] = v11;
  v36 = G3D::Matrix3::column(&v32.rotation, 2);
  v11.m128_i32[0] = LODWORD(v36.x);
  v11.m128_i32[1] = LODWORD(v36.y);
  v33 = v11;
  v35 = _mm_shuffle_ps(v11, v11, 229);
  px = 0;
  v37 = G3D::Matrix3::column(&v32.rotation, 0);
  v11.m128_i32[0] = LODWORD(v37.x);
  v11.m128_i32[1] = LODWORD(v37.y);
  v34 = v11;
  z = v37.z;
  v38 = G3D::Matrix3::column(&v32.rotation, 1);
  v11.m128_i32[0] = LODWORD(v38.x);
  v11.m128_i32[1] = LODWORD(v38.y);
  v14 = delta->z;
  y = delta->y;
  v16 = (float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] * delta->x) - (float)(v35.m128_f32[0] * v14);
  *(float *)&v12 = (float)(v38.z * y) + (float)((float)(v37.z * delta->x) - (float)(v14 * v36.z));
  v32.translation.x = (float)((float)((float)(v38.x * y)
                                    + (float)((float)(v34.m128_f32[0] * delta->x) - (float)(v33.m128_f32[0] * v14)))
                            * v27)
                    + v32.translation.x;
  v32.translation.y = (float)((float)((float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] * y) + v16) * v27)
                    + v32.translation.y;
  v32.translation.z = (float)(*(float *)&v12 * v27) + v32.translation.z;
  RBX::Camera::setCameraCoordinateFrame(this, &v32);
  if ( this )
  {
    v17 = (RBX::Camera *)*((_QWORD *)this + 11);
    if ( v17 )
    {
      do
      {
        v18 = v17;
        v17 = (RBX::Camera *)*((_QWORD *)v17 + 11);
      }
      while ( v17 );
    }
    else
    {
      v18 = this;
    }
    v19 = *((_QWORD *)v18 + 3);
    px = 0;
    v20 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                              + 364) )
      px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v18)->px;
  }
  if ( !RBX::RunService::getIsRunningWithoutLocalPlayer(px) && !RBX::RunService::isEditModeDmInStudio(px) )
  {
    if ( *((_DWORD *)this + 123) )
    {
      *((_DWORD *)this + 42) = 2;
      v23 = (char *)this + 220;
      *((_DWORD *)this + 75) = *((_DWORD *)this + 51);
      v24 = *(_OWORD *)((char *)this + 172);
      *(_OWORD *)((char *)this + 284) = *(_OWORD *)((char *)this + 188);
      *(_OWORD *)((char *)this + 268) = v24;
      *((_QWORD *)this + 38) = *((_QWORD *)this + 26);
      *((_DWORD *)this + 78) = *((_DWORD *)this + 54);
      *(_OWORD *)((char *)this + 316) = *(_OWORD *)((char *)this + 220);
      *(_OWORD *)((char *)this + 332) = *(_OWORD *)((char *)this + 236);
      *((_DWORD *)this + 87) = *((_DWORD *)this + 63);
      *((_DWORD *)this + 90) = *((_DWORD *)this + 66);
      *((_QWORD *)this + 44) = *((_QWORD *)this + 32);
      *((_DWORD *)this + 119) = -1082130432;
      *((_DWORD *)this + 123) = 0;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A22EE0);
      if ( *((_DWORD *)this + 123) == 6 )
        goto LABEL_32;
    }
    else
    {
      v23 = (char *)this + 220;
    }
    *((_DWORD *)this + 129) = 0;
LABEL_32:
    v21 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v32.translation.x, _mm_mul_ps(v33, (__m128)xmmword_3E5EC0));
    v22 = v32.translation.z - (float)(v36.z * 20.0);
    *(_OWORD *)&v28.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v28.elt[1][1] = 0x3F800000u;
    v28.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v29, v21);
    v30 = v22;
    goto LABEL_33;
  }
  *((_BYTE *)this + 540) = 0;
  v21 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v32.translation.x, _mm_add_ps(v33, v33));
  v22 = v32.translation.z - (float)(v36.z + v36.z);
  *(_OWORD *)&v28.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v28.elt[1][1] = 0x3F800000u;
  v28.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v29, v21);
  v30 = v22;
  v23 = (char *)this + 220;
LABEL_33:
  if ( *((float *)this + 64) != v21.m128_f32[0]
    || _mm_shuffle_ps(v21, v21, 229).m128_f32[0] != *((float *)this + 65)
    || v22 != *((float *)this + 66)
    || !G3D::Matrix3::operator==(&v28, (const G3D::Matrix3 *)v23) )
  {
    *((_DWORD *)this + 118) = 0;
    *((_DWORD *)this + 42) = 2;
    *((_DWORD *)v23 + 8) = LODWORD(v28.elt[2][2]);
    v25 = *(_OWORD *)&v28.elt[0][0];
    *((_OWORD *)v23 + 1) = *(_OWORD *)&v28.elt[1][1];
    *(_OWORD *)v23 = v25;
    *((float *)this + 66) = v30;
    *((_QWORD *)this + 32) = v29;
    *((_DWORD *)this + 87) = LODWORD(v28.elt[2][2]);
    v26 = *(_OWORD *)&v28.elt[0][0];
    *(_OWORD *)((char *)this + 332) = *(_OWORD *)&v28.elt[1][1];
    *(_OWORD *)((char *)this + 316) = v26;
    *((_QWORD *)this + 44) = v29;
    *((float *)this + 90) = v30;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A232C8);
  }
}


// Address: 0x14a6490 | Name: _ZN3RBX6Camera5doFlyERKNS_7NavKeysEi
void __fastcall RBX::Camera::doFly(RBX::Camera *this, const RBX::NavKeys *nav, int steps)
{
  bool shift; // al
  float v4; // xmm0_4
  float v5; // xmm1_4
  __m128 v6; // xmm2
  __m128 v7; // xmm3
  RBX::Vector3 delta; // [rsp+8h] [rbp-10h] BYREF

  if ( !nav->forward_arrow
    && !nav->backward_arrow
    && !nav->left_arrow
    && !nav->right_arrow
    && !nav->forward_asdw
    && !nav->backward_asdw
    && !nav->left_asdw
    && !nav->right_asdw
    && !nav->strafe_left_q
    && !nav->strafe_right_e
    && !nav->space
    && !nav->backspace )
  {
    return;
  }
  shift = nav->shift;
  v4 = 0.5;
  if ( steps >= 121 && !shift )
    v4 = fminf((float)steps / 240.0, 15.0);
  if ( nav->forward_arrow || nav->forward_asdw )
  {
    v5 = 1.0;
    if ( nav->backward_arrow )
      goto LABEL_25;
  }
  else
  {
    v5 = 0.0;
    if ( nav->backward_arrow )
      goto LABEL_25;
  }
  if ( !nav->backward_asdw )
  {
    if ( nav->right_arrow )
      goto LABEL_26;
    goto LABEL_21;
  }
LABEL_25:
  v5 = v5 + -1.0;
  if ( nav->right_arrow )
  {
LABEL_26:
    v6 = (__m128)0x3F800000u;
    if ( !nav->left_arrow )
      goto LABEL_27;
LABEL_28:
    v6.m128_f32[0] = v6.m128_f32[0] + -1.0;
    goto LABEL_29;
  }
LABEL_21:
  if ( nav->right_asdw )
    goto LABEL_26;
  v6 = 0;
  if ( nav->left_arrow )
    goto LABEL_28;
LABEL_27:
  if ( nav->left_asdw )
    goto LABEL_28;
LABEL_29:
  v7 = 0;
  if ( nav->strafe_left_q )
    v7 = (__m128)0xBF800000;
  if ( nav->strafe_right_e )
    v7.m128_f32[0] = v7.m128_f32[0] + 1.0;
  v6.m128_f32[0] = v6.m128_f32[0] * v4;
  v7.m128_f32[0] = v7.m128_f32[0] * v4;
  _mm_storel_ps((double *)&delta.x, _mm_unpacklo_ps(v6, v7));
  delta.z = v5 * v4;
  RBX::Camera::doFly(this, &delta, shift);
}


// Address: 0x14a65c0 | Name: _ZN3RBX6Camera13setNearPlaneZEf
void __fastcall RBX::Camera::setNearPlaneZ(RBX::Camera *this, float a2, float value)
{
  if ( *((float *)this + 120) != a2 )
  {
    *((float *)this + 120) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A231C0);
  }
}


// Address: 0x14a65f0 | Name: _ZNK3RBX6Camera9farPlaneZEv
float __fastcall RBX::Camera::farPlaneZ(const RBX::Camera *this)
{
  return (float)-dword_285C640;
}


// Address: 0x14a6600 | Name: _ZNK3RBX6Camera18getImagePlaneDepthEv
float __fastcall RBX::Camera::getImagePlaneDepth(const RBX::Camera *this)
{
  return (float)*((__int16 *)this + 261) * *((float *)this + 134);
}


// Address: 0x14a6620 | Name: _ZNK3RBX6Camera16getViewportWidthEv
float __fastcall RBX::Camera::getViewportWidth(const RBX::Camera *this)
{
  return (float)*((__int16 *)this + 260);
}


// Address: 0x14a6630 | Name: _ZNK3RBX6Camera17getViewportHeightEv
float __fastcall RBX::Camera::getViewportHeight(const RBX::Camera *this)
{
  return (float)*((__int16 *)this + 261);
}


// Address: 0x14a6660 | Name: _ZNK3RBX6Camera20projectPointToScreenERKN3G3D7Vector3E
RBX::Vector4 __fastcall RBX::Camera::projectPointToScreen(const RBX::Camera *this, const RBX::Vector3 *point)
{
  __m128 v2; // xmm1
  int v3; // ebp
  __m128 v4; // xmm0
  G3D::Vector4 v5; // kr10_16
  G3D::Vector4 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm5
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  G3D::Vector4 v13; // [rsp+0h] [rbp-98h] BYREF
  G3D::Vector4 v14; // [rsp+10h] [rbp-88h] BYREF
  __m128 v15; // [rsp+20h] [rbp-78h]
  __m128 v16; // [rsp+30h] [rbp-68h]
  RBX::Matrix4 v17; // [rsp+40h] [rbp-58h] BYREF
  RBX::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v2.m128_f32[0] = (float)*((__int16 *)this + 261);
  v15 = v2;
  v3 = *((__int16 *)this + 260);
  v4 = (__m128)*((unsigned int *)this + 134);
  v4.m128_f32[0] = v4.m128_f32[0] * v2.m128_f32[0];
  v16 = v4;
  RBX::Camera::getProjectionPerspective(&v17, this);
  v13.x = point->x;
  v13.y = point->y;
  v13.z = point->z;
  v13.w = 1.0;
  v5 = G3D::Matrix4::operator*(&v17, &v13);
  v2.m128_u64[0] = *(_QWORD *)&v5.z;
  v4.m128_u64[0] = *(_QWORD *)&v5.x;
  v6 = (G3D::Vector4)_mm_movelh_ps(v4, v2);
  v14 = v6;
  *(_QWORD *)&v6.x = (unsigned __int64)G3D::Vector4::xyz(&v14);
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = 1.0 / v14.w;
  v8 = v7;
  v8.m128_f32[0] = (float)((float)((float)(1.0 / v14.w) * v6.x) * (float)((float)v3 * 0.5)) + (float)((float)v3 * 0.5);
  v9 = v15;
  v9.m128_f32[0] = (float)(v15.m128_f32[0] * 0.5)
                 - (float)((float)(_mm_shuffle_ps((__m128)v6, (__m128)v6, 229).m128_f32[0] * (float)(1.0 / v14.w))
                         * (float)(v15.m128_f32[0] * 0.5));
  v8.m128_u64[0] = _mm_unpacklo_ps(v8, v9).m128_u64[0];
  v10 = v16;
  v10.m128_f32[0] = v16.m128_f32[0] / v14.w;
  *(_QWORD *)&result.z = _mm_unpacklo_ps(v10, (__m128)LODWORD(v14.w)).m128_u64[0];
  *(_QWORD *)&result.x = v8.m128_u64[0];
  return result;
}


// Address: 0x14a6750 | Name: _ZNK3RBX6Camera24getProjectionPerspectiveEv
RBX::Matrix4 *__fastcall RBX::Camera::getProjectionPerspective(
        RBX::Matrix4 *__return_ptr retstr,
        const RBX::Camera *this)
{
  float v2; // xmm8_4
  float v3; // xmm0_4
  __m128 v4; // xmm0
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  float r3c3; // [rsp+10h] [rbp-128h]
  G3D::Matrix4 v9; // [rsp+40h] [rbp-F8h] BYREF
  G3D::Matrix4 v10; // [rsp+80h] [rbp-B8h] BYREF
  __m128 v11; // [rsp+C0h] [rbp-78h]
  __m128 v12; // [rsp+D0h] [rbp-68h]
  RBX::CoordinateFrame v13; // [rsp+E8h] [rbp-50h] BYREF

  RBX::Camera::getRenderingCoordinateFrame(&v13, this);
  *(_OWORD *)&v10.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v10.elt[1][0] = 0x3F800000u;
  v10.elt[2][0] = 1.0;
  _mm_storel_ps((double *)&v10.elt[2][1], (__m128)0LL);
  v10.elt[2][3] = 0.0;
  G3D::Matrix3::transpose((G3D::Matrix3 *)&v9, &v13.rotation);
  v10.elt[2][0] = v9.elt[2][0];
  *(_OWORD *)&v10.elt[1][0] = *(_OWORD *)&v9.elt[1][0];
  *(_OWORD *)&v10.elt[0][0] = *(_OWORD *)&v9.elt[0][0];
  G3D::Matrix3::operator-((G3D::Matrix3 *)&v9, (const G3D::Matrix3 *)&v10);
  v3 = (float)(v13.translation.z * v9.elt[2][0])
     + (float)((float)(v13.translation.y * v9.elt[1][3]) + (float)(v13.translation.x * v9.elt[1][2]));
  _mm_storel_ps(
    (double *)&v10.elt[2][1],
    _mm_add_ps(
      _mm_mul_ps(
        _mm_shuffle_ps((__m128)LODWORD(v13.translation.z), (__m128)LODWORD(v13.translation.z), 224),
        _mm_unpacklo_ps((__m128)LODWORD(v9.elt[0][2]), (__m128)LODWORD(v9.elt[1][1]))),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v13.translation.y), (__m128)LODWORD(v13.translation.y), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v9.elt[0][1]), (__m128)LODWORD(v9.elt[1][0]))),
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v13.translation.x), (__m128)LODWORD(v13.translation.x), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v9.elt[0][0]), (__m128)LODWORD(v9.elt[0][3]))))));
  v10.elt[2][3] = v3;
  G3D::CoordinateFrame::toMatrix4(&v9, (const G3D::CoordinateFrame *)&v10);
  v4 = 0;
  v4.m128_f32[0] = (float)*((__int16 *)this + 260);
  v11 = v4;
  v5 = 0;
  v5.m128_f32[0] = (float)*((__int16 *)this + 261);
  v12 = v5;
  v6 = (__m128)*((unsigned int *)this + 128);
  v6.m128_f32[0] = tanf(v6.m128_f32[0] * 0.5);
  r3c3 = (float)-*((float *)this + 120) / (float)(*((float *)this + 120) - (float)-dword_285C640);
  G3D::Matrix4::Matrix4(
    &v10,
    0.0,
    0.0,
    0.0,
    0.0,
    _mm_unpacklo_ps((__m128)xmmword_3E8900, v11).m128_f32[0] / _mm_unpacklo_ps(v6, v12).m128_f32[0],
    0.0,
    0.0,
    v2,
    0.0,
    0.0,
    r3c3,
    -(float)((float)-dword_285C640 * r3c3),
    0.0,
    0.0,
    -1.0,
    0.0);
  G3D::Matrix4::operator*(retstr, &v10, &v9);
  return retstr;
}


// Address: 0x14a69c0 | Name: _ZN3RBX18makeProjectionArgsERKN3G3D7Vector3ERKNS0_7Vector2E
__int64 **__fastcall RBX::makeProjectionArgs(
        __int64 **a1,
        const RBX::Vector3 *vectorIn2D,
        const RBX::Vector2 *viewport)
{
  __int64 v3; // rax
  char v4; // r12
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  int args[13]; // [rsp+0h] [rbp-34h] BYREF

  args[0] = HIDWORD(v3);
  if ( vectorIn2D->z <= 0.0 )
    v4 = 0;
  else
    v4 = (fminf(viewport->x, fmaxf(0.0, vectorIn2D->x)) == vectorIn2D->x)
       & (fminf(viewport->y, fmaxf(0.0, vectorIn2D->y)) == vectorIn2D->y);
  args[0] = 2;
  boost::make_shared<RBX::Reflection::Tuple,int>(a1, args);
  v5 = **a1;
  *(_QWORD *)v5 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
  {
    xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
    qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
    __cxa_guard_release(&byte_29FE2A8);
  }
  v6 = *(_QWORD *)(v5 + 8);
  if ( (__int128 *)v6 == &xmmword_29FE290 )
  {
    *(RBX::Vector3 *)(v5 + 16) = *vectorIn2D;
  }
  else
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(v6 + 16))(v5 + 16);
      *(_QWORD *)(v5 + 8) = 0;
    }
    *(RBX::Vector3 *)(v5 + 16) = *vectorIn2D;
    *(_QWORD *)(v5 + 8) = &xmmword_29FE290;
  }
  v7 = **a1;
  *(_QWORD *)(v7 + 112) = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v8 = *(_QWORD *)(v7 + 120);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v8 == &xmmword_29F1F08 )
  {
    *(_BYTE *)(v7 + 128) = v4;
  }
  else
  {
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(v8 + 16))(v7 + 128);
      *(_QWORD *)(v7 + 120) = 0;
    }
    *(_BYTE *)(v7 + 128) = v4;
    *(_QWORD *)(v7 + 120) = &xmmword_29F1F08;
  }
  return a1;
}


// Address: 0x14a6c00 | Name: _ZNK3RBX6Camera7projectERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Camera::project(const RBX::Camera *this, const RBX::Vector3 *point)
{
  __m128 v2; // xmm1
  int v3; // ebp
  __m128 v4; // xmm0
  G3D::Vector4 v5; // kr10_16
  G3D::Vector4 v6; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  __m128 v10; // xmm5
  __m128 v13; // xmm0
  __m128 v14; // xmm4
  G3D::Vector4 v15; // [rsp+0h] [rbp-98h] BYREF
  G3D::Vector4 v16; // [rsp+10h] [rbp-88h] BYREF
  __m128 v17; // [rsp+20h] [rbp-78h]
  __m128 v18; // [rsp+30h] [rbp-68h]
  RBX::Matrix4 v19; // [rsp+40h] [rbp-58h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2.m128_f32[0] = (float)*((__int16 *)this + 261);
  v18 = v2;
  v3 = *((__int16 *)this + 260);
  v4 = (__m128)*((unsigned int *)this + 134);
  v4.m128_f32[0] = v4.m128_f32[0] * v2.m128_f32[0];
  v17 = v4;
  RBX::Camera::getProjectionPerspective(&v19, this);
  v15.x = point->x;
  v15.y = point->y;
  v15.z = point->z;
  v15.w = 1.0;
  v5 = G3D::Matrix4::operator*(&v19, &v15);
  v2.m128_u64[0] = *(_QWORD *)&v5.z;
  v4.m128_u64[0] = *(_QWORD *)&v5.x;
  v6 = (G3D::Vector4)_mm_movelh_ps(v4, v2);
  v16 = v6;
  *(_QWORD *)&v6.x = (unsigned __int64)G3D::Vector4::xyz(&v16);
  v10 = v18;
  v7 = (__m128)v6;
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 / v16.w;
  v9 = v8;
  v9.m128_f32[0] = (float)((float)((float)(1.0 / v16.w) * v7.m128_f32[0]) * (float)((float)v3 * 0.5))
                 + (float)((float)v3 * 0.5);
  v10.m128_f32[0] = (float)(v18.m128_f32[0] * 0.5)
                  - (float)((float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] * (float)(1.0 / v16.w))
                          * (float)(v18.m128_f32[0] * 0.5));
  if ( v16.w <= 0.0 )
  {
    v13 = _mm_cmplt_ss(v9, (__m128)0LL);
    result.z = INFINITY;
    v14 = _mm_cmplt_ss((__m128)0LL, v10);
    *(_QWORD *)&result.x = _mm_unpacklo_ps(
                             _mm_or_ps(_mm_andnot_ps(v13, (__m128)0x7F800000u), _mm_and_ps(v13, (__m128)0xFF800000)),
                             _mm_or_ps(_mm_andnot_ps(v14, (__m128)0x7F800000u), _mm_and_ps((__m128)0xFF800000, v14))).m128_u64[0];
  }
  else
  {
    result.z = v17.m128_f32[0] / v16.w;
    *(_QWORD *)&result.x = _mm_unpacklo_ps(v9, v10).m128_u64[0];
  }
  return result;
}


// Address: 0x14a6d40 | Name: _ZNK3RBX6Camera3dotERKN3G3D7Vector3E
float __fastcall RBX::Camera::dot(const RBX::Camera *this, const RBX::Vector3 *point)
{
  __m128 z_low; // xmm0
  __m128 v3; // xmm0
  float v5; // [rsp+Ch] [rbp-1Ch]
  __m128 v6; // [rsp+10h] [rbp-18h]
  G3D::Vector3 v7; // 0:kr00_12.12

  v6 = _mm_sub_ps((__m128)*(unsigned __int64 *)&point->x, (__m128)*((unsigned __int64 *)this + 26));
  z_low = (__m128)LODWORD(point->z);
  v5 = z_low.m128_f32[0] - *((float *)this + 54);
  v7 = G3D::Matrix3::column((const G3D::Matrix3 *)((char *)this + 172), 2);
  z_low.m128_i32[0] = LODWORD(v7.x);
  z_low.m128_i32[1] = LODWORD(v7.y);
  v3 = _mm_mul_ps(z_low, v6);
  return (float)((float)-_mm_shuffle_ps(v3, v3, 229).m128_f32[0] - v3.m128_f32[0]) - (float)(v7.z * v5);
}


// Address: 0x14a6db0 | Name: _ZNK3RBX6Camera7frustumEfRNS_7FrustumE
void __fastcall RBX::Camera::frustum(const RBX::Camera *this, __m128 a2, const float farPlaneZ, RBX::Frustum *fr)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm0
  __int64 v6; // rax
  __int64 v7; // rcx
  float v8; // [rsp+Ch] [rbp-9Ch]
  RBX::Frustum v9; // [rsp+10h] [rbp-98h] BYREF
  RBX::Vector3 up; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector3 dir; // [rsp+30h] [rbp-78h] BYREF
  __m128 v12; // [rsp+40h] [rbp-68h]
  RBX::CoordinateFrame c; // [rsp+58h] [rbp-50h] BYREF
  G3D::Vector3 v14; // 0:kr00_12.12
  G3D::Vector3 v15; // 0:kr14_12.12

  v12 = a2;
  G3D::Array<G3D::Plane,10,32ul>::resize(&fr->faceArray, 0, 0);
  RBX::Camera::getRenderingCoordinateFrame(&c, this);
  if ( !RBX::Math::hasNanOrInf(&c) )
  {
    v4 = (__m128)*((unsigned int *)this + 128);
    v4.m128_f32[0] = tanf(v4.m128_f32[0] * 0.5);
    v4.m128_f32[0] = atanf((float)(v4.m128_f32[0] * (float)*((__int16 *)this + 260)) / (float)*((__int16 *)this + 261));
    v8 = v4.m128_f32[0] + v4.m128_f32[0];
    v14 = G3D::Matrix3::column(&c.rotation, 2);
    v4.m128_i32[0] = LODWORD(v14.x);
    v4.m128_i32[1] = LODWORD(v14.y);
    v5 = _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x);
    _mm_storel_ps((double *)&dir.x, v5);
    dir.z = -v14.z;
    v15 = G3D::Matrix3::column(&c.rotation, 1);
    v5.m128_i32[0] = LODWORD(v15.x);
    v5.m128_i32[1] = LODWORD(v15.y);
    _mm_storel_ps((double *)&up.x, v5);
    up.z = v15.z;
    RBX::Frustum::Frustum(
      &v9,
      &c.translation,
      &dir,
      &up,
      -*((float *)this + 120),
      -v12.m128_f32[0],
      v8,
      *((const float *)this + 128));
    G3D::Array<G3D::Plane,10,32ul>::resize(&fr->faceArray, v9.faceArray.num, 1);
    if ( fr->faceArray.num > 0 )
    {
      v6 = 0;
      v7 = 0;
      do
      {
        fr->faceArray.data[v6] = v9.faceArray.data[v6];
        ++v7;
        ++v6;
      }
      while ( v7 < fr->faceArray.num );
    }
    RBX::Memory::deallocate(v9.faceArray.data);
  }
}


// Address: 0x14a7190 | Name: _Z22Class_getDescriptorPtrPN3RBX6CameraE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Camera *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A23B70;
  if ( !qword_2A23B70 )
  {
    if ( !(_BYTE)byte_2A23EB8 )
    {
      if ( __cxa_guard_acquire(&byte_2A23EB8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 25;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A23B78,
          v2,
          "Camera",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A23EB0._vptr$ICreator = (int (**)(void))&off_28B9F08;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A23B80, &stru_2A23EB0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Camera,true>::~ClassRegistrar,
          &unk_2A23B78,
          &dso_handle);
        __cxa_guard_release(&byte_2A23EB8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A23B78;
    qword_2A23B70 = (RBX::Reflection::ClassDescriptor *)&unk_2A23B78;
  }
  return result;
}


// Address: 0x14a72e0 | Name: _Z16Class_getNamePtrPN3RBX6CameraE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Camera *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A23EC0;
  if ( !qword_2A23EC0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A23EC0 = result;
  }
  return result;
}


// Address: 0x14a7310 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Camera10CameraTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Camera::CameraType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton();
}


// Address: 0x14a7320 | Name: j__ZN3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraTypeEE9singletonEv();
}


// Address: 0x14a7330 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Camera10CameraModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Camera::CameraMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::singleton();
}


// Address: 0x14a7340 | Name: j__ZN3RBX10Reflection8EnumDescINS_6Camera10CameraModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_6Camera10CameraModeEE9singletonEv();
}


// Address: 0x14a7350 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Camera13CameraPanModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Camera::CameraPanMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton();
}


// Address: 0x14a7360 | Name: j__ZN3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_6Camera13CameraPanModeEE9singletonEv();
}


// Address: 0x14ae130 | Name: _GLOBAL__sub_I_Camera.cpp
void __cdecl GLOBAL__sub_I_Camera_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // r14
  char *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // r14
  char *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  char *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Reflection::ClassDescriptor *v17; // rax
  __int64 v18; // r9
  RBX::Reflection::ClassDescriptor *v19; // r14
  char *v20; // rbx
  const RBX::Reflection::Type *v21; // rax
  RBX::Reflection::ClassDescriptor *v22; // rax
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flagsi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flagsl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flags_8; // [rsp+8h] [rbp-90h]
  RBX::Reflection::Descriptor::Attributes flags_8a; // [rsp+8h] [rbp-90h]
  RBX::Reflection::Descriptor::Attributes flags_8b; // [rsp+8h] [rbp-90h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v41[5]; // [rsp+40h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v43; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v44; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v45; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v46; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v47; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v48; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v49; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v50; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v51; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v52; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v53; // 0:r8.1,8:r9.8

  qword_2A22E48 = (__int64)boost::system::generic_category();
  qword_2A22E50 = (__int64)boost::system::generic_category();
  qword_2A22E58 = (__int64)boost::system::system_category();
  stru_2A22E60.value = 0;
  stru_2A22E60.name = "UseOptimizedGetPartsObscuringTarget";
  dword_2A22E70 = FLog::RegisterFlag(
                    "UseOptimizedGetPartsObscuringTarget",
                    &stru_2A22E60,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A22E78.value = 0;
  stru_2A22E78.name = "UserPoppercamLooseOpacityThreshold";
  dword_2A22E88 = FLog::RegisterFlag(
                    "UserPoppercamLooseOpacityThreshold",
                    &stru_2A22E78,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A22E8C = FLog::RegisterInt("CameraFarZPlane", &dword_285C640, FastVarType::FASTVARTYPE_STATIC);
  dword_2A22E90 = FLog::RegisterInt("ZoomOutDistance", &dword_285C650, FastVarType::FASTVARTYPE_STATIC);
  stru_2A22E98.value = 0;
  stru_2A22E98.name = "FreeCameraForAdmins";
  dword_2A22EA8 = FLog::RegisterFlag("FreeCameraForAdmins", &stru_2A22E98, FastVarType::FASTVARTYPE_STATIC);
  stru_2A22EB0.value = 0;
  stru_2A22EB0.name = "FreecamInTestServers";
  dword_2A22EC0 = FLog::RegisterFlag("FreecamInTestServers", &stru_2A22EB0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A22EC8.value = 0;
  stru_2A22EC8.name = "RotateCameraForRightPart";
  dword_2A22ED8 = FLog::RegisterFlag("RotateCameraForRightPart", &stru_2A22EC8, FastVarType::FASTVARTYPE_STATIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41[0] = (unsigned __int64)RBX::Camera::setCameraType;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Camera::setCameraType;
  RBX::Reflection::EnumPropDescriptor<RBX::Camera,RBX::Camera::CameraType>::EnumPropDescriptor<RBX::Camera::CameraType (RBX::Camera::*)(void)const,void (RBX::Camera::*)(RBX::Camera::CameraType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Camera,RBX::Camera::CameraType> *)&stru_2A22EE0,
    "CameraType",
    "Camera",
    RBX::Camera::getCameraType,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Camera,RBX::Camera::CameraType>::~EnumPropDescriptor,
    &stru_2A22EE0,
    &dso_handle);
  attributes.isDeprecated = 0;
  flags_8.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay ()(float,float,float),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay (float,float,float),3> *)&unk_2A22F48,
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay (float,float,float),3>::FunctionPtr)RBX::Camera::worldRayViewportLua,
    0,
    "ViewportPointToRay",
    "x",
    "y",
    0,
    "depth",
    flags_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay ()(float,float,float),3>::~BoundFuncDesc,
    &unk_2A22F48,
    &dso_handle);
  attributes.isDeprecated = 0;
  flags_8a.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8a.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay ()(float,float,float),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay (float,float,float),3> *)&unk_2A22FD8,
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay (float,float,float),3>::FunctionPtr)RBX::Camera::worldRayLua,
    0,
    "ScreenPointToRay",
    "x",
    "y",
    0,
    "depth",
    flags_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay ()(float,float,float),3>::~BoundFuncDesc,
    &unk_2A22FD8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::BoundFuncDesc<RBX::Camera,RBX::RbxRay ()(float,float,float),3>::~BoundFuncDesc);
  v42.isDeprecated = 0;
  v42.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A23068,
    DescriptorPtr,
    (const char *)&stru_469183.savePlaceThrottle.requestCounter + 2,
    RBX::Security::Permissions::None,
    v42);
  qword_2A23068[0] = &off_28B9A18;
  qword_2A230D0 = (__int64)RBX::Camera::projectViewportLua;
  xmmword_2A230D8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<RBX::Reflection::Tuple const> ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<const RBX::Reflection::Tuple> (G3D::Vector3),1> *)qword_2A23068,
    "worldPoint");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<RBX::Reflection::Tuple const> ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A23068,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<RBX::Reflection::Tuple const> ()(G3D::Vector3),1>::~BoundFuncDesc);
  v43.isDeprecated = 0;
  v43.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A230E8,
    v1,
    "WorldToScreenPoint",
    RBX::Security::Permissions::None,
    v43);
  qword_2A230E8[0] = &off_28B9A18;
  qword_2A23150 = (__int64)RBX::Camera::projectLua;
  xmmword_2A23158 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<RBX::Reflection::Tuple const> ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<const RBX::Reflection::Tuple> (G3D::Vector3),1> *)qword_2A230E8,
    "worldPoint");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<RBX::Reflection::Tuple const> ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A230E8,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<RBX::Reflection::Tuple const> ()(G3D::Vector3),1>::~BoundFuncDesc);
  v3 = (char *)operator new(0x18u);
  *(_QWORD *)v3 = &off_28BA0C8;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::Camera::getViewportProp;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v4 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A23168,
    v2,
    v4,
    "ViewportSize",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2A23168._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A231B8 = (__int64)v3;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v3 + 24LL))(v3) )
    *((_BYTE *)&stru_2A23168.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A23168._vptr$Descriptor + 3))(&stru_2A23168) )
    *((_BYTE *)&stru_2A23168.security + 4) &= 0xF3u;
  stru_2A23168._vptr$Descriptor = (int (**)(void))&off_28BA008;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A23168,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v6 = (char *)operator new(0x18u);
  *(_QWORD *)v6 = &off_28BA1F8;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::Camera::nearPlaneZ;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v7 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A231C0,
    v5,
    v7,
    "NearPlaneZ",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  stru_2A231C0._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A23210 = (__int64)v6;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v6 + 24LL))(v6) )
    *((_BYTE *)&stru_2A231C0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A231C0._vptr$Descriptor + 3))(&stru_2A231C0) )
    *((_BYTE *)&stru_2A231C0.security + 4) &= 0xF3u;
  stru_2A231C0._vptr$Descriptor = (int (**)(void))&off_28BA138;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A231C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41[1] = (unsigned __int64)RBX::Camera::setCameraCoordinateFrame;
  v41[0] = (unsigned __int64)RBX::Camera::setCameraCoordinateFrame;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Camera::setCameraCoordinateFrame;
  RBX::Reflection::PropDescriptor<RBX::Camera,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame const& (RBX::Camera::*)(void)const,void (RBX::Camera::*)(G3D::CoordinateFrame const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Camera,G3D::CoordinateFrame> *)&stru_2A23218,
    "CFrame",
    &stru_458781.gap0,
    RBX::Camera::getCameraCoordinateFrame,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A23218,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A23218,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  v41[0] = v41[1];
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v41[1];
  RBX::Reflection::PropDescriptor<RBX::Camera,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame const& (RBX::Camera::*)(void)const,void (RBX::Camera::*)(G3D::CoordinateFrame const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Camera,G3D::CoordinateFrame> *)&stru_2A23270,
    "CoordinateFrame",
    &stru_458781.gap0,
    RBX::Camera::getCameraCoordinateFrame,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A23270,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41[1] = (unsigned __int64)RBX::Camera::setCameraFocus;
  v41[0] = (unsigned __int64)RBX::Camera::setCameraFocus;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Camera::setCameraFocus;
  RBX::Reflection::PropDescriptor<RBX::Camera,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame const& (RBX::Camera::*)(void)const,void (RBX::Camera::*)(G3D::CoordinateFrame const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Camera,G3D::CoordinateFrame> *)&stru_2A232C8,
    "Focus",
    &stru_458781.gap0,
    RBX::Camera::getCameraFocus,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A232C8,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A232C8,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v41[0] = v41[1];
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v41[1];
  RBX::Reflection::PropDescriptor<RBX::Camera,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame const& (RBX::Camera::*)(void)const,void (RBX::Camera::*)(G3D::CoordinateFrame const&)>(
    &stru_2A23320,
    "focus",
    &stru_458781.gap0,
    RBX::Camera::getCameraFocus,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A23320,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41[0] = (unsigned __int64)RBX::Camera::setFieldOfViewDegrees;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Camera::setFieldOfViewDegrees;
  RBX::Reflection::PropDescriptor<RBX::Camera,float>::PropDescriptor<float (RBX::Camera::*)(void)const,void (RBX::Camera::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Camera,float> *)&stru_2A23378,
    "FieldOfView",
    &stru_458781.gap0,
    RBX::Camera::getFieldOfViewDegrees,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A23378,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v9 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.flags;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A233D0,
    v8,
    v9,
    "CameraSubject",
    "Camera",
    RBX::Security::Permissions::None,
    flagsh,
    RBX::Security::Permissions::None,
    0);
  stru_2A233D0._vptr$Descriptor = (int (**)(void))&off_28B9B28;
  qword_2A23420 = (__int64)&off_28B9BE8;
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_28BA3D8;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::Camera::getCameraSubjectInstanceDangerous;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::Camera::setCameraSubject;
  qword_2A23428 = (__int64)v10;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Camera,RBX::Instance>::~RefPropDescriptor,
    &stru_2A233D0,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::RefPropDescriptor<RBX::Camera,RBX::Instance>::~RefPropDescriptor);
  v44.isDeprecated = 0;
  v44.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A23430,
    v11,
    "SetRoll",
    RBX::Security::Permissions::None,
    v44);
  qword_2A23430[0] = &off_28B9C38;
  qword_2A23498 = (__int64)RBX::Camera::setRoll;
  xmmword_2A234A0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(float),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,void (float),1> *)qword_2A23430,
    "rollAngle");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(float),1>::~BoundFuncDesc,
    qword_2A23430,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(float),1>::~BoundFuncDesc);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A234B0,
    v12,
    "GetRoll",
    RBX::Security::Permissions::None,
    v45);
  qword_2A234B0[0] = &off_28BA438;
  xmmword_2A23518 = (unsigned __int64)RBX::Camera::getRollSlow;
  qword_2A234F0 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A234B0, &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A23528,
    v13,
    (const char *)&stru_469183.savePlaceThrottle.eventsPerObjectPerMinute + 7,
    RBX::Security::Permissions::None,
    v46);
  qword_2A23528[0] = &off_28BA438;
  xmmword_2A23590 = (unsigned __int64)RBX::Camera::getTiltSpeed;
  qword_2A23568 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A23528, &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v47.isDeprecated = 0;
  v47.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A235A0,
    v14,
    (const char *)&stru_469183.savePlaceThrottle.lastTimestamp.sec + 4,
    RBX::Security::Permissions::None,
    v47);
  qword_2A235A0[0] = &off_28BA438;
  xmmword_2A23608 = (unsigned __int64)RBX::Camera::getPanSpeed;
  qword_2A235E0 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A235A0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsi.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsi.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(RBX::Camera::CameraPanMode),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,void (RBX::Camera::CameraPanMode),1> *)&unk_2A23618,
    RBX::Camera::setCameraPanMode,
    0,
    "SetCameraPanMode",
    (const char *)&stru_402EBB,
    RBX::Security::Permissions::None,
    flagsi,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(RBX::Camera::CameraPanMode),1>::~BoundFuncDesc,
    &unk_2A23618,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(RBX::Camera::CameraPanMode),1>::~BoundFuncDesc);
  v48.isDeprecated = 0;
  v48.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A23698,
    v15,
    "Zoom",
    RBX::Security::Permissions::RobloxScript,
    v48);
  qword_2A23698 = &off_28B9CD8;
  qword_2A23700 = (__int64)RBX::Camera::zoom;
  xmmword_2A23708 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,bool ()(float),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,bool (float),1> *)&qword_2A23698,
    "distance");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,bool ()(float),1>::~BoundFuncDesc,
    &qword_2A23698,
    &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::BoundFuncDesc<RBX::Camera,bool ()(float),1>::~BoundFuncDesc);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A23718,
    v16,
    "PanUnits",
    RBX::Security::Permissions::None,
    v49);
  qword_2A23718 = &off_28B9D28;
  qword_2A23780 = (__int64)RBX::Camera::panUnits;
  xmmword_2A23788 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,void (int),1> *)&qword_2A23718,
    "units");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(int),1>::~BoundFuncDesc,
    &qword_2A23718,
    &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(int),1>::~BoundFuncDesc);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A23798,
    v17,
    "TiltUnits",
    RBX::Security::Permissions::None,
    v50);
  qword_2A23798 = &off_28B9D78;
  qword_2A23800 = (__int64)RBX::Camera::tiltUnits;
  xmmword_2A23808 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,bool ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,bool (int),1> *)&qword_2A23798,
    "units");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,bool ()(int),1>::~BoundFuncDesc,
    &qword_2A23798,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8b.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8b.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(G3D::CoordinateFrame,G3D::CoordinateFrame,float),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,void (G3D::CoordinateFrame,G3D::CoordinateFrame,float),3> *)&unk_2A23818,
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,void (G3D::CoordinateFrame,G3D::CoordinateFrame,float),3>::FunctionPtr)RBX::Camera::beginCameraInterpolation,
    0,
    "Interpolate",
    "endPos",
    "endFocus",
    "duration",
    flags_8b,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(G3D::CoordinateFrame,G3D::CoordinateFrame,float),3>::~BoundFuncDesc,
    &unk_2A23818,
    &dso_handle);
  v51.isDeprecated = 0;
  v51.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Camera,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Camera::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Camera,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Camera::*> *)&unk_285C678,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6].bitLength,
    "InterpolationFinished",
    RBX::Security::Permissions::None,
    v51);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285C678, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Camera,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::Camera::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Camera,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::Camera::*> *)&unk_285C6E0,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[7],
    "FirstPersonTransition",
    "entering",
    RBX::Security::Permissions::LocalUser,
    v18,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285C6E0, &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v20 = (char *)operator new(0x28u);
  *(_QWORD *)v20 = &off_28BA668;
  *(_OWORD *)(v20 + 8) = (unsigned __int64)RBX::Camera::getHeadLocked;
  *(_OWORD *)(v20 + 24) = (unsigned __int64)RBX::Camera::setHeadLocked;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.flags;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A238A8,
    v19,
    v21,
    "HeadLocked",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsj,
    RBX::Security::Permissions::None,
    0);
  stru_2A238A8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A238F8 = (__int64)v20;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v20 + 24LL))(v20) )
    *((_BYTE *)&stru_2A238A8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A238A8._vptr$Descriptor + 3))(&stru_2A238A8) )
    *((_BYTE *)&stru_2A238A8.security + 4) &= 0xF3u;
  stru_2A238A8._vptr$Descriptor = (int (**)(void))&off_28BA5A8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A238A8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41[0] = (unsigned __int64)RBX::Camera::setHeadScale;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Camera::setHeadScale;
  RBX::Reflection::PropDescriptor<RBX::Camera,float>::PropDescriptor<float (RBX::Camera::*)(void)const,void (RBX::Camera::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Camera,float> *)&stru_2A23900,
    "HeadScale",
    &stru_458781.gap0,
    RBX::Camera::getHeadScale,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A23900,
    &dso_handle);
  v22 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v52.isDeprecated = 0;
  v52.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A23958,
    v22,
    "GetRenderCFrame",
    RBX::Security::Permissions::None,
    v52);
  qword_2A23958[0] = &off_28BA6C8;
  xmmword_2A239C0 = (unsigned __int64)RBX::Camera::getRenderingCoordinateFrameLua;
  qword_2A23998 = (__int64)RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A23958, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,float ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,float (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&unk_2A239D0,
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,float (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1>::FunctionPtr)RBX::Camera::getLargestCutoffDistance,
    0,
    "GetLargestCutoffDistance",
    (RBX::Security::Permissions)"ignoreList",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,float ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &unk_2A239D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsl.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsl.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),2> *)&unk_2A23A50,
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),2>::FunctionPtr)RBX::Camera::getPartsObscuringTarget,
    0,
    "GetPartsObscuringTarget",
    "castPoints",
    "ignoreList",
    flagsl,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),2>::~BoundFuncDesc,
    &unk_2A23A50,
    &dso_handle);
  v23 = Class_getDescriptorPtr((RBX::Camera *)RBX::Reflection::BoundFuncDesc<RBX::Camera,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),2>::~BoundFuncDesc);
  v53.isDeprecated = 0;
  v53.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A23AD8,
    v23,
    "SetImageServerView",
    RBX::Security::Permissions::RobloxScript,
    v53);
  qword_2A23AD8[0] = &off_28B9EB8;
  qword_2A23B40 = (__int64)RBX::Camera::setImageServerViewLua;
  xmmword_2A23B48 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(G3D::CoordinateFrame),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Camera,void (G3D::CoordinateFrame),1> *)qword_2A23AD8,
    "modelCoord");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Camera,void ()(G3D::CoordinateFrame),1>::~BoundFuncDesc,
    qword_2A23AD8,
    &dso_handle);
  dword_2A23B58 = 1067213227;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A23ECC = 0;
  RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton();
  dword_2A23ED0 = 0;
  RBX::Reflection::EnumDesc<RBX::Camera::CameraType>::singleton();
  dword_2A23ED4 = 0;
  RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::singleton();
  dword_2A23ED8 = 0;
  RBX::Reflection::EnumDesc<RBX::Camera::CameraMode>::singleton();
  dword_2A23EDC = 0;
  RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton();
  dword_2A23EE0 = 0;
  RBX::Reflection::EnumDesc<RBX::Camera::CameraPanMode>::singleton();
}


