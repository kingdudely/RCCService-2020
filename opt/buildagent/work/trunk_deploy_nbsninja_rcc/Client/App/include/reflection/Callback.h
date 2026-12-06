// Address: 0x119cfa0 | Name: _ZN3RBX10Reflection22SyncCallbackDescriptorD0Ev
void __fastcall __noreturn RBX::Reflection::SyncCallbackDescriptor::~SyncCallbackDescriptor(
        RBX::Reflection::SyncCallbackDescriptor *this)
{
  BUG();
}


// Address: 0x119cfb0 | Name: _ZN3RBX10Reflection23AsyncCallbackDescriptorD0Ev
void __fastcall __noreturn RBX::Reflection::AsyncCallbackDescriptor::~AsyncCallbackDescriptor(
        RBX::Reflection::AsyncCallbackDescriptor *this)
{
  BUG();
}


// Address: 0x1499af0 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_16BindableFunctionEFN5boost10shared_ptrIKNS0_5TupleEEES7_ELi1EED0Ev
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::~BoundAsyncCallbackDesc(
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *this)
{
  RBX::Reflection::CallbackDescriptor::~CallbackDescriptor(this);
  operator delete(this);
}


// Address: 0x1499b10 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_16BindableFunctionEFN5boost10shared_ptrIKNS0_5TupleEEES7_ELi1EE18setGenericCallbackEPNS0_13DescribedBaseENS4_INS3_8functionIFvS7_NSC_IFvS7_EEENSC_IFvNSt3__112basic_stringIcNSF_11char_traitsIcEENSF_9allocatorIcEEEEEEEEEEEE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::setGenericCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *this,
        RBX::Reflection::DescribedBase *object,
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        boost::arg<1> a4,
        boost::arg<2> a5)
{
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *v5; // r13
  void (*v6)(RBX::BindableFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *); // r15
  const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *v7; // r12
  boost::detail::sp_counted_base *obj_ptr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::arg<3> v11; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > a1; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > v13; // [rsp+18h] [rbp-40h] BYREF

  v5 = (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *)*((_QWORD *)this + 13);
  v6 = (void (*)(RBX::BindableFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))*((_QWORD *)this + 14);
  v7 = (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)*((_QWORD *)this + 15);
  a1.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  a1.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  function.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&a1;
  boost::bind<void,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>(
    &v13,
    RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::callGeneric,
    function,
    a4,
    a5,
    v11);
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::BindableFunction,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    this,
    object,
    v5,
    v6,
    v7);
  pi = v13.l_.a1_.t_.pn.pi_;
  if ( v13.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x1499c60 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_16BindableFunctionEFN5boost10shared_ptrIKNS0_5TupleEEES7_ELi1EE13clearCallbackEPNS0_13DescribedBaseE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::clearCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *this,
        RBX::Reflection::DescribedBase *object)
{
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::BindableFunction,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
    this,
    object,
    *((boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 **)this
    + 13),
    *((void (**)(RBX::BindableFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))this
    + 14),
    *((const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 **)this
    + 15));
}


// Address: 0x1499d10 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_16BindableFunctionEN5boost8functionIFvNS4_10shared_ptrIKNS0_5TupleEEENS5_IFvS9_EEENS5_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEEEEENS4_3_bi6bind_tIvPFvNS6_ISM_EES9_SB_SK_ENSN_5list4INSN_5valueISP_EENS4_3argILi1EEENSV_ILi2EEENSV_ILi3EEEEEEEEEvPNS0_13DescribedBaseEMT_T0_MS13_FvRKS14_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::BindableFunction,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *member,
        void (*onChanged)(RBX::BindableFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *value)
{
  __int128 *v5; // r9
  __int128 *v6; // rbx
  char *v9; // r13
  __int64 v10; // rax
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbx
  RBX::BindableFunction *v13; // r12
  void (__fastcall *v14)(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > f; // [rsp+0h] [rbp-68h] BYREF
  __int64 v16; // [rsp+18h] [rbp-50h]
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-38h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  f.f_ = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    f.f_ = *(void (**)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >, boost::shared_ptr<const RBX::Reflection::Tuple>, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v16 = *((_QWORD *)v9 + 3);
      f.l_ = *(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
        v9 + 8,
        &f.l_,
        0);
    }
  }
  v17 = *v6;
  v11 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
  v18 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *)v9,
    f);
  v12 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v12 + 16LL))(v12, &v17);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( onChanged )
  {
    v13 = (RBX::BindableFunction *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::BindableFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)v13->_vptr$EventSource + (unsigned __int64)onChanged - 1);
    onChanged(
      v13,
      (const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&f);
  }
  if ( f.f_ && ((__int64)f.f_ & 1) == 0 )
  {
    v14 = *(void (__fastcall **)(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, __int64))((unsigned __int64)f.f_ & 0xFFFFFFFFFFFFFFFELL);
    if ( v14 )
      v14(&f.l_, &f.l_, 2);
  }
}


// Address: 0x1499fc0 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_16BindableFunctionEFN5boost10shared_ptrIKNS0_5TupleEEES7_ELi1EE11callGenericENS4_INS3_8functionIFvS7_NSA_IFvS7_EEENSA_IFvNSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEEEEEEEEEES7_SC_SL_
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::callGeneric(
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::BindableFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1>::Arg1 arg1)
{
  boost::detail::sp_counted_base *pi; // r14
  char *px; // r15
  std::vector<RBX::Reflection::Variant> *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *obj_ptr; // rax
  __int64 v9; // rax
  boost::detail::function::vtable_base *v10; // rax
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v11; // rdi
  boost::shared_ptr<RBX::Reflection::Tuple> v12; // rdx
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  volatile signed __int32 *v17; // rbx
  RBX::Reflection::AsyncCallbackDescriptor::ResumeFunction_0 v18; // [rsp+0h] [rbp-118h] BYREF
  _QWORD args[4]; // [rsp+20h] [rbp-F8h] BYREF
  std::vector<RBX::Reflection::Variant> *v20; // [rsp+40h] [rbp-D8h]
  volatile signed __int32 *v21; // [rsp+48h] [rbp-D0h]
  std::vector<RBX::Reflection::Variant> *functiona; // [rsp+50h] [rbp-C8h] BYREF
  volatile signed __int32 *v23; // [rsp+58h] [rbp-C0h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v24; // [rsp+60h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v26; // [rsp+E0h] [rbp-38h]

  pi = arg1.pn.pi_;
  px = (char *)arg1.px;
  v26 = __readfsqword(0x28u);
  boost::make_shared<RBX::Reflection::Tuple>();
  v4 = v20;
  __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __x.value.holder = 0;
  *(_QWORD *)__x.value.data = function.pn.pi_->_vptr$sp_counted_base;
  v5 = *(_QWORD *)&function.pn.pi_->use_count_;
  *(_QWORD *)&__x.value.data[8] = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  if ( !(_BYTE)byte_29FE328 && __cxa_guard_acquire(&byte_29FE328) )
  {
    *(__m128i *)&xmmword_29FE310 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::moveConstruct_func);
    qword_29FE320 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::destruct_func;
    __cxa_guard_release(&byte_29FE328);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE310;
  v6 = *((_QWORD *)v20 + 1);
  if ( v6 >= *((_QWORD *)v20 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v20, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v6 = __x._type;
    *(_QWORD *)(v6 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v6 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v6 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    *((_QWORD *)v4 + 1) += 112LL;
  }
  v24.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  v24.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  functiona = v20;
  v23 = v21;
  if ( v21 )
    _InterlockedAdd(v21 + 2, 1u);
  args[0] = 0;
  v9 = *(_QWORD *)px;
  if ( *(_QWORD *)px )
  {
    args[0] = *(_QWORD *)px;
    if ( (v9 & 1) != 0 )
    {
      args[3] = *((_QWORD *)px + 3);
      *(__m128i *)&args[1] = _mm_loadu_si128((const __m128i *)(px + 8));
    }
    else
    {
      (*(void (__fastcall **)(char *, _QWORD *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(px + 8, &args[1], 0);
    }
  }
  v18.vtable = 0;
  v10 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v18.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      v18.functor.bound_memfunc_ptr.obj_ptr = *(void **)&pi[1].use_count_;
      *(__m128i *)&v18.functor.obj_ptr = _mm_loadu_si128((const __m128i *)&pi->use_count_);
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v18.functor,
        0);
    }
  }
  v11.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&v24;
  v11.pn.pi_ = (boost::detail::sp_counted_base *)&functiona;
  v12.px = args;
  v12.pn.pi_ = (boost::detail::sp_counted_base *)&v18;
  RBX::Reflection::AsyncCallbackDescriptor::callGenericImpl(v11, v12);
  if ( v18.vtable )
  {
    if ( ((__int64)v18.vtable & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v18.functor, &v18.functor, 2);
    }
    v18.vtable = 0;
  }
  if ( args[0] )
  {
    if ( (args[0] & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(args[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&args[1], &args[1], 2);
    }
    args[0] = 0;
  }
  v15 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  v17 = v21;
  if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
}


// Address: 0x149b020 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_16BindableFunctionEN5boost8functionIFvNS4_10shared_ptrIKNS0_5TupleEEENS5_IFvS9_EEENS5_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEEEEESM_EEvPNS0_13DescribedBaseEMT_T0_MSP_FvRKSQ_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::BindableFunction,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *member,
        void (*onChanged)(RBX::BindableFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *value)
{
  const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type_0 *v5; // r9
  const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type_0 *v6; // r12
  char *v9; // r13
  __int64 v10; // rax
  RBX::BindableFunction *v11; // rbx
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  __int128 v14; // [rsp+8h] [rbp-40h] BYREF
  __int64 v15; // [rsp+18h] [rbp-30h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  v13 = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    v13 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v15 = *((_QWORD *)v9 + 3);
      v14 = *(_OWORD *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(v9 + 8, &v14, 0);
    }
  }
  boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=(
    (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *)v9,
    v6);
  if ( onChanged )
  {
    v11 = (RBX::BindableFunction *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::BindableFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)v11->_vptr$EventSource + (unsigned __int64)onChanged - 1);
    onChanged(
      v11,
      (const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&v13);
  }
  if ( v13 && (v13 & 1) == 0 )
  {
    v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
    if ( v12 )
      v12(&v14, &v14, 2);
  }
}


// Address: 0x1599f60 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_9DataModelEFN5boost10shared_ptrIKNS0_5TupleEEEvELi0EED0Ev
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::DataModel,boost::shared_ptr<RBX::Reflection::Tuple const> ()(void),0>::~BoundAsyncCallbackDesc(
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::DataModel,boost::shared_ptr<const RBX::Reflection::Tuple> (),0> *this)
{
  RBX::Reflection::CallbackDescriptor::~CallbackDescriptor(this);
  operator delete(this);
}


// Address: 0x1599f80 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_9DataModelEFN5boost10shared_ptrIKNS0_5TupleEEEvELi0EE18setGenericCallbackEPNS0_13DescribedBaseENS4_INS3_8functionIFvS7_NSC_IFvS7_EEENSC_IFvNSt3__112basic_stringIcNSF_11char_traitsIcEENSF_9allocatorIcEEEEEEEEEEEE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::DataModel,boost::shared_ptr<RBX::Reflection::Tuple const> ()(void),0>::setGenericCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::DataModel,boost::shared_ptr<const RBX::Reflection::Tuple> (),0> *this,
        RBX::Reflection::DescribedBase *object,
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        boost::arg<1> a4,
        boost::arg<2> a5)
{
  boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *v5; // r13
  void (*v6)(RBX::DataModel *, const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *); // r15
  const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > > *v7; // r12
  boost::detail::sp_counted_base *obj_ptr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > a1; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > > v12; // [rsp+18h] [rbp-40h] BYREF

  v5 = (boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)*((_QWORD *)this + 13);
  v6 = (void (*)(RBX::DataModel *, const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))*((_QWORD *)this + 14);
  v7 = (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > > *)*((_QWORD *)this + 15);
  a1.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  a1.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  function.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&a1;
  boost::bind<void,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::arg<1>,boost::arg<2>>(
    &v12,
    RBX::Reflection::BoundAsyncCallbackDesc<RBX::DataModel,boost::shared_ptr<RBX::Reflection::Tuple const> ()(void),0>::callGeneric,
    function,
    a4,
    a5);
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::DataModel,boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>>>>(
    this,
    object,
    v5,
    v6,
    v7);
  pi = v12.l_.a1_.t_.pn.pi_;
  if ( v12.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v12.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x159a0d0 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_9DataModelEFN5boost10shared_ptrIKNS0_5TupleEEEvELi0EE13clearCallbackEPNS0_13DescribedBaseE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::DataModel,boost::shared_ptr<RBX::Reflection::Tuple const> ()(void),0>::clearCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::DataModel,boost::shared_ptr<const RBX::Reflection::Tuple> (),0> *this,
        RBX::Reflection::DescribedBase *object)
{
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::DataModel,boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
    this,
    object,
    *((boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 13),
    *((void (**)(RBX::DataModel *, const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))this
    + 14),
    *((const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 15));
}


// Address: 0x159a180 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_9DataModelEN5boost8functionIFvNS5_IFvNS4_10shared_ptrIKNS0_5TupleEEEEEENS5_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEEEEENS4_3_bi6bind_tIvPFvNS6_INS5_IFvS9_SB_SK_EEEEESB_SK_ENSN_5list3INSN_5valueISR_EENS4_3argILi1EEENSX_ILi2EEEEEEEEEvPNS0_13DescribedBaseEMT_T0_MS14_FvRKS15_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::DataModel,boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>>>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::DataModel *, const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > > *value)
{
  __int128 *v5; // r9
  __int128 *v6; // r13
  const RBX::Reflection::ClassDescriptor **p_descriptor; // rbp
  char *v10; // r12
  __int64 v11; // rax
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rbx
  RBX::DataModel *v14; // rbp
  void (__fastcall *v15)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > > f; // [rsp+0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+18h] [rbp-50h]
  __int128 v18; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v19; // [rsp+30h] [rbp-38h]

  v6 = v5;
  p_descriptor = &object[-4].descriptor;
  if ( !object )
    p_descriptor = 0;
  v10 = (char *)p_descriptor + (_QWORD)member;
  f.f_ = 0;
  v11 = *(__int64 *)((char *)&member->vtable + (_QWORD)p_descriptor);
  if ( v11 )
  {
    f.f_ = *(void (**)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))((char *)&member->vtable + (_QWORD)p_descriptor);
    if ( (v11 & 1) != 0 )
    {
      v17 = *((_QWORD *)v10 + 3);
      f.l_ = *(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > *)(v10 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        v10 + 8,
        &f.l_,
        0);
    }
  }
  v18 = *v6;
  v12 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
  v19 = v12;
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>>>>(
    (boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)v10,
    f);
  v13 = v19;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v13 + 16LL))(v13, &v18);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( onChanged )
  {
    v14 = (RBX::DataModel *)((char *)p_descriptor + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::DataModel *, const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)onChanged + *(_QWORD *)v14 - 1);
    onChanged(
      v14,
      (const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&f);
  }
  if ( f.f_ && ((__int64)f.f_ & 1) == 0 )
  {
    v15 = *(void (__fastcall **)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2> > *, __int64))((unsigned __int64)f.f_ & 0xFFFFFFFFFFFFFFFELL);
    if ( v15 )
      v15(&f.l_, &f.l_, 2);
  }
}


// Address: 0x159a440 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_9DataModelEFN5boost10shared_ptrIKNS0_5TupleEEEvELi0EE11callGenericENS4_INS3_8functionIFvS7_NSA_IFvS7_EEENSA_IFvNSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEEEEEEEEEESC_SL_
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::DataModel,boost::shared_ptr<RBX::Reflection::Tuple const> ()(void),0>::callGeneric(
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        __int64 a2)
{
  boost::detail::sp_counted_base *obj_ptr; // rax
  int (**v4)(void); // rax
  boost::detail::function::vtable_base *v5; // rax
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v6; // rdi
  boost::shared_ptr<RBX::Reflection::Tuple> v7; // rdx
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v10; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v12; // rbx
  RBX::Reflection::AsyncCallbackDescriptor::ResumeFunction_0 v13; // [rsp+0h] [rbp-88h] BYREF
  _QWORD args[4]; // [rsp+20h] [rbp-68h] BYREF
  __int64 functiona; // [rsp+40h] [rbp-48h] BYREF
  volatile signed __int32 *v16; // [rsp+48h] [rbp-40h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v17; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+60h] [rbp-28h]
  volatile signed __int32 *v19; // [rsp+68h] [rbp-20h]

  boost::make_shared<RBX::Reflection::Tuple>();
  v17.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  v17.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  functiona = v18;
  v16 = v19;
  if ( v19 )
    _InterlockedAdd(v19 + 2, 1u);
  args[0] = 0;
  v4 = function.pn.pi_->_vptr$sp_counted_base;
  if ( function.pn.pi_->_vptr$sp_counted_base )
  {
    args[0] = function.pn.pi_->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v4 & 1) != 0 )
    {
      args[3] = *(_QWORD *)&function.pn.pi_[1].use_count_;
      *(_OWORD *)&args[1] = *(_OWORD *)&function.pn.pi_->use_count_;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, _QWORD *, _QWORD))((unsigned __int64)v4
                                                                                      & 0xFFFFFFFFFFFFFFFELL))(
        &function.pn.pi_->use_count_,
        &args[1],
        0);
    }
  }
  v13.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)a2;
  if ( *(_QWORD *)a2 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a2;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a2 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a2 + 8,
        &v13.functor,
        0);
  }
  v6.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&v17;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)&functiona;
  v7.px = args;
  v7.pn.pi_ = (boost::detail::sp_counted_base *)&v13;
  RBX::Reflection::AsyncCallbackDescriptor::callGenericImpl(v6, v7);
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( args[0] )
  {
    if ( (args[0] & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(args[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&args[1], &args[1], 2);
    }
    args[0] = 0;
  }
  v10 = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  pi = v17.pn.pi_;
  if ( v17.pn.pi_ )
  {
    if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v12 = v19;
  if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x159b0f0 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_9DataModelEN5boost8functionIFvNS5_IFvNS4_10shared_ptrIKNS0_5TupleEEEEEENS5_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEEEEESM_EEvPNS0_13DescribedBaseEMT_T0_MSP_FvRKSQ_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::DataModel,boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::DataModel *, const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *value)
{
  const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type *v5; // r9
  const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type *v6; // r12
  const RBX::Reflection::ClassDescriptor **p_descriptor; // rbx
  char *v10; // r13
  __int64 v11; // rax
  RBX::DataModel *v12; // rbx
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  __int64 v14; // [rsp+0h] [rbp-48h] BYREF
  __int128 v15; // [rsp+8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+18h] [rbp-30h]

  v6 = v5;
  p_descriptor = &object[-4].descriptor;
  if ( !object )
    p_descriptor = 0;
  v10 = (char *)member + (_QWORD)p_descriptor;
  v14 = 0;
  v11 = *(__int64 *)((char *)&member->vtable + (_QWORD)p_descriptor);
  if ( v11 )
  {
    v14 = *(__int64 *)((char *)&member->vtable + (_QWORD)p_descriptor);
    if ( (v11 & 1) != 0 )
    {
      v16 = *((_QWORD *)v10 + 3);
      v15 = *(_OWORD *)(v10 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(v10 + 8, &v15, 0);
    }
  }
  boost::function<void ()(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=(
    (boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)v10,
    v6);
  if ( onChanged )
  {
    v12 = (RBX::DataModel *)((char *)p_descriptor + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::DataModel *, const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)onChanged + *(_QWORD *)v12 - 1);
    onChanged(
      v12,
      (const boost::function<void (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&v14);
  }
  if ( v14 && (v14 & 1) == 0 )
  {
    v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
    if ( v13 )
      v13(&v15, &v15, 2);
  }
}


// Address: 0x17d8420 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_10GuiServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_ELi2EED0Ev
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void ()(std::string,std::string),2>::~BoundAsyncCallbackDesc(
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void (std::string,std::string),2> *this)
{
  RBX::Reflection::CallbackDescriptor::~CallbackDescriptor(this);
  operator delete(this);
}


// Address: 0x17d8440 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_10GuiServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_ELi2EE18setGenericCallbackEPNS0_13DescribedBaseEN5boost10shared_ptrINSE_8functionIFvNSF_IKNS0_5TupleEEENSG_IFvSJ_EEENSG_IFvS9_EEEEEEEE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void ()(std::string,std::string),2>::setGenericCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void (std::string,std::string),2> *this,
        RBX::Reflection::DescribedBase *object,
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        boost::arg<1> a4,
        boost::arg<2> a5)
{
  boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *v5; // r13
  void (*v6)(RBX::GuiService *, const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *); // r15
  const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *v7; // r12
  boost::detail::sp_counted_base *obj_ptr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::arg<3> v11; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > a1; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > v13; // [rsp+18h] [rbp-40h] BYREF

  v5 = (boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)*((_QWORD *)this + 13);
  v6 = (void (*)(RBX::GuiService *, const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))*((_QWORD *)this + 14);
  v7 = (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *)*((_QWORD *)this + 15);
  a1.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  a1.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  function.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&a1;
  boost::bind<void,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>(
    &v13,
    (void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >, std::string, std::string, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void ()(std::string,std::string),2>::callGeneric,
    function,
    a4,
    a5,
    v11,
    (boost::arg<4>)a1.px);
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::GuiService,boost::function<void ()(std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
    this,
    object,
    v5,
    v6,
    v7);
  pi = v13.l_.a1_.t_.pn.pi_;
  if ( v13.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x17d8590 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_10GuiServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_ELi2EE13clearCallbackEPNS0_13DescribedBaseE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void ()(std::string,std::string),2>::clearCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void (std::string,std::string),2> *this,
        RBX::Reflection::DescribedBase *object)
{
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::GuiService,boost::function<void ()(std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
    this,
    object,
    *((boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 13),
    *((void (**)(RBX::GuiService *, const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))this
    + 14),
    *((const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 15));
}


// Address: 0x17d8640 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_10GuiServiceEN5boost8functionIFvNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESC_NS5_IFvNS4_10shared_ptrIKNS0_5TupleEEEEEENS5_IFvSC_EEEEEENS4_3_bi6bind_tIvPFvNSD_INS5_IFvSG_SI_SK_EEEEESC_SC_SI_SK_ENSN_5list5INSN_5valueISR_EENS4_3argILi1EEENSX_ILi2EEENSX_ILi3EEENSX_ILi4EEEEEEEEEvPNS0_13DescribedBaseEMT_T0_MS16_FvRKS17_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::GuiService,boost::function<void ()(std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::GuiService *, const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *value)
{
  __int128 *v5; // r9
  __int128 *v6; // rbx
  char *v9; // r13
  __int64 v10; // rax
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbx
  RBX::GuiService *v13; // r12
  void (__fastcall *v14)(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > f; // [rsp+0h] [rbp-68h] BYREF
  __int64 v16; // [rsp+18h] [rbp-50h]
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-38h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  f.f_ = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    f.f_ = *(void (**)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >, std::string, std::string, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v16 = *((_QWORD *)v9 + 3);
      f.l_ = *(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
        v9 + 8,
        &f.l_,
        0);
    }
  }
  v17 = *v6;
  v11 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
  v18 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  boost::function<void ()(std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
    (boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)v9,
    f);
  v12 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v12 + 16LL))(v12, &v17);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( onChanged )
  {
    v13 = (RBX::GuiService *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::GuiService *, const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)onChanged + *(_QWORD *)v13 - 1);
    onChanged(
      v13,
      (const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&f);
  }
  if ( f.f_ && ((__int64)f.f_ & 1) == 0 )
  {
    v14 = *(void (__fastcall **)(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, __int64))((unsigned __int64)f.f_ & 0xFFFFFFFFFFFFFFFELL);
    if ( v14 )
      v14(&f.l_, &f.l_, 2);
  }
}


// Address: 0x17d88f0 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_10GuiServiceEFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_ELi2EE11callGenericEN5boost10shared_ptrINSC_8functionIFvNSD_IKNS0_5TupleEEENSE_IFvSH_EEENSE_IFvS9_EEEEEEEES9_S9_SJ_SL_
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void ()(std::string,std::string),2>::callGeneric(
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::GuiService,void (std::string,std::string),2>::Arg1 *p_arg1,
        char *p_arg2,
        __int64 *a4)
{
  unsigned __int64 v7; // r14
  const rbx::implementation::type_holder *holder; // rax
  unsigned __int64 v9; // rbx
  const rbx::implementation::type_holder *v10; // rax
  boost::detail::sp_counted_base *obj_ptr; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v15; // rdi
  boost::shared_ptr<RBX::Reflection::Tuple> v16; // rdx
  void (__fastcall *v17)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v18)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v19; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  std::vector<RBX::Reflection::Variant> *v21; // [rsp+0h] [rbp-128h]
  volatile signed __int32 *v22; // [rsp+8h] [rbp-120h]
  __int64 args; // [rsp+10h] [rbp-118h] BYREF
  __m128i v24; // [rsp+18h] [rbp-110h] BYREF
  __int64 v25; // [rsp+28h] [rbp-100h]
  _QWORD v26[4]; // [rsp+30h] [rbp-F8h] BYREF
  std::vector<RBX::Reflection::Variant> *functiona; // [rsp+50h] [rbp-D8h] BYREF
  volatile signed __int32 *v28; // [rsp+58h] [rbp-D0h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v29; // [rsp+60h] [rbp-C8h] BYREF
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *px; // [rsp+70h] [rbp-B8h]
  __int64 *v31; // [rsp+78h] [rbp-B0h]
  RBX::Reflection::Variant __x; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v33; // [rsp+F0h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  boost::make_shared<RBX::Reflection::Tuple>();
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  std::string::basic_string(__x.value.data, function.pn.pi_);
  px = function.px;
  v31 = a4;
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v7 = *((_QWORD *)v21 + 1);
  if ( v7 >= *((_QWORD *)v21 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v21, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v7 = __x._type;
    *(_QWORD *)(v7 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v7 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v7 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    *((_QWORD *)v21 + 1) += 112LL;
  }
  __x._type = RBX::Reflection::Type::getSingleton<std::string>();
  __x.value.holder = 0;
  std::string::basic_string(__x.value.data, p_arg1);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  v9 = *((_QWORD *)v21 + 1);
  if ( v9 >= *((_QWORD *)v21 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v21, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v9 = __x._type;
    *(_QWORD *)(v9 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v9 + 16));
      v10 = __x.value.holder;
    }
    else
    {
      v10 = 0;
    }
    *(_QWORD *)(v9 + 8) = v10;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    *((_QWORD *)v21 + 1) += 112LL;
  }
  v29.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)px->functor.obj_ptr;
  v29.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  functiona = v21;
  v28 = v22;
  v12 = v31;
  if ( v22 )
    _InterlockedAdd(v22 + 2, 1u);
  v26[0] = 0;
  v13 = *(_QWORD *)p_arg2;
  if ( *(_QWORD *)p_arg2 )
  {
    v26[0] = *(_QWORD *)p_arg2;
    if ( (v13 & 1) != 0 )
    {
      v26[3] = *((_QWORD *)p_arg2 + 3);
      *(__m128i *)&v26[1] = _mm_loadu_si128((const __m128i *)(p_arg2 + 8));
    }
    else
    {
      (*(void (__fastcall **)(char *, _QWORD *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(p_arg2 + 8, &v26[1], 0);
    }
  }
  args = 0;
  v14 = *v12;
  if ( *v12 )
  {
    args = *v12;
    if ( (v14 & 1) != 0 )
    {
      v25 = v12[3];
      v24 = _mm_loadu_si128((const __m128i *)(v12 + 1));
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(v12 + 1, &v24, 0);
    }
  }
  v15.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&v29;
  v15.pn.pi_ = (boost::detail::sp_counted_base *)&functiona;
  v16.px = v26;
  v16.pn.pi_ = (boost::detail::sp_counted_base *)&args;
  RBX::Reflection::AsyncCallbackDescriptor::callGenericImpl(v15, v16);
  if ( args )
  {
    if ( (args & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(args & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v24, &v24, 2);
    }
    args = 0;
  }
  if ( v26[0] )
  {
    if ( (v26[0] & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v26[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v26[1], &v26[1], 2);
    }
    v26[0] = 0;
  }
  v19 = v28;
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  pi = v29.pn.pi_;
  if ( v29.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v22 + 16LL))();
    if ( !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v22 + 24LL))();
  }
}


// Address: 0x17d9ad0 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_10GuiServiceEN5boost8functionIFvNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESC_NS5_IFvNS4_10shared_ptrIKNS0_5TupleEEEEEENS5_IFvSC_EEEEEESM_EEvPNS0_13DescribedBaseEMT_T0_MSP_FvRKSQ_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::GuiService,boost::function<void ()(std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::GuiService *, const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *value)
{
  const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type *v5; // r9
  const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type *v6; // r12
  char *v9; // r13
  __int64 v10; // rax
  RBX::GuiService *v11; // rbx
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  __int128 v14; // [rsp+8h] [rbp-40h] BYREF
  __int64 v15; // [rsp+18h] [rbp-30h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  v13 = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    v13 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v15 = *((_QWORD *)v9 + 3);
      v14 = *(_OWORD *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(v9 + 8, &v14, 0);
    }
  }
  boost::function<void ()(std::string,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=(
    (boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)v9,
    v6);
  if ( onChanged )
  {
    v11 = (RBX::GuiService *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::GuiService *, const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)onChanged + *(_QWORD *)v11 - 1);
    onChanged(
      v11,
      (const boost::function<void (std::string,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&v13);
  }
  if ( v13 && (v13 & 1) == 0 )
  {
    v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
    if ( v12 )
      v12(&v14, &v14, 2);
  }
}


// Address: 0x18b6890 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_18MarketplaceServiceEFNS2_23ProductPurchaseDecisionEN5boost10shared_ptrIKNS4_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS0_7VariantENS4_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SF_EEEEEEEEELi1EED0Ev
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundAsyncCallbackDesc(
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1> *this)
{
  RBX::Reflection::CallbackDescriptor::~CallbackDescriptor(this);
  operator delete(this);
}


// Address: 0x18b68b0 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_18MarketplaceServiceEFNS2_23ProductPurchaseDecisionEN5boost10shared_ptrIKNS4_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS0_7VariantENS4_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SF_EEEEEEEEELi1EE18setGenericCallbackEPNS0_13DescribedBaseENS5_INS4_8functionIFvNS5_IKNS0_5TupleEEENSV_IFvSY_EEENSV_IFvSE_EEEEEEEE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::setGenericCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1> *this,
        RBX::Reflection::DescribedBase *object,
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        boost::arg<1> a4,
        boost::arg<2> a5)
{
  boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *v5; // r13
  void (*v6)(RBX::MarketplaceService *, const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *); // r15
  const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *v7; // r12
  boost::detail::sp_counted_base *obj_ptr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::arg<3> v11; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > a1; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > v13; // [rsp+18h] [rbp-40h] BYREF

  v5 = (boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)*((_QWORD *)this + 13);
  v6 = (void (*)(RBX::MarketplaceService *, const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))*((_QWORD *)this + 14);
  v7 = (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)*((_QWORD *)this + 15);
  a1.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  a1.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  function.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&a1;
  boost::bind<void,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>(
    &v13,
    RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::callGeneric,
    function,
    a4,
    a5,
    v11);
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::MarketplaceService,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    this,
    object,
    v5,
    v6,
    v7);
  pi = v13.l_.a1_.t_.pn.pi_;
  if ( v13.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x18b6a00 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_18MarketplaceServiceEFNS2_23ProductPurchaseDecisionEN5boost10shared_ptrIKNS4_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS0_7VariantENS4_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SF_EEEEEEEEELi1EE13clearCallbackEPNS0_13DescribedBaseE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::clearCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1> *this,
        RBX::Reflection::DescribedBase *object)
{
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::MarketplaceService,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
    this,
    object,
    *((boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 13),
    *((void (**)(RBX::MarketplaceService *, const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))this
    + 14),
    *((const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 15));
}


// Address: 0x18b6ab0 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_18MarketplaceServiceEN5boost8functionIFvNS4_10shared_ptrIKNS4_9unordered13unordered_mapINSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENS0_7VariantENS4_4hashISF_EENS9_8equal_toISF_EENSD_INS9_4pairIKSF_SG_EEEEEEEENS5_IFvNS6_IKNS0_5TupleEEEEEENS5_IFvSF_EEEEEENS4_3_bi6bind_tIvPFvNS6_INS5_IFvSU_SW_SY_EEEEESR_SW_SY_ENS11_5list4INS11_5valueIS15_EENS4_3argILi1EEENS1B_ILi2EEENS1B_ILi3EEEEEEEEEvPNS0_13DescribedBaseEMT_T0_MS1J_FvRKS1K_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::MarketplaceService,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::MarketplaceService *, const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *value)
{
  __int128 *v5; // r9
  __int128 *v6; // rbx
  char *v9; // r13
  __int64 v10; // rax
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbx
  RBX::MarketplaceService *v13; // r12
  void (__fastcall *v14)(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > f; // [rsp+0h] [rbp-68h] BYREF
  __int64 v16; // [rsp+18h] [rbp-50h]
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-38h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  f.f_ = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    f.f_ = *(void (**)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v16 = *((_QWORD *)v9 + 3);
      f.l_ = *(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
        v9 + 8,
        &f.l_,
        0);
    }
  }
  v17 = *v6;
  v11 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
  v18 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    (boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)v9,
    f);
  v12 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v12 + 16LL))(v12, &v17);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( onChanged )
  {
    v13 = (RBX::MarketplaceService *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::MarketplaceService *, const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)v13->_vptr$EventSource + (unsigned __int64)onChanged - 1);
    onChanged(
      v13,
      (const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&f);
  }
  if ( f.f_ && ((__int64)f.f_ & 1) == 0 )
  {
    v14 = *(void (__fastcall **)(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, __int64))((unsigned __int64)f.f_ & 0xFFFFFFFFFFFFFFFELL);
    if ( v14 )
      v14(&f.l_, &f.l_, 2);
  }
}


// Address: 0x18b6d60 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_18MarketplaceServiceEFNS2_23ProductPurchaseDecisionEN5boost10shared_ptrIKNS4_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS0_7VariantENS4_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SF_EEEEEEEEELi1EE11callGenericENS5_INS4_8functionIFvNS5_IKNS0_5TupleEEENST_IFvSW_EEENST_IFvSE_EEEEEEEESQ_SY_S10_
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::callGeneric(
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::MarketplaceService,RBX::MarketplaceService::ProductPurchaseDecision (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1>::Arg1 arg1)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r15
  std::vector<RBX::Reflection::Variant> *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *obj_ptr; // rax
  __int64 v9; // rax
  boost::detail::function::vtable_base *v10; // rax
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v11; // rdi
  boost::shared_ptr<RBX::Reflection::Tuple> v12; // rdx
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  volatile signed __int32 *v17; // rbx
  RBX::Reflection::AsyncCallbackDescriptor::ResumeFunction_0 v18; // [rsp+0h] [rbp-118h] BYREF
  _QWORD args[4]; // [rsp+20h] [rbp-F8h] BYREF
  std::vector<RBX::Reflection::Variant> *v20; // [rsp+40h] [rbp-D8h]
  volatile signed __int32 *v21; // [rsp+48h] [rbp-D0h]
  std::vector<RBX::Reflection::Variant> *functiona; // [rsp+50h] [rbp-C8h] BYREF
  volatile signed __int32 *v23; // [rsp+58h] [rbp-C0h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v24; // [rsp+60h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v26; // [rsp+E0h] [rbp-38h]

  pi = arg1.pn.pi_;
  px = arg1.px;
  v26 = __readfsqword(0x28u);
  boost::make_shared<RBX::Reflection::Tuple>();
  v4 = v20;
  __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __x.value.holder = 0;
  *(_QWORD *)__x.value.data = function.pn.pi_->_vptr$sp_counted_base;
  v5 = *(_QWORD *)&function.pn.pi_->use_count_;
  *(_QWORD *)&__x.value.data[8] = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
  v6 = *((_QWORD *)v20 + 1);
  if ( v6 >= *((_QWORD *)v20 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v20, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v6 = __x._type;
    *(_QWORD *)(v6 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v6 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v6 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    *((_QWORD *)v4 + 1) += 112LL;
  }
  v24.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  v24.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  functiona = v20;
  v23 = v21;
  if ( v21 )
    _InterlockedAdd(v21 + 2, 1u);
  args[0] = 0;
  v9 = *(_QWORD *)&px->table_.current_;
  if ( *(_QWORD *)&px->table_.current_ )
  {
    args[0] = *(_QWORD *)&px->table_.current_;
    if ( (v9 & 1) != 0 )
    {
      args[3] = *(_QWORD *)&px->table_.mlf_;
      *(__m128i *)&args[1] = _mm_loadu_si128((const __m128i *)&px->table_.bucket_count_);
    }
    else
    {
      (*(void (__fastcall **)(size_t *, _QWORD *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(
        &px->table_.bucket_count_,
        &args[1],
        0);
    }
  }
  v18.vtable = 0;
  v10 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v18.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      v18.functor.bound_memfunc_ptr.obj_ptr = *(void **)&pi[1].use_count_;
      *(__m128i *)&v18.functor.obj_ptr = _mm_loadu_si128((const __m128i *)&pi->use_count_);
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v18.functor,
        0);
    }
  }
  v11.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&v24;
  v11.pn.pi_ = (boost::detail::sp_counted_base *)&functiona;
  v12.px = args;
  v12.pn.pi_ = (boost::detail::sp_counted_base *)&v18;
  RBX::Reflection::AsyncCallbackDescriptor::callGenericImpl(v11, v12);
  if ( v18.vtable )
  {
    if ( ((__int64)v18.vtable & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v18.functor, &v18.functor, 2);
    }
    v18.vtable = 0;
  }
  if ( args[0] )
  {
    if ( (args[0] & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(args[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&args[1], &args[1], 2);
    }
    args[0] = 0;
  }
  v15 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  v17 = v21;
  if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
}


// Address: 0x18b7bd0 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_18MarketplaceServiceEN5boost8functionIFvNS4_10shared_ptrIKNS4_9unordered13unordered_mapINSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENS0_7VariantENS4_4hashISF_EENS9_8equal_toISF_EENSD_INS9_4pairIKSF_SG_EEEEEEEENS5_IFvNS6_IKNS0_5TupleEEEEEENS5_IFvSF_EEEEEES10_EEvPNS0_13DescribedBaseEMT_T0_MS13_FvRKS14_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::MarketplaceService,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::MarketplaceService *, const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *value)
{
  const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type *v5; // r9
  const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type *v6; // r12
  char *v9; // r13
  __int64 v10; // rax
  RBX::MarketplaceService *v11; // rbx
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  __int128 v14; // [rsp+8h] [rbp-40h] BYREF
  __int64 v15; // [rsp+18h] [rbp-30h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  v13 = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    v13 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v15 = *((_QWORD *)v9 + 3);
      v14 = *(_OWORD *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(v9 + 8, &v14, 0);
    }
  }
  boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=(
    (boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)v9,
    v6);
  if ( onChanged )
  {
    v11 = (RBX::MarketplaceService *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::MarketplaceService *, const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)v11->_vptr$EventSource + (unsigned __int64)onChanged - 1);
    onChanged(
      v11,
      (const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&v13);
  }
  if ( v13 && (v13 & 1) == 0 )
  {
    v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
    if ( v12 )
      v12(&v14, &v14, 2);
  }
}


// Address: 0x1a765d0 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_14RemoteFunctionEFN5boost10shared_ptrIKNS0_5TupleEEENS4_INS_8InstanceEEES7_ELi2EED0Ev
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundAsyncCallbackDesc(
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *this)
{
  RBX::Reflection::CallbackDescriptor::~CallbackDescriptor(this);
  operator delete(this);
}


// Address: 0x1a765f0 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_14RemoteFunctionEFN5boost10shared_ptrIKNS0_5TupleEEENS4_INS_8InstanceEEES7_ELi2EE18setGenericCallbackEPNS0_13DescribedBaseENS4_INS3_8functionIFvS7_NSE_IFvS7_EEENSE_IFvNSt3__112basic_stringIcNSH_11char_traitsIcEENSH_9allocatorIcEEEEEEEEEEEE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::setGenericCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *this,
        RBX::Reflection::DescribedBase *object,
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        boost::arg<1> a4,
        boost::arg<2> a5)
{
  boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *v5; // r13
  void (*v6)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *); // r15
  const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *v7; // r12
  boost::detail::sp_counted_base *obj_ptr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::arg<3> v11; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > a1; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > v13; // [rsp+18h] [rbp-40h] BYREF

  v5 = (boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)*((_QWORD *)this + 13);
  v6 = (void (*)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))*((_QWORD *)this + 14);
  v7 = (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *)*((_QWORD *)this + 15);
  a1.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  a1.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  function.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&a1;
  boost::bind<void,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>(
    &v13,
    RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::callGeneric,
    function,
    a4,
    a5,
    v11,
    (boost::arg<4>)a1.px);
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::RemoteFunction,boost::function<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
    this,
    object,
    v5,
    v6,
    v7);
  pi = v13.l_.a1_.t_.pn.pi_;
  if ( v13.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x1a76740 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_14RemoteFunctionEFN5boost10shared_ptrIKNS0_5TupleEEENS4_INS_8InstanceEEES7_ELi2EE13clearCallbackEPNS0_13DescribedBaseE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::clearCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *this,
        RBX::Reflection::DescribedBase *object)
{
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::RemoteFunction,boost::function<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
    this,
    object,
    *((boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 13),
    *((void (**)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))this
    + 14),
    *((const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 15));
}


// Address: 0x1a767f0 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_14RemoteFunctionEN5boost8functionIFvNS4_10shared_ptrINS_8InstanceEEENS6_IKNS0_5TupleEEENS5_IFvSB_EEENS5_IFvNSt3__112basic_stringIcNSE_11char_traitsIcEENSE_9allocatorIcEEEEEEEEEENS4_3_bi6bind_tIvPFvNS6_INS5_IFvSB_SD_SM_EEEEES8_SB_SD_SM_ENSP_5list5INSP_5valueIST_EENS4_3argILi1EEENSZ_ILi2EEENSZ_ILi3EEENSZ_ILi4EEEEEEEEEvPNS0_13DescribedBaseEMT_T0_MS18_FvRKS19_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::RemoteFunction,boost::function<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > *value)
{
  __int128 *v5; // r9
  __int128 *v6; // rbx
  char *v9; // r13
  __int64 v10; // rax
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbx
  RBX::RemoteFunction *v13; // r12
  void (__fastcall *v14)(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > f; // [rsp+0h] [rbp-68h] BYREF
  __int64 v16; // [rsp+18h] [rbp-50h]
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-38h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  f.f_ = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    f.f_ = *(void (**)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >, boost::shared_ptr<RBX::Instance>, boost::shared_ptr<const RBX::Reflection::Tuple>, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v16 = *((_QWORD *)v9 + 3);
      f.l_ = *(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
        v9 + 8,
        &f.l_,
        0);
    }
  }
  v17 = *v6;
  v11 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
  v18 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  boost::function<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
    (boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)v9,
    f);
  v12 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v12 + 16LL))(v12, &v17);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( onChanged )
  {
    v13 = (RBX::RemoteFunction *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)onChanged + *(_QWORD *)v13 - 1);
    onChanged(
      v13,
      (const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&f);
  }
  if ( f.f_ && ((__int64)f.f_ & 1) == 0 )
  {
    v14 = *(void (__fastcall **)(boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, boost::_bi::list5<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > *, __int64))((unsigned __int64)f.f_ & 0xFFFFFFFFFFFFFFFELL);
    if ( v14 )
      v14(&f.l_, &f.l_, 2);
  }
}


// Address: 0x1a76aa0 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_14RemoteFunctionEFN5boost10shared_ptrIKNS0_5TupleEEENS4_INS_8InstanceEEES7_ELi2EE11callGenericENS4_INS3_8functionIFvS7_NSC_IFvS7_EEENSC_IFvNSt3__112basic_stringIcNSF_11char_traitsIcEENSF_9allocatorIcEEEEEEEEEEEES9_S7_SE_SN_
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::callGeneric(
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),2>::Arg1 arg1,
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),2>::Arg2 arg2)
{
  char *px; // r14
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<RBX::Instance>::element_type *v5; // r13
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  const rbx::implementation::type_holder *holder; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v9; // rax
  unsigned __int64 v10; // rbp
  const rbx::implementation::type_holder *v11; // rax
  boost::detail::sp_counted_base *obj_ptr; // rax
  int (**v13)(void); // rax
  __int64 v14; // rax
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v15; // rdi
  boost::shared_ptr<RBX::Reflection::Tuple> v16; // rdx
  void (__fastcall *v17)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v18)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  std::vector<RBX::Reflection::Variant> *v21; // [rsp+0h] [rbp-118h]
  volatile signed __int32 *v22; // [rsp+8h] [rbp-110h]
  __int64 args; // [rsp+10h] [rbp-108h] BYREF
  __m128i v24; // [rsp+18h] [rbp-100h] BYREF
  __int64 v25; // [rsp+28h] [rbp-F0h]
  _QWORD v26[4]; // [rsp+30h] [rbp-E8h] BYREF
  std::vector<RBX::Reflection::Variant> *functiona; // [rsp+50h] [rbp-C8h] BYREF
  volatile signed __int32 *v28; // [rsp+58h] [rbp-C0h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v29; // [rsp+60h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v31; // [rsp+E0h] [rbp-38h]

  px = (char *)arg2.px;
  pi = arg1.pn.pi_;
  v5 = arg1.px;
  v31 = __readfsqword(0x28u);
  boost::make_shared<RBX::Reflection::Tuple>();
  __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __x.value.holder = 0;
  *(_QWORD *)__x.value.data = function.pn.pi_->_vptr$sp_counted_base;
  v6 = *(_QWORD *)&function.pn.pi_->use_count_;
  *(_QWORD *)&__x.value.data[8] = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
  {
    *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
    qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
    __cxa_guard_release(&byte_29FB3C8);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
  v7 = *((_QWORD *)v21 + 1);
  if ( v7 >= *((_QWORD *)v21 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v21, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v7 = __x._type;
    *(_QWORD *)(v7 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v7 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v7 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    *((_QWORD *)v21 + 1) += 112LL;
  }
  __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __x.value.holder = 0;
  *(_QWORD *)__x.value.data = v5->_vptr$EventSource;
  v9 = v5->weak_this_.px;
  *(_QWORD *)&__x.value.data[8] = v9;
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)&v9->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  if ( !(_BYTE)byte_29FE328 && __cxa_guard_acquire(&byte_29FE328) )
  {
    *(__m128i *)&xmmword_29FE310 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::moveConstruct_func);
    qword_29FE320 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::destruct_func;
    __cxa_guard_release(&byte_29FE328);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE310;
  v10 = *((_QWORD *)v21 + 1);
  if ( v10 >= *((_QWORD *)v21 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v21, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v10 = __x._type;
    *(_QWORD *)(v10 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v10 + 16));
      v11 = __x.value.holder;
    }
    else
    {
      v11 = 0;
    }
    *(_QWORD *)(v10 + 8) = v11;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    *((_QWORD *)v21 + 1) += 112LL;
  }
  v29.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  v29.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  functiona = v21;
  v28 = v22;
  if ( v22 )
    _InterlockedAdd(v22 + 2, 1u);
  v26[0] = 0;
  v13 = pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v26[0] = pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v13 & 1) != 0 )
    {
      v26[3] = *(_QWORD *)&pi[1].use_count_;
      *(__m128i *)&v26[1] = _mm_loadu_si128((const __m128i *)&pi->use_count_);
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, _QWORD *, _QWORD))((unsigned __int64)v13
                                                                                      & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v26[1],
        0);
    }
  }
  args = 0;
  v14 = *(_QWORD *)px;
  if ( *(_QWORD *)px )
  {
    args = *(_QWORD *)px;
    if ( (v14 & 1) != 0 )
    {
      v25 = *((_QWORD *)px + 3);
      v24 = _mm_loadu_si128((const __m128i *)(px + 8));
    }
    else
    {
      (*(void (__fastcall **)(char *, __m128i *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(px + 8, &v24, 0);
    }
  }
  v15.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&v29;
  v15.pn.pi_ = (boost::detail::sp_counted_base *)&functiona;
  v16.px = v26;
  v16.pn.pi_ = (boost::detail::sp_counted_base *)&args;
  RBX::Reflection::AsyncCallbackDescriptor::callGenericImpl(v15, v16);
  if ( args )
  {
    if ( (args & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(args & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v24, &v24, 2);
    }
    args = 0;
  }
  if ( v26[0] )
  {
    if ( (v26[0] & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v26[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v26[1], &v26[1], 2);
    }
    v26[0] = 0;
  }
  v19 = v28;
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = v29.pn.pi_;
  if ( v29.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v22 + 16LL))();
    if ( !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v22 + 24LL))();
  }
}


// Address: 0x1a77b70 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_14RemoteFunctionEN5boost8functionIFvNS4_10shared_ptrINS_8InstanceEEENS6_IKNS0_5TupleEEENS5_IFvSB_EEENS5_IFvNSt3__112basic_stringIcNSE_11char_traitsIcEENSE_9allocatorIcEEEEEEEEEESO_EEvPNS0_13DescribedBaseEMT_T0_MSR_FvRKSS_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::RemoteFunction,boost::function<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *value)
{
  const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type *v5; // r9
  const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type *v6; // r12
  char *v9; // r13
  __int64 v10; // rax
  RBX::RemoteFunction *v11; // rbx
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  __int128 v14; // [rsp+8h] [rbp-40h] BYREF
  __int64 v15; // [rsp+18h] [rbp-30h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  v13 = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    v13 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v15 = *((_QWORD *)v9 + 3);
      v14 = *(_OWORD *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(v9 + 8, &v14, 0);
    }
  }
  boost::function<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=(
    (boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)v9,
    v6);
  if ( onChanged )
  {
    v11 = (RBX::RemoteFunction *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)onChanged + *(_QWORD *)v11 - 1);
    onChanged(
      v11,
      (const boost::function<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&v13);
  }
  if ( v13 && (v13 & 1) == 0 )
  {
    v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
    if ( v12 )
      v12(&v14, &v14, 2);
  }
}


// Address: 0x1a77d60 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_14RemoteFunctionEFN5boost10shared_ptrIKNS0_5TupleEEES7_ELi1EED0Ev
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::~BoundAsyncCallbackDesc(
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *this)
{
  RBX::Reflection::CallbackDescriptor::~CallbackDescriptor(this);
  operator delete(this);
}


// Address: 0x1a77d80 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_14RemoteFunctionEFN5boost10shared_ptrIKNS0_5TupleEEES7_ELi1EE18setGenericCallbackEPNS0_13DescribedBaseENS4_INS3_8functionIFvS7_NSC_IFvS7_EEENSC_IFvNSt3__112basic_stringIcNSF_11char_traitsIcEENSF_9allocatorIcEEEEEEEEEEEE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::setGenericCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *this,
        RBX::Reflection::DescribedBase *object,
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        boost::arg<1> a4,
        boost::arg<2> a5)
{
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *v5; // r13
  void (*v6)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *); // r15
  const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *v7; // r12
  boost::detail::sp_counted_base *obj_ptr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > a1; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > v12; // [rsp+18h] [rbp-40h] BYREF

  v5 = (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)*((_QWORD *)this + 13);
  v6 = (void (*)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))*((_QWORD *)this + 14);
  v7 = (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)*((_QWORD *)this + 15);
  a1.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  a1.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  function.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&a1;
  boost::bind<void,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>(
    &v12,
    RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::callGeneric,
    function,
    a4,
    a5);
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::RemoteFunction,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    this,
    object,
    v5,
    v6,
    v7);
  pi = v12.l_.a1_.t_.pn.pi_;
  if ( v12.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v12.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x1a77ed0 | Name: _ZNK3RBX10Reflection22BoundAsyncCallbackDescINS_14RemoteFunctionEFN5boost10shared_ptrIKNS0_5TupleEEES7_ELi1EE13clearCallbackEPNS0_13DescribedBaseE
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::clearCallback(
        const RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *this,
        RBX::Reflection::DescribedBase *object)
{
  RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::RemoteFunction,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
    this,
    object,
    *((boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 13),
    *((void (**)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))this
    + 14),
    *((const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> **)this
    + 15));
}


// Address: 0x1a77f80 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_14RemoteFunctionEN5boost8functionIFvNS4_10shared_ptrIKNS0_5TupleEEENS5_IFvS9_EEENS5_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEEEEENS4_3_bi6bind_tIvPFvNS6_ISM_EES9_SB_SK_ENSN_5list4INSN_5valueISP_EENS4_3argILi1EEENSV_ILi2EEENSV_ILi3EEEEEEEEEvPNS0_13DescribedBaseEMT_T0_MS13_FvRKS14_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::RemoteFunction,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *value)
{
  __int128 *v5; // r9
  __int128 *v6; // rbx
  char *v9; // r13
  __int64 v10; // rax
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rbx
  RBX::RemoteFunction *v13; // r12
  void (__fastcall *v14)(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > > f; // [rsp+0h] [rbp-68h] BYREF
  __int64 v16; // [rsp+18h] [rbp-50h]
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-38h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  f.f_ = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    f.f_ = *(void (**)(boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >, boost::shared_ptr<const RBX::Reflection::Tuple>, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v16 = *((_QWORD *)v9 + 3);
      f.l_ = *(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
        v9 + 8,
        &f.l_,
        0);
    }
  }
  v17 = *v6;
  v11 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
  v18 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *)v9,
    (__int64)&v17);
  v12 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( onChanged )
  {
    v13 = (RBX::RemoteFunction *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)onChanged + *(_QWORD *)v13 - 1);
    onChanged(
      v13,
      (const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&f);
  }
  if ( f.f_ && ((__int64)f.f_ & 1) == 0 )
  {
    v14 = *(void (__fastcall **)(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > >,boost::arg<1>,boost::arg<2>,boost::arg<3> > *, __int64))((unsigned __int64)f.f_ & 0xFFFFFFFFFFFFFFFELL);
    if ( v14 )
      v14(&f.l_, &f.l_, 2);
  }
}


// Address: 0x1a78120 | Name: _ZN3RBX10Reflection22BoundAsyncCallbackDescINS_14RemoteFunctionEFN5boost10shared_ptrIKNS0_5TupleEEES7_ELi1EE11callGenericENS4_INS3_8functionIFvS7_NSA_IFvS7_EEENSA_IFvNSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEEEEEEEEEES7_SC_SL_
void __fastcall RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::callGeneric(
        boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > function,
        RBX::Reflection::BoundAsyncCallbackDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1>::Arg1 arg1)
{
  boost::detail::sp_counted_base *pi; // r14
  char *px; // r15
  std::vector<RBX::Reflection::Variant> *v4; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *obj_ptr; // rax
  __int64 v9; // rax
  boost::detail::function::vtable_base *v10; // rax
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v11; // rdi
  boost::shared_ptr<RBX::Reflection::Tuple> v12; // rdx
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  volatile signed __int32 *v17; // rbx
  RBX::Reflection::AsyncCallbackDescriptor::ResumeFunction_0 v18; // [rsp+0h] [rbp-118h] BYREF
  _QWORD args[4]; // [rsp+20h] [rbp-F8h] BYREF
  std::vector<RBX::Reflection::Variant> *v20; // [rsp+40h] [rbp-D8h]
  volatile signed __int32 *v21; // [rsp+48h] [rbp-D0h]
  std::vector<RBX::Reflection::Variant> *functiona; // [rsp+50h] [rbp-C8h] BYREF
  volatile signed __int32 *v23; // [rsp+58h] [rbp-C0h]
  boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> > v24; // [rsp+60h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v26; // [rsp+E0h] [rbp-38h]

  pi = arg1.pn.pi_;
  px = (char *)arg1.px;
  v26 = __readfsqword(0x28u);
  boost::make_shared<RBX::Reflection::Tuple>();
  v4 = v20;
  __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __x.value.holder = 0;
  *(_QWORD *)__x.value.data = function.pn.pi_->_vptr$sp_counted_base;
  v5 = *(_QWORD *)&function.pn.pi_->use_count_;
  *(_QWORD *)&__x.value.data[8] = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  if ( !(_BYTE)byte_29FE328 && __cxa_guard_acquire(&byte_29FE328) )
  {
    *(__m128i *)&xmmword_29FE310 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::moveConstruct_func);
    qword_29FE320 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::destruct_func;
    __cxa_guard_release(&byte_29FE328);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE310;
  v6 = *((_QWORD *)v20 + 1);
  if ( v6 >= *((_QWORD *)v20 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v20, &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
  }
  else
  {
    *(_QWORD *)v6 = __x._type;
    *(_QWORD *)(v6 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v6 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v6 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    *((_QWORD *)v4 + 1) += 112LL;
  }
  v24.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)function.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)function.px->functor.obj_ptr;
  v24.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  functiona = v20;
  v23 = v21;
  if ( v21 )
    _InterlockedAdd(v21 + 2, 1u);
  args[0] = 0;
  v9 = *(_QWORD *)px;
  if ( *(_QWORD *)px )
  {
    args[0] = *(_QWORD *)px;
    if ( (v9 & 1) != 0 )
    {
      args[3] = *((_QWORD *)px + 3);
      *(__m128i *)&args[1] = _mm_loadu_si128((const __m128i *)(px + 8));
    }
    else
    {
      (*(void (__fastcall **)(char *, _QWORD *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(px + 8, &args[1], 0);
    }
  }
  v18.vtable = 0;
  v10 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v18.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      v18.functor.bound_memfunc_ptr.obj_ptr = *(void **)&pi[1].use_count_;
      *(__m128i *)&v18.functor.obj_ptr = _mm_loadu_si128((const __m128i *)&pi->use_count_);
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v18.functor,
        0);
    }
  }
  v11.px = (boost::shared_ptr<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> >::element_type *)&v24;
  v11.pn.pi_ = (boost::detail::sp_counted_base *)&functiona;
  v12.px = args;
  v12.pn.pi_ = (boost::detail::sp_counted_base *)&v18;
  RBX::Reflection::AsyncCallbackDescriptor::callGenericImpl(v11, v12);
  if ( v18.vtable )
  {
    if ( ((__int64)v18.vtable & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v18.functor, &v18.functor, 2);
    }
    v18.vtable = 0;
  }
  if ( args[0] )
  {
    if ( (args[0] & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(args[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&args[1], &args[1], 2);
    }
    args[0] = 0;
  }
  v15 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  v17 = v21;
  if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
}


// Address: 0x1a78630 | Name: _ZNK3RBX10Reflection23AsyncCallbackDescriptor22setGenericCallbackImplINS_14RemoteFunctionEN5boost8functionIFvNS4_10shared_ptrIKNS0_5TupleEEENS5_IFvS9_EEENS5_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEEEEESM_EEvPNS0_13DescribedBaseEMT_T0_MSP_FvRKSQ_ERKT1_
void __fastcall RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackImpl<RBX::RemoteFunction,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>>(
        const RBX::Reflection::AsyncCallbackDescriptor *this,
        RBX::Reflection::DescribedBase *object,
        boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *member,
        void (*onChanged)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *),
        const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *value)
{
  const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type_0 *v5; // r9
  const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>::self_type_0 *v6; // r12
  char *v9; // r13
  __int64 v10; // rax
  RBX::RemoteFunction *v11; // rbx
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  __int128 v14; // [rsp+8h] [rbp-40h] BYREF
  __int64 v15; // [rsp+18h] [rbp-30h]

  v6 = v5;
  v9 = (char *)member + (_QWORD)object;
  v13 = 0;
  v10 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
  if ( v10 )
  {
    v13 = *(__int64 *)((char *)&member->vtable + (_QWORD)object);
    if ( (v10 & 1) != 0 )
    {
      v15 = *((_QWORD *)v9 + 3);
      v14 = *(_OWORD *)(v9 + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(v9 + 8, &v14, 0);
    }
  }
  boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=(
    (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 *)v9,
    v6);
  if ( onChanged )
  {
    v11 = (RBX::RemoteFunction *)((char *)object + (_QWORD)value);
    if ( ((unsigned __int8)onChanged & 1) != 0 )
      onChanged = *(void (**)(RBX::RemoteFunction *, const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *))((char *)onChanged + *(_QWORD *)v11 - 1);
    onChanged(
      v11,
      (const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)> *)&v13);
  }
  if ( v13 && (v13 & 1) == 0 )
  {
    v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
    if ( v12 )
      v12(&v14, &v14, 2);
  }
}


