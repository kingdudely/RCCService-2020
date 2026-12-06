// Address: 0x1c87900 | Name: _ZN3RBX12SelectionBox20setSurfaceBrickColorENS_10BrickColorE
void __fastcall RBX::SelectionBox::setSurfaceBrickColor(RBX::SelectionBox *this, RBX::BrickColor value, __m128 a3)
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A9BDF0);
  }
}


// Address: 0x1c87980 | Name: _ZN3RBX12SelectionBox22setSurfaceTransparencyEf
void __fastcall RBX::SelectionBox::setSurfaceTransparency(RBX::SelectionBox *this, float a2, float value)
{
  if ( this->surfaceTransparency != a2 )
  {
    this->surfaceTransparency = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9BEA0);
  }
}


// Address: 0x1c879b0 | Name: _ZN3RBX12SelectionBox16setLineThicknessEf
void __fastcall RBX::SelectionBox::setLineThickness(RBX::SelectionBox *this, float a2, float value)
{
  if ( this->lineThickness != a2 )
  {
    this->lineThickness = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9BEF8);
  }
}


// Address: 0x1c879e0 | Name: _ZN3RBX12SelectionBoxC2Ev
void __fastcall RBX::SelectionBox::SelectionBox(RBX::SelectionBox *this)
{
  __int64 v1; // rax
  __m128 v2; // xmm0
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  int v4; // [rsp+4h] [rbp-14h]
  G3D::Color3 v5; // 0:kr00_12.12

  v4 = HIDWORD(v1);
  RBX::PVAdornment::PVAdornment(this, "SelectionBox");
  this->_vptr$EventSource = (int (**)(void))&off_297EF48;
  this->_vptr$Selectable = (int (**)(void))&off_297F0C0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_297E950;
  this->_vptr$Selectable = (int (**)(void))&off_297EAD0;
  v3.number = RBX::BrickColor::Number::brick_23;
  v5 = RBX::BrickColor::color3(&v3);
  v2.m128_i32[0] = LODWORD(v5.r);
  v2.m128_i32[1] = LODWORD(v5.g);
  _mm_storel_ps((double *)&this->surfaceColor.r, v2);
  this->surfaceColor.b = v5.b;
  *(_QWORD *)&this->surfaceTransparency = 0x3E19999A3F800000LL;
}


// Address: 0x1c87b00 | Name: _ZN3RBX12SelectionBox13render3dAdornEPNS_5AdornE
void __fastcall RBX::SelectionBox::render3dAdorn(RBX::SelectionBox *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v8; // rbp
  RBX::Reflection::ClassDescriptor *v9; // rax
  float v10; // xmm1_4
  __m128i v11; // xmm0
  float b; // ebp
  float surfaceTransparency; // xmm2_4
  float v14; // xmm0_4
  float v15; // eax
  __m128i v16; // xmm2
  float transparency; // xmm1_4
  float lineThickness; // xmm0_4
  float v19; // eax
  __m128i v20; // xmm2
  __m128i v21; // xmm0
  __m128 v22; // xmm0
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // [rsp+4h] [rbp-D4h]
  float v26; // [rsp+4h] [rbp-D4h]
  G3D::Color4 selectColor; // [rsp+8h] [rbp-D0h] BYREF
  float v28; // [rsp+1Ch] [rbp-BCh]
  _DWORD v29[4]; // [rsp+20h] [rbp-B8h] BYREF
  __m128i v30; // [rsp+30h] [rbp-A8h] BYREF
  RBX::Part part; // [rsp+48h] [rbp-90h] BYREF

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      do
      {
        if ( !use_count )
          return;
        v4 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v4 != use_count );
      px = (RBX::PartInstance *)this->adornee.px;
      if ( px )
      {
        descriptor = px->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          RBX::PartInstance::getPart(&part, px);
          transparency = this->transparency;
          v11 = _mm_loadl_epi64((const __m128i *)&this->surfaceColor);
          b = this->surfaceColor.b;
          surfaceTransparency = this->surfaceTransparency;
          if ( transparency < 1.0 )
          {
            v30 = v11;
            v26 = surfaceTransparency;
            lineThickness = this->lineThickness;
            v19 = this->color.b;
            v20 = _mm_loadl_epi64((const __m128i *)&this->color);
            LODWORD(selectColor.r) = _mm_cvtsi128_si32(v20);
            LODWORD(selectColor.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v20, 77));
            selectColor.b = v19;
            selectColor.a = 1.0 - transparency;
            RBX::Draw::selectionBox(&part, adorn, &selectColor, lineThickness);
            surfaceTransparency = v26;
            v11 = _mm_load_si128(&v30);
          }
          if ( surfaceTransparency >= 1.0 )
            goto LABEL_17;
        }
        else
        {
          v8 = px->descriptor;
          v9 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9
                                                                                                 + 364) )
            goto LABEL_17;
          RBX::ModelInstance::computePart(&part, (RBX::ModelInstance *)px);
          v10 = this->transparency;
          v11 = _mm_loadl_epi64((const __m128i *)&this->surfaceColor);
          b = this->surfaceColor.b;
          surfaceTransparency = this->surfaceTransparency;
          if ( v10 < 1.0 )
          {
            v30 = v11;
            v25 = surfaceTransparency;
            v14 = this->lineThickness;
            v15 = this->color.b;
            v16 = _mm_loadl_epi64((const __m128i *)&this->color);
            LODWORD(selectColor.r) = _mm_cvtsi128_si32(v16);
            LODWORD(selectColor.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v16, 77));
            selectColor.b = v15;
            selectColor.a = 1.0 - v10;
            RBX::Draw::selectionBox(&part, adorn, &selectColor, v14);
            surfaceTransparency = v25;
            v11 = _mm_load_si128(&v30);
          }
          if ( surfaceTransparency >= 1.0 )
            goto LABEL_17;
        }
        v21 = _mm_shuffle_epi32(v11, 212);
        v29[0] = _mm_cvtsi128_si32(v21);
        v29[1] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v21, 78));
        *(float *)&v29[2] = b;
        *(float *)&v29[3] = 1.0 - surfaceTransparency;
        (*(void (__fastcall **)(RBX::Adorn *, G3D::CoordinateFrame *))(*(_QWORD *)adorn + 176LL))(
          adorn,
          &part.coordinateFrame);
        v22 = _mm_mul_ps((__m128)*(unsigned __int64 *)&part.gridSize.x, *(__m128 *)&stru_3EB1B0.x);
        v23 = -0.0049999999 - (float)(part.gridSize.z * 0.5);
        v24 = (float)(part.gridSize.z * 0.5) + 0.0049999999;
        _mm_storel_ps((double *)&selectColor.r, _mm_sub_ps((__m128)xmmword_3E5F40, v22));
        selectColor.b = v23;
        _mm_storel_ps((double *)&selectColor.a, _mm_add_ps(v22, (__m128)xmmword_3E8970));
        v28 = v24;
        (*(void (__fastcall **)(RBX::Adorn *, G3D::Color4 *, _DWORD *))(*(_QWORD *)adorn + 184LL))(
          adorn,
          &selectColor,
          v29);
      }
LABEL_17:
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1c87ee0 | Name: _ZThn128_N3RBX12SelectionBox13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::SelectionBox::render3dAdorn(RBX::SelectionBox *this, RBX::Adorn *adorn)
{
  RBX::SelectionBox::render3dAdorn((RBX::SelectionBox *)((char *)this - 128), adorn);
}


// Address: 0x1c87ef0 | Name: _Z22Class_getDescriptorPtrPN3RBX12SelectionBoxE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SelectionBox *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9BF50;
  if ( !qword_2A9BF50 )
  {
    if ( !(_BYTE)byte_2A9C298 )
    {
      if ( __cxa_guard_acquire(&byte_2A9C298) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9BF58,
          DescriptorPtr,
          "SelectionBox",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9C290._vptr$ICreator = (int (**)(void))&off_297EB58;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9BF60, &stru_2A9C290);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SelectionBox,true>::~ClassRegistrar,
          &unk_2A9BF58,
          &dso_handle);
        __cxa_guard_release(&byte_2A9C298);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9BF58;
    qword_2A9BF50 = (RBX::Reflection::ClassDescriptor *)&unk_2A9BF58;
  }
  return result;
}


// Address: 0x1c88050 | Name: _Z16Class_getNamePtrPN3RBX12SelectionBoxE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SelectionBox *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9C2A0;
  if ( !qword_2A9C2A0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9C2A0 = (RBX::SelectionBox *)result;
  }
  return result;
}


// Address: 0x1c88920 | Name: _GLOBAL__sub_I_SelectionBox.cpp
void __cdecl GLOBAL__sub_I_SelectionBox_cpp()
{
  RBX::SelectionBox *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes v11; // [rsp+30h] [rbp-78h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+50h] [rbp-58h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v13; // [rsp+70h] [rbp-38h] BYREF

  qword_2A9BDD8 = (__int64)boost::system::generic_category();
  qword_2A9BDE0 = (__int64)boost::system::generic_category();
  qword_2A9BDE8 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_297ECA8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::SelectionBox::getSurfaceColor;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::SelectionBox::setSurfaceColor;
  v11.isDeprecated = 0;
  v11.preferred = 0;
  v11.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v11.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v11);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9BDF0,
    DescriptorPtr,
    v3,
    "SurfaceColor3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A9BDF0._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A9BE40 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A9BDF0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9BDF0._vptr$Descriptor + 3))(&stru_2A9BDF0) )
    *((_BYTE *)&stru_2A9BDF0.security + 4) &= 0xF3u;
  stru_2A9BDF0._vptr$Descriptor = (int (**)(void))&off_297EBE8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A9BDF0,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v13,
    &stru_2A9BDF0,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  flags = v13;
  v4 = Class_getDescriptorPtr((RBX::SelectionBox *)&v13);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_297EDC8;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::SelectionBox::getSurfaceBrickColor;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::SelectionBox::setSurfaceBrickColor;
  *(_QWORD *)&v11.flags = *(_QWORD *)&flags.flags;
  v11.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&flags);
  v6 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v11.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v11);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9BE48,
    v4,
    v6,
    "SurfaceColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A9BE48._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A9BE98 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A9BE48.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9BE48._vptr$Descriptor + 3))(&stru_2A9BE48) )
    *((_BYTE *)&stru_2A9BE48.security + 4) &= 0xF3u;
  stru_2A9BE48._vptr$Descriptor = (int (**)(void))&off_297ED08;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A9BE48,
    &dso_handle);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  v11.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SelectionBox::setSurfaceTransparency;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v11.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SelectionBox::setSurfaceTransparency;
  RBX::Reflection::PropDescriptor<RBX::SelectionBox,float>::PropDescriptor<float (RBX::SelectionBox::*)(void)const,void (RBX::SelectionBox::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SelectionBox,float> *)&stru_2A9BEA0,
    "SurfaceTransparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SelectionBox::getSurfaceTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v11.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9BEA0,
    &dso_handle);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  v11.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SelectionBox::setLineThickness;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v11.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SelectionBox::setLineThickness;
  RBX::Reflection::PropDescriptor<RBX::SelectionBox,float>::PropDescriptor<float (RBX::SelectionBox::*)(void)const,void (RBX::SelectionBox::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SelectionBox,float> *)&stru_2A9BEF8,
    (const char *)&stru_41415F.lastDesiredWorld + 4,
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SelectionBox::getLineThickness,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v11.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9BEF8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::SelectionBox>)(&autoClassRegistrar_0);
}


