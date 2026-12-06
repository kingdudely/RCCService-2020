// Address: 0x17353f0 | Name: _ZN3RBX11MergeBinder11resolveRefsEv
bool __fastcall RBX::MergeBinder::resolveRefs(RBX::MergeBinder *this)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // r15
  _QWORD *i; // r12
  volatile signed __int32 *v4; // r15

  v1 = (_QWORD *)*((_QWORD *)this + 7);
  v2 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v1 != v2 )
  {
    do
    {
      (**(void (__fastcall ***)(_QWORD, _QWORD, __int64))*v1)(*v1, v1[1], (__int64)(v1 + 2));
      v1 += 4;
    }
    while ( v1 != v2 );
    v1 = (_QWORD *)*((_QWORD *)this + 7);
    for ( i = (_QWORD *)*((_QWORD *)this + 8); v1 != i; i -= 4 )
    {
      v4 = (volatile signed __int32 *)*(i - 1);
      if ( v4 )
      {
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
      }
    }
  }
  *((_QWORD *)this + 8) = v1;
  return 1;
}


// Address: 0x17354a0 | Name: _ZN3RBX11MergeBinderD2Ev
void __fastcall RBX::MergeBinder::~MergeBinder(RBX::MergeBinder *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  _QWORD *v6; // r15
  __int64 v7; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v8; // rbx

  *(_QWORD *)this = &off_28DCED8;
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 8);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 32;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 8) = v2;
    operator delete(v5);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      v7 = *((_QWORD *)this + 2);
      v8 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v6[v7];
      do
      {
        v6[v7] = v8->h;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v8 + 5);
        if ( ((__int64)v8[2].h & 1) != 0 )
          operator delete(v8[4].h);
        operator delete(v8);
        --*((_QWORD *)this + 3);
        v8 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v6[v7];
      }
      while ( v8 );
      v6 = (_QWORD *)*((_QWORD *)this + 6);
    }
    operator delete(v6);
    *(_OWORD *)((char *)this + 40) = 0;
  }
}


// Address: 0x1736000 | Name: _ZN3RBX11MergeBinder10announceIDEPK16XmlNameValuePairPNS_10Reflection13DescribedBaseE
void __fastcall RBX::MergeBinder::announceID(
        RBX::MergeBinder *this,
        const XmlNameValuePair *valueID,
        RBX::Reflection::DescribedBase *target)
{
  (*(void (__fastcall **)(RBX::MergeBinder *, const XmlNameValuePair *, RBX::Reflection::DescribedBase *))(*(_QWORD *)this + 56LL))(
    this,
    valueID,
    target);
}


// Address: 0x1736010 | Name: _ZN3RBX11MergeBinder13announceIDREFEPK16XmlNameValuePairPNS_10Reflection13DescribedBaseEPKNS_6IIDREFE
void __fastcall RBX::MergeBinder::announceIDREF(
        RBX::MergeBinder *this,
        const XmlNameValuePair *valueIDREF,
        RBX::Reflection::DescribedBase *propertyOwner,
        const RBX::IIDREF *idref)
{
  (*(void (__fastcall **)(RBX::MergeBinder *, const XmlNameValuePair *, RBX::Reflection::DescribedBase *, const RBX::IIDREF *))(*(_QWORD *)this + 64LL))(
    this,
    valueIDREF,
    propertyOwner,
    idref);
}


// Address: 0x1736020 | Name: _ZN3RBX11MergeBinder26setSharedStringByBase64Md5EONSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEONS_12SharedStringE
bool __fastcall RBX::MergeBinder::setSharedStringByBase64Md5(
        RBX::MergeBinder *this,
        std::string *base64Md5,
        RBX::SharedString *sharedString)
{
  return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::SharedString>>,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string,RBX::SharedString>(
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::SharedString> >,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 8),
           base64Md5,
           base64Md5,
           sharedString).second;
}


// Address: 0x1736040 | Name: _ZNK3RBX11MergeBinder26getSharedStringByBase64Md5ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS_12SharedStringE
bool __fastcall RBX::MergeBinder::getSharedStringByBase64Md5(
        const RBX::MergeBinder *this,
        const std::string *base64Md5,
        RBX::SharedString *out)
{
  unsigned __int64 v4; // rax
  char *v5; // r15
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::SharedString> >,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  volatile signed __int32 *v13; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v16; // [rsp+8h] [rbp-20h] BYREF

  v4 = *(unsigned __int8 *)base64Md5;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)base64Md5 + 2);
    v6 = *((_QWORD *)base64Md5 + 1);
  }
  else
  {
    v5 = (char *)base64Md5 + 1;
    v6 = v4 >> 1;
  }
  if ( v6 )
  {
    v7 = v6 & 1;
    if ( v6 == 1 )
    {
      v8 = 0;
    }
    else
    {
      v9 = v7 - v6;
      v8 = 0;
      do
      {
        v10 = v8 ^ (*v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
        v8 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
        v5 += 2;
        v9 += 2LL;
      }
      while ( v9 );
      if ( !v7 )
        goto LABEL_12;
    }
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
  }
  else
  {
    v8 = 0;
  }
LABEL_12:
  v11 = ~v8 + (v8 << 21);
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::SharedString>>,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::SharedString> >,std::string,RBX::SharedString,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 8),
                2147483649u
              * ((21 * ((265 * (v11 ^ (v11 >> 24))) ^ ((265 * (v11 ^ (v11 >> 24))) >> 14)))
               ^ ((21 * ((265 * (v11 ^ (v11 >> 24))) ^ ((265 * (v11 ^ (v11 >> 24))) >> 14))) >> 28)),
                base64Md5,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 8) + 9).node_;
  if ( v12.node_ )
  {
    v13 = (volatile signed __int32 *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3);
    _InterlockedExchangeAdd(v13 + 10, 1u);
    h = out->flyweight.h.h;
    out->flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v13;
    v16.h = h;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v16);
    return 1;
  }
  else
  {
    return 0;
  }
}


// Address: 0x17361a0 | Name: _ZN3RBX11MergeBinderD0Ev
void __fastcall RBX::MergeBinder::~MergeBinder(RBX::MergeBinder *this)
{
  RBX::MergeBinder::~MergeBinder(this);
  operator delete(this);
}


// Address: 0x17361c0 | Name: _ZN3RBX11MergeBinder9processIDEPK16XmlNameValuePairPNS_10Reflection13DescribedBaseE
bool __fastcall RBX::MergeBinder::processID(
        RBX::MergeBinder *this,
        const XmlNameValuePair *valueID,
        RBX::Reflection::DescribedBase *source)
{
  unsigned __int64 v4; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  char isValueEqual; // bp
  boost::detail::sp_counted_base *v7; // rbx
  RBX::InstanceHandle v9; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Reflection::DescribedBase> target; // [rsp+18h] [rbp-20h] BYREF

  v9 = 0;
  if ( XmlNameValuePair::getValue(valueID, &v9) )
  {
    RBX::shared_from<RBX::Reflection::DescribedBase>(&target.px, source);
    RBX::InstanceHandle::linkTo(&v9, (boost::shared_ptr<RBX::Reflection::DescribedBase>)__PAIR128__(v4, &target));
    pi = target.pn.pi_;
    isValueEqual = 1;
    if ( target.pn.pi_ )
    {
      if ( !_InterlockedSub(&target.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    isValueEqual = XmlNameValuePair::isValueEqual(valueID, value_IDREF_nil);
  }
  v7 = v9.target.pn.pi_;
  if ( v9.target.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.target.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  return isValueEqual;
}


// Address: 0x1736300 | Name: _ZN3RBX11MergeBinder12processIDREFEPK16XmlNameValuePairPNS_10Reflection13DescribedBaseEPKNS_6IIDREFE
bool __fastcall RBX::MergeBinder::processIDREF(
        RBX::MergeBinder *this,
        const XmlNameValuePair *valueIDREF,
        RBX::Reflection::DescribedBase *propertyOwner,
        const RBX::IIDREF *idref)
{
  __int64 v6; // rax
  boost::detail::sp_counted_base *pi; // rcx
  char isValueEqual; // bp
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  RBX::InstanceHandle v12; // [rsp+0h] [rbp-58h] BYREF
  RBX::MergeBinder::IDREFItem __x; // [rsp+18h] [rbp-40h] BYREF

  v12 = 0;
  if ( XmlNameValuePair::getValue(valueIDREF, &v12) )
  {
    if ( RBX::InstanceHandle::empty(&v12) )
    {
      __x.idref = idref;
      __x.propertyOwner = propertyOwner;
      __x.value = v12;
      if ( v12.target.pn.pi_ )
        _InterlockedAdd(&v12.target.pn.pi_->use_count_, 1u);
      v6 = *((_QWORD *)this + 8);
      if ( v6 == *((_QWORD *)this + 9) )
      {
        std::vector<RBX::MergeBinder::IDREFItem>::__push_back_slow_path<RBX::MergeBinder::IDREFItem const&>(
          (RBX::MergeBinder *)((char *)this + 56),
          &__x);
      }
      else
      {
        *(_OWORD *)v6 = *(_OWORD *)&__x.idref;
        *(_QWORD *)(v6 + 16) = __x.value.target.px;
        pi = __x.value.target.pn.pi_;
        *(_QWORD *)(v6 + 24) = __x.value.target.pn.pi_;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        *((_QWORD *)this + 8) += 32LL;
      }
      v9 = __x.value.target.pn.pi_;
      if ( __x.value.target.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.value.target.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
          if ( !_InterlockedSub(&v9->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
        }
      }
      isValueEqual = 1;
    }
    else
    {
      isValueEqual = 1;
      ((void (__fastcall *)(const RBX::IIDREF *, RBX::Reflection::DescribedBase *, RBX::InstanceHandle *))*idref->_vptr$IIDREF)(
        idref,
        propertyOwner,
        &v12);
    }
  }
  else
  {
    isValueEqual = XmlNameValuePair::isValueEqual(valueIDREF, value_IDREF_nil);
  }
  v10 = v12.target.pn.pi_;
  if ( v12.target.pn.pi_ )
  {
    if ( !_InterlockedSub(&v12.target.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  return isValueEqual;
}


