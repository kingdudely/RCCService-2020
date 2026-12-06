// Address: 0x1ca0980 | Name: _ZN3RBX15SelectionSphere20setSurfaceBrickColorENS_10BrickColorE
void __fastcall RBX::SelectionSphere::setSurfaceBrickColor(
        RBX::SelectionSphere *this,
        RBX::BrickColor value,
        __m128 a3)
{
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  G3D::Color3 v4; // 0:kr00_12.12

  v3.number = value.number;
  v4 = RBX::BrickColor::color3(&v3);
  a3.m128_i32[0] = LODWORD(v4.r);
  a3.m128_i32[1] = LODWORD(v4.g);
  if ( this->surfaceColor.r != v4.r
    || this->surfaceColor.g != _mm_shuffle_ps(a3, a3, 229).m128_f32[0]
    || this->surfaceColor.b != v4.b )
  {
    this->surfaceColor.r = v4.r;
    LODWORD(this->surfaceColor.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->surfaceColor.b = v4.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9E640);
  }
}


// Address: 0x1ca0a00 | Name: _ZN3RBX15SelectionSphere22setSurfaceTransparencyEf
void __fastcall RBX::SelectionSphere::setSurfaceTransparency(RBX::SelectionSphere *this, float a2, float value)
{
  if ( this->surfaceTransparency != a2 )
  {
    this->surfaceTransparency = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9E6F0);
  }
}


// Address: 0x1ca0a30 | Name: _ZN3RBX15SelectionSphereC2Ev
void __fastcall RBX::SelectionSphere::SelectionSphere(RBX::SelectionSphere *this)
{
  __int64 v1; // rax
  __m128 v2; // xmm0
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  int v4; // [rsp+4h] [rbp-14h]
  G3D::Color3 v5; // 0:kr00_12.12

  v4 = HIDWORD(v1);
  RBX::PVAdornment::PVAdornment(this, "SelectionSphere");
  this->_vptr$EventSource = (int (**)(void))&off_2981CB8;
  this->_vptr$Selectable = (int (**)(void))&off_2981E30;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29816C0;
  this->_vptr$Selectable = (int (**)(void))&off_2981840;
  v3.number = RBX::BrickColor::Number::brick_23;
  v5 = RBX::BrickColor::color3(&v3);
  v2.m128_i32[0] = LODWORD(v5.r);
  v2.m128_i32[1] = LODWORD(v5.g);
  _mm_storel_ps((double *)&this->surfaceColor.r, v2);
  this->surfaceColor.b = v5.b;
  this->surfaceTransparency = 1.0;
}


// Address: 0x1ca0b50 | Name: _ZN3RBX15SelectionSphere13render3dAdornEPNS_5AdornE
void __fastcall RBX::SelectionSphere::render3dAdorn(RBX::SelectionSphere *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v8; // r13
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Part part; // [rsp+8h] [rbp-90h] BYREF

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v4 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v4 == use_count )
        {
          px = (RBX::PartInstance *)this->adornee.px;
          if ( px )
          {
            descriptor = px->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              RBX::PartInstance::getPart(&part, px);
              RBX::renderPart(
                adorn,
                &part,
                this->color,
                this->transparency,
                this->surfaceColor,
                this->surfaceTransparency);
            }
            else
            {
              v8 = px->descriptor;
              v9 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9 + 364) )
              {
                RBX::ModelInstance::computePart(&part, (RBX::ModelInstance *)px);
                RBX::renderPart(
                  adorn,
                  &part,
                  this->color,
                  this->transparency,
                  this->surfaceColor,
                  this->surfaceTransparency);
              }
            }
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1ca0d20 | Name: _ZN3RBXL10renderPartEPNS_5AdornERKNS_4PartEN3G3D6Color3EfS6_f
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::renderPart(
        RBX::Adorn *adorn,
        const RBX::Part *part,
        RBX::Color3 color,
        float transparency,
        RBX::Color3 surfaceColor,
        float surfaceTransparency)
{
  float v6; // xmm6_4
  __int64 v7; // rax
  _DWORD *v8; // rbx
  float v9; // [rsp+4h] [rbp-64h]
  float r; // [rsp+8h] [rbp-60h] BYREF
  unsigned __int32 v11; // [rsp+Ch] [rbp-5Ch]
  float b; // [rsp+10h] [rbp-58h]
  float v13; // [rsp+14h] [rbp-54h]
  __int64 v14; // [rsp+18h] [rbp-50h] BYREF
  int v15; // [rsp+20h] [rbp-48h]
  float v16; // [rsp+24h] [rbp-44h]
  float v17; // [rsp+28h] [rbp-40h]
  float v18; // [rsp+2Ch] [rbp-3Ch]
  __int128 v19; // [rsp+30h] [rbp-38h]

  v9 = fminf(part->gridSize.z, fminf(part->gridSize.y, part->gridSize.x)) * 0.5;
  v6 = surfaceTransparency;
  if ( transparency < 1.0 )
  {
    v19 = *(_OWORD *)&surfaceColor.r;
    r = color.r;
    v11 = _mm_shuffle_ps(*(__m128 *)&color.r, *(__m128 *)&color.r, 77).m128_u32[0];
    b = color.b;
    v13 = 1.0 - transparency;
    *((_DWORD *)adorn + 7) = 5;
    v7 = *(_QWORD *)adorn;
    v18 = surfaceColor.b;
    v17 = surfaceTransparency;
    (*(void (__fastcall **)(RBX::Adorn *, G3D::CoordinateFrame *))(v7 + 176))(adorn, &part->coordinateFrame);
    color.g = 0.0;
    color.r = v9 + 0.2;
    v15 = 0;
    v14 = 0;
    v16 = v9 + 0.2;
    (*(void (__fastcall **)(RBX::Adorn *, __int64 *, float *))(*(_QWORD *)adorn + 200LL))(adorn, &v14, &r);
    v6 = v17;
    *(_OWORD *)&surfaceColor.r = v19;
    surfaceColor.b = v18;
  }
  if ( v6 >= 1.0 )
  {
    v8 = (_DWORD *)((char *)adorn + 28);
  }
  else
  {
    r = surfaceColor.r;
    v11 = _mm_shuffle_ps(*(__m128 *)&surfaceColor.r, *(__m128 *)&surfaceColor.r, 77).m128_u32[0];
    b = surfaceColor.b;
    v13 = 1.0 - v6;
    *((_DWORD *)adorn + 7) = 1;
    (*(void (__fastcall **)(RBX::Adorn *, G3D::CoordinateFrame *, double, double))(*(_QWORD *)adorn + 176LL))(
      adorn,
      &part->coordinateFrame,
      *(double *)&color.r,
      *(double *)&color.b);
    v15 = 0;
    v14 = 0;
    v16 = v9;
    v8 = (_DWORD *)((char *)adorn + 28);
    (*(void (__fastcall **)(RBX::Adorn *, __int64 *, float *))(*(_QWORD *)adorn + 200LL))(adorn, &v14, &r);
  }
  *v8 = 0;
}


// Address: 0x1ca0e90 | Name: _ZThn128_N3RBX15SelectionSphere13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::SelectionSphere::render3dAdorn(
        RBX::SelectionSphere *this,
        RBX::Adorn *adorn)
{
  RBX::SelectionSphere::render3dAdorn((RBX::SelectionSphere *)((char *)this - 128), adorn);
}


// Address: 0x1ca0ea0 | Name: _Z22Class_getDescriptorPtrPN3RBX15SelectionSphereE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SelectionSphere *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9E748;
  if ( !qword_2A9E748 )
  {
    if ( !(_BYTE)byte_2A9EA90 )
    {
      if ( __cxa_guard_acquire(&byte_2A9EA90) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9E750,
          DescriptorPtr,
          "SelectionSphere",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9EA88._vptr$ICreator = (int (**)(void))&off_29818C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9E758, &stru_2A9EA88);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SelectionSphere,true>::~ClassRegistrar,
          &unk_2A9E750,
          &dso_handle);
        __cxa_guard_release(&byte_2A9EA90);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9E750;
    qword_2A9E748 = (RBX::Reflection::ClassDescriptor *)&unk_2A9E750;
  }
  return result;
}


// Address: 0x1ca1000 | Name: _Z16Class_getNamePtrPN3RBX15SelectionSphereE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SelectionSphere *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9EA98;
  if ( !qword_2A9EA98 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9EA98 = (RBX::SelectionSphere *)result;
  }
  return result;
}


// Address: 0x1ca1770 | Name: _GLOBAL__sub_I_SelectionSphere.cpp
void __cdecl GLOBAL__sub_I_SelectionSphere_cpp()
{
  RBX::SelectionSphere *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v13; // [rsp+30h] [rbp-68h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v14; // [rsp+50h] [rbp-48h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v15; // [rsp+70h] [rbp-28h] BYREF

  qword_2A9E628 = (__int64)boost::system::generic_category();
  qword_2A9E630 = (__int64)boost::system::generic_category();
  qword_2A9E638 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2981A18;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::SelectionSphere::getSurfaceColor;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::SelectionSphere::setSurfaceColor;
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v13.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9E640,
    DescriptorPtr,
    v3,
    "SurfaceColor3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A9E640._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A9E690 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A9E640.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9E640._vptr$Descriptor + 3))(&stru_2A9E640) )
    *((_BYTE *)&stru_2A9E640.security + 4) &= 0xF3u;
  stru_2A9E640._vptr$Descriptor = (int (**)(void))&off_2981958;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A9E640,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v15,
    &stru_2A9E640,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  v14 = v15;
  v4 = Class_getDescriptorPtr((RBX::SelectionSphere *)&v15);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_2981B38;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::SelectionSphere::getSurfaceBrickColor;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::SelectionSphere::setSurfaceBrickColor;
  *(_QWORD *)&v13.flags = *(_QWORD *)&v14.flags;
  v13.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v14);
  v6 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v13.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9E698,
    v4,
    v6,
    "SurfaceColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A9E698._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A9E6E8 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A9E698.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9E698._vptr$Descriptor + 3))(&stru_2A9E698) )
    *((_BYTE *)&stru_2A9E698.security + 4) &= 0xF3u;
  stru_2A9E698._vptr$Descriptor = (int (**)(void))&off_2981A78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A9E698,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::SelectionSphere *)RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_2981C58;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::SelectionSphere::getSurfaceTransparency;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::SelectionSphere::setSurfaceTransparency;
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v13.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9E6F0,
    v7,
    v9,
    "SurfaceTransparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A9E6F0._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A9E740 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A9E6F0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9E6F0._vptr$Descriptor + 3))(&stru_2A9E6F0) )
    *((_BYTE *)&stru_2A9E6F0.security + 4) &= 0xF3u;
  stru_2A9E6F0._vptr$Descriptor = (int (**)(void))&off_2981B98;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9E6F0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::SelectionSphere>)(&autoClassRegistrar_0);
}


