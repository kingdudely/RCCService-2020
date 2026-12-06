// Address: 0xd9f060 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_7PlayersEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Players>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Players>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xd9f120 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_7PlayersEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Players>()
{
  if ( boost::thread_detail::enter_once_region(&flag) )
  {
    if ( !(_BYTE)byte_29D5620 && __cxa_guard_acquire(&byte_29D5620) )
    {
      qword_29D5618 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29D5620);
    }
    boost::thread_detail::commit_once_region(&flag);
  }
  if ( !(_BYTE)byte_29D5620 && __cxa_guard_acquire(&byte_29D5620) )
  {
    qword_29D5618 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29D5620);
  }
  return qword_29D5618;
}


// Address: 0xdb1020 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_7Network6ServerEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Network::Server>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Network::Server>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xdb10e0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_7Network6ServerEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Network::Server>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F13E8) )
  {
    if ( !(_BYTE)byte_29F13F8 && __cxa_guard_acquire(&byte_29F13F8) )
    {
      qword_29F13F0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F13F8);
    }
    boost::thread_detail::commit_once_region(&stru_29F13E8);
  }
  if ( !(_BYTE)byte_29F13F8 && __cxa_guard_acquire(&byte_29F13F8) )
  {
    qword_29F13F0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F13F8);
  }
  return qword_29F13F0;
}


// Address: 0xdb3d80 | Name: _ZNK3RBX15ServiceProvider6createINS_20CSGDictionaryServiceEEEPT_v
RBX::CSGDictionaryService *__fastcall RBX::ServiceProvider::create<RBX::CSGDictionaryService>(
        const RBX::ServiceProvider *this)
{
  RBX::CSGDictionaryService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::CSGDictionaryService *)RBX::ServiceProvider::refByClass<RBX::CSGDictionaryService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::CSGDictionaryService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::CSGDictionaryService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::CSGDictionaryService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xdb3ea0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_20CSGDictionaryServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::CSGDictionaryService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::CSGDictionaryService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xdb4010 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_20CSGDictionaryServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::CSGDictionaryService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1400) )
  {
    if ( !(_BYTE)byte_29F1410 && __cxa_guard_acquire(&byte_29F1410) )
    {
      qword_29F1408 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1410);
    }
    boost::thread_detail::commit_once_region(&stru_29F1400);
  }
  if ( !(_BYTE)byte_29F1410 && __cxa_guard_acquire(&byte_29F1410) )
  {
    qword_29F1408 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1410);
  }
  return qword_29F1408;
}


// Address: 0xdb4270 | Name: _ZNK3RBX15ServiceProvider6createINS_33NonReplicatedCSGDictionaryServiceEEEPT_v
RBX::NonReplicatedCSGDictionaryService *__fastcall RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>(
        const RBX::ServiceProvider *this)
{
  RBX::NonReplicatedCSGDictionaryService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::NonReplicatedCSGDictionaryService *)RBX::ServiceProvider::refByClass<RBX::NonReplicatedCSGDictionaryService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::NonReplicatedCSGDictionaryService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::NonReplicatedCSGDictionaryService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::NonReplicatedCSGDictionaryService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xdb4390 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_33NonReplicatedCSGDictionaryServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::NonReplicatedCSGDictionaryService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::NonReplicatedCSGDictionaryService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xdb4500 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_33NonReplicatedCSGDictionaryServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::NonReplicatedCSGDictionaryService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1418) )
  {
    if ( !(_BYTE)byte_29F1428 && __cxa_guard_acquire(&byte_29F1428) )
    {
      qword_29F1420 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1428);
    }
    boost::thread_detail::commit_once_region(&stru_29F1418);
  }
  if ( !(_BYTE)byte_29F1428 && __cxa_guard_acquire(&byte_29F1428) )
  {
    qword_29F1420 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1428);
  }
  return qword_29F1420;
}


// Address: 0xdb51e0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_10RunServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::RunService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::RunService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xdb52a0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_10RunServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::RunService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1430) )
  {
    if ( !(_BYTE)byte_29F1440 && __cxa_guard_acquire(&byte_29F1440) )
    {
      qword_29F1438 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1440);
    }
    boost::thread_detail::commit_once_region(&stru_29F1430);
  }
  if ( !(_BYTE)byte_29F1440 && __cxa_guard_acquire(&byte_29F1440) )
  {
    qword_29F1438 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1440);
  }
  return qword_29F1438;
}


// Address: 0xdd04d0 | Name: _ZNK3RBX15ServiceProvider6createI18ThumbnailGeneratorEEPT_v
ThumbnailGenerator *__fastcall RBX::ServiceProvider::create<ThumbnailGenerator>(const RBX::ServiceProvider *this)
{
  ThumbnailGenerator *px; // rbx
  size_t Class; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (ThumbnailGenerator *)RBX::ServiceProvider::refByClass<ThumbnailGenerator>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<ThumbnailGenerator>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    Class = RBX::ServiceProvider::getClassIndex<ThumbnailGenerator>();
    v4 = RBX::ServiceProvider::refAt(this, Class);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (ThumbnailGenerator *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xdd05f0 | Name: _ZNK3RBX15ServiceProvider6createINS_13ScriptContextEEEPT_v
RBX::ScriptContext *__fastcall RBX::ServiceProvider::create<RBX::ScriptContext>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ScriptContext>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ScriptContext>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::ScriptContext *)px;
}


// Address: 0xdd1540 | Name: _ZNK3RBX15ServiceProvider10refByClassI18ThumbnailGeneratorEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<ThumbnailGenerator>(
        const RBX::ServiceProvider *this)
{
  size_t Class; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r14
  ThumbnailGenerator *v4; // rdx
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // rbx
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  Class = RBX::ServiceProvider::getClassIndex<ThumbnailGenerator>();
  v2 = RBX::ServiceProvider::refAt(this, Class);
  if ( !v2->px )
  {
    v4 = qword_29D5BE0;
    if ( !qword_29D5BE0 )
    {
      v4 = (ThumbnailGenerator *)*((_QWORD *)Class_getDescriptorPtr((ThumbnailGenerator *)this) + 1);
      qword_29D5BE0 = v4;
    }
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, (const RBX::Name *)v4);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xdd1610 | Name: _ZN3RBX15ServiceProvider13getClassIndexI18ThumbnailGeneratorEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<ThumbnailGenerator>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F14F4) )
  {
    if ( !(_BYTE)byte_29F1500 && __cxa_guard_acquire(&byte_29F1500) )
    {
      qword_29F14F8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1500);
    }
    boost::thread_detail::commit_once_region(&stru_29F14F4);
  }
  if ( !(_BYTE)byte_29F1500 && __cxa_guard_acquire(&byte_29F1500) )
  {
    qword_29F14F8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1500);
  }
  return qword_29F14F8;
}


// Address: 0xdd16f0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13ScriptContextEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ScriptContext>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ScriptContext>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xdd1860 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13ScriptContextEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ScriptContext>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1508) )
  {
    if ( !(_BYTE)byte_29F1518 && __cxa_guard_acquire(&byte_29F1518) )
    {
      qword_29F1510 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1518);
    }
    boost::thread_detail::commit_once_region(&stru_29F1508);
  }
  if ( !(_BYTE)byte_29F1518 && __cxa_guard_acquire(&byte_29F1518) )
  {
    qword_29F1510 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1518);
  }
  return qword_29F1510;
}


// Address: 0xde3680 | Name: _ZNK3RBX15ServiceProvider6createINS_12TimerServiceEEEPT_v
RBX::TimerService *__fastcall RBX::ServiceProvider::create<RBX::TimerService>(const RBX::ServiceProvider *this)
{
  RBX::TimerService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::TimerService *)RBX::ServiceProvider::refByClass<RBX::TimerService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::TimerService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::TimerService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::TimerService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xde59e0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_12TimerServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::TimerService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::TimerService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xde5b50 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_12TimerServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::TimerService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1770) )
  {
    if ( !(_BYTE)byte_29F1780 && __cxa_guard_acquire(&byte_29F1780) )
    {
      qword_29F1778 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1780);
    }
    boost::thread_detail::commit_once_region(&stru_29F1770);
  }
  if ( !(_BYTE)byte_29F1780 && __cxa_guard_acquire(&byte_29F1780) )
  {
    qword_29F1778 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1780);
  }
  return qword_29F1778;
}


// Address: 0xde6590 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_5Stats12StatsServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Stats::StatsService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xde6650 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_5Stats12StatsServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Stats::StatsService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1788) )
  {
    if ( !(_BYTE)byte_29F1798 && __cxa_guard_acquire(&byte_29F1798) )
    {
      qword_29F1790 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1798);
    }
    boost::thread_detail::commit_once_region(&stru_29F1788);
  }
  if ( !(_BYTE)byte_29F1798 && __cxa_guard_acquire(&byte_29F1798) )
  {
    qword_29F1790 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1798);
  }
  return qword_29F1790;
}


// Address: 0xe4c9e0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_9WorkspaceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Workspace>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Workspace>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xe4caa0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_9WorkspaceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Workspace>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1ED0) )
  {
    if ( !(_BYTE)byte_29F1EE0 && __cxa_guard_acquire(&byte_29F1EE0) )
    {
      qword_29F1ED8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1EE0);
    }
    boost::thread_detail::commit_once_region(&stru_29F1ED0);
  }
  if ( !(_BYTE)byte_29F1EE0 && __cxa_guard_acquire(&byte_29F1EE0) )
  {
    qword_29F1ED8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1EE0);
  }
  return qword_29F1ED8;
}


// Address: 0xe4e130 | Name: _ZNK3RBX15ServiceProvider6createINS_15ContentProviderEEEPT_v
RBX::ContentProvider *__fastcall RBX::ServiceProvider::create<RBX::ContentProvider>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ContentProvider>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ContentProvider>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::ContentProvider *)px;
}


// Address: 0xe4e250 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_15ContentProviderEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ContentProvider>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ContentProvider>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xe4e3c0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_15ContentProviderEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ContentProvider>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1F88) )
  {
    if ( !(_BYTE)byte_29F1F98 && __cxa_guard_acquire(&byte_29F1F98) )
    {
      qword_29F1F90 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1F98);
    }
    boost::thread_detail::commit_once_region(&stru_29F1F88);
  }
  if ( !(_BYTE)byte_29F1F98 && __cxa_guard_acquire(&byte_29F1F98) )
  {
    qword_29F1F90 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1F98);
  }
  return qword_29F1F90;
}


// Address: 0xe4e620 | Name: _ZNK3RBX15ServiceProvider6createINS_19MeshContentProviderEEEPT_v
RBX::MeshContentProvider *__fastcall RBX::ServiceProvider::create<RBX::MeshContentProvider>(
        const RBX::ServiceProvider *this)
{
  RBX::MeshContentProvider *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::MeshContentProvider *)RBX::ServiceProvider::refByClass<RBX::MeshContentProvider>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::MeshContentProvider>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::MeshContentProvider>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::MeshContentProvider *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xe4e740 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_19MeshContentProviderEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::MeshContentProvider>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::MeshContentProvider>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xe4e8b0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_19MeshContentProviderEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::MeshContentProvider>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1FA0) )
  {
    if ( !(_BYTE)byte_29F1FB0 && __cxa_guard_acquire(&byte_29F1FB0) )
    {
      qword_29F1FA8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1FB0);
    }
    boost::thread_detail::commit_once_region(&stru_29F1FA0);
  }
  if ( !(_BYTE)byte_29F1FB0 && __cxa_guard_acquire(&byte_29F1FB0) )
  {
    qword_29F1FA8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1FB0);
  }
  return qword_29F1FA8;
}


// Address: 0xe4eb10 | Name: _ZNK3RBX15ServiceProvider6createINS_25SolidModelContentProviderEEEPT_v
RBX::SolidModelContentProvider *__fastcall RBX::ServiceProvider::create<RBX::SolidModelContentProvider>(
        const RBX::ServiceProvider *this)
{
  RBX::SolidModelContentProvider *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::SolidModelContentProvider *)RBX::ServiceProvider::refByClass<RBX::SolidModelContentProvider>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::SolidModelContentProvider>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::SolidModelContentProvider>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::SolidModelContentProvider *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xe4ec30 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_25SolidModelContentProviderEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::SolidModelContentProvider>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::SolidModelContentProvider>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xe4eda0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_25SolidModelContentProviderEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::SolidModelContentProvider>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1FB8) )
  {
    if ( !(_BYTE)byte_29F1FC8 && __cxa_guard_acquire(&byte_29F1FC8) )
    {
      qword_29F1FC0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1FC8);
    }
    boost::thread_detail::commit_once_region(&stru_29F1FB8);
  }
  if ( !(_BYTE)byte_29F1FC8 && __cxa_guard_acquire(&byte_29F1FC8) )
  {
    qword_29F1FC0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1FC8);
  }
  return qword_29F1FC0;
}


// Address: 0xe50eb0 | Name: _ZNK3RBX15ServiceProvider6createINS_11HttpServiceEEEPT_v
RBX::HttpService *__fastcall RBX::ServiceProvider::create<RBX::HttpService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::HttpService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::HttpService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::HttpService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::HttpService *)px;
}


// Address: 0xe50fd0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_11HttpServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::HttpService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::HttpService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xe51140 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_11HttpServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::HttpService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1FD0) )
  {
    if ( !(_BYTE)byte_29F1FE0 && __cxa_guard_acquire(&byte_29F1FE0) )
    {
      qword_29F1FD8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1FE0);
    }
    boost::thread_detail::commit_once_region(&stru_29F1FD0);
  }
  if ( !(_BYTE)byte_29F1FE0 && __cxa_guard_acquire(&byte_29F1FE0) )
  {
    qword_29F1FD8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1FE0);
  }
  return qword_29F1FD8;
}


// Address: 0xe513a0 | Name: _ZNK3RBX15ServiceProvider6createINS_9SelectionEEEPT_v
RBX::Selection *__fastcall RBX::ServiceProvider::create<RBX::Selection>(const RBX::ServiceProvider *this)
{
  RBX::Selection *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::Selection *)RBX::ServiceProvider::refByClass<RBX::Selection>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Selection>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Selection>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::Selection *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xe514c0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_9SelectionEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Selection>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Selection>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xe51630 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_9SelectionEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Selection>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F1FE8) )
  {
    if ( !(_BYTE)byte_29F1FF8 && __cxa_guard_acquire(&byte_29F1FF8) )
    {
      qword_29F1FF0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F1FF8);
    }
    boost::thread_detail::commit_once_region(&stru_29F1FE8);
  }
  if ( !(_BYTE)byte_29F1FF8 && __cxa_guard_acquire(&byte_29F1FF8) )
  {
    qword_29F1FF0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F1FF8);
  }
  return qword_29F1FF0;
}


// Address: 0xe52590 | Name: _ZNK3RBX15ServiceProvider6createINS_8LightingEEEPT_v
RBX::Lighting *__fastcall RBX::ServiceProvider::create<RBX::Lighting>(const RBX::ServiceProvider *this)
{
  RBX::Lighting *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::Lighting *)RBX::ServiceProvider::refByClass<RBX::Lighting>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Lighting>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Lighting>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::Lighting *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xe526b0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_8LightingEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Lighting>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Lighting>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xe52820 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_8LightingEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Lighting>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29F2000) )
  {
    if ( !(_BYTE)byte_29F2010 && __cxa_guard_acquire(&byte_29F2010) )
    {
      qword_29F2008 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29F2010);
    }
    boost::thread_detail::commit_once_region(&stru_29F2000);
  }
  if ( !(_BYTE)byte_29F2010 && __cxa_guard_acquire(&byte_29F2010) )
  {
    qword_29F2008 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29F2010);
  }
  return qword_29F2008;
}


// Address: 0xeb8ab0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_7Network6ClientEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Network::Client>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r14
  const RBX::Name *v4; // rdx
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // rbx
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Network::Client>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    v4 = qword_29F86E8;
    if ( !qword_29F86E8 )
    {
      v4 = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(this) + 1);
      qword_29F86E8 = v4;
    }
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, v4);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xeb8b80 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_7Network6ClientEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Network::Client>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FB220) )
  {
    if ( !(_BYTE)byte_29FB230 && __cxa_guard_acquire(&byte_29FB230) )
    {
      qword_29FB228 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FB230);
    }
    boost::thread_detail::commit_once_region(&stru_29FB220);
  }
  if ( !(_BYTE)byte_29FB230 && __cxa_guard_acquire(&byte_29FB230) )
  {
    qword_29FB228 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FB230);
  }
  return qword_29FB228;
}


// Address: 0xec30b0 | Name: _ZNK3RBX15ServiceProvider6createINS_7PlayersEEEPT_v
RBX::Players *__fastcall RBX::ServiceProvider::create<RBX::Players>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::Players>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Players>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Players>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::Players *)px;
}


// Address: 0xec3790 | Name: _ZNK3RBX15ServiceProvider6createINS_10RunServiceEEEPT_v
RBX::RunService *__fastcall RBX::ServiceProvider::create<RBX::RunService>(const RBX::ServiceProvider *this)
{
  RBX::RunService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::RunService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::RunService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::RunService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xed6330 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_10GuiServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::GuiService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::GuiService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xed63f0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_10GuiServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::GuiService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FB6D8) )
  {
    if ( !(_BYTE)byte_29FB6E8 && __cxa_guard_acquire(&byte_29FB6E8) )
    {
      qword_29FB6E0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FB6E8);
    }
    boost::thread_detail::commit_once_region(&stru_29FB6D8);
  }
  if ( !(_BYTE)byte_29FB6E8 && __cxa_guard_acquire(&byte_29FB6E8) )
  {
    qword_29FB6E0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FB6E8);
  }
  return qword_29FB6E0;
}


// Address: 0xed6c70 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_15ReplicatedFirstEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ReplicatedFirst>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xed6d30 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_15ReplicatedFirstEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ReplicatedFirst>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FB6F0) )
  {
    if ( !(_BYTE)byte_29FB700 && __cxa_guard_acquire(&byte_29FB700) )
    {
      qword_29FB6F8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FB700);
    }
    boost::thread_detail::commit_once_region(&stru_29FB6F0);
  }
  if ( !(_BYTE)byte_29FB700 && __cxa_guard_acquire(&byte_29FB700) )
  {
    qword_29FB6F8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FB700);
  }
  return qword_29FB6F8;
}


// Address: 0xeda160 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13JointsServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::JointsService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::JointsService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xeda220 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13JointsServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::JointsService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FB728) )
  {
    if ( !(_BYTE)byte_29FB738 && __cxa_guard_acquire(&byte_29FB738) )
    {
      qword_29FB730 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FB738);
    }
    boost::thread_detail::commit_once_region(&stru_29FB728);
  }
  if ( !(_BYTE)byte_29FB738 && __cxa_guard_acquire(&byte_29FB738) )
  {
    qword_29FB730 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FB738);
  }
  return qword_29FB730;
}


// Address: 0xef8df0 | Name: _ZNK3RBX15ServiceProvider6createINS_14CookiesServiceEEEPT_v
RBX::CookiesService *__fastcall RBX::ServiceProvider::create<RBX::CookiesService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::CookiesService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::CookiesService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::CookiesService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::CookiesService *)px;
}


// Address: 0xef9020 | Name: _ZNK3RBX15ServiceProvider6createINS_10GuiServiceEEEPT_v
RBX::GuiService *__fastcall RBX::ServiceProvider::create<RBX::GuiService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::GuiService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::GuiService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::GuiService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::GuiService *)px;
}


// Address: 0xef9140 | Name: _ZNK3RBX15ServiceProvider6createINS_5VisitEEEPT_v
RBX::Visit *__fastcall RBX::ServiceProvider::create<RBX::Visit>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::Visit>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Visit>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Visit>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::Visit *)px;
}


// Address: 0xef9260 | Name: _ZNK3RBX15ServiceProvider6createINS_7Network6ClientEEEPT_v
RBX::Network::Client *__fastcall RBX::ServiceProvider::create<RBX::Network::Client>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::Network::Client>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Network::Client>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Network::Client>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::Network::Client *)px;
}


// Address: 0xef9c10 | Name: _ZNK3RBX15ServiceProvider6createINS_16UserInputServiceEEEPT_v
RBX::UserInputService *__fastcall RBX::ServiceProvider::create<RBX::UserInputService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::UserInputService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::UserInputService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::UserInputService *)px;
}


// Address: 0xef9d30 | Name: _ZNK3RBX15ServiceProvider6createINS_20ChangeHistoryServiceEEEPT_v
RBX::ChangeHistoryService *__fastcall RBX::ServiceProvider::create<RBX::ChangeHistoryService>(
        const RBX::ServiceProvider *this)
{
  RBX::ChangeHistoryService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::ChangeHistoryService *)RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ChangeHistoryService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ChangeHistoryService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::ChangeHistoryService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xef9e50 | Name: _ZNK3RBX15ServiceProvider6createINS_13InsertServiceEEEPT_v
RBX::InsertService *__fastcall RBX::ServiceProvider::create<RBX::InsertService>(const RBX::ServiceProvider *this)
{
  RBX::InsertService *px; // rbx
  size_t inserted; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::InsertService *)RBX::ServiceProvider::refByClass<RBX::InsertService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::InsertService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    inserted = RBX::ServiceProvider::getClassIndex<RBX::InsertService>();
    v4 = RBX::ServiceProvider::refAt(this, inserted);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::InsertService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xefaad0 | Name: _ZNK3RBX15ServiceProvider6createINS_21CoreScriptSyncServiceEEEPT_v
RBX::CoreScriptSyncService *__fastcall RBX::ServiceProvider::create<RBX::CoreScriptSyncService>(
        const RBX::ServiceProvider *this)
{
  RBX::CoreScriptSyncService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::CoreScriptSyncService *)RBX::ServiceProvider::refByClass<RBX::CoreScriptSyncService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::CoreScriptSyncService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::CoreScriptSyncService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::CoreScriptSyncService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xefb3d0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_14CookiesServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::CookiesService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::CookiesService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xefb540 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_14CookiesServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::CookiesService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBC1C) )
  {
    if ( !(_BYTE)byte_29FBC28 && __cxa_guard_acquire(&byte_29FBC28) )
    {
      qword_29FBC20 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBC28);
    }
    boost::thread_detail::commit_once_region(&stru_29FBC1C);
  }
  if ( !(_BYTE)byte_29FBC28 && __cxa_guard_acquire(&byte_29FBC28) )
  {
    qword_29FBC20 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBC28);
  }
  return qword_29FBC20;
}


// Address: 0xefb9d0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_5VisitEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Visit>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Visit>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xefbb40 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_5VisitEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Visit>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBC30) )
  {
    if ( !(_BYTE)byte_29FBC40 && __cxa_guard_acquire(&byte_29FBC40) )
    {
      qword_29FBC38 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBC40);
    }
    boost::thread_detail::commit_once_region(&stru_29FBC30);
  }
  if ( !(_BYTE)byte_29FBC40 && __cxa_guard_acquire(&byte_29FBC40) )
  {
    qword_29FBC38 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBC40);
  }
  return qword_29FBC38;
}


// Address: 0xefcc60 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_12MouseServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::MouseService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::MouseService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xefcd20 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_12MouseServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::MouseService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBC48) )
  {
    if ( !(_BYTE)byte_29FBC58 && __cxa_guard_acquire(&byte_29FBC58) )
    {
      qword_29FBC50 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBC58);
    }
    boost::thread_detail::commit_once_region(&stru_29FBC48);
  }
  if ( !(_BYTE)byte_29FBC58 && __cxa_guard_acquire(&byte_29FBC58) )
  {
    qword_29FBC50 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBC58);
  }
  return qword_29FBC50;
}


// Address: 0xf02280 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_19LocalizationServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::LocalizationService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::LocalizationService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf02340 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_19LocalizationServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::LocalizationService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBC60) )
  {
    if ( !(_BYTE)byte_29FBC70 && __cxa_guard_acquire(&byte_29FBC70) )
    {
      qword_29FBC68 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBC70);
    }
    boost::thread_detail::commit_once_region(&stru_29FBC60);
  }
  if ( !(_BYTE)byte_29FBC70 && __cxa_guard_acquire(&byte_29FBC70) )
  {
    qword_29FBC68 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBC70);
  }
  return qword_29FBC68;
}


// Address: 0xf02420 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_16UserInputServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::UserInputService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::UserInputService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf02590 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_16UserInputServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::UserInputService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBC78) )
  {
    if ( !(_BYTE)byte_29FBC88 && __cxa_guard_acquire(&byte_29FBC88) )
    {
      qword_29FBC80 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBC88);
    }
    boost::thread_detail::commit_once_region(&stru_29FBC78);
  }
  if ( !(_BYTE)byte_29FBC88 && __cxa_guard_acquire(&byte_29FBC88) )
  {
    qword_29FBC80 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBC88);
  }
  return qword_29FBC80;
}


// Address: 0xf02ae0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_20ChangeHistoryServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ChangeHistoryService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf02c50 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_20ChangeHistoryServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ChangeHistoryService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBC90) )
  {
    if ( !(_BYTE)byte_29FBCA0 && __cxa_guard_acquire(&byte_29FBCA0) )
    {
      qword_29FBC98 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBCA0);
    }
    boost::thread_detail::commit_once_region(&stru_29FBC90);
  }
  if ( !(_BYTE)byte_29FBCA0 && __cxa_guard_acquire(&byte_29FBCA0) )
  {
    qword_29FBC98 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBCA0);
  }
  return qword_29FBC98;
}


// Address: 0xf02eb0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13InsertServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::InsertService>(
        const RBX::ServiceProvider *this)
{
  size_t inserted; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  inserted = RBX::ServiceProvider::getClassIndex<RBX::InsertService>();
  v2 = RBX::ServiceProvider::refAt(this, inserted);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf03020 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13InsertServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::InsertService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBCA8) )
  {
    if ( !(_BYTE)byte_29FBCB8 && __cxa_guard_acquire(&byte_29FBCB8) )
    {
      qword_29FBCB0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBCB8);
    }
    boost::thread_detail::commit_once_region(&stru_29FBCA8);
  }
  if ( !(_BYTE)byte_29FBCB8 && __cxa_guard_acquire(&byte_29FBCB8) )
  {
    qword_29FBCB0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBCB8);
  }
  return qword_29FBCB0;
}


// Address: 0xf03690 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_9VRServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::VRService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::VRService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf03750 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_9VRServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::VRService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBDA0) )
  {
    if ( !(_BYTE)byte_29FBDB0 && __cxa_guard_acquire(&byte_29FBDB0) )
    {
      qword_29FBDA8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBDB0);
    }
    boost::thread_detail::commit_once_region(&stru_29FBDA0);
  }
  if ( !(_BYTE)byte_29FBDB0 && __cxa_guard_acquire(&byte_29FBDB0) )
  {
    qword_29FBDA8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBDB0);
  }
  return qword_29FBDA8;
}


// Address: 0xf060f0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_21CoreScriptSyncServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::CoreScriptSyncService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::CoreScriptSyncService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf061b0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_21CoreScriptSyncServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::CoreScriptSyncService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBDD8) )
  {
    if ( !(_BYTE)byte_29FBDE8 && __cxa_guard_acquire(&byte_29FBDE8) )
    {
      qword_29FBDE0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBDE8);
    }
    boost::thread_detail::commit_once_region(&stru_29FBDD8);
  }
  if ( !(_BYTE)byte_29FBDE8 && __cxa_guard_acquire(&byte_29FBDE8) )
  {
    qword_29FBDE0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBDE8);
  }
  return qword_29FBDE0;
}


// Address: 0xf065b0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_14CoreGuiServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::CoreGuiService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf06670 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_14CoreGuiServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::CoreGuiService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBDF0) )
  {
    if ( !(_BYTE)byte_29FBE00 && __cxa_guard_acquire(&byte_29FBE00) )
    {
      qword_29FBDF8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBE00);
    }
    boost::thread_detail::commit_once_region(&stru_29FBDF0);
  }
  if ( !(_BYTE)byte_29FBE00 && __cxa_guard_acquire(&byte_29FBE00) )
  {
    qword_29FBDF8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBE00);
  }
  return qword_29FBDF8;
}


// Address: 0xf067d0 | Name: _ZNK3RBX15ServiceProvider6createINS_12CorePackagesEEEPT_v
RBX::CorePackages *__fastcall RBX::ServiceProvider::create<RBX::CorePackages>(const RBX::ServiceProvider *this)
{
  RBX::CorePackages *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::CorePackages *)RBX::ServiceProvider::refByClass<RBX::CorePackages>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::CorePackages>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::CorePackages>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::CorePackages *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xf068f0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_12CorePackagesEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::CorePackages>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::CorePackages>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf06a60 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_12CorePackagesEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::CorePackages>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FBE08) )
  {
    if ( !(_BYTE)byte_29FBE18 && __cxa_guard_acquire(&byte_29FBE18) )
    {
      qword_29FBE10 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FBE18);
    }
    boost::thread_detail::commit_once_region(&stru_29FBE08);
  }
  if ( !(_BYTE)byte_29FBE18 && __cxa_guard_acquire(&byte_29FBE18) )
  {
    qword_29FBE10 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FBE18);
  }
  return qword_29FBE10;
}


// Address: 0xf116b0 | Name: _ZNK3RBX15ServiceProvider6createINS_5Stats12StatsServiceEEEPT_v
RBX::Stats::StatsService *__fastcall RBX::ServiceProvider::create<RBX::Stats::StatsService>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Stats::StatsService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Stats::StatsService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::Stats::StatsService *)px;
}


// Address: 0xf2ab60 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_10Soundscape12SoundServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Soundscape::SoundService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf2ac20 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_10Soundscape12SoundServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Soundscape::SoundService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FC5C0) )
  {
    if ( !(_BYTE)byte_29FC5D0 && __cxa_guard_acquire(&byte_29FC5D0) )
    {
      qword_29FC5C8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FC5D0);
    }
    boost::thread_detail::commit_once_region(&stru_29FC5C0);
  }
  if ( !(_BYTE)byte_29FC5D0 && __cxa_guard_acquire(&byte_29FC5D0) )
  {
    qword_29FC5C8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FC5D0);
  }
  return qword_29FC5C8;
}


// Address: 0xf3c8f0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_14PhysicsServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::PhysicsService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::PhysicsService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf3c9b0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_14PhysicsServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::PhysicsService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FD550) )
  {
    if ( !(_BYTE)byte_29FD560 && __cxa_guard_acquire(&byte_29FD560) )
    {
      qword_29FD558 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FD560);
    }
    boost::thread_detail::commit_once_region(&stru_29FD550);
  }
  if ( !(_BYTE)byte_29FD560 && __cxa_guard_acquire(&byte_29FD560) )
  {
    qword_29FD558 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FD560);
  }
  return qword_29FD558;
}


// Address: 0xf7d1e0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_7Network18ClusterPacketCacheEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Network::ClusterPacketCache>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Network::ClusterPacketCache>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf7d2a0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_7Network18ClusterPacketCacheEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Network::ClusterPacketCache>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FE164) )
  {
    if ( !(_BYTE)byte_29FE170 && __cxa_guard_acquire(&byte_29FE170) )
    {
      qword_29FE168 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FE170);
    }
    boost::thread_detail::commit_once_region(&stru_29FE164);
  }
  if ( !(_BYTE)byte_29FE170 && __cxa_guard_acquire(&byte_29FE170) )
  {
    qword_29FE168 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FE170);
  }
  return qword_29FE168;
}


// Address: 0xf872b0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_15TeleportServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::TeleportService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::TeleportService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xf87370 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_15TeleportServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::TeleportService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FE178) )
  {
    if ( !(_BYTE)byte_29FE188 && __cxa_guard_acquire(&byte_29FE188) )
    {
      qword_29FE180 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FE188);
    }
    boost::thread_detail::commit_once_region(&stru_29FE178);
  }
  if ( !(_BYTE)byte_29FE188 && __cxa_guard_acquire(&byte_29FE188) )
  {
    qword_29FE180 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FE188);
  }
  return qword_29FE180;
}


// Address: 0xf8d830 | Name: _ZN3RBX15ServiceInstanceD2Ev
// attributes: thunk
void __fastcall RBX::ServiceInstance::~ServiceInstance(RBX::ServiceInstance *this)
{
  RBX::Instance::~Instance(this);
}


// Address: 0xfb6430 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_16DataStoreServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::DataStoreService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::DataStoreService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xfb64f0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_16DataStoreServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::DataStoreService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FF678) )
  {
    if ( !(_BYTE)byte_29FF688 && __cxa_guard_acquire(&byte_29FF688) )
    {
      qword_29FF680 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FF688);
    }
    boost::thread_detail::commit_once_region(&stru_29FF678);
  }
  if ( !(_BYTE)byte_29FF688 && __cxa_guard_acquire(&byte_29FF688) )
  {
    qword_29FF680 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FF688);
  }
  return qword_29FF680;
}


// Address: 0xfd5b30 | Name: _ZNK3RBX15ServiceProvider6createINS_7Network18ClusterPacketCacheEEEPT_v
RBX::Network::ClusterPacketCache *__fastcall RBX::ServiceProvider::create<RBX::Network::ClusterPacketCache>(
        const RBX::ServiceProvider *this)
{
  RBX::Network::ClusterPacketCache *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::Network::ClusterPacketCache *)RBX::ServiceProvider::refByClass<RBX::Network::ClusterPacketCache>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Network::ClusterPacketCache>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Network::ClusterPacketCache>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::Network::ClusterPacketCache *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xfd6880 | Name: _ZNK3RBX15ServiceProvider6createINS_20StarterPlayerServiceEEEPT_v
RBX::StarterPlayerService *__fastcall RBX::ServiceProvider::create<RBX::StarterPlayerService>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::StarterPlayerService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::StarterPlayerService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::StarterPlayerService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::StarterPlayerService *)px;
}


// Address: 0xfd69a0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_20StarterPlayerServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::StarterPlayerService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::StarterPlayerService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xfd6b10 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_20StarterPlayerServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::StarterPlayerService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFC38) )
  {
    if ( !(_BYTE)byte_29FFC48 && __cxa_guard_acquire(&byte_29FFC48) )
    {
      qword_29FFC40 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFC48);
    }
    boost::thread_detail::commit_once_region(&stru_29FFC38);
  }
  if ( !(_BYTE)byte_29FFC48 && __cxa_guard_acquire(&byte_29FFC48) )
  {
    qword_29FFC40 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFC48);
  }
  return qword_29FFC40;
}


// Address: 0xfe6d80 | Name: _ZNK3RBX15ServiceProvider6createINS_10LogServiceEEEPT_v
RBX::LogService *__fastcall RBX::ServiceProvider::create<RBX::LogService>(const RBX::ServiceProvider *this)
{
  RBX::LogService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::LogService *)RBX::ServiceProvider::refByClass<RBX::LogService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::LogService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::LogService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::LogService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xfedd70 | Name: _ZNK3RBX15ServiceProvider6createINS_15ReplicatedFirstEEEPT_v
RBX::ReplicatedFirst *__fastcall RBX::ServiceProvider::create<RBX::ReplicatedFirst>(const RBX::ServiceProvider *this)
{
  RBX::ReplicatedFirst *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::ReplicatedFirst *)RBX::ServiceProvider::refByClass<RBX::ReplicatedFirst>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ReplicatedFirst>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ReplicatedFirst>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::ReplicatedFirst *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xfee0c0 | Name: _ZNK3RBX15ServiceProvider6createINS_10Soundscape12SoundServiceEEEPT_v
RBX::Soundscape::SoundService *__fastcall RBX::ServiceProvider::create<RBX::Soundscape::SoundService>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::SoundService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Soundscape::SoundService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::Soundscape::SoundService *)px;
}


// Address: 0xfee410 | Name: _ZNK3RBX15ServiceProvider6createINS_15TeleportServiceEEEPT_v
RBX::TeleportService *__fastcall RBX::ServiceProvider::create<RBX::TeleportService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::TeleportService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::TeleportService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::TeleportService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::TeleportService *)px;
}


// Address: 0xfee760 | Name: _ZNK3RBX15ServiceProvider6createINS_18StarterPackServiceEEEPT_v
RBX::StarterPackService *__fastcall RBX::ServiceProvider::create<RBX::StarterPackService>(
        const RBX::ServiceProvider *this)
{
  RBX::StarterPackService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::StarterPackService *)RBX::ServiceProvider::refByClass<RBX::StarterPackService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::StarterPackService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::StarterPackService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::StarterPackService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xfee880 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_18StarterPackServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::StarterPackService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::StarterPackService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xfee9f0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_18StarterPackServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::StarterPackService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFF18) )
  {
    if ( !(_BYTE)byte_29FFF28 && __cxa_guard_acquire(&byte_29FFF28) )
    {
      qword_29FFF20 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFF28);
    }
    boost::thread_detail::commit_once_region(&stru_29FFF18);
  }
  if ( !(_BYTE)byte_29FFF28 && __cxa_guard_acquire(&byte_29FFF28) )
  {
    qword_29FFF20 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFF28);
  }
  return qword_29FFF20;
}


// Address: 0xfeec50 | Name: _ZNK3RBX15ServiceProvider6createINS_17StarterGuiServiceEEEPT_v
RBX::StarterGuiService *__fastcall RBX::ServiceProvider::create<RBX::StarterGuiService>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::StarterGuiService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::StarterGuiService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::StarterGuiService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::StarterGuiService *)px;
}


// Address: 0xfeed70 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17StarterGuiServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::StarterGuiService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::StarterGuiService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xfeeee0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17StarterGuiServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::StarterGuiService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFF30) )
  {
    if ( !(_BYTE)byte_29FFF40 && __cxa_guard_acquire(&byte_29FFF40) )
    {
      qword_29FFF38 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFF40);
    }
    boost::thread_detail::commit_once_region(&stru_29FFF30);
  }
  if ( !(_BYTE)byte_29FFF40 && __cxa_guard_acquire(&byte_29FFF40) )
  {
    qword_29FFF38 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFF40);
  }
  return qword_29FFF38;
}


// Address: 0xfef140 | Name: _ZNK3RBX15ServiceProvider6createINS_13JointsServiceEEEPT_v
RBX::JointsService *__fastcall RBX::ServiceProvider::create<RBX::JointsService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::JointsService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::JointsService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::JointsService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::JointsService *)px;
}


// Address: 0xfef490 | Name: _ZNK3RBX15ServiceProvider6createINS_5TeamsEEEPT_v
RBX::Teams *__fastcall RBX::ServiceProvider::create<RBX::Teams>(const RBX::ServiceProvider *this)
{
  RBX::Teams *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::Teams *)RBX::ServiceProvider::refByClass<RBX::Teams>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Teams>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Teams>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::Teams *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xfef5b0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_5TeamsEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Teams>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Teams>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xfef720 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_5TeamsEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Teams>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFF48) )
  {
    if ( !(_BYTE)byte_29FFF58 && __cxa_guard_acquire(&byte_29FFF58) )
    {
      qword_29FFF50 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFF58);
    }
    boost::thread_detail::commit_once_region(&stru_29FFF48);
  }
  if ( !(_BYTE)byte_29FFF58 && __cxa_guard_acquire(&byte_29FFF58) )
  {
    qword_29FFF50 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFF58);
  }
  return qword_29FFF50;
}


// Address: 0xfef980 | Name: _ZNK3RBX15ServiceProvider6createINS_11ChatServiceEEEPT_v
RBX::ChatService *__fastcall RBX::ServiceProvider::create<RBX::ChatService>(const RBX::ServiceProvider *this)
{
  RBX::ChatService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::ChatService *)RBX::ServiceProvider::refByClass<RBX::ChatService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ChatService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ChatService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::ChatService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xfefaa0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_11ChatServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ChatService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ChatService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xfefc10 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_11ChatServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ChatService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFF60) )
  {
    if ( !(_BYTE)byte_29FFF70 && __cxa_guard_acquire(&byte_29FFF70) )
    {
      qword_29FFF68 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFF70);
    }
    boost::thread_detail::commit_once_region(&stru_29FFF60);
  }
  if ( !(_BYTE)byte_29FFF70 && __cxa_guard_acquire(&byte_29FFF70) )
  {
    qword_29FFF68 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFF70);
  }
  return qword_29FFF68;
}


// Address: 0xfefe70 | Name: _ZNK3RBX15ServiceProvider6createINS_19LocalizationServiceEEEPT_v
RBX::LocalizationService *__fastcall RBX::ServiceProvider::create<RBX::LocalizationService>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::LocalizationService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::LocalizationService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::LocalizationService *)px;
}


// Address: 0xff01c0 | Name: _ZNK3RBX15ServiceProvider6createINS_13FriendServiceEEEPT_v
RBX::FriendService *__fastcall RBX::ServiceProvider::create<RBX::FriendService>(const RBX::ServiceProvider *this)
{
  RBX::FriendService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::FriendService *)RBX::ServiceProvider::refByClass<RBX::FriendService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::FriendService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::FriendService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::FriendService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff02e0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13FriendServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::FriendService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::FriendService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff0450 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13FriendServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::FriendService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFF78) )
  {
    if ( !(_BYTE)byte_29FFF88 && __cxa_guard_acquire(&byte_29FFF88) )
    {
      qword_29FFF80 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFF88);
    }
    boost::thread_detail::commit_once_region(&stru_29FFF78);
  }
  if ( !(_BYTE)byte_29FFF88 && __cxa_guard_acquire(&byte_29FFF88) )
  {
    qword_29FFF80 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFF88);
  }
  return qword_29FFF80;
}


// Address: 0xff06b0 | Name: _ZNK3RBX15ServiceProvider6createINS_18MarketplaceServiceEEEPT_v
RBX::MarketplaceService *__fastcall RBX::ServiceProvider::create<RBX::MarketplaceService>(
        const RBX::ServiceProvider *this)
{
  RBX::MarketplaceService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::MarketplaceService *)RBX::ServiceProvider::refByClass<RBX::MarketplaceService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::MarketplaceService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::MarketplaceService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::MarketplaceService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff07d0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_18MarketplaceServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::MarketplaceService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::MarketplaceService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff0940 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_18MarketplaceServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::MarketplaceService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFF90) )
  {
    if ( !(_BYTE)byte_29FFFA0 && __cxa_guard_acquire(&byte_29FFFA0) )
    {
      qword_29FFF98 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFFA0);
    }
    boost::thread_detail::commit_once_region(&stru_29FFF90);
  }
  if ( !(_BYTE)byte_29FFFA0 && __cxa_guard_acquire(&byte_29FFFA0) )
  {
    qword_29FFF98 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFFA0);
  }
  return qword_29FFF98;
}


// Address: 0xff0ba0 | Name: _ZNK3RBX15ServiceProvider6createINS_12BadgeServiceEEEPT_v
RBX::BadgeService *__fastcall RBX::ServiceProvider::create<RBX::BadgeService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::BadgeService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::BadgeService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::BadgeService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::BadgeService *)px;
}


// Address: 0xff0cc0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_12BadgeServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::BadgeService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::BadgeService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff0e30 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_12BadgeServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::BadgeService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFFA8) )
  {
    if ( !(_BYTE)byte_29FFFB8 && __cxa_guard_acquire(&byte_29FFFB8) )
    {
      qword_29FFFB0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFFB8);
    }
    boost::thread_detail::commit_once_region(&stru_29FFFA8);
  }
  if ( !(_BYTE)byte_29FFFB8 && __cxa_guard_acquire(&byte_29FFFB8) )
  {
    qword_29FFFB0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFFB8);
  }
  return qword_29FFFB0;
}


// Address: 0xff1090 | Name: _ZNK3RBX15ServiceProvider6createINS_17ReplicatedStorageEEEPT_v
RBX::ReplicatedStorage *__fastcall RBX::ServiceProvider::create<RBX::ReplicatedStorage>(
        const RBX::ServiceProvider *this)
{
  RBX::ReplicatedStorage *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::ReplicatedStorage *)RBX::ServiceProvider::refByClass<RBX::ReplicatedStorage>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ReplicatedStorage>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ReplicatedStorage>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::ReplicatedStorage *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff11b0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17ReplicatedStorageEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ReplicatedStorage>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ReplicatedStorage>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff1320 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17ReplicatedStorageEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ReplicatedStorage>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFFC0) )
  {
    if ( !(_BYTE)byte_29FFFD0 && __cxa_guard_acquire(&byte_29FFFD0) )
    {
      qword_29FFFC8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFFD0);
    }
    boost::thread_detail::commit_once_region(&stru_29FFFC0);
  }
  if ( !(_BYTE)byte_29FFFD0 && __cxa_guard_acquire(&byte_29FFFD0) )
  {
    qword_29FFFC8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFFD0);
  }
  return qword_29FFFC8;
}


// Address: 0xff1580 | Name: _ZNK3RBX15ServiceProvider6createINS_23RobloxReplicatedStorageEEEPT_v
RBX::RobloxReplicatedStorage *__fastcall RBX::ServiceProvider::create<RBX::RobloxReplicatedStorage>(
        const RBX::ServiceProvider *this)
{
  RBX::RobloxReplicatedStorage *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::RobloxReplicatedStorage *)RBX::ServiceProvider::refByClass<RBX::RobloxReplicatedStorage>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::RobloxReplicatedStorage>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::RobloxReplicatedStorage>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::RobloxReplicatedStorage *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff16a0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_23RobloxReplicatedStorageEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::RobloxReplicatedStorage>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::RobloxReplicatedStorage>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff1810 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_23RobloxReplicatedStorageEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::RobloxReplicatedStorage>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFFD8) )
  {
    if ( !(_BYTE)byte_29FFFE8 && __cxa_guard_acquire(&byte_29FFFE8) )
    {
      qword_29FFFE0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_29FFFE8);
    }
    boost::thread_detail::commit_once_region(&stru_29FFFD8);
  }
  if ( !(_BYTE)byte_29FFFE8 && __cxa_guard_acquire(&byte_29FFFE8) )
  {
    qword_29FFFE0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_29FFFE8);
  }
  return qword_29FFFE0;
}


// Address: 0xff1a70 | Name: _ZNK3RBX15ServiceProvider6createINS_11TestServiceEEEPT_v
RBX::TestService *__fastcall RBX::ServiceProvider::create<RBX::TestService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::TestService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::TestService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::TestService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::TestService *)px;
}


// Address: 0xff1b90 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_11TestServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::TestService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::TestService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff1d00 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_11TestServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::TestService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_29FFFF0) )
  {
    if ( !(_BYTE)byte_2A00000 && __cxa_guard_acquire(&byte_2A00000) )
    {
      qword_29FFFF8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00000);
    }
    boost::thread_detail::commit_once_region(&stru_29FFFF0);
  }
  if ( !(_BYTE)byte_2A00000 && __cxa_guard_acquire(&byte_2A00000) )
  {
    qword_29FFFF8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00000);
  }
  return qword_29FFFF8;
}


// Address: 0xff1f60 | Name: _ZNK3RBX15ServiceProvider6createINS_13PointsServiceEEEPT_v
RBX::PointsService *__fastcall RBX::ServiceProvider::create<RBX::PointsService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::PointsService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::PointsService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::PointsService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::PointsService *)px;
}


// Address: 0xff2080 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13PointsServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::PointsService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::PointsService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff21f0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13PointsServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::PointsService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00008) )
  {
    if ( !(_BYTE)byte_2A00018 && __cxa_guard_acquire(&byte_2A00018) )
    {
      qword_2A00010 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00018);
    }
    boost::thread_detail::commit_once_region(&stru_2A00008);
  }
  if ( !(_BYTE)byte_2A00018 && __cxa_guard_acquire(&byte_2A00018) )
  {
    qword_2A00010 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00018);
  }
  return qword_2A00010;
}


// Address: 0xff2450 | Name: _ZNK3RBX15ServiceProvider6createINS_9AdServiceEEEPT_v
RBX::AdService *__fastcall RBX::ServiceProvider::create<RBX::AdService>(const RBX::ServiceProvider *this)
{
  RBX::AdService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::AdService *)RBX::ServiceProvider::refByClass<RBX::AdService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::AdService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::AdService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::AdService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff2570 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_9AdServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::AdService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::AdService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff26e0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_9AdServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::AdService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00020) )
  {
    if ( !(_BYTE)byte_2A00030 && __cxa_guard_acquire(&byte_2A00030) )
    {
      qword_2A00028 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00030);
    }
    boost::thread_detail::commit_once_region(&stru_2A00020);
  }
  if ( !(_BYTE)byte_2A00030 && __cxa_guard_acquire(&byte_2A00030) )
  {
    qword_2A00028 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00030);
  }
  return qword_2A00028;
}


// Address: 0xff2940 | Name: _ZNK3RBX15ServiceProvider6createINS_13SocialServiceEEEPT_v
RBX::SocialService *__fastcall RBX::ServiceProvider::create<RBX::SocialService>(const RBX::ServiceProvider *this)
{
  RBX::SocialService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::SocialService *)RBX::ServiceProvider::refByClass<RBX::SocialService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::SocialService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::SocialService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::SocialService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff2a60 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13SocialServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::SocialService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::SocialService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff2bd0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13SocialServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::SocialService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00038) )
  {
    if ( !(_BYTE)byte_2A00048 && __cxa_guard_acquire(&byte_2A00048) )
    {
      qword_2A00040 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00048);
    }
    boost::thread_detail::commit_once_region(&stru_2A00038);
  }
  if ( !(_BYTE)byte_2A00048 && __cxa_guard_acquire(&byte_2A00048) )
  {
    qword_2A00040 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00048);
  }
  return qword_2A00040;
}


// Address: 0xff2e30 | Name: _ZNK3RBX15ServiceProvider6createINS_19ServerScriptServiceEEEPT_v
RBX::ServerScriptService *__fastcall RBX::ServiceProvider::create<RBX::ServerScriptService>(
        const RBX::ServiceProvider *this)
{
  RBX::ServerScriptService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::ServerScriptService *)RBX::ServiceProvider::refByClass<RBX::ServerScriptService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ServerScriptService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ServerScriptService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::ServerScriptService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff2f50 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_19ServerScriptServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ServerScriptService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ServerScriptService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff30c0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_19ServerScriptServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ServerScriptService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00050) )
  {
    if ( !(_BYTE)byte_2A00060 && __cxa_guard_acquire(&byte_2A00060) )
    {
      qword_2A00058 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00060);
    }
    boost::thread_detail::commit_once_region(&stru_2A00050);
  }
  if ( !(_BYTE)byte_2A00060 && __cxa_guard_acquire(&byte_2A00060) )
  {
    qword_2A00058 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00060);
  }
  return qword_2A00058;
}


// Address: 0xff3320 | Name: _ZNK3RBX15ServiceProvider6createINS_13ServerStorageEEEPT_v
RBX::ServerStorage *__fastcall RBX::ServiceProvider::create<RBX::ServerStorage>(const RBX::ServiceProvider *this)
{
  RBX::ServerStorage *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::ServerStorage *)RBX::ServiceProvider::refByClass<RBX::ServerStorage>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ServerStorage>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ServerStorage>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::ServerStorage *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff3440 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13ServerStorageEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ServerStorage>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ServerStorage>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff35b0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13ServerStorageEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ServerStorage>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00068) )
  {
    if ( !(_BYTE)byte_2A00078 && __cxa_guard_acquire(&byte_2A00078) )
    {
      qword_2A00070 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00078);
    }
    boost::thread_detail::commit_once_region(&stru_2A00068);
  }
  if ( !(_BYTE)byte_2A00078 && __cxa_guard_acquire(&byte_2A00078) )
  {
    qword_2A00070 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00078);
  }
  return qword_2A00070;
}


// Address: 0xff3810 | Name: _ZNK3RBX15ServiceProvider6createINS_16AnalyticsServiceEEEPT_v
RBX::AnalyticsService *__fastcall RBX::ServiceProvider::create<RBX::AnalyticsService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::AnalyticsService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::AnalyticsService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::AnalyticsService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::AnalyticsService *)px;
}


// Address: 0xff3930 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_16AnalyticsServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::AnalyticsService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::AnalyticsService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff3aa0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_16AnalyticsServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::AnalyticsService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00080) )
  {
    if ( !(_BYTE)byte_2A00090 && __cxa_guard_acquire(&byte_2A00090) )
    {
      qword_2A00088 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00090);
    }
    boost::thread_detail::commit_once_region(&stru_2A00080);
  }
  if ( !(_BYTE)byte_2A00090 && __cxa_guard_acquire(&byte_2A00090) )
  {
    qword_2A00088 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00090);
  }
  return qword_2A00088;
}


// Address: 0xff3d00 | Name: _ZNK3RBX15ServiceProvider6createINS_21VersionControlServiceEEEPT_v
RBX::VersionControlService *__fastcall RBX::ServiceProvider::create<RBX::VersionControlService>(
        const RBX::ServiceProvider *this)
{
  RBX::VersionControlService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::VersionControlService *)RBX::ServiceProvider::refByClass<RBX::VersionControlService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::VersionControlService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::VersionControlService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::VersionControlService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff3e20 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_21VersionControlServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::VersionControlService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::VersionControlService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff3f90 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_21VersionControlServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::VersionControlService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00098) )
  {
    if ( !(_BYTE)byte_2A000A8 && __cxa_guard_acquire(&byte_2A000A8) )
    {
      qword_2A000A0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A000A8);
    }
    boost::thread_detail::commit_once_region(&stru_2A00098);
  }
  if ( !(_BYTE)byte_2A000A8 && __cxa_guard_acquire(&byte_2A000A8) )
  {
    qword_2A000A0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A000A8);
  }
  return qword_2A000A0;
}


// Address: 0xff41f0 | Name: _ZNK3RBX15ServiceProvider6createINS_10StudioDataEEEPT_v
RBX::StudioData *__fastcall RBX::ServiceProvider::create<RBX::StudioData>(const RBX::ServiceProvider *this)
{
  RBX::StudioData *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::StudioData *)RBX::ServiceProvider::refByClass<RBX::StudioData>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::StudioData>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::StudioData>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::StudioData *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0xff4310 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_10StudioDataEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::StudioData>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::StudioData>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff4480 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_10StudioDataEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::StudioData>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A000B0) )
  {
    if ( !(_BYTE)byte_2A000C0 && __cxa_guard_acquire(&byte_2A000C0) )
    {
      qword_2A000B8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A000C0);
    }
    boost::thread_detail::commit_once_region(&stru_2A000B0);
  }
  if ( !(_BYTE)byte_2A000C0 && __cxa_guard_acquire(&byte_2A000C0) )
  {
    qword_2A000B8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A000C0);
  }
  return qword_2A000B8;
}


// Address: 0xff4c20 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_10LogServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::LogService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::LogService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0xff4d90 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_10LogServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::LogService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A000C8) )
  {
    if ( !(_BYTE)byte_2A000D8 && __cxa_guard_acquire(&byte_2A000D8) )
    {
      qword_2A000D0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A000D8);
    }
    boost::thread_detail::commit_once_region(&stru_2A000C8);
  }
  if ( !(_BYTE)byte_2A000D8 && __cxa_guard_acquire(&byte_2A000D8) )
  {
    qword_2A000D0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A000D8);
  }
  return qword_2A000D0;
}


// Address: 0x1027330 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17HttpRbxApiServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::HttpRbxApiService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x10273f0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17HttpRbxApiServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::HttpRbxApiService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00E90) )
  {
    if ( !(_BYTE)byte_2A00EA0 && __cxa_guard_acquire(&byte_2A00EA0) )
    {
      qword_2A00E98 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00EA0);
    }
    boost::thread_detail::commit_once_region(&stru_2A00E90);
  }
  if ( !(_BYTE)byte_2A00EA0 && __cxa_guard_acquire(&byte_2A00EA0) )
  {
    qword_2A00E98 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00EA0);
  }
  return qword_2A00E98;
}


// Address: 0x1029190 | Name: _ZNK3RBX15ServiceProvider6createINS_7Network19GuidRegistryServiceEEEPT_v
RBX::Network::GuidRegistryService *__fastcall RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(
        const RBX::ServiceProvider *this)
{
  RBX::Network::GuidRegistryService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::Network::GuidRegistryService *)RBX::ServiceProvider::refByClass<RBX::Network::GuidRegistryService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Network::GuidRegistryService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Network::GuidRegistryService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::Network::GuidRegistryService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x10292b0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_7Network19GuidRegistryServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::Network::GuidRegistryService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::Network::GuidRegistryService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x1029420 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_7Network19GuidRegistryServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::Network::GuidRegistryService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A00F38) )
  {
    if ( !(_BYTE)byte_2A00F48 && __cxa_guard_acquire(&byte_2A00F48) )
    {
      qword_2A00F40 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A00F48);
    }
    boost::thread_detail::commit_once_region(&stru_2A00F38);
  }
  if ( !(_BYTE)byte_2A00F48 && __cxa_guard_acquire(&byte_2A00F48) )
  {
    qword_2A00F40 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A00F48);
  }
  return qword_2A00F40;
}


// Address: 0x1035520 | Name: _ZNK3RBX15ServiceProvider6createINS_7Network6ServerEEEPT_v
RBX::Network::Server *__fastcall RBX::ServiceProvider::create<RBX::Network::Server>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::Network::Server>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Network::Server>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::Network::Server>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::Network::Server *)px;
}


// Address: 0x10356f0 | Name: _ZNK3RBX15ServiceProvider6createINS_14PackageServiceEEEPT_v
RBX::PackageService *__fastcall RBX::ServiceProvider::create<RBX::PackageService>(const RBX::ServiceProvider *this)
{
  RBX::PackageService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::PackageService *)RBX::ServiceProvider::refByClass<RBX::PackageService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::PackageService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::PackageService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::PackageService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1035830 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_14PackageServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::PackageService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::PackageService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x10359a0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_14PackageServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::PackageService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A011D4) )
  {
    if ( !(_BYTE)byte_2A011E0 && __cxa_guard_acquire(&byte_2A011E0) )
    {
      qword_2A011D8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A011E0);
    }
    boost::thread_detail::commit_once_region(&stru_2A011D4);
  }
  if ( !(_BYTE)byte_2A011E0 && __cxa_guard_acquire(&byte_2A011E0) )
  {
    qword_2A011D8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A011E0);
  }
  return qword_2A011D8;
}


// Address: 0x104a460 | Name: _ZNK3RBX15ServiceProvider6createINS_24KeyframeSequenceProviderEEEPT_v
RBX::KeyframeSequenceProvider *__fastcall RBX::ServiceProvider::create<RBX::KeyframeSequenceProvider>(
        const RBX::ServiceProvider *this)
{
  RBX::KeyframeSequenceProvider *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::KeyframeSequenceProvider *)RBX::ServiceProvider::refByClass<RBX::KeyframeSequenceProvider>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::KeyframeSequenceProvider>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::KeyframeSequenceProvider>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::KeyframeSequenceProvider *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x104a580 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_24KeyframeSequenceProviderEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::KeyframeSequenceProvider>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::KeyframeSequenceProvider>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x104a6f0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_24KeyframeSequenceProviderEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::KeyframeSequenceProvider>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A02A58) )
  {
    if ( !(_BYTE)byte_2A02A68 && __cxa_guard_acquire(&byte_2A02A68) )
    {
      qword_2A02A60 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A02A68);
    }
    boost::thread_detail::commit_once_region(&stru_2A02A58);
  }
  if ( !(_BYTE)byte_2A02A68 && __cxa_guard_acquire(&byte_2A02A68) )
  {
    qword_2A02A60 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A02A68);
  }
  return qword_2A02A60;
}


// Address: 0x10c5950 | Name: _ZNK3RBX15ServiceProvider6createINS_17FilteredSelectionINS_12PartInstanceEEEEEPT_v
RBX::FilteredSelection<RBX::PartInstance> *__fastcall RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PartInstance>>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::PartInstance>>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::PartInstance>>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::PartInstance>>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::FilteredSelection<RBX::PartInstance> *)px;
}


// Address: 0x10c5a70 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17FilteredSelectionINS_12PartInstanceEEEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::PartInstance>>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NullName; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::PartInstance>>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NullName = RBX::Name::getNullName();
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NullName);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x10c5bd0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17FilteredSelectionINS_12PartInstanceEEEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::PartInstance>>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A082D0) )
  {
    if ( !(_BYTE)byte_2A082E0 && __cxa_guard_acquire(&byte_2A082E0) )
    {
      qword_2A082D8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A082E0);
    }
    boost::thread_detail::commit_once_region(&stru_2A082D0);
  }
  if ( !(_BYTE)byte_2A082E0 && __cxa_guard_acquire(&byte_2A082E0) )
  {
    qword_2A082D8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A082E0);
  }
  return qword_2A082D8;
}


// Address: 0x10f9a80 | Name: _ZNK3RBX15ServiceProvider6createINS_17CollectionServiceEEEPT_v
RBX::CollectionService *__fastcall RBX::ServiceProvider::create<RBX::CollectionService>(
        const RBX::ServiceProvider *this)
{
  RBX::CollectionService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::CollectionService *)RBX::ServiceProvider::refByClass<RBX::CollectionService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::CollectionService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::CollectionService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::CollectionService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x10fccb0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17CollectionServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::CollectionService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::CollectionService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x10fce20 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17CollectionServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::CollectionService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A0A864) )
  {
    if ( !(_BYTE)byte_2A0A870 && __cxa_guard_acquire(&byte_2A0A870) )
    {
      qword_2A0A868 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A0A870);
    }
    boost::thread_detail::commit_once_region(&stru_2A0A864);
  }
  if ( !(_BYTE)byte_2A0A870 && __cxa_guard_acquire(&byte_2A0A870) )
  {
    qword_2A0A868 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A0A870);
  }
  return qword_2A0A868;
}


// Address: 0x11b1c50 | Name: _ZNK3RBX15ServiceProvider6createINS_20RuntimeScriptServiceEEEPT_v
RBX::RuntimeScriptService *__fastcall RBX::ServiceProvider::create<RBX::RuntimeScriptService>(
        const RBX::ServiceProvider *this)
{
  RBX::RuntimeScriptService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::RuntimeScriptService *)RBX::ServiceProvider::refByClass<RBX::RuntimeScriptService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::RuntimeScriptService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::RuntimeScriptService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::RuntimeScriptService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x11b1d70 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_20RuntimeScriptServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::RuntimeScriptService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::RuntimeScriptService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x11b1f50 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_20RuntimeScriptServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::RuntimeScriptService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A0F77C) )
  {
    if ( !(_BYTE)byte_2A0F788 && __cxa_guard_acquire(&byte_2A0F788) )
    {
      qword_2A0F780 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A0F788);
    }
    boost::thread_detail::commit_once_region(&stru_2A0F77C);
  }
  if ( !(_BYTE)byte_2A0F788 && __cxa_guard_acquire(&byte_2A0F788) )
  {
    qword_2A0F780 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A0F788);
  }
  return qword_2A0F780;
}


// Address: 0x12804b0 | Name: _ZNK3RBX15ServiceProvider11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::ServiceProvider::askAddChild(const RBX::ServiceProvider *this, const RBX::Instance *instance)
{
  return instance
      && __dynamic_cast(
           instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::Service,
           -2) != 0;
}


// Address: 0x13f1ab0 | Name: _ZN3RBX13ServiceClientINS_9SelectionEED2Ev
void __fastcall RBX::ServiceClient<RBX::Selection>::~ServiceClient(RBX::ServiceClient<RBX::Selection> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->service.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x13f2b10 | Name: _ZNK3RBX13ServiceClientINS_17FilteredSelectionINS_10PVInstanceEEEE13createServiceEv
RBX::FilteredSelection<RBX::PVInstance> *__fastcall RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance>>::createService(
        const RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance> > *this)
{
  RBX::FilteredSelection<RBX::PVInstance> *result; // rax
  RBX::Instance *context; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::FilteredSelection<RBX::PVInstance> *v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::FilteredSelection<RBX::PVInstance> > v7; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::FilteredSelection<RBX::PVInstance> > v9; // [rsp+0h] [rbp-38h]

  result = (RBX::FilteredSelection<RBX::PVInstance> *)this->service.px;
  if ( !result )
  {
    context = this->context;
    if ( this->context )
    {
      for ( i = context->parent; i; i = i->parent )
        context = i;
      descriptor = context->descriptor;
      v5 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( context
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PVInstance>>((const RBX::ServiceProvider *)context);
      }
    }
    else
    {
      v5 = 0;
    }
    v7 = RBX::shared_from<RBX::FilteredSelection<RBX::PVInstance>>(v5);
    pi = this->service.pn.pi_;
    this->service = v9;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::FilteredSelection<RBX::PVInstance> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v5,
        v7.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return (RBX::FilteredSelection<RBX::PVInstance> *)this->service.px;
  }
  return result;
}


// Address: 0x13f2cc0 | Name: _ZNK3RBX15ServiceProvider6createINS_17FilteredSelectionINS_10PVInstanceEEEEEPT_v
RBX::FilteredSelection<RBX::PVInstance> *__fastcall RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PVInstance>>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::PVInstance>>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::PVInstance>>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::PVInstance>>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::FilteredSelection<RBX::PVInstance> *)px;
}


// Address: 0x13f2de0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17FilteredSelectionINS_10PVInstanceEEEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::PVInstance>>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NullName; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::PVInstance>>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NullName = RBX::Name::getNullName();
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NullName);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x13f2f40 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17FilteredSelectionINS_10PVInstanceEEEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::PVInstance>>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A1EA10) )
  {
    if ( !(_BYTE)byte_2A1EA20 && __cxa_guard_acquire(&byte_2A1EA20) )
    {
      qword_2A1EA18 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A1EA20);
    }
    boost::thread_detail::commit_once_region(&stru_2A1EA10);
  }
  if ( !(_BYTE)byte_2A1EA20 && __cxa_guard_acquire(&byte_2A1EA20) )
  {
    qword_2A1EA18 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A1EA20);
  }
  return qword_2A1EA18;
}


// Address: 0x13f3830 | Name: _ZNK3RBX13ServiceClientINS_9SelectionEE13createServiceEv
RBX::Selection *__fastcall RBX::ServiceClient<RBX::Selection>::createService(
        const RBX::ServiceClient<RBX::Selection> *this)
{
  RBX::Selection *result; // rax
  RBX::Instance *context; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Selection *v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Selection> v7; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::Selection> v10; // [rsp+0h] [rbp-38h] BYREF

  result = (RBX::Selection *)this->service.px;
  if ( !result )
  {
    context = this->context;
    if ( this->context )
    {
      for ( i = context->parent; i; i = i->parent )
        context = i;
      descriptor = context->descriptor;
      v5 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( context
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)context);
      }
    }
    else
    {
      v5 = 0;
    }
    RBX::shared_from<RBX::Selection>(&v10, v5);
    v7 = v10;
    v10 = 0;
    pi = this->service.pn.pi_;
    this->service = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v9 = (volatile signed __int32 *)v10.pn.pi_;
    if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
    return (RBX::Selection *)this->service.px;
  }
  return result;
}


// Address: 0x13f3a40 | Name: _ZNK3RBX13ServiceClientINS_17FilteredSelectionINS_8InstanceEEEE13createServiceEv
RBX::FilteredSelection<RBX::Instance> *__fastcall RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance>>::createService(
        const RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance> > *this)
{
  RBX::FilteredSelection<RBX::Instance> *result; // rax
  RBX::Instance *context; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::FilteredSelection<RBX::Instance> *v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::FilteredSelection<RBX::Instance> > v7; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::FilteredSelection<RBX::Instance> > v9; // [rsp+0h] [rbp-38h]

  result = (RBX::FilteredSelection<RBX::Instance> *)this->service.px;
  if ( !result )
  {
    context = this->context;
    if ( this->context )
    {
      for ( i = context->parent; i; i = i->parent )
        context = i;
      descriptor = context->descriptor;
      v5 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( context
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Instance>>((const RBX::ServiceProvider *)context);
      }
    }
    else
    {
      v5 = 0;
    }
    v7 = RBX::shared_from<RBX::FilteredSelection<RBX::Instance>>(v5);
    pi = this->service.pn.pi_;
    this->service = v9;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::FilteredSelection<RBX::Instance> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v5,
        v7.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return (RBX::FilteredSelection<RBX::Instance> *)this->service.px;
  }
  return result;
}


// Address: 0x13f3bf0 | Name: _ZNK3RBX15ServiceProvider6createINS_17FilteredSelectionINS_8InstanceEEEEEPT_v
RBX::FilteredSelection<RBX::Instance> *__fastcall RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Instance>>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Instance>>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::Instance>>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Instance>>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::FilteredSelection<RBX::Instance> *)px;
}


// Address: 0x13f3d10 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17FilteredSelectionINS_8InstanceEEEEERN5boost10shared_ptrIS3_EEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Instance>>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NullName; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Instance>>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NullName = RBX::Name::getNullName();
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NullName);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x13f3e70 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17FilteredSelectionINS_8InstanceEEEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Instance>>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A1EB08) )
  {
    if ( !(_BYTE)byte_2A1EB18 && __cxa_guard_acquire(&byte_2A1EB18) )
    {
      qword_2A1EB10 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A1EB18);
    }
    boost::thread_detail::commit_once_region(&stru_2A1EB08);
  }
  if ( !(_BYTE)byte_2A1EB18 && __cxa_guard_acquire(&byte_2A1EB18) )
  {
    qword_2A1EB10 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A1EB18);
  }
  return qword_2A1EB10;
}


// Address: 0x144fe20 | Name: _ZNK3RBX15ServiceProvider6createINS_13LuaWebServiceEEEPT_v
RBX::LuaWebService *__fastcall RBX::ServiceProvider::create<RBX::LuaWebService>(const RBX::ServiceProvider *this)
{
  RBX::LuaWebService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::LuaWebService *)RBX::ServiceProvider::refByClass<RBX::LuaWebService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::LuaWebService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::LuaWebService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::LuaWebService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x145a0a0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13LuaWebServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::LuaWebService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::LuaWebService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x145a210 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13LuaWebServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::LuaWebService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A21BC0) )
  {
    if ( !(_BYTE)byte_2A21BD0 && __cxa_guard_acquire(&byte_2A21BD0) )
    {
      qword_2A21BC8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A21BD0);
    }
    boost::thread_detail::commit_once_region(&stru_2A21BC0);
  }
  if ( !(_BYTE)byte_2A21BD0 && __cxa_guard_acquire(&byte_2A21BD0) )
  {
    qword_2A21BC8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A21BD0);
  }
  return qword_2A21BC8;
}


// Address: 0x14ad490 | Name: _ZNK3RBX15ServiceProvider6createINS_17ControllerServiceEEEPT_v
RBX::ControllerService *__fastcall RBX::ServiceProvider::create<RBX::ControllerService>(
        const RBX::ServiceProvider *this)
{
  RBX::ControllerService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::ControllerService *)RBX::ServiceProvider::refByClass<RBX::ControllerService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ControllerService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ControllerService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::ControllerService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x14ad5b0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17ControllerServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ControllerService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ControllerService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x14ad720 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17ControllerServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ControllerService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A23F48) )
  {
    if ( !(_BYTE)byte_2A23F58 && __cxa_guard_acquire(&byte_2A23F58) )
    {
      qword_2A23F50 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A23F58);
    }
    boost::thread_detail::commit_once_region(&stru_2A23F48);
  }
  if ( !(_BYTE)byte_2A23F58 && __cxa_guard_acquire(&byte_2A23F58) )
  {
    qword_2A23F50 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A23F58);
  }
  return qword_2A23F50;
}


// Address: 0x14ad980 | Name: _ZNK3RBX15ServiceProvider6createINS_12MouseServiceEEEPT_v
RBX::MouseService *__fastcall RBX::ServiceProvider::create<RBX::MouseService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::MouseService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::MouseService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::MouseService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::MouseService *)px;
}


// Address: 0x1511c50 | Name: _ZNK3RBX15ServiceProvider6createINS_14CoreGuiServiceEEEPT_v
RBX::CoreGuiService *__fastcall RBX::ServiceProvider::create<RBX::CoreGuiService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::CoreGuiService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::CoreGuiService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::CoreGuiService *)px;
}


// Address: 0x1584640 | Name: _ZNK3RBX15ServiceProvider6createINS_19NotificationServiceEEEPT_v
RBX::NotificationService *__fastcall RBX::ServiceProvider::create<RBX::NotificationService>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::NotificationService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::NotificationService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::NotificationService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::NotificationService *)px;
}


// Address: 0x1584760 | Name: _ZNK3RBX15ServiceProvider6createINS_17HttpRbxApiServiceEEEPT_v
RBX::HttpRbxApiService *__fastcall RBX::ServiceProvider::create<RBX::HttpRbxApiService>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::HttpRbxApiService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::HttpRbxApiService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::HttpRbxApiService *)px;
}


// Address: 0x1584880 | Name: _ZNK3RBX15ServiceProvider6createINS_12TweenServiceEEEPT_v
RBX::TweenService *__fastcall RBX::ServiceProvider::create<RBX::TweenService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::TweenService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::TweenService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::TweenService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::TweenService *)px;
}


// Address: 0x15849a0 | Name: _ZNK3RBX15ServiceProvider6createINS_11TextServiceEEEPT_v
RBX::TextService *__fastcall RBX::ServiceProvider::create<RBX::TextService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::TextService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::TextService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::TextService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::TextService *)px;
}


// Address: 0x1584e00 | Name: _ZNK3RBX15ServiceProvider6createINS_14PhysicsServiceEEEPT_v
RBX::PhysicsService *__fastcall RBX::ServiceProvider::create<RBX::PhysicsService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::PhysicsService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::PhysicsService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::PhysicsService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::PhysicsService *)px;
}


// Address: 0x1584f20 | Name: _ZNK3RBX15ServiceProvider6createINS_15GeometryServiceEEEPT_v
RBX::GeometryService *__fastcall RBX::ServiceProvider::create<RBX::GeometryService>(const RBX::ServiceProvider *this)
{
  RBX::GeometryService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::GeometryService *)RBX::ServiceProvider::refByClass<RBX::GeometryService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::GeometryService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::GeometryService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::GeometryService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1585040 | Name: _ZNK3RBX15ServiceProvider6createINS_15GamePassServiceEEEPT_v
RBX::GamePassService *__fastcall RBX::ServiceProvider::create<RBX::GamePassService>(const RBX::ServiceProvider *this)
{
  RBX::GamePassService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::GamePassService *)RBX::ServiceProvider::refByClass<RBX::GamePassService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::GamePassService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::GamePassService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::GamePassService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1585160 | Name: _ZNK3RBX15ServiceProvider6createINS_13DebrisServiceEEEPT_v
RBX::DebrisService *__fastcall RBX::ServiceProvider::create<RBX::DebrisService>(const RBX::ServiceProvider *this)
{
  RBX::DebrisService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::DebrisService *)RBX::ServiceProvider::refByClass<RBX::DebrisService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::DebrisService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::DebrisService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::DebrisService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1585320 | Name: _ZNK3RBX15ServiceProvider6createINS_9VRServiceEEEPT_v
RBX::VRService *__fastcall RBX::ServiceProvider::create<RBX::VRService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::VRService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::VRService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::VRService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::VRService *)px;
}


// Address: 0x15854e0 | Name: _ZNK3RBX15ServiceProvider6createINS_20ContextActionServiceEEEPT_v
RBX::ContextActionService *__fastcall RBX::ServiceProvider::create<RBX::ContextActionService>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::ContextActionService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ContextActionService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ContextActionService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::ContextActionService *)px;
}


// Address: 0x1585600 | Name: _ZNK3RBX15ServiceProvider6createINS_13ScriptServiceEEEPT_v
RBX::ScriptService *__fastcall RBX::ServiceProvider::create<RBX::ScriptService>(const RBX::ServiceProvider *this)
{
  RBX::ScriptService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::ScriptService *)RBX::ServiceProvider::refByClass<RBX::ScriptService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::ScriptService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::ScriptService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::ScriptService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1585720 | Name: _ZNK3RBX15ServiceProvider6createINS_12AssetServiceEEEPT_v
RBX::AssetService *__fastcall RBX::ServiceProvider::create<RBX::AssetService>(const RBX::ServiceProvider *this)
{
  RBX::AssetService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::AssetService *)RBX::ServiceProvider::refByClass<RBX::AssetService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::AssetService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::AssetService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::AssetService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1585840 | Name: _ZNK3RBX15ServiceProvider6createINS_17TouchInputServiceEEEPT_v
RBX::TouchInputService *__fastcall RBX::ServiceProvider::create<RBX::TouchInputService>(
        const RBX::ServiceProvider *this)
{
  RBX::TouchInputService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::TouchInputService *)RBX::ServiceProvider::refByClass<RBX::TouchInputService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::TouchInputService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::TouchInputService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::TouchInputService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1585960 | Name: _ZNK3RBX15ServiceProvider6createINS_14BrowserServiceEEEPT_v
RBX::BrowserService *__fastcall RBX::ServiceProvider::create<RBX::BrowserService>(const RBX::ServiceProvider *this)
{
  RBX::BrowserService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::BrowserService *)RBX::ServiceProvider::refByClass<RBX::BrowserService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::BrowserService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::BrowserService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::BrowserService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1585a80 | Name: _ZNK3RBX15ServiceProvider6createINS_17AppStorageServiceEEEPT_v
RBX::AppStorageService *__fastcall RBX::ServiceProvider::create<RBX::AppStorageService>(
        const RBX::ServiceProvider *this)
{
  RBX::AppStorageService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::AppStorageService *)RBX::ServiceProvider::refByClass<RBX::AppStorageService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::AppStorageService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::AppStorageService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::AppStorageService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x159d290 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_11TextServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::TextService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::TextService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x159d350 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_11TextServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::TextService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2E978) )
  {
    if ( !(_BYTE)byte_2A2E988 && __cxa_guard_acquire(&byte_2A2E988) )
    {
      qword_2A2E980 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2E988);
    }
    boost::thread_detail::commit_once_region(&stru_2A2E978);
  }
  if ( !(_BYTE)byte_2A2E988 && __cxa_guard_acquire(&byte_2A2E988) )
  {
    qword_2A2E980 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2E988);
  }
  return qword_2A2E980;
}


// Address: 0x159ec60 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_19NotificationServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::NotificationService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::NotificationService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x159edd0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_19NotificationServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::NotificationService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2E990) )
  {
    if ( !(_BYTE)byte_2A2E9A0 && __cxa_guard_acquire(&byte_2A2E9A0) )
    {
      qword_2A2E998 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2E9A0);
    }
    boost::thread_detail::commit_once_region(&stru_2A2E990);
  }
  if ( !(_BYTE)byte_2A2E9A0 && __cxa_guard_acquire(&byte_2A2E9A0) )
  {
    qword_2A2E998 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2E9A0);
  }
  return qword_2A2E998;
}


// Address: 0x159f260 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_12TweenServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::TweenService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::TweenService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x159f3d0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_12TweenServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::TweenService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2E9A8) )
  {
    if ( !(_BYTE)byte_2A2E9B8 && __cxa_guard_acquire(&byte_2A2E9B8) )
    {
      qword_2A2E9B0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2E9B8);
    }
    boost::thread_detail::commit_once_region(&stru_2A2E9A8);
  }
  if ( !(_BYTE)byte_2A2E9B8 && __cxa_guard_acquire(&byte_2A2E9B8) )
  {
    qword_2A2E9B0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2E9B8);
  }
  return qword_2A2E9B0;
}


// Address: 0x159ff20 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_15GeometryServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::GeometryService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::GeometryService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a0090 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_15GeometryServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::GeometryService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2E9C0) )
  {
    if ( !(_BYTE)byte_2A2E9D0 && __cxa_guard_acquire(&byte_2A2E9D0) )
    {
      qword_2A2E9C8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2E9D0);
    }
    boost::thread_detail::commit_once_region(&stru_2A2E9C0);
  }
  if ( !(_BYTE)byte_2A2E9D0 && __cxa_guard_acquire(&byte_2A2E9D0) )
  {
    qword_2A2E9C8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2E9D0);
  }
  return qword_2A2E9C8;
}


// Address: 0x15a02f0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_15GamePassServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::GamePassService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::GamePassService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a0460 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_15GamePassServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::GamePassService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2E9D8) )
  {
    if ( !(_BYTE)byte_2A2E9E8 && __cxa_guard_acquire(&byte_2A2E9E8) )
    {
      qword_2A2E9E0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2E9E8);
    }
    boost::thread_detail::commit_once_region(&stru_2A2E9D8);
  }
  if ( !(_BYTE)byte_2A2E9E8 && __cxa_guard_acquire(&byte_2A2E9E8) )
  {
    qword_2A2E9E0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2E9E8);
  }
  return qword_2A2E9E0;
}


// Address: 0x15a06c0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13DebrisServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::DebrisService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::DebrisService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a0830 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13DebrisServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::DebrisService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2E9F0) )
  {
    if ( !(_BYTE)byte_2A2EA00 && __cxa_guard_acquire(&byte_2A2EA00) )
    {
      qword_2A2E9F8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EA00);
    }
    boost::thread_detail::commit_once_region(&stru_2A2E9F0);
  }
  if ( !(_BYTE)byte_2A2EA00 && __cxa_guard_acquire(&byte_2A2EA00) )
  {
    qword_2A2E9F8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EA00);
  }
  return qword_2A2E9F8;
}


// Address: 0x15a0cc0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_20ContextActionServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ContextActionService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ContextActionService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a0e30 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_20ContextActionServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ContextActionService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EA08) )
  {
    if ( !(_BYTE)byte_2A2EA18 && __cxa_guard_acquire(&byte_2A2EA18) )
    {
      qword_2A2EA10 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EA18);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EA08);
  }
  if ( !(_BYTE)byte_2A2EA18 && __cxa_guard_acquire(&byte_2A2EA18) )
  {
    qword_2A2EA10 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EA18);
  }
  return qword_2A2EA10;
}


// Address: 0x15a1090 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13ScriptServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::ScriptService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::ScriptService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a1260 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13ScriptServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::ScriptService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EA20) )
  {
    if ( !(_BYTE)byte_2A2EA30 && __cxa_guard_acquire(&byte_2A2EA30) )
    {
      qword_2A2EA28 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EA30);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EA20);
  }
  if ( !(_BYTE)byte_2A2EA30 && __cxa_guard_acquire(&byte_2A2EA30) )
  {
    qword_2A2EA28 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EA30);
  }
  return qword_2A2EA28;
}


// Address: 0x15a1510 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_12AssetServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::AssetService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::AssetService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a1680 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_12AssetServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::AssetService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EA38) )
  {
    if ( !(_BYTE)byte_2A2EA48 && __cxa_guard_acquire(&byte_2A2EA48) )
    {
      qword_2A2EA40 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EA48);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EA38);
  }
  if ( !(_BYTE)byte_2A2EA48 && __cxa_guard_acquire(&byte_2A2EA48) )
  {
    qword_2A2EA40 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EA48);
  }
  return qword_2A2EA40;
}


// Address: 0x15a18e0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17TouchInputServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::TouchInputService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::TouchInputService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a1a50 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17TouchInputServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::TouchInputService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EA50) )
  {
    if ( !(_BYTE)byte_2A2EA60 && __cxa_guard_acquire(&byte_2A2EA60) )
    {
      qword_2A2EA58 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EA60);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EA50);
  }
  if ( !(_BYTE)byte_2A2EA60 && __cxa_guard_acquire(&byte_2A2EA60) )
  {
    qword_2A2EA58 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EA60);
  }
  return qword_2A2EA58;
}


// Address: 0x15a1cb0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_14BrowserServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::BrowserService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::BrowserService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a1e20 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_14BrowserServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::BrowserService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EA68) )
  {
    if ( !(_BYTE)byte_2A2EA78 && __cxa_guard_acquire(&byte_2A2EA78) )
    {
      qword_2A2EA70 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EA78);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EA68);
  }
  if ( !(_BYTE)byte_2A2EA78 && __cxa_guard_acquire(&byte_2A2EA78) )
  {
    qword_2A2EA70 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EA78);
  }
  return qword_2A2EA70;
}


// Address: 0x15a2080 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17AppStorageServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::AppStorageService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::AppStorageService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a21f0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17AppStorageServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::AppStorageService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EA80) )
  {
    if ( !(_BYTE)byte_2A2EA90 && __cxa_guard_acquire(&byte_2A2EA90) )
    {
      qword_2A2EA88 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EA90);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EA80);
  }
  if ( !(_BYTE)byte_2A2EA90 && __cxa_guard_acquire(&byte_2A2EA90) )
  {
    qword_2A2EA88 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EA90);
  }
  return qword_2A2EA88;
}


// Address: 0x15a5150 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_16PluginGuiServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::PluginGuiService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::PluginGuiService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a5210 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_16PluginGuiServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::PluginGuiService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EAB8) )
  {
    if ( !(_BYTE)byte_2A2EAC8 && __cxa_guard_acquire(&byte_2A2EAC8) )
    {
      qword_2A2EAC0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EAC8);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EAB8);
  }
  if ( !(_BYTE)byte_2A2EAC8 && __cxa_guard_acquire(&byte_2A2EAC8) )
  {
    qword_2A2EAC0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EAC8);
  }
  return qword_2A2EAC0;
}


// Address: 0x15a52f0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_22RobloxPluginGuiServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::RobloxPluginGuiService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::RobloxPluginGuiService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a53b0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_22RobloxPluginGuiServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::RobloxPluginGuiService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EAD0) )
  {
    if ( !(_BYTE)byte_2A2EAE0 && __cxa_guard_acquire(&byte_2A2EAE0) )
    {
      qword_2A2EAD8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EAE0);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EAD0);
  }
  if ( !(_BYTE)byte_2A2EAE0 && __cxa_guard_acquire(&byte_2A2EAE0) )
  {
    qword_2A2EAD8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EAE0);
  }
  return qword_2A2EAD8;
}


// Address: 0x15a5490 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_14GamepadServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::GamepadService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::GamepadService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a5550 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_14GamepadServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::GamepadService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EAE8) )
  {
    if ( !(_BYTE)byte_2A2EAF8 && __cxa_guard_acquire(&byte_2A2EAF8) )
    {
      qword_2A2EAF0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EAF8);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EAE8);
  }
  if ( !(_BYTE)byte_2A2EAF8 && __cxa_guard_acquire(&byte_2A2EAF8) )
  {
    qword_2A2EAF0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EAF8);
  }
  return qword_2A2EAF0;
}


// Address: 0x15a5630 | Name: _ZNK3RBX15ServiceProvider6createINS_14GamepadServiceEEEPT_v
RBX::GamepadService *__fastcall RBX::ServiceProvider::create<RBX::GamepadService>(const RBX::ServiceProvider *this)
{
  RBX::GamepadService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::GamepadService *)RBX::ServiceProvider::refByClass<RBX::GamepadService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::GamepadService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::GamepadService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::GamepadService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x15a5980 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_14SpawnerServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::SpawnerService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::SpawnerService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x15a5a40 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_14SpawnerServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::SpawnerService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A2EB00) )
  {
    if ( !(_BYTE)byte_2A2EB10 && __cxa_guard_acquire(&byte_2A2EB10) )
    {
      qword_2A2EB08 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A2EB10);
    }
    boost::thread_detail::commit_once_region(&stru_2A2EB00);
  }
  if ( !(_BYTE)byte_2A2EB10 && __cxa_guard_acquire(&byte_2A2EB10) )
  {
    qword_2A2EB08 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A2EB10);
  }
  return qword_2A2EB08;
}


// Address: 0x165a360 | Name: _ZNK3RBX13ServiceClientINS_10RunServiceEE13createServiceEv
RBX::RunService *__fastcall RBX::ServiceClient<RBX::RunService>::createService(
        const RBX::ServiceClient<RBX::RunService> *this)
{
  RBX::RunService *result; // rax
  RBX::Instance *context; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::RunService *v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::RunService> v7; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::RunService> v10; // [rsp+0h] [rbp-38h] BYREF

  result = this->service.px;
  if ( !result )
  {
    context = this->context;
    if ( this->context )
    {
      for ( i = context->parent; i; i = i->parent )
        context = i;
      descriptor = context->descriptor;
      v5 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( context
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = RBX::ServiceProvider::create<RBX::RunService>((const RBX::ServiceProvider *)context);
      }
    }
    else
    {
      v5 = 0;
    }
    RBX::shared_from<RBX::RunService>(&v10.px, v5);
    v7 = v10;
    v10 = 0;
    pi = this->service.pn.pi_;
    this->service = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v9 = (volatile signed __int32 *)v10.pn.pi_;
    if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
    return this->service.px;
  }
  return result;
}


// Address: 0x165a470 | Name: _ZNK3RBX15ServiceProvider6createINS_17FilteredSelectionINS_10AttachmentEEEEEPT_v
RBX::FilteredSelection<RBX::Attachment> *__fastcall RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Attachment>>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Attachment>>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::Attachment>>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Attachment>>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::FilteredSelection<RBX::Attachment> *)px;
}


// Address: 0x165a590 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17FilteredSelectionINS_10AttachmentEEEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Attachment>>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NullName; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Attachment>>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NullName = RBX::Name::getNullName();
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NullName);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x165a6f0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17FilteredSelectionINS_10AttachmentEEEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Attachment>>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A36918) )
  {
    if ( !(_BYTE)byte_2A36928 && __cxa_guard_acquire(&byte_2A36928) )
    {
      qword_2A36920 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A36928);
    }
    boost::thread_detail::commit_once_region(&stru_2A36918);
  }
  if ( !(_BYTE)byte_2A36928 && __cxa_guard_acquire(&byte_2A36928) )
  {
    qword_2A36920 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A36928);
  }
  return qword_2A36920;
}


// Address: 0x165afb0 | Name: _ZNK3RBX15ServiceProvider6createINS_17FilteredSelectionINS_11Constraints10ConstraintEEEEEPT_v
RBX::FilteredSelection<RBX::Constraints::Constraint> *__fastcall RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Constraints::Constraint>>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Constraints::Constraint>>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::Constraints::Constraint>>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Constraints::Constraint>>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::FilteredSelection<RBX::Constraints::Constraint> *)px;
}


// Address: 0x165b0d0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17FilteredSelectionINS_11Constraints10ConstraintEEEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Constraints::Constraint>>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NullName; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Constraints::Constraint>>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NullName = RBX::Name::getNullName();
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NullName);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x165b230 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17FilteredSelectionINS_11Constraints10ConstraintEEEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Constraints::Constraint>>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A36930) )
  {
    if ( !(_BYTE)byte_2A36940 && __cxa_guard_acquire(&byte_2A36940) )
    {
      qword_2A36938 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A36940);
    }
    boost::thread_detail::commit_once_region(&stru_2A36930);
  }
  if ( !(_BYTE)byte_2A36940 && __cxa_guard_acquire(&byte_2A36940) )
  {
    qword_2A36938 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A36940);
  }
  return qword_2A36938;
}


// Address: 0x165baf0 | Name: _ZNK3RBX15ServiceProvider6createINS_17FilteredSelectionINS_11Constraints14WeldConstraintEEEEEPT_v
RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *__fastcall RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>(
        const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)px;
}


// Address: 0x165bc10 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17FilteredSelectionINS_11Constraints14WeldConstraintEEEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NullName; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NullName = RBX::Name::getNullName();
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NullName);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x165bd70 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17FilteredSelectionINS_11Constraints14WeldConstraintEEEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A36948) )
  {
    if ( !(_BYTE)byte_2A36958 && __cxa_guard_acquire(&byte_2A36958) )
    {
      qword_2A36950 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A36958);
    }
    boost::thread_detail::commit_once_region(&stru_2A36948);
  }
  if ( !(_BYTE)byte_2A36958 && __cxa_guard_acquire(&byte_2A36958) )
  {
    qword_2A36950 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A36958);
  }
  return qword_2A36950;
}


// Address: 0x165c630 | Name: _ZNK3RBX13ServiceClientINS_17FilteredSelectionINS_10AttachmentEEEE13createServiceEv
RBX::FilteredSelection<RBX::Attachment> *__fastcall RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment>>::createService(
        const RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment> > *this)
{
  RBX::FilteredSelection<RBX::Attachment> *result; // rax
  RBX::Instance *context; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::FilteredSelection<RBX::Attachment> *v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::FilteredSelection<RBX::Attachment> > v7; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::FilteredSelection<RBX::Attachment> > v9; // [rsp+0h] [rbp-38h]

  result = (RBX::FilteredSelection<RBX::Attachment> *)this->service.px;
  if ( !result )
  {
    context = this->context;
    if ( this->context )
    {
      for ( i = context->parent; i; i = i->parent )
        context = i;
      descriptor = context->descriptor;
      v5 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( context
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Attachment>>((const RBX::ServiceProvider *)context);
      }
    }
    else
    {
      v5 = 0;
    }
    v7 = RBX::shared_from<RBX::FilteredSelection<RBX::Attachment>>(v5);
    pi = this->service.pn.pi_;
    this->service = v9;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::FilteredSelection<RBX::Attachment> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v5,
        v7.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return (RBX::FilteredSelection<RBX::Attachment> *)this->service.px;
  }
  return result;
}


// Address: 0x165c7e0 | Name: _ZNK3RBX13ServiceClientINS_17FilteredSelectionINS_11Constraints10ConstraintEEEE13createServiceEv
RBX::FilteredSelection<RBX::Constraints::Constraint> *__fastcall RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::Constraint>>::createService(
        const RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::Constraint> > *this)
{
  RBX::FilteredSelection<RBX::Constraints::Constraint> *result; // rax
  RBX::Instance *context; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::FilteredSelection<RBX::Constraints::Constraint> *v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::Constraint> > v7; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::Constraint> > v9; // [rsp+0h] [rbp-38h]

  result = (RBX::FilteredSelection<RBX::Constraints::Constraint> *)this->service.px;
  if ( !result )
  {
    context = this->context;
    if ( this->context )
    {
      for ( i = context->parent; i; i = i->parent )
        context = i;
      descriptor = context->descriptor;
      v5 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( context
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Constraints::Constraint>>((const RBX::ServiceProvider *)context);
      }
    }
    else
    {
      v5 = 0;
    }
    v7 = RBX::shared_from<RBX::FilteredSelection<RBX::Constraints::Constraint>>(v5);
    pi = this->service.pn.pi_;
    this->service = v9;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::FilteredSelection<RBX::Constraints::Constraint> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v5,
        v7.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return (RBX::FilteredSelection<RBX::Constraints::Constraint> *)this->service.px;
  }
  return result;
}


// Address: 0x165c990 | Name: _ZNK3RBX13ServiceClientINS_17FilteredSelectionINS_11Constraints14WeldConstraintEEEE13createServiceEv
RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *__fastcall RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>::createService(
        const RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> > *this)
{
  RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *result; // rax
  RBX::Instance *context; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> > v7; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> > v9; // [rsp+0h] [rbp-38h]

  result = (RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)this->service.px;
  if ( !result )
  {
    context = this->context;
    if ( this->context )
    {
      for ( i = context->parent; i; i = i->parent )
        context = i;
      descriptor = context->descriptor;
      v5 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( context
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>((const RBX::ServiceProvider *)context);
      }
    }
    else
    {
      v5 = 0;
    }
    v7 = RBX::shared_from<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>(v5);
    pi = this->service.pn.pi_;
    this->service = v9;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v5,
        v7.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return (RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)this->service.px;
  }
  return result;
}


// Address: 0x174d450 | Name: _ZNK3RBX15ServiceProvider6createINS_12GroupServiceEEEPT_v
RBX::GroupService *__fastcall RBX::ServiceProvider::create<RBX::GroupService>(const RBX::ServiceProvider *this)
{
  RBX::GroupService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::GroupService *)RBX::ServiceProvider::refByClass<RBX::GroupService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::GroupService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::GroupService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::GroupService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x174d570 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_12GroupServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::GroupService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r14
  RBX::GroupService *v4; // rdx
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // rbx
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::GroupService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    v4 = qword_2A3FF90;
    if ( !qword_2A3FF90 )
    {
      v4 = (RBX::GroupService *)*((_QWORD *)Class_getDescriptorPtr((RBX::GroupService *)this) + 1);
      qword_2A3FF90 = v4;
    }
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, (const RBX::Name *)v4);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x174d640 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_12GroupServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::GroupService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A3FF9C) )
  {
    if ( !(_BYTE)byte_2A3FFA8 && __cxa_guard_acquire(&byte_2A3FFA8) )
    {
      qword_2A3FFA0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A3FFA8);
    }
    boost::thread_detail::commit_once_region(&stru_2A3FF9C);
  }
  if ( !(_BYTE)byte_2A3FFA8 && __cxa_guard_acquire(&byte_2A3FFA8) )
  {
    qword_2A3FFA0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A3FFA8);
  }
  return qword_2A3FFA0;
}


// Address: 0x197e160 | Name: _ZNK3RBX15ServiceProvider6createINS_14SpawnerServiceEEEPT_v
RBX::SpawnerService *__fastcall RBX::ServiceProvider::create<RBX::SpawnerService>(const RBX::ServiceProvider *this)
{
  RBX::SpawnerService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::SpawnerService *)RBX::ServiceProvider::refByClass<RBX::SpawnerService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::SpawnerService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::SpawnerService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::SpawnerService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1a417d0 | Name: _ZNK3RBX15ServiceProvider6createINS_17MemStorageServiceEEEPT_v
RBX::MemStorageService *__fastcall RBX::ServiceProvider::create<RBX::MemStorageService>(
        const RBX::ServiceProvider *this)
{
  RBX::MemStorageService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::MemStorageService *)RBX::ServiceProvider::refByClass<RBX::MemStorageService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::MemStorageService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::MemStorageService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::MemStorageService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1a418f0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_17MemStorageServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::MemStorageService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::MemStorageService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x1a41a60 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_17MemStorageServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::MemStorageService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A6E340) )
  {
    if ( !(_BYTE)byte_2A6E350 && __cxa_guard_acquire(&byte_2A6E350) )
    {
      qword_2A6E348 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A6E350);
    }
    boost::thread_detail::commit_once_region(&stru_2A6E340);
  }
  if ( !(_BYTE)byte_2A6E350 && __cxa_guard_acquire(&byte_2A6E350) )
  {
    qword_2A6E348 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A6E350);
  }
  return qword_2A6E348;
}


// Address: 0x1a425c0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13StudioServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::StudioService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::StudioService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x1a42680 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13StudioServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::StudioService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A6E358) )
  {
    if ( !(_BYTE)byte_2A6E368 && __cxa_guard_acquire(&byte_2A6E368) )
    {
      qword_2A6E360 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A6E368);
    }
    boost::thread_detail::commit_once_region(&stru_2A6E358);
  }
  if ( !(_BYTE)byte_2A6E368 && __cxa_guard_acquire(&byte_2A6E368) )
  {
    qword_2A6E360 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A6E368);
  }
  return qword_2A6E360;
}


// Address: 0x1a44830 | Name: _ZN3RBX17MemStorageServiceD2Ev
// attributes: thunk
void __fastcall RBX::MemStorageService::~MemStorageService(RBX::MemStorageService *this)
{
  RBX::Instance::~Instance(this);
}


// Address: 0x1ae8430 | Name: _ZN3RBX10StudioDataD2Ev
// attributes: thunk
void __fastcall RBX::StudioData::~StudioData(RBX::StudioData *this)
{
  RBX::Instance::~Instance(this);
}


// Address: 0x1baa420 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_15KeyboardServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::KeyboardService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // r14
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::KeyboardService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, NamePtr);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x1baa4e0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_15KeyboardServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::KeyboardService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A87008) )
  {
    if ( !(_BYTE)byte_2A87018 && __cxa_guard_acquire(&byte_2A87018) )
    {
      qword_2A87010 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A87018);
    }
    boost::thread_detail::commit_once_region(&stru_2A87008);
  }
  if ( !(_BYTE)byte_2A87018 && __cxa_guard_acquire(&byte_2A87018) )
  {
    qword_2A87010 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A87018);
  }
  return qword_2A87010;
}


// Address: 0x1c12040 | Name: _ZNK3RBX15ServiceProvider6createINS_15KeyboardServiceEEEPT_v
RBX::KeyboardService *__fastcall RBX::ServiceProvider::create<RBX::KeyboardService>(const RBX::ServiceProvider *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = RBX::ServiceProvider::refByClass<RBX::KeyboardService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::KeyboardService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::KeyboardService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return (RBX::KeyboardService *)px;
}


// Address: 0x1ca4310 | Name: _ZNK3RBX15ServiceProvider6createINS_16FlagStandServiceEEEPT_v
RBX::FlagStandService *__fastcall RBX::ServiceProvider::create<RBX::FlagStandService>(const RBX::ServiceProvider *this)
{
  RBX::FlagStandService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::FlagStandService *)RBX::ServiceProvider::refByClass<RBX::FlagStandService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::FlagStandService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::FlagStandService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::FlagStandService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1ca4430 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_16FlagStandServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::FlagStandService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r14
  const RBX::Name *v4; // rdx
  boost::shared_ptr<RBX::Instance> ServiceByClassName; // rax
  volatile signed __int32 *pi; // rbx
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-28h]

  v1 = RBX::ServiceProvider::getClassIndex<RBX::FlagStandService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    v4 = qword_2A9F1C8;
    if ( !qword_2A9F1C8 )
    {
      v4 = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr((RBX::FlagStandService *)this) + 1);
      qword_2A9F1C8 = v4;
    }
    ServiceByClassName = RBX::ServiceProvider::findServiceByClassName(this, v4);
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ServiceProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          this,
          ServiceByClassName.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  return v2;
}


// Address: 0x1ca45a0 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_16FlagStandServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::FlagStandService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2A9F1D4) )
  {
    if ( !(_BYTE)byte_2A9F1E0 && __cxa_guard_acquire(&byte_2A9F1E0) )
    {
      qword_2A9F1D8 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2A9F1E0);
    }
    boost::thread_detail::commit_once_region(&stru_2A9F1D4);
  }
  if ( !(_BYTE)byte_2A9F1E0 && __cxa_guard_acquire(&byte_2A9F1E0) )
  {
    qword_2A9F1D8 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2A9F1E0);
  }
  return qword_2A9F1D8;
}


// Address: 0x1d53b60 | Name: _ZN3RBX15ServiceInstanceD0Ev
void __fastcall RBX::ServiceInstance::~ServiceInstance(RBX::ServiceInstance *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1f8ce90 | Name: _ZNK3RBX15ServiceProvider6createINS_13HapticServiceEEEPT_v
RBX::HapticService *__fastcall RBX::ServiceProvider::create<RBX::HapticService>(const RBX::ServiceProvider *this)
{
  RBX::HapticService *px; // rbx
  size_t v3; // rsi
  boost::shared_ptr<RBX::Instance> *v4; // rax
  volatile signed __int32 *pi; // rbx
  RBX::Instance *v6; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  px = (RBX::HapticService *)RBX::ServiceProvider::refByClass<RBX::HapticService>(this)->px;
  if ( !px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::HapticService>();
    RBX::Instance::setAndLockParent(v6, (RBX::Instance *)this);
    v3 = RBX::ServiceProvider::getClassIndex<RBX::HapticService>();
    v4 = RBX::ServiceProvider::refAt(this, v3);
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v4->px = v6;
    pi = (volatile signed __int32 *)v4->pn.pi_;
    v4->pn.pi_ = (boost::detail::sp_counted_base *)v7;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    px = (RBX::HapticService *)v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v7 + 16LL))();
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v7 + 24LL))();
      }
    }
  }
  return px;
}


// Address: 0x1f8cfb0 | Name: _ZNK3RBX15ServiceProvider10refByClassINS_13HapticServiceEEERN5boost10shared_ptrINS_8InstanceEEEv
boost::shared_ptr<RBX::Instance> *__fastcall RBX::ServiceProvider::refByClass<RBX::HapticService>(
        const RBX::ServiceProvider *this)
{
  size_t v1; // rax
  boost::shared_ptr<RBX::Instance> *v2; // r15
  const RBX::Name *NamePtr; // rax
  boost::shared_ptr<RBX::Instance> v5; // xmm0
  volatile signed __int32 *pi; // r14
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Instance> v8; // [rsp+0h] [rbp-28h] BYREF

  v1 = RBX::ServiceProvider::getClassIndex<RBX::HapticService>();
  v2 = RBX::ServiceProvider::refAt(this, v1);
  if ( !v2->px )
  {
    NamePtr = Class_getNamePtr(0);
    RBX::ServiceProvider::findServiceByClassName((__int64)&v8, this, NamePtr);
    v5 = v8;
    v8 = 0;
    pi = (volatile signed __int32 *)v2->pn.pi_;
    *v2 = v5;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    v7 = (volatile signed __int32 *)v8.pn.pi_;
    if ( v8.pn.pi_ )
    {
      if ( !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  return v2;
}


// Address: 0x1f8d070 | Name: _ZN3RBX15ServiceProvider13getClassIndexINS_13HapticServiceEEEmv
size_t __cdecl RBX::ServiceProvider::getClassIndex<RBX::HapticService>()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AB81B8) )
  {
    if ( !(_BYTE)byte_2AB81C8 && __cxa_guard_acquire(&byte_2AB81C8) )
    {
      qword_2AB81C0 = RBX::ServiceProvider::newIndex();
      __cxa_guard_release(&byte_2AB81C8);
    }
    boost::thread_detail::commit_once_region(&stru_2AB81B8);
  }
  if ( !(_BYTE)byte_2AB81C8 && __cxa_guard_acquire(&byte_2AB81C8) )
  {
    qword_2AB81C0 = RBX::ServiceProvider::newIndex();
    __cxa_guard_release(&byte_2AB81C8);
  }
  return qword_2AB81C0;
}


