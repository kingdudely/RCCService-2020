// Address: 0x119c450 | Name: _ZN3RBX10Reflection18CallbackDescriptorC2ERNS0_15ClassDescriptorEPKcNS0_10Descriptor10AttributesENS_8Security11PermissionsEb
void __fastcall RBX::Reflection::CallbackDescriptor::CallbackDescriptor(
        RBX::Reflection::MemberDescriptor *this,
        RBX::Reflection::ClassDescriptor *classDescriptor,
        const char *name,
        RBX::Reflection::Descriptor::Attributes attributes,
        RBX::Security::Permissions security,
        char a6)
{
  const RBX::Reflection::Descriptor *preferred; // r12
  bool isDeprecated; // r13
  unsigned int NextCallbackIndex; // eax
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8

  preferred = attributes.preferred;
  isDeprecated = attributes.isDeprecated;
  NextCallbackIndex = RBX::Reflection::Logging::GetNextCallbackIndex();
  v11.isDeprecated = isDeprecated;
  v11.preferred = preferred;
  RBX::Reflection::MemberDescriptor::MemberDescriptor(this, classDescriptor, name, 0, v11, security, NextCallbackIndex);
  this->_vptr$Descriptor = (int (**)(void))off_289DA20;
  RBX::Reflection::SignatureDescriptor::SignatureDescriptor((RBX::Reflection::SignatureDescriptor *)(this + 1));
  *((_BYTE *)this + 96) = a6;
  RBX::Reflection::MemberDescriptorContainerBase::declare(
    (RBX::Reflection::ClassDescriptor *)((char *)classDescriptor + 584),
    this);
}


// Address: 0x119c500 | Name: _ZN3RBX10Reflection18CallbackDescriptorD0Ev
void __fastcall RBX::Reflection::CallbackDescriptor::~CallbackDescriptor(RBX::Reflection::CallbackDescriptor *this)
{
  *(_QWORD *)this = off_289DA20;
  RBX::Reflection::SignatureDescriptor::~SignatureDescriptor((RBX::Reflection::CallbackDescriptor *)((char *)this + 64));
  RBX::Reflection::MemberDescriptor::~MemberDescriptor((RBX::Reflection::MemberDescriptor *)this);
  operator delete(this);
}


// Address: 0x119c530 | Name: _ZN3RBX10Reflection22SyncCallbackDescriptorC2ERNS0_15ClassDescriptorEPKcNS0_10Descriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::SyncCallbackDescriptor::SyncCallbackDescriptor(
        RBX::Reflection::SyncCallbackDescriptor *this,
        RBX::Reflection::ClassDescriptor *classDescriptor,
        const char *name,
        RBX::Reflection::Descriptor::Attributes attributes,
        RBX::Security::Permissions security)
{
  RBX::Reflection::CallbackDescriptor::CallbackDescriptor(
    (RBX::Reflection::MemberDescriptor *)this,
    classDescriptor,
    name,
    attributes,
    security,
    0);
  *(_QWORD *)this = &off_289DA58;
}


// Address: 0x119c560 | Name: _ZNK3RBX10Reflection22SyncCallbackDescriptor24setGenericCallbackHelperEPNS0_13DescribedBaseERKN5boost8functionIFNS4_10shared_ptrINS0_5TupleEEENS6_IKS7_EEEEE
void __fastcall RBX::Reflection::SyncCallbackDescriptor::setGenericCallbackHelper(
        const RBX::Reflection::SyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::Reflection::SyncCallbackDescriptor::GenericFunction *function)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v6; // [rsp+10h] [rbp-28h]
  __int64 v7; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v8; // [rsp+20h] [rbp-18h]

  boost::make_shared<boost::function<boost::shared_ptr<RBX::Reflection::Tuple> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<boost::shared_ptr<RBX::Reflection::Tuple> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)> const&>(function);
  v5 = v7;
  v6 = v8;
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  (*(void (__fastcall **)(const RBX::Reflection::SyncCallbackDescriptor *, RBX::Reflection::DescribedBase *, __int64 *))(*(_QWORD *)this + 16LL))(
    this,
    object,
    &v5);
  v3 = v6;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = v8;
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x119c690 | Name: _ZN3RBX10Reflection23AsyncCallbackDescriptorC2ERNS0_15ClassDescriptorEPKcNS0_10Descriptor10AttributesENS_8Security11PermissionsE
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::AsyncCallbackDescriptor(
        RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::ClassDescriptor *classDescriptor,
        const char *name,
        RBX::Reflection::Descriptor::Attributes attributes,
        RBX::Security::Permissions security)
{
  RBX::Reflection::CallbackDescriptor::CallbackDescriptor(
    (RBX::Reflection::MemberDescriptor *)this,
    classDescriptor,
    name,
    attributes,
    security,
    1);
  *(_QWORD *)this = &off_289DA88;
}


// Address: 0x119c6c0 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor24setGenericCallbackHelperEPNS0_13DescribedBaseERKN5boost8functionIFvNS4_10shared_ptrIKNS0_5TupleEEENS5_IFvS9_EEENS5_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEEEEE
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackHelper(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        const RBX::Reflection::AsyncCallbackDescriptor::GenericFunction *function)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v6; // [rsp+10h] [rbp-28h]
  __int64 v7; // [rsp+18h] [rbp-20h]
  volatile signed __int32 *v8; // [rsp+20h] [rbp-18h]

  boost::make_shared<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)> const&>(function);
  v5 = v7;
  v6 = v8;
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  (*(void (__fastcall **)(const RBX::Reflection::AsyncCallbackDescriptor *, RBX::Reflection::DescribedBase *, __int64 *))(*(_QWORD *)this + 16LL))(
    this,
    object,
    &v5);
  v3 = v6;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = v8;
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x119c7f0 | Name: _ZN3RBX10Reflection23AsyncCallbackDescriptor15callGenericImplEN5boost10shared_ptrINS2_8functionIFvNS3_IKNS0_5TupleEEENS4_IFvS7_EEENS4_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEEEEEEENS3_IS5_EES9_SI_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::callGenericImpl(
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        boost::shared_ptr<RBX::Reflection::Tuple> args)
{
  boost::detail::sp_counted_base *pi; // r12
  boost::detail::function::vtable_base *vtable; // rbx
  boost::detail::sp_counted_base *v4; // rcx
  boost::detail::function::vtable_base *v5; // rax
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v7)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v8; // rbx
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 dest; // [rsp+0h] [rbp-98h]
  boost::function<void (std::string)>_0 a2; // [rsp+20h] [rbp-78h] BYREF
  __int64 a0; // [rsp+40h] [rbp-58h] BYREF
  __int128 v12; // [rsp+48h] [rbp-50h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v14; // [rsp+60h] [rbp-38h] BYREF

  pi = args.pn.pi_;
  vtable = function.px->vtable;
  v14.px = function.pn.pi_->_vptr$sp_counted_base;
  v4 = *(boost::detail::sp_counted_base **)&function.pn.pi_->use_count_;
  v14.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  a0 = 0;
  args.pn.pi_ = *(boost::detail::sp_counted_base **)args.px;
  if ( *(_QWORD *)args.px )
  {
    a0 = *(_QWORD *)args.px;
    if ( ((__int64)args.pn.pi_ & 1) != 0 )
    {
      v13 = *((_QWORD *)args.px + 3);
      v12 = *(_OWORD *)((char *)args.px + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))((unsigned __int64)args.pn.pi_ & 0xFFFFFFFFFFFFFFFELL))(
        (char *)args.px + 8,
        &v12,
        0);
    }
  }
  a2.vtable = 0;
  v5 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    a2.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      a2.functor = *(boost::detail::function::function_buffer *)&pi->use_count_;
    else
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &a2.functor,
        0);
  }
  boost::function3<void,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::operator()(
    (const boost::function3<void,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >_0 *)vtable,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&a0, &v14),
    dest,
    a2);
  if ( a2.vtable )
  {
    if ( ((__int64)a2.vtable & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)a2.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&a2.functor, &a2.functor, 2);
    }
    a2.vtable = 0;
  }
  if ( a0 )
  {
    if ( (a0 & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a0 & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v12, &v12, 2);
    }
    a0 = 0;
  }
  v8 = v14.pn.pi_;
  if ( v14.pn.pi_ && !_InterlockedSub(&v14.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
    if ( !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  }
}


// Address: 0x119cb20 | Name: _ZN3RBX10Reflection18CallbackDescriptorD2Ev
void __fastcall RBX::Reflection::CallbackDescriptor::~CallbackDescriptor(RBX::Reflection::CallbackDescriptor *this)
{
  *(_QWORD *)this = off_289DA20;
  RBX::Reflection::SignatureDescriptor::~SignatureDescriptor((RBX::Reflection::CallbackDescriptor *)((char *)this + 64));
  RBX::Reflection::MemberDescriptor::~MemberDescriptor((RBX::Reflection::MemberDescriptor *)this);
}


// Address: 0x119d2f0 | Name: _GLOBAL__sub_I_Callback.cpp
void __cdecl GLOBAL__sub_I_Callback_cpp()
{
  qword_2A0E068 = (__int64)boost::system::generic_category();
  qword_2A0E070 = (__int64)boost::system::generic_category();
  qword_2A0E078 = (__int64)boost::system::system_category();
}


