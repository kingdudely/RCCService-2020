// Address: 0x1482670 | Name: _ZN3RBX12BadgeService12userHasBadgeEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::BadgeService::userHasBadge(
        RBX::Instance *this,
        boost::detail::sp_counted_base *userId,
        int64_t badgeId,
        boost::detail::sp_counted_base *rcx0,
        __int64 a5)
{
  RBX::Instance *parent; // rax
  RBX::Instance *v10; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Player> PlayerByID; // rax
  void **v15; // rdx
  void **v16; // rbp
  void **v17; // rbx
  bool v18; // cc
  void **v19; // rax
  unsigned __int64 v20; // rax
  boost::detail::atomic_int_least32_t *p_use_count; // rdi
  __int64 v22; // rsi
  std::__tree_node_base<void *> *v23; // r12
  __int64 v24; // rax
  std::__tree_node_base<void *> *v25; // rsi
  std::__tree_node_base<void *>::__parent_pointer left; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // r12
  std::__tree_node_base<void *>::__parent_pointer *p_left; // rbp
  void **v29; // rax
  void **v30; // rbx
  bool v31; // cc
  void **v32; // rcx
  std::__tree_node_base<void *> *v33; // r12
  __int64 v34; // rax
  std::__tree_node_base<void *> *v35; // rsi
  std::__tree_node_base<void *>::__parent_pointer *v36; // r12
  int v37; // edx
  void *v38; // rcx
  size_t v39; // r8
  const void *v40; // r9
  __int64 v41; // rbp
  int (**v42)(void); // rax
  __int64 v43; // rax
  boost::weak_ptr<RBX::BadgeService> v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  void (__fastcall *v48)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v49)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v50)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v52)(boost::_bi::value<long> *, boost::_bi::value<long> *, __int64); // rax
  void (__fastcall *v53)(char *, char *, __int64); // rax
  boost::detail::sp_counted_base *v54; // rdi
  _QWORD *v55; // r14
  __int64 v56; // rbx
  void **v57; // rbp
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > a4; // [rsp+0h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+68h] [rbp-160h]
  char v60; // [rsp+70h] [rbp-158h]
  void *v61; // [rsp+80h] [rbp-148h]
  __int64 v62; // [rsp+98h] [rbp-130h]
  __int64 v63; // [rsp+A0h] [rbp-128h]
  __int128 v64; // [rsp+B0h] [rbp-118h]
  char v65; // [rsp+C0h] [rbp-108h]
  void *v66; // [rsp+D0h] [rbp-F8h]
  __int128 v67; // [rsp+E0h] [rbp-E8h] BYREF
  void *v68; // [rsp+F0h] [rbp-D8h]
  __int64 v69; // [rsp+F8h] [rbp-D0h]
  boost::weak_ptr<RBX::BadgeService> a1; // [rsp+100h] [rbp-C8h] BYREF
  boost::function<void (std::string *,std::exception *)>_0 v71; // [rsp+110h] [rbp-B8h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > v72; // [rsp+130h] [rbp-98h] BYREF

  if ( RBX::Workspace::serverIsPresent(this) )
  {
    a4.l_.a1_.t_.pn.pi_ = rcx0;
    v69 = a5;
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v10 = parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v10 = this;
      }
      descriptor = v10->descriptor;
      px = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v10)->px;
    }
    else
    {
      px = 0;
    }
    PlayerByID = RBX::Players::getPlayerByID((RBX::Players *)px, (int64_t)userId);
    if ( a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(void *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr + 16LL))(
          a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr,
          px,
          PlayerByID.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr + 24LL))(a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr);
      }
    }
    if ( !*((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) )
    {
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "Sorry, player with userId=%lld is not in this level at the moment",
        userId);
      if ( !a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base )
      {
        std::runtime_error::runtime_error(
          (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
          "call to empty boost::function");
        *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data
                                                                                          + 8));
      }
      v20 = (unsigned __int64)a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base & 0xFFFFFFFFFFFFFFFELL;
      p_use_count = &a4.l_.a1_.t_.pn.pi_->use_count_;
      v22 = 0;
      goto LABEL_65;
    }
    *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = (char *)this + 240;
    *(&a4.l_.a7_.t_.functor.data + 16) = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)(&a4.l_.a7_.t_.functor.data
                                                                                                  + 8));
    v15 = (void **)this + 36;
    v16 = (void **)*((_QWORD *)this + 36);
    if ( v16 )
    {
      v17 = (void **)this + 36;
      v18 = (__int64)v16[4] < (__int64)userId;
      if ( (__int64)v16[4] <= (__int64)userId )
        goto LABEL_23;
      while ( 1 )
      {
        v19 = (void **)*v16;
        v17 = v16;
        if ( !*v16 )
          break;
        while ( 1 )
        {
          v16 = v19;
          v18 = (__int64)v19[4] < (__int64)userId;
          if ( (__int64)v19[4] > (__int64)userId )
            break;
LABEL_23:
          if ( v18 )
          {
            v17 = v16 + 1;
            v19 = (void **)v16[1];
            if ( v19 )
              continue;
          }
          goto LABEL_29;
        }
      }
      v17 = v16;
    }
    else
    {
      v16 = (void **)this + 36;
      v17 = (void **)this + 36;
    }
LABEL_29:
    v23 = (std::__tree_node_base<void *> *)*v17;
    if ( !*v17 )
    {
      a4.l_.a1_.t_.px = (char *)this + 288;
      v23 = (std::__tree_node_base<void *> *)operator new(0x40u);
      v23[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)userId;
      *(_OWORD *)&v23[1].__parent_ = 0;
      v23[1].__right_ = (std::__tree_node_base<void *> *)((char *)v23 + 48);
      *(_OWORD *)&v23->__left_ = 0;
      v23->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v16;
      *v17 = v23;
      v24 = **((_QWORD **)this + 35);
      if ( v24 )
      {
        *((_QWORD *)this + 35) = v24;
        v25 = (std::__tree_node_base<void *> *)*v17;
      }
      else
      {
        v25 = v23;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 36),
        v25);
      ++*((_QWORD *)this + 37);
      v15 = (void **)a4.l_.a1_.t_.px;
    }
    left = v23[1].__parent_;
    p_parent = &v23[1].__parent_;
    if ( !left )
      goto LABEL_41;
    p_left = p_parent;
    do
    {
      if ( (__int64)left[4].__left_ >= badgeId )
        p_left = &left->__left_;
      left = left[(__int64)left[4].__left_ < badgeId].__left_;
    }
    while ( left );
    if ( p_left == p_parent || (__int64)p_left[4] > badgeId )
LABEL_41:
      p_left = p_parent;
    v29 = (void **)*v15;
    if ( *v15 )
    {
      v30 = (void **)this + 36;
      v31 = (__int64)v29[4] < (__int64)userId;
      if ( (__int64)v29[4] <= (__int64)userId )
        goto LABEL_48;
      while ( 1 )
      {
        v32 = (void **)*v29;
        v30 = v29;
        if ( !*v29 )
          break;
        while ( 1 )
        {
          v29 = v32;
          v31 = (__int64)v32[4] < (__int64)userId;
          if ( (__int64)v32[4] > (__int64)userId )
            break;
LABEL_48:
          if ( v31 )
          {
            v30 = v29 + 1;
            v32 = (void **)v29[1];
            if ( v32 )
              continue;
          }
          v15 = v29;
          goto LABEL_52;
        }
      }
      v15 = v29;
      v30 = v29;
    }
    else
    {
      v30 = v15;
    }
LABEL_52:
    v33 = (std::__tree_node_base<void *> *)*v30;
    if ( !*v30 )
    {
      a4.l_.a1_.t_.px = v15;
      v33 = (std::__tree_node_base<void *> *)operator new(0x40u);
      v33[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)userId;
      *(_OWORD *)&v33[1].__parent_ = 0;
      v33[1].__right_ = (std::__tree_node_base<void *> *)((char *)v33 + 48);
      *(_OWORD *)&v33->__left_ = 0;
      v33->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)a4.l_.a1_.t_.px;
      *v30 = v33;
      v34 = **((_QWORD **)this + 35);
      if ( v34 )
      {
        *((_QWORD *)this + 35) = v34;
        v35 = (std::__tree_node_base<void *> *)*v30;
      }
      else
      {
        v35 = v33;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 36),
        v35);
      ++*((_QWORD *)this + 37);
    }
    v36 = &v33[1].__parent_;
    if ( *(&a4.l_.a7_.t_.functor.data + 16) )
      pthread_mutex_unlock(*((pthread_mutex_t **)&a4.l_.a7_.t_.functor.data + 1));
    if ( p_left != v36 )
    {
      if ( !a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base )
      {
        std::runtime_error::runtime_error(
          (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
          "call to empty boost::function");
        *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data
                                                                                          + 8));
      }
      v20 = (unsigned __int64)a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base & 0xFFFFFFFFFFFFFFFELL;
      p_use_count = &a4.l_.a1_.t_.pn.pi_->use_count_;
      v22 = 1;
LABEL_65:
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int64))(v20 + 8))(p_use_count, v22);
      return;
    }
    if ( RBX::BadgeService::isHasBadgeHot((RBX::BadgeService *)this, (int64_t)userId, badgeId) )
    {
      if ( !a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base )
      {
        std::runtime_error::runtime_error(
          (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
          "call to empty boost::function");
        *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data
                                                                                          + 8));
      }
      v20 = (unsigned __int64)a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base & 0xFFFFFFFFFFFFFFFELL;
      v22 = 0;
      p_use_count = &a4.l_.a1_.t_.pn.pi_->use_count_;
      goto LABEL_65;
    }
    v67 = 0;
    v68 = 0;
    ApiBadgesUrlConstruction::constructHasBadgeUrl(
      (ApiBadgesUrlConstruction *)(&a4.l_.a7_.t_.functor.data + 8),
      (__int64)userId,
      badgeId);
    std::string::operator=((soap *)&v67, (int)(&a4.l_.a7_.t_.functor.data + 8), v37, v38, v39, v40);
    v41 = v69;
    if ( a4.l_.a7_.t_.functor.type.const_qualified )
      operator delete(ptr);
    RBX::Http::Http(
      (RBX::Http *)(&a4.l_.a7_.t_.functor.data + 8),
      (const std::string *)&v67,
      RBX::HttpRequestType::Http_RequestBadgeService);
    RBX::weak_from<RBX::BadgeService>((RBX::BadgeService *)this);
    *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) = 0;
    v42 = a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base;
    if ( a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base )
    {
      *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) = a4.l_.a1_.t_.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v42 & 1) != 0 )
      {
        a4.l_.a7_.t_.functor.obj_ptr = *(void **)&a4.l_.a1_.t_.pn.pi_[1].use_count_;
        *((_OWORD *)&a4.l_.a6_.t_.functor.data + 1) = *(_OWORD *)&a4.l_.a1_.t_.pn.pi_->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, char *, _QWORD))((unsigned __int64)v42
                                                                                      & 0xFFFFFFFFFFFFFFFELL))(
          &a4.l_.a1_.t_.pn.pi_->use_count_,
          &a4.l_.a6_.t_.functor.data + 16,
          0);
      }
    }
    a4.l_.a2_.t_ = 0;
    v43 = *(_QWORD *)v41;
    if ( *(_QWORD *)v41 )
    {
      a4.l_.a2_.t_ = *(_QWORD *)v41;
      if ( (v43 & 1) != 0 )
      {
        a4.l_.a6_.t_.functor.obj_ptr = *(void **)(v41 + 24);
        *(_OWORD *)&a4.l_.a3_.t_ = *(_OWORD *)(v41 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, boost::_bi::value<long> *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(
          v41 + 8,
          &a4.l_.a3_,
          0);
      }
    }
    v44.px = &a1;
    v44.pn.pi_ = userId;
    boost::bind<void,boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::BadgeService>,long,long,boost::arg<1>,boost::arg<2>,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>(
      &v72,
      RBX::BadgeService::hasBadgeResultHelper,
      v44,
      badgeId,
      (__int64)(&a4.l_.a6_.t_.functor.data + 8),
      (boost::arg<1>)&a4.l_.a2_,
      (boost::arg<2>)a4.l_.a1_.t_.px,
      *(boost::function<void (bool)> *)((char *)&a4.l_.boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2> >
                                      + 8),
      *(boost::function<void (std::string)>_0 *)&a4.l_.a6_.t_.functor.obj_ptr);
    boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService>>,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      &v71,
      a4,
      (boost::enable_if_c<true,int>::type)&v72);
    RBX::Http::get((RBX::Http *)(&a4.l_.a7_.t_.functor.data + 8), (__int64 *)&v71, 0, v45, v46, v47);
    if ( v71.vtable )
    {
      if ( ((__int64)v71.vtable & 1) == 0 )
      {
        v48 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v71.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v48 )
          v48(&v71.functor, &v71.functor, 2);
      }
      v71.vtable = 0;
    }
    if ( v72.l_.a7_.t_.vtable )
    {
      if ( ((__int64)v72.l_.a7_.t_.vtable & 1) == 0 )
      {
        v49 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v72.l_.a7_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v49 )
          v49(&v72.l_.a7_.t_.functor, &v72.l_.a7_.t_.functor, 2);
      }
      v72.l_.a7_.t_.vtable = 0;
    }
    if ( v72.l_.a6_.t_.vtable )
    {
      if ( ((__int64)v72.l_.a6_.t_.vtable & 1) == 0 )
      {
        v50 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v72.l_.a6_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v50 )
          v50(&v72.l_.a6_.t_.functor, &v72.l_.a6_.t_.functor, 2);
      }
      v72.l_.a6_.t_.vtable = 0;
    }
    pi = v72.l_.a1_.t_.pn.pi_;
    if ( v72.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v72.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( a4.l_.a2_.t_ )
    {
      if ( (a4.l_.a2_.t_ & 1) == 0 )
      {
        v52 = *(void (__fastcall **)(boost::_bi::value<long> *, boost::_bi::value<long> *, __int64))(a4.l_.a2_.t_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v52 )
          v52(&a4.l_.a3_, &a4.l_.a3_, 2);
      }
      a4.l_.a2_.t_ = 0;
    }
    if ( *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) )
    {
      if ( !a4.l_.a6_.t_.functor.type.const_qualified )
      {
        v53 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&a4.l_.a6_.t_.functor.data + 1)
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v53 )
          v53(&a4.l_.a6_.t_.functor.data + 16, &a4.l_.a6_.t_.functor.data + 16, 2);
      }
      *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) = 0;
    }
    v54 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
    if ( (v65 & 1) != 0 )
      operator delete(v66);
    v55 = (_QWORD *)*((_QWORD *)&v64 + 1);
    if ( *((_QWORD *)&v64 + 1) )
    {
      if ( v63 )
      {
        v56 = v62;
        v57 = *(void ***)(*((_QWORD *)&v64 + 1) + 8 * v62);
        do
        {
          v55[v56] = *v57;
          if ( ((_BYTE)v57[5] & 1) != 0 )
            operator delete(v57[7]);
          if ( ((_BYTE)v57[2] & 1) != 0 )
            operator delete(v57[4]);
          operator delete(v57);
          --v63;
          v57 = (void **)v55[v56];
        }
        while ( v57 );
        v55 = (_QWORD *)*((_QWORD *)&v64 + 1);
      }
      operator delete(v55);
      v64 = 0;
    }
    if ( (v60 & 1) != 0 )
      operator delete(v61);
    if ( (v67 & 1) != 0 )
      operator delete(v68);
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_WARNING, "Sorry, badges can only be queried by the Roblox game servers");
    if ( !rcx0->_vptr$sp_counted_base )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
        "call to empty boost::function");
      *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data + 8));
    }
    (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, _QWORD))(((unsigned __int64)rcx0->_vptr$sp_counted_base
                                                                           & 0xFFFFFFFFFFFFFFFELL)
                                                                          + 8))(
      &rcx0->use_count_,
      0);
  }
}


// Address: 0x1483180 | Name: _ZN3RBX12BadgeService17userHasBadgeAsyncEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::BadgeService::userHasBadgeAsync(
        RBX::Instance *this,
        boost::detail::sp_counted_base *userId,
        int64_t badgeId,
        __int64 *rcx0,
        boost::detail::function::vtable_base *a5)
{
  RBX::Instance *parent; // rax
  RBX::Instance *v9; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Player *v13; // rdi
  _QWORD *v14; // rax
  int v15; // r8d
  int v16; // r9d
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  unsigned __int64 v21; // rax
  void *v22; // rdi
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  boost::weak_ptr<RBX::BadgeService> v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  void (__fastcall *v28)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v29)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v30)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v32)(char *, char *, __int64); // rax
  void (__fastcall *v33)(char *, char *, __int64); // rax
  boost::detail::sp_counted_base *v34; // rdi
  _QWORD *v35; // r14
  void *v36; // rbx
  void **v37; // rbp
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > a4; // [rsp+0h] [rbp-1F8h] BYREF
  __int64 v39; // [rsp+68h] [rbp-190h]
  __int128 v40; // [rsp+70h] [rbp-188h] BYREF
  void *v41; // [rsp+80h] [rbp-178h]
  void *v42; // [rsp+88h] [rbp-170h]
  __int128 v43; // [rsp+90h] [rbp-168h] BYREF
  char *v44; // [rsp+A0h] [rbp-158h]
  boost::weak_ptr<RBX::BadgeService> a1; // [rsp+A8h] [rbp-150h] BYREF
  boost::function<void (std::string *,std::exception *)>_0 v46; // [rsp+B8h] [rbp-140h] BYREF
  void (**v47)(std::runtime_error *__hidden); // [rsp+D8h] [rbp-120h] BYREF
  int v48; // [rsp+E0h] [rbp-118h]
  void *ptr; // [rsp+E8h] [rbp-110h]
  char v50; // [rsp+F0h] [rbp-108h]
  int v51; // [rsp+F8h] [rbp-100h]
  void *v52; // [rsp+100h] [rbp-F8h]
  char v53; // [rsp+108h] [rbp-F0h]
  int v54; // [rsp+110h] [rbp-E8h]
  void *v55; // [rsp+118h] [rbp-E0h]
  __int64 v56; // [rsp+120h] [rbp-D8h]
  int v57; // [rsp+128h] [rbp-D0h]
  __int128 v58; // [rsp+130h] [rbp-C8h]
  int v59; // [rsp+140h] [rbp-B8h]
  void *v60; // [rsp+148h] [rbp-B0h]
  void *v61; // [rsp+150h] [rbp-A8h]
  int v62; // [rsp+158h] [rbp-A0h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > v63; // [rsp+160h] [rbp-98h] BYREF

  a4.l_.a6_.t_.vtable = a5;
  if ( RBX::Players::getGameMode(this) == RBX::Network::GameMode::DPHYS_CLIENT )
  {
    if ( !this )
      goto LABEL_19;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v9 = parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v9 = this;
    }
    descriptor = v9->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v9)->px) == 0
      || (v13 = px[2].onDemandPtr.px) == 0
      || (boost::detail::sp_counted_base *)RBX::Player::getUserID(v13) != userId )
    {
LABEL_19:
      v44 = (char *)operator new(0x30u);
      v43 = xmmword_3E4D30;
      strcpy(v44, "UserHasBadgeAsync: can only query local player");
      boost::function1<void,std::string>::operator()(&a4.l_.a6_.t_.vtable->manager, &v43);
      if ( (v43 & 1) == 0 )
        return;
      v22 = v44;
      goto LABEL_75;
    }
  }
  if ( (__int64)userId < 0 )
  {
    if ( !*rcx0 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v47, "call to empty boost::function");
      v47 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v47);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))((*rcx0 & 0xFFFFFFFFFFFFFFFELL) + 8))(rcx0 + 1, 0);
  }
  else
  {
    v40 = 0;
    LODWORD(v41) = 0;
    v14 = operator new(8u);
    LODWORD(a4.l_.a1_.t_.pn.pi_) = (_DWORD)v14;
    LODWORD(a4.l_.a3_.t_) = (_DWORD)v14 + 8;
    *v14 = badgeId;
    ApiBadgesUrlConstruction::constructBadgeAwardedDatesUrlApiV1(
      (unsigned int)&v47,
      (_DWORD)userId,
      (unsigned int)&a4.l_.a1_.t_.pn,
      (_DWORD)v14 + 8,
      v15,
      v16,
      a4.f_,
      (__int64)a4.l_.a1_.t_.px,
      a4.l_.a1_.t_.pn.pi_,
      (_BYTE)v14 + 8,
      a4.l_.a3_.t_,
      a4.l_.a6_.t_.vtable,
      a4.l_.a6_.t_.functor.data,
      *((_DWORD *)&a4.l_.a6_.t_.functor.data + 2),
      a4.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr,
      (char)a4.l_.a7_.t_.vtable,
      a4.l_.a7_.t_.functor.obj_ptr,
      *((void **)&a4.l_.a7_.t_.functor.data + 1),
      *(&a4.l_.a7_.t_.functor.data + 16),
      v39,
      (void *)v40,
      SBYTE8(v40),
      (_DWORD)v41,
      v42,
      v43,
      DWORD2(v43),
      v44,
      (char)a1.px,
      a1.pn.pi_,
      v46.vtable,
      v46.functor.obj_ptr,
      *((_DWORD *)&v46.functor.data + 2),
      *((_DWORD *)&v46.functor.data + 4),
      (char)v47,
      v48,
      ptr,
      v50,
      v51,
      v52,
      v53,
      v54,
      v55,
      v56,
      v57,
      (void *)v58,
      SBYTE8(v58),
      v59,
      v60,
      (char)v61,
      v62,
      v63.f_,
      (char)v63.l_.a1_.t_.px,
      v63.l_.a1_.t_.pn.pi_,
      (void *)v63.l_.a2_.t_);
    std::string::operator=((soap *)&v40, (int)&v47, v17, v18, v19, v20);
    if ( ((unsigned __int8)v47 & 1) != 0 )
      operator delete(ptr);
    if ( a4.l_.a1_.t_.pn.pi_ )
    {
      a4.l_.a2_.t_ = (__int64)a4.l_.a1_.t_.pn.pi_;
      operator delete(a4.l_.a1_.t_.pn.pi_);
    }
    RBX::Http::Http((RBX::Http *)&v47, (const std::string *)&v40, RBX::HttpRequestType::Http_RequestBadgeService);
    RBX::weak_from<RBX::BadgeService>((RBX::BadgeService *)this);
    a4.l_.a7_.t_.functor.obj_ptr = 0;
    v21 = *rcx0;
    if ( *rcx0 )
    {
      a4.l_.a7_.t_.functor.obj_ptr = (void *)*rcx0;
      if ( (v21 & 1) != 0 )
      {
        v39 = rcx0[3];
        *(_OWORD *)(&a4.l_.a7_.t_.functor.data + 8) = *(_OWORD *)(rcx0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, bool *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(
          rcx0 + 1,
          &a4.l_.a7_.t_.functor.type.const_qualified,
          0);
      }
    }
    a4.l_.a6_.t_.functor.obj_ptr = 0;
    manager = a4.l_.a6_.t_.vtable->manager;
    if ( a4.l_.a6_.t_.vtable->manager )
    {
      a4.l_.a6_.t_.functor.obj_ptr = a4.l_.a6_.t_.vtable->manager;
      if ( ((unsigned __int8)manager & 1) != 0 )
      {
        a4.l_.a7_.t_.vtable = (boost::detail::function::vtable_base *)a4.l_.a6_.t_.vtable[3].manager;
        *(_OWORD *)(&a4.l_.a6_.t_.functor.data + 8) = *(_OWORD *)&a4.l_.a6_.t_.vtable[1].manager;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::vtable_base *, bool *, _QWORD))((unsigned __int64)manager
                                                                                       & 0xFFFFFFFFFFFFFFFELL))(
          a4.l_.a6_.t_.vtable + 1,
          &a4.l_.a6_.t_.functor.type.const_qualified,
          0);
      }
    }
    v24.px = &a1;
    v24.pn.pi_ = userId;
    boost::bind<void,boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::BadgeService>,long,long,boost::arg<1>,boost::arg<2>,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>(
      &v63,
      RBX::BadgeService::userHasBadgeAsyncResultHelper,
      v24,
      badgeId,
      (__int64)&a4.l_.a7_.t_.functor,
      (boost::arg<1>)&a4.l_.a6_.t_.functor,
      (boost::arg<2>)a4.l_.a1_.t_.px,
      *(boost::function<void (bool)> *)((char *)&a4.l_.boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2> >
                                      + 8),
      *(boost::function<void (std::string)>_0 *)&a4.l_.a6_.t_.functor.obj_ptr);
    boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService>>,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      &v46,
      a4,
      (boost::enable_if_c<true,int>::type)&v63);
    RBX::Http::get((RBX::Http *)&v47, (__int64 *)&v46, 0, v25, v26, v27);
    if ( v46.vtable )
    {
      if ( ((__int64)v46.vtable & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v46.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&v46.functor, &v46.functor, 2);
      }
      v46.vtable = 0;
    }
    if ( v63.l_.a7_.t_.vtable )
    {
      if ( ((__int64)v63.l_.a7_.t_.vtable & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v63.l_.a7_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
          v29(&v63.l_.a7_.t_.functor, &v63.l_.a7_.t_.functor, 2);
      }
      v63.l_.a7_.t_.vtable = 0;
    }
    if ( v63.l_.a6_.t_.vtable )
    {
      if ( ((__int64)v63.l_.a6_.t_.vtable & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v63.l_.a6_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(&v63.l_.a6_.t_.functor, &v63.l_.a6_.t_.functor, 2);
      }
      v63.l_.a6_.t_.vtable = 0;
    }
    pi = v63.l_.a1_.t_.pn.pi_;
    if ( v63.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v63.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( a4.l_.a6_.t_.functor.obj_ptr )
    {
      if ( (a4.l_.a6_.t_.functor.data & 1) == 0 )
      {
        v32 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a4.l_.a6_.t_.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v32 )
          v32(a4.l_.a6_.t_.functor.bound_memfunc_ptr.gap8, a4.l_.a6_.t_.functor.bound_memfunc_ptr.gap8, 2);
      }
      a4.l_.a6_.t_.functor.obj_ptr = 0;
    }
    if ( a4.l_.a7_.t_.functor.obj_ptr )
    {
      if ( (a4.l_.a7_.t_.functor.data & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a4.l_.a7_.t_.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(a4.l_.a7_.t_.functor.bound_memfunc_ptr.gap8, a4.l_.a7_.t_.functor.bound_memfunc_ptr.gap8, 2);
      }
      a4.l_.a7_.t_.functor.obj_ptr = 0;
    }
    v34 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
    if ( (v59 & 1) != 0 )
      operator delete(v61);
    v35 = (_QWORD *)*((_QWORD *)&v58 + 1);
    if ( *((_QWORD *)&v58 + 1) )
    {
      if ( v56 )
      {
        v36 = v55;
        v37 = *(void ***)(*((_QWORD *)&v58 + 1) + 8LL * (_QWORD)v55);
        do
        {
          v35[(_QWORD)v36] = *v37;
          if ( ((_BYTE)v37[5] & 1) != 0 )
            operator delete(v37[7]);
          if ( ((_BYTE)v37[2] & 1) != 0 )
            operator delete(v37[4]);
          operator delete(v37);
          --v56;
          v37 = (void **)v35[(_QWORD)v36];
        }
        while ( v37 );
        v35 = (_QWORD *)*((_QWORD *)&v58 + 1);
      }
      operator delete(v35);
      v58 = 0;
    }
    if ( (v50 & 1) != 0 )
      operator delete(v52);
    if ( (v40 & 1) != 0 )
    {
      v22 = v41;
LABEL_75:
      operator delete(v22);
    }
  }
}


// Address: 0x1483a20 | Name: _ZN3RBX12BadgeService17getBadgeInfoAsyncElN5boost8functionIFvNS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEEEEENS2_IFvSC_EEE
void __fastcall RBX::BadgeService::getBadgeInfoAsync(
        RBX::BadgeService *this,
        unsigned __int64 badgeId,
        const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *a3,
        __int64 *a4)
{
  unsigned __int64 v7; // rsi
  bool v8; // zf
  unsigned __int64 v9; // rcx
  double **v10; // rax
  double *v11; // rbx
  char *v12; // rbp
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // r15
  volatile signed __int32 *obj_ptr; // rbp
  _QWORD *v16; // rax
  __int64 *v17; // rbp
  _QWORD *v18; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  std::recursive_mutex *v20; // r14
  boost::detail::function::vtable_base *v21; // rax
  unsigned __int64 v22; // rbp
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  volatile signed __int32 *v28; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > >::key_type v29; // rcx
  void (__fastcall *v30)(__int64 *, __int64 *, __int64); // rax
  _QWORD *v31; // r14
  __int64 v32; // rbx
  void **v33; // rbp
  volatile signed __int32 *v34; // rdi
  boost::detail::function::vtable_base *v35; // rax
  RBX::Time v36; // rdx
  boost::detail::sp_counted_base *v37; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::function::vtable_base *v39; // rax
  unsigned __int64 v40; // rbp
  void (__fastcall *v41)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v42)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+8h] [rbp-150h] BYREF
  std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> > f; // [rsp+10h] [rbp-148h] BYREF
  __int64 v45; // [rsp+50h] [rbp-108h]
  __int64 v46; // [rsp+58h] [rbp-100h]
  __int128 v47; // [rsp+68h] [rbp-F0h]
  char v48; // [rsp+78h] [rbp-E0h]
  void *v49; // [rsp+88h] [rbp-D0h]
  bool externalRequest[8]; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-B0h] BYREF
  volatile signed __int32 *v52; // [rsp+B0h] [rbp-A8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > >::key_type v53; // [rsp+B8h] [rbp-A0h]
  __int128 v54; // [rsp+C0h] [rbp-98h] BYREF
  void *ptr; // [rsp+D0h] [rbp-88h]
  std::recursive_mutex *v56; // [rsp+E0h] [rbp-78h]
  __int64 v57; // [rsp+E8h] [rbp-70h]
  volatile signed __int32 *v58; // [rsp+F0h] [rbp-68h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+F8h] [rbp-60h] BYREF
  __int64 *v60; // [rsp+108h] [rbp-50h]
  _BYTE v61[16]; // [rsp+110h] [rbp-48h] BYREF
  void *v62; // [rsp+120h] [rbp-38h]

  k = badgeId;
  if ( (__int64)badgeId <= 0 )
  {
    ptr = 0;
    LOBYTE(v54) = 30;
    *((_QWORD *)&v54 + 1) = 0x6449656764616220LL;
    *(_QWORD *)((char *)&v54 + 1) = 0x2064696C61766E49LL;
    boost::function1<void,std::string>::operator()(a4, &v54);
    if ( (v54 & 1) != 0 )
      operator delete(ptr);
    return;
  }
  std::recursive_mutex::lock((std::recursive_mutex *)((char *)this + 376));
  v7 = *((_QWORD *)this + 42);
  v8 = *((_QWORD *)this + 43) == 0;
  v56 = (std::recursive_mutex *)((char *)this + 376);
  if ( v8
    || (v9 = badgeId % v7, (v10 = *(double ***)(*((_QWORD *)this + 46) + 8 * (badgeId % v7))) == 0)
    || (v11 = *v10) == 0 )
  {
LABEL_10:
    v60 = a4;
    *(_OWORD *)&f.first.vtable = 0;
    *((double *)&f.first.functor.data + 1) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + (double)dword_285C440;
    memset(&f.first.functor.data + 16, 0, 24);
    v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::BadgeService::BadgeInfo>>,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 328),
                    &k);
    v13 = *(_OWORD *)&f.first.vtable;
    *(_OWORD *)&f.first.vtable = 0;
    v14 = (volatile signed __int32 *)*((_QWORD *)v12 + 2);
    *(_OWORD *)(v12 + 8) = v13;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    *((_QWORD *)v12 + 3) = *((_QWORD *)&f.first.functor.data + 1);
    std::vector<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::deallocate((std::vector<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *)(v12 + 32));
    *((_OWORD *)v12 + 2) = *((_OWORD *)&f.first.functor.data + 1);
    *((_QWORD *)v12 + 6) = f.second.functor.obj_ptr;
    memset(&f.first.functor.data + 16, 0, 24);
    std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *)(&f.first.functor.data + 16));
    obj_ptr = (volatile signed __int32 *)f.first.functor.obj_ptr;
    if ( f.first.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)f.first.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
      }
    }
    v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::BadgeService::BadgeInfo>>,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 328),
            &k);
    v17 = v60;
    v18 = v16;
    f.first.vtable = 0;
    vtable = a3->vtable;
    v20 = v56;
    if ( a3->vtable )
    {
      f.first.vtable = a3->vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
        f.first.functor = a3->functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
          &a3->functor,
          &f.first.functor,
          0);
    }
    f.second.vtable = 0;
    v21 = (boost::detail::function::vtable_base *)*v17;
    if ( *v17 )
    {
      f.second.vtable = (boost::detail::function::vtable_base *)*v17;
      if ( ((unsigned __int8)v21 & 1) != 0 )
        f.second.functor = *(boost::detail::function::function_buffer *)(v17 + 1);
      else
        (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v21
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
          v17 + 1,
          &f.second.functor,
          0);
    }
    v22 = v18[5];
    if ( v22 >= v18[6] )
    {
      std::vector<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::__push_back_slow_path<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>(
        (std::vector<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *)(v18 + 4),
        &f);
    }
    else
    {
      *(_QWORD *)v22 = 0;
      boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::move_assign(
        (boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)v22,
        &f.first);
      *(_QWORD *)(v22 + 32) = 0;
      boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v22 + 32), &f.second);
      v18[5] += 64LL;
    }
    if ( f.second.vtable )
    {
      if ( ((__int64)f.second.vtable & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.second.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(&f.second.functor, &f.second.functor, 2);
      }
      f.second.vtable = 0;
    }
    if ( f.first.vtable )
    {
      if ( ((__int64)f.first.vtable & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.first.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&f.first.functor, &f.first.functor, 2);
      }
      f.first.vtable = 0;
    }
    std::recursive_mutex::unlock(v20);
    RBX::weak_from<RBX::BadgeService>(this);
    ApiBadgesUrlConstruction::constructBadgeInfoUrl((ApiBadgesUrlConstruction *)v61, k);
    RBX::Http::Http((RBX::Http *)&f, (const std::string *)v61, RBX::HttpRequestType::Http_RequestBadgeService);
    v27 = v57;
    v28 = v58;
    if ( v58 )
    {
      _InterlockedAdd(v58 + 3, 1u);
      v29 = k;
      _InterlockedAdd(v28 + 3, 1u);
      *(_QWORD *)externalRequest = 0;
      _InterlockedAdd(v28 + 3, 1u);
      _InterlockedAdd(v28 + 3, 1u);
      _InterlockedAdd(v28 + 3, 1u);
      _InterlockedAdd(v28 + 3, 1u);
      v51 = v27;
      v52 = v28;
      _InterlockedAdd(v28 + 3, 1u);
      v53 = v29;
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      *(_QWORD *)externalRequest = &off_28B87F8;
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
    else
    {
      v29 = k;
      v51 = v57;
      v52 = 0;
      v53 = k;
      *(_QWORD *)externalRequest = &off_28B87F8;
    }
    RBX::Http::get((RBX::Http *)&f, (__int64 *)externalRequest, 0, v29, v25, v26);
    if ( *(_QWORD *)externalRequest )
    {
      if ( !externalRequest[0] )
      {
        v30 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(&v51, &v51, 2);
      }
      *(_QWORD *)externalRequest = 0;
    }
    if ( v28 && !_InterlockedSub(v28 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    if ( (v48 & 1) != 0 )
      operator delete(v49);
    v31 = (_QWORD *)*((_QWORD *)&v47 + 1);
    if ( *((_QWORD *)&v47 + 1) )
    {
      if ( v46 )
      {
        v32 = v45;
        v33 = *(void ***)(*((_QWORD *)&v47 + 1) + 8 * v45);
        do
        {
          v31[v32] = *v33;
          if ( ((_BYTE)v33[5] & 1) != 0 )
            operator delete(v33[7]);
          if ( ((_BYTE)v33[2] & 1) != 0 )
            operator delete(v33[4]);
          operator delete(v33);
          --v46;
          v33 = (void **)v31[v32];
        }
        while ( v33 );
        v31 = (_QWORD *)*((_QWORD *)&v47 + 1);
      }
      operator delete(v31);
      v47 = 0;
    }
    if ( (*(&f.first.functor.data + 16) & 1) != 0 )
      operator delete(f.second.functor.obj_ptr);
    if ( (v61[0] & 1) != 0 )
      operator delete(v62);
    v34 = v58;
    if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    return;
  }
  while ( 1 )
  {
    if ( *((_QWORD *)v11 + 1) != badgeId )
    {
      if ( *((_QWORD *)v11 + 1) % v7 != v9 )
        goto LABEL_10;
      goto LABEL_9;
    }
    if ( *((_QWORD *)v11 + 2) == badgeId )
      break;
LABEL_9:
    v11 = *(double **)v11;
    if ( !v11 )
      goto LABEL_10;
  }
  if ( *((_QWORD *)v11 + 6) != *((_QWORD *)v11 + 7) )
  {
    f.first.vtable = 0;
    v35 = a3->vtable;
    if ( a3->vtable )
    {
      f.first.vtable = a3->vtable;
      if ( ((unsigned __int8)v35 & 1) != 0 )
        f.first.functor = a3->functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD, unsigned __int64))((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFFELL))(
          &a3->functor,
          &f.first.functor,
          0,
          v9);
    }
    f.second.vtable = 0;
    v39 = (boost::detail::function::vtable_base *)*a4;
    if ( *a4 )
    {
      f.second.vtable = (boost::detail::function::vtable_base *)*a4;
      if ( ((unsigned __int8)v39 & 1) != 0 )
        f.second.functor = *(boost::detail::function::function_buffer *)(a4 + 1);
      else
        (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD, unsigned __int64))((unsigned __int64)v39 & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 1,
          &f.second.functor,
          0,
          v9);
    }
    v40 = *((_QWORD *)v11 + 7);
    if ( v40 >= *((_QWORD *)v11 + 8) )
    {
      std::vector<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::__push_back_slow_path<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>(
        (std::vector<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *)(v11 + 6),
        &f);
    }
    else
    {
      *(_QWORD *)v40 = 0;
      boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::move_assign(
        (boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)v40,
        &f.first);
      *(_QWORD *)(v40 + 32) = 0;
      boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v40 + 32), &f.second);
      *((_QWORD *)v11 + 7) += 64LL;
    }
    if ( f.second.vtable )
    {
      if ( ((__int64)f.second.vtable & 1) == 0 )
      {
        v41 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.second.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v41 )
          v41(&f.second.functor, &f.second.functor, 2);
      }
      f.second.vtable = 0;
    }
    if ( f.first.vtable )
    {
      if ( ((__int64)f.first.vtable & 1) == 0 )
      {
        v42 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.first.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v42 )
          v42(&f.first.functor, &f.first.functor, 2);
      }
      f.first.vtable = 0;
    }
    goto LABEL_110;
  }
  if ( v11[5] <= RBX::Time::now<(RBX::Time::SampleMethod)2>().sec )
    goto LABEL_10;
  a0.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v11[3];
  v37 = (boost::detail::sp_counted_base *)*((_QWORD *)v11 + 4);
  a0.pn.pi_ = v37;
  if ( v37 )
    _InterlockedAdd(&v37->use_count_, 1u);
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
    a3,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)v36.sec, &a0));
  pi = a0.pn.pi_;
  if ( a0.pn.pi_ )
  {
    if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_110:
  std::recursive_mutex::unlock((std::recursive_mutex *)((char *)this + 376));
}


// Address: 0x14846d0 | Name: _ZN3RBX12BadgeService10awardBadgeEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::BadgeService::awardBadge(
        RBX::BadgeService *this,
        boost::detail::sp_counted_base *userId,
        boost::detail::sp_counted_base *badgeId,
        __int64 *rcx0,
        __int64 a5)
{
  RBX::BadgeService *v9; // rax
  RBX::BadgeService *v10; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Player> PlayerByID; // rax
  void **v15; // rsi
  void **v16; // rbp
  void **v17; // rbx
  bool v18; // cc
  void **v19; // rax
  __int64 v20; // rax
  std::__tree_node_base<void *> *v21; // r12
  __int64 v22; // rax
  std::__tree_node_base<void *> *v23; // rsi
  std::__tree_node_base<void *>::__parent_pointer parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // r12
  std::__tree_node_base<void *>::__parent_pointer *p_left; // rbp
  void **v27; // rax
  void **v28; // rbx
  bool v29; // cc
  void **v30; // rcx
  std::__tree_node_base<void *> *v31; // r12
  __int64 v32; // rax
  std::__tree_node_base<void *> *v33; // rsi
  std::__tree_node_base<void *>::__parent_pointer *v34; // r12
  __int64 v35; // rbp
  __int64 v36; // rax
  __int64 v37; // rax
  boost::weak_ptr<RBX::BadgeService> v38; // rdx
  void (__fastcall *v39)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v40)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v41)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v43)(boost::_bi::value<long> *, boost::_bi::value<long> *, __int64); // rax
  void (__fastcall *v44)(char *, char *, __int64); // rax
  boost::detail::sp_counted_base *v45; // rdi
  _QWORD *v46; // r14
  __int64 v47; // rbx
  void **v48; // rbp
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > a4; // [rsp+0h] [rbp-1E8h] BYREF
  char v50; // [rsp+70h] [rbp-178h]
  void *v51; // [rsp+80h] [rbp-168h]
  __int64 v52; // [rsp+98h] [rbp-150h]
  __int64 v53; // [rsp+A0h] [rbp-148h]
  __int128 v54; // [rsp+B0h] [rbp-138h]
  char v55; // [rsp+C0h] [rbp-128h]
  void *v56; // [rsp+D0h] [rbp-118h]
  __int128 v57; // [rsp+E0h] [rbp-108h] BYREF
  void *ptr; // [rsp+F0h] [rbp-F8h]
  __int64 v59; // [rsp+100h] [rbp-E8h]
  boost::weak_ptr<RBX::BadgeService> a1; // [rsp+108h] [rbp-E0h] BYREF
  boost::function<void (std::string *,std::exception *)>_0 v61; // [rsp+118h] [rbp-D0h] BYREF
  _BYTE v62[16]; // [rsp+138h] [rbp-B0h] BYREF
  void *v63; // [rsp+148h] [rbp-A0h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > v64; // [rsp+150h] [rbp-98h] BYREF

  if ( RBX::Workspace::serverIsPresent((const RBX::Instance *)this) )
  {
    a4.l_.a1_.t_.pn.pi_ = badgeId;
    v59 = a5;
    if ( this )
    {
      v9 = (RBX::BadgeService *)*((_QWORD *)this + 11);
      if ( v9 )
      {
        do
        {
          v10 = v9;
          v9 = (RBX::BadgeService *)*((_QWORD *)v9 + 11);
        }
        while ( v9 );
      }
      else
      {
        v10 = this;
      }
      v12 = *((_QWORD *)v10 + 3);
      px = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        px = RBX::ServiceProvider::refByClass<RBX::Players>(v10)->px;
    }
    else
    {
      px = 0;
    }
    PlayerByID = RBX::Players::getPlayerByID((RBX::Players *)px, (int64_t)userId);
    if ( a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(void *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr + 16LL))(
          a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr,
          px,
          PlayerByID.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr + 24LL))(a4.l_.a7_.t_.functor.bound_memfunc_ptr.obj_ptr);
      }
    }
    if ( !*((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) )
    {
      RBX::StandardOut::printf(MESSAGE_WARNING, "The player with userId=%lld is not present at the moment", userId);
      v20 = *rcx0;
      if ( !*rcx0 )
      {
        std::runtime_error::runtime_error(
          (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
          "call to empty boost::function");
        *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data
                                                                                          + 8));
      }
      goto LABEL_67;
    }
    if ( (__int64)a4.l_.a1_.t_.pn.pi_ <= 0 )
    {
      RBX::StandardOut::printf(MESSAGE_WARNING, "The badgeId %lld is invalid", a4.l_.a1_.t_.pn.pi_);
      v20 = *rcx0;
      if ( !*rcx0 )
      {
        std::runtime_error::runtime_error(
          (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
          "call to empty boost::function");
        *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data
                                                                                          + 8));
      }
      goto LABEL_67;
    }
    if ( (__int64)userId <= 0 )
    {
      v20 = *rcx0;
      if ( !*rcx0 )
      {
        std::runtime_error::runtime_error(
          (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
          "call to empty boost::function");
        *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data
                                                                                          + 8));
      }
      goto LABEL_67;
    }
    *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = (char *)this + 176;
    *(&a4.l_.a7_.t_.functor.data + 16) = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)(&a4.l_.a7_.t_.functor.data
                                                                                                  + 8));
    v15 = (void **)((char *)this + 224);
    v16 = (void **)*((_QWORD *)this + 28);
    if ( v16 )
    {
      v17 = (void **)((char *)this + 224);
      v18 = (__int64)v16[4] < (__int64)userId;
      if ( (__int64)v16[4] <= (__int64)userId )
        goto LABEL_25;
      while ( 1 )
      {
        v19 = (void **)*v16;
        v17 = v16;
        if ( !*v16 )
          break;
        while ( 1 )
        {
          v16 = v19;
          v18 = (__int64)v19[4] < (__int64)userId;
          if ( (__int64)v19[4] > (__int64)userId )
            break;
LABEL_25:
          if ( v18 )
          {
            v17 = v16 + 1;
            v19 = (void **)v16[1];
            if ( v19 )
              continue;
          }
          goto LABEL_35;
        }
      }
      v17 = v16;
    }
    else
    {
      v16 = (void **)((char *)this + 224);
      v17 = (void **)((char *)this + 224);
    }
LABEL_35:
    v21 = (std::__tree_node_base<void *> *)*v17;
    if ( !*v17 )
    {
      a4.l_.a1_.t_.px = (char *)this + 224;
      v21 = (std::__tree_node_base<void *> *)operator new(0x40u);
      v21[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)userId;
      *(_OWORD *)&v21[1].__parent_ = 0;
      v21[1].__right_ = (std::__tree_node_base<void *> *)((char *)v21 + 48);
      *(_OWORD *)&v21->__left_ = 0;
      v21->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v16;
      *v17 = v21;
      v22 = **((_QWORD **)this + 27);
      if ( v22 )
      {
        *((_QWORD *)this + 27) = v22;
        v23 = (std::__tree_node_base<void *> *)*v17;
      }
      else
      {
        v23 = v21;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 28),
        v23);
      ++*((_QWORD *)this + 29);
      v15 = (void **)a4.l_.a1_.t_.px;
    }
    parent = v21[1].__parent_;
    p_parent = &v21[1].__parent_;
    if ( !parent )
      goto LABEL_47;
    p_left = p_parent;
    do
    {
      if ( (__int64)parent[4].__left_ >= (__int64)a4.l_.a1_.t_.pn.pi_ )
        p_left = &parent->__left_;
      parent = parent[(__int64)parent[4].__left_ < (__int64)a4.l_.a1_.t_.pn.pi_].__left_;
    }
    while ( parent );
    if ( p_left == p_parent || (__int64)p_left[4] > (__int64)a4.l_.a1_.t_.pn.pi_ )
LABEL_47:
      p_left = p_parent;
    v27 = (void **)*v15;
    if ( *v15 )
    {
      v28 = (void **)((char *)this + 224);
      v29 = (__int64)v27[4] < (__int64)userId;
      if ( (__int64)v27[4] <= (__int64)userId )
        goto LABEL_54;
      while ( 1 )
      {
        v30 = (void **)*v27;
        v28 = v27;
        if ( !*v27 )
          break;
        while ( 1 )
        {
          v27 = v30;
          v29 = (__int64)v30[4] < (__int64)userId;
          if ( (__int64)v30[4] > (__int64)userId )
            break;
LABEL_54:
          if ( v29 )
          {
            v28 = v27 + 1;
            v30 = (void **)v27[1];
            if ( v30 )
              continue;
          }
          v15 = v27;
          goto LABEL_58;
        }
      }
      v15 = v27;
      v28 = v27;
    }
    else
    {
      v28 = v15;
    }
LABEL_58:
    v31 = (std::__tree_node_base<void *> *)*v28;
    if ( !*v28 )
    {
      a4.l_.a1_.t_.px = v15;
      v31 = (std::__tree_node_base<void *> *)operator new(0x40u);
      v31[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)userId;
      *(_OWORD *)&v31[1].__parent_ = 0;
      v31[1].__right_ = (std::__tree_node_base<void *> *)((char *)v31 + 48);
      *(_OWORD *)&v31->__left_ = 0;
      v31->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)a4.l_.a1_.t_.px;
      *v28 = v31;
      v32 = **((_QWORD **)this + 27);
      if ( v32 )
      {
        *((_QWORD *)this + 27) = v32;
        v33 = (std::__tree_node_base<void *> *)*v28;
      }
      else
      {
        v33 = v31;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 28),
        v33);
      ++*((_QWORD *)this + 29);
    }
    v34 = &v31[1].__parent_;
    if ( *(&a4.l_.a7_.t_.functor.data + 16) )
      pthread_mutex_unlock(*((pthread_mutex_t **)&a4.l_.a7_.t_.functor.data + 1));
    if ( p_left != v34 )
    {
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "We already gave out badgeId=%lld to userId=%lld",
        a4.l_.a1_.t_.pn.pi_,
        userId);
      v20 = *rcx0;
      if ( !*rcx0 )
      {
        std::runtime_error::runtime_error(
          (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
          "call to empty boost::function");
        *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data
                                                                                          + 8));
      }
LABEL_67:
      (*(void (__fastcall **)(__int64 *, _QWORD))((v20 & 0xFFFFFFFFFFFFFFFELL) + 8))(rcx0 + 1, 0);
      return;
    }
    ApiBadgesUrlConstruction::constructAwardBadgeUrl(
      (ApiBadgesUrlConstruction *)v62,
      (__int64)userId,
      (__int64)a4.l_.a1_.t_.pn.pi_,
      *((_QWORD *)this + 20));
    RBX::Http::Http(
      (RBX::Http *)(&a4.l_.a7_.t_.functor.data + 8),
      (const std::string *)v62,
      RBX::HttpRequestType::Http_RequestBadgeService);
    v57 = 0;
    ptr = 0;
    RBX::weak_from<RBX::BadgeService>(this);
    v35 = v59;
    *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) = 0;
    v36 = *rcx0;
    if ( *rcx0 )
    {
      *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) = *rcx0;
      if ( (v36 & 1) != 0 )
      {
        a4.l_.a7_.t_.functor.obj_ptr = (void *)rcx0[3];
        *((_OWORD *)&a4.l_.a6_.t_.functor.data + 1) = *(_OWORD *)(rcx0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, char *, _QWORD))(v36 & 0xFFFFFFFFFFFFFFFELL))(
          rcx0 + 1,
          &a4.l_.a6_.t_.functor.data + 16,
          0);
      }
    }
    a4.l_.a2_.t_ = 0;
    v37 = *(_QWORD *)v35;
    if ( *(_QWORD *)v35 )
    {
      a4.l_.a2_.t_ = *(_QWORD *)v35;
      if ( (v37 & 1) != 0 )
      {
        a4.l_.a6_.t_.functor.obj_ptr = *(void **)(v35 + 24);
        *(_OWORD *)&a4.l_.a3_.t_ = *(_OWORD *)(v35 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, boost::_bi::value<long> *, _QWORD))(v37 & 0xFFFFFFFFFFFFFFFELL))(
          v35 + 8,
          &a4.l_.a3_,
          0);
      }
    }
    v38.px = &a1;
    v38.pn.pi_ = userId;
    boost::bind<void,boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::BadgeService>,long,long,boost::arg<1>,boost::arg<2>,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>(
      &v64,
      RBX::BadgeService::awardBadgeResultHelper,
      v38,
      (__int64)a4.l_.a1_.t_.pn.pi_,
      (__int64)(&a4.l_.a6_.t_.functor.data + 8),
      (boost::arg<1>)&a4.l_.a2_,
      (boost::arg<2>)a4.l_.a1_.t_.px,
      *(boost::function<void (bool)> *)((char *)&a4.l_.boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2> >
                                      + 8),
      *(boost::function<void (std::string)>_0 *)&a4.l_.a6_.t_.functor.obj_ptr);
    boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService>>,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      &v61,
      a4,
      (boost::enable_if_c<true,int>::type)&v64);
    RBX::Http::post(
      (RBX::Http *)(&a4.l_.a7_.t_.functor.data + 8),
      (const std::string *)&v57,
      (const std::string *)&xmmword_2A1BE78,
      0,
      (__int64)&v61,
      0);
    if ( v61.vtable )
    {
      if ( ((__int64)v61.vtable & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v61.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(&v61.functor, &v61.functor, 2);
      }
      v61.vtable = 0;
    }
    if ( v64.l_.a7_.t_.vtable )
    {
      if ( ((__int64)v64.l_.a7_.t_.vtable & 1) == 0 )
      {
        v40 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v64.l_.a7_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v40 )
          v40(&v64.l_.a7_.t_.functor, &v64.l_.a7_.t_.functor, 2);
      }
      v64.l_.a7_.t_.vtable = 0;
    }
    if ( v64.l_.a6_.t_.vtable )
    {
      if ( ((__int64)v64.l_.a6_.t_.vtable & 1) == 0 )
      {
        v41 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v64.l_.a6_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v41 )
          v41(&v64.l_.a6_.t_.functor, &v64.l_.a6_.t_.functor, 2);
      }
      v64.l_.a6_.t_.vtable = 0;
    }
    pi = v64.l_.a1_.t_.pn.pi_;
    if ( v64.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v64.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( a4.l_.a2_.t_ )
    {
      if ( (a4.l_.a2_.t_ & 1) == 0 )
      {
        v43 = *(void (__fastcall **)(boost::_bi::value<long> *, boost::_bi::value<long> *, __int64))(a4.l_.a2_.t_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v43 )
          v43(&a4.l_.a3_, &a4.l_.a3_, 2);
      }
      a4.l_.a2_.t_ = 0;
    }
    if ( *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) )
    {
      if ( !a4.l_.a6_.t_.functor.type.const_qualified )
      {
        v44 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&a4.l_.a6_.t_.functor.data + 1)
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v44 )
          v44(&a4.l_.a6_.t_.functor.data + 16, &a4.l_.a6_.t_.functor.data + 16, 2);
      }
      *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) = 0;
    }
    v45 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    if ( (v57 & 1) != 0 )
      operator delete(ptr);
    if ( (v55 & 1) != 0 )
      operator delete(v56);
    v46 = (_QWORD *)*((_QWORD *)&v54 + 1);
    if ( *((_QWORD *)&v54 + 1) )
    {
      if ( v53 )
      {
        v47 = v52;
        v48 = *(void ***)(*((_QWORD *)&v54 + 1) + 8 * v52);
        do
        {
          v46[v47] = *v48;
          if ( ((_BYTE)v48[5] & 1) != 0 )
            operator delete(v48[7]);
          if ( ((_BYTE)v48[2] & 1) != 0 )
            operator delete(v48[4]);
          operator delete(v48);
          --v53;
          v48 = (void **)v46[v47];
        }
        while ( v48 );
        v46 = (_QWORD *)*((_QWORD *)&v54 + 1);
      }
      operator delete(v46);
      v54 = 0;
    }
    if ( (v50 & 1) != 0 )
      operator delete(v51);
    if ( (v62[0] & 1) != 0 )
      operator delete(v63);
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_WARNING, "Sorry, badges can only be awarded by Roblox game servers");
    if ( !*rcx0 )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)(&a4.l_.a7_.t_.functor.data + 8),
        "call to empty boost::function");
      *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&a4.l_.a7_.t_.functor.data + 8));
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))((*rcx0 & 0xFFFFFFFFFFFFFFFELL) + 8))(rcx0 + 1, 0);
  }
}


// Address: 0x1485250 | Name: _ZN3RBX12BadgeService10isDisabledElN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::BadgeService::isDisabled(RBX::Instance *this, unsigned __int64 badgeId, __int64 *a3, __int64 a4)
{
  boost::detail::function::vtable_base *vtable; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  char *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  void (__fastcall *v13)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v15; // rdi
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v17; // rdi
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v19; // rdi
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v21; // rdi
  __int64 v22; // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v26; // rdi
  void *v27; // rdi
  _QWORD v28[5]; // [rsp+0h] [rbp-198h] BYREF
  __int64 v29; // [rsp+28h] [rbp-170h]
  boost::detail::function::vtable_base *v30; // [rsp+30h] [rbp-168h]
  volatile signed __int32 *obj_ptr; // [rsp+38h] [rbp-160h]
  __int64 v32; // [rsp+40h] [rbp-158h]
  __int128 v33; // [rsp+48h] [rbp-150h] BYREF
  __int64 v34; // [rsp+58h] [rbp-140h]
  boost::detail::function::vtable_base *v35; // [rsp+60h] [rbp-138h]
  volatile signed __int32 *v36; // [rsp+68h] [rbp-130h]
  __int64 v37; // [rsp+70h] [rbp-128h]
  __int128 v38; // [rsp+78h] [rbp-120h] BYREF
  __int64 v39; // [rsp+88h] [rbp-110h]
  boost::detail::function::vtable_base *v40; // [rsp+90h] [rbp-108h]
  volatile signed __int32 *v41; // [rsp+98h] [rbp-100h]
  __int64 v42; // [rsp+A0h] [rbp-F8h]
  __int128 v43; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-E0h]
  boost::detail::function::vtable_base *v45; // [rsp+C0h] [rbp-D8h]
  volatile signed __int32 *v46; // [rsp+C8h] [rbp-D0h]
  __int64 v47; // [rsp+D0h] [rbp-C8h]
  __int128 v48; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-B0h]
  boost::detail::function::vtable_base *v50; // [rsp+F0h] [rbp-A8h]
  volatile signed __int32 *v51; // [rsp+F8h] [rbp-A0h]
  __int64 v52; // [rsp+100h] [rbp-98h]
  __int128 v53; // [rsp+108h] [rbp-90h] BYREF
  __int64 v54; // [rsp+118h] [rbp-80h]
  __int64 v55; // [rsp+120h] [rbp-78h] BYREF
  __int128 v56; // [rsp+128h] [rbp-70h] BYREF
  __int64 v57; // [rsp+138h] [rbp-60h]
  boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 v58; // [rsp+140h] [rbp-58h] BYREF
  boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0 v59; // [rsp+160h] [rbp-38h]

  if ( !RBX::Workspace::serverIsPresent(this) )
  {
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "Sorry, badges can only be tested if they are disabled on Roblox game servers");
    v9 = *a3;
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v28, "call to empty boost::function");
      v28[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v28);
    }
    goto LABEL_11;
  }
  if ( *((_QWORD *)this + 20) == -1 )
  {
    v9 = *a3;
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v28, "call to empty boost::function");
      v28[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v28);
    }
LABEL_11:
    (*(void (__fastcall **)(__int64 *, __int64))((v9 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 1);
    return;
  }
  RBX::weak_from<RBX::BadgeService>((RBX::BadgeService *)this);
  vtable = v59.vtable;
  v30 = v59.vtable;
  obj_ptr = (volatile signed __int32 *)v59.functor.obj_ptr;
  if ( v59.functor.obj_ptr )
    _InterlockedAdd((volatile signed __int32 *)v59.functor.obj_ptr + 3, 1u);
  v32 = 0;
  v8 = *a3;
  if ( *a3 )
  {
    v32 = *a3;
    if ( (v8 & 1) != 0 )
    {
      v34 = a3[3];
      v33 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v33, 0);
      vtable = v30;
    }
  }
  v35 = vtable;
  v36 = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(obj_ptr + 3, 1u);
  v37 = 0;
  if ( v32 )
  {
    v37 = v32;
    if ( (v32 & 1) != 0 )
    {
      v39 = v34;
      v38 = v33;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(&v33, &v38, 0);
      vtable = v35;
    }
  }
  v58.vtable = 0;
  v40 = vtable;
  v41 = v36;
  if ( v36 )
    _InterlockedAdd(v36 + 3, 1u);
  v42 = 0;
  if ( v37 )
  {
    v42 = v37;
    if ( (v37 & 1) != 0 )
    {
      v44 = v39;
      v43 = v38;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v37 & 0xFFFFFFFFFFFFFFFELL))(&v38, &v43, 0);
      vtable = v40;
    }
  }
  v45 = vtable;
  v46 = v41;
  if ( v41 )
    _InterlockedAdd(v41 + 3, 1u);
  v47 = 0;
  if ( v42 )
  {
    v47 = v42;
    if ( (v42 & 1) != 0 )
    {
      v49 = v44;
      v48 = v43;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(&v43, &v48, 0);
      vtable = v45;
    }
  }
  v50 = vtable;
  v51 = v46;
  if ( v46 )
    _InterlockedAdd(v46 + 3, 1u);
  v52 = 0;
  if ( v47 )
  {
    v52 = v47;
    if ( (v47 & 1) != 0 )
    {
      v54 = v49;
      v53 = v48;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v47 & 0xFFFFFFFFFFFFFFFELL))(&v48, &v53, 0);
      vtable = v50;
    }
  }
  v28[0] = vtable;
  v28[1] = v51;
  if ( v51 )
    _InterlockedAdd(v51 + 3, 1u);
  v28[2] = 0;
  if ( v52 )
  {
    v28[2] = v52;
    if ( (v52 & 1) != 0 )
    {
      v29 = v54;
      *(_OWORD *)&v28[3] = v53;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v28[3], 0);
    }
  }
  v10 = (char *)operator new(0x30u);
  *(_QWORD *)v10 = v28[0];
  v11 = v28[1];
  *((_QWORD *)v10 + 1) = v28[1];
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 12), 1u);
  *((_QWORD *)v10 + 2) = 0;
  v12 = v28[2];
  if ( v28[2] )
  {
    *((_QWORD *)v10 + 2) = v28[2];
    if ( (v12 & 1) != 0 )
    {
      *((_QWORD *)v10 + 5) = v29;
      *(_OWORD *)(v10 + 24) = *(_OWORD *)&v28[3];
      v58.functor.obj_ptr = v10;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, char *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(&v28[3], v10 + 24, 0);
      v58.functor.obj_ptr = v10;
      if ( !v28[2] )
        goto LABEL_55;
      if ( (v28[2] & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v28[2] & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&v28[3], &v28[3], 2);
      }
    }
    v28[2] = 0;
  }
  else
  {
    v58.functor.obj_ptr = v10;
  }
LABEL_55:
  if ( v28[1] && !_InterlockedSub((volatile signed __int32 *)(v28[1] + 12LL), 1u) )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v28[1] + 24LL))(v28[1]);
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v53, &v53, 2);
    }
    v52 = 0;
  }
  v15 = v51;
  if ( v51 && !_InterlockedSub(v51 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  if ( v47 )
  {
    if ( (v47 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v47 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v48, &v48, 2);
    }
    v47 = 0;
  }
  v17 = v46;
  if ( v46 && !_InterlockedSub(v46 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  v58.vtable = (boost::detail::function::vtable_base *)off_28B87D8;
  if ( v42 )
  {
    if ( (v42 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v43, &v43, 2);
    }
    v42 = 0;
  }
  v19 = v41;
  if ( v41 && !_InterlockedSub(v41 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
  if ( v37 )
  {
    if ( (v37 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v38, &v38, 2);
    }
    v37 = 0;
  }
  v21 = v36;
  if ( v36 && !_InterlockedSub(v36 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
  v55 = 0;
  v22 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v55 = *(_QWORD *)a4;
    if ( (v22 & 1) != 0 )
    {
      v57 = *(_QWORD *)(a4 + 24);
      v56 = *(_OWORD *)(a4 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(a4 + 8, &v56, 0);
    }
  }
  RBX::BadgeService::getBadgeInfoAsync((RBX::BadgeService *)this, badgeId, &v58, &v55);
  if ( v55 )
  {
    if ( (v55 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v56, &v56, 2);
    }
    v55 = 0;
  }
  if ( v58.vtable )
  {
    if ( ((__int64)v58.vtable & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v58.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v58.functor, &v58.functor, 2);
    }
    v58.vtable = 0;
  }
  if ( v32 )
  {
    if ( (v32 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v33, &v33, 2);
    }
    v32 = 0;
  }
  v26 = obj_ptr;
  if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
  v27 = v59.functor.obj_ptr;
  if ( v59.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v59.functor.obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 24LL))(v27);
  }
}


// Address: 0x1485e70 | Name: _ZN3RBX12BadgeService7isLegalElN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::BadgeService::isLegal(
        RBX::BadgeService *this,
        int64_t badgeId,
        _QWORD *a3,
        boost::function<void (bool)> resumeFunction,
        boost::function<void (std::string)>_0 errorFunction)
{
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( !*a3 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v5, "call to empty boost::function");
    v5[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v5);
  }
  (*(void (__fastcall **)(_QWORD *, __int64))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 1);
}


// Address: 0x1485ed0 | Name: _ZN3RBX12BadgeServiceC2Ev
void __fastcall RBX::BadgeService::BadgeService(RBX::BadgeService *this)
{
  const boost::unordered::detail::false_type *v1; // rax
  __int64 v2; // rcx
  const boost::unordered::detail::false_type *v3; // rdx
  __int64 v4; // rsi
  const boost::unordered::detail::false_type *v5; // rdx
  char v6; // [rsp+10h] [rbp-78h] BYREF
  char v7[13]; // [rsp+11h] [rbp-77h] BYREF
  __int16 v8; // [rsp+1Eh] [rbp-6Ah]
  void *ptr; // [rsp+20h] [rbp-68h]
  char *v10; // [rsp+30h] [rbp-58h]
  char *v11; // [rsp+38h] [rbp-50h]
  char *v12; // [rsp+40h] [rbp-48h]
  char *v13; // [rsp+48h] [rbp-40h]
  char *v14; // [rsp+50h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28B8B58;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28B8690;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = -1;
  *((_DWORD *)this + 42) = 60;
  boost::recursive_mutex::recursive_mutex((boost::recursive_mutex *)((char *)this + 176));
  *((_OWORD *)this + 14) = 0;
  v14 = (char *)this + 224;
  *((_QWORD *)this + 27) = (char *)this + 224;
  boost::recursive_mutex::recursive_mutex((boost::recursive_mutex *)this + 6);
  v12 = (char *)this + 280;
  *((_OWORD *)this + 18) = 0;
  v11 = (char *)this + 288;
  *((_QWORD *)this + 35) = (char *)this + 288;
  *((_QWORD *)this + 38) = (char *)this + 304;
  *((_QWORD *)this + 39) = (char *)this + 304;
  *((_QWORD *)this + 40) = 0;
  v10 = (char *)this + 328;
  *((_BYTE *)this + 328) = 0;
  v1 = &stru_495510;
  v2 = 38;
  do
  {
    v3 = v1;
    v4 = v2 + ~(v2 / 2);
    if ( *(_QWORD *)&v1[8 * (v2 / 2)].gap0 >= 0xBu )
      v4 = v2 / 2;
    v1 += 8 * (v2 / 2) + 8;
    if ( *(_QWORD *)&v3[8 * (v2 / 2)].gap0 >= 0xBu )
      v1 = v3;
    v2 = v4;
  }
  while ( v4 );
  v13 = (char *)this + 240;
  v5 = v1 - 8;
  if ( v1 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v5 = v1;
  *((_QWORD *)this + 42) = *(_QWORD *)&v5->gap0;
  *((_QWORD *)this + 43) = 0;
  *((_DWORD *)this + 88) = 1065353216;
  *(_OWORD *)((char *)this + 360) = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)((char *)this + 376));
  *((_OWORD *)this + 27) = 0;
  *((_OWORD *)this + 26) = 0;
  v8 = 0;
  ptr = 0;
  v6 = 24;
  strcpy(v7, "BadgeService");
  (*(void (__fastcall **)(RBX::BadgeService *, char *))(*(_QWORD *)this + 112LL))(this, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1486210 | Name: _ZN3RBX12BadgeServiceD2Ev
void __fastcall RBX::BadgeService::~BadgeService(RBX::BadgeService *this)
{
  __int64 v2; // rax
  RBX::BadgeService *v3; // rdi
  __int64 v4; // rdx
  RBX::BadgeService *v5; // rbx

  *(_QWORD *)this = &off_28B8690;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 55);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 54);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 53);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 52);
  std::recursive_mutex::~recursive_mutex((std::recursive_mutex *)((char *)this + 376));
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::BadgeService::BadgeInfo>>,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 328));
  if ( *((_QWORD *)this + 40) )
  {
    v2 = *((_QWORD *)this + 38);
    v3 = (RBX::BadgeService *)*((_QWORD *)this + 39);
    v4 = *(_QWORD *)v3;
    *(_QWORD *)(v4 + 8) = *(_QWORD *)(v2 + 8);
    **(_QWORD **)(v2 + 8) = v4;
    *((_QWORD *)this + 40) = 0;
    if ( v3 != (RBX::BadgeService *)((char *)this + 304) )
    {
      do
      {
        v5 = (RBX::BadgeService *)*((_QWORD *)v3 + 1);
        operator delete(v3);
        v3 = v5;
      }
      while ( v5 != (RBX::BadgeService *)((char *)this + 304) );
    }
  }
  std::__tree<std::__value_type<long,std::set<long>>,std::__map_value_compare<long,std::__value_type<long,std::set<long>>,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<long>>>>::destroy(
    (std::__tree<std::__value_type<long,std::set<long> >,std::__map_value_compare<long,std::__value_type<long,std::set<long> >,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<long> > > > *)((char *)this + 280),
    *((std::__tree<std::__value_type<long,std::set<long> >,std::__map_value_compare<long,std::__value_type<long,std::set<long> >,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<long> > > >::__node_pointer *)this
    + 36));
  pthread_mutex_destroy((pthread_mutex_t *)this + 6);
  std::__tree<std::__value_type<long,std::set<long>>,std::__map_value_compare<long,std::__value_type<long,std::set<long>>,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<long>>>>::destroy(
    (std::__tree<std::__value_type<long,std::set<long> >,std::__map_value_compare<long,std::__value_type<long,std::set<long> >,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<long> > > > *)this
  + 9,
    *((std::__tree<std::__value_type<long,std::set<long> >,std::__map_value_compare<long,std::__value_type<long,std::set<long> >,std::less<long>,true>,std::allocator<std::__value_type<long,std::set<long> > > >::__node_pointer *)this
    + 28));
  pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 176));
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1486340 | Name: _ZN3RBX12BadgeServiceD0Ev
void __fastcall RBX::BadgeService::~BadgeService(RBX::BadgeService *this)
{
  RBX::BadgeService::~BadgeService(this);
  operator delete(this);
}


// Address: 0x1486360 | Name: _ZN3RBX12BadgeService10setPlaceIdEl
void __fastcall RBX::BadgeService::setPlaceId(RBX::BadgeService *this, int64_t placeId)
{
  *((_QWORD *)this + 20) = placeId;
}


// Address: 0x1486370 | Name: _ZN3RBX12BadgeService20hasBadgeResultHelperEN5boost8weak_ptrIS0_EEllPNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPSt9exceptionNS1_8functionIFvbEEENSE_IFvSA_EEE
void __fastcall RBX::BadgeService::hasBadgeResultHelper(
        boost::weak_ptr<RBX::BadgeService> badgeService,
        int64_t userId,
        std::string *badgeId,
        std::string *response,
        std::exception *err,
        boost::function<void (bool)> resumeFunction)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  signed __int32 v11; // ett
  RBX::BadgeService *v12; // rbp
  unsigned __int64 v13; // rax
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (__fastcall *v15)(char *, char *, __int64); // rax
  void (__fastcall *v16)(char *, char *, __int64); // rax
  boost::function<void (bool)> v17; // [rsp+0h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v18; // [rsp+20h] [rbp-58h] BYREF
  void (*v19)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+40h] [rbp-38h]

  v6 = (volatile signed __int32 *)*((_QWORD *)badgeService.px + 1);
  if ( v6 )
  {
    v9 = *((_DWORD *)v6 + 2);
    while ( v9 )
    {
      v10 = (unsigned int)(v9 + 1);
      v11 = v9;
      v9 = _InterlockedCompareExchange(v6 + 2, v10, v9);
      if ( v11 == v9 )
      {
        v12 = *(RBX::BadgeService **)badgeService.px;
        if ( *(_QWORD *)badgeService.px )
        {
          v17.functor.obj_ptr = 0;
          v13 = *(_QWORD *)err;
          if ( *(_QWORD *)err )
          {
            v17.functor.obj_ptr = *(void **)err;
            if ( (v13 & 1) != 0 )
            {
              v18.vtable = (boost::detail::function::vtable_base *)*((_QWORD *)err + 3);
              *(_OWORD *)(&v17.functor.data + 8) = *(_OWORD *)((char *)err + 8);
            }
            else
            {
              (*(void (__fastcall **)(char *, bool *, _QWORD, __int64, std::string *))(v13 & 0xFFFFFFFFFFFFFFFELL))(
                (char *)err + 8,
                &v17.functor.type.const_qualified,
                0,
                v10,
                response);
            }
          }
          v18.functor.obj_ptr = 0;
          manager = resumeFunction.vtable->manager;
          if ( resumeFunction.vtable->manager )
          {
            v18.functor.obj_ptr = resumeFunction.vtable->manager;
            if ( ((unsigned __int8)manager & 1) != 0 )
            {
              v19 = resumeFunction.vtable[3].manager;
              *(_OWORD *)(&v18.functor.data + 8) = *(_OWORD *)&resumeFunction.vtable[1].manager;
            }
            else
            {
              (*(void (__fastcall **)(boost::detail::function::vtable_base *, bool *, _QWORD, __int64, std::string *))((unsigned __int64)manager & 0xFFFFFFFFFFFFFFFELL))(
                resumeFunction.vtable + 1,
                &v18.functor.type.const_qualified,
                0,
                v10,
                response);
            }
          }
          RBX::BadgeService::hasBadgeResult(v12, (int64_t)badgeService.pn.pi_, userId, badgeId, response, v17, v18);
          if ( v18.functor.obj_ptr )
          {
            if ( (v18.functor.data & 1) == 0 )
            {
              v15 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v18.functor.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v15 )
              {
                badgeService.pn.pi_ = (boost::detail::sp_counted_base *)(&v18.functor.data + 8);
                v15(v18.functor.bound_memfunc_ptr.gap8, v18.functor.bound_memfunc_ptr.gap8, 2);
              }
            }
            v18.functor.obj_ptr = 0;
          }
          if ( v17.functor.obj_ptr )
          {
            if ( (v17.functor.data & 1) == 0 )
            {
              v16 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v17.functor.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v16 )
              {
                badgeService.pn.pi_ = (boost::detail::sp_counted_base *)(&v17.functor.data + 8);
                v16(v17.functor.bound_memfunc_ptr.gap8, v17.functor.bound_memfunc_ptr.gap8, 2);
              }
            }
            v17.functor.obj_ptr = 0;
          }
        }
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, int64_t, __int64, std::string *, std::exception *))(*(_QWORD *)v6 + 16LL))(
            v6,
            badgeService.pn.pi_,
            userId,
            v10,
            response,
            err);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
        return;
      }
    }
  }
}


// Address: 0x14865d0 | Name: _ZN3RBX12BadgeService14hasBadgeResultEllPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionN5boost8functionIFvbEEENSC_IFvS7_EEE
void __fastcall RBX::BadgeService::hasBadgeResult(
        RBX::BadgeService *this,
        std::__tree_node_base<void *> *userId,
        int64_t badgeId,
        std::string *response,
        std::exception *err,
        _QWORD *a6)
{
  unsigned __int64 v9; // rax
  int v10; // ebp
  double *v11; // rax
  double v12; // xmm1_8
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  _QWORD *v16; // r15
  __int64 v17; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *> *v18; // rbx
  std::__tree_node_base<void *> **p_left; // r13
  bool v20; // cc
  std::__tree_node_base<void *> *left; // rax
  std::__tree_node_base<void *> *v22; // rdx
  std::__tree_node_base<void *> *v23; // rax
  __int64 v24; // rcx
  std::__tree_node_base<void *> *v25; // rbx
  std::__tree_node_base<void *> *v26; // rsi
  double **parent; // rbx
  double **p_parent; // rbp
  bool v29; // cc
  double *v30; // rax
  std::__tree_node_base<void *> *v31; // r14
  double *v32; // rax
  std::__tree_node_base<void *> *v33; // rcx
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-48h] BYREF
  double sec; // [rsp+10h] [rbp-38h]

  if ( response )
  {
    v9 = *(unsigned __int8 *)response;
    if ( (v9 & 1) != 0 )
    {
      if ( *((_QWORD *)response + 1) != 7 )
        goto LABEL_9;
    }
    else if ( v9 >> 1 != 7 )
    {
      goto LABEL_9;
    }
    if ( !(unsigned int)std::string::compare(response, 0, -1, "Success", 7) )
    {
      sec = *(double *)&badgeId;
      mutex.m = (boost::recursive_mutex *)((char *)this + 240);
      mutex.is_locked = 0;
      boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
      v18 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 36);
      if ( v18 )
      {
        p_left = (std::__tree_node_base<void *> **)((char *)this + 288);
        v20 = (__int64)v18[4].__left_ < (__int64)userId;
        if ( (__int64)v18[4].__left_ <= (__int64)userId )
          goto LABEL_25;
        while ( 1 )
        {
          left = v18->__left_;
          p_left = &v18->__left_;
          if ( !v18->__left_ )
            break;
          while ( 1 )
          {
            v18 = left;
            v20 = (__int64)left[1].__left_ < (__int64)userId;
            if ( (__int64)left[1].__left_ > (__int64)userId )
              break;
LABEL_25:
            if ( v20 )
            {
              p_left = &v18[1].__left_;
              left = v18[1].__left_;
              if ( left )
                continue;
            }
            goto LABEL_30;
          }
        }
      }
      else
      {
        v18 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 288);
      }
      p_left = &v18->__left_;
LABEL_30:
      v22 = *p_left;
      if ( !*p_left )
      {
        v23 = (std::__tree_node_base<void *> *)operator new(0x40u);
        v23[1].__left_ = userId;
        *(_OWORD *)&v23[1].__parent_ = 0;
        v23[1].__right_ = (std::__tree_node_base<void *> *)((char *)v23 + 48);
        *(_OWORD *)&v23->__left_ = 0;
        v23->__parent_ = v18;
        *p_left = v23;
        v24 = **((_QWORD **)this + 35);
        v25 = v23;
        if ( v24 )
        {
          *((_QWORD *)this + 35) = v24;
          v26 = *p_left;
        }
        else
        {
          v26 = v23;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          *((std::__tree_node_base<void *> **)this + 36),
          v26);
        ++*((_QWORD *)this + 37);
        v22 = v25;
      }
      parent = (double **)v22[1].__parent_;
      if ( parent )
      {
        p_parent = (double **)&v22[1].__parent_;
        v29 = (__int64)parent[4] < *(_QWORD *)&sec;
        if ( (__int64)parent[4] <= *(__int64 *)&sec )
          goto LABEL_41;
        while ( 1 )
        {
          v30 = *parent;
          p_parent = parent;
          if ( !*parent )
            break;
          while ( 1 )
          {
            parent = (double **)v30;
            v29 = *((_QWORD *)v30 + 4) < *(_QWORD *)&sec;
            if ( *((_QWORD *)v30 + 4) > *(__int64 *)&sec )
              break;
LABEL_41:
            if ( v29 )
            {
              p_parent = parent + 1;
              v30 = parent[1];
              if ( v30 )
                continue;
            }
            goto LABEL_46;
          }
        }
      }
      else
      {
        parent = (double **)&v22[1].__parent_;
      }
      p_parent = parent;
LABEL_46:
      if ( !*p_parent )
      {
        v31 = v22;
        v32 = (double *)operator new(0x28u);
        v32[4] = sec;
        *(_OWORD *)v32 = 0;
        *((_QWORD *)v32 + 2) = parent;
        *p_parent = v32;
        v33 = v31[1].__right_->__left_;
        if ( v33 )
        {
          v31[1].__right_ = v33;
          v32 = *p_parent;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          (std::__tree_node_base<void *> *)v31[1].__parent_,
          (std::__tree_node_base<void *> *)v32);
        ++*(_QWORD *)&v31[1].__is_black_;
      }
      if ( mutex.is_locked )
        pthread_mutex_unlock(&mutex.m->m);
      if ( !*a6 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&mutex, "call to empty boost::function");
        mutex.m = (boost::recursive_mutex *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&mutex);
      }
      v15 = *a6 & 0xFFFFFFFFFFFFFFFELL;
      v16 = a6 + 1;
      v17 = 1;
      goto LABEL_18;
    }
LABEL_9:
    mutex.m = (boost::recursive_mutex *)((char *)this + 240);
    mutex.is_locked = 0;
    boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
    v10 = *((_DWORD *)this + 42);
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v11 = (double *)operator new(0x28u);
    v12 = sec + (double)v10;
    *((_QWORD *)v11 + 2) = userId;
    *((_QWORD *)v11 + 3) = badgeId;
    v11[4] = v12;
    *((_QWORD *)v11 + 1) = (char *)this + 304;
    v13 = *((_QWORD *)this + 38);
    *(_QWORD *)v11 = v13;
    *(_QWORD *)(v13 + 8) = v11;
    *((_QWORD *)this + 38) = v11;
    ++*((_QWORD *)this + 40);
    if ( mutex.is_locked )
      pthread_mutex_unlock(&mutex.m->m);
    v14 = *(unsigned __int8 *)response;
    if ( (v14 & 1) != 0 )
    {
      if ( *((_QWORD *)response + 1) != 7 )
        goto LABEL_16;
    }
    else if ( v14 >> 1 != 7 )
    {
LABEL_16:
      if ( !*a6 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&mutex, "call to empty boost::function");
        mutex.m = (boost::recursive_mutex *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&mutex);
      }
      v15 = *a6 & 0xFFFFFFFFFFFFFFFELL;
      v16 = a6 + 1;
      v17 = 0;
LABEL_18:
      (*(void (__fastcall **)(_QWORD *, __int64))(v15 + 8))(v16, v17);
      return;
    }
    std::string::compare(response, 0, -1, "Failure", 7);
    goto LABEL_16;
  }
  if ( !*a6 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)&mutex, "call to empty boost::function");
    mutex.m = (boost::recursive_mutex *)off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&mutex);
  }
  (*(void (__fastcall **)(_QWORD *, _QWORD, int64_t, _QWORD, std::exception *))((*a6 & 0xFFFFFFFFFFFFFFFELL) + 8))(
    a6 + 1,
    0,
    badgeId,
    0,
    err);
}


// Address: 0x14869d0 | Name: _ZN3RBX12BadgeService15HotUserHasBadgeC2Elli
void __fastcall RBX::BadgeService::HotUserHasBadge::HotUserHasBadge(
        RBX::BadgeService::HotUserHasBadge *this,
        int64_t userId,
        int64_t badgeId,
        int cooldownTime)
{
  this->userId = userId;
  this->badgeId = badgeId;
  this->expiration.sec = (double)cooldownTime + RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
}


// Address: 0x1486a00 | Name: _ZNK3RBX12BadgeService15HotUserHasBadge7expiredEv
bool __fastcall RBX::BadgeService::HotUserHasBadge::expired(const RBX::BadgeService::HotUserHasBadge *this)
{
  return RBX::Time::now<(RBX::Time::SampleMethod)2>().sec >= this->expiration.sec;
}


// Address: 0x1486a20 | Name: _ZN3RBX12BadgeService13isHasBadgeHotEll
bool __fastcall RBX::BadgeService::isHasBadgeHot(RBX::BadgeService *this, int64_t userId, int64_t badgeId)
{
  char *v4; // r13
  char *v5; // rbx
  bool v6; // bl
  __int64 v7; // rax
  __int64 v8; // rdx
  char *v9; // r15
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-38h] BYREF

  mutex.m = (boost::recursive_mutex *)((char *)this + 240);
  mutex.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
  v4 = (char *)this + 304;
  v5 = (char *)*((_QWORD *)this + 39);
  if ( (char *)this + 304 == v5 )
  {
LABEL_12:
    v6 = 0;
    if ( mutex.is_locked )
LABEL_13:
      pthread_mutex_unlock(&mutex.m->m);
  }
  else
  {
    while ( 1 )
    {
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec >= *((double *)v5 + 4) )
      {
        if ( v4 != v5 )
        {
          v7 = *((_QWORD *)this + 38);
          v8 = *(_QWORD *)v5;
          *(_QWORD *)(v8 + 8) = *(_QWORD *)(v7 + 8);
          **(_QWORD **)(v7 + 8) = v8;
          do
          {
            v9 = (char *)*((_QWORD *)v5 + 1);
            --*((_QWORD *)this + 40);
            operator delete(v5);
            v5 = v9;
          }
          while ( v9 != v4 );
        }
        goto LABEL_12;
      }
      if ( *((_QWORD *)v5 + 2) == userId && *((_QWORD *)v5 + 3) == badgeId )
        break;
      v5 = (char *)*((_QWORD *)v5 + 1);
      if ( v4 == v5 )
        goto LABEL_12;
    }
    v6 = 1;
    if ( mutex.is_locked )
      goto LABEL_13;
  }
  return v6;
}


// Address: 0x1486b20 | Name: _ZN3RBX12BadgeService27fetchAssetInfoSuccessHelperEN5boost8weak_ptrIS0_EENS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEllNS1_8functionIFvbEEENSR_IFvSD_EEE
void __fastcall RBX::BadgeService::fetchAssetInfoSuccessHelper(
        boost::weak_ptr<RBX::BadgeService> badgeService,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > productInfo,
        int64_t userId,
        int64_t badgeId)
{
  volatile signed __int32 *v4; // rbx
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r12
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::BadgeService *v10; // rbp
  boost::detail::sp_counted_base *v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  void (__fastcall *v14)(char *, char *, __int64); // rax
  void (__fastcall *v15)(char *, char *, __int64); // rax
  boost::function<void (bool)> v16; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 v17; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > productInfoa; // [rsp+48h] [rbp-40h] BYREF

  v4 = (volatile signed __int32 *)*((_QWORD *)badgeService.px + 1);
  if ( v4 )
  {
    pi = productInfo.pn.pi_;
    px = productInfo.px;
    v8 = *((_DWORD *)v4 + 2);
    while ( v8 )
    {
      productInfo.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)(v8 + 1);
      v9 = v8;
      v8 = _InterlockedCompareExchange(v4 + 2, (signed __int32)productInfo.pn.pi_, v8);
      if ( v9 == v8 )
      {
        v10 = *(RBX::BadgeService **)badgeService.px;
        if ( *(_QWORD *)badgeService.px )
        {
          productInfoa.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)badgeService.pn.pi_->_vptr$sp_counted_base;
          v11 = *(boost::detail::sp_counted_base **)&badgeService.pn.pi_->use_count_;
          productInfoa.pn.pi_ = v11;
          if ( v11 )
            _InterlockedAdd(&v11->use_count_, 1u);
          v17.functor.obj_ptr = 0;
          v12 = *(_QWORD *)userId;
          if ( *(_QWORD *)userId )
          {
            v17.functor.obj_ptr = *(void **)userId;
            if ( (v12 & 1) != 0 )
            {
              v18 = *(_QWORD *)(userId + 24);
              *(_OWORD *)(&v17.functor.data + 8) = *(_OWORD *)(userId + 8);
            }
            else
            {
              (*(void (__fastcall **)(int64_t, bool *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(
                userId + 8,
                &v17.functor.type.const_qualified,
                0);
            }
          }
          v16.functor.obj_ptr = 0;
          v13 = *(_QWORD *)badgeId;
          if ( *(_QWORD *)badgeId )
          {
            v16.functor.obj_ptr = *(void **)badgeId;
            if ( (v13 & 1) != 0 )
            {
              v17.vtable = *(boost::detail::function::vtable_base **)(badgeId + 24);
              *(_OWORD *)(&v16.functor.data + 8) = *(_OWORD *)(badgeId + 8);
            }
            else
            {
              (*(void (__fastcall **)(int64_t, bool *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(
                badgeId + 8,
                &v16.functor.type.const_qualified,
                0);
            }
          }
          badgeService.pn.pi_ = (boost::detail::sp_counted_base *)&productInfoa;
          RBX::BadgeService::fetchAssetInfoSuccess(
            v10,
            (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)px, &productInfoa),
            (int64_t)pi,
            (int64_t)&v17.functor,
            v16,
            v17);
          if ( v16.functor.obj_ptr )
          {
            if ( (v16.functor.data & 1) == 0 )
            {
              v14 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v16.functor.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v14 )
              {
                badgeService.pn.pi_ = (boost::detail::sp_counted_base *)(&v16.functor.data + 8);
                v14(v16.functor.bound_memfunc_ptr.gap8, v16.functor.bound_memfunc_ptr.gap8, 2);
              }
            }
            v16.functor.obj_ptr = 0;
          }
          if ( v17.functor.obj_ptr )
          {
            if ( (v17.functor.data & 1) == 0 )
            {
              v15 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v17.functor.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v15 )
              {
                badgeService.pn.pi_ = (boost::detail::sp_counted_base *)(&v17.functor.data + 8);
                v15(v17.functor.bound_memfunc_ptr.gap8, v17.functor.bound_memfunc_ptr.gap8, 2);
              }
            }
            v17.functor.obj_ptr = 0;
          }
          if ( v11 )
          {
            if ( !_InterlockedSub(&v11->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
              if ( !_InterlockedSub(&v11->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
            }
          }
        }
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *, boost::detail::sp_counted_base *, int64_t))(*(_QWORD *)v4 + 16LL))(
            v4,
            badgeService.pn.pi_,
            productInfo.px,
            productInfo.pn.pi_,
            userId);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        return;
      }
    }
  }
}


// Address: 0x1486df0 | Name: _ZN3RBX12BadgeService27fetchAssetInfoFailureHelperEN5boost8weak_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS1_8functionIFvbEEE
void __fastcall RBX::BadgeService::fetchAssetInfoFailureHelper(_QWORD *a1, __int64 a2, __int64 *a3)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  _BYTE *v7; // rdi
  __int64 v8; // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  __int64 v10; // [rsp+0h] [rbp-48h] BYREF
  __int128 v11; // [rsp+8h] [rbp-40h] BYREF
  __int64 v12; // [rsp+18h] [rbp-30h]
  _BYTE v13[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v3 = (volatile signed __int32 *)a1[1];
  if ( v3 )
  {
    v5 = *((_DWORD *)v3 + 2);
    while ( v5 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange(v3 + 2, v5 + 1, v5);
      if ( v6 == v5 )
      {
        if ( *a1 )
        {
          v7 = v13;
          std::string::basic_string(v13, a2);
          v10 = 0;
          v8 = *a3;
          if ( *a3 )
          {
            v10 = *a3;
            if ( (v8 & 1) != 0 )
            {
              v12 = a3[3];
              v11 = *(_OWORD *)(a3 + 1);
            }
            else
            {
              v7 = a3 + 1;
              (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v11, 0);
            }
          }
          RBX::BadgeService::fetchAssetInfoFailure(v7, v13, &v10);
          if ( v10 )
          {
            if ( (v10 & 1) == 0 )
            {
              v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v10 & 0xFFFFFFFFFFFFFFFELL);
              if ( v9 )
                v9(&v11, &v11, 2);
            }
            v10 = 0;
          }
          if ( (v13[0] & 1) != 0 )
            operator delete(ptr);
        }
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        return;
      }
    }
  }
}


// Address: 0x1486fa0 | Name: _ZN3RBX12BadgeService22awardBadgeResultHelperEN5boost8weak_ptrIS0_EEllPNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPSt9exceptionNS1_8functionIFvbEEENSE_IFvSA_EEE
void __fastcall RBX::BadgeService::awardBadgeResultHelper(
        boost::weak_ptr<RBX::BadgeService> badgeService,
        int64_t userId,
        std::string *badgeId,
        std::string *response,
        std::exception *err,
        boost::function<void (bool)> resumeFunction)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  signed __int32 v11; // ett
  RBX::BadgeService *v12; // rbp
  unsigned __int64 v13; // rax
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (__fastcall *v15)(char *, char *, __int64); // rax
  void (__fastcall *v16)(char *, char *, __int64); // rax
  boost::function<void (bool)> v17; // [rsp+0h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v18; // [rsp+20h] [rbp-58h] BYREF
  void (*v19)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+40h] [rbp-38h]

  v6 = (volatile signed __int32 *)*((_QWORD *)badgeService.px + 1);
  if ( v6 )
  {
    v9 = *((_DWORD *)v6 + 2);
    while ( v9 )
    {
      v10 = (unsigned int)(v9 + 1);
      v11 = v9;
      v9 = _InterlockedCompareExchange(v6 + 2, v10, v9);
      if ( v11 == v9 )
      {
        v12 = *(RBX::BadgeService **)badgeService.px;
        if ( *(_QWORD *)badgeService.px )
        {
          v17.functor.obj_ptr = 0;
          v13 = *(_QWORD *)err;
          if ( *(_QWORD *)err )
          {
            v17.functor.obj_ptr = *(void **)err;
            if ( (v13 & 1) != 0 )
            {
              v18.vtable = (boost::detail::function::vtable_base *)*((_QWORD *)err + 3);
              *(_OWORD *)(&v17.functor.data + 8) = *(_OWORD *)((char *)err + 8);
            }
            else
            {
              (*(void (__fastcall **)(char *, bool *, _QWORD, __int64, std::string *))(v13 & 0xFFFFFFFFFFFFFFFELL))(
                (char *)err + 8,
                &v17.functor.type.const_qualified,
                0,
                v10,
                response);
            }
          }
          v18.functor.obj_ptr = 0;
          manager = resumeFunction.vtable->manager;
          if ( resumeFunction.vtable->manager )
          {
            v18.functor.obj_ptr = resumeFunction.vtable->manager;
            if ( ((unsigned __int8)manager & 1) != 0 )
            {
              v19 = resumeFunction.vtable[3].manager;
              *(_OWORD *)(&v18.functor.data + 8) = *(_OWORD *)&resumeFunction.vtable[1].manager;
            }
            else
            {
              (*(void (__fastcall **)(boost::detail::function::vtable_base *, bool *, _QWORD, __int64, std::string *))((unsigned __int64)manager & 0xFFFFFFFFFFFFFFFELL))(
                resumeFunction.vtable + 1,
                &v18.functor.type.const_qualified,
                0,
                v10,
                response);
            }
          }
          RBX::BadgeService::awardBadgeResult(v12, (int64_t)badgeService.pn.pi_, userId, badgeId, response, v17, v18);
          if ( v18.functor.obj_ptr )
          {
            if ( (v18.functor.data & 1) == 0 )
            {
              v15 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v18.functor.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v15 )
              {
                badgeService.pn.pi_ = (boost::detail::sp_counted_base *)(&v18.functor.data + 8);
                v15(v18.functor.bound_memfunc_ptr.gap8, v18.functor.bound_memfunc_ptr.gap8, 2);
              }
            }
            v18.functor.obj_ptr = 0;
          }
          if ( v17.functor.obj_ptr )
          {
            if ( (v17.functor.data & 1) == 0 )
            {
              v16 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v17.functor.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v16 )
              {
                badgeService.pn.pi_ = (boost::detail::sp_counted_base *)(&v17.functor.data + 8);
                v16(v17.functor.bound_memfunc_ptr.gap8, v17.functor.bound_memfunc_ptr.gap8, 2);
              }
            }
            v17.functor.obj_ptr = 0;
          }
        }
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, int64_t, __int64, std::string *, std::exception *))(*(_QWORD *)v6 + 16LL))(
            v6,
            badgeService.pn.pi_,
            userId,
            v10,
            response,
            err);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
        return;
      }
    }
  }
}


// Address: 0x1487200 | Name: _ZN3RBX12BadgeService16awardBadgeResultEllPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionN5boost8functionIFvbEEENSC_IFvS7_EEE
void __fastcall RBX::BadgeService::awardBadgeResult(
        boost::detail::sp_counted_base *this,
        void (*userId)(boost::shared_ptr<RBX::BadgeService>, __int64, __int64, __int64),
        std::__tree_node_base<void *> *badgeId,
        std::string *response,
        std::exception *err,
        __int64 *a6)
{
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  char v11; // cl
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  __int64 v14; // rdx
  void **v15; // rbp
  void (*f)(boost::shared_ptr<RBX::BadgeService>, __int64, __int64, __int64); // rcx
  void **v17; // rbx
  bool v18; // cc
  void **v19; // rax
  boost::detail::sp_counted_base *v20; // r13
  __int64 v21; // rax
  void **v22; // r14
  void **v23; // r12
  bool v24; // cc
  void **v25; // rax
  void **v26; // rbp
  void **v27; // rbx
  bool v28; // cc
  void **v29; // rax
  boost::detail::sp_counted_base *v30; // r13
  std::__tree_node_base<void *> *v31; // r15
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v33; // rax
  std::__tree_node_base<void *> *v34; // rsi
  std::__tree_node_base<void *> *v35; // r14
  __int64 v36; // rax
  std::__tree_node_base<void *> *v37; // rsi
  std::__tree_node_base<void *> *v38; // r14
  __int64 v39; // rax
  std::__tree_node_base<void *> *v40; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *> *v41; // rbp
  std::__tree_node_base<void *> **v42; // rbx
  _QWORD *px; // r14
  bool v44; // cc
  _QWORD *v45; // rax
  std::__tree_node_base<void *> *v46; // rax
  std::__tree_node_base<void *> *v47; // rcx
  __int64 v48; // rbp
  __int64 v49; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  void (__fastcall *v51)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v52; // rbx
  volatile signed __int32 *v53; // rbx
  unsigned __int64 v54; // rax
  __int64 v55; // rsi
  _QWORD *v56; // rdi
  std::__tree_end_node<std::__tree_node_base<void *> *> *v57; // rbx
  std::__tree_node_base<void *> **v58; // rbp
  bool v59; // cc
  _QWORD *v60; // rax
  std::__tree_node_base<void *> *v61; // rax
  std::__tree_node_base<void *> *v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rbp
  RBX::Reflection::ClassDescriptor *v65; // rax
  char *v66; // rbp
  void (__fastcall **v67)(__int64, char *); // rax
  const rbx::implementation::type_holder *v68; // rax
  __int64 v69; // rbp
  boost::shared_ptr<RBX::BadgeService> v70; // rdx
  void (__fastcall *v71)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v72; // rbx
  boost::detail::sp_counted_base *v73; // rbx
  boost::detail::sp_counted_base *v74; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rbx
  std::__tree_node_base<void *> **p_parent; // rbp
  bool v77; // cc
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v79; // rax
  std::__tree_node_base<void *> *left; // rcx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::BadgeService>,long,long,long),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::_bi::value<long> > > task; // [rsp+0h] [rbp-1E8h] BYREF
  void *v82; // [rsp+30h] [rbp-1B8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+40h] [rbp-1A8h] BYREF
  _BYTE v84[16]; // [rsp+58h] [rbp-190h] BYREF
  void *v85; // [rsp+68h] [rbp-180h]
  char v86[8]; // [rsp+70h] [rbp-178h] BYREF
  volatile signed __int32 *v87; // [rsp+78h] [rbp-170h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+80h] [rbp-168h] BYREF
  _BYTE v89[24]; // [rsp+88h] [rbp-160h] BYREF
  boost::shared_ptr<RBX::BadgeService> a1; // [rsp+A0h] [rbp-148h] BYREF
  boost::function<void (RBX::DataModel *)>_0 v91; // [rsp+B0h] [rbp-138h] BYREF
  _BYTE v92[16]; // [rsp+D0h] [rbp-118h] BYREF
  volatile signed __int32 *v93; // [rsp+E0h] [rbp-108h]
  char v94; // [rsp+E8h] [rbp-100h]
  void *ptr; // [rsp+F8h] [rbp-F0h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::BadgeService>,long,long,long),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::_bi::value<long> > > v96; // [rsp+110h] [rbp-D8h] BYREF
  RBX::Reflection::Variant v97; // [rsp+140h] [rbp-A8h] BYREF
  unsigned __int64 v98; // [rsp+1B0h] [rbp-38h]

  v98 = __readfsqword(0x28u);
  if ( !response )
  {
    v21 = *a6;
    if ( !*a6 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v97, "call to empty boost::function");
      v97._type = (const RBX::Reflection::Type *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v97);
    }
    goto LABEL_158;
  }
  task.f_ = userId;
  v9 = *(unsigned __int8 *)response;
  v10 = v9 >> 1;
  v11 = v9 & 1;
  v12 = *((_QWORD *)response + 1);
  v13 = v12;
  if ( !v11 )
    v13 = v10;
  if ( !v13 )
  {
    if ( (unsigned int)std::string::compare(response, 0, -1, &uri_string, 0) )
    {
      v12 = *((_QWORD *)response + 1);
      v11 = *(_BYTE *)response & 1;
      v10 = (unsigned __int64)*(unsigned __int8 *)response >> 1;
      goto LABEL_7;
    }
    v21 = *a6;
    if ( !*a6 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v97, "call to empty boost::function");
      v97._type = (const RBX::Reflection::Type *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v97);
    }
LABEL_158:
    v54 = v21 & 0xFFFFFFFFFFFFFFFELL;
    v55 = 0;
    v56 = a6 + 1;
LABEL_159:
    (*(void (__fastcall **)(_QWORD *, __int64))(v54 + 8))(v56, v55);
    return;
  }
LABEL_7:
  if ( v11 )
    v10 = v12;
  if ( v10 == 1 && !(unsigned int)std::string::compare(response, 0, -1, "0", 1) )
  {
    v97._type = (const RBX::Reflection::Type *)(this + 11);
    LOBYTE(v97.value.holder) = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v97);
    v26 = (void **)*((_QWORD *)this + 28);
    if ( v26 )
    {
      v27 = (void **)(this + 14);
      v28 = (__int64)v26[4] < (__int64)task.f_;
      if ( (__int64)v26[4] > (__int64)task.f_ )
        goto LABEL_36;
      while ( v28 )
      {
        v27 = v26 + 1;
        v29 = (void **)v26[1];
        if ( !v29 )
          break;
        while ( 1 )
        {
          v26 = v29;
          v28 = (__int64)v29[4] < (__int64)task.f_;
          if ( (__int64)v29[4] <= (__int64)task.f_ )
            break;
LABEL_36:
          v29 = (void **)*v26;
          v27 = v26;
          if ( !*v26 )
          {
            v30 = this;
            goto LABEL_53;
          }
        }
      }
      v30 = this;
    }
    else
    {
      v30 = this;
      v26 = (void **)(this + 14);
LABEL_53:
      v27 = v26;
    }
    v38 = (std::__tree_node_base<void *> *)*v27;
    if ( !*v27 )
    {
      v38 = (std::__tree_node_base<void *> *)operator new(0x40u);
      v38[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)task.f_;
      *(_OWORD *)&v38[1].__parent_ = 0;
      v38[1].__right_ = (std::__tree_node_base<void *> *)((char *)v38 + 48);
      *(_OWORD *)&v38->__left_ = 0;
      v38->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v26;
      *v27 = v38;
      v39 = **(_QWORD **)&v30[13].use_count_;
      if ( v39 )
      {
        *(_QWORD *)&v30[13].use_count_ = v39;
        v40 = (std::__tree_node_base<void *> *)*v27;
      }
      else
      {
        v40 = v38;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        (std::__tree_node_base<void *> *)v30[14]._vptr$sp_counted_base,
        v40);
      ++*(_QWORD *)&v30[14].use_count_;
    }
    parent = v38[1].__parent_;
    if ( parent )
    {
      p_parent = (std::__tree_node_base<void *> **)&v38[1].__parent_;
      v77 = (__int64)parent[4].__left_ < (__int64)badgeId;
      if ( (__int64)parent[4].__left_ > (__int64)badgeId )
        goto LABEL_147;
      while ( v77 )
      {
        p_parent = &parent[1].__left_;
        p_left = &parent[1].__left_->__left_;
        if ( !p_left )
          break;
        while ( 1 )
        {
          parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
          v77 = p_left[4] < (__int64)badgeId;
          if ( p_left[4] <= (__int64)badgeId )
            break;
LABEL_147:
          p_left = &parent->__left_->__left_;
          p_parent = &parent->__left_;
          if ( !parent->__left_ )
            goto LABEL_150;
        }
      }
    }
    else
    {
      parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v38 + 6;
LABEL_150:
      p_parent = &parent->__left_;
    }
    if ( !*p_parent )
    {
      v79 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v79[1].__left_ = badgeId;
      *(_OWORD *)&v79->__left_ = 0;
      v79->__parent_ = parent;
      *p_parent = v79;
      left = v38[1].__right_->__left_;
      if ( left )
      {
        v38[1].__right_ = left;
        v79 = *p_parent;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        (std::__tree_node_base<void *> *)v38[1].__parent_,
        v79);
      ++*(_QWORD *)&v38[1].__is_black_;
    }
    if ( LOBYTE(v97.value.holder) )
      pthread_mutex_unlock((pthread_mutex_t *)v97._type);
    v21 = *a6;
    if ( !*a6 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v97, "call to empty boost::function");
      v97._type = (const RBX::Reflection::Type *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v97);
    }
    goto LABEL_158;
  }
  if ( !stru_2A22660.value )
  {
    task.l_.a2_.t_ = (__int64)badgeId;
    task.l_.a1_.t_.px = a6;
    v97._type = (const RBX::Reflection::Type *)(this + 11);
    LOBYTE(v97.value.holder) = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v97);
    v22 = (void **)*((_QWORD *)this + 28);
    task.l_.a1_.t_.pn.pi_ = this;
    if ( v22 )
    {
      v23 = (void **)(this + 14);
      v24 = (__int64)v22[4] < (__int64)task.f_;
      if ( (__int64)v22[4] > (__int64)task.f_ )
        goto LABEL_27;
      while ( v24 )
      {
        v23 = v22 + 1;
        v25 = (void **)v22[1];
        if ( !v25 )
          break;
        while ( 1 )
        {
          v22 = v25;
          v24 = (__int64)v25[4] < (__int64)task.f_;
          if ( (__int64)v25[4] <= (__int64)task.f_ )
            break;
LABEL_27:
          v25 = (void **)*v22;
          v23 = v22;
          if ( !*v22 )
            goto LABEL_41;
        }
      }
    }
    else
    {
      v22 = (void **)(this + 14);
LABEL_41:
      v23 = v22;
    }
    v31 = (std::__tree_node_base<void *> *)*v23;
    if ( !*v23 )
    {
      v31 = (std::__tree_node_base<void *> *)operator new(0x40u);
      v31[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)task.f_;
      *(_OWORD *)&v31[1].__parent_ = 0;
      v31[1].__right_ = (std::__tree_node_base<void *> *)((char *)v31 + 48);
      *(_OWORD *)&v31->__left_ = 0;
      v31->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v22;
      *v23 = v31;
      pi = task.l_.a1_.t_.pn.pi_;
      v33 = **(_QWORD **)&task.l_.a1_.t_.pn.pi_[13].use_count_;
      if ( v33 )
      {
        *(_QWORD *)&task.l_.a1_.t_.pn.pi_[13].use_count_ = v33;
        v34 = (std::__tree_node_base<void *> *)*v23;
      }
      else
      {
        v34 = v31;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        (std::__tree_node_base<void *> *)pi[14]._vptr$sp_counted_base,
        v34);
      ++*(_QWORD *)&pi[14].use_count_;
    }
    v41 = v31[1].__parent_;
    if ( v41 )
    {
      v42 = (std::__tree_node_base<void *> **)&v31[1].__parent_;
      px = task.l_.a1_.t_.px;
      v44 = (__int64)v41[4].__left_ < task.l_.a2_.t_;
      if ( (__int64)v41[4].__left_ > task.l_.a2_.t_ )
        goto LABEL_64;
      while ( v44 )
      {
        v42 = &v41[1].__left_;
        v45 = &v41[1].__left_->__left_;
        if ( !v45 )
          break;
        while ( 1 )
        {
          v41 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v45;
          v44 = v45[4] < task.l_.a2_.t_;
          if ( v45[4] <= task.l_.a2_.t_ )
            break;
LABEL_64:
          v45 = &v41->__left_->__left_;
          v42 = &v41->__left_;
          if ( !v41->__left_ )
          {
            v42 = &v41->__left_;
            goto LABEL_66;
          }
        }
      }
    }
    else
    {
      v41 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v31 + 6;
      v42 = (std::__tree_node_base<void *> **)&v31[1].__parent_;
      px = task.l_.a1_.t_.px;
    }
    if ( *v42 )
    {
      if ( !LOBYTE(v97.value.holder) )
        goto LABEL_74;
    }
    else
    {
LABEL_66:
      v46 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v46[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)task.l_.a2_.t_;
      *(_OWORD *)&v46->__left_ = 0;
      v46->__parent_ = v41;
      *v42 = v46;
      v47 = v31[1].__right_->__left_;
      if ( v47 )
      {
        v31[1].__right_ = v47;
        v46 = *v42;
      }
      px = task.l_.a1_.t_.px;
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        (std::__tree_node_base<void *> *)v31[1].__parent_,
        v46);
      ++*(_QWORD *)&v31[1].__is_black_;
      if ( !LOBYTE(v97.value.holder) )
        goto LABEL_74;
    }
    pthread_mutex_unlock((pthread_mutex_t *)v97._type);
LABEL_74:
    v48 = *(_QWORD *)&task.l_.a1_.t_.pn.pi_[5].use_count_;
    if ( v48 )
    {
      v49 = *(_QWORD *)(v48 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v49 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::shared_from<RBX::BadgeService>((RBX::BadgeService *)task.l_.a1_.t_.pn.pi_);
        std::string::basic_string(v84, response);
        boost::bind<void,boost::shared_ptr<RBX::BadgeService>,std::string const&,long,long,boost::shared_ptr<RBX::BadgeService>,std::string,long,long>(
          v92,
          RBX::fireBadgeAwarded,
          v86,
          v84,
          task.f_,
          task.l_.a2_.t_);
        boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::BadgeService>,std::string const&,long,long),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::BadgeService>>,boost::_bi::value<std::string>,boost::_bi::value<long>,boost::_bi::value<long>>>>(
          taskType,
          v92,
          0);
        RBX::DataModel::submitTask(
          (RBX::DataModel *)(v48 - 136),
          *(RBX::DataModel::Task *)&task.f_,
          (RBX::DataModelJob::TaskType)taskType);
        if ( *(_QWORD *)taskType )
        {
          if ( (taskType[0] & 1) == 0 )
          {
            v51 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
            if ( v51 )
              v51(v89, v89, 2);
          }
          *(_QWORD *)taskType = 0;
        }
        if ( (v94 & 1) != 0 )
          operator delete(ptr);
        v52 = v93;
        if ( v93 )
        {
          if ( !_InterlockedSub(v93 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
            if ( !_InterlockedSub(v52 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
          }
        }
        if ( (v84[0] & 1) != 0 )
          operator delete(v85);
        v53 = v87;
        if ( v87 )
        {
          if ( !_InterlockedSub(v87 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
            if ( !_InterlockedSub(v53 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          }
        }
      }
    }
    if ( !*px )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v97, "call to empty boost::function");
      v97._type = (const RBX::Reflection::Type *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v97);
    }
    v54 = *px & 0xFFFFFFFFFFFFFFFELL;
    v55 = 1;
    v56 = px + 1;
    goto LABEL_159;
  }
  valueTable = 0;
  if ( RBX::WebParser::parseJSONTable(response, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    v97._type = (const RBX::Reflection::Type *)(this + 11);
    LOBYTE(v97.value.holder) = 0;
    boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v97);
    v15 = (void **)*((_QWORD *)this + 28);
    f = task.f_;
    if ( v15 )
    {
      v17 = (void **)(this + 14);
      v18 = (__int64)v15[4] < (__int64)task.f_;
      if ( (__int64)v15[4] > (__int64)task.f_ )
        goto LABEL_18;
      while ( v18 )
      {
        v17 = v15 + 1;
        v19 = (void **)v15[1];
        if ( !v19 )
          break;
        while ( 1 )
        {
          v15 = v19;
          v18 = (__int64)v19[4] < (__int64)task.f_;
          if ( (__int64)v19[4] <= (__int64)task.f_ )
            break;
LABEL_18:
          v19 = (void **)*v15;
          v17 = v15;
          if ( !*v15 )
          {
            v20 = this;
            goto LABEL_47;
          }
        }
      }
      v20 = this;
    }
    else
    {
      v20 = this;
      v15 = (void **)(this + 14);
LABEL_47:
      v17 = v15;
    }
    v35 = (std::__tree_node_base<void *> *)*v17;
    if ( !*v17 )
    {
      v35 = (std::__tree_node_base<void *> *)operator new(0x40u);
      v35[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)task.f_;
      *(_OWORD *)&v35[1].__parent_ = 0;
      v35[1].__right_ = (std::__tree_node_base<void *> *)((char *)v35 + 48);
      *(_OWORD *)&v35->__left_ = 0;
      v35->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v15;
      *v17 = v35;
      v36 = **(_QWORD **)&v20[13].use_count_;
      if ( v36 )
      {
        *(_QWORD *)&v20[13].use_count_ = v36;
        v37 = (std::__tree_node_base<void *> *)*v17;
      }
      else
      {
        v37 = v35;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        (std::__tree_node_base<void *> *)v20[14]._vptr$sp_counted_base,
        v37);
      ++*(_QWORD *)&v20[14].use_count_;
    }
    v57 = v35[1].__parent_;
    if ( v57 )
    {
      v58 = (std::__tree_node_base<void *> **)&v35[1].__parent_;
      v59 = (__int64)v57[4].__left_ < (__int64)badgeId;
      if ( (__int64)v57[4].__left_ > (__int64)badgeId )
        goto LABEL_102;
      while ( v59 )
      {
        v58 = &v57[1].__left_;
        v60 = &v57[1].__left_->__left_;
        if ( !v60 )
          break;
        while ( 1 )
        {
          v57 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v60;
          v59 = v60[4] < (__int64)badgeId;
          if ( v60[4] <= (__int64)badgeId )
            break;
LABEL_102:
          v60 = &v57->__left_->__left_;
          v58 = &v57->__left_;
          if ( !v57->__left_ )
            goto LABEL_105;
        }
      }
    }
    else
    {
      v57 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v35 + 6;
LABEL_105:
      v58 = &v57->__left_;
    }
    if ( !*v58 )
    {
      v61 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v61[1].__left_ = badgeId;
      *(_OWORD *)&v61->__left_ = 0;
      v61->__parent_ = v57;
      *v58 = v61;
      v62 = v35[1].__right_->__left_;
      if ( v62 )
      {
        v35[1].__right_ = v62;
        v61 = *v58;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        (std::__tree_node_base<void *> *)v35[1].__parent_,
        v61);
      ++*(_QWORD *)&v35[1].__is_black_;
    }
    if ( LOBYTE(v97.value.holder) )
      pthread_mutex_unlock((pthread_mutex_t *)v97._type);
    v63 = *(_QWORD *)&v20[5].use_count_;
    if ( v63 )
    {
      v64 = *(_QWORD *)(v63 + 24);
      v65 = Class_getDescriptorPtr(0);
      v14 = *((unsigned __int16 *)v65 + 363);
      f = (void (*)(boost::shared_ptr<RBX::BadgeService>, __int64, __int64, __int64))(*(unsigned __int16 *)(v64 + 726)
                                                                                    - (unsigned int)v14);
      if ( (unsigned int)f <= *((unsigned __int16 *)v65 + 364) )
      {
        task.l_.a4_.t_ = 25600;
        v82 = 0;
        LOBYTE(task.l_.a3_.t_) = 18;
        *(__int64 *)((char *)&task.l_.a3_.t_ + 1) = 0x49726F7461657263LL;
        v66 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                        &valueTable.px->table_,
                        &task.l_.a3_);
        v97._type = (const RBX::Reflection::Type *)*((_QWORD *)v66 + 3);
        v97.value.holder = 0;
        v67 = (void (__fastcall **)(__int64, char *))*((_QWORD *)v66 + 4);
        if ( v67 )
        {
          (*v67)((__int64)(v66 + 40), v97.value.data);
          v68 = (const rbx::implementation::type_holder *)*((_QWORD *)v66 + 4);
        }
        else
        {
          v68 = 0;
        }
        v97.value.holder = v68;
        if ( (task.l_.a3_.t_ & 1) != 0 )
          operator delete(v82);
        v69 = *RBX::Reflection::Variant::convert<long>(&v97);
        RBX::shared_from<RBX::BadgeService>((RBX::BadgeService *)v20);
        v70.px = &a1;
        v70.pn.pi_ = (boost::detail::sp_counted_base *)task.f_;
        boost::bind<void,boost::shared_ptr<RBX::BadgeService>,long,long,long,boost::shared_ptr<RBX::BadgeService>,long,long,long>(
          &v96,
          RBX::fireBadgeAwarded_NEW,
          v70,
          v69,
          (__int64)badgeId,
          (__int64)task.f_);
        boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::BadgeService>,long,long,long),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::BadgeService>>,boost::_bi::value<long>,boost::_bi::value<long>,boost::_bi::value<long>>>>(
          &v91,
          task,
          (boost::enable_if_c<true,int>::type)&v96);
        RBX::DataModel::submitTask(
          (RBX::DataModel *)(v63 - 136),
          *(RBX::DataModel::Task *)&task.f_,
          (RBX::DataModelJob::TaskType)&v91);
        if ( v91.vtable )
        {
          if ( ((__int64)v91.vtable & 1) == 0 )
          {
            v71 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v91.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v71 )
              v71(&v91.functor, &v91.functor, 2);
          }
          v91.vtable = 0;
        }
        v72 = v96.l_.a1_.t_.pn.pi_;
        if ( v96.l_.a1_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&v96.l_.a1_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 2))(v72);
            if ( !_InterlockedSub(&v72->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 3))(v72);
          }
        }
        v73 = a1.pn.pi_;
        if ( a1.pn.pi_ )
        {
          if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 2))(v73);
            if ( !_InterlockedSub(&v73->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 3))(v73);
          }
        }
        if ( v97.value.holder )
          v97.value.holder->destruct(v97.value.data);
      }
    }
    if ( !*a6 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v97, "call to empty boost::function");
      v97._type = (const RBX::Reflection::Type *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v97);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, void (*)(boost::shared_ptr<RBX::BadgeService>, __int64, __int64, __int64)))((*a6 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      a6 + 1,
      1,
      v14,
      f);
  }
  else
  {
    if ( !*a6 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v97, "call to empty boost::function");
      v97._type = (const RBX::Reflection::Type *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v97);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))((*a6 & 0xFFFFFFFFFFFFFFFELL) + 8))(a6 + 1, 0);
  }
  v74 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 2))(v74);
    if ( !_InterlockedSub(&v74->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 3))(v74);
  }
}


// Address: 0x14880e0 | Name: _ZN3RBXL20fireBadgeAwarded_NEWEN5boost10shared_ptrINS_12BadgeServiceEEElll
void __fastcall RBX::fireBadgeAwarded_NEW(
        boost::shared_ptr<RBX::BadgeService> self,
        int64_t userId,
        int64_t creatorId,
        int64_t badgeId)
{
  RBX::BadgeService *v6; // rbx
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions v7; // [rsp+0h] [rbp-38h] BYREF

  v6 = *(RBX::BadgeService **)self.px;
  v7.target = 0;
  v7.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(long,long,long)>::operator()(
    (rbx::signal<void (long,long,long)> *)((char *)v6 + qword_285C520),
    (__int64)self.pn.pi_,
    userId,
    creatorId);
  RBX::Reflection::RemoteEventDesc<RBX::BadgeService,void ()(long,long,long),rbx::remote_signal<void ()(long,long,long)>,rbx::remote_signal<void ()(long,long,long)> RBX::BadgeService::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::BadgeService,void (long,long,long),rbx::remote_signal<void (long,long,long)>,rbx::remote_signal<void (long,long,long)> RBX::BadgeService::*> *)qword_285C4C0,
    v6,
    (__int64)self.pn.pi_,
    userId,
    creatorId,
    &v7);
}


// Address: 0x1488150 | Name: _ZN3RBXL16fireBadgeAwardedEN5boost10shared_ptrINS_12BadgeServiceEEERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEll
void __fastcall RBX::fireBadgeAwarded(
        boost::shared_ptr<RBX::BadgeService> self,
        const std::string *response,
        int64_t userId,
        int64_t badgeId)
{
  int v4; // r14d
  int v5; // r15d
  __int64 v6; // rbx
  int v7; // [rsp+0h] [rbp-68h] BYREF
  __int64 v8; // [rsp+8h] [rbp-60h]
  void *v9; // [rsp+10h] [rbp-58h]
  char v10; // [rsp+18h] [rbp-50h]
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  char v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  void *v15; // [rsp+48h] [rbp-20h]

  v4 = userId;
  v5 = (int)response;
  v6 = *(_QWORD *)self.px;
  std::string::basic_string(&v7, self.pn.pi_);
  LODWORD(v15) = 0;
  RBX::Reflection::RemoteEventDesc<RBX::BadgeService,void ()(std::string,long,long),rbx::remote_signal<void ()(std::string,long,long)>,rbx::remote_signal<void ()(std::string,long,long)> RBX::BadgeService::*>::fireAndReplicateEvent(
    (unsigned int)&qword_285C450,
    v6,
    (unsigned int)&v11,
    v5,
    v4,
    (unsigned int)&v14,
    0,
    0,
    0,
    v10,
    v7,
    v8,
    (_DWORD)v9,
    v13,
    0,
    v15);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  if ( (v7 & 1) != 0 )
    operator delete(v9);
}


// Address: 0x1488230 | Name: _ZN3RBX12BadgeService21fetchAssetInfoSuccessEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEllNS1_8functionIFvbEEENSP_IFvSB_EEE
void __fastcall RBX::BadgeService::fetchAssetInfoSuccess(
        RBX::BadgeService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > productInfo,
        int64_t userId,
        int64_t badgeId,
        __int64 *a5)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // rdi
  boost::detail::sp_counted_base *pi; // r13
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // r15
  bool v13; // zf
  boost::detail::sp_counted_base *v14; // r15
  __int64 *v15; // r13
  RBX::BadgeService *v16; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v17; // rdi
  char *v18; // rax
  int v19; // ebp
  int v20; // edx
  void *v21; // rcx
  size_t v22; // r8
  const void *v23; // r9
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void *v28; // rdi
  __int64 v29; // rax
  boost::weak_ptr<RBX::BadgeService> v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  void (__fastcall *v34)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v35)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v37; // rdi
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v40; // rdi
  _QWORD *v41; // r14
  void *obj_ptr; // rbx
  void **v43; // rbp
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > a4; // [rsp+0h] [rbp-218h] BYREF
  __int128 v45; // [rsp+68h] [rbp-1B0h]
  char v46; // [rsp+78h] [rbp-1A0h]
  void *v47; // [rsp+88h] [rbp-190h]
  __int64 v48; // [rsp+A0h] [rbp-178h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-170h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-160h]
  boost::arg<1> v51[8]; // [rsp+C0h] [rbp-158h] BYREF
  __int128 v52; // [rsp+C8h] [rbp-150h] BYREF
  __int64 v53; // [rsp+D8h] [rbp-140h]
  __int64 a3; // [rsp+E0h] [rbp-138h] BYREF
  __int128 v55; // [rsp+E8h] [rbp-130h] BYREF
  __int64 v56; // [rsp+F8h] [rbp-120h]
  __int128 v57; // [rsp+100h] [rbp-118h] BYREF
  void *v58; // [rsp+110h] [rbp-108h]
  __int128 v59; // [rsp+120h] [rbp-F8h] BYREF
  void *v60; // [rsp+130h] [rbp-E8h]
  RBX::BadgeService *r; // [rsp+140h] [rbp-D8h]
  __int64 *v62; // [rsp+148h] [rbp-D0h]
  boost::weak_ptr<RBX::BadgeService> a1; // [rsp+150h] [rbp-C8h] BYREF
  boost::function<void (std::string *,std::exception *)>_0 v64; // [rsp+160h] [rbp-B8h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > v65; // [rsp+180h] [rbp-98h] BYREF

  v7 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&productInfo.px->table_.current_;
  if ( !*(_QWORD *)productInfo.px || !v7->size_ )
    goto LABEL_14;
  r = this;
  v62 = a5;
  pi = productInfo.pn.pi_;
  HIDWORD(a4.l_.a2_.t_) = 0;
  a4.l_.a3_.t_ = 0;
  LOBYTE(a4.l_.a1_.t_.pn.pi_) = 22;
  *(boost::detail::sp_counted_base **)((char *)&a4.l_.a1_.t_.pn.pi_ + 1) = (boost::detail::sp_counted_base *)0x7079547465737341LL;
  *(_DWORD *)((char *)&a4.l_.a2_.t_ + 1) = (_DWORD)&unk_644965;
  v10 = ((char)&unk_644965 - 0x234B207E0AB446DLL + 2654435769LL)
      ^ 0xEB0C2116C9B39F4FLL
      ^ ((char)((unsigned __int16)&unk_644965 >> 8)
       + ((((char)&unk_644965 - 0x234B207E0AB446DLL + 2654435769LL) ^ 0xEB0C2116C9B39F4FLL) << 6)
       + ((((char)&unk_644965 - 0x234B207E0AB446DLL + 2654435769LL) ^ 0xEB0C2116C9B39F4FLL) >> 2)
       + 2654435769u);
  v11 = 265
      * ((~(v10 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v10 << 6) + (v10 >> 2) + 2654435769u))
        + ((v10 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v10 << 6) + (v10 >> 2) + 2654435769u)) << 21))
       ^ ((~(v10 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v10 << 6) + (v10 >> 2) + 2654435769u))
         + ((v10 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v10 << 6) + (v10 >> 2) + 2654435769u)) << 21)) >> 24));
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v7,
                2147483649u * ((21 * (v11 ^ (v11 >> 14))) ^ ((21 * (v11 ^ (v11 >> 14))) >> 28)),
                (const std::string *)&a4.l_.a1_.t_.pn,
                (const std::equal_to<std::string > *)&v7->funcs_[(unsigned __int8)v7->current_]).node_;
  if ( ((__int64)a4.l_.a1_.t_.pn.pi_ & 1) != 0 )
    operator delete((void *)a4.l_.a3_.t_);
  v13 = v12.node_ == 0;
  v14 = pi;
  v15 = v62;
  v16 = r;
  if ( !v13 )
  {
    v17 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&productInfo.px->table_.current_;
    HIDWORD(a4.l_.a2_.t_) = 0;
    a4.l_.a3_.t_ = 0;
    LOBYTE(a4.l_.a1_.t_.pn.pi_) = 22;
    *(boost::detail::sp_counted_base **)((char *)&a4.l_.a1_.t_.pn.pi_ + 1) = (boost::detail::sp_counted_base *)0x7079547465737341LL;
    *(_DWORD *)((char *)&a4.l_.a2_.t_ + 1) = (_DWORD)&unk_644965;
    v18 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v17,
                    &a4.l_.a1_.t_.pn);
    v19 = RBX::Reflection::Variant::get<int>((const RBX::Reflection::Variant *)(v18 + 24));
    if ( ((__int64)a4.l_.a1_.t_.pn.pi_ & 1) != 0 )
      operator delete((void *)a4.l_.a3_.t_);
    if ( v19 == 21 )
    {
      v57 = 0;
      v58 = 0;
      ApiBadgesUrlConstruction::constructHasBadgeUrl((ApiBadgesUrlConstruction *)&a4.l_.a1_.t_.pn, (__int64)v14, userId);
      std::string::operator=((soap *)&v57, (int)&a4.l_.a1_.t_.pn, v20, v21, v22, v23);
      if ( ((__int64)a4.l_.a1_.t_.pn.pi_ & 1) != 0 )
        operator delete((void *)a4.l_.a3_.t_);
      RBX::Http::Http(
        (RBX::Http *)&a4.l_.a1_.t_.pn,
        (const std::string *)&v57,
        RBX::HttpRequestType::Http_RequestBadgeService);
      RBX::weak_from<RBX::BadgeService>(v16);
      a3 = 0;
      v24 = *(_QWORD *)badgeId;
      if ( *(_QWORD *)badgeId )
      {
        a3 = *(_QWORD *)badgeId;
        if ( (v24 & 1) != 0 )
        {
          v56 = *(_QWORD *)(badgeId + 24);
          v55 = *(_OWORD *)(badgeId + 8);
        }
        else
        {
          (*(void (__fastcall **)(int64_t, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(badgeId + 8, &v55, 0);
        }
      }
      *(_QWORD *)&v51[0].gap0 = 0;
      v29 = *v15;
      if ( *v15 )
      {
        *(_QWORD *)&v51[0].gap0 = *v15;
        if ( (v29 & 1) != 0 )
        {
          v53 = v15[3];
          v52 = *(_OWORD *)(v15 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(v15 + 1, &v52, 0);
        }
      }
      v30.px = &a1;
      v30.pn.pi_ = v14;
      boost::bind<void,boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::BadgeService>,long,long,boost::arg<1>,boost::arg<2>,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>(
        &v65,
        (void (*)(boost::weak_ptr<RBX::BadgeService>, __int64, __int64, std::string *, std::exception *, boost::function<void (bool)>, boost::function<void (std::string)>_0))RBX::BadgeService::hasBadgeResultHelper,
        v30,
        userId,
        (__int64)&a3,
        (boost::arg<1>)v51,
        (boost::arg<2>)a4.l_.a1_.t_.px,
        *(boost::function<void (bool)> *)((char *)&a4.l_.boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::BadgeService> >,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2> >
                                        + 8),
        *(boost::function<void (std::string)>_0 *)&a4.l_.a6_.t_.functor.obj_ptr);
      boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::BadgeService>,long,long,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::BadgeService>>,boost::_bi::value<long>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        &v64,
        a4,
        (boost::enable_if_c<true,int>::type)&v65);
      RBX::Http::get((RBX::Http *)&a4.l_.a1_.t_.pn, (__int64 *)&v64, 0, v31, v32, v33);
      if ( v64.vtable )
      {
        if ( ((__int64)v64.vtable & 1) == 0 )
        {
          v34 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v64.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v34 )
            v34(&v64.functor, &v64.functor, 2);
        }
        v64.vtable = 0;
      }
      if ( v65.l_.a7_.t_.vtable )
      {
        if ( ((__int64)v65.l_.a7_.t_.vtable & 1) == 0 )
        {
          v35 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v65.l_.a7_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v35 )
            v35(&v65.l_.a7_.t_.functor, &v65.l_.a7_.t_.functor, 2);
        }
        v65.l_.a7_.t_.vtable = 0;
      }
      if ( v65.l_.a6_.t_.vtable )
      {
        if ( ((__int64)v65.l_.a6_.t_.vtable & 1) == 0 )
        {
          v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v65.l_.a6_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v36 )
            v36(&v65.l_.a6_.t_.functor, &v65.l_.a6_.t_.functor, 2);
        }
        v65.l_.a6_.t_.vtable = 0;
      }
      v37 = v65.l_.a1_.t_.pn.pi_;
      if ( v65.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v65.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
      if ( *(_QWORD *)&v51[0].gap0 )
      {
        if ( (v51[0].gap0 & 1) == 0 )
        {
          v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&v51[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
          if ( v38 )
            v38(&v52, &v52, 2);
        }
        *(_QWORD *)&v51[0].gap0 = 0;
      }
      if ( a3 )
      {
        if ( (a3 & 1) == 0 )
        {
          v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a3 & 0xFFFFFFFFFFFFFFFELL);
          if ( v39 )
            v39(&v55, &v55, 2);
        }
        a3 = 0;
      }
      v40 = a1.pn.pi_;
      if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
      if ( (v46 & 1) != 0 )
        operator delete(v47);
      v41 = (_QWORD *)*((_QWORD *)&v45 + 1);
      if ( *((_QWORD *)&v45 + 1) )
      {
        if ( *((_QWORD *)&a4.l_.a7_.t_.functor.data + 1) )
        {
          obj_ptr = a4.l_.a7_.t_.functor.obj_ptr;
          v43 = *(void ***)(*((_QWORD *)&v45 + 1) + 8 * (__int64)a4.l_.a7_.t_.functor.obj_ptr);
          do
          {
            v41[(_QWORD)obj_ptr] = *v43;
            if ( ((_BYTE)v43[5] & 1) != 0 )
              operator delete(v43[7]);
            if ( ((_BYTE)v43[2] & 1) != 0 )
              operator delete(v43[4]);
            operator delete(v43);
            --*((_QWORD *)&a4.l_.a7_.t_.functor.data + 1);
            v43 = (void **)v41[(_QWORD)obj_ptr];
          }
          while ( v43 );
          v41 = (_QWORD *)*((_QWORD *)&v45 + 1);
        }
        operator delete(v41);
        v45 = 0;
      }
      if ( ((__int64)a4.l_.a6_.t_.vtable & 1) != 0 )
        operator delete(*((void **)&a4.l_.a6_.t_.functor.data + 1));
      if ( (v57 & 1) == 0 )
        return;
      v28 = v58;
LABEL_25:
      operator delete(v28);
      return;
    }
    RBX::format(
      (RBX *)&a4.l_.a1_.t_.pn,
      "BadgeId '%lld' is not of type Badge. Please use MarketplaceService:PlayerOwnsAsset instead.",
      userId);
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      (const std::string *)&a4.l_.a1_.t_.pn,
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    if ( ((__int64)a4.l_.a1_.t_.pn.pi_ & 1) != 0 )
      operator delete((void *)a4.l_.a3_.t_);
    if ( !*(_QWORD *)badgeId )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&a4.l_.a1_.t_.pn, "call to empty boost::function");
      a4.l_.a1_.t_.pn.pi_ = (boost::detail::sp_counted_base *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&a4.l_.a1_.t_.pn);
    }
    (*(void (__fastcall **)(int64_t, _QWORD))((*(_QWORD *)badgeId & 0xFFFFFFFFFFFFFFFELL) + 8))(badgeId + 8, 0);
  }
  else
  {
LABEL_14:
    v25 = 32;
    v60 = operator new(0x20u);
    v59 = *(_OWORD *)&stru_3EB180.vtable;
    strcpy((char *)v60, "asset info cannot be handled");
    v48 = 0;
    v26 = *(_QWORD *)badgeId;
    if ( *(_QWORD *)badgeId )
    {
      v48 = *(_QWORD *)badgeId;
      if ( (v26 & 1) != 0 )
      {
        v50 = *(_QWORD *)(badgeId + 24);
        v49 = *(_OWORD *)(badgeId + 8);
      }
      else
      {
        v25 = badgeId + 8;
        (*(void (__fastcall **)(int64_t, __int128 *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(badgeId + 8, &v49, 0);
      }
    }
    RBX::BadgeService::fetchAssetInfoFailure(v25, &v59, &v48);
    if ( v48 )
    {
      if ( (v48 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&v49, &v49, 2);
      }
      v48 = 0;
    }
    if ( (v59 & 1) != 0 )
    {
      v28 = v60;
      goto LABEL_25;
    }
  }
}


// Address: 0x1488d70 | Name: _ZN3RBX12BadgeService21fetchAssetInfoFailureENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEE
__int64 __fastcall RBX::BadgeService::fetchAssetInfoFailure(__int64 a1, char *a2, _QWORD *a3)
{
  unsigned __int8 v4; // al
  const char *v5; // rbx
  _QWORD v7[4]; // [rsp+8h] [rbp-20h] BYREF

  v4 = *a2;
  if ( (*a2 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_7;
  }
  else if ( !((unsigned __int64)v4 >> 1) )
  {
LABEL_7:
    std::string::assign(a2, "of an unknown error");
    if ( (*a2 & 1) != 0 )
      goto LABEL_8;
LABEL_6:
    v5 = a2 + 1;
    goto LABEL_9;
  }
  if ( (v4 & 1) == 0 )
    goto LABEL_6;
LABEL_8:
  v5 = (const char *)*((_QWORD *)a2 + 2);
LABEL_9:
  RBX::StandardOut::printf(MESSAGE_ERROR, "Internal error while fetching asset type because %s", v5);
  if ( !*a3 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v7, "call to empty boost::function");
    v7[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v7);
  }
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 0);
}


// Address: 0x1488e40 | Name: _ZN3RBX12BadgeService29userHasBadgeAsyncResultHelperEN5boost8weak_ptrIS0_EEllPNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPSt9exceptionNS1_8functionIFvbEEENSE_IFvSA_EEE
void __fastcall RBX::BadgeService::userHasBadgeAsyncResultHelper(
        boost::weak_ptr<RBX::BadgeService> badgeService,
        int64_t userId,
        int64_t badgeId,
        std::string *response,
        std::exception *exception,
        boost::function<void (bool)> resumeFunction)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v10; // eax
  unsigned __int64 v11; // rcx
  signed __int32 v12; // ett
  __int64 v13; // rbp
  void *v14; // rax
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  unsigned __int64 v19; // rax
  __int64 v20; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // rbx
  const RBX::Reflection::Type *v22; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v23; // rbx
  const RBX::Reflection::Type *v24; // r12
  char *v25; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rbx
  const RBX::Reflection::Type *v28; // rbp
  const RBX::Reflection::Type *v29; // rbp
  __int64 v30; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v31; // rbx
  const RBX::Reflection::Type *v32; // r14
  __int64 v33; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v34; // rbx
  __int64 *v35; // r13
  volatile signed __int32 *v36; // rcx
  __int64 v37; // r14
  const RBX::Reflection::Type *v38; // rbx
  const RBX::Reflection::Type *v39; // rbx
  __int64 v40; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v41; // rdi
  volatile signed __int32 *v42; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v43; // rbp
  int v44; // r15d
  const RBX::Reflection::Type *v45; // r12
  bool v46; // zf
  int v47; // r14d
  const RBX::Reflection::Type *v48; // rbp
  __int64 v49; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v50; // rbx
  _QWORD *v51; // rcx
  volatile signed __int32 *v52; // r15
  volatile signed __int32 *v53; // rbp
  _BYTE v54[24]; // [rsp+0h] [rbp-138h] BYREF
  volatile signed __int32 *v55; // [rsp+18h] [rbp-120h]
  __int128 v56; // [rsp+20h] [rbp-118h] BYREF
  void *v57; // [rsp+30h] [rbp-108h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v59; // [rsp+50h] [rbp-E8h] BYREF
  char *v60; // [rsp+60h] [rbp-D8h]
  __int128 v61; // [rsp+70h] [rbp-C8h] BYREF
  void *v62; // [rsp+80h] [rbp-B8h]
  __int64 v63; // [rsp+88h] [rbp-B0h]
  __int128 v64; // [rsp+90h] [rbp-A8h] BYREF
  char *v65; // [rsp+A0h] [rbp-98h]
  __int128 v66; // [rsp+A8h] [rbp-90h] BYREF
  char *v67; // [rsp+B8h] [rbp-80h]
  __int128 v68; // [rsp+C0h] [rbp-78h] BYREF
  char *v69; // [rsp+D0h] [rbp-68h]
  __int128 v70; // [rsp+D8h] [rbp-60h] BYREF
  void *v71; // [rsp+E8h] [rbp-50h]
  __int128 v72; // [rsp+F0h] [rbp-48h] BYREF
  void *v73; // [rsp+100h] [rbp-38h]

  v6 = (volatile signed __int32 *)*((_QWORD *)badgeService.px + 1);
  if ( v6 )
  {
    v10 = *((_DWORD *)v6 + 2);
    do
    {
      if ( !v10 )
        return;
      v11 = (unsigned int)(v10 + 1);
      v12 = v10;
      v10 = _InterlockedCompareExchange(v6 + 2, v11, v10);
    }
    while ( v12 != v10 );
    v13 = *(_QWORD *)badgeService.px;
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, int64_t))(*(_QWORD *)v6 + 16LL))(
        v6,
        badgeService.pn.pi_,
        userId);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
    if ( v13 )
    {
      v56 = 0;
      v57 = 0;
      if ( response )
      {
        v14 = __dynamic_cast(
                response,
                (const struct __class_type_info *)&`typeinfo for'std::exception,
                (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
                0);
        if ( v14 )
          std::string::operator=((soap *)&v56, (_DWORD)v14 + 16, v15, v16, v17, v18);
      }
      else if ( badgeId )
      {
        std::string::operator=((soap *)&v56, badgeId, userId, (void *)v11, (size_t)response, exception);
      }
      if ( (v56 & 1) != 0 )
        v19 = *((_QWORD *)&v56 + 1);
      else
        v19 = (unsigned __int64)(unsigned __int8)v56 >> 1;
      if ( !v19 )
      {
        v61 = 0;
        v62 = 0;
        v62 = operator new(0x30u);
        v61 = xmmword_3E92A0;
        strcpy((char *)v62, "UserHasBadgeAsync: failed due to empty response");
        boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v61);
        if ( (v61 & 1) != 0 )
        {
          operator delete(v62);
          if ( (v56 & 1) == 0 )
            return;
LABEL_40:
          operator delete(v57);
          return;
        }
LABEL_39:
        if ( (v56 & 1) == 0 )
          return;
        goto LABEL_40;
      }
      valueTable = 0;
      if ( RBX::WebParser::parseJSONTable(
             (const std::string *)&v56,
             &valueTable,
             RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        *(_QWORD *)&v54[8] = 0;
        *(_QWORD *)&v54[16] = 0;
        v54[0] = 14;
        strcpy(&v54[1], "Message");
        v20 = 2147483649LL;
        v21.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      0xFCD50452733643CFLL,
                      (const std::string *)v54,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (v54[0] & 1) != 0 )
          operator delete(*(void **)&v54[16]);
        if ( v21.node_ )
        {
          v22 = (const RBX::Reflection::Type *)*((_QWORD *)&v21.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<std::string>() == v22 )
          {
            v29 = (const RBX::Reflection::Type *)*((_QWORD *)&v21.node_->value_base_.data_.data_.align_ + 3);
            if ( RBX::Reflection::Type::getSingleton<std::string>() != v29 )
              RBX::throw_runtime_error("Variant cast failed");
            v30 = *((_QWORD *)&v21.node_->value_base_.data_.data_.align_ + 4);
            v31 = &v21.node_->value_base_.data_.data_.align_ + 5;
            if ( !v30 )
              v31 = 0;
            std::string::basic_string(&v68, v31);
            boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v68);
            if ( (v68 & 1) == 0 )
              goto LABEL_35;
            v25 = v69;
            goto LABEL_34;
          }
        }
        *(_OWORD *)&v54[8] = 0;
        v54[0] = 12;
        strcpy(&v54[1], "errors");
        v23.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      0x43DA92540635AAB4uLL,
                      (const std::string *)v54,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (v54[0] & 1) != 0 )
          operator delete(*(void **)&v54[16]);
        if ( v23.node_ )
        {
          v24 = (const RBX::Reflection::Type *)*((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v24 )
          {
            v32 = (const RBX::Reflection::Type *)*((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 3);
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v32 )
              RBX::throw_runtime_error("Variant cast failed");
            v33 = *((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 4);
            v34 = &v23.node_->value_base_.data_.data_.align_ + 5;
            if ( !v33 )
              v34 = 0;
            v35 = (__int64 *)*v34;
            v36 = (volatile signed __int32 *)v34[1];
            if ( v36 )
              _InterlockedAdd(v36 + 2, 1u);
            v37 = *v35;
            if ( *v35 == v35[1] )
            {
              v47 = 0;
            }
            else
            {
              v55 = v36;
              v63 = 2147483649LL;
              while ( 1 )
              {
                v38 = *(const RBX::Reflection::Type **)v37;
                if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v38 )
                {
                  v39 = *(const RBX::Reflection::Type **)v37;
                  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v39 )
                    RBX::throw_runtime_error("Variant cast failed");
                  v40 = v37 + 16;
                  if ( !*(_QWORD *)(v37 + 8) )
                    v40 = 0;
                  v41 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v40;
                  v42 = *(volatile signed __int32 **)(v40 + 8);
                  if ( v42 )
                    _InterlockedAdd(v42 + 2, 1u);
                  memset(v54, 0, sizeof(v54));
                  v54[0] = 14;
                  strcpy(&v54[1], "message");
                  v43.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                                v41,
                                0x30A8A82326E4671ALL * v20,
                                (const std::string *)v54,
                                (const std::equal_to<std::string > *)&v41->funcs_[(unsigned __int8)v41->current_]).node_;
                  if ( (v54[0] & 1) != 0 )
                    operator delete(*(void **)&v54[16]);
                  v44 = 0;
                  if ( v43.node_ )
                  {
                    v45 = (const RBX::Reflection::Type *)*((_QWORD *)&v43.node_->value_base_.data_.data_.align_ + 3);
                    if ( RBX::Reflection::Type::getSingleton<std::string>() == v45 )
                    {
                      RBX::Reflection::Variant::get<std::string>(
                        (__int64)&v72,
                        (__int64)(&v43.node_->value_base_.data_.data_.align_ + 3));
                      boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v72);
                      v44 = 1;
                      if ( (v72 & 1) != 0 )
                        operator delete(v73);
                    }
                  }
                  if ( v42 )
                  {
                    if ( !_InterlockedSub(v42 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
                      if ( !_InterlockedSub(v42 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
                    }
                  }
                  v46 = v44 == 0;
                  v20 = v63;
                  if ( !v46 )
                    break;
                }
                v37 += 112;
                if ( v37 == v35[1] )
                {
                  v36 = v55;
                  v47 = 0;
                  goto LABEL_91;
                }
              }
              v47 = 1;
              v36 = v55;
            }
LABEL_91:
            if ( v36 )
            {
              if ( !_InterlockedSub(v36 + 2, 1u) )
              {
                v53 = v36;
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
                if ( !_InterlockedSub(v53 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
              }
            }
            if ( v47 )
              goto LABEL_35;
            v59 = 0;
            v60 = 0;
            v60 = (char *)operator new(0x50u);
            v59 = xmmword_3EA850;
            strcpy(v60, "UserHasBadgeAsync: endpoint is having issues, please report this to the forums.");
            boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v59);
            if ( (v59 & 1) == 0 )
              goto LABEL_35;
            v25 = v60;
            goto LABEL_34;
          }
          std::operator+<char>(&v66, "UserHasBadgeAsync: Parsed invalid JSON errors: ", &v56);
          boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v66);
          if ( (v66 & 1) != 0 )
          {
            v25 = v67;
LABEL_34:
            operator delete(v25);
          }
        }
        else
        {
          memset(v54, 0, sizeof(v54));
          v54[0] = 8;
          strcpy(&v54[1], "data");
          v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        &valueTable.px->table_,
                        0x7D5A8A1A86C5AF96uLL,
                        (const std::string *)v54,
                        (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
          if ( (v54[0] & 1) != 0 )
            operator delete(*(void **)&v54[16]);
          if ( v27.node_ )
          {
            v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3);
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v28 )
            {
              v48 = (const RBX::Reflection::Type *)*((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3);
              if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v48 )
                RBX::throw_runtime_error("Variant cast failed");
              v49 = *((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 4);
              v50 = &v27.node_->value_base_.data_.data_.align_ + 5;
              if ( !v49 )
                v50 = 0;
              v51 = (_QWORD *)*v50;
              v52 = (volatile signed __int32 *)v50[1];
              if ( v52 )
                _InterlockedAdd(v52 + 2, 1u);
              if ( !*(_QWORD *)exception )
              {
                std::runtime_error::runtime_error((std::runtime_error *)v54, "call to empty boost::function");
                *(_QWORD *)v54 = off_2875ED8;
                boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v54);
              }
              (*(void (__fastcall **)(char *, bool))((*(_QWORD *)exception & 0xFFFFFFFFFFFFFFFELL) + 8))(
                (char *)exception + 8,
                *v51 != v51[1]);
              if ( v52 )
              {
                if ( !_InterlockedSub(v52 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
                  if ( !_InterlockedSub(v52 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
                }
              }
              goto LABEL_35;
            }
          }
          std::operator+<char>(&v64, "UserHasBadgeAsync: Parsed invalid JSON data: ", &v56);
          boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v64);
          if ( (v64 & 1) != 0 )
          {
            v25 = v65;
            goto LABEL_34;
          }
        }
      }
      else
      {
        std::operator+<char>(&v70, "UserHasBadgeAsync: Parsed invalid JSON: ", &v56, 0.0);
        boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v70);
        if ( (v70 & 1) != 0 )
        {
          v25 = (char *)v71;
          goto LABEL_34;
        }
      }
LABEL_35:
      pi = valueTable.pn.pi_;
      if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      goto LABEL_39;
    }
  }
}


// Address: 0x1489ba0 | Name: _ZN3RBX12BadgeService23getBadgeInfoAsyncResultElPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exception
void __fastcall RBX::BadgeService::getBadgeInfoAsyncResult(
        RBX::BadgeService *this,
        int64_t badgeId,
        std::string *response,
        std::exception *exception)
{
  size_t v4; // r8
  const void *v5; // r9
  _DWORD *v7; // rax
  const char *v8; // rax
  unsigned __int8 v9; // cl
  __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // rcx
  char *v13; // rax
  __int64 v14; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // rbx
  __int128 v16; // xmm0
  _QWORD *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // rbx
  __int128 v23; // xmm0
  _QWORD *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v43; // rbx
  __int64 v44; // r12
  const RBX::Reflection::Type *v45; // rbp
  const char *v46; // rsi
  _QWORD *v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rax
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v52; // rbx
  __int64 v53; // r12
  const RBX::Reflection::Type *v54; // rbp
  __int128 v55; // xmm0
  _QWORD *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rax
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v61; // rbx
  __int64 v62; // rbx
  _QWORD *v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v66; // rbx
  bool v67; // bl
  _QWORD *v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > >::value_type *v71; // rax
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v74; // rbx
  char *v75; // rax
  unsigned __int64 v76; // rdx
  const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *v77; // rbx
  __m128i si128; // xmm0
  __m128i v79; // xmm1
  __int64 v80; // rcx
  boost::detail::sp_counted_base *v81; // r15
  boost::detail::sp_counted_base *v82; // rbx
  boost::detail::sp_counted_base *v83; // rbx
  _QWORD *v84; // rax
  _QWORD *v85; // rax
  _QWORD *v86; // rax
  _QWORD *v87; // rax
  _QWORD *v88; // rax
  _QWORD *v89; // rax
  __m128i v90; // [rsp+0h] [rbp-158h] BYREF
  void *v91; // [rsp+10h] [rbp-148h]
  _BYTE k[24]; // [rsp+20h] [rbp-138h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v93; // [rsp+40h] [rbp-118h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+50h] [rbp-108h] BYREF
  __int128 v95; // [rsp+60h] [rbp-F8h] BYREF
  void *v96; // [rsp+70h] [rbp-E8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > >::key_type v97; // [rsp+80h] [rbp-D8h] BYREF
  $182067D10D4E9BCA725339FD206E89F7 v98; // [rsp+88h] [rbp-D0h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v100; // [rsp+A8h] [rbp-B0h]
  __m256i errorMessage; // [rsp+B0h] [rbp-A8h] BYREF
  void *v102; // [rsp+D0h] [rbp-88h]
  unsigned __int64 v103; // [rsp+120h] [rbp-38h]

  v103 = __readfsqword(0x28u);
  v97 = badgeId;
  v98.this = this;
  v98.badgeId = &v97;
  v95 = 0;
  v96 = 0;
  if ( exception )
  {
    v7 = __dynamic_cast(
           exception,
           (const struct __class_type_info *)&`typeinfo for'std::exception,
           (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
           0);
    if ( v7 && v7[10] == 404 )
    {
      RBX::BadgeService::getBadgeInfoAsyncResult(long,std::string *,std::exception *)::$_1::operator()(
        (const const struct __cppobj {RBX::BadgeService *this;int64_t *badgeId;} *)&v98,
        "badgeId is invalid or does not exist.");
    }
    else
    {
      v8 = (const char *)(*(__int64 (__fastcall **)(std::exception *))(*(_QWORD *)exception + 16LL))(exception);
      RBX::BadgeService::getBadgeInfoAsyncResult(long,std::string *,std::exception *)::$_1::operator()(
        (const const struct __cppobj {RBX::BadgeService *this;int64_t *badgeId;} *)&v98,
        v8);
    }
  }
  else
  {
    if ( response )
    {
      std::string::operator=((soap *)&v95, (int)response, (int)response, 0, v4, v5);
      v9 = v95;
      v10 = *((_QWORD *)&v95 + 1);
    }
    else
    {
      v10 = 0;
      v9 = 0;
    }
    v11 = (v9 & 1) == 0;
    v12 = v9 >> 1;
    if ( !v11 )
      v12 = v10;
    if ( v12 )
    {
      valueTable = 0;
      if ( RBX::WebParser::parseJSONTable(
             (const std::string *)&v95,
             &valueTable,
             RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        v13 = (char *)operator new(0x30u);
        *v13 = 0;
        *(_OWORD *)(v13 + 8) = 0x10u;
        *((_DWORD *)v13 + 6) = 1065353216;
        *((_OWORD *)v13 + 2) = 0;
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
          &v93,
          (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v13);
        memset(&errorMessage, 0, 24);
        errorMessage.m256i_i8[0] = 8;
        strcpy(&errorMessage.m256i_i8[1], "name");
        v14 = 2147483649LL;
        v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      0xC2F6E7DAB3D5746uLL,
                      (const std::string *)&errorMessage,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (errorMessage.m256i_i8[0] & 1) != 0 )
          operator delete((void *)errorMessage.m256i_i64[2]);
        if ( !v15.node_ )
        {
          v84 = __cxa_allocate_exception(8u);
          *v84 = (char *)&`vtable for'std::exception + 16;
          __cxa_throw(
            v84,
            (struct type_info *)&`typeinfo for'std::exception,
            (void (*)(void *))&std::exception::~exception);
        }
        RBX::Reflection::Variant::get<std::string>(
          (__int64)&v90,
          (__int64)(&v15.node_->value_base_.data_.data_.align_ + 3));
        *(_OWORD *)errorMessage.m256i_i8 = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
        *(__m128i *)&errorMessage.m256i_u64[2] = _mm_load_si128(&v90);
        v102 = v91;
        v16 = 0;
        v90 = 0;
        v91 = 0;
        if ( !(_BYTE)byte_29F1F00 )
        {
          v16 = 0;
          if ( __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
            v16 = 0;
          }
        }
        errorMessage.m256i_i64[1] = (__int64)&xmmword_29F1EE8;
        *(_OWORD *)k = v16;
        *(_QWORD *)&k[16] = 0;
        k[0] = 8;
        strcpy(&k[1], "Name");
        v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &v93.px->table_,
                k);
        v17[3] = errorMessage.m256i_i64[0];
        if ( &errorMessage != (__m256i *)(v17 + 3) )
        {
          v18 = v17[4];
          if ( v18 )
          {
            (*(void (__fastcall **)(_QWORD *))(v18 + 16))(v17 + 5);
            v17[4] = 0;
          }
          if ( errorMessage.m256i_i64[1] )
          {
            (*(void (__fastcall **)(unsigned __int64 *, _QWORD *))(errorMessage.m256i_i64[1] + 8))(
              &errorMessage.m256i_u64[2],
              v17 + 5);
            v19 = errorMessage.m256i_i64[1];
            v17[4] = errorMessage.m256i_i64[1];
            if ( v19 )
            {
              (*(void (__fastcall **)(unsigned __int64 *))(v19 + 16))(&errorMessage.m256i_u64[2]);
              errorMessage.m256i_i64[1] = 0;
            }
          }
        }
        errorMessage.m256i_i64[0] = (__int64)RBX::Reflection::Type::getSingleton<void>();
        if ( errorMessage.m256i_i64[1] )
        {
          (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
          errorMessage.m256i_i64[1] = 0;
        }
        if ( (k[0] & 1) != 0 )
        {
          operator delete(*(void **)&k[16]);
          if ( errorMessage.m256i_i64[1] )
            (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
        }
        if ( (v90.m128i_i8[0] & 1) != 0 )
          operator delete(v91);
        if ( stru_2A22660.value && RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
        {
          errorMessage.m256i_i32[3] = 0;
          errorMessage.m256i_i64[2] = 0;
          errorMessage.m256i_i8[0] = 22;
          *(__int64 *)((char *)errorMessage.m256i_i64 + 1) = 0x4E79616C70736964LL;
          *(__int32 *)((char *)&errorMessage.m256i_i32[2] + 1) = (int)&unk_656D61;
          v20 = ((char)&unk_656D61 + 0xDC7FF0884B7C8BLL)
              ^ 0xEB1859A6198EC14ALL
              ^ ((char)((unsigned __int16)&unk_656D61 >> 8)
               + ((((char)&unk_656D61 + 0xDC7FF0884B7C8BLL) ^ 0xEB1859A6198EC14ALL) >> 2)
               + ((((char)&unk_656D61 + 0xDC7FF0884B7C8BLL) ^ 0xEB1859A6198EC14ALL) << 6)
               + 2654435769u);
          v21 = ~(v20 ^ ((char)((unsigned int)&unk_656D61 >> 16) + (v20 >> 2) + (v20 << 6) + 2654435769u))
              + ((v20 ^ ((char)((unsigned int)&unk_656D61 >> 16) + (v20 >> 2) + (v20 << 6) + 2654435769u)) << 21);
          v100 = 2147483649LL;
          v22.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        &valueTable.px->table_,
                        2147483649u
                      * ((21 * ((265 * (v21 ^ (v21 >> 24))) ^ ((265 * (v21 ^ (v21 >> 24))) >> 14)))
                       ^ ((21 * ((265 * (v21 ^ (v21 >> 24))) ^ ((265 * (v21 ^ (v21 >> 24))) >> 14))) >> 28)),
                        (const std::string *)&errorMessage,
                        (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
          if ( (errorMessage.m256i_i8[0] & 1) != 0 )
            operator delete((void *)errorMessage.m256i_i64[2]);
          if ( !v22.node_ )
          {
            v88 = __cxa_allocate_exception(8u);
            *v88 = (char *)&`vtable for'std::exception + 16;
            __cxa_throw(
              v88,
              (struct type_info *)&`typeinfo for'std::exception,
              (void (*)(void *))&std::exception::~exception);
          }
          RBX::Reflection::Variant::get<std::string>(
            (__int64)&v90,
            (__int64)(&v22.node_->value_base_.data_.data_.align_ + 3));
          *(_OWORD *)errorMessage.m256i_i8 = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
          *(__m128i *)&errorMessage.m256i_u64[2] = _mm_load_si128(&v90);
          v102 = v91;
          v23 = 0;
          v90 = 0;
          v91 = 0;
          if ( !(_BYTE)byte_29F1F00 )
          {
            v23 = 0;
            if ( __cxa_guard_acquire(&byte_29F1F00) )
            {
              *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
              qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
              __cxa_guard_release(&byte_29F1F00);
              v23 = 0;
            }
          }
          errorMessage.m256i_i64[1] = (__int64)&xmmword_29F1EE8;
          *(_DWORD *)&k[12] = HIDWORD(v23);
          *(_QWORD *)&k[16] = 0;
          k[0] = 22;
          *(_QWORD *)&k[1] = 0x4E79616C70736944LL;
          *(_DWORD *)&k[9] = (_DWORD)&unk_656D61;
          v24 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v93.px->table_,
                  k);
          v24[3] = errorMessage.m256i_i64[0];
          if ( &errorMessage != (__m256i *)(v24 + 3) )
          {
            v25 = v24[4];
            if ( v25 )
            {
              (*(void (__fastcall **)(_QWORD *))(v25 + 16))(v24 + 5);
              v24[4] = 0;
            }
            if ( errorMessage.m256i_i64[1] )
            {
              (*(void (__fastcall **)(unsigned __int64 *, _QWORD *))(errorMessage.m256i_i64[1] + 8))(
                &errorMessage.m256i_u64[2],
                v24 + 5);
              v26 = errorMessage.m256i_i64[1];
              v24[4] = errorMessage.m256i_i64[1];
              if ( v26 )
              {
                (*(void (__fastcall **)(unsigned __int64 *))(v26 + 16))(&errorMessage.m256i_u64[2]);
                errorMessage.m256i_i64[1] = 0;
              }
            }
          }
          errorMessage.m256i_i64[0] = (__int64)RBX::Reflection::Type::getSingleton<void>();
          if ( errorMessage.m256i_i64[1] )
          {
            (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
            errorMessage.m256i_i64[1] = 0;
          }
          if ( (k[0] & 1) != 0 )
          {
            operator delete(*(void **)&k[16]);
            if ( errorMessage.m256i_i64[1] )
              (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
          }
          if ( (v90.m128i_i8[0] & 1) != 0 )
            operator delete(v91);
          errorMessage.m256i_i64[2] = 7237376;
          errorMessage.m256i_i8[0] = 36;
          *(__m128i *)&errorMessage.m256i_i8[1] = _mm_loadu_si128(xmmword_42C34F);
          v27 = (errorMessage.m256i_i8[2] + 0x2853A3DF80LL)
              ^ 0x9E377A1DLL
              ^ (errorMessage.m256i_i8[3]
               + (((errorMessage.m256i_i8[2] + 0x2853A3DF80LL) ^ 0x9E377A1DuLL) >> 2)
               + (((errorMessage.m256i_i8[2] + 0x2853A3DF80LL) ^ 0x9E377A1DLL) << 6)
               + 2654435769LL)
              ^ (errorMessage.m256i_i8[4]
               + (((errorMessage.m256i_i8[2] + 0x2853A3DF80LL)
                 ^ 0x9E377A1DLL
                 ^ (errorMessage.m256i_i8[3]
                  + (((errorMessage.m256i_i8[2] + 0x2853A3DF80LL) ^ 0x9E377A1DuLL) >> 2)
                  + (((errorMessage.m256i_i8[2] + 0x2853A3DF80LL) ^ 0x9E377A1DLL) << 6)
                  + 2654435769LL)) >> 2)
               + (((errorMessage.m256i_i8[2] + 0x2853A3DF80LL)
                 ^ 0x9E377A1DLL
                 ^ (errorMessage.m256i_i8[3]
                  + (((errorMessage.m256i_i8[2] + 0x2853A3DF80LL) ^ 0x9E377A1DuLL) >> 2)
                  + (((errorMessage.m256i_i8[2] + 0x2853A3DF80LL) ^ 0x9E377A1DLL) << 6)
                  + 2654435769LL)) << 6)
               + 2654435769u);
          v28 = v27 ^ (errorMessage.m256i_i8[5] + (v27 >> 2) + (v27 << 6) + 2654435769u);
          v29 = v28 ^ (errorMessage.m256i_i8[6] + (v28 >> 2) + (v28 << 6) + 2654435769u);
          v30 = v29 ^ (errorMessage.m256i_i8[7] + (v29 >> 2) + (v29 << 6) + 2654435769u);
          v31 = v30 ^ (errorMessage.m256i_i8[8] + (v30 >> 2) + (v30 << 6) + 2654435769u);
          v32 = v31 ^ (errorMessage.m256i_i8[9] + (v31 >> 2) + (v31 << 6) + 2654435769u);
          v33 = v32 ^ (errorMessage.m256i_i8[10] + (v32 >> 2) + (v32 << 6) + 2654435769u);
          v34 = v33 ^ (errorMessage.m256i_i8[11] + (v33 >> 2) + (v33 << 6) + 2654435769u);
          v35 = v34 ^ (errorMessage.m256i_i8[12] + (v34 >> 2) + (v34 << 6) + 2654435769u);
          v36 = v35 ^ (errorMessage.m256i_i8[13] + (v35 >> 2) + (v35 << 6) + 2654435769u);
          v37 = v36 ^ (errorMessage.m256i_i8[14] + (v36 >> 2) + (v36 << 6) + 2654435769u);
          v38 = v37 ^ (errorMessage.m256i_i8[15] + (v37 >> 2) + (v37 << 6) + 2654435769u);
          v39 = v38 ^ (errorMessage.m256i_i8[16] + (v38 >> 2) + (v38 << 6) + 2654435769u);
          v40 = v39 ^ ((v39 >> 2) + (v39 << 6) + 2654435769u + 111);
          v41 = v40 ^ ((v40 >> 2) + (v40 << 6) + 2654435769u + 110);
          v42 = v100;
          v43.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        &valueTable.px->table_,
                        v100
                      * ((21
                        * ((265 * ((~v41 + (v41 << 21)) ^ ((unsigned __int64)(~v41 + (v41 << 21)) >> 24)))
                         ^ ((265 * ((~v41 + (v41 << 21)) ^ ((unsigned __int64)(~v41 + (v41 << 21)) >> 24))) >> 14)))
                       ^ ((21
                         * ((265 * ((~v41 + (v41 << 21)) ^ ((unsigned __int64)(~v41 + (v41 << 21)) >> 24)))
                          ^ ((265 * ((~v41 + (v41 << 21)) ^ ((unsigned __int64)(~v41 + (v41 << 21)) >> 24))) >> 14))) >> 28)),
                        (const std::string *)&errorMessage,
                        (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
          if ( (errorMessage.m256i_i8[0] & 1) != 0 )
            operator delete((void *)errorMessage.m256i_i64[2]);
          if ( !v43.node_ )
          {
            v89 = __cxa_allocate_exception(8u);
            *v89 = (char *)&`vtable for'std::exception + 16;
            __cxa_throw(
              v89,
              (struct type_info *)&`typeinfo for'std::exception,
              (void (*)(void *))&std::exception::~exception);
          }
          v44 = v42;
          v45 = (const RBX::Reflection::Type *)*((_QWORD *)&v43.node_->value_base_.data_.data_.align_ + 3);
          if ( v45 == RBX::Reflection::Type::getSingleton<void>() )
          {
            v90 = 0;
            v91 = 0;
          }
          else
          {
            RBX::Reflection::Variant::get<std::string>(
              (__int64)&v90,
              (__int64)(&v43.node_->value_base_.data_.data_.align_ + 3));
          }
          *(_OWORD *)errorMessage.m256i_i8 = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
          *(__m128i *)&errorMessage.m256i_u64[2] = _mm_load_si128(&v90);
          v102 = v91;
          v90 = 0;
          v91 = 0;
          v14 = v44;
          if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
          }
          errorMessage.m256i_i64[1] = (__int64)&xmmword_29F1EE8;
          *(_QWORD *)&k[16] = 7237376;
          k[0] = 36;
          *(__m128i *)&k[1] = _mm_loadu_si128(&xmmword_3EE1E5);
          v47 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v93.px->table_,
                  k);
          v47[3] = errorMessage.m256i_i64[0];
          if ( &errorMessage != (__m256i *)(v47 + 3) )
          {
            v48 = v47[4];
            if ( v48 )
            {
              (*(void (__fastcall **)(_QWORD *))(v48 + 16))(v47 + 5);
              v47[4] = 0;
            }
            if ( errorMessage.m256i_i64[1] )
            {
              (*(void (__fastcall **)(unsigned __int64 *, _QWORD *))(errorMessage.m256i_i64[1] + 8))(
                &errorMessage.m256i_u64[2],
                v47 + 5);
              v49 = errorMessage.m256i_i64[1];
              v47[4] = errorMessage.m256i_i64[1];
              if ( v49 )
              {
                (*(void (__fastcall **)(unsigned __int64 *))(v49 + 16))(&errorMessage.m256i_u64[2]);
                errorMessage.m256i_i64[1] = 0;
              }
            }
          }
          errorMessage.m256i_i64[0] = (__int64)RBX::Reflection::Type::getSingleton<void>();
          if ( errorMessage.m256i_i64[1] )
          {
            (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
            errorMessage.m256i_i64[1] = 0;
          }
          if ( (k[0] & 1) != 0 )
          {
            operator delete(*(void **)&k[16]);
            if ( errorMessage.m256i_i64[1] )
              (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
          }
          if ( (v90.m128i_i8[0] & 1) != 0 )
            operator delete(v91);
        }
        errorMessage.m256i_i32[3] = 0;
        errorMessage.m256i_i64[2] = 0;
        errorMessage.m256i_i8[0] = 22;
        *(__int64 *)((char *)errorMessage.m256i_i64 + 1) = 0x7470697263736564LL;
        *(__int32 *)((char *)&errorMessage.m256i_i32[2] + 1) = (int)&unk_6E6F69;
        v50 = ((char)&unk_6E6F69 + 0xDD52A7956FC659LL)
            ^ 0xEB185CEDAE2EB280LL
            ^ ((char)((unsigned __int16)&unk_6E6F69 >> 8)
             + ((((char)&unk_6E6F69 + 0xDD52A7956FC659LL) ^ 0xEB185CEDAE2EB280LL) >> 2)
             + ((((char)&unk_6E6F69 + 0xDD52A7956FC659LL) ^ 0xEB185CEDAE2EB280LL) << 6)
             + 2654435769u);
        v51 = ~(v50 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v50 >> 2) + (v50 << 6) + 2654435769u))
            + ((v50 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v50 >> 2) + (v50 << 6) + 2654435769u)) << 21);
        v52.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      v14
                    * ((21 * ((265 * (v51 ^ (v51 >> 24))) ^ ((265 * (v51 ^ (v51 >> 24))) >> 14)))
                     ^ ((21 * ((265 * (v51 ^ (v51 >> 24))) ^ ((265 * (v51 ^ (v51 >> 24))) >> 14))) >> 28)),
                      (const std::string *)&errorMessage,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (errorMessage.m256i_i8[0] & 1) != 0 )
          operator delete((void *)errorMessage.m256i_i64[2]);
        if ( !v52.node_ )
        {
          v85 = __cxa_allocate_exception(8u);
          *v85 = (char *)&`vtable for'std::exception + 16;
          __cxa_throw(
            v85,
            (struct type_info *)&`typeinfo for'std::exception,
            (void (*)(void *))&std::exception::~exception);
        }
        v53 = v14;
        v54 = (const RBX::Reflection::Type *)*((_QWORD *)&v52.node_->value_base_.data_.data_.align_ + 3);
        if ( v54 == RBX::Reflection::Type::getSingleton<void>() )
        {
          v90 = 0;
          v91 = 0;
        }
        else
        {
          RBX::Reflection::Variant::get<std::string>(
            (__int64)&v90,
            (__int64)(&v52.node_->value_base_.data_.data_.align_ + 3));
        }
        *(_OWORD *)errorMessage.m256i_i8 = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
        *(__m128i *)&errorMessage.m256i_u64[2] = _mm_load_si128(&v90);
        v102 = v91;
        v55 = 0;
        v90 = 0;
        v91 = 0;
        if ( !(_BYTE)byte_29F1F00 )
        {
          v55 = 0;
          if ( __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
            v55 = 0;
          }
        }
        errorMessage.m256i_i64[1] = (__int64)&xmmword_29F1EE8;
        *(_DWORD *)&k[12] = HIDWORD(v55);
        *(_QWORD *)&k[16] = 0;
        k[0] = 22;
        *(_QWORD *)&k[1] = 0x7470697263736544LL;
        *(_DWORD *)&k[9] = (_DWORD)&unk_6E6F69;
        v56 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &v93.px->table_,
                k);
        v56[3] = errorMessage.m256i_i64[0];
        if ( &errorMessage != (__m256i *)(v56 + 3) )
        {
          v57 = v56[4];
          if ( v57 )
          {
            (*(void (__fastcall **)(_QWORD *))(v57 + 16))(v56 + 5);
            v56[4] = 0;
          }
          if ( errorMessage.m256i_i64[1] )
          {
            (*(void (__fastcall **)(unsigned __int64 *, _QWORD *))(errorMessage.m256i_i64[1] + 8))(
              &errorMessage.m256i_u64[2],
              v56 + 5);
            v58 = errorMessage.m256i_i64[1];
            v56[4] = errorMessage.m256i_i64[1];
            if ( v58 )
            {
              (*(void (__fastcall **)(unsigned __int64 *))(v58 + 16))(&errorMessage.m256i_u64[2]);
              errorMessage.m256i_i64[1] = 0;
            }
          }
        }
        errorMessage.m256i_i64[0] = (__int64)RBX::Reflection::Type::getSingleton<void>();
        if ( errorMessage.m256i_i64[1] )
        {
          (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
          errorMessage.m256i_i64[1] = 0;
        }
        if ( (k[0] & 1) != 0 )
        {
          operator delete(*(void **)&k[16]);
          if ( errorMessage.m256i_i64[1] )
            (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
        }
        if ( (v90.m128i_i8[0] & 1) != 0 )
          operator delete(v91);
        errorMessage.m256i_i32[3] = 0;
        errorMessage.m256i_i64[2] = 0;
        errorMessage.m256i_i8[0] = 22;
        *(__int64 *)((char *)errorMessage.m256i_i64 + 1) = 0x67616D496E6F6369LL;
        *(__int32 *)((char *)&errorMessage.m256i_i32[2] + 1) = (int)&unk_644965;
        v59 = ((char)&unk_644965 + 0x34563D117FDACE5BLL)
            ^ 0xEBE57380C2C3C989LL
            ^ ((char)((unsigned __int16)&unk_644965 >> 8)
             + ((((char)&unk_644965 + 0x34563D117FDACE5BLL) ^ 0xEBE57380C2C3C989LL) >> 2)
             + ((((char)&unk_644965 + 0x34563D117FDACE5BLL) ^ 0xEBE57380C2C3C989LL) << 6)
             + 2654435769u);
        v60 = ~(v59 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v59 >> 2) + (v59 << 6) + 2654435769u))
            + ((v59 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v59 >> 2) + (v59 << 6) + 2654435769u)) << 21);
        v61.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      v53
                    * ((21 * ((265 * (v60 ^ (v60 >> 24))) ^ ((265 * (v60 ^ (v60 >> 24))) >> 14)))
                     ^ ((21 * ((265 * (v60 ^ (v60 >> 24))) ^ ((265 * (v60 ^ (v60 >> 24))) >> 14))) >> 28)),
                      (const std::string *)&errorMessage,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (errorMessage.m256i_i8[0] & 1) != 0 )
          operator delete((void *)errorMessage.m256i_i64[2]);
        if ( !v61.node_ )
        {
          v86 = __cxa_allocate_exception(8u);
          *v86 = (char *)&`vtable for'std::exception + 16;
          __cxa_throw(
            v86,
            (struct type_info *)&`typeinfo for'std::exception,
            (void (*)(void *))&std::exception::~exception);
        }
        v62 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v61.node_->value_base_.data_.data_.align_
                                                                                   + 3));
        *(_OWORD *)errorMessage.m256i_i8 = (unsigned __int64)RBX::Reflection::Type::getSingleton<long>();
        errorMessage.m256i_i64[2] = v62;
        if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
        {
          *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
          qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
          __cxa_guard_release(&byte_29F1F80);
        }
        errorMessage.m256i_i64[1] = (__int64)&xmmword_29F1F68;
        v90.m128i_i32[3] = 0;
        v91 = 0;
        v90.m128i_i8[0] = 22;
        *(__int64 *)((char *)v90.m128i_i64 + 1) = 0x67616D496E6F6349LL;
        *(__int32 *)((char *)&v90.m128i_i32[2] + 1) = (int)&unk_644965;
        v63 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &v93.px->table_,
                &v90);
        v63[3] = errorMessage.m256i_i64[0];
        if ( &errorMessage != (__m256i *)(v63 + 3) )
        {
          v64 = v63[4];
          if ( v64 )
          {
            (*(void (__fastcall **)(_QWORD *))(v64 + 16))(v63 + 5);
            v63[4] = 0;
          }
          if ( errorMessage.m256i_i64[1] )
          {
            (*(void (__fastcall **)(unsigned __int64 *, _QWORD *))(errorMessage.m256i_i64[1] + 8))(
              &errorMessage.m256i_u64[2],
              v63 + 5);
            v65 = errorMessage.m256i_i64[1];
            v63[4] = errorMessage.m256i_i64[1];
            if ( v65 )
            {
              (*(void (__fastcall **)(unsigned __int64 *))(v65 + 16))(&errorMessage.m256i_u64[2]);
              errorMessage.m256i_i64[1] = 0;
            }
          }
        }
        errorMessage.m256i_i64[0] = (__int64)RBX::Reflection::Type::getSingleton<void>();
        if ( errorMessage.m256i_i64[1] )
        {
          (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
          errorMessage.m256i_i64[1] = 0;
        }
        if ( (v90.m128i_i8[0] & 1) != 0 )
        {
          operator delete(v91);
          if ( errorMessage.m256i_i64[1] )
            (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
        }
        *(_OWORD *)&errorMessage.m256i_u64[1] = 0u;
        errorMessage.m256i_i8[0] = 14;
        strcpy(&errorMessage.m256i_i8[1], "enabled");
        v66.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      0x128A565CF00701B0LL * v53,
                      (const std::string *)&errorMessage,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (errorMessage.m256i_i8[0] & 1) != 0 )
          operator delete((void *)errorMessage.m256i_i64[2]);
        if ( !v66.node_ )
        {
          v87 = __cxa_allocate_exception(8u);
          *v87 = (char *)&`vtable for'std::exception + 16;
          __cxa_throw(
            v87,
            (struct type_info *)&`typeinfo for'std::exception,
            (void (*)(void *))&std::exception::~exception);
        }
        v67 = RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)(&v66.node_->value_base_.data_.data_.align_
                                                                                   + 3));
        *(_OWORD *)errorMessage.m256i_i8 = (unsigned __int64)RBX::Reflection::Type::getSingleton<bool>();
        errorMessage.m256i_i8[16] = v67;
        if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
        {
          *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
          qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
          __cxa_guard_release(&byte_29F1F20);
        }
        errorMessage.m256i_i64[1] = (__int64)&xmmword_29F1F08;
        v90.m128i_i64[1] = 25600;
        v91 = 0;
        v90.m128i_i8[0] = 18;
        *(__int64 *)((char *)v90.m128i_i64 + 1) = 0x656C62616E457349LL;
        v68 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &v93.px->table_,
                &v90);
        v68[3] = errorMessage.m256i_i64[0];
        if ( &errorMessage != (__m256i *)(v68 + 3) )
        {
          v69 = v68[4];
          if ( v69 )
          {
            (*(void (__fastcall **)(_QWORD *))(v69 + 16))(v68 + 5);
            v68[4] = 0;
          }
          if ( errorMessage.m256i_i64[1] )
          {
            (*(void (__fastcall **)(unsigned __int64 *, _QWORD *))(errorMessage.m256i_i64[1] + 8))(
              &errorMessage.m256i_u64[2],
              v68 + 5);
            v70 = errorMessage.m256i_i64[1];
            v68[4] = errorMessage.m256i_i64[1];
            if ( v70 )
            {
              (*(void (__fastcall **)(unsigned __int64 *))(v70 + 16))(&errorMessage.m256i_u64[2]);
              errorMessage.m256i_i64[1] = 0;
            }
          }
        }
        errorMessage.m256i_i64[0] = (__int64)RBX::Reflection::Type::getSingleton<void>();
        if ( errorMessage.m256i_i64[1] )
        {
          (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
          errorMessage.m256i_i64[1] = 0;
        }
        if ( (v90.m128i_i8[0] & 1) != 0 )
        {
          operator delete(v91);
          if ( errorMessage.m256i_i64[1] )
            (*(void (__fastcall **)(unsigned __int64 *))(errorMessage.m256i_i64[1] + 16))(&errorMessage.m256i_u64[2]);
        }
        std::recursive_mutex::lock((std::recursive_mutex *)((char *)this + 376));
        v71 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::BadgeService::BadgeInfo>>,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long>>>::operator[](
                (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 328),
                &v97);
        px = v93.px;
        pi = v93.pn.pi_;
        if ( v93.pn.pi_ )
          _InterlockedAdd(&v93.pn.pi_->use_count_, 1u);
        *((_QWORD *)v71 + 1) = px;
        v74 = (volatile signed __int32 *)*((_QWORD *)v71 + 2);
        *((_QWORD *)v71 + 2) = pi;
        if ( v74 )
        {
          if ( !_InterlockedSub(v74 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
            if ( !_InterlockedSub(v74 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
          }
        }
        memset(&errorMessage, 0, 24);
        v75 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::BadgeService::BadgeInfo>>,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 328),
                        &v97);
        si128 = _mm_load_si128((const __m128i *)&errorMessage);
        errorMessage.m256i_i64[0] = *((_QWORD *)v75 + 4);
        v77 = (const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)errorMessage.m256i_i64[0];
        v79 = _mm_loadu_si128((const __m128i *)(v75 + 40));
        *((__m128i *)v75 + 2) = si128;
        v80 = errorMessage.m256i_i64[2];
        *(__m128i *)&errorMessage.m256i_u64[1] = v79;
        for ( *((_QWORD *)v75 + 6) = v80;
              (const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)v79.m128i_i64[0] != v77;
              v77 += 2 )
        {
          a0 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)v93;
          if ( v93.pn.pi_ )
            _InterlockedAdd(&v93.pn.pi_->use_count_, 1u);
          boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
            v77,
            (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v76, &a0));
          v81 = a0.pn.pi_;
          if ( a0.pn.pi_ )
          {
            if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base + 2))(v81);
              if ( !_InterlockedSub(&v81->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v81->_vptr$sp_counted_base + 3))(v81);
            }
          }
        }
        std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *)&errorMessage);
        std::recursive_mutex::unlock((std::recursive_mutex *)((char *)this + 376));
        v82 = v93.pn.pi_;
        if ( v93.pn.pi_ )
        {
          if ( !_InterlockedSub(&v93.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 2))(v82);
            if ( !_InterlockedSub(&v82->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 3))(v82);
          }
        }
      }
      else
      {
        std::operator+<char>(&errorMessage, "Parsed invalid JSON: ", &v95);
        if ( (errorMessage.m256i_i8[0] & 1) != 0 )
          v46 = (const char *)errorMessage.m256i_i64[2];
        else
          v46 = &errorMessage.m256i_i8[1];
        RBX::BadgeService::getBadgeInfoAsyncResult(long,std::string *,std::exception *)::$_1::operator()(
          (const const struct __cppobj {RBX::BadgeService *this;int64_t *badgeId;} *)&v98,
          v46);
        if ( (errorMessage.m256i_i8[0] & 1) != 0 )
          operator delete((void *)errorMessage.m256i_i64[2]);
      }
      v83 = valueTable.pn.pi_;
      if ( valueTable.pn.pi_ )
      {
        if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v83->_vptr$sp_counted_base + 2))(v83);
          if ( !_InterlockedSub(&v83->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v83->_vptr$sp_counted_base + 3))(v83);
        }
      }
    }
    else
    {
      RBX::BadgeService::getBadgeInfoAsyncResult(long,std::string *,std::exception *)::$_1::operator()(
        (const const struct __cppobj {RBX::BadgeService *this;int64_t *badgeId;} *)&v98,
        "Failed due to empty response");
    }
  }
  if ( (v95 & 1) != 0 )
    operator delete(v96);
}


// Address: 0x148bbe0 | Name: _ZZN3RBX12BadgeService23getBadgeInfoAsyncResultElPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionENK3$_1clEPKc
void __fastcall RBX::BadgeService::getBadgeInfoAsyncResult(long,std::string *,std::exception *)::$_1::operator()(
        const const struct __cppobj {RBX::BadgeService *this;int64_t *badgeId;} *this,
        const char *errorMessage)
{
  const char *v2; // r12
  RBX::BadgeService *v3; // rbp
  char *v4; // rax
  __int64 v5; // r14
  __m128i v6; // xmm1
  __int64 v7; // rcx
  __int64 v8; // r15
  __int128 *p_dest; // rbp
  size_t v10; // rax
  size_t v11; // rbx
  char *v12; // r13
  __int64 v13; // r12
  __int128 *v14; // r15
  size_t v15; // rbp
  struct _Unwind_Exception *v16; // rax
  struct _Unwind_Exception *v17; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  std::recursive_mutex *v20; // [rsp+18h] [rbp-60h]
  _OWORD v21[2]; // [rsp+20h] [rbp-58h] BYREF
  const char *v22; // [rsp+40h] [rbp-38h]

  v2 = errorMessage;
  v3 = this->this;
  v20 = (std::recursive_mutex *)((char *)this->this + 376);
  std::recursive_mutex::lock(v20);
  memset(v21, 0, 24);
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::BadgeService::BadgeInfo>>,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::BadgeService::BadgeInfo> >,long,RBX::BadgeService::BadgeInfo,boost::hash<long>,std::equal_to<long> > > *)((char *)v3 + 328),
                 this->badgeId);
  *(_QWORD *)&v21[0] = *((_QWORD *)v4 + 4);
  v5 = *(_QWORD *)&v21[0];
  v6 = _mm_loadu_si128((const __m128i *)(v4 + 40));
  *((_OWORD *)v4 + 2) = 0;
  v7 = *(_QWORD *)&v21[1];
  *(__m128i *)((char *)v21 + 8) = v6;
  *((_QWORD *)v4 + 6) = v7;
  v8 = v6.m128i_i64[0];
  if ( v5 != v6.m128i_i64[0] )
  {
    p_dest = &dest;
    v22 = errorMessage;
    do
    {
      dest = 0;
      ptr = 0;
      v10 = strlen(v2);
      if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v17 = v16;
        std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *)v21);
        std::recursive_mutex::unlock(v20);
        _Unwind_Resume(v17);
      }
      v11 = v10;
      if ( v10 >= 0x17 )
      {
        v13 = v8;
        v14 = p_dest;
        v15 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v12 = (char *)operator new(v15);
        ptr = v12;
        *(_QWORD *)&dest = v15 | 1;
        *((_QWORD *)&dest + 1) = v11;
        p_dest = v14;
        v8 = v13;
        v2 = v22;
      }
      else
      {
        LOBYTE(dest) = 2 * v10;
        v12 = (char *)&dest + 1;
        if ( !v10 )
          goto LABEL_9;
      }
      memcpy(v12, v2, v11);
LABEL_9:
      v12[v11] = 0;
      boost::function1<void,std::string>::operator()((_QWORD *)(v5 + 32), p_dest);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      v5 += 64;
    }
    while ( v8 != v5 );
  }
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *)v21);
  std::recursive_mutex::unlock(v20);
}


// Address: 0x148bd90 | Name: _Z22Class_getDescriptorPtrPN3RBX12BadgeServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BadgeService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A222E8;
  if ( !qword_2A222E8 )
  {
    if ( !(_BYTE)byte_2A22630 )
    {
      if ( __cxa_guard_acquire(&byte_2A22630) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A222F0,
          v2,
          "BadgeService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A22628._vptr$ICreator = (int (**)(void))&off_28B8928;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A222F8, &stru_2A22628);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BadgeService,true>::~ClassRegistrar,
          &unk_2A222F0,
          &dso_handle);
        __cxa_guard_release(&byte_2A22630);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A222F0;
    qword_2A222E8 = (RBX::Reflection::ClassDescriptor *)&unk_2A222F0;
  }
  return result;
}


// Address: 0x148bef0 | Name: _Z16Class_getNamePtrPN3RBX12BadgeServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BadgeService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A22638;
  if ( !qword_2A22638 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A22638 = result;
  }
  return result;
}


// Address: 0x1493dd0 | Name: _GLOBAL__sub_I_BadgeService.cpp
void __cdecl GLOBAL__sub_I_BadgeService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  unsigned __int64 v6; // [rsp+18h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v12; // 0:r8.1,8:r9.8

  qword_2A21FE0 = (__int64)boost::system::generic_category();
  qword_2A21FE8 = (__int64)boost::system::generic_category();
  qword_2A21FF0 = (__int64)boost::system::system_category();
  dword_2A21FF8 = FLog::RegisterInt("BadgeInfoCooldownTime", &dword_285C440, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::BadgeService *)"BadgeInfoCooldownTime");
  v7.isDeprecated = 1;
  v7.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A22000,
    DescriptorPtr,
    "UserHasBadge",
    RBX::Security::Permissions::None,
    v7);
  qword_2A22000[0] = &off_28B8848;
  qword_2A22060 = (__int64)RBX::BadgeService::userHasBadge;
  xmmword_2A22068 = 0;
  qword_2A22078 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool (long,long),2> *)qword_2A22000,
    "userId",
    (const char *)&stru_469183.createPlaceThrottle.requestCounter + 3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::~BoundYieldFuncDesc,
    qword_2A22000,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::BadgeService *)RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::~BoundYieldFuncDesc);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A22080,
    v1,
    "UserHasBadgeAsync",
    RBX::Security::Permissions::None,
    v8);
  qword_2A22080[0] = &off_28B8848;
  qword_2A220E0 = (__int64)RBX::BadgeService::userHasBadgeAsync;
  xmmword_2A220E8 = 0;
  qword_2A220F8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool (long,long),2> *)qword_2A22080,
    "userId",
    (const char *)&stru_469183.createPlaceThrottle.requestCounter + 3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::~BoundYieldFuncDesc,
    qword_2A22080,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::BadgeService *)RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::~BoundYieldFuncDesc);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A22100,
    v2,
    "GetBadgeInfoAsync",
    RBX::Security::Permissions::None,
    v9);
  qword_2A22100[0] = &off_28B88A8;
  qword_2A22160 = (__int64)RBX::BadgeService::getBadgeInfoAsync;
  xmmword_2A22168 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (long),1> *)qword_2A22100,
    (const char *)&stru_469183.createPlaceThrottle.requestCounter + 3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A22100,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::BadgeService *)RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long),1>::~BoundYieldFuncDesc);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A22178,
    v3,
    "AwardBadge",
    RBX::Security::Permissions::None,
    v10);
  qword_2A22178[0] = &off_28B8848;
  qword_2A221D8 = (__int64)RBX::BadgeService::awardBadge;
  xmmword_2A221E0 = 0;
  qword_2A221F0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool (long,long),2> *)qword_2A22178,
    "userId",
    (const char *)&stru_469183.createPlaceThrottle.requestCounter + 3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::~BoundYieldFuncDesc,
    qword_2A22178,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::BadgeService *)RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long,long),2>::~BoundYieldFuncDesc);
  v11.isDeprecated = 1;
  v11.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A221F8,
    v4,
    "IsDisabled",
    RBX::Security::Permissions::None,
    v11);
  qword_2A221F8[0] = &off_28B88E8;
  qword_2A22258 = (__int64)RBX::BadgeService::isDisabled;
  xmmword_2A22260 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool (long),1> *)qword_2A221F8,
    (const char *)&stru_469183.createPlaceThrottle.requestCounter + 3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long),1>::~BoundYieldFuncDesc,
    qword_2A221F8,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::BadgeService *)RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long),1>::~BoundYieldFuncDesc);
  v12.isDeprecated = 1;
  v12.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A22270,
    v5,
    "IsLegal",
    RBX::Security::Permissions::None,
    v12);
  qword_2A22270[0] = &off_28B88E8;
  qword_2A222D0 = (__int64)RBX::BadgeService::isLegal;
  xmmword_2A222D8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool (long),1> *)qword_2A22270,
    (const char *)&stru_469183.createPlaceThrottle.requestCounter + 3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::BadgeService,bool ()(long),1>::~BoundYieldFuncDesc,
    qword_2A22270,
    &dso_handle);
  LOBYTE(v6) = 0;
  RBX::Reflection::EventDesc<RBX::BadgeService,void ()(std::string,long,long),rbx::remote_signal<void ()(std::string,long,long)>,rbx::remote_signal<void ()(std::string,long,long)> RBX::BadgeService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::BadgeService,void (std::string,long,long),rbx::remote_signal<void (std::string,long,long)>,rbx::remote_signal<void (std::string,long,long)> RBX::BadgeService::*> *)qword_285C450,
    (rbx::remote_signal<void (std::string,long,long)> *)&inputbuff.encodingTable[23].bitLength,
    "BadgeAwarded",
    "message",
    "userId",
    (RBX::map_parameter_pack<const char *,long>)&stru_469183.createPlaceThrottle.requestCounter + 3,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v6);
  qword_285C450[0] = (__int64)&off_28B8958;
  dword_285C4B8 = 1;
  dword_285C4BC = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285C450, &dso_handle);
  LOBYTE(v6) = 0;
  RBX::Reflection::EventDesc<RBX::BadgeService,void ()(long,long,long),rbx::remote_signal<void ()(long,long,long)>,rbx::remote_signal<void ()(long,long,long)> RBX::BadgeService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::BadgeService,void (long,long,long),rbx::remote_signal<void (long,long,long)>,rbx::remote_signal<void (long,long,long)> RBX::BadgeService::*> *)qword_285C4C0,
    (rbx::remote_signal<void (long,long,long)> *)&inputbuff.encodingTable[24].bitLength,
    "OnBadgeAwarded",
    "userId",
    "creatorId",
    (RBX::map_parameter_pack<const char *,long>)&stru_469183.createPlaceThrottle.requestCounter + 3,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v6);
  qword_285C4C0[0] = (__int64)&off_28B8A58;
  dword_285C528 = 1;
  dword_285C52C = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285C4C0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


