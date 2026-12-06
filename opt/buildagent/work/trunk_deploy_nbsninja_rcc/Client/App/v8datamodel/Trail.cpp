// Address: 0x1abd0b0 | Name: _ZN3RBX5TrailC2Ev
void __fastcall RBX::Trail::Trail(RBX::Trail *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  RBX::Color3 v3; // 0:kr00_12.12

  RBX::Instance::Instance((RBX::Instance *)this, "Trail");
  *(_QWORD *)this = &off_2945D98;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  RBX::Effect::Effect((RBX::Effect *)this + 16);
  *(_QWORD *)this = &off_29458D0;
  *((_QWORD *)this + 16) = off_2945A10;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_BYTE *)this + 184) = 1;
  *((_DWORD *)this + 47) = 0x40000000;
  *(_QWORD *)&v3.r = v1;
  v3.b = v2;
  RBX::ColorSequence::ColorSequence((RBX::Trail *)((char *)this + 192), *(__m128 *)&stru_3E5440.x, 1.0, v3);
  RBX::NumberSequence::NumberSequence((RBX::Trail *)((char *)this + 216), 0.5, 1.0);
  *((_QWORD *)this + 30) = 0x3DCCCCCD00000000LL;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 1065353216;
  *((_BYTE *)this + 280) = 0;
  *(_QWORD *)((char *)this + 284) = 0;
  RBX::NumberSequence::NumberSequence((RBX::Trail *)((char *)this + 296), 1.0, 1.0);
}


// Address: 0x1abd2a0 | Name: _ZN3RBX5TrailD2Ev
void __fastcall RBX::Trail::~Trail(RBX::Trail *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi

  *(_QWORD *)this = &off_29458D0;
  *((_QWORD *)this + 16) = off_2945A10;
  v2 = (void *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    *((_QWORD *)this + 38) = v2;
    operator delete(v2);
  }
  if ( (*((_BYTE *)this + 248) & 1) != 0 )
    operator delete(*((void **)this + 33));
  v3 = (void *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    *((_QWORD *)this + 28) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 24);
  if ( v4 )
  {
    *((_QWORD *)this + 25) = v4;
    operator delete(v4);
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Effect::~Effect((RBX::Effect *)this + 16);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1abd3a0 | Name: _ZThn128_N3RBX5TrailD1Ev
void __fastcall `non-virtual thunk to'RBX::Trail::~Trail(RBX::Trail *this)
{
  RBX::Trail::~Trail((RBX::Trail *)((char *)this - 128));
}


// Address: 0x1abd3b0 | Name: _ZN3RBX5TrailD0Ev
void __fastcall RBX::Trail::~Trail(RBX::Trail *this)
{
  RBX::Trail::~Trail(this);
  operator delete(this);
}


// Address: 0x1abd3d0 | Name: _ZThn128_N3RBX5TrailD0Ev
void __fastcall `non-virtual thunk to'RBX::Trail::~Trail(RBX::Trail *this)
{
  RBX::Trail::~Trail((RBX::Trail *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1abd3f0 | Name: _ZN3RBX5Trail14setTextureModeENS_11TextureModeE
void __fastcall RBX::Trail::setTextureMode(RBX::Trail *this, RBX::TextureMode v)
{
  if ( *((_DWORD *)this + 69) != v )
  {
    *((_DWORD *)this + 69) = v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77CE8);
  }
}


// Address: 0x1abd410 | Name: _ZN3RBX5Trail14setAttachment0EPNS_10AttachmentE
void __fastcall RBX::Trail::setAttachment0(RBX::Trail *this, RBX::Attachment *v)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::Attachment *v6; // r12
  boost::weak_ptr<RBX::Attachment> v7; // rax
  volatile signed __int32 *v8; // rdi
  __int128 v9; // [rsp+0h] [rbp-38h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::Attachment *)*((_QWORD *)this + 19);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != v )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( v )
  {
LABEL_11:
    v7 = RBX::weak_from<RBX::Attachment>(v);
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 20);
    *(_OWORD *)((char *)this + 152) = v9;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Attachment *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 24LL))(
          v8,
          v,
          v7.pn.pi_);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77D50);
  }
}


// Address: 0x1abd500 | Name: _ZN3RBX5Trail14setAttachment1EPNS_10AttachmentE
void __fastcall RBX::Trail::setAttachment1(RBX::Trail *this, RBX::Attachment *v)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::Attachment *v6; // r12
  boost::weak_ptr<RBX::Attachment> v7; // rax
  volatile signed __int32 *v8; // rdi
  __int128 v9; // [rsp+0h] [rbp-38h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::Attachment *)*((_QWORD *)this + 21);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != v )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( v )
  {
LABEL_11:
    v7 = RBX::weak_from<RBX::Attachment>(v);
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 22);
    *(_OWORD *)((char *)this + 168) = v9;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Attachment *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 24LL))(
          v8,
          v,
          v7.pn.pi_);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77DB0);
  }
}


// Address: 0x1abd5f0 | Name: _ZN3RBX5Trail10setEnabledEb
void __fastcall RBX::Trail::setEnabled(RBX::Trail *this, bool v)
{
  if ( *((_BYTE *)this + 184) != v )
  {
    *((_BYTE *)this + 184) = v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77E10);
  }
}


// Address: 0x1abd610 | Name: _ZN3RBX5Trail11setLifetimeEf
void __fastcall RBX::Trail::setLifetime(RBX::Trail *this, float a2, float v)
{
  if ( *((float *)this + 47) != a2 )
  {
    *((float *)this + 47) = fminf(20.0, fmaxf(0.0099999998, a2));
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77E68);
  }
}


// Address: 0x1abd650 | Name: _ZNK3RBX5Trail8getColorEv
const RBX::ColorSequence *__fastcall RBX::Trail::getColor(const RBX::Trail *this)
{
  return (const RBX::Trail *)((char *)this + 192);
}


// Address: 0x1abd660 | Name: _ZN3RBX5Trail8setColorERKNS_13ColorSequenceE
void __fastcall RBX::Trail::setColor(RBX::Trail *this, const RBX::ColorSequence *val)
{
  std::vector<RBX::ColorSequenceKeypoint> *v2; // r15

  v2 = (RBX::Trail *)((char *)this + 192);
  if ( !RBX::ColorSequence::operator==((RBX::Trail *)((char *)this + 192), val) )
  {
    if ( v2 != val )
      std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
        v2,
        *(RBX::ColorSequenceKeypoint **)val,
        *((RBX::ColorSequenceKeypoint **)val + 1));
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77EC0);
  }
}


// Address: 0x1abd6b0 | Name: _ZNK3RBX5Trail15getTransparencyEv
const RBX::NumberSequence *__fastcall RBX::Trail::getTransparency(const RBX::Trail *this)
{
  return (const RBX::Trail *)((char *)this + 216);
}


// Address: 0x1abd6c0 | Name: _ZN3RBX5Trail15setTransparencyERKNS_14NumberSequenceE
void __fastcall RBX::Trail::setTransparency(RBX::Trail *this, const RBX::NumberSequence *v)
{
  float v2; // xmm2_4
  RBX::NumberSequenceKeypoint *__first; // [rsp+8h] [rbp-30h] BYREF
  RBX::NumberSequenceKeypoint *__last; // [rsp+10h] [rbp-28h]

  RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)&__first, v, -9.9999998e21, 9.9999998e21, v2);
  RBX::removeNumberSequenceEnvelope((RBX::NumberSequence *)&__first);
  if ( !RBX::NumberSequence::operator==((RBX::Trail *)((char *)this + 216), (const RBX::NumberSequence *)&__first) )
  {
    if ( (RBX::NumberSequenceKeypoint **)((char *)this + 216) != &__first )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        (RBX::Trail *)((char *)this + 216),
        __first,
        __last);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77F18);
  }
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
}


// Address: 0x1abd770 | Name: _ZN3RBX5Trail16setLightEmissionEf
void __fastcall RBX::Trail::setLightEmission(RBX::Trail *this, float a2, float v)
{
  if ( *((float *)this + 60) != a2 )
  {
    *((float *)this + 60) = fminf(1.0, fmaxf(0.0, a2));
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77F70);
  }
}


// Address: 0x1abd7b0 | Name: _ZN3RBX5Trail12setMinLengthEf
void __fastcall RBX::Trail::setMinLength(RBX::Trail *this, float a2, float v)
{
  if ( *((float *)this + 61) != a2 )
  {
    *((float *)this + 61) = fmaxf(0.0, a2);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A77FC8);
  }
}


// Address: 0x1abd7e0 | Name: _ZNK3RBX5Trail10getTextureEv
const RBX::TextureId *__fastcall RBX::Trail::getTexture(const RBX::Trail *this)
{
  return (const RBX::Trail *)((char *)this + 248);
}


// Address: 0x1abd7f0 | Name: _ZN3RBX5Trail10setTextureERKNS_9TextureIdE
void __fastcall RBX::Trail::setTexture(RBX::Trail *this, const RBX::TextureId *id)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( !RBX::operator==((RBX::Trail *)((char *)this + 248), id) )
  {
    std::string::operator=((soap *)((char *)this + 248), (int)id, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78020);
  }
}


// Address: 0x1abd840 | Name: _ZN3RBX5Trail16setTextureLengthEf
void __fastcall RBX::Trail::setTextureLength(RBX::Trail *this, float a2, float v)
{
  if ( *((float *)this + 68) != a2 )
  {
    *((float *)this + 68) = fmaxf(0.1, a2);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78078);
  }
}


// Address: 0x1abd870 | Name: _ZN3RBX5Trail13setFaceCameraEb
void __fastcall RBX::Trail::setFaceCamera(RBX::Trail *this, bool v)
{
  if ( *((_BYTE *)this + 280) != v )
  {
    *((_BYTE *)this + 280) = v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A780D0);
  }
}


// Address: 0x1abd890 | Name: _ZN3RBX5Trail17setLightInfluenceEf
void __fastcall RBX::Trail::setLightInfluence(RBX::Trail *this, float a2, float v)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( *((float *)this + 71) != v3 )
  {
    *((float *)this + 71) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78128);
  }
}


// Address: 0x1abd8d0 | Name: _ZN3RBX5Trail12setMaxLengthEf
void __fastcall RBX::Trail::setMaxLength(RBX::Trail *this, float a2, float v)
{
  float v3; // xmm1_4

  v3 = fmaxf(0.0, a2);
  if ( *((float *)this + 72) != v3 )
  {
    *((float *)this + 72) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78180);
  }
}


// Address: 0x1abd900 | Name: _ZNK3RBX5Trail13getWidthScaleEv
const RBX::NumberSequence *__fastcall RBX::Trail::getWidthScale(const RBX::Trail *this)
{
  return (const RBX::Trail *)((char *)this + 296);
}


// Address: 0x1abd910 | Name: _ZN3RBX5Trail13setWidthScaleERKNS_14NumberSequenceE
void __fastcall RBX::Trail::setWidthScale(RBX::Trail *this, const RBX::NumberSequence *v)
{
  float v2; // xmm2_4
  RBX::NumberSequenceKeypoint *__first; // [rsp+8h] [rbp-30h] BYREF
  RBX::NumberSequenceKeypoint *__last; // [rsp+10h] [rbp-28h]

  RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)&__first, v, -9.9999998e21, 9.9999998e21, v2);
  RBX::removeNumberSequenceEnvelope((RBX::NumberSequence *)&__first);
  if ( !RBX::NumberSequence::operator==((RBX::Trail *)((char *)this + 296), (const RBX::NumberSequence *)&__first) )
  {
    if ( (RBX::NumberSequenceKeypoint **)((char *)this + 296) != &__first )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        (RBX::Trail *)((char *)this + 296),
        __first,
        __last);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A781D8);
  }
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
}


// Address: 0x1abd9c0 | Name: _ZN3RBX5Trail12requestClearEv
void __fastcall RBX::Trail::requestClear(RBX::Trail *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions options; // [rsp+8h] [rbp-20h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_2865220));
  RBX::Reflection::RemoteEventDesc<RBX::Trail,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Trail::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Trail,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Trail::*> *)qword_28651C0,
    this,
    &options);
}


// Address: 0x1abda10 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextureModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextureMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextureMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TextureMode");
  *(_QWORD *)this = &off_2945A98;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2945A20, 3);
}


// Address: 0x1abda60 | Name: _ZN3RBXL28removeNumberSequenceEnvelopeERNS_14NumberSequenceE
void __fastcall RBX::removeNumberSequenceEnvelope(RBX::NumberSequence *ns)
{
  void **v1; // r13
  const void *v2; // r12
  signed __int64 v3; // r15
  char *v4; // rbx
  unsigned __int64 v5; // r13
  __int64 v6; // rcx
  struct _Unwind_Exception *v7; // rax
  struct _Unwind_Exception *v8; // rbx
  void *v9; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v11; // [rsp+10h] [rbp-58h]
  RBX::NumberSequenceKeypoint *__first; // [rsp+20h] [rbp-48h] BYREF
  RBX::NumberSequenceKeypoint *__last; // [rsp+28h] [rbp-40h]

  *(_OWORD *)ptr = 0;
  v11 = 0;
  v2 = *(const void **)ns;
  v3 = *((_QWORD *)ns + 1) - *(_QWORD *)ns;
  if ( v3 )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * (v3 >> 2) >= 0x1555555555555556LL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v8 = v7;
      if ( __first )
      {
        __last = __first;
        operator delete(__first);
      }
      v9 = ptr[0];
      if ( ptr[0] )
      {
        *v1 = ptr[0];
        operator delete(v9);
      }
      _Unwind_Resume(v8);
    }
    v4 = (char *)operator new(v3);
    ptr[1] = v4;
    ptr[0] = v4;
    v11 = &v4[4 * (v3 >> 2)];
    if ( v3 > 0 )
    {
      v5 = (v3 / 3uLL) & 0xFFFFFFFFFFFFFFFCLL;
      memcpy(v4, v2, v3);
      ptr[1] = &v4[3 * v5];
      if ( 3 * v5 )
      {
        v6 = 0;
        do
        {
          *(_DWORD *)&v4[v6 + 8] = 0;
          v6 += 12;
        }
        while ( 3 * ((v3 / 3uLL) & 0xFFFFFFFFFFFFFFFCLL) != v6 );
      }
    }
  }
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&__first,
    (const std::vector<RBX::NumberSequenceKeypoint> *)ptr,
    0);
  if ( &__first != (RBX::NumberSequenceKeypoint **)ns )
    std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(ns, __first, __last);
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1abdc20 | Name: _Z22Class_getDescriptorPtrPN3RBX5TrailE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Trail *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A782A8;
  if ( !qword_2A782A8 )
  {
    if ( !(_BYTE)byte_2A785F0 )
    {
      if ( __cxa_guard_acquire(&byte_2A785F0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A782B0,
          v2,
          "Trail",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A785E8._vptr$ICreator = (int (**)(void))&off_2945D08;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A782B8, &stru_2A785E8);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Trail,true>::~ClassRegistrar, &unk_2A782B0, &dso_handle);
        __cxa_guard_release(&byte_2A785F0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A782B0;
    qword_2A782A8 = (RBX::Reflection::ClassDescriptor *)&unk_2A782B0;
  }
  return result;
}


// Address: 0x1abdd70 | Name: _Z16Class_getNamePtrPN3RBX5TrailE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Trail *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A785F8;
  if ( !qword_2A785F8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A785F8 = result;
  }
  return result;
}


// Address: 0x1abdda0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11TextureModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TextureMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextureMode>::singleton();
}


// Address: 0x1abddb0 | Name: j__ZN3RBX10Reflection8EnumDescINS_11TextureModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TextureMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11TextureModeEE9singletonEv();
}


// Address: 0x1ac0090 | Name: _GLOBAL__sub_I_Trail.cpp
void __cdecl GLOBAL__sub_I_Trail_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  char *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v29; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v30; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v31; // 0:r8.1,8:r9.8

  qword_2A77CD0 = (__int64)boost::system::generic_category();
  qword_2A77CD8 = (__int64)boost::system::generic_category();
  qword_2A77CE0 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setTextureMode;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setTextureMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Trail,RBX::TextureMode>::EnumPropDescriptor<RBX::TextureMode (RBX::Trail::*)(void)const,void (RBX::Trail::*)(RBX::TextureMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Trail,RBX::TextureMode> *)&stru_2A77CE8,
    "TextureMode",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Trail::getTextureMode,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Trail,RBX::TextureMode>::~EnumPropDescriptor,
    &stru_2A77CE8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr((RBX::Trail *)RBX::Reflection::EnumPropDescriptor<RBX::Trail,RBX::TextureMode>::~EnumPropDescriptor);
  v1 = RBX::Reflection::RefType<RBX::Attachment *>::singleton();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A77D50,
    DescriptorPtr,
    v1,
    "Attachment0",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2A77D50._vptr$Descriptor = (int (**)(void))&off_2945BF8;
  qword_2A77DA0 = (__int64)&off_2945CB8;
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2945F48;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Trail::getAttachment0;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Trail::setAttachment0;
  qword_2A77DA8 = (__int64)v2;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Trail,RBX::Attachment>::~RefPropDescriptor,
    &stru_2A77D50,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = Class_getDescriptorPtr((RBX::Trail *)RBX::Reflection::RefPropDescriptor<RBX::Trail,RBX::Attachment>::~RefPropDescriptor);
  v4 = RBX::Reflection::RefType<RBX::Attachment *>::singleton();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A77DB0,
    v3,
    v4,
    "Attachment1",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  stru_2A77DB0._vptr$Descriptor = (int (**)(void))&off_2945BF8;
  qword_2A77E00 = (__int64)&off_2945CB8;
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_2945F48;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::Trail::getAttachment1;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::Trail::setAttachment1;
  qword_2A77E08 = (__int64)v5;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Trail,RBX::Attachment>::~RefPropDescriptor,
    &stru_2A77DB0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setEnabled;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::Trail,bool>::PropDescriptor<bool (RBX::Trail::*)(void)const,void (RBX::Trail::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,bool> *)&stru_2A77E10,
    "Enabled",
    "Emission",
    RBX::Trail::getEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A77E10,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setLifetime;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setLifetime;
  RBX::Reflection::PropDescriptor<RBX::Trail,float>::PropDescriptor<float (RBX::Trail::*)(void)const,void (RBX::Trail::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,float> *)&stru_2A77E68,
    "Lifetime",
    "Emission",
    RBX::Trail::getLifetime,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A77E68,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Trail *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_29462A8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::Trail::getColor;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::Trail::setColor;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.flags;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A77EC0,
    v6,
    v8,
    "Color",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagse,
    RBX::Security::Permissions::None,
    0);
  stru_2A77EC0._vptr$Descriptor = (int (**)(void))&off_28C2BE8;
  qword_2A77F10 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A77EC0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A77EC0._vptr$Descriptor + 3))(&stru_2A77EC0) )
    *((_BYTE *)&stru_2A77EC0.security + 4) &= 0xF3u;
  stru_2A77EC0._vptr$Descriptor = (int (**)(void))&off_29461E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::~TypedPropertyDescriptor,
    &stru_2A77EC0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setTransparency;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setTransparency;
  RBX::Reflection::PropDescriptor<RBX::Trail,RBX::NumberSequence>::PropDescriptor<RBX::NumberSequence const& (RBX::Trail::*)(void)const,void (RBX::Trail::*)(RBX::NumberSequence const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,RBX::NumberSequence> *)&stru_2A77F18,
    "Transparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Trail::getTransparency,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor,
    &stru_2A77F18,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setLightEmission;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setLightEmission;
  RBX::Reflection::PropDescriptor<RBX::Trail,float>::PropDescriptor<float (RBX::Trail::*)(void)const,void (RBX::Trail::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,float> *)&stru_2A77F70,
    "LightEmission",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Trail::getLightEmission,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A77F70,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setMinLength;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setMinLength;
  RBX::Reflection::PropDescriptor<RBX::Trail,float>::PropDescriptor<float (RBX::Trail::*)(void)const,void (RBX::Trail::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,float> *)&stru_2A77FC8,
    "MinLength",
    "Emission",
    RBX::Trail::getMinLength,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A77FC8,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Trail *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_29464E8;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::Trail::getTexture;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::Trail::setTexture;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.flags;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A78020,
    v9,
    v11,
    "Texture",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsi,
    RBX::Security::Permissions::None,
    0);
  stru_2A78020._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A78070 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A78020.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A78020._vptr$Descriptor + 3))(&stru_2A78020) )
    *((_BYTE *)&stru_2A78020.security + 4) &= 0xF3u;
  stru_2A78020._vptr$Descriptor = (int (**)(void))&off_2946428;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A78020,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setTextureLength;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setTextureLength;
  RBX::Reflection::PropDescriptor<RBX::Trail,float>::PropDescriptor<float (RBX::Trail::*)(void)const,void (RBX::Trail::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,float> *)&stru_2A78078,
    "TextureLength",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Trail::getTextureLength,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78078,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setFaceCamera;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setFaceCamera;
  RBX::Reflection::PropDescriptor<RBX::Trail,bool>::PropDescriptor<bool (RBX::Trail::*)(void)const,void (RBX::Trail::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,bool> *)&stru_2A780D0,
    (const char *)&stru_483548.pluginForDataModelWillBeDeletedSignal.head.px + 2,
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Trail::getFaceCamera,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A780D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setLightInfluence;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setLightInfluence;
  RBX::Reflection::PropDescriptor<RBX::Trail,float>::PropDescriptor<float (RBX::Trail::*)(void)const,void (RBX::Trail::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,float> *)&stru_2A78128,
    "LightInfluence",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Trail::getLightInfluence,
    0,
    RBX::Security::Permissions::None,
    flagsl,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78128,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setMaxLength;
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setMaxLength;
  RBX::Reflection::PropDescriptor<RBX::Trail,float>::PropDescriptor<float (RBX::Trail::*)(void)const,void (RBX::Trail::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,float> *)&stru_2A78180,
    "MaxLength",
    "Emission",
    RBX::Trail::getMaxLength,
    0,
    RBX::Security::Permissions::None,
    flagsm,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78180,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v29.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setWidthScale;
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Trail::setWidthScale;
  RBX::Reflection::PropDescriptor<RBX::Trail,RBX::NumberSequence>::PropDescriptor<RBX::NumberSequence const& (RBX::Trail::*)(void)const,void (RBX::Trail::*)(RBX::NumberSequence const&)>(
    (RBX::Reflection::PropDescriptor<RBX::Trail,RBX::NumberSequence> *)&stru_2A781D8,
    "WidthScale",
    "Emission",
    RBX::Trail::getWidthScale,
    0,
    RBX::Security::Permissions::None,
    flagsn,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor,
    &stru_2A781D8,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Trail *)RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A78230,
    v12,
    "Clear",
    RBX::Security::Permissions::None,
    v30);
  qword_2A78230[0] = &off_2946548;
  xmmword_2A78298 = (unsigned __int64)RBX::Trail::requestClear;
  qword_2A78270 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A78230, &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Trail,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Trail::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Trail,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Trail::*> *)qword_28651C0,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[6],
    "OnClearRequested",
    RBX::Security::Permissions::None,
    v31);
  qword_28651C0[0] = (__int64)&off_29465B8;
  qword_2865228 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28651C0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A78604 = 0;
  RBX::Reflection::EnumDesc<RBX::TextureMode>::singleton();
  dword_2A78608 = 0;
  RBX::Reflection::EnumDesc<RBX::TextureMode>::singleton();
}


