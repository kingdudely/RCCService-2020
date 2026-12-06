// Address: 0x1ccd060 | Name: _ZN3RBX21ThirdPartyUserService18getUserDisplayNameEv
RBX::ThirdPartyUserService *__fastcall RBX::ThirdPartyUserService::getUserDisplayName(
        RBX::ThirdPartyUserService *this,
        __int64 a2)
{
  void (__fastcall ***v2)(RBX::ThirdPartyUserService *); // rsi

  v2 = *(void (__fastcall ****)(RBX::ThirdPartyUserService *))(a2 + 160);
  if ( v2 )
  {
    (**v2)(this);
  }
  else
  {
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
  }
  return this;
}


// Address: 0x1ccd090 | Name: _ZN3RBX21ThirdPartyUserService17getUserPlatformIdEv
RBX::ThirdPartyUserService *__fastcall RBX::ThirdPartyUserService::getUserPlatformId(
        RBX::ThirdPartyUserService *this,
        __int64 a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a2 + 160);
  if ( v2 )
  {
    (*(void (__fastcall **)(RBX::ThirdPartyUserService *))(*(_QWORD *)v2 + 8LL))(this);
  }
  else
  {
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
  }
  return this;
}


// Address: 0x1ccd0c0 | Name: _ZN3RBX21ThirdPartyUserService14haveActiveUserEv
bool __fastcall RBX::ThirdPartyUserService::haveActiveUser(RBX::ThirdPartyUserService *this)
{
  RBX::IThirdPartyUserAPI *userPlatformAPI; // rdi

  userPlatformAPI = this->userPlatformAPI;
  return userPlatformAPI
      && (*(bool (__fastcall **)(RBX::IThirdPartyUserAPI *))(*(_QWORD *)userPlatformAPI + 16LL))(userPlatformAPI);
}


// Address: 0x1ccd0e0 | Name: _ZN3RBX21ThirdPartyUserService17showAccountPickerEv
void __fastcall RBX::ThirdPartyUserService::showAccountPicker(RBX::ThirdPartyUserService *this)
{
  RBX::IThirdPartyUserAPI *userPlatformAPI; // rdi

  userPlatformAPI = this->userPlatformAPI;
  if ( userPlatformAPI )
    (*(void (__fastcall **)(RBX::IThirdPartyUserAPI *))(*(_QWORD *)userPlatformAPI + 32LL))(userPlatformAPI);
}


// Address: 0x1ccd100 | Name: _ZN3RBX21ThirdPartyUserService18returnToEngagementEv
void __fastcall RBX::ThirdPartyUserService::returnToEngagement(RBX::ThirdPartyUserService *this)
{
  RBX::IThirdPartyUserAPI *userPlatformAPI; // rdi

  userPlatformAPI = this->userPlatformAPI;
  if ( userPlatformAPI )
    (*(void (__fastcall **)(RBX::IThirdPartyUserAPI *))(*(_QWORD *)userPlatformAPI + 40LL))(userPlatformAPI);
}


// Address: 0x1ccd120 | Name: _ZN3RBX21ThirdPartyUserService18registerActiveUserENS_11InputObject13UserInputTypeEN5boost8functionIFviEEENS4_IFvNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEEE
void __fastcall RBX::ThirdPartyUserService::registerActiveUser(
        RBX::ThirdPartyUserService *this,
        RBX::InputObject::UserInputType gamepadId,
        __int64 rdx0,
        __int64 a4)
{
  boost::detail::function::vtable_base *v5; // rcx
  boost::detail::function::vtable_base *v6; // rax
  volatile signed __int32 *v7; // rbx
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::ThirdPartyUserService,RBX::InputObject::UserInputType,boost::function<void (int)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::ThirdPartyUserService *>,boost::_bi::value<RBX::InputObject::UserInputType>,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > > a3; // [rsp+0h] [rbp-D8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::ThirdPartyUserService,RBX::InputObject::UserInputType,boost::function<void (int)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::ThirdPartyUserService *>,boost::_bi::value<RBX::InputObject::UserInputType>,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > > v13; // [rsp+60h] [rbp-78h] BYREF

  a3.l_.a4_.t_.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)rdx0;
  if ( *(_QWORD *)rdx0 )
  {
    a3.l_.a4_.t_.vtable = *(boost::detail::function::vtable_base **)rdx0;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      a3.l_.a4_.t_.functor = *(boost::detail::function::function_buffer *)(rdx0 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        rdx0 + 8,
        &a3.l_.a4_.t_.functor,
        0);
  }
  a3.l_.a3_.t_.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    a3.l_.a3_.t_.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      a3.l_.a3_.t_.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &a3.l_.a3_.t_.functor,
        0);
  }
  a3.f_.f_ = (boost::_mfi::mf3<void,RBX::ThirdPartyUserService,RBX::InputObject::UserInputType,boost::function<void (int)>,boost::function<void (std::string)> >::F)&a3.l_.a3_;
  boost::bind<void,RBX::ThirdPartyUserService,RBX::InputObject::UserInputType,boost::function<void ()(int)>,boost::function<void ()(std::string)>,RBX::ThirdPartyUserService*,RBX::InputObject::UserInputType,boost::function<void ()(int)>,boost::function<void ()(std::string)>>(
    &v13,
    RBX::ThirdPartyUserService::doRegisterActiveUser,
    0,
    (RBX::InputObject::UserInputType)this,
    *(boost::function<void (int)> *)&a3.f_.f_,
    (boost::function<void (std::string)>)a3.l_.a3_);
  boost::thread::thread<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::ThirdPartyUserService,RBX::InputObject::UserInputType,boost::function<void ()(int)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::ThirdPartyUserService*>,boost::_bi::value<RBX::InputObject::UserInputType>,boost::_bi::value<boost::function<void ()(int)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>,RBX::DataModelJob::TaskType>(
    (boost::thread *)&a3.l_,
    a3);
  boost::thread::detach((boost::thread *)&a3.l_);
  boost::thread::detach((boost::thread *)&a3.l_);
  v7 = *(volatile signed __int32 **)&a3.l_.a2_.t_;
  if ( *(_QWORD *)&a3.l_.a2_.t_ )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3.l_.a2_.t_ + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::ThirdPartyUserService,RBX::InputObject::UserInputType,boost::function<void (int)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::ThirdPartyUserService *>,boost::_bi::value<RBX::InputObject::UserInputType>,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > > *))(*(_QWORD *)v7 + 16LL))(
        v7,
        &v13);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( v13.l_.a4_.t_.vtable )
  {
    if ( ((__int64)v13.l_.a4_.t_.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v13.l_.a4_.t_.functor, &v13.l_.a4_.t_.functor, 2);
    }
    v13.l_.a4_.t_.vtable = 0;
  }
  if ( v13.l_.a3_.t_.vtable )
  {
    if ( ((__int64)v13.l_.a3_.t_.vtable & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v13.l_.a3_.t_.functor, &v13.l_.a3_.t_.functor, 2);
    }
    v13.l_.a3_.t_.vtable = 0;
  }
  if ( a3.l_.a3_.t_.vtable )
  {
    if ( ((__int64)a3.l_.a3_.t_.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)a3.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&a3.l_.a3_.t_.functor, &a3.l_.a3_.t_.functor, 2);
    }
    a3.l_.a3_.t_.vtable = 0;
  }
  if ( a3.l_.a4_.t_.vtable && ((__int64)a3.l_.a4_.t_.vtable & 1) == 0 )
  {
    v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)a3.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v11 )
      v11(&a3.l_.a4_.t_.functor, &a3.l_.a4_.t_.functor, 2);
  }
}


// Address: 0x1ccd4c0 | Name: _ZN3RBX21ThirdPartyUserServiceC2Ev
void __fastcall RBX::ThirdPartyUserService::ThirdPartyUserService(RBX::ThirdPartyUserService *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_298A9D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_298A5B0;
  *(_OWORD *)&this->activeUserSignedOut.head.px = 0;
  this->activeGamepadAdded.head.px = 0;
  *(_OWORD *)&this->activeUserSignedOutAPIConn.con.weak_slot.p_ = 0;
  HIBYTE(v1[2]) = 0;
  strcpy((char *)v1, "*ThirdPartyUserService");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1ccd600 | Name: _ZN3RBX21ThirdPartyUserServiceD2Ev
void __fastcall RBX::ThirdPartyUserService::~ThirdPartyUserService(RBX::ThirdPartyUserService *this)
{
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_298A5B0;
  rbx::signals::connection::disconnect(&this->activeUserSignedOutAPIConn.con);
  rbx::signals::connection::disconnect(&this->activeUserSignedOutAPIConn.con);
  p = this->activeUserSignedOutAPIConn.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::signal_base::~signal_base(&this->activeGamepadAdded);
  rbx::signals::signal_base::~signal_base(&this->activeGamepadRemoved);
  rbx::signals::signal_base::~signal_base(&this->activeUserSignedOut);
  RBX::Instance::~Instance(this);
}


// Address: 0x1ccd6c0 | Name: _ZN3RBX21ThirdPartyUserServiceD0Ev
void __fastcall RBX::ThirdPartyUserService::~ThirdPartyUserService(RBX::ThirdPartyUserService *this)
{
  RBX::ThirdPartyUserService::~ThirdPartyUserService(this);
  operator delete(this);
}


// Address: 0x1ccd6e0 | Name: _ZN3RBX21ThirdPartyUserService18setPlatformUserAPIEPNS_18IThirdPartyUserAPIE
void __fastcall RBX::ThirdPartyUserService::setPlatformUserAPI(
        RBX::ThirdPartyUserService *this,
        RBX::IThirdPartyUserAPI *platformAPI)
{
  RBX::DataModel *v2; // rax
  RBX::IThirdPartyUserAPI *userPlatformAPI; // r12
  __int64 v4; // r13
  volatile signed __int32 *v5; // r14
  unsigned int v6; // r15d
  void *v7; // rbp
  rbx::signals::signal_base *v8; // r12
  rbx::signals::scoped_connection *p_activeUserSignedOutAPIConn; // rbx
  void *v10; // rdi
  volatile signed __int32 *v11; // rdi
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  __int64 v13; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v14; // [rsp+10h] [rbp-38h]

  if ( this->userPlatformAPI )
    rbx::signals::connection::disconnect(&this->activeUserSignedOutAPIConn.con);
  this->userPlatformAPI = platformAPI;
  v2 = RBX::DataModel::get(this);
  RBX::weak_from<RBX::DataModel>(&v13, v2);
  userPlatformAPI = this->userPlatformAPI;
  v4 = v13;
  v5 = v14;
  if ( v14 )
    _InterlockedAdd(v14 + 3, 1u);
  v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v7 = operator new(0x40u);
  v8 = (rbx::signals::signal_base *)((char *)userPlatformAPI + 8);
  *(_QWORD *)v7 = 0x100000000LL;
  *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::ThirdPartyUserService::setPlatformUserAPI(RBX::IThirdPartyUserAPI *)::$_0,RBX::ThirdPartySignOutStatus>::do_call;
  *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::ThirdPartyUserService::setPlatformUserAPI(RBX::IThirdPartyUserAPI *)::$_0,RBX::ThirdPartySignOutStatus>::do_dtor;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = v8;
  *((_QWORD *)v7 + 5) = v4;
  *((_QWORD *)v7 + 6) = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 3, 1u);
  *((_QWORD *)v7 + 7) = this;
  rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v7);
  ptr = v7;
  _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
  RBX::Memory::setCurrentCategory(v6);
  p_activeUserSignedOutAPIConn = &this->activeUserSignedOutAPIConn;
  if ( rbx::signals::connection::operator!=(
         &this->activeUserSignedOutAPIConn.con,
         (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(&p_activeUserSignedOutAPIConn->con);
    rbx::signals::connection::operator=(&p_activeUserSignedOutAPIConn->con, (const rbx::signals::connection *)&ptr);
  }
  v10 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v10);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  v11 = v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x1ccd8e0 | Name: _ZN3RBX21ThirdPartyUserService20doRegisterActiveUserENS_11InputObject13UserInputTypeEN5boost8functionIFviEEENS4_IFvNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEEE
void __fastcall RBX::ThirdPartyUserService::doRegisterActiveUser(
        RBX::ThirdPartyUserService *this,
        __int64 gamepadId,
        __int64 *a3,
        __int64 a4)
{
  RBX::DataModel *v7; // rbx
  __int64 v8; // rax
  RBX::DataModel *v9; // r14
  boost::detail::function::vtable_base *v10; // rax
  RBX::DataModel *v11; // r14
  boost::detail::function::vtable_base *v12; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v13; // rdi
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v17; // rdi
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v21; // rdi
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (int)>,boost::_bi::list1<boost::_bi::value<int> > > f; // [rsp+0h] [rbp-158h] BYREF
  __int128 v26; // [rsp+28h] [rbp-130h] BYREF
  __int64 v27; // [rsp+38h] [rbp-120h]
  char a1[8]; // [rsp+40h] [rbp-118h] BYREF
  __int128 v29; // [rsp+48h] [rbp-110h] BYREF
  __int64 v30; // [rsp+58h] [rbp-100h]
  boost::function<void (RBX::DataModel *)> v31; // [rsp+60h] [rbp-F8h] BYREF
  boost::function<void (RBX::DataModel *)> v32; // [rsp+80h] [rbp-D8h] BYREF
  boost::function<void (RBX::DataModel *)> v33; // [rsp+A0h] [rbp-B8h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (std::string)>,boost::_bi::list1<boost::_bi::value<const char *> > >_0 v34; // [rsp+C0h] [rbp-98h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (int)>,boost::_bi::list1<boost::_bi::value<int> > > v35; // [rsp+E8h] [rbp-70h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (std::string)>,boost::_bi::list1<boost::_bi::value<const char *> > >_0 v36; // [rsp+110h] [rbp-48h] BYREF

  if ( this->userPlatformAPI )
  {
    if ( _InterlockedCompareExchange64(&this->rauFlag.v, 1, 0) )
    {
      v11 = RBX::DataModel::get(this);
      f.f_.vtable = 0;
      v12 = *(boost::detail::function::vtable_base **)a4;
      if ( *(_QWORD *)a4 )
      {
        f.f_.vtable = *(boost::detail::function::vtable_base **)a4;
        if ( ((unsigned __int8)v12 & 1) != 0 )
          f.f_.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
        else
          (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v12
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            a4 + 8,
            &f.f_.functor,
            0);
      }
      boost::bind<boost::function<void ()(std::string)>,char const*>(
        &v34,
        (const char *)&f,
        "Error: ThirdPartyUserService::registerActiveUser() is a non reentrant function.");
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<char const*>>>>(
        &v31,
        (boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (std::string)>,boost::_bi::list1<boost::_bi::value<const char *> > >)f,
        (boost::enable_if_c<true,int>::type)&v34);
      v21.pn.pi_ = (boost::detail::sp_counted_base *)&v31;
      v21.px = v11;
      RBX::DataModel::submitTask(v21, 1u);
      if ( v31.vtable )
      {
        if ( ((__int64)v31.vtable & 1) == 0 )
        {
          v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v31.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v22 )
            v22(&v31.functor, &v31.functor, 2);
        }
        v31.vtable = 0;
      }
      if ( v34.f_.vtable )
      {
        if ( ((__int64)v34.f_.vtable & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&v34.f_.functor, &v34.f_.functor, 2);
        }
        v34.f_.vtable = 0;
      }
      if ( f.f_.vtable )
      {
        if ( ((__int64)f.f_.vtable & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&f.f_.functor, &f.f_.functor, 2);
        }
      }
    }
    else
    {
      (*(void (__fastcall **)(RBX::IThirdPartyUserAPI *, __int64))(*(_QWORD *)this->userPlatformAPI + 24LL))(
        this->userPlatformAPI,
        gamepadId);
      (*(__int64 (__fastcall **)(RBX::IThirdPartyUserAPI *))(*(_QWORD *)this->userPlatformAPI + 16LL))(this->userPlatformAPI);
      v7 = RBX::DataModel::get(this);
      *(_QWORD *)&f.l_.a1_.t_ = 0;
      v8 = *a3;
      if ( *a3 )
      {
        *(_QWORD *)&f.l_.a1_.t_ = *a3;
        if ( (v8 & 1) != 0 )
        {
          v27 = a3[3];
          v26 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v26, 0);
        }
      }
      boost::bind<boost::function<void ()(int)>,int>(&v35, f.f_, (int)&f.l_);
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(int)>,boost::_bi::list1<boost::_bi::value<int>>>>(
        &v32,
        f,
        (boost::enable_if_c<true,int>::type)&v35);
      v17.pn.pi_ = (boost::detail::sp_counted_base *)&v32;
      v17.px = v7;
      RBX::DataModel::submitTask(v17, 1u);
      if ( v32.vtable )
      {
        if ( ((__int64)v32.vtable & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(&v32.functor, &v32.functor, 2);
        }
        v32.vtable = 0;
      }
      if ( v35.f_.vtable )
      {
        if ( ((__int64)v35.f_.vtable & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v35.f_.functor, &v35.f_.functor, 2);
        }
        v35.f_.vtable = 0;
      }
      if ( *(_QWORD *)&f.l_.a1_.t_ )
      {
        if ( (f.l_.a1_.t_ & 1) == 0 )
        {
          v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)&f.l_.a1_.t_ & 0xFFFFFFFFFFFFFFFELL);
          if ( v20 )
            v20(&v26, &v26, 2);
        }
        *(_QWORD *)&f.l_.a1_.t_ = 0;
      }
      _InterlockedExchange64(&this->rauFlag.v, 0);
    }
  }
  else
  {
    v9 = RBX::DataModel::get(this);
    *(_QWORD *)a1 = 0;
    v10 = *(boost::detail::function::vtable_base **)a4;
    if ( *(_QWORD *)a4 )
    {
      *(_QWORD *)a1 = *(_QWORD *)a4;
      if ( ((unsigned __int8)v10 & 1) != 0 )
      {
        v30 = *(_QWORD *)(a4 + 24);
        v29 = *(_OWORD *)(a4 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 8,
          &v29,
          0);
      }
    }
    boost::bind<boost::function<void ()(std::string)>,char const*>(
      &v36,
      a1,
      "Error: ThirdPartyUserService does not have a platform assigned");
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<char const*>>>>(
      &v33,
      (boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (std::string)>,boost::_bi::list1<boost::_bi::value<const char *> > >)f,
      (boost::enable_if_c<true,int>::type)&v36);
    v13.pn.pi_ = (boost::detail::sp_counted_base *)&v33;
    v13.px = v9;
    RBX::DataModel::submitTask(v13, 1u);
    if ( v33.vtable )
    {
      if ( ((__int64)v33.vtable & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&v33.functor, &v33.functor, 2);
      }
      v33.vtable = 0;
    }
    if ( v36.f_.vtable )
    {
      if ( ((__int64)v36.f_.vtable & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v36.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(&v36.f_.functor, &v36.f_.functor, 2);
      }
      v36.f_.vtable = 0;
    }
    if ( *(_QWORD *)a1 )
    {
      if ( (a1[0] & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)a1 & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
          v16(&v29, &v29, 2);
      }
      *(_QWORD *)a1 = 0;
    }
  }
}


// Address: 0x1ccdff0 | Name: _Z22Class_getDescriptorPtrPN3RBX21ThirdPartyUserServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ThirdPartyUserService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA24F8;
  if ( !qword_2AA24F8 )
  {
    if ( !(_BYTE)byte_2AA2838 )
    {
      if ( __cxa_guard_acquire(&byte_2AA2838) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA2500,
          v2,
          "ThirdPartyUserService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ThirdPartyUserService,false>::~ClassRegistrar,
          &unk_2AA2500,
          &dso_handle);
        __cxa_guard_release(&byte_2AA2838);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA2500;
    qword_2AA24F8 = (RBX::Reflection::ClassDescriptor *)&unk_2AA2500;
  }
  return result;
}


// Address: 0x1cce0e0 | Name: _Z16Class_getNamePtrPN3RBX21ThirdPartyUserServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ThirdPartyUserService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA2840;
  if ( !qword_2AA2840 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA2840 = result;
  }
  return result;
}


// Address: 0x1cd1650 | Name: _GLOBAL__sub_I_ThirdPartyUserService.cpp
void __cdecl GLOBAL__sub_I_ThirdPartyUserService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  __int64 v6; // r9
  unsigned __int64 v7; // [rsp+10h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v12; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v13; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v15; // 0:r8.1,8:r9.8

  qword_2AA21F8 = (__int64)boost::system::generic_category();
  qword_2AA2200 = (__int64)boost::system::generic_category();
  qword_2AA2208 = (__int64)boost::system::system_category();
  stru_2AA2210.value = 0;
  stru_2AA2210.name = (const char *)&stru_456C2E;
  dword_2AA2220 = FLog::RegisterFlag((const char *)&stru_456C2E, &stru_2AA2210, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ThirdPartyUserService *)&stru_456C2E);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA2228,
    DescriptorPtr,
    "GetUserDisplayName",
    RBX::Security::Permissions::RobloxScript,
    v8);
  qword_2AA2228[0] = &off_298A7A8;
  xmmword_2AA2290 = (unsigned __int64)RBX::ThirdPartyUserService::getUserDisplayName;
  qword_2AA2268 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA2228, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::ThirdPartyUserService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA22A0,
    v1,
    "GetUserPlatformId",
    RBX::Security::Permissions::RobloxScript,
    v9);
  qword_2AA22A0[0] = &off_298A7A8;
  xmmword_2AA2308 = (unsigned __int64)RBX::ThirdPartyUserService::getUserPlatformId;
  qword_2AA22E0 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA22A0, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::ThirdPartyUserService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA2318,
    v2,
    "HaveActiveUser",
    RBX::Security::Permissions::RobloxScript,
    v10);
  qword_2AA2318[0] = &off_298A818;
  xmmword_2AA2380 = (unsigned __int64)RBX::ThirdPartyUserService::haveActiveUser;
  qword_2AA2358 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA2318, &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::ThirdPartyUserService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA2390,
    v3,
    "ShowAccountPicker",
    RBX::Security::Permissions::RobloxScript,
    v11);
  qword_2AA2390[0] = &off_298A868;
  xmmword_2AA23F8 = (unsigned __int64)RBX::ThirdPartyUserService::showAccountPicker;
  qword_2AA23D0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA2390, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ThirdPartyUserService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA2408,
    v4,
    "ReturnToEngagement",
    RBX::Security::Permissions::RobloxScript,
    v12);
  qword_2AA2408[0] = &off_298A868;
  xmmword_2AA2470 = (unsigned __int64)RBX::ThirdPartyUserService::returnToEngagement;
  qword_2AA2448 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA2408, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::ThirdPartyUserService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2AA2480,
    v5,
    "RegisterActiveUser",
    RBX::Security::Permissions::RobloxScript,
    v13);
  qword_2AA2480[0] = &off_298A748;
  qword_2AA24E0 = (__int64)RBX::ThirdPartyUserService::registerActiveUser;
  xmmword_2AA24E8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ThirdPartyUserService,int ()(RBX::InputObject::UserInputType),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ThirdPartyUserService,int (RBX::InputObject::UserInputType),1> *)qword_2AA2480,
    "gamepadId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ThirdPartyUserService,int ()(RBX::InputObject::UserInputType),1>::~BoundYieldFuncDesc,
    qword_2AA2480,
    &dso_handle);
  LOBYTE(v7) = 0;
  RBX::Reflection::EventDesc<RBX::ThirdPartyUserService,void ()(int),rbx::signal<void ()(int)>,rbx::signal<void ()(int)> RBX::ThirdPartyUserService::*>::EventDesc(
    (RBX::ThirdPartyUserService *)&unk_2867F10,
    (rbx::signal<void (int)> *)&inputbuff.encodingTable[6],
    "ActiveUserSignedOut",
    "signOutStatus",
    RBX::Security::Permissions::RobloxScript,
    v6,
    (RBX::Reflection::Descriptor::Attributes)v7);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867F10, &dso_handle);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ThirdPartyUserService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::ThirdPartyUserService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ThirdPartyUserService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::ThirdPartyUserService::*> *)&unk_2867F78,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6].bitLength,
    "ActiveGamepadRemoved",
    RBX::Security::Permissions::RobloxScript,
    v14);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867F78, &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ThirdPartyUserService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::ThirdPartyUserService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ThirdPartyUserService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::ThirdPartyUserService::*> *)&unk_2867FE0,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7],
    "ActiveGamepadAdded",
    RBX::Security::Permissions::RobloxScript,
    v15);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867FE0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::ThirdPartyUserService>)(&autoClassRegistrar_1);
}


