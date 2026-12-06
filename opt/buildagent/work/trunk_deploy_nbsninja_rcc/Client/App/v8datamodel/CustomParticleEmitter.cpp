// Address: 0x15550d0 | Name: _ZN3RBX21CustomParticleEmitterC2Ev
void __fastcall RBX::CustomParticleEmitter::CustomParticleEmitter(RBX::CustomParticleEmitter *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  unsigned int v3; // r13d
  unsigned int v4; // ebp
  void *v5; // r15
  unsigned int v6; // r13d
  char *v7; // rbp
  rbx::signals::signal_base *v8; // [rsp+8h] [rbp-60h]
  RBX::Color3 v9; // 0:kr00_12.12

  RBX::Instance::Instance((RBX::Instance *)this, "ParticleEmitter");
  *(_QWORD *)this = &off_28C3008;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  RBX::Effect::Effect((RBX::Effect *)this + 16);
  *(_QWORD *)this = &off_28C2A30;
  *((_QWORD *)this + 16) = off_28C2B70;
  v8 = (rbx::signals::signal_base *)((char *)this + 152);
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  RBX::ContentId::ContentId(
    (RBX::CustomParticleEmitter *)((char *)this + 168),
    "rbxasset://textures/particles/sparkles_main.dds");
  *(_QWORD *)&v9.r = v1;
  v9.b = v2;
  RBX::ColorSequence::ColorSequence(
    (RBX::CustomParticleEmitter *)((char *)this + 192),
    (__m128)_mm_load_si128((const __m128i *)&stru_3E5440),
    1.0,
    v9);
  RBX::NumberSequence::NumberSequence((RBX::CustomParticleEmitter *)((char *)this + 216), 1.0);
  RBX::NumberSequence::NumberSequence((RBX::CustomParticleEmitter *)((char *)this + 240), 1.0);
  *((_BYTE *)this + 264) = 1;
  *(_QWORD *)((char *)this + 268) = 0;
  *((_DWORD *)this + 69) = 1101004800;
  RBX::NumberRange::NumberRange((RBX::NumberRange *)this + 35, 5.0, *(float *)&v1);
  *((_QWORD *)this + 36) = 0;
  RBX::NumberRange::NumberRange((RBX::NumberRange *)this + 37, 0.0, *(float *)&v1);
  RBX::NumberRange::NumberRange((RBX::NumberRange *)this + 38, 0.0, *(float *)&v1);
  RBX::NumberRange::NumberRange((RBX::NumberRange *)this + 39, 10.0, *(float *)&v1);
  *(_OWORD *)((char *)this + 329) = 0;
  *((_OWORD *)this + 20) = 0;
  *(_QWORD *)((char *)this + 348) = 1;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 18);
  v3 = dword_2CE45C8;
  v4 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v5 = operator new(0x30u);
  *(_QWORD *)v5 = 0x100000000LL;
  *((_QWORD *)v5 + 1) = rbx::signals::slot_with_functor<RBX::CustomParticleEmitter::CustomParticleEmitter(void)::$_0,int>::do_call;
  *((_QWORD *)v5 + 2) = rbx::signals::slot_with_functor<RBX::CustomParticleEmitter::CustomParticleEmitter(void)::$_0,int>::do_dtor;
  *((_QWORD *)v5 + 3) = 0;
  *((_QWORD *)v5 + 4) = (char *)this + 136;
  *((_QWORD *)v5 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)this + 17, (rbx::signals::slot_base *)v5);
  _InterlockedAdd((volatile signed __int32 *)v5 + 1, 1u);
  RBX::Memory::setCurrentCategory(v4);
  if ( !_InterlockedSub((volatile signed __int32 *)v5 + 1, 1u) )
    operator delete(v5);
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 20);
  v6 = RBX::Memory::setCurrentCategory(v3);
  v7 = (char *)operator new(0x30u);
  *(_QWORD *)v7 = 0x100000000LL;
  *(__m128i *)(v7 + 8) = _mm_unpacklo_epi64(
                           (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::CustomParticleEmitter::CustomParticleEmitter(void)::$_1>::do_call,
                           (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::CustomParticleEmitter::CustomParticleEmitter(void)::$_1>::do_dtor);
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = v8;
  *((_QWORD *)v7 + 5) = this;
  rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v7);
  _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
  RBX::Memory::setCurrentCategory(v6);
  if ( !_InterlockedSub((volatile signed __int32 *)v7 + 1, 1u) )
    operator delete(v7);
}


// Address: 0x15554b0 | Name: _ZN3RBX21CustomParticleEmitterD2Ev
void __fastcall RBX::CustomParticleEmitter::~CustomParticleEmitter(RBX::CustomParticleEmitter *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi

  *(_QWORD *)this = &off_28C2A30;
  *((_QWORD *)this + 16) = off_28C2B70;
  v2 = (void *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    *((_QWORD *)this + 31) = v2;
    operator delete(v2);
  }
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
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
    operator delete(*((void **)this + 23));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Effect::~Effect((RBX::Effect *)this + 16);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1555580 | Name: _ZThn128_N3RBX21CustomParticleEmitterD1Ev
void __fastcall `non-virtual thunk to'RBX::CustomParticleEmitter::~CustomParticleEmitter(
        RBX::CustomParticleEmitter *this)
{
  RBX::CustomParticleEmitter::~CustomParticleEmitter((RBX::CustomParticleEmitter *)((char *)this - 128));
}


// Address: 0x1555590 | Name: _ZN3RBX21CustomParticleEmitterD0Ev
void __fastcall RBX::CustomParticleEmitter::~CustomParticleEmitter(RBX::CustomParticleEmitter *this)
{
  RBX::CustomParticleEmitter::~CustomParticleEmitter(this);
  operator delete(this);
}


// Address: 0x15555b0 | Name: _ZThn128_N3RBX21CustomParticleEmitterD0Ev
void __fastcall `non-virtual thunk to'RBX::CustomParticleEmitter::~CustomParticleEmitter(
        RBX::CustomParticleEmitter *this)
{
  RBX::CustomParticleEmitter::~CustomParticleEmitter((RBX::CustomParticleEmitter *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x15555d0 | Name: _ZNK3RBX21CustomParticleEmitter10getTextureEv
const RBX::TextureId *__fastcall RBX::CustomParticleEmitter::getTexture(const RBX::CustomParticleEmitter *this)
{
  return (const RBX::CustomParticleEmitter *)((char *)this + 168);
}


// Address: 0x15555e0 | Name: _ZN3RBX21CustomParticleEmitter10setTextureERKNS_9TextureIdE
void __fastcall RBX::CustomParticleEmitter::setTexture(RBX::CustomParticleEmitter *this, const RBX::TextureId *id)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( !RBX::operator==((RBX::CustomParticleEmitter *)((char *)this + 168), id) )
  {
    std::string::operator=((soap *)((char *)this + 168), (int)id, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2B950);
  }
}


// Address: 0x1555630 | Name: _ZNK3RBX21CustomParticleEmitter8getColorEv
const RBX::ColorSequence *__fastcall RBX::CustomParticleEmitter::getColor(const RBX::CustomParticleEmitter *this)
{
  return (const RBX::CustomParticleEmitter *)((char *)this + 192);
}


// Address: 0x1555640 | Name: _ZN3RBX21CustomParticleEmitter8setColorERKNS_13ColorSequenceE
void __fastcall RBX::CustomParticleEmitter::setColor(RBX::CustomParticleEmitter *this, const RBX::ColorSequence *val)
{
  std::vector<RBX::ColorSequenceKeypoint> *v2; // r15

  v2 = (RBX::CustomParticleEmitter *)((char *)this + 192);
  if ( !RBX::ColorSequence::operator==((RBX::CustomParticleEmitter *)((char *)this + 192), val) )
  {
    if ( v2 != val )
      std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
        v2,
        *(RBX::ColorSequenceKeypoint **)val,
        *((RBX::ColorSequenceKeypoint **)val + 1));
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2B9A8);
  }
}


// Address: 0x1555690 | Name: _ZNK3RBX21CustomParticleEmitter15getTransparencyEv
const RBX::NumberSequence *__fastcall RBX::CustomParticleEmitter::getTransparency(
        const RBX::CustomParticleEmitter *this)
{
  return (const RBX::CustomParticleEmitter *)((char *)this + 216);
}


// Address: 0x15556a0 | Name: _ZN3RBX21CustomParticleEmitter15setTransparencyERKNS_14NumberSequenceE
void __fastcall RBX::CustomParticleEmitter::setTransparency(
        RBX::CustomParticleEmitter *this,
        const RBX::NumberSequence *v)
{
  std::vector<RBX::NumberSequenceKeypoint> *v2; // r15

  v2 = (RBX::CustomParticleEmitter *)((char *)this + 216);
  if ( !RBX::NumberSequence::operator==((RBX::CustomParticleEmitter *)((char *)this + 216), v) )
  {
    if ( v2 != v )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        v2,
        *(RBX::NumberSequenceKeypoint **)v,
        *((RBX::NumberSequenceKeypoint **)v + 1));
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BA00);
  }
}


// Address: 0x15556f0 | Name: _ZNK3RBX21CustomParticleEmitter7getSizeEv
const RBX::NumberSequence *__fastcall RBX::CustomParticleEmitter::getSize(const RBX::CustomParticleEmitter *this)
{
  return (const RBX::CustomParticleEmitter *)((char *)this + 240);
}


// Address: 0x1555700 | Name: _ZN3RBX21CustomParticleEmitter7setSizeERKNS_14NumberSequenceE
void __fastcall RBX::CustomParticleEmitter::setSize(RBX::CustomParticleEmitter *this, const RBX::NumberSequence *val)
{
  std::vector<RBX::NumberSequenceKeypoint> *v2; // r15

  v2 = (RBX::CustomParticleEmitter *)((char *)this + 240);
  if ( !RBX::NumberSequence::operator==((RBX::CustomParticleEmitter *)((char *)this + 240), val) )
  {
    if ( v2 != val )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        v2,
        *(RBX::NumberSequenceKeypoint **)val,
        *((RBX::NumberSequenceKeypoint **)val + 1));
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BA58);
  }
}


// Address: 0x1555750 | Name: _ZN3RBX21CustomParticleEmitter10setEnabledEb
void __fastcall RBX::CustomParticleEmitter::setEnabled(RBX::CustomParticleEmitter *this, bool v)
{
  if ( *((_BYTE *)this + 264) != v )
  {
    *((_BYTE *)this + 264) = v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BAB0);
  }
}


// Address: 0x1555770 | Name: _ZN3RBX21CustomParticleEmitter16setLightEmissionEf
void __fastcall RBX::CustomParticleEmitter::setLightEmission(RBX::CustomParticleEmitter *this, float a2, float v)
{
  if ( *((float *)this + 67) != a2 )
  {
    *((float *)this + 67) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BB08);
  }
}


// Address: 0x15557a0 | Name: _ZN3RBX21CustomParticleEmitter17setLightInfluenceEf
void __fastcall RBX::CustomParticleEmitter::setLightInfluence(RBX::CustomParticleEmitter *this, float a2, float v)
{
  if ( *((float *)this + 68) != a2 )
  {
    *((float *)this + 68) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BB60);
  }
}


// Address: 0x15557d0 | Name: _ZN3RBX21CustomParticleEmitter7setRateEf
void __fastcall RBX::CustomParticleEmitter::setRate(RBX::CustomParticleEmitter *this, float a2, float v)
{
  if ( *((float *)this + 69) != a2 )
  {
    *((float *)this + 69) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BBB8);
  }
}


// Address: 0x15558a0 | Name: _ZN3RBX21CustomParticleEmitter9setSpreadEf
void __fastcall RBX::CustomParticleEmitter::setSpread(RBX::CustomParticleEmitter *this, float a2, float v)
{
  if ( *((float *)this + 72) != a2 )
  {
    *((float *)this + 72) = a2;
    *((float *)this + 73) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BC68);
  }
}


// Address: 0x15559e0 | Name: _ZN3RBX21CustomParticleEmitter10setZOffsetEf
void __fastcall RBX::CustomParticleEmitter::setZOffset(RBX::CustomParticleEmitter *this, float a2, float v)
{
  if ( *((float *)this + 83) != a2 )
  {
    *((float *)this + 83) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BE78);
  }
}


// Address: 0x1555a10 | Name: _ZN3RBX21CustomParticleEmitter22setVelocityInheritanceEf
void __fastcall RBX::CustomParticleEmitter::setVelocityInheritance(
        RBX::CustomParticleEmitter *this,
        float a2,
        float value)
{
  if ( *((float *)this + 84) != a2 )
  {
    *((float *)this + 84) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BED0);
  }
}


// Address: 0x1555a40 | Name: _ZN3RBX21CustomParticleEmitter12setDampeningEf
void __fastcall RBX::CustomParticleEmitter::setDampening(RBX::CustomParticleEmitter *this, float a2, float value)
{
  if ( *((float *)this + 85) != a2 )
  {
    *((float *)this + 85) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BF28);
  }
}


// Address: 0x1555a70 | Name: _ZN3RBX21CustomParticleEmitter21setLockedToLocalSpaceEb
void __fastcall RBX::CustomParticleEmitter::setLockedToLocalSpace(RBX::CustomParticleEmitter *this, bool value)
{
  if ( value != *((_BYTE *)this + 344) )
  {
    *((_BYTE *)this + 344) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BF80);
  }
}


// Address: 0x1555a90 | Name: _ZN3RBX21CustomParticleEmitter20setEmissionDirectionENS_8NormalIdE
void __fastcall RBX::CustomParticleEmitter::setEmissionDirection(RBX::CustomParticleEmitter *this, RBX::NormalId value)
{
  if ( *((_DWORD *)this + 87) != value )
  {
    *((_DWORD *)this + 87) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BFD8);
  }
}


// Address: 0x1555ab0 | Name: _ZN3RBX21CustomParticleEmitter12requestBurstEi
void __fastcall RBX::CustomParticleEmitter::requestBurst(RBX::CustomParticleEmitter *this, int value)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v2; // [rsp+0h] [rbp-28h] BYREF

  v2.target = 0;
  v2.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(int)>::operator()((rbx::signal<void (int)> *)((char *)this + qword_285D3F0), value);
  RBX::Reflection::RemoteEventDesc<RBX::CustomParticleEmitter,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::CustomParticleEmitter::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::CustomParticleEmitter,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::CustomParticleEmitter::*> *)qword_285D390,
    this,
    value,
    &v2);
}


// Address: 0x1555b00 | Name: _ZN3RBX21CustomParticleEmitter12requestClearEv
void __fastcall RBX::CustomParticleEmitter::requestClear(RBX::CustomParticleEmitter *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_285D460));
  RBX::Reflection::RemoteEventDesc<RBX::CustomParticleEmitter,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::CustomParticleEmitter::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::CustomParticleEmitter,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::CustomParticleEmitter::*> *)qword_285D400,
    this,
    &options);
}


// Address: 0x1555b50 | Name: _ZNK3RBX21CustomParticleEmitter12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::CustomParticleEmitter::askSetParent(
        const RBX::CustomParticleEmitter *this,
        const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = *((unsigned __int16 *)DescriptorPtr + 364);
  result = 1;
  if ( v4 > v5 )
  {
    v7 = parent->descriptor;
    v8 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364);
  }
  return result;
}


// Address: 0x1555bc0 | Name: _ZN3RBX21CustomParticleEmitter6onEmitEi
void __fastcall RBX::CustomParticleEmitter::onEmit(RBX::CustomParticleEmitter *this, int value)
{
  *((_DWORD *)this + 88) += value;
}


// Address: 0x1555bd0 | Name: _ZN3RBX21CustomParticleEmitter7onClearEv
void __fastcall RBX::CustomParticleEmitter::onClear(RBX::CustomParticleEmitter *this)
{
  *((_DWORD *)this + 88) = 0;
}


// Address: 0x1555be0 | Name: _ZN3RBX21CustomParticleEmitter17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::CustomParticleEmitter::onAncestorChanged(
        RBX::CustomParticleEmitter *this,
        const RBX::AncestorChanged *ev)
{
  RBX::Instance::onAncestorChanged((RBX::Instance *)this, ev);
  if ( boost::thread_detail::enter_once_region(&stru_2A2C138) )
  {
    RBX::Analytics::Event::trackEvent("Game", "CustomParticleEmitter", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A2C138);
  }
}


// Address: 0x1555c60 | Name: _Z22Class_getDescriptorPtrPN3RBX21CustomParticleEmitterE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CustomParticleEmitter *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A2C140;
  if ( !qword_2A2C140 )
  {
    if ( !(_BYTE)byte_2A2C488 )
    {
      if ( __cxa_guard_acquire(&byte_2A2C488) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A2C148,
          v2,
          "ParticleEmitter",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A2C480._vptr$ICreator = (int (**)(void))&off_28C2F78;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A2C150, &stru_2A2C480);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CustomParticleEmitter,true>::~ClassRegistrar,
          &unk_2A2C148,
          &dso_handle);
        __cxa_guard_release(&byte_2A2C488);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2C148;
    qword_2A2C140 = (RBX::Reflection::ClassDescriptor *)&unk_2A2C148;
  }
  return result;
}


// Address: 0x1555db0 | Name: _Z16Class_getNamePtrPN3RBX21CustomParticleEmitterE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CustomParticleEmitter *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A2C490;
  if ( !qword_2A2C490 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2C490 = result;
  }
  return result;
}


// Address: 0x1558cf0 | Name: _GLOBAL__sub_I_CustomParticleEmitter.cpp
void __cdecl GLOBAL__sub_I_CustomParticleEmitter_cpp()
{
  RBX::CustomParticleEmitter *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  __int64 v14; // r9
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
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributest; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v36; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v38; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v39; // 0:r8.1,8:r9.8

  qword_2A2B938 = (__int64)boost::system::generic_category();
  qword_2A2B940 = (__int64)boost::system::generic_category();
  qword_2A2B948 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28C3208;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::CustomParticleEmitter::getTexture;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::CustomParticleEmitter::setTexture;
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v36.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2B950,
    DescriptorPtr,
    v3,
    "Texture",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A2B950._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A2B9A0 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A2B950.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A2B950._vptr$Descriptor + 3))(&stru_2A2B950) )
    *((_BYTE *)&stru_2A2B950.security + 4) &= 0xF3u;
  stru_2A2B950._vptr$Descriptor = (int (**)(void))&off_28C3148;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A2B950,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::CustomParticleEmitter *)RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28C3328;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::CustomParticleEmitter::getColor;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::CustomParticleEmitter::setColor;
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v36.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2B9A8,
    v4,
    v6,
    "Color",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A2B9A8._vptr$Descriptor = (int (**)(void))&off_28C2BE8;
  qword_2A2B9F8 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A2B9A8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A2B9A8._vptr$Descriptor + 3))(&stru_2A2B9A8) )
    *((_BYTE *)&stru_2A2B9A8.security + 4) &= 0xF3u;
  stru_2A2B9A8._vptr$Descriptor = (int (**)(void))&off_28C3268;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::~TypedPropertyDescriptor,
    &stru_2A2B9A8,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setTransparency;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v36.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setTransparency;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberSequence>::PropDescriptor<RBX::NumberSequence const& (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(RBX::NumberSequence const&)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberSequence> *)&stru_2A2BA00,
    "Transparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::CustomParticleEmitter::getTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor,
    &stru_2A2BA00,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setSize;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v36.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setSize;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberSequence>::PropDescriptor<RBX::NumberSequence const& (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(RBX::NumberSequence const&)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberSequence> *)&stru_2A2BA58,
    "Size",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::CustomParticleEmitter::getSize,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor,
    &stru_2A2BA58,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setEnabled;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v36.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,bool>::PropDescriptor<bool (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,bool> *)&stru_2A2BAB0,
    "Enabled",
    "Emission",
    RBX::CustomParticleEmitter::getEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A2BAB0,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setLightEmission;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v36.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setLightEmission;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float>::PropDescriptor<float (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float> *)&stru_2A2BB08,
    "LightEmission",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::CustomParticleEmitter::getLightEmission,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A2BB08,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setLightInfluence;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v36.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setLightInfluence;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float>::PropDescriptor<float (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float> *)&stru_2A2BB60,
    "LightInfluence",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::CustomParticleEmitter::getLightInfluence,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A2BB60,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setRate;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v36.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setRate;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float>::PropDescriptor<float (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float> *)&stru_2A2BBB8,
    "Rate",
    "Emission",
    RBX::CustomParticleEmitter::getRate,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A2BBB8,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setSpeed;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v36.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setSpeed;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberRange>::PropDescriptor<RBX::NumberRange const& (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberRange> *)&stru_2A2BC10,
    "Speed",
    "Emission",
    RBX::CustomParticleEmitter::getSpeed,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A2BC10,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::CustomParticleEmitter *)RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28C38F8;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::CustomParticleEmitter::getSpreadAngle;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::CustomParticleEmitter::setSpreadAngle;
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v36.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2BC68,
    v7,
    v9,
    "SpreadAngle",
    "Emission",
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None,
    0);
  stru_2A2BC68._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A2BCB8 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A2BC68.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A2BC68._vptr$Descriptor + 3))(&stru_2A2BC68) )
    *((_BYTE *)&stru_2A2BC68.security + 4) &= 0xF3u;
  stru_2A2BC68._vptr$Descriptor = (int (**)(void))&off_28C3838;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A2BC68,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v36,
    &stru_2A2BC68,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setSpread;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v36.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setSpread;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float>::PropDescriptor<float (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(float)>(
    &stru_2A2BCC0,
    "VelocitySpread",
    "Emission",
    RBX::CustomParticleEmitter::getSpread,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    (__int64)v36.preferred,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A2BCC0,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setRotation;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v36.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setRotation;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberRange>::PropDescriptor<RBX::NumberRange const& (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberRange> *)&stru_2A2BD18,
    "Rotation",
    "Emission",
    RBX::CustomParticleEmitter::getRotation,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A2BD18,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setRotSpeed;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v36.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setRotSpeed;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberRange>::PropDescriptor<RBX::NumberRange const& (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberRange> *)&stru_2A2BD70,
    "RotSpeed",
    "Emission",
    RBX::CustomParticleEmitter::getRotSpeed,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A2BD70,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setLifetime;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v36.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setLifetime;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberRange>::PropDescriptor<RBX::NumberRange const& (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,RBX::NumberRange> *)&stru_2A2BDC8,
    "Lifetime",
    "Emission",
    RBX::CustomParticleEmitter::getLifetime,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A2BDC8,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::CustomParticleEmitter *)RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28C3A18;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::CustomParticleEmitter::getAccel;
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::CustomParticleEmitter::setAccel;
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v36.flags;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2BE20,
    v10,
    v12,
    "Acceleration",
    "Motion",
    RBX::Security::Permissions::None,
    attributesn,
    RBX::Security::Permissions::None,
    0);
  stru_2A2BE20._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A2BE70 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A2BE20.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A2BE20._vptr$Descriptor + 3))(&stru_2A2BE20) )
    *((_BYTE *)&stru_2A2BE20.security + 4) &= 0xF3u;
  stru_2A2BE20._vptr$Descriptor = (int (**)(void))&off_28C3958;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A2BE20,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setZOffset;
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v36.isDeprecated;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setZOffset;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float>::PropDescriptor<float (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float> *)&stru_2A2BE78,
    "ZOffset",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::CustomParticleEmitter::getZOffset,
    0,
    RBX::Security::Permissions::None,
    attributeso,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A2BE78,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setVelocityInheritance;
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v36.isDeprecated;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setVelocityInheritance;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float>::PropDescriptor<float (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float> *)&stru_2A2BED0,
    "VelocityInheritance",
    "Particles",
    RBX::CustomParticleEmitter::getVelocityInheritance,
    0,
    RBX::Security::Permissions::None,
    attributesp,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A2BED0,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setDampening;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v36.isDeprecated;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setDampening;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float>::PropDescriptor<float (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,float> *)&stru_2A2BF28,
    "Drag",
    "Particles",
    RBX::CustomParticleEmitter::getDampening,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A2BF28,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setLockedToLocalSpace;
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&v36.isDeprecated;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setLockedToLocalSpace;
  RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,bool>::PropDescriptor<bool (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::CustomParticleEmitter,bool> *)&stru_2A2BF80,
    "LockedToPart",
    "Particles",
    RBX::CustomParticleEmitter::getLockedToLocalSpace,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A2BF80,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setEmissionDirection;
  *(_QWORD *)&attributess.flags = *(_QWORD *)&v36.isDeprecated;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CustomParticleEmitter::setEmissionDirection;
  RBX::Reflection::EnumPropDescriptor<RBX::CustomParticleEmitter,RBX::NormalId>::EnumPropDescriptor<RBX::NormalId (RBX::CustomParticleEmitter::*)(void)const,void (RBX::CustomParticleEmitter::*)(RBX::NormalId)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::CustomParticleEmitter,RBX::NormalId> *)&stru_2A2BFD8,
    "EmissionDirection",
    "Emission",
    RBX::CustomParticleEmitter::getEmissionDirection,
    0,
    RBX::Security::Permissions::None,
    attributess,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::CustomParticleEmitter,RBX::NormalId>::~EnumPropDescriptor,
    &stru_2A2BFD8,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  attributest.preferred = *(const RBX::Reflection::Descriptor **)&v36.isDeprecated;
  *(_DWORD *)&attributest.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CustomParticleEmitter,void ()(int),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CustomParticleEmitter,void (int),1> *)&unk_2A2C040,
    RBX::CustomParticleEmitter::requestBurst,
    0,
    "Emit",
    (const char *)&stru_42742A,
    (RBX::Security::Permissions)16,
    attributest,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CustomParticleEmitter,void ()(int),1>::~BoundFuncDesc,
    &unk_2A2C040,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::CustomParticleEmitter *)RBX::Reflection::BoundFuncDesc<RBX::CustomParticleEmitter,void ()(int),1>::~BoundFuncDesc);
  v38.isDeprecated = 0;
  v38.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A2C0C0,
    v13,
    "Clear",
    RBX::Security::Permissions::None,
    v38);
  qword_2A2C0C0 = &off_28C3AE8;
  xmmword_2A2C128 = (unsigned __int64)RBX::CustomParticleEmitter::requestClear;
  qword_2A2C100 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A2C0C0, &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = 0;
  RBX::Reflection::EventDesc<RBX::CustomParticleEmitter,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::CustomParticleEmitter::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::CustomParticleEmitter,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::CustomParticleEmitter::*> *)qword_285D390,
    (rbx::remote_signal<void (int)> *)&inputbuff.encodingTable[6],
    "OnEmitRequested",
    (RBX::map_parameter_pack<const char *,int>)&stru_42742A,
    RBX::Security::Permissions::None,
    v14,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v36.isDeprecated);
  qword_285D390[0] = (__int64)&off_28C3B38;
  dword_285D3F8 = 1;
  dword_285D3FC = v36.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285D390, &dso_handle);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  RBX::Reflection::EventDesc<RBX::CustomParticleEmitter,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::CustomParticleEmitter::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::CustomParticleEmitter,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::CustomParticleEmitter::*> *)qword_285D400,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[7],
    "OnClearRequested",
    RBX::Security::Permissions::None,
    v39);
  qword_285D400[0] = (__int64)&off_28C3C38;
  qword_285D468 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285D400, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


