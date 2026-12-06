// Address: 0x1048be0 | Name: _ZNK3RBX3Lua18EventSignalWrapperIFvNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEN3rbx6signalIS9_EEE14connectGenericERKN5boost10shared_ptrINS_10Reflection18GenericSlotWrapperEEE
rbx::signals::connection __fastcall RBX::Lua::EventSignalWrapper<void ()(std::string),rbx::signal<void ()(std::string)>>::connectGeneric(
        _QWORD *a1,
        const RBX::Lua::EventSignalWrapper<void (std::string),rbx::signal<void (std::string)> > *this,
        const boost::shared_ptr<RBX::Reflection::GenericSlotWrapper> *slotWrapper)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  rbx::signal<void (std::string)> *px; // rsi
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // r15
  RBX::Reflection::ConnectGenericHelper<rbx::signal<void (std::string)> > v10; // [rsp+0h] [rbp-28h] BYREF

  pi = this->signal.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->signal.px;
        if ( !px )
          goto LABEL_13;
        v10.wrapper.px = slotWrapper->px;
        v7 = slotWrapper->pn.pi_;
        v10.wrapper.pn.pi_ = v7;
        if ( v7 )
          _InterlockedAdd(&v7->use_count_, 1u);
        rbx::signal<void ()(std::string)>::connect<RBX::Reflection::ConnectGenericHelper<rbx::signal<void ()(std::string)>>>(
          a1,
          px,
          &v10);
        v8 = v10.wrapper.pn.pi_;
        if ( v10.wrapper.pn.pi_ )
        {
          if ( !_InterlockedSub(&v10.wrapper.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
            if ( !_InterlockedSub(&v8->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
          }
        }
        goto LABEL_14;
      }
    }
  }
  pi = 0;
LABEL_13:
  *a1 = 0;
LABEL_14:
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return (rbx::signals::connection)a1;
}


// Address: 0x1048d20 | Name: _ZNK3RBX3Lua18EventSignalWrapperIFvNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEN3rbx6signalIS9_EEE16getLatchedSignalEv
RBX::LatchedSignalBase *__fastcall RBX::Lua::EventSignalWrapper<void ()(std::string),rbx::signal<void ()(std::string)>>::getLatchedSignal(
        const RBX::Lua::EventSignalWrapper<void (std::string),rbx::signal<void (std::string)> > *this)
{
  return 0;
}


// Address: 0x1173260 | Name: _ZN3RBX3Lua13EventInstanceC2Ev
void __fastcall RBX::Lua::EventInstance::EventInstance(RBX::Lua::EventInstance *this)
{
  this->source = 0;
  this->signalWrapper = 0;
  this->eventInfo.eventName = RBX::Name::getNullName();
  this->eventInfo.ownerClassName = RBX::Name::getNullName();
  this->eventInfo.isScriptable = 0;
  this->eventInfo.security = RBX::Security::Permissions::None;
}


// Address: 0x1174ff0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX3Lua13EventInstanceEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Lua::EventInstance>::construct_func(const char *src, char *dest)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *(_OWORD *)dest = *(_OWORD *)src;
  v2 = *((_QWORD *)src + 2);
  *((_QWORD *)dest + 2) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  *((_QWORD *)dest + 3) = *((_QWORD *)src + 3);
  v3 = *((_QWORD *)src + 4);
  *((_QWORD *)dest + 4) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 12), 1u);
  *((_QWORD *)dest + 7) = *((_QWORD *)src + 7);
  *(_OWORD *)(dest + 40) = *(_OWORD *)(src + 40);
}


// Address: 0x1175040 | Name: _ZN3rbx14implementation12typed_holderIN3RBX3Lua13EventInstanceEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Lua::EventInstance>::moveConstruct_func(char *src, char *dest)
{
  __int128 v2; // xmm0

  *(_OWORD *)dest = *(_OWORD *)src;
  *((_QWORD *)dest + 2) = 0;
  v2 = *((_OWORD *)src + 1);
  *((_QWORD *)src + 2) = 0;
  *((_QWORD *)src + 1) = 0;
  *((_OWORD *)dest + 1) = v2;
  *((_QWORD *)dest + 4) = *((_QWORD *)src + 4);
  *(_OWORD *)(src + 24) = 0;
  *((_QWORD *)dest + 7) = *((_QWORD *)src + 7);
  *(_OWORD *)(dest + 40) = *(_OWORD *)(src + 40);
}


// Address: 0x1192840 | Name: _ZNK3RBX3Lua13EventInstanceeqERKS1_
bool __fastcall RBX::Lua::EventInstance::operator==(
        const RBX::Lua::EventInstance *this,
        const RBX::Lua::EventInstance *other)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::weak_ptr<RBX::Instance>::element_type *px; // rcx
  boost::detail::sp_counted_base *v6; // r14
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  bool v9; // bp

  if ( this->descriptor != other->descriptor )
    return 0;
  if ( this->eventInfo.eventName != other->eventInfo.eventName )
    return 0;
  if ( this->eventInfo.ownerClassName != other->eventInfo.ownerClassName )
    return 0;
  if ( this->eventInfo.isScriptable != other->eventInfo.isScriptable )
    return 0;
  if ( this->eventInfo.security != other->eventInfo.security )
    return 0;
  pi = this->source.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
      return 0;
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v4 != use_count );
  px = this->source.px;
  if ( !px || (v6 = other->source.pn.pi_) == 0 )
  {
    v9 = 0;
    if ( _InterlockedSub(&pi->use_count_, 1u) )
      return v9;
    goto LABEL_24;
  }
  v7 = v6->use_count_;
  do
  {
    if ( !v7 )
    {
      v9 = 0;
      goto LABEL_23;
    }
    v8 = v7;
    v7 = _InterlockedCompareExchange(&v6->use_count_, v7 + 1, v7);
  }
  while ( v8 != v7 );
  v9 = px == other->source.px;
  if ( !_InterlockedSub(&v6->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
    if ( !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
LABEL_23:
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
LABEL_24:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  return v9;
}


// Address: 0x1198af0 | Name: _ZN3RBX3Lua13EventInstanceC2EPKNS_10Reflection15EventDescriptorEN5boost8weak_ptrINS_8InstanceEEE
void __fastcall RBX::Lua::EventInstance::EventInstance(
        RBX::Lua::EventInstance *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        boost::weak_ptr<RBX::Instance> source)
{
  boost::detail::sp_counted_base *px; // rax

  this->descriptor = descriptor;
  this->signalWrapper = 0;
  this->source.px = (boost::weak_ptr<RBX::Instance>::element_type *)source.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)source.px->weak_this_.px;
  this->source.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->weak_count_, 1u);
  this->eventInfo.eventName = (const RBX::Name *)*((_QWORD *)descriptor + 1);
  this->eventInfo.ownerClassName = *(const RBX::Name **)(*((_QWORD *)descriptor + 6) + 8LL);
  this->eventInfo.isScriptable = (*(__int64 (__fastcall **)(const RBX::Reflection::EventDescriptor *, const RBX::Reflection::EventDescriptor *, boost::weak_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)descriptor + 24LL))(
                                   descriptor,
                                   descriptor,
                                   source.px,
                                   source.pn.pi_);
  this->eventInfo.security = *((_DWORD *)descriptor + 14);
}


// Address: 0x119feb0 | Name: _ZNK3RBX3Lua13EventInstance14connectGenericEPNS_10Reflection11EventSourceERKN5boost10shared_ptrINS2_18GenericSlotWrapperEEE
rbx::signals::connection __fastcall RBX::Lua::EventInstance::connectGeneric(
        _QWORD *a1,
        const RBX::Lua::EventInstance *this,
        RBX::Reflection::EventSource *source,
        const boost::shared_ptr<RBX::Reflection::GenericSlotWrapper> *slotWrapper)
{
  const RBX::Reflection::EventDescriptor *descriptor; // rsi
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *v8; // rsi
  boost::shared_ptr<RBX::Reflection::GenericSlotWrapper>::element_type *px; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-18h]

  descriptor = this->descriptor;
  if ( descriptor )
  {
    px = slotWrapper->px;
    pi = slotWrapper->pn.pi_;
    v11 = (volatile signed __int32 *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    (*(void (__fastcall **)(_QWORD *, const RBX::Reflection::EventDescriptor *, RBX::Reflection::EventSource *, boost::shared_ptr<RBX::Reflection::GenericSlotWrapper>::element_type **))(*(_QWORD *)descriptor + 16LL))(
      a1,
      descriptor,
      source,
      &px);
    v7 = v11;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    v8 = this->signalWrapper.px;
    if ( v8 )
      ((void (__fastcall *)(_QWORD *, boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *, const boost::shared_ptr<RBX::Reflection::GenericSlotWrapper> *))*v8->_vptr$EventSignalWrapperBase)(
        a1,
        v8,
        slotWrapper);
    else
      *a1 = 0;
  }
  return (rbx::signals::connection)a1;
}


// Address: 0x119ff90 | Name: _ZNK3RBX3Lua13EventInstance16getLatchedSignalEv
RBX::LatchedSignalBase *__fastcall RBX::Lua::EventInstance::getLatchedSignal(const RBX::Lua::EventInstance *this)
{
  RBX::LatchedSignalBase *v1; // r15
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  char v5; // bp
  boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *px; // rdi

  if ( this->descriptor )
  {
    pi = this->source.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      do
      {
        if ( !use_count )
          goto LABEL_13;
        v4 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v4 != use_count );
      if ( this->source.px )
      {
        v1 = (RBX::LatchedSignalBase *)(*(__int64 (__fastcall **)(const RBX::Reflection::EventDescriptor *))(*(_QWORD *)this->descriptor + 40LL))(this->descriptor);
        v5 = 0;
        if ( _InterlockedSub(&pi->use_count_, 1u) )
          goto LABEL_12;
      }
      else
      {
        v5 = 1;
        if ( _InterlockedSub(&pi->use_count_, 1u) )
          goto LABEL_12;
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_12:
      if ( !v5 )
        return v1;
    }
  }
LABEL_13:
  px = this->signalWrapper.px;
  if ( px )
    return (*((RBX::LatchedSignalBase *(__fastcall **)(boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *))px->_vptr$EventSignalWrapperBase
            + 1))(px);
  return 0;
}


// Address: 0x1546070 | Name: _ZNK3RBX3Lua18EventSignalWrapperIFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx6signalIS6_EEE14connectGenericERKNS3_INS_10Reflection18GenericSlotWrapperEEE
rbx::signals::connection __fastcall RBX::Lua::EventSignalWrapper<void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>>::connectGeneric(
        _QWORD *a1,
        const RBX::Lua::EventSignalWrapper<void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)> > *this,
        const boost::shared_ptr<RBX::Reflection::GenericSlotWrapper> *slotWrapper)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *px; // rsi
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // r15
  RBX::Reflection::ConnectGenericHelper<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> > v10; // [rsp+0h] [rbp-28h] BYREF

  pi = this->signal.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->signal.px;
        if ( !px )
          goto LABEL_13;
        v10.wrapper.px = slotWrapper->px;
        v7 = slotWrapper->pn.pi_;
        v10.wrapper.pn.pi_ = v7;
        if ( v7 )
          _InterlockedAdd(&v7->use_count_, 1u);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::Reflection::ConnectGenericHelper<rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>>>(
          a1,
          px,
          &v10);
        v8 = v10.wrapper.pn.pi_;
        if ( v10.wrapper.pn.pi_ )
        {
          if ( !_InterlockedSub(&v10.wrapper.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
            if ( !_InterlockedSub(&v8->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
          }
        }
        goto LABEL_14;
      }
    }
  }
  pi = 0;
LABEL_13:
  *a1 = 0;
LABEL_14:
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return (rbx::signals::connection)a1;
}


// Address: 0x15461b0 | Name: _ZNK3RBX3Lua18EventSignalWrapperIFvN5boost10shared_ptrINS_8InstanceEEEEN3rbx6signalIS6_EEE16getLatchedSignalEv
RBX::LatchedSignalBase *__fastcall RBX::Lua::EventSignalWrapper<void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>>::getLatchedSignal(
        const RBX::Lua::EventSignalWrapper<void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)> > *this)
{
  return 0;
}


// Address: 0x1d4d620 | Name: _ZNK3RBX3Lua18EventSignalWrapperIFvvEN3rbx6signalIS2_EEE14connectGenericERKN5boost10shared_ptrINS_10Reflection18GenericSlotWrapperEEE
rbx::signals::connection __fastcall RBX::Lua::EventSignalWrapper<void ()(void),rbx::signal<void ()(void)>>::connectGeneric(
        _QWORD *a1,
        const RBX::Lua::EventSignalWrapper<void (),rbx::signal<void ()> > *this,
        const boost::shared_ptr<RBX::Reflection::GenericSlotWrapper> *slotWrapper)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  rbx::signal<void ()> *px; // rsi
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // r15
  RBX::Reflection::ConnectGenericHelper<rbx::signal<void ()> >_0 v10; // [rsp+0h] [rbp-28h] BYREF

  pi = this->signal.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->signal.px;
        if ( !px )
          goto LABEL_13;
        v10.wrapper.px = slotWrapper->px;
        v7 = slotWrapper->pn.pi_;
        v10.wrapper.pn.pi_ = v7;
        if ( v7 )
          _InterlockedAdd(&v7->use_count_, 1u);
        rbx::signal<void ()(void)>::connect<RBX::Reflection::ConnectGenericHelper<rbx::signal<void ()(void)>>>(
          a1,
          px,
          &v10);
        v8 = v10.wrapper.pn.pi_;
        if ( v10.wrapper.pn.pi_ )
        {
          if ( !_InterlockedSub(&v10.wrapper.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
            if ( !_InterlockedSub(&v8->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
          }
        }
        goto LABEL_14;
      }
    }
  }
  pi = 0;
LABEL_13:
  *a1 = 0;
LABEL_14:
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return (rbx::signals::connection)a1;
}


// Address: 0x1d4d760 | Name: _ZNK3RBX3Lua18EventSignalWrapperIFvvEN3rbx6signalIS2_EEE16getLatchedSignalEv
RBX::LatchedSignalBase *__fastcall RBX::Lua::EventSignalWrapper<void ()(void),rbx::signal<void ()(void)>>::getLatchedSignal(
        const RBX::Lua::EventSignalWrapper<void (),rbx::signal<void ()> > *this)
{
  return 0;
}


