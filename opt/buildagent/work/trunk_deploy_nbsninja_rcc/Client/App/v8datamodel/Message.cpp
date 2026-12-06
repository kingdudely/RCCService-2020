// Address: 0x18f7410 | Name: _ZNK3RBX7Message7getTextEv
const std::string *__fastcall RBX::Message::getText(const RBX::Message *this)
{
  if ( gMessageGetTextCallback )
    gMessageGetTextCallback((const RBX::Message *)((char *)this + 168));
  return (const RBX::Message *)((char *)this + 168);
}


// Address: 0x18f7440 | Name: _ZN3RBX7Message7setTextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Message::setText(RBX::Message *this, const std::string *value)
{
  unsigned __int64 v4; // rdi
  char v5; // si
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int8 v8; // cl
  size_t v9; // rdx
  char *v10; // rsi
  __int64 v11; // rcx
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  __int128 s2; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v18; // [rsp+20h] [rbp-38h] BYREF
  void *v19; // [rsp+30h] [rbp-28h]

  std::string::basic_string(&s2, value);
  v4 = (unsigned __int64)(unsigned __int8)s2 >> 1;
  v5 = s2 & 1;
  v6 = *((_QWORD *)&s2 + 1);
  v7 = *((_QWORD *)&s2 + 1);
  if ( (s2 & 1) == 0 )
    v7 = (unsigned __int64)(unsigned __int8)s2 >> 1;
  if ( v7 > dword_2866040 )
  {
    std::string::basic_string(&v18, &s2, 0, dword_2866040, &s2);
    if ( (s2 & 1) != 0 )
    {
      *(_BYTE *)ptr = 0;
      *((_QWORD *)&s2 + 1) = 0;
    }
    else
    {
      LOWORD(s2) = 0;
    }
    std::string::reserve(&s2, 0);
    s2 = v18;
    ptr = v19;
    v6 = *((_QWORD *)&v18 + 1);
    v5 = v18 & 1;
    v4 = (unsigned __int64)(unsigned __int8)v18 >> 1;
  }
  v8 = *((_BYTE *)this + 168);
  v9 = (unsigned __int64)v8 >> 1;
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)this + 22);
  if ( !v5 )
    v6 = v4;
  if ( v9 == v6 )
  {
    if ( v5 )
      v10 = (char *)ptr;
    else
      v10 = (char *)&s2 + 1;
    if ( (v8 & 1) != 0 )
    {
      if ( !v9 || !memcmp(*((const void **)this + 23), v10, v9) )
        goto LABEL_26;
    }
    else
    {
      if ( !v9 )
        goto LABEL_26;
      v11 = 0;
      while ( *((_BYTE *)this + v11 + 169) == v10[v11] )
      {
        if ( (unsigned __int64)*((unsigned __int8 *)this + 168) >> 1 == ++v11 )
          goto LABEL_26;
      }
    }
  }
  *((_BYTE *)this + 192) = !RBX::Tattletale::scanText(value, (const RBX::Instance *)this, 0);
  std::string::operator=((soap *)((char *)this + 168), (int)&s2, v12, v13, v14, v15);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5AD60);
  if ( gMessageSetTextCallback )
    gMessageSetTextCallback(this);
LABEL_26:
  if ( (s2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x18f75f0 | Name: _ZN3RBX7MessageC2Ev
void __fastcall RBX::Message::Message(RBX::Message *this)
{
  RBX::Instance::Instance((RBX::Instance *)this, "Message");
  *(_QWORD *)this = &off_29069D8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_QWORD *)this + 17) = -1;
  *((_DWORD *)this + 36) = -1;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_QWORD *)this = &off_2906220;
  *((_QWORD *)this + 16) = &off_2906370;
  *(_OWORD *)((char *)this + 177) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
}


// Address: 0x18f7680 | Name: _ZN3RBX7MessageD0Ev
void __fastcall RBX::Message::~Message(RBX::Message *this)
{
  RBX::Message::~Message(this);
  operator delete(this);
}


// Address: 0x18f76a0 | Name: _ZN3RBX7Message17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Message::onAncestorChanged(RBX::Message *this, const RBX::AncestorChanged *event)
{
  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( *((_BYTE *)this + 192) )
    *((_BYTE *)this + 192) = !RBX::Tattletale::scanText(
                                (RBX::Message *)((char *)this + 168),
                                (const RBX::Instance *)this,
                                0);
}


// Address: 0x18f76d0 | Name: _ZN3RBX7Message16renderFullScreenEPNS_5AdornE
void __fastcall RBX::Message::renderFullScreen(RBX::Message *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  char *v4; // rax
  __m128i v5; // xmm0
  __m128i si128; // xmm0
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm1
  const G3D::Color3 *v11; // rax
  const G3D::Color3 *v12; // rax
  double v13; // xmm0_8
  volatile signed __int32 *v14; // rbx
  RBX::GfxGui *v15[2]; // [rsp+0h] [rbp-98h] BYREF
  RBX::Color4 color; // [rsp+10h] [rbp-88h] BYREF
  RBX::Rotation2D v17; // [rsp+20h] [rbp-78h] BYREF
  RBX::Color4 outline; // [rsp+40h] [rbp-58h] BYREF
  RBX::Vector2 availableSpace; // [rsp+50h] [rbp-48h] BYREF
  RBX::Vector2 position; // [rsp+58h] [rbp-40h] BYREF
  RBX::Rect2D clippingRect; // [rsp+60h] [rbp-38h] BYREF

  v3 = 0;
  *(_OWORD *)v15 = 0;
  if ( stru_2A5AD30.value )
  {
    v4 = (char *)operator new(0xB0u);
    v5 = _mm_cvtsi32_si128(0x3F800000u);
    *(__m128i *)v4 = v5;
    *((__m128i *)v4 + 1) = v5;
    *((_DWORD *)v4 + 8) = 1065353216;
    *(_OWORD *)(v4 + 88) = 0;
    *(_OWORD *)(v4 + 67) = 0;
    *(_OWORD *)(v4 + 52) = 0;
    *(_OWORD *)(v4 + 36) = 0;
    v4[105] = 1;
    *((_OWORD *)v4 + 10) = 0;
    *((_OWORD *)v4 + 9) = 0;
    *((_OWORD *)v4 + 8) = 0;
    *((_OWORD *)v4 + 7) = 0;
    boost::shared_ptr<RBX::GfxGui>::shared_ptr<RBX::GfxGui>((boost::shared_ptr<RBX::GfxGui> *)&v17, (RBX::GfxGui *)v4);
    si128 = _mm_load_si128((const __m128i *)v15);
    v2 = *(__m128 *)&v17.angle.value;
    *(_OWORD *)v15 = *(_OWORD *)&v17.angle.value;
    *(__m128i *)&v17.angle.value = si128;
    v3 = (__m128)_mm_shuffle_epi32(si128, 78);
    if ( v3.m128_u64[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v3.m128_u64[0] + 8), 1u) )
      {
        (*(void (__fastcall **)(unsigned __int64, double))(*(_QWORD *)v3.m128_u64[0] + 16LL))(
          v3.m128_u64[0],
          *(double *)v3.m128_u64);
        if ( !_InterlockedSub((volatile signed __int32 *)(v3.m128_u64[0] + 12), 1u) )
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v3.m128_u64[0] + 24LL))(v3.m128_u64[0]);
      }
    }
    RBX::GfxGui::setToScreenSpace(v15[0]);
    RBX::Adorn::beginRecordingGfxGui(adorn, (const boost::shared_ptr<RBX::GfxGui>_0 *)v15);
  }
  *(double *)v3.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
  v7 = _mm_add_ps(v3, (__m128)*((unsigned __int64 *)adorn + 1));
  v8 = _mm_sub_ps(v2, (__m128)*((unsigned __int64 *)adorn + 2));
  v9 = _mm_min_ps(v8, v7);
  v10 = _mm_max_ps(v8, v7);
  _mm_storel_ps((double *)&position, _mm_mul_ps(_mm_add_ps(v9, v10), *(__m128 *)&stru_3EB1B0.x));
  *(__m128 *)&v17.angle.value = _mm_movelh_ps(_mm_min_ps(v9, v10), _mm_max_ps(v9, v10));
  color = (RBX::Color4)xmmword_3E72A0;
  RBX::Adorn::rect2d(adorn, (const RBX::Rect2D *)&v17, &color);
  if ( *((_BYTE *)this + 192) )
    *((_BYTE *)this + 192) = !RBX::Tattletale::scanText(
                                (RBX::Message *)((char *)this + 168),
                                (const RBX::Instance *)this,
                                1);
  v11 = G3D::Color3::white();
  color.r = v11->r;
  color.g = v11->g;
  color.b = v11->b;
  color.a = 1.0;
  v12 = G3D::Color3::black();
  outline.r = v12->r;
  outline.g = v12->g;
  outline.b = v12->b;
  outline.a = 1.0;
  _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
  clippingRect = (RBX::Rect2D)xmmword_3E7230;
  *(_OWORD *)&v17.angle.value = xmmword_3E4990;
  v17.center.y = 0.0;
  *(RBX::Vector2 *)&v13 = RBX::Adorn::drawFont2D(
                            adorn,
                            (RBX::Message *)((char *)this + 168),
                            &position,
                            14.0,
                            0,
                            &color,
                            &outline,
                            RBX::Text::Font::FONT_LEGACY,
                            RBX::Text::XAlign::XALIGN_CENTER,
                            RBX::Text::YAlign::YALIGN_CENTER,
                            &availableSpace,
                            &clippingRect,
                            &v17,
                            1);
  if ( stru_2A5AD30.value )
  {
    RBX::Adorn::finishRecordingGfxGui(adorn);
    RBX::Adorn::drawGfxGui(adorn, (const boost::shared_ptr<RBX::GfxGui>_0 *)v15);
  }
  v14 = (volatile signed __int32 *)v15[1];
  if ( v15[1] && !_InterlockedSub((volatile signed __int32 *)v15[1] + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v14 + 16LL))(v14, v13);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x18f7a10 | Name: _ZN3RBX4Hint8render2dEPNS_5AdornE
void __fastcall RBX::Hint::render2d(RBX::Hint *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  char *v4; // rax
  __m128i v5; // xmm0
  __m128i si128; // xmm0
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  const G3D::Color3 *v12; // rax
  const G3D::Color3 *v13; // rax
  const RBX::Color4 *v14; // rax
  double v15; // xmm0_8
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Color4 color; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GfxGui>_0 gui; // [rsp+10h] [rbp-78h] BYREF
  RBX::Rotation2D v19; // [rsp+20h] [rbp-68h] BYREF
  RBX::Vector2 availableSpace; // [rsp+40h] [rbp-48h] BYREF
  RBX::Vector2 position; // [rsp+48h] [rbp-40h] BYREF
  RBX::Rect2D clippingRect; // [rsp+50h] [rbp-38h] BYREF

  v3 = 0;
  gui = 0;
  if ( stru_2A5AD30.value )
  {
    v4 = (char *)operator new(0xB0u);
    v5 = _mm_cvtsi32_si128(0x3F800000u);
    *(__m128i *)v4 = v5;
    *((__m128i *)v4 + 1) = v5;
    *((_DWORD *)v4 + 8) = 1065353216;
    *(_OWORD *)(v4 + 88) = 0;
    *(_OWORD *)(v4 + 67) = 0;
    *(_OWORD *)(v4 + 52) = 0;
    *(_OWORD *)(v4 + 36) = 0;
    v4[105] = 1;
    *((_OWORD *)v4 + 10) = 0;
    *((_OWORD *)v4 + 9) = 0;
    *((_OWORD *)v4 + 8) = 0;
    *((_OWORD *)v4 + 7) = 0;
    boost::shared_ptr<RBX::GfxGui>::shared_ptr<RBX::GfxGui>((boost::shared_ptr<RBX::GfxGui> *)&v19, (RBX::GfxGui *)v4);
    si128 = _mm_load_si128((const __m128i *)&gui);
    v2 = *(__m128 *)&v19.angle.value;
    gui = *(boost::shared_ptr<RBX::GfxGui>_0 *)&v19.angle.value;
    *(__m128i *)&v19.angle.value = si128;
    v3 = (__m128)_mm_shuffle_epi32(si128, 78);
    if ( v3.m128_u64[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v3.m128_u64[0] + 8), 1u) )
      {
        (*(void (__fastcall **)(unsigned __int64, double))(*(_QWORD *)v3.m128_u64[0] + 16LL))(
          v3.m128_u64[0],
          *(double *)v3.m128_u64);
        if ( !_InterlockedSub((volatile signed __int32 *)(v3.m128_u64[0] + 12), 1u) )
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v3.m128_u64[0] + 24LL))(v3.m128_u64[0]);
      }
    }
    RBX::GfxGui::setToScreenSpace((RBX::GfxGui *)gui.px);
    RBX::Adorn::beginRecordingGfxGui(adorn, &gui);
  }
  *(double *)v3.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
  v7 = _mm_add_ps(v3, (__m128)*((unsigned __int64 *)adorn + 1));
  v8 = _mm_sub_ps(v2, (__m128)*((unsigned __int64 *)adorn + 2));
  v9 = _mm_min_ps(v8, v7);
  v8.m128_f32[0] = fmaxf(v8.m128_f32[0], v7.m128_f32[0]);
  v10 = _mm_shuffle_ps(v9, v9, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + 20.0;
  v11 = _mm_unpacklo_ps(v8, v10);
  _mm_storel_ps((double *)&position, _mm_mul_ps(_mm_add_ps(v9, v11), *(__m128 *)&stru_3EB1B0.x));
  *(__m128 *)&v19.angle.value = _mm_movelh_ps(_mm_min_ps(v9, v11), _mm_max_ps(v9, v11));
  v12 = G3D::Color3::black();
  color.r = v12->r;
  color.g = v12->g;
  color.b = v12->b;
  color.a = 1.0;
  RBX::Adorn::rect2d(adorn, (const RBX::Rect2D *)&v19, &color);
  if ( *((_BYTE *)this + 192) )
    *((_BYTE *)this + 192) = !RBX::Tattletale::scanText(
                                (RBX::Hint *)((char *)this + 168),
                                (const RBX::Instance *)this,
                                1);
  v13 = G3D::Color3::white();
  color.r = v13->r;
  color.g = v13->g;
  color.b = v13->b;
  color.a = 1.0;
  v14 = G3D::Color4::clear();
  _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
  clippingRect = (RBX::Rect2D)xmmword_3E7230;
  *(_OWORD *)&v19.angle.value = xmmword_3E4990;
  v19.center.y = 0.0;
  *(RBX::Vector2 *)&v15 = RBX::Adorn::drawFont2D(
                            adorn,
                            (RBX::Hint *)((char *)this + 168),
                            &position,
                            14.0,
                            0,
                            &color,
                            v14,
                            RBX::Text::Font::FONT_LEGACY,
                            RBX::Text::XAlign::XALIGN_CENTER,
                            RBX::Text::YAlign::YALIGN_CENTER,
                            &availableSpace,
                            &clippingRect,
                            &v19,
                            1);
  if ( stru_2A5AD30.value )
  {
    RBX::Adorn::finishRecordingGfxGui(adorn);
    RBX::Adorn::drawGfxGui(adorn, &gui);
  }
  pi = gui.pn.pi_;
  if ( gui.pn.pi_ && !_InterlockedSub(&gui.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(pi, v15);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18f7d00 | Name: _ZThn128_N3RBX4Hint8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Hint::render2d(RBX::Hint *this, RBX::Adorn *adorn)
{
  RBX::Hint::render2d((RBX::Hint *)((char *)this - 128), adorn);
}


// Address: 0x18f7d10 | Name: _Z22Class_getDescriptorPtrPN3RBX4HintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Hint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A5ADB8;
  if ( !qword_2A5ADB8 )
  {
    if ( !(_BYTE)byte_2A5B100 )
    {
      if ( __cxa_guard_acquire(&byte_2A5B100) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Message *)&byte_2A5B100);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A5ADC0,
          DescriptorPtr,
          "Hint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A5B0F8._vptr$ICreator = (int (**)(void))&off_29065F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A5ADC8, &stru_2A5B0F8);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Hint,true>::~ClassRegistrar, &unk_2A5ADC0, &dso_handle);
        __cxa_guard_release(&byte_2A5B100);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5ADC0;
    qword_2A5ADB8 = (RBX::Reflection::ClassDescriptor *)&unk_2A5ADC0;
  }
  return result;
}


// Address: 0x18f7e60 | Name: _Z16Class_getNamePtrPN3RBX4HintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Hint *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5B108;
  if ( !qword_2A5B108 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5B108 = result;
  }
  return result;
}


// Address: 0x18f7e90 | Name: _Z22Class_getDescriptorPtrPN3RBX7MessageE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Message *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A5B118;
  if ( !qword_2A5B118 )
  {
    if ( !(_BYTE)byte_2A5B460 )
    {
      if ( __cxa_guard_acquire(&byte_2A5B460) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A5B120,
          v2,
          "Message",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A5B458._vptr$ICreator = (int (**)(void))&off_2906828;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A5B128, &stru_2A5B458);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Message,true>::~ClassRegistrar,
          &unk_2A5B120,
          &dso_handle);
        __cxa_guard_release(&byte_2A5B460);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5B120;
    qword_2A5B118 = (RBX::Reflection::ClassDescriptor *)&unk_2A5B120;
  }
  return result;
}


// Address: 0x18f7fe0 | Name: _Z16Class_getNamePtrPN3RBX7MessageE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Message *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5B468;
  if ( !qword_2A5B468 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5B468 = result;
  }
  return result;
}


// Address: 0x18f8010 | Name: _ZN3RBX7MessageD2Ev
void __fastcall RBX::Message::~Message(RBX::Message *this)
{
  *(_QWORD *)this = &off_2906220;
  *((_QWORD *)this + 16) = &off_2906370;
  if ( gMessageDtorCallback )
    gMessageDtorCallback(this);
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
    operator delete(*((void **)this + 23));
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x18f8a50 | Name: _GLOBAL__sub_I_Message.cpp
void __cdecl GLOBAL__sub_I_Message_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v4; // [rsp+30h] [rbp-28h] BYREF

  qword_2A5AD18 = (__int64)boost::system::generic_category();
  qword_2A5AD20 = (__int64)boost::system::generic_category();
  qword_2A5AD28 = (__int64)boost::system::system_category();
  stru_2A5AD30.value = 0;
  stru_2A5AD30.name = "RenderMessagesAsGui";
  dword_2A5AD40 = FLog::RegisterFlag("RenderMessagesAsGui", &stru_2A5AD30, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Message *)"RenderMessagesAsGui");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2906978;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Message::getText;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Message::setText;
  v4.isDeprecated = 0;
  v4.preferred = 0;
  v4.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v4.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v4);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5AD60,
    DescriptorPtr,
    v2,
    "Text",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A5AD60._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A5ADB0 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A5AD60.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5AD60._vptr$Descriptor + 3))(&stru_2A5AD60) )
    *((_BYTE *)&stru_2A5AD60.security + 4) &= 0xF3u;
  stru_2A5AD60._vptr$Descriptor = (int (**)(void))&off_29068B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A5AD60,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


