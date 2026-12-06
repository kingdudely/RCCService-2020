// Address: 0x1787200 | Name: _ZN3RBX5Frame8setStyleENS0_5StyleE
void __fastcall RBX::Frame::setStyle(RBX::Frame *this, RBX::Frame::Style value)
{
  if ( *((_DWORD *)this + 336) != value )
  {
    *((_DWORD *)this + 336) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A40EE8);
    RBX::GuiBase2d::layoutSizingChanged((RBX::GuiBase2d *)this);
  }
}


// Address: 0x1787230 | Name: _ZN3RBX10Reflection8EnumDescINS_5Frame5StyleEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Frame::Style>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Frame::Style> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "FrameStyle");
  *(_QWORD *)this = &off_28DF2D8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28DF310, 7);
}


// Address: 0x1787280 | Name: _ZN3RBX5FrameC2Ev
void __fastcall RBX::Frame::Frame(RBX::Frame *this)
{
  RBX::GuiObject::GuiObject((RBX::GuiObject *)this, "Frame", 0);
  *(_QWORD *)this = &off_28DF898;
  *((_QWORD *)this + 16) = &off_28DFB28;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28DF390;
  *((_QWORD *)this + 16) = &off_28DF620;
  *((_DWORD *)this + 336) = 0;
  *(_OWORD *)((char *)this + 1416) = 0;
  *(_OWORD *)((char *)this + 1400) = 0;
  *(_OWORD *)((char *)this + 1384) = 0;
  *(_OWORD *)((char *)this + 1368) = 0;
  *(_OWORD *)((char *)this + 1352) = 0;
}


// Address: 0x1787320 | Name: _ZNK3RBX5Frame14calculateInsetERKN3G3D7Vector2ES4_
RBX::Rect2D __fastcall RBX::Frame::calculateInset(
        const RBX::Frame *this,
        const RBX::Vector2 *absoluteSize,
        const RBX::Vector2 *parentSize)
{
  __m128 v3; // xmm0
  RBX::Rect2D v4; // xmm2
  unsigned int v5; // eax
  int v6; // ecx
  int v7; // ecx
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  RBX::Rect2D v10; // kr00_16
  RBX::Rect2D rect; // [rsp+8h] [rbp-20h] BYREF
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v3 = _mm_add_ps((__m128)*(_QWORD *)absoluteSize, (__m128)0LL);
  v4 = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v3, (__m128)0LL), _mm_max_ps(v3, (__m128)0LL));
  rect = v4;
  v5 = *((_DWORD *)this + 336);
  if ( v5 <= 6 )
  {
    v6 = 50;
    if ( _bittest(&v6, v5) )
    {
      v8 = (__m128)0x41880000u;
      v9 = (__m128)0x42700000u;
      goto LABEL_6;
    }
    v7 = 76;
    if ( _bittest(&v7, v5) )
    {
      v8 = (__m128)0x41000000u;
      v9 = (__m128)0x41A80000u;
LABEL_6:
      v10 = RBX::GuiObject::Scale9Rect2D(&rect, v9.m128_f32[0], v4.min.x);
      *(G3D::Vector2 *)v9.m128_f32 = v10.max;
      *(G3D::Vector2 *)v8.m128_f32 = v10.min;
      rect = (RBX::Rect2D)_mm_movelh_ps(v8, v9);
    }
  }
  result.min = rect.min;
  result.max = rect.max;
  return result;
}


// Address: 0x17873b0 | Name: _ZN3RBX5Frame8render2dEPNS_5AdornE
void __fastcall RBX::Frame::render2d(RBX::Frame *this, RBX::Adorn *adorn)
{
  float v2; // xmm1_4
  RBX::GuiBase2d *AncestorClipping; // r15
  const G3D::Color3 *v4; // rax
  RBX::GuiDrawImage *v5; // rcx
  const RBX::TextureId *v6; // rdx
  const G3D::Color3 *v7; // rax
  const G3D::Color3 *v8; // rax
  RBX::Rect2D *overrideRect[2]; // [rsp+8h] [rbp-50h]
  RBX::Vector2int16 scaleEdgeSize; // [rsp+18h] [rbp-40h] BYREF
  RBX::Color4 color; // [rsp+20h] [rbp-38h] BYREF
  RBX::Rect2D scaleRect; // [rsp+30h] [rbp-28h] BYREF

  if ( !(_BYTE)byte_2A40F68 && __cxa_guard_acquire(&byte_2A40F68) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A40F50, "rbxasset://textures/ui/dialog_blue.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A40F50, &dso_handle);
    __cxa_guard_release(&byte_2A40F68);
  }
  if ( !(_BYTE)byte_2A40F88 && __cxa_guard_acquire(&byte_2A40F88) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A40F70, "rbxasset://textures/ui/dialog_green.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A40F70, &dso_handle);
    __cxa_guard_release(&byte_2A40F88);
  }
  if ( !(_BYTE)byte_2A40FA8 && __cxa_guard_acquire(&byte_2A40FA8) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&texId, "rbxasset://textures/ui/dialog_red.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &texId, &dso_handle);
    __cxa_guard_release(&byte_2A40FA8);
  }
  if ( !(_BYTE)byte_2A40FC8 && __cxa_guard_acquire(&byte_2A40FC8) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A40FB0, "rbxasset://textures/blackBkg_square.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A40FB0, &dso_handle);
    __cxa_guard_release(&byte_2A40FC8);
  }
  if ( !(_BYTE)byte_2A40FE8 && __cxa_guard_acquire(&byte_2A40FE8) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A40FD0, "rbxasset://textures/blackBkg_round.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A40FD0, &dso_handle);
    __cxa_guard_release(&byte_2A40FE8);
  }
  if ( !(_BYTE)byte_2A41008 && __cxa_guard_acquire(&byte_2A41008) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A40FF0, "rbxasset://textures/ui/newBkg_square.png");
    __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A40FF0, &dso_handle);
    __cxa_guard_release(&byte_2A41008);
  }
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  switch ( *((_DWORD *)this + 336) )
  {
    case 0:
      RBX::GuiObject::render2d((RBX::GuiObject *)this, adorn);
      break;
    case 1:
      scaleRect = (RBX::Rect2D)xmmword_3EAE70;
      v7 = G3D::Color3::white();
      color.r = v7->r;
      color.g = v7->g;
      color.b = v7->b;
      color.a = 1.0;
      v5 = (RBX::Frame *)((char *)this + 1352);
      *(_OWORD *)overrideRect = 0;
      v6 = (const RBX::TextureId *)&unk_2A40F50;
      goto LABEL_14;
    case 2:
      scaleRect = 0;
      RBX::GuiObject::setBackgroundTransparency((RBX::GuiObject *)this, v2);
      scaleEdgeSize = (RBX::Vector2int16)458759;
      *(_QWORD *)&color.r = 0x4160000041600000LL;
      RBX::GuiObject::render2dScale9Impl(
        (RBX::GuiObject *)this,
        adorn,
        (const RBX::TextureId *)&unk_2A40FB0,
        &scaleEdgeSize,
        (const RBX::Vector2 *)&color,
        (RBX::Frame *)((char *)this + 1352),
        &scaleRect,
        AncestorClipping);
      break;
    case 3:
      scaleRect = 0;
      RBX::GuiObject::setBackgroundTransparency((RBX::GuiObject *)this, v2);
      scaleEdgeSize = (RBX::Vector2int16)458759;
      *(_QWORD *)&color.r = 0x4160000041600000LL;
      RBX::GuiObject::render2dScale9Impl(
        (RBX::GuiObject *)this,
        adorn,
        (const RBX::TextureId *)&unk_2A40FD0,
        &scaleEdgeSize,
        (const RBX::Vector2 *)&color,
        (RBX::Frame *)((char *)this + 1352),
        &scaleRect,
        AncestorClipping);
      break;
    case 4:
      scaleRect = (RBX::Rect2D)xmmword_3EAE70;
      v4 = G3D::Color3::white();
      color.r = v4->r;
      color.g = v4->g;
      color.b = v4->b;
      color.a = 1.0;
      v5 = (RBX::Frame *)((char *)this + 1352);
      *(_OWORD *)overrideRect = 0;
      v6 = (const RBX::TextureId *)&unk_2A40F70;
      goto LABEL_14;
    case 5:
      scaleRect = (RBX::Rect2D)xmmword_3EAE70;
      v8 = G3D::Color3::white();
      color.r = v8->r;
      color.g = v8->g;
      color.b = v8->b;
      color.a = 1.0;
      v5 = (RBX::Frame *)((char *)this + 1352);
      *(_OWORD *)overrideRect = 0;
      v6 = (const RBX::TextureId *)&texId;
LABEL_14:
      RBX::GuiObject::render2dScale9Impl2(
        (RBX::GuiObject *)this,
        adorn,
        v6,
        v5,
        &scaleRect,
        1.0,
        AncestorClipping,
        &color,
        overrideRect[0],
        overrideRect[1]);
      break;
    case 6:
      scaleRect = 0;
      RBX::GuiObject::setBackgroundTransparency((RBX::GuiObject *)this, v2);
      scaleEdgeSize = (RBX::Vector2int16)655370;
      *(_QWORD *)&color.r = 0x4220000042200000LL;
      RBX::GuiObject::render2dScale9Impl(
        (RBX::GuiObject *)this,
        adorn,
        (const RBX::TextureId *)&unk_2A40FF0,
        &scaleEdgeSize,
        (const RBX::Vector2 *)&color,
        (RBX::Frame *)((char *)this + 1352),
        &scaleRect,
        AncestorClipping);
      break;
    default:
      break;
  }
  (*(void (__fastcall **)(RBX::Frame *, RBX::Adorn *))(*(_QWORD *)this + 560LL))(this, adorn);
}


// Address: 0x17878a0 | Name: _ZThn128_N3RBX5Frame8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Frame::render2d(RBX::Frame *this, RBX::Adorn *adorn)
{
  RBX::Frame::render2d((RBX::Frame *)((char *)this - 128), adorn);
}


// Address: 0x17878b0 | Name: _Z22Class_getDescriptorPtrPN3RBX5FrameE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Frame *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A41010;
  if ( !qword_2A41010 )
  {
    if ( !(_BYTE)byte_2A41358 )
    {
      if ( __cxa_guard_acquire(&byte_2A41358) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A41018,
          DescriptorPtr,
          "Frame",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        stru_2A41350._vptr$ICreator = (int (**)(void))&off_28DF7F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A41020, &stru_2A41350);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Frame,true>::~ClassRegistrar, &unk_2A41018, &dso_handle);
        __cxa_guard_release(&byte_2A41358);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A41018;
    qword_2A41010 = (RBX::Reflection::ClassDescriptor *)&unk_2A41018;
  }
  return result;
}


// Address: 0x1787a10 | Name: _Z16Class_getNamePtrPN3RBX5FrameE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Frame *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A41360;
  if ( !qword_2A41360 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A41360 = result;
  }
  return result;
}


// Address: 0x1787a40 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5Frame5StyleEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Frame::Style>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton();
}


// Address: 0x1787a50 | Name: j__ZN3RBX10Reflection8EnumDescINS_5Frame5StyleEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_5Frame5StyleEE9singletonEv();
}


// Address: 0x1788cb0 | Name: _GLOBAL__sub_I_Frame.cpp
void __cdecl GLOBAL__sub_I_Frame_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  __int64 v1; // [rsp+28h] [rbp-30h]
  __int64 v2; // [rsp+38h] [rbp-20h]

  qword_2A40ED0 = (__int64)boost::system::generic_category();
  qword_2A40ED8 = (__int64)boost::system::generic_category();
  qword_2A40EE0 = (__int64)boost::system::system_category();
  LOBYTE(v1) = 0;
  LODWORD(v2) = 31;
  *(_QWORD *)&flags.flags = v1;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Frame::setStyle;
  RBX::Reflection::EnumPropDescriptor<RBX::Frame,RBX::Frame::Style>::EnumPropDescriptor<RBX::Frame::Style (RBX::Frame::*)(void)const,void (RBX::Frame::*)(RBX::Frame::Style)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Frame,RBX::Frame::Style> *)&stru_2A40EE8,
    "Style",
    &stru_458781.gap0,
    RBX::Frame::getStyle,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v2);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Frame,RBX::Frame::Style>::~EnumPropDescriptor,
    &stru_2A40EE8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A4136C = 0;
  RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton();
  dword_2A41370 = 0;
  RBX::Reflection::EnumDesc<RBX::Frame::Style>::singleton();
}


