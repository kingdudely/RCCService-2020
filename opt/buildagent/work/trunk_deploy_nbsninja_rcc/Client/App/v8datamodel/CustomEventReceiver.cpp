// Address: 0x1550e90 | Name: _ZN3RBX19CustomEventReceiver9setSourceEPNS_8InstanceE
void __fastcall RBX::CustomEventReceiver::setSource(RBX::CustomEventReceiver *this, RBX::Instance *sourceEvent)
{
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::CustomEvent>::element_type *px; // rbx
  signed __int32 v6; // ett
  unsigned __int64 v7; // rdx
  boost::detail::sp_counted_base *v8; // rdi
  boost::detail::sp_counted_base *v9; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::CustomEvent> v12; // rax
  volatile signed __int32 *v13; // rbx
  boost::detail::sp_counted_base *v14; // rdi
  double v15; // xmm1_8
  float v16; // xmm0_4
  boost::shared_ptr<RBX::CustomEvent> v17; // rax
  boost::detail::sp_counted_base *v18; // rbx
  boost::shared_ptr<RBX::Instance> v19; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> v21; // [rsp+20h] [rbp-38h] BYREF

  pi = this->sourceEvent.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        px = this->sourceEvent.px;
        if ( px == sourceEvent )
          goto LABEL_43;
        goto LABEL_6;
      }
    }
    pi = 0;
    if ( sourceEvent )
      goto LABEL_6;
  }
  else
  {
    pi = 0;
    px = 0;
    if ( sourceEvent )
    {
LABEL_6:
      if ( px )
      {
        RBX::CustomEvent::removeReceiver(px, this);
        v8 = this->sourceEvent.pn.pi_;
        this->sourceEvent = 0;
        if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
        args.px = px;
        args.pn.pi_ = pi;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          &this->eventDisconnected,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v7, &args));
        v9 = args.pn.pi_;
        if ( args.pn.pi_ )
        {
          if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
            if ( !_InterlockedSub(&v9->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
          }
        }
      }
      if ( sourceEvent )
      {
        descriptor = sourceEvent->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          RBX::CustomEvent::addReceiver((RBX::CustomEvent *)sourceEvent, this);
          v12 = RBX::shared_from<RBX::CustomEvent>((RBX::CustomEvent *)sourceEvent);
          this->sourceEvent.px = (boost::weak_ptr<RBX::CustomEvent>::element_type *)v19.px;
          v13 = (volatile signed __int32 *)v19.pn.pi_;
          v14 = this->sourceEvent.pn.pi_;
          if ( v19.pn.pi_ != v14 )
          {
            if ( v19.pn.pi_ )
            {
              _InterlockedAdd(&v19.pn.pi_->weak_count_, 1u);
              v14 = this->sourceEvent.pn.pi_;
            }
            if ( v14 && !_InterlockedSub(&v14->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Instance *, boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base
               + 3))(
                v14,
                sourceEvent,
                v12.pn.pi_);
            this->sourceEvent.pn.pi_ = v19.pn.pi_;
            v13 = (volatile signed __int32 *)v19.pn.pi_;
          }
          if ( v13 )
          {
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
                v13,
                sourceEvent,
                v12.pn.pi_);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
          *(_QWORD *)&v15 = LODWORD(this->lastReceivedValue);
          v16 = *(float *)&sourceEvent[1].descriptor;
          if ( *(float *)&v15 != v16 )
            rbx::signal<void ()(float)>::operator()(&this->sourceValueChanged, v16, v15);
          v17 = RBX::shared_from<RBX::CustomEvent>((RBX::CustomEvent *)sourceEvent);
          v21 = v19;
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
            &this->eventConnected,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v17.pn.pi_, &v21));
          v18 = v21.pn.pi_;
          if ( v21.pn.pi_ )
          {
            if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
              if ( !_InterlockedSub(&v18->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
            }
          }
        }
      }
      else if ( this->lastReceivedValue != 0.0 )
      {
        rbx::signal<void ()(float)>::operator()(&this->sourceValueChanged, 0.0, 0.0);
      }
      RBX::Instance::raisePropertyChanged(this, &stru_2A2B030);
    }
  }
LABEL_43:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1551270 | Name: _ZN3RBX19CustomEventReceiverC2Ev
void __fastcall RBX::CustomEventReceiver::CustomEventReceiver(RBX::CustomEventReceiver *this)
{
  unsigned int v1; // r13d
  void *v2; // rbp
  void *v3; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance(this, "CustomEventReceiver");
  this->_vptr$EventSource = (int (**)(void))&off_28C2328;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28C1E20;
  *(_OWORD *)((char *)&this->sourceEvent.pn.pi_ + 4) = 0;
  this->sourceEvent = 0;
  *(_OWORD *)&this->sourceValueChanged.head.px = 0;
  this->eventDisconnected.head.px = 0;
  v1 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v2 = operator new(0x30u);
  *(_QWORD *)v2 = 0x100000000LL;
  *((_QWORD *)v2 + 1) = rbx::signals::slot_with_functor<RBX::CustomEventReceiver::CustomEventReceiver(void)::$_0,float>::do_call;
  *((_QWORD *)v2 + 2) = rbx::signals::slot_with_functor<RBX::CustomEventReceiver::CustomEventReceiver(void)::$_0,float>::do_dtor;
  *((_QWORD *)v2 + 3) = 0;
  *((_QWORD *)v2 + 4) = &this->sourceValueChanged;
  *((_QWORD *)v2 + 5) = this;
  rbx::signals::signal_base::insert(&this->sourceValueChanged, (rbx::signals::slot_base *)v2);
  ptr[0] = v2;
  _InterlockedAdd((volatile signed __int32 *)v2 + 1, 1u);
  RBX::Memory::setCurrentCategory(v1);
  if ( rbx::signals::connection::operator!=(
         &this->sourceValueChangedConnection.con,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(&this->sourceValueChangedConnection.con);
    rbx::signals::connection::operator=(&this->sourceValueChangedConnection.con, (const rbx::signals::connection *)ptr);
  }
  v3 = ptr[0];
  if ( ptr[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v3);
  }
}


// Address: 0x1551450 | Name: _ZN3RBX19CustomEventReceiver17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::CustomEventReceiver::onServiceProvider(
        RBX::CustomEventReceiver *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::CollectionService *v4; // rbx
  boost::shared_ptr<RBX::CustomEventReceiver> v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::CollectionService *v7; // rbx
  boost::shared_ptr<RBX::CustomEventReceiver> v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Instance> v10; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> v11; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+20h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    v4 = RBX::ServiceProvider::create<RBX::CollectionService>(oldProvider);
    v5 = RBX::shared_from<RBX::CustomEventReceiver>(this);
    instance = v10;
    v10 = 0;
    RBX::CollectionService::removeInstance(
      v4,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v5.pn.pi_, &instance));
    pi = instance.pn.pi_;
    if ( instance.pn.pi_ )
    {
      if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v7 = RBX::ServiceProvider::create<RBX::CollectionService>(newProvider);
    v8 = RBX::shared_from<RBX::CustomEventReceiver>(this);
    v11 = v10;
    RBX::CollectionService::addInstance(
      v7,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v11));
    v9 = v11.pn.pi_;
    if ( v11.pn.pi_ && !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  else
  {
    RBX::CustomEventReceiver::setSource(this, 0);
  }
}


// Address: 0x15516b0 | Name: _ZNK3RBX19CustomEventReceiver12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::CustomEventReceiver::askSetParent(
        const RBX::CustomEventReceiver *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x15516f0 | Name: _Z22Class_getDescriptorPtrPN3RBX19CustomEventReceiverE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CustomEventReceiver *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A2B110;
  if ( !qword_2A2B110 )
  {
    if ( !(_BYTE)byte_2A2B458 )
    {
      if ( __cxa_guard_acquire(&byte_2A2B458) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A2B118,
          v2,
          "CustomEventReceiver",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A2B450._vptr$ICreator = (int (**)(void))&off_28C20A8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A2B120, &stru_2A2B450);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CustomEventReceiver,true>::~ClassRegistrar,
          &unk_2A2B118,
          &dso_handle);
        __cxa_guard_release(&byte_2A2B458);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2B118;
    qword_2A2B110 = (RBX::Reflection::ClassDescriptor *)&unk_2A2B118;
  }
  return result;
}


// Address: 0x1551840 | Name: _Z16Class_getNamePtrPN3RBX19CustomEventReceiverE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CustomEventReceiver *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A2B460;
  if ( !qword_2A2B460 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2B460 = (RBX::CustomEventReceiver *)result;
  }
  return result;
}


// Address: 0x1551870 | Name: _ZN3RBX6Hasher11goldStep2_5Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_5(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  uint32_t v5; // r11d
  int v6; // r8d
  uint32_t v7; // r10d
  int v8; // eax
  uint32_t v9; // r9d
  uint32_t v10; // ebx

  if ( (__int64)size <= 0 )
  {
    v8 = 0;
    v10 = 0;
    v6 = 0;
    v9 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v6 = _byteswap_ulong(*(char *)(base + 1) + rccOffset + __ROL4__(v6, 10)) - v8;
      v9 = v7 - __ROL4__(__ROL4__(v5, 15) - (rccOffset ^ *(char *)base), 5);
      v8 = v6 - __ROL4__(rccOffset - *(char *)(base + 2) - __ROL4__(v8, 15), 15);
      v10 = v9 + ~(__ROL4__(v7, 10) + (rccOffset ^ *(char *)(base + 3)));
      base += 16LL;
      v5 = v9;
      v7 = v10;
    }
    while ( base < v4 );
  }
  return nonce + v8 - v10 - v6 - v9;
}


// Address: 0x1553190 | Name: _GLOBAL__sub_I_CustomEventReceiver.cpp
void __cdecl GLOBAL__sub_I_CustomEventReceiver_cpp()
{
  RBX::CustomEventReceiver *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  __int64 v4; // r9
  RBX::Reflection::ClassDescriptor *v5; // rax
  __int64 v6; // r9
  __int64 v7; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  unsigned __int64 v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8

  qword_2A2B018 = (__int64)boost::system::generic_category();
  qword_2A2B020 = (__int64)boost::system::generic_category();
  qword_2A2B028 = (__int64)boost::system::system_category();
  LOBYTE(v9) = 0;
  LODWORD(v10) = 31;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributes.flags = v10;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v9;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A2B030,
    DescriptorPtr,
    v2,
    "Source",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A2B030._vptr$Descriptor = (int (**)(void))&off_28C1F98;
  qword_2A2B080 = (__int64)&off_28C2058;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_28C2138;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::CustomEventReceiver::getSource;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::CustomEventReceiver::setSource;
  qword_2A2B088 = (__int64)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::CustomEventReceiver,RBX::Instance>::~RefPropDescriptor,
    &stru_2A2B030,
    &dso_handle);
  LOBYTE(v9) = 0;
  RBX::Reflection::EventDesc<RBX::CustomEventReceiver,void ()(float),rbx::signal<void ()(float)>,rbx::signal<void ()(float)> RBX::CustomEventReceiver::*>::EventDesc(
    (RBX::CustomEventReceiver *)&unk_285D178,
    (rbx::signal<void (float)> *)&inputbuff.encodingTable[7].bitLength,
    "SourceValueChanged",
    "newValue",
    RBX::Security::Permissions::None,
    v4,
    (RBX::Reflection::Descriptor::Attributes)v9);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D178, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::CustomEventReceiver *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2B090,
    v5,
    "GetCurrentValue",
    RBX::Security::Permissions::None,
    v11);
  qword_2A2B090[0] = &off_28C2228;
  xmmword_2A2B0F8 = (unsigned __int64)RBX::CustomEventReceiver::getCurrentValue;
  qword_2A2B0D0 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2B090, &dso_handle);
  LOBYTE(v9) = 0;
  RBX::Reflection::EventDesc<RBX::CustomEventReceiver,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::CustomEventReceiver::*>::EventDesc(
    (RBX::CustomEventReceiver *)&unk_285D1E0,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[8],
    "EventConnected",
    "event",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)v9);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D1E0, &dso_handle);
  LOBYTE(v9) = 0;
  RBX::Reflection::EventDesc<RBX::CustomEventReceiver,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::CustomEventReceiver::*>::EventDesc(
    (RBX::CustomEventReceiver *)&unk_285D248,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[8].bitLength,
    "EventDisconnected",
    "event",
    RBX::Security::Permissions::None,
    v7,
    (RBX::Reflection::Descriptor::Attributes)v9);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D248, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


