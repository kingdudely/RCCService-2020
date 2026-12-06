// Address: 0x1d529e0 | Name: _ZN3RBX15ServiceProvider34findPublicServiceByClassNameStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_QWORD *__fastcall RBX::ServiceProvider::findPublicServiceByClassNameString(
        _QWORD *a1,
        RBX::ServiceProvider *this,
        const std::string *sName)
{
  const RBX::Name *v4; // rax
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  const void *v9; // rbx
  volatile signed __int32 *v10; // r14
  _BYTE *v11; // rax
  RBX *exception; // rbx
  const char *v13; // r14

  v4 = RBX::Name::lookup(sName);
  v5 = *(unsigned __int8 *)v4;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)v4 + 1) )
    {
LABEL_24:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      if ( (*(_BYTE *)sName & 1) != 0 )
        v13 = (const char *)*((_QWORD *)sName + 2);
      else
        v13 = (char *)sName + 1;
      RBX::runtime_error(exception, "'%s' is not a valid Service name", v13);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( !(v5 >> 1) )
  {
    goto LABEL_24;
  }
  v6 = (_QWORD *)*((_QWORD *)this + 20);
  if ( !v6 )
    goto LABEL_12;
  v7 = (_QWORD *)((char *)this + 160);
  do
  {
    if ( v6[4] >= (unsigned __int64)v4 )
      v7 = v6;
    v6 = (_QWORD *)v6[v6[4] < (unsigned __int64)v4];
  }
  while ( v6 );
  if ( v7 != (_QWORD *)((char *)this + 160) && v7[4] <= (unsigned __int64)v4 )
  {
    v9 = (const void *)v7[5];
    v10 = (volatile signed __int32 *)v7[6];
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    if ( v9
      && (v11 = __dynamic_cast(
                  v9,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Service,
                  -2)) != 0
      && *v11 )
    {
      *a1 = v9;
      a1[1] = v10;
    }
    else
    {
      *(_OWORD *)a1 = 0;
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
    }
  }
  else
  {
LABEL_12:
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1d52b40 | Name: _ZN3RBX15ServiceProvider33getPublicServiceByClassNameStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_QWORD *__fastcall RBX::ServiceProvider::getPublicServiceByClassNameString(
        _QWORD *a1,
        RBX::Instance *this,
        const std::string *sName)
{
  const RBX::Name *v4; // rax
  unsigned __int64 v5; // rcx
  boost::shared_ptr<RBX::Instance> v6; // rax
  RBX *exception; // rbx
  const char *v9; // r14
  void *lpsrc; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v11; // [rsp+8h] [rbp-20h]

  v4 = RBX::Name::lookup(sName);
  v5 = *(unsigned __int8 *)v4;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)v4 + 1) )
    {
LABEL_14:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      if ( (*(_BYTE *)sName & 1) != 0 )
        v9 = (const char *)*((_QWORD *)sName + 2);
      else
        v9 = (char *)sName + 1;
      RBX::runtime_error(exception, "'%s' is not a valid Service name", v9);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( !(v5 >> 1) )
  {
    goto LABEL_14;
  }
  v6 = RBX::ServiceProvider::create(this, v4);
  if ( lpsrc
    && (this = (RBX::Instance *)&`typeinfo for'RBX::Instance,
        (v6.px = (boost::shared_ptr<RBX::Instance>::element_type *)__dynamic_cast(
                                                                     lpsrc,
                                                                     (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                                     (const struct __class_type_info *)&`typeinfo for'RBX::Service,
                                                                     -2)) != 0)
    && v6.px->_vptr$EventSource )
  {
    *a1 = lpsrc;
    a1[1] = v11;
  }
  else
  {
    *(_OWORD *)a1 = 0;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
          v11,
          this,
          v6.pn.pi_);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v11 + 24LL))();
      }
    }
  }
  return a1;
}


// Address: 0x1d52c80 | Name: _ZN3RBX15ServiceProviderC2Ev
void __fastcall RBX::ServiceProvider::ServiceProvider(RBX::ServiceProvider *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_299A1E8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2999D60;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 19) = (char *)this + 160;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
}


// Address: 0x1d52d00 | Name: _ZN3RBX15ServiceProviderC2EPKc
void __fastcall RBX::ServiceProvider::ServiceProvider(RBX::ServiceProvider *this, const char *name)
{
  RBX::Instance::Instance((RBX::Instance *)this, name);
  *(_QWORD *)this = &off_299A1E8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2999D60;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 19) = (char *)this + 160;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
}


// Address: 0x1d52d80 | Name: _ZN3RBX15ServiceProviderD2Ev
void __fastcall RBX::ServiceProvider::~ServiceProvider(RBX::ServiceProvider *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi

  *(_QWORD *)this = off_2999D60;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 24);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 23);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 22);
  std::__tree<std::__value_type<RBX::Name const*,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<RBX::Name const*,std::__value_type<RBX::Name const*,boost::shared_ptr<RBX::Instance>>,std::less<RBX::Name const*>,true>,std::allocator<std::__value_type<RBX::Name const*,boost::shared_ptr<RBX::Instance>>>>::destroy(
    (std::__tree<std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Name *,std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Name *>,true>,std::allocator<std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> > > > *)((char *)this + 152),
    *((std::__tree<std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Name *,std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Name *>,true>,std::allocator<std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> > > >::__node_pointer *)this
    + 20));
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 17);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 16);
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
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 16);
    }
    *((_QWORD *)this + 17) = v2;
    operator delete(v5);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1d52e60 | Name: _ZN3RBX15ServiceProviderD0Ev
void __fastcall RBX::ServiceProvider::~ServiceProvider(RBX::ServiceProvider *this)
{
  RBX::ServiceProvider::~ServiceProvider(this);
  operator delete(this);
}


// Address: 0x1d52e80 | Name: _ZNK3RBX15ServiceProvider5refAtEm
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refAt(
        const RBX::ServiceProvider *this,
        size_t index)
{
  __int64 v3; // r13
  __int64 v4; // rbp
  size_t v5; // rax
  size_t v6; // r14
  std::vector<boost::shared_ptr<RBX::Instance>>::size_type v7; // rsi
  size_t v8; // r14
  __int64 v9; // rbp
  size_t v10; // r13
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  std::__vector_base<boost::shared_ptr<RBX::Instance>>::value_type v14; // [rsp+0h] [rbp-48h] BYREF
  __int64 *v15; // [rsp+10h] [rbp-38h]

  v3 = *((_QWORD *)this + 16);
  v4 = *((_QWORD *)this + 17);
  v5 = (v4 - v3) >> 4;
  if ( v5 <= index )
  {
    v6 = index + 1;
    v14 = 0;
    v7 = index + 1 - v5;
    v15 = (__int64 *)((char *)this + 128);
    if ( index + 1 <= v5 )
    {
      if ( index + 1 < v5 )
      {
        v8 = v3 + 16 * v6;
        if ( v8 != v4 )
        {
          v9 = v4 - 16;
          v10 = 16 * index + v3;
          do
          {
            v11 = *(volatile signed __int32 **)(v9 + 8);
            if ( v11 )
            {
              if ( !_InterlockedSub(v11 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, std::vector<boost::shared_ptr<RBX::Instance>>::size_type))(*(_QWORD *)v11 + 16LL))(
                  v11,
                  v7);
                if ( !_InterlockedSub(v11 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
              }
            }
            v9 -= 16;
          }
          while ( v10 != v9 );
        }
        *((_QWORD *)this + 17) = v8;
      }
    }
    else
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__append(
        (const RBX::ServiceProvider *)((char *)this + 128),
        v7,
        &v14);
    }
    pi = v14.pn.pi_;
    if ( v14.pn.pi_ )
    {
      if ( !_InterlockedSub(&v14.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v3 = *v15;
  }
  return (boost::shared_ptr<RBX::Instance> *)(v3 + 16 * index);
}


// Address: 0x1d52fe0 | Name: _ZN3RBX15ServiceProvider8newIndexEv
size_t __cdecl RBX::ServiceProvider::newIndex()
{
  if ( !(_BYTE)byte_2AAE1C8 && __cxa_guard_acquire(&byte_2AAE1C8) )
  {
    stru_2AAE1C0.v = -1;
    __cxa_guard_release(&byte_2AAE1C8);
  }
  return _InterlockedIncrement(&stru_2AAE1C0.v);
}


// Address: 0x1d53030 | Name: _ZN3RBX15ServiceProvider6createEPNS_8InstanceERKNS_4NameE
RBX::ServiceProvider *__fastcall RBX::ServiceProvider::create(
        RBX::ServiceProvider *a1,
        RBX::Instance *context,
        const RBX::Name *name)
{
  RBX::Instance *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // r15
  __int128 v9; // xmm0
  volatile signed __int32 *v10; // rbx
  void *lpsrc[2]; // [rsp+0h] [rbp-38h] BYREF

  if ( context )
  {
    v4 = context;
    while ( 1 )
    {
      descriptor = v4->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(a1);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v4 = v4->parent;
      if ( !v4 )
        goto LABEL_5;
    }
    (*((void (__fastcall **)(void **, RBX::Instance *, const RBX::Name *, __int64))v4->_vptr$EventSource + 19))(
      lpsrc,
      v4,
      name,
      3);
    v8 = (RBX::Instance *)lpsrc[0];
    if ( lpsrc[0]
      && __dynamic_cast(
           lpsrc[0],
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Service,
           -2) )
    {
      RBX::Instance::setParentInternal(v8, v4, 0);
      v9 = *(_OWORD *)lpsrc;
      lpsrc[1] = 0;
      *(_OWORD *)a1 = v9;
      lpsrc[0] = 0;
    }
    else
    {
      *(_OWORD *)a1 = 0;
      v10 = (volatile signed __int32 *)lpsrc[1];
      if ( lpsrc[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)lpsrc[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
    }
  }
  else
  {
LABEL_5:
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1d53200 | Name: _ZN3RBX15ServiceProvider20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ServiceProvider::onDescendantRemoving(
        RBX::ServiceProvider *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  (*((void (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *, RBX::ServiceProvider *, _QWORD))instance->px->_vptr$EventSource
   + 18))(
    instance->px,
    this,
    0);
  RBX::Instance::onDescendantRemoving((RBX::Instance *)this, instance);
}


// Address: 0x1d53230 | Name: _ZN3RBX15ServiceProvider17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::ServiceProvider::onDescendantAdded(RBX::ServiceProvider *this, RBX::Instance *instance)
{
  RBX::Instance::onDescendantAdded((RBX::Instance *)this, instance);
  (*((void (__fastcall **)(RBX::Instance *, _QWORD, RBX::ServiceProvider *))instance->_vptr$EventSource + 18))(
    instance,
    0,
    this);
}


// Address: 0x1d53260 | Name: _ZN3RBX15ServiceProvider15onChildRemovingEPNS_8InstanceE
void __fastcall RBX::ServiceProvider::onChildRemoving(RBX::ServiceProvider *this, RBX::Instance *instance)
{
  unsigned __int64 v2; // rax
  char *v3; // rdx
  char *v4; // rcx
  boost::detail::sp_counted_base *v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  v2 = (*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
  v3 = (char *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    v4 = (char *)this + 160;
    do
    {
      if ( *((_QWORD *)v3 + 4) >= v2 )
        v4 = v3;
      v3 = *(char **)&v3[8 * (*((_QWORD *)v3 + 4) < v2)];
    }
    while ( v3 );
    if ( v4 != (char *)this + 160 && v2 >= *((_QWORD *)v4 + 4) )
    {
      args.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v4 + 5);
      v5 = (boost::detail::sp_counted_base *)*((_QWORD *)v4 + 6);
      args.pn.pi_ = v5;
      if ( v5 )
        _InterlockedAdd(&v5->use_count_, 1u);
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 25,
        (boost::shared_ptr<RBX::Instance>)(unsigned __int64)&args);
      pi = args.pn.pi_;
      if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1d53360 | Name: _ZN3RBX15ServiceProvider13clearServicesEv
void __fastcall RBX::ServiceProvider::clearServices(RBX::ServiceProvider *this)
{
  __int64 v1; // r15
  __int64 i; // rbx
  volatile signed __int32 *v3; // r12

  v1 = *((_QWORD *)this + 16);
  for ( i = *((_QWORD *)this + 17); v1 != i; i -= 16 )
  {
    v3 = *(volatile signed __int32 **)(i - 8);
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
  *((_QWORD *)this + 17) = v1;
  std::__tree<std::__value_type<RBX::Name const*,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<RBX::Name const*,std::__value_type<RBX::Name const*,boost::shared_ptr<RBX::Instance>>,std::less<RBX::Name const*>,true>,std::allocator<std::__value_type<RBX::Name const*,boost::shared_ptr<RBX::Instance>>>>::destroy(
    (std::__tree<std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Name *,std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Name *>,true>,std::allocator<std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> > > > *)((char *)this + 152),
    *((std::__tree<std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Name *,std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Name *>,true>,std::allocator<std::__value_type<const RBX::Name *,boost::shared_ptr<RBX::Instance> > > >::__node_pointer *)this
    + 20));
  *((_QWORD *)this + 19) = (char *)this + 160;
  *((_OWORD *)this + 10) = 0;
}


// Address: 0x1d53400 | Name: _ZN3RBX15ServiceProvider12onChildAddedEPNS_8InstanceE
void __fastcall RBX::ServiceProvider::onChildAdded(RBX::ServiceProvider *this, RBX::Instance *instance)
{
  const RBX::Name *v2; // r15
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r12
  void **v5; // rbx
  void **v6; // r13
  unsigned __int64 v7; // rax
  void **v8; // rax
  char *v9; // r15
  __int64 v10; // rax
  std::__tree_node_base<void *> *v11; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  boost::shared_ptr<RBX::Instance> v17; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-38h] BYREF

  if ( instance
    && __dynamic_cast(
         instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::Service,
         -2) )
  {
    RBX::shared_from<RBX::Instance>(&v17.px, instance);
    v2 = (const RBX::Name *)(*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
    if ( v2 != RBX::Name::getNullName() )
    {
      instance->isParentLocked = 1;
      v4 = (*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
      v5 = (void **)*((_QWORD *)this + 20);
      if ( v5 )
      {
        v6 = (void **)((char *)this + 160);
        while ( 1 )
        {
          v7 = (unsigned __int64)v5[4];
          if ( v4 >= v7 )
          {
            if ( v7 >= v4 )
              goto LABEL_15;
            v6 = v5 + 1;
            v8 = (void **)v5[1];
            if ( !v8 )
              goto LABEL_15;
          }
          else
          {
            v8 = (void **)*v5;
            v6 = v5;
            if ( !*v5 )
              goto LABEL_14;
          }
          v5 = v8;
        }
      }
      v5 = (void **)((char *)this + 160);
LABEL_14:
      v6 = v5;
LABEL_15:
      v9 = (char *)*v6;
      if ( !*v6 )
      {
        v9 = (char *)operator new(0x38u);
        *((_QWORD *)v9 + 4) = v4;
        *(_OWORD *)(v9 + 40) = 0;
        *(_OWORD *)v9 = 0;
        *((_QWORD *)v9 + 2) = v5;
        *v6 = v9;
        v10 = **((_QWORD **)this + 19);
        if ( v10 )
        {
          *((_QWORD *)this + 19) = v10;
          v11 = (std::__tree_node_base<void *> *)*v6;
        }
        else
        {
          v11 = (std::__tree_node_base<void *> *)v9;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          *((std::__tree_node_base<void *> **)this + 20),
          v11);
        ++*((_QWORD *)this + 21);
      }
      px = v17.px;
      pi = v17.pn.pi_;
      if ( v17.pn.pi_ )
        _InterlockedAdd(&v17.pn.pi_->use_count_, 1u);
      *((_QWORD *)v9 + 5) = px;
      v14 = (volatile signed __int32 *)*((_QWORD *)v9 + 6);
      *((_QWORD *)v9 + 6) = pi;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
    args = v17;
    if ( v17.pn.pi_ )
      _InterlockedAdd(&v17.pn.pi_->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 24,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v3, &args));
    v15 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
    v16 = v17.pn.pi_;
    if ( v17.pn.pi_ && !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
}


// Address: 0x1d536a0 | Name: _ZN3RBX15ServiceProvider11createChildERKNS_4NameENS_11CreatorRoleE
__int64 *__fastcall RBX::ServiceProvider::createChild(
        __int64 *a1,
        RBX::Instance *this,
        const RBX::Name *className,
        RBX::CreatorRole creatorRole)
{
  RBX::Instance *v5; // rdi
  RBX::Instance *v6; // rax
  volatile signed __int32 *guid; // rbx
  __int64 px; // rdi

  v5 = (RBX::Instance *)*((_QWORD *)this + 20);
  if ( !v5 )
    goto LABEL_8;
  v6 = (RBX::Instance *)((char *)this + 160);
  do
  {
    if ( v5->xmlId.px >= className )
      v6 = v5;
    v5 = (RBX::Instance *)*((_QWORD *)&v5->_vptr$EventSource + (v5->xmlId.px < className));
  }
  while ( v5 );
  if ( v6 != (RBX::Instance *)((char *)this + 160) && v6->xmlId.px <= className )
  {
    px = (__int64)v6->registry.px;
    guid = (volatile signed __int32 *)v6->guid;
    if ( guid )
      _InterlockedAdd(guid + 2, 1u);
    if ( px )
    {
      *a1 = px;
      a1[1] = (__int64)guid;
      return a1;
    }
  }
  else
  {
LABEL_8:
    guid = 0;
  }
  RBX::Instance::createChild(a1, this, className, creatorRole);
  if ( guid )
  {
    if ( !_InterlockedSub(guid + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 16LL))(guid);
      if ( !_InterlockedSub(guid + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 24LL))(guid);
    }
  }
  return a1;
}


// Address: 0x1d53780 | Name: _ZN3RBX7Service13askSetParent2EPKNS_8InstanceE
bool __fastcall RBX::Service::askSetParent2(const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1d537c0 | Name: _ZN3RBX7Service16verifySetParent2EPKNS_8InstanceES3_
void __fastcall RBX::Service::verifySetParent2(const RBX::Instance *instance, const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // r14
  __int64 v5; // r12
  char v6; // bp
  const char *v7; // r15
  const char *v8; // r12
  const char *v9; // rcx
  char v10; // [rsp+8h] [rbp-40h] BYREF
  char v11; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      v5 = (*((__int64 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 5))(instance);
      v6 = *(_BYTE *)v5;
      v7 = *(const char **)(v5 + 16);
      RBX::Instance::getFullName((RBX::Instance *)&v10, (__int64)parent);
      v8 = (const char *)(v5 + 1);
      if ( (v6 & 1) == 0 )
        v7 = v8;
      if ( (v10 & 1) != 0 )
        v9 = (const char *)ptr;
      else
        v9 = &v11;
      RBX::runtime_error(exception, "Invalid parent for Service. %s cannot be parented to %s .", v7, v9);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x1d538d0 | Name: _ZNK3RBX15ServiceInstance12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ServiceInstance::askSetParent(const RBX::ServiceInstance *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool result; // al

  result = (!instance
         || (descriptor = instance->descriptor,
             DescriptorPtr = Class_getDescriptorPtr(0),
             *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)))
        && RBX::Instance::askSetParent(this, instance);
  return result;
}


// Address: 0x1d53920 | Name: j__ZN3RBX7Service16verifySetParent2EPKNS_8InstanceES3_
// attributes: thunk
void __fastcall RBX::Service::verifySetParent2(const RBX::ServiceInstance *this, const RBX::Instance *instance)
{
  _ZN3RBX7Service16verifySetParent2EPKNS_8InstanceES3_(this, instance);
}


// Address: 0x1d53930 | Name: _Z22Class_getDescriptorPtrPN3RBX15ServiceProviderE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ServiceProvider *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AAE1D0;
  if ( !qword_2AAE1D0 )
  {
    if ( !(_BYTE)byte_2AAE510 )
    {
      if ( __cxa_guard_acquire(&byte_2AAE510) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AAE1D8,
          v2,
          "ServiceProvider",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ServiceProvider,false>::~ClassRegistrar,
          &unk_2AAE1D8,
          &dso_handle);
        __cxa_guard_release(&byte_2AAE510);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AAE1D8;
    qword_2AAE1D0 = (RBX::Reflection::ClassDescriptor *)&unk_2AAE1D8;
  }
  return result;
}


// Address: 0x1d53a20 | Name: _Z16Class_getNamePtrPN3RBX15ServiceProviderE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ServiceProvider *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AAE518;
  if ( !qword_2AAE518 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AAE518 = result;
  }
  return result;
}


// Address: 0x1d549a0 | Name: _GLOBAL__sub_I_Service.cpp
void __cdecl GLOBAL__sub_I_Service_cpp()
{
  __int64 v0; // r9
  __int64 v1; // r9
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+18h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes v3; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v4; // 0:r8.1,8:r9.8

  qword_2AADFA8 = (__int64)boost::system::generic_category();
  qword_2AADFB0 = (__int64)boost::system::generic_category();
  qword_2AADFB8 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2AADFC0,
    (RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::ServiceProvider::findPublicServiceByClassNameString,
    0,
    "FindService",
    (RBX::Security::Permissions)"className",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AADFC0,
    &dso_handle);
  attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2AAE040,
    (RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::ServiceProvider::getPublicServiceByClassNameString,
    0,
    "GetService",
    (RBX::Security::Permissions)"className",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AAE040,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_2AAE040;
  RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2AAE0C0,
    (RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::ServiceProvider::getPublicServiceByClassNameString,
    0,
    "service",
    (RBX::Security::Permissions)"className",
    attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AAE0C0,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_2AAE040;
  RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2AAE140,
    (RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::ServiceProvider::getPublicServiceByClassNameString,
    0,
    "getService",
    (RBX::Security::Permissions)"className",
    attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ServiceProvider,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AAE140,
    &dso_handle);
  v3.isDeprecated = 0;
  v3.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ServiceProvider,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::ServiceProvider::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ServiceProvider,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::ServiceProvider::*> *)&unk_2868760,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[8].bitLength,
    "Close",
    RBX::Security::Permissions::None,
    v3);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2868760, &dso_handle);
  v4.isDeprecated = 0;
  v4.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ServiceProvider,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::ServiceProvider::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ServiceProvider,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::ServiceProvider::*> *)&unk_28687C8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[9],
    "CloseLate",
    RBX::Security::Permissions::LocalUser,
    v4);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28687C8, &dso_handle);
  attributes.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::ServiceProvider,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ServiceProvider::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ServiceProvider,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ServiceProvider::*> *)&unk_2868830,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[9].bitLength,
    "ServiceAdded",
    "service",
    RBX::Security::Permissions::None,
    v0,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2868830, &dso_handle);
  attributes.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::ServiceProvider,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ServiceProvider::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ServiceProvider,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ServiceProvider::*> *)&unk_2868898,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[10],
    "ServiceRemoving",
    "service",
    RBX::Security::Permissions::None,
    v1,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2868898, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::ServiceProvider>)(&autoClassRegistrar_1);
}


