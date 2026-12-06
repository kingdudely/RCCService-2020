// Address: 0x1948400 | Name: _ZN3RBX6Player8loadDataEv
void __fastcall RBX::Player::loadData(RBX::Player *this)
{
  RBX::Player *v1; // rax
  RBX::Player *v2; // rbx
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rsi
  __int64 v6; // rdx
  RBX::Player *v7; // rax
  RBX::Player *v8; // rbx
  __int64 v9; // r14
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::LuaWebService *v11; // r14
  boost::weak_ptr<RBX::Player> v12; // rdx
  boost::arg<1> v13; // r8
  void (__fastcall *v14)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::Player>::element_type *v16; // rdi
  std::runtime_error *exception; // r14
  std::runtime_error *v18; // r14
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player>,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::arg<1> > > v19; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v20[24]; // [rsp+18h] [rbp-70h] BYREF
  _BYTE v21[16]; // [rsp+30h] [rbp-58h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player>,boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::arg<1> > > v23; // [rsp+48h] [rbp-40h] BYREF
  boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > result; // [rsp+60h] [rbp-28h] BYREF

  if ( !this )
    goto LABEL_30;
  v1 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::Player *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::Players>(v2)->px) == 0 )
  {
LABEL_30:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Cannot load data from Player that is not in DataModel");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = *((_QWORD *)this + 44);
  if ( v6 < 0 )
  {
    result = 0;
    RBX::Player::loadDataResult(
      this,
      (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)__PAIR128__(v6, &result));
  }
  else
  {
    RBX::Players::getLoadDataUrl((RBX::Players *)v21, px);
    v7 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v7 )
    {
      do
      {
        v8 = v7;
        v7 = (RBX::Player *)*((_QWORD *)v7 + 11);
      }
      while ( v7 );
    }
    else
    {
      v8 = this;
    }
    v9 = *((_QWORD *)v8 + 3);
    v10 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10
                                                                                            + 364)
      || (v11 = RBX::ServiceProvider::create<RBX::LuaWebService>(v8)) == 0 )
    {
      v18 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v18, "Can't find LuaWebService, something is very wrong");
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    RBX::weak_from<RBX::Player>(this);
    v12.px = &v19;
    boost::bind<void,boost::weak_ptr<RBX::Player>,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>,boost::weak_ptr<RBX::Player>,boost::arg<1>>(
      &v23,
      RBX::Player::LoadDataResultHelper,
      v12,
      v13);
    boost::function<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player>,boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Player>>,boost::arg<1>>>>(
      (boost::function<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> *)&v19.l_.a1_.t_.pn,
      v19,
      (boost::enable_if_c<true,int>::type)&v23);
    RBX::LuaWebService::asyncRequestNoCache(
      v11,
      (const std::string *)v21,
      0.0,
      RBX::HttpRequestType::Http_RequestPlayers,
      (__int64 *)&v19.l_.a1_.t_.pn,
      3u);
    if ( v19.l_.a1_.t_.pn.pi_ )
    {
      if ( ((__int64)v19.l_.a1_.t_.pn.pi_ & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v19.l_.a1_.t_.pn.pi_
                                                               & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(v20, v20, 2);
      }
      v19.l_.a1_.t_.pn.pi_ = 0;
    }
    pi = v23.l_.a1_.t_.pn.pi_;
    if ( v23.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v23.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v16 = v19.l_.a1_.t_.px;
    if ( v19.l_.a1_.t_.px && !_InterlockedSub((volatile signed __int32 *)v19.l_.a1_.t_.px + 3, 1u) )
      (*(void (__fastcall **)(boost::weak_ptr<RBX::Player>::element_type *))(*(_QWORD *)v16 + 24LL))(v16);
    if ( (v21[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1948730 | Name: _ZN3RBX6Player8saveDataEv
void __fastcall RBX::Player::saveData(RBX::Player *this)
{
  RBX::Player *v1; // rax
  RBX::Player *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rsi
  __int64 v6; // rax
  void (__fastcall *v7)(_QWORD *, _QWORD *, __int64); // rax
  _QWORD *v8; // r14
  __int64 v9; // r15
  void **v10; // rbx
  std::runtime_error *exception; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-F8h] BYREF
  _QWORD v13[3]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-C0h] BYREF
  void *v15; // [rsp+48h] [rbp-B0h]
  _BYTE v16[40]; // [rsp+50h] [rbp-A8h] BYREF
  void *v17; // [rsp+78h] [rbp-80h]
  __int64 v18; // [rsp+90h] [rbp-68h]
  __int64 v19; // [rsp+98h] [rbp-60h]
  __int128 v20; // [rsp+A8h] [rbp-50h]
  char v21; // [rsp+B8h] [rbp-40h]
  void *ptr; // [rsp+C8h] [rbp-30h]

  if ( !this )
    goto LABEL_36;
  v1 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::Player *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::Players>(v2)->px) == 0 )
  {
LABEL_36:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Cannot save data for Player that is not in DataModel");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( *((__int64 *)this + 44) >= 0 )
  {
    v6 = *((_QWORD *)this + 127);
    if ( v6 )
    {
      if ( *(_QWORD *)(v6 + 16) )
      {
        RBX::Players::getSaveDataUrl((RBX::Players *)v14, px);
        memset(&handler, 0, 24);
        if ( RBX::PersistentDataStore::save(*((RBX::PersistentDataStore **)this + 127), (std::string *)&handler) )
        {
          RBX::Http::Http((RBX::Http *)v16, (const std::string *)v14, RBX::HttpRequestType::Http_RequestPlayers);
          v13[0] = PlayerDontCareResponse;
          handler.functor.bound_memfunc_ptr.obj_ptr = (char *)off_2879AB8 + 1;
          RBX::Http::post(
            (RBX::Http *)v16,
            (const std::string *)&handler,
            (const std::string *)&xmmword_2A1BE78,
            1,
            (__int64)&handler.functor.bound_memfunc_ptr.obj_ptr,
            0);
          if ( handler.functor.bound_memfunc_ptr.obj_ptr )
          {
            if ( (*(&handler.functor.data + 16) & 1) == 0 )
            {
              v7 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))((unsigned __int64)handler.functor.bound_memfunc_ptr.obj_ptr
                                                                      & 0xFFFFFFFFFFFFFFFELL);
              if ( v7 )
                v7(v13, v13, 2);
            }
            handler.functor.bound_memfunc_ptr.obj_ptr = 0;
          }
          if ( (v21 & 1) != 0 )
            operator delete(ptr);
          v8 = (_QWORD *)*((_QWORD *)&v20 + 1);
          if ( *((_QWORD *)&v20 + 1) )
          {
            if ( v19 )
            {
              v9 = v18;
              v10 = *(void ***)(*((_QWORD *)&v20 + 1) + 8 * v18);
              do
              {
                v8[v9] = *v10;
                if ( ((_BYTE)v10[5] & 1) != 0 )
                  operator delete(v10[7]);
                if ( ((_BYTE)v10[2] & 1) != 0 )
                  operator delete(v10[4]);
                operator delete(v10);
                --v19;
                v10 = (void **)v8[v9];
              }
              while ( v10 );
              v8 = (_QWORD *)*((_QWORD *)&v20 + 1);
            }
            operator delete(v8);
            v20 = 0;
          }
          if ( (v16[24] & 1) != 0 )
            operator delete(v17);
        }
        if ( ((__int64)handler.vtable & 1) != 0 )
          operator delete(*((void **)&handler.functor.data + 1));
        if ( (v14[0] & 1) != 0 )
          operator delete(v15);
      }
    }
  }
}


// Address: 0x1948b20 | Name: _ZN3RBX6Player22setDataComplexityLimitEi
void __fastcall RBX::Player::setDataComplexityLimit(RBX::Player *this, int value)
{
  RBX::PersistentDataStore *v3; // rdi

  if ( *((_DWORD *)this + 65) != value )
  {
    *((_DWORD *)this + 65) = value;
    v3 = (RBX::PersistentDataStore *)*((_QWORD *)this + 127);
    if ( v3 )
      RBX::PersistentDataStore::setComplexityLimit(v3, value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_dataComplexityLimit);
  }
}


// Address: 0x1948b60 | Name: _ZN3RBX6Player16waitForDataReadyEN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Player::waitForDataReady(RBX::Player *this, __int64 *a2)
{
  char *v2; // r15
  __int64 v3; // rax
  __int64 v4; // rax
  _QWORD v5[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 265) )
  {
    if ( !*a2 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v5, "call to empty boost::function");
      v5[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v5);
    }
    (*(void (__fastcall **)(__int64 *, __int64))((*a2 & 0xFFFFFFFFFFFFFFFELL) + 8))(a2 + 1, 1);
  }
  else
  {
    v2 = (char *)operator new(0x30u);
    *(_QWORD *)v2 = 0;
    *((_QWORD *)v2 + 2) = 0;
    v3 = *a2;
    if ( *a2 )
    {
      *((_QWORD *)v2 + 2) = v3;
      if ( (v3 & 1) != 0 )
      {
        *((_QWORD *)v2 + 5) = a2[3];
        *(_OWORD *)(v2 + 24) = *(_OWORD *)(a2 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, char *, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, v2 + 24, 0);
      }
    }
    *((_QWORD *)v2 + 1) = (char *)this + 1032;
    v4 = *((_QWORD *)this + 129);
    *(_QWORD *)v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    *((_QWORD *)this + 129) = v2;
    ++*((_QWORD *)this + 131);
  }
}


// Address: 0x1948c80 | Name: _ZN3RBX6Player17requestFriendshipEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Player::requestFriendship(RBX::Player *this, boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r14
  int v6; // eax
  RBX::Player *v7; // rax
  RBX::Player *v8; // rbx
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::FriendService *v11; // rbx
  __int64 v12; // r13
  void (__fastcall *v13)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v14)(__int64 *, __int64 *, __int64); // rax
  void *v15; // rdi
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v17)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v19)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(__int64 *, __int64 *, __int64); // rax
  RBX *exception; // rbx
  RBX *v23; // rbx
  RBX *v24; // rbx
  RBX *v25; // rbx
  __int64 v26; // [rsp+0h] [rbp-208h]
  volatile signed __int32 *v27; // [rsp+8h] [rbp-200h]
  unsigned __int64 v28; // [rsp+10h] [rbp-1F8h] BYREF
  __int64 v29; // [rsp+18h] [rbp-1F0h] BYREF
  volatile signed __int32 *v30; // [rsp+20h] [rbp-1E8h]
  __int64 v31; // [rsp+28h] [rbp-1E0h]
  unsigned __int64 v32; // [rsp+30h] [rbp-1D8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-1D0h] BYREF
  volatile signed __int32 *v34; // [rsp+40h] [rbp-1C8h]
  __int64 v35; // [rsp+48h] [rbp-1C0h]
  unsigned __int64 v36; // [rsp+50h] [rbp-1B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-1B0h] BYREF
  volatile signed __int32 *v38; // [rsp+60h] [rbp-1A8h]
  __int64 v39; // [rsp+68h] [rbp-1A0h]
  unsigned __int64 v40; // [rsp+70h] [rbp-198h] BYREF
  __int64 v41; // [rsp+78h] [rbp-190h] BYREF
  volatile signed __int32 *v42; // [rsp+80h] [rbp-188h]
  __int64 v43; // [rsp+88h] [rbp-180h]
  __int128 v44; // [rsp+90h] [rbp-178h] BYREF
  void *v45; // [rsp+A0h] [rbp-168h]
  __int128 v46; // [rsp+B0h] [rbp-158h] BYREF
  void *ptr; // [rsp+C0h] [rbp-148h]
  __int64 v48; // [rsp+D0h] [rbp-138h] BYREF
  _BYTE v49[24]; // [rsp+D8h] [rbp-130h] BYREF
  _BYTE v50[16]; // [rsp+F0h] [rbp-118h] BYREF
  void *v51; // [rsp+100h] [rbp-108h]
  _BYTE v52[16]; // [rsp+108h] [rbp-100h] BYREF
  void *v53; // [rsp+118h] [rbp-F0h]
  __int64 v54; // [rsp+120h] [rbp-E8h] BYREF
  _BYTE v55[24]; // [rsp+128h] [rbp-E0h] BYREF
  _BYTE v56[16]; // [rsp+140h] [rbp-C8h] BYREF
  void *v57; // [rsp+150h] [rbp-B8h]
  __int64 v58; // [rsp+158h] [rbp-B0h] BYREF
  _BYTE v59[24]; // [rsp+160h] [rbp-A8h] BYREF
  _BYTE v60[16]; // [rsp+178h] [rbp-90h] BYREF
  void *v61; // [rsp+188h] [rbp-80h]
  _BYTE v62[16]; // [rsp+190h] [rbp-78h] BYREF
  void *v63; // [rsp+1A0h] [rbp-68h]
  __int64 v64; // [rsp+1A8h] [rbp-60h] BYREF
  _BYTE v65[24]; // [rsp+1B0h] [rbp-58h] BYREF
  _BYTE v66[16]; // [rsp+1C8h] [rbp-40h] BYREF
  void *v67; // [rsp+1D8h] [rbp-30h]

  if ( !instance.px->_vptr$EventSource )
    goto LABEL_143;
  v2 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_143;
  v4 = instance.px->_vptr$EventSource;
  px = (volatile signed __int32 *)instance.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v4 )
  {
LABEL_143:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "RequestFriendship should be passed a Player");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = *((_DWORD *)this + 208);
  if ( v6 > dword_2862AC0 )
  {
    v24 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v24, "RequestFriendship rate limit reached.");
    __cxa_throw(
      v24,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *((_DWORD *)this + 208) = v6 + 1;
  if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
  {
    v25 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v25, "RequestFriendship must be called from local script");
    __cxa_throw(
      v25,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v7 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    do
    {
      v8 = v7;
      v7 = (RBX::Player *)*((_QWORD *)v7 + 11);
    }
    while ( v7 );
  }
  else
  {
    v8 = this;
  }
  v9 = *((_QWORD *)v8 + 3);
  v10 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10 + 364)
    || (v11 = (RBX::FriendService *)RBX::ServiceProvider::refByClass<RBX::FriendService>(v8)->px) == 0 )
  {
    v23 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v23, "No FriendService");
    __cxa_throw(
      v23,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::weak_from<RBX::Player>(this);
  v12 = (__int64)v4[44];
  if ( RBX::FriendService::getFriendStatus(v11, *((_QWORD *)this + 44), v12) == RBX::FriendService_FriendStatus::FRIEND_STATUS_NOT_FRIEND )
  {
    if ( *((_QWORD *)this + 44) % 100LL >= dword_2A632B4 )
    {
      ApiFriendsUrlConstruction::constructFriendRequestPath((ApiFriendsUrlConstruction *)v62);
      RBX::format((RBX *)v60, "recipientUserId=%lld", v12);
      if ( v27 )
      {
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        v36 = 0;
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        v37 = v26;
        v38 = v27;
        _InterlockedAdd(v27 + 3, 1u);
        v39 = v12;
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        v36 = (unsigned __int64)off_2923FA8;
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
      }
      else
      {
        v37 = v26;
        v38 = 0;
        v39 = v12;
        v36 = (unsigned __int64)off_2923FA8;
      }
      v58 = (__int64)off_2923F88 + 1;
      RBX::FriendService::postLocalClientApiRequest_DEPRECATED(
        (RBX::ServiceProvider **)this,
        (__int64)v62,
        (__int64)v60,
        (__int64 *)&v36,
        &v58);
      if ( v58 )
      {
        if ( (v58 & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v58 & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(v59, v59, 2);
        }
        v58 = 0;
      }
      if ( v36 )
      {
        if ( (v36 & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v37, &v37, 2);
        }
        v36 = 0;
      }
      if ( v27 && !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
      if ( (v60[0] & 1) != 0 )
        operator delete(v61);
      if ( (v62[0] & 1) != 0 )
      {
        v15 = v63;
        goto LABEL_134;
      }
    }
    else
    {
      ApiFriendsUrlConstruction::constructFriendRequestPathV2((ApiFriendsUrlConstruction *)v66, v12);
      v46 = 0;
      ptr = 0;
      if ( v27 )
      {
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        v40 = 0;
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        v41 = v26;
        v42 = v27;
        _InterlockedAdd(v27 + 3, 1u);
        v43 = v12;
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        v40 = (unsigned __int64)off_2923F68;
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
      }
      else
      {
        v41 = v26;
        v42 = 0;
        v43 = v12;
        v40 = (unsigned __int64)off_2923F68;
      }
      v64 = (__int64)off_2923F88 + 1;
      RBX::FriendService::postLocalClientRequest(
        (RBX::ServiceProvider **)this,
        (__int64)v66,
        (__int64)&v46,
        (__int64 *)&v40,
        &v64);
      if ( v64 )
      {
        if ( (v64 & 1) == 0 )
        {
          v13 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
          if ( v13 )
            v13(v65, v65, 2);
        }
        v64 = 0;
      }
      if ( v40 )
      {
        if ( (v40 & 1) == 0 )
        {
          v14 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
          if ( v14 )
            v14(&v41, &v41, 2);
        }
        v40 = 0;
      }
      if ( v27 && !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
      if ( (v46 & 1) != 0 )
        operator delete(ptr);
      if ( (v66[0] & 1) != 0 )
      {
        v15 = v67;
LABEL_134:
        operator delete(v15);
      }
    }
  }
  else if ( RBX::FriendService::hasFriendRequest(v11, v12, *((_QWORD *)this + 44)) )
  {
    if ( *((_QWORD *)this + 44) % 100LL >= dword_2A632B4 )
    {
      ApiFriendsUrlConstruction::constructAcceptFriendRequestPath((ApiFriendsUrlConstruction *)v52);
      RBX::format((RBX *)v50, "requesterUserId=%lld", v12);
      if ( v27 )
      {
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        v28 = 0;
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        v29 = v26;
        v30 = v27;
        _InterlockedAdd(v27 + 3, 1u);
        v31 = v12;
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        v28 = (unsigned __int64)off_2923FE8;
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
      }
      else
      {
        v29 = v26;
        v30 = 0;
        v31 = v12;
        v28 = (unsigned __int64)off_2923FE8;
      }
      v48 = (__int64)off_2923F88 + 1;
      RBX::FriendService::postLocalClientApiRequest_DEPRECATED(
        (RBX::ServiceProvider **)this,
        (__int64)v52,
        (__int64)v50,
        (__int64 *)&v28,
        &v48);
      if ( v48 )
      {
        if ( (v48 & 1) == 0 )
        {
          v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
          if ( v20 )
            v20(v49, v49, 2);
        }
        v48 = 0;
      }
      if ( v28 )
      {
        if ( (v28 & 1) == 0 )
        {
          v21 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v28 & 0xFFFFFFFFFFFFFFFELL);
          if ( v21 )
            v21(&v29, &v29, 2);
        }
        v28 = 0;
      }
      if ( v27 && !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
      if ( (v50[0] & 1) != 0 )
        operator delete(v51);
      if ( (v52[0] & 1) != 0 )
      {
        v15 = v53;
        goto LABEL_134;
      }
    }
    else
    {
      ApiFriendsUrlConstruction::constructAcceptFriendRequestPathV2((ApiFriendsUrlConstruction *)v56, v12);
      v44 = 0;
      v45 = 0;
      if ( v27 )
      {
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        v32 = 0;
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        _InterlockedAdd(v27 + 3, 1u);
        v33 = v26;
        v34 = v27;
        _InterlockedAdd(v27 + 3, 1u);
        v35 = v12;
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        v32 = (unsigned __int64)off_2923FC8;
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
      }
      else
      {
        v33 = v26;
        v34 = 0;
        v35 = v12;
        v32 = (unsigned __int64)off_2923FC8;
      }
      v54 = (__int64)off_2923F88 + 1;
      RBX::FriendService::postLocalClientRequest(
        (RBX::ServiceProvider **)this,
        (__int64)v56,
        (__int64)&v44,
        (__int64 *)&v32,
        &v54);
      if ( v54 )
      {
        if ( (v54 & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(v55, v55, 2);
        }
        v54 = 0;
      }
      if ( v32 )
      {
        if ( (v32 & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v33, &v33, 2);
        }
        v32 = 0;
      }
      if ( v27 && !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
      if ( (v44 & 1) != 0 )
        operator delete(v45);
      if ( (v56[0] & 1) != 0 )
      {
        v15 = v57;
        goto LABEL_134;
      }
    }
  }
  if ( v27 && !_InterlockedSub(v27 + 3, 1u) )
    (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x1949cb0 | Name: _ZN3RBX6Player16revokeFriendshipEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Player::revokeFriendship(RBX::Player *this, boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r14
  int v6; // eax
  RBX::Player *v7; // rax
  RBX::Player *v8; // rbx
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::FriendService *v11; // rbx
  __int64 v12; // r12
  void (__fastcall *v13)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v14)(__int64 *, __int64 *, __int64); // rax
  void *v15; // rdi
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v17)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v19)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v23)(__int64 *, __int64 *, __int64); // rax
  void (__fastcall *v24)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v25)(__int64 *, __int64 *, __int64); // rax
  RBX *exception; // rbx
  RBX *v27; // rbx
  RBX *v28; // rbx
  RBX *v29; // rbx
  __int64 v30; // [rsp+0h] [rbp-2F8h]
  volatile signed __int32 *v31; // [rsp+8h] [rbp-2F0h]
  unsigned __int64 v32; // [rsp+10h] [rbp-2E8h] BYREF
  __int64 v33; // [rsp+18h] [rbp-2E0h] BYREF
  volatile signed __int32 *v34; // [rsp+20h] [rbp-2D8h]
  __int64 v35; // [rsp+28h] [rbp-2D0h]
  unsigned __int64 v36; // [rsp+30h] [rbp-2C8h] BYREF
  __int64 v37; // [rsp+38h] [rbp-2C0h] BYREF
  volatile signed __int32 *v38; // [rsp+40h] [rbp-2B8h]
  __int64 v39; // [rsp+48h] [rbp-2B0h]
  unsigned __int64 v40; // [rsp+50h] [rbp-2A8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-2A0h] BYREF
  volatile signed __int32 *v42; // [rsp+60h] [rbp-298h]
  __int64 v43; // [rsp+68h] [rbp-290h]
  unsigned __int64 v44; // [rsp+70h] [rbp-288h] BYREF
  __int64 v45; // [rsp+78h] [rbp-280h] BYREF
  volatile signed __int32 *v46; // [rsp+80h] [rbp-278h]
  __int64 v47; // [rsp+88h] [rbp-270h]
  unsigned __int64 v48; // [rsp+90h] [rbp-268h] BYREF
  __int64 v49; // [rsp+98h] [rbp-260h] BYREF
  volatile signed __int32 *v50; // [rsp+A0h] [rbp-258h]
  __int64 v51; // [rsp+A8h] [rbp-250h]
  unsigned __int64 v52; // [rsp+B0h] [rbp-248h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-240h] BYREF
  volatile signed __int32 *v54; // [rsp+C0h] [rbp-238h]
  __int64 v55; // [rsp+C8h] [rbp-230h]
  char v56; // [rsp+D0h] [rbp-228h] BYREF
  char v57[15]; // [rsp+D1h] [rbp-227h] BYREF
  void *v58; // [rsp+E0h] [rbp-218h]
  __int128 v59; // [rsp+F0h] [rbp-208h] BYREF
  void *v60; // [rsp+100h] [rbp-1F8h]
  __int128 v61; // [rsp+110h] [rbp-1E8h] BYREF
  void *v62; // [rsp+120h] [rbp-1D8h]
  __int128 v63; // [rsp+130h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+140h] [rbp-1B8h]
  __int64 v65; // [rsp+150h] [rbp-1A8h] BYREF
  _BYTE v66[24]; // [rsp+158h] [rbp-1A0h] BYREF
  _BYTE v67[16]; // [rsp+170h] [rbp-188h] BYREF
  void *v68; // [rsp+180h] [rbp-178h]
  __int64 v69; // [rsp+188h] [rbp-170h] BYREF
  _BYTE v70[24]; // [rsp+190h] [rbp-168h] BYREF
  _BYTE v71[16]; // [rsp+1A8h] [rbp-150h] BYREF
  void *v72; // [rsp+1B8h] [rbp-140h]
  __int64 v73; // [rsp+1C0h] [rbp-138h] BYREF
  _BYTE v74[24]; // [rsp+1C8h] [rbp-130h] BYREF
  _BYTE v75[16]; // [rsp+1E0h] [rbp-118h] BYREF
  void *v76; // [rsp+1F0h] [rbp-108h]
  _BYTE v77[16]; // [rsp+1F8h] [rbp-100h] BYREF
  void *v78; // [rsp+208h] [rbp-F0h]
  __int64 v79; // [rsp+210h] [rbp-E8h] BYREF
  _BYTE v80[24]; // [rsp+218h] [rbp-E0h] BYREF
  _BYTE v81[16]; // [rsp+230h] [rbp-C8h] BYREF
  void *v82; // [rsp+240h] [rbp-B8h]
  __int64 v83; // [rsp+248h] [rbp-B0h] BYREF
  _BYTE v84[24]; // [rsp+250h] [rbp-A8h] BYREF
  _BYTE v85[16]; // [rsp+268h] [rbp-90h] BYREF
  void *v86; // [rsp+278h] [rbp-80h]
  _BYTE v87[16]; // [rsp+280h] [rbp-78h] BYREF
  void *v88; // [rsp+290h] [rbp-68h]
  __int64 v89; // [rsp+298h] [rbp-60h] BYREF
  _BYTE v90[24]; // [rsp+2A0h] [rbp-58h] BYREF
  _BYTE v91[16]; // [rsp+2B8h] [rbp-40h] BYREF
  void *v92; // [rsp+2C8h] [rbp-30h]

  if ( !instance.px->_vptr$EventSource )
    goto LABEL_203;
  v2 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_203;
  v4 = instance.px->_vptr$EventSource;
  px = (volatile signed __int32 *)instance.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v4 )
  {
LABEL_203:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "RevokeFriendship should be passed a Player");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = *((_DWORD *)this + 208);
  if ( v6 > dword_2862AC0 )
  {
    v28 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v28, "RevokeFriendship rate limit reached.");
    __cxa_throw(
      v28,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *((_DWORD *)this + 208) = v6 + 1;
  if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
  {
    v29 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v29, "Player:requestFriendship must be called from local script");
    __cxa_throw(
      v29,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v7 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    do
    {
      v8 = v7;
      v7 = (RBX::Player *)*((_QWORD *)v7 + 11);
    }
    while ( v7 );
  }
  else
  {
    v8 = this;
  }
  v9 = *((_QWORD *)v8 + 3);
  v10 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10 + 364)
    || (v11 = (RBX::FriendService *)RBX::ServiceProvider::refByClass<RBX::FriendService>(v8)->px) == 0 )
  {
    v27 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v27, "No FriendService");
    __cxa_throw(
      v27,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::weak_from<RBX::Player>(this);
  v12 = (__int64)v4[44];
  if ( RBX::FriendService::getFriendStatus(v11, *((_QWORD *)this + 44), v12) == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND )
  {
    if ( *((_QWORD *)this + 44) % 100LL >= dword_2A632B4 )
    {
      ApiFriendsUrlConstruction::constructUnfriendPath((ApiFriendsUrlConstruction *)v87);
      RBX::format((RBX *)v85, "friendUserId=%lld", v12);
      if ( v31 )
      {
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v48 = 0;
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v49 = v30;
        v50 = v31;
        _InterlockedAdd(v31 + 3, 1u);
        v51 = v12;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        v48 = (unsigned __int64)off_2924048;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      }
      else
      {
        v49 = v30;
        v50 = 0;
        v51 = v12;
        v48 = (unsigned __int64)off_2924048;
      }
      v83 = (__int64)off_2924028 + 1;
      RBX::FriendService::postLocalClientApiRequest_DEPRECATED(
        (RBX::ServiceProvider **)this,
        (__int64)v87,
        (__int64)v85,
        (__int64 *)&v48,
        &v83);
      if ( v83 )
      {
        if ( (v83 & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v83 & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(v84, v84, 2);
        }
        v83 = 0;
      }
      if ( v48 )
      {
        if ( (v48 & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v49, &v49, 2);
        }
        v48 = 0;
      }
      if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      if ( (v85[0] & 1) != 0 )
        operator delete(v86);
      if ( (v87[0] & 1) != 0 )
      {
        v15 = v88;
        goto LABEL_194;
      }
    }
    else
    {
      ApiFriendsUrlConstruction::constructUnfriendPathV2((ApiFriendsUrlConstruction *)v91, v12);
      v63 = 0;
      ptr = 0;
      if ( v31 )
      {
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v52 = 0;
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v53 = v30;
        v54 = v31;
        _InterlockedAdd(v31 + 3, 1u);
        v55 = v12;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        v52 = (unsigned __int64)off_2924008;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      }
      else
      {
        v53 = v30;
        v54 = 0;
        v55 = v12;
        v52 = (unsigned __int64)off_2924008;
      }
      v89 = (__int64)off_2924028 + 1;
      RBX::FriendService::postLocalClientRequest(
        (RBX::ServiceProvider **)this,
        (__int64)v91,
        (__int64)&v63,
        (__int64 *)&v52,
        &v89);
      if ( v89 )
      {
        if ( (v89 & 1) == 0 )
        {
          v13 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v89 & 0xFFFFFFFFFFFFFFFELL);
          if ( v13 )
            v13(v90, v90, 2);
        }
        v89 = 0;
      }
      if ( v52 )
      {
        if ( (v52 & 1) == 0 )
        {
          v14 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
          if ( v14 )
            v14(&v53, &v53, 2);
        }
        v52 = 0;
      }
      if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      if ( (v63 & 1) != 0 )
        operator delete(ptr);
      if ( (v91[0] & 1) != 0 )
      {
        v15 = v92;
LABEL_194:
        operator delete(v15);
      }
    }
  }
  else if ( RBX::FriendService::hasFriendRequest(v11, v12, *((_QWORD *)this + 44)) )
  {
    if ( *((_QWORD *)this + 44) % 100LL >= dword_2A632B4 )
    {
      ApiFriendsUrlConstruction::constructDeclineFriendRequestPath((ApiFriendsUrlConstruction *)v77);
      RBX::format((RBX *)v75, "requesterUserId=%lld", v12);
      if ( v31 )
      {
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v40 = 0;
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v41 = v30;
        v42 = v31;
        _InterlockedAdd(v31 + 3, 1u);
        v43 = v12;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        v40 = (unsigned __int64)off_2924088;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      }
      else
      {
        v41 = v30;
        v42 = 0;
        v43 = v12;
        v40 = (unsigned __int64)off_2924088;
      }
      v73 = (__int64)off_2924028 + 1;
      RBX::FriendService::postLocalClientApiRequest_DEPRECATED(
        (RBX::ServiceProvider **)this,
        (__int64)v77,
        (__int64)v75,
        (__int64 *)&v40,
        &v73);
      if ( v73 )
      {
        if ( (v73 & 1) == 0 )
        {
          v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v73 & 0xFFFFFFFFFFFFFFFELL);
          if ( v20 )
            v20(v74, v74, 2);
        }
        v73 = 0;
      }
      if ( v40 )
      {
        if ( (v40 & 1) == 0 )
        {
          v21 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
          if ( v21 )
            v21(&v41, &v41, 2);
        }
        v40 = 0;
      }
      if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      if ( (v75[0] & 1) != 0 )
        operator delete(v76);
      if ( (v77[0] & 1) != 0 )
      {
        v15 = v78;
        goto LABEL_194;
      }
    }
    else
    {
      ApiFriendsUrlConstruction::constructDeclineFriendRequestPathV2((ApiFriendsUrlConstruction *)v81, v12);
      v61 = 0;
      v62 = 0;
      if ( v31 )
      {
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v44 = 0;
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v45 = v30;
        v46 = v31;
        _InterlockedAdd(v31 + 3, 1u);
        v47 = v12;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        v44 = (unsigned __int64)off_2924068;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      }
      else
      {
        v45 = v30;
        v46 = 0;
        v47 = v12;
        v44 = (unsigned __int64)off_2924068;
      }
      v79 = (__int64)off_2924028 + 1;
      RBX::FriendService::postLocalClientRequest(
        (RBX::ServiceProvider **)this,
        (__int64)v81,
        (__int64)&v61,
        (__int64 *)&v44,
        &v79);
      if ( v79 )
      {
        if ( (v79 & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v79 & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(v80, v80, 2);
        }
        v79 = 0;
      }
      if ( v44 )
      {
        if ( (v44 & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v45, &v45, 2);
        }
        v44 = 0;
      }
      if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      if ( (v61 & 1) != 0 )
        operator delete(v62);
      if ( (v81[0] & 1) != 0 )
      {
        v15 = v82;
        goto LABEL_194;
      }
    }
  }
  else if ( RBX::FriendService::hasFriendRequest(v11, *((_QWORD *)this + 44), v12) )
  {
    if ( *((_QWORD *)this + 44) % 100LL >= dword_2A632B4 )
    {
      v58 = 0;
      v56 = 26;
      strcpy(v57, "user/unfriend");
      v57[14] = 0;
      RBX::format((RBX *)v67, "friendUserId=%lld", v12);
      if ( v31 )
      {
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v32 = 0;
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v33 = v30;
        v34 = v31;
        _InterlockedAdd(v31 + 3, 1u);
        v35 = v12;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        v32 = (unsigned __int64)off_29240C8;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      }
      else
      {
        v33 = v30;
        v34 = 0;
        v35 = v12;
        v32 = (unsigned __int64)off_29240C8;
      }
      v65 = (__int64)off_2924028 + 1;
      RBX::FriendService::postLocalClientApiRequest_DEPRECATED(
        (RBX::ServiceProvider **)this,
        (__int64)&v56,
        (__int64)v67,
        (__int64 *)&v32,
        &v65);
      if ( v65 )
      {
        if ( (v65 & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(v66, v66, 2);
        }
        v65 = 0;
      }
      if ( v32 )
      {
        if ( (v32 & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(&v33, &v33, 2);
        }
        v32 = 0;
      }
      if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      if ( (v67[0] & 1) != 0 )
        operator delete(v68);
      if ( (v56 & 1) != 0 )
      {
        v15 = v58;
        goto LABEL_194;
      }
    }
    else
    {
      ApiFriendsUrlConstruction::constructUnfriendPathV2((ApiFriendsUrlConstruction *)v71, v12);
      v59 = 0;
      v60 = 0;
      if ( v31 )
      {
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v36 = 0;
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        _InterlockedAdd(v31 + 3, 1u);
        v37 = v30;
        v38 = v31;
        _InterlockedAdd(v31 + 3, 1u);
        v39 = v12;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        v36 = (unsigned __int64)off_29240A8;
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      }
      else
      {
        v37 = v30;
        v38 = 0;
        v39 = v12;
        v36 = (unsigned __int64)off_29240A8;
      }
      v69 = (__int64)off_2924028 + 1;
      RBX::FriendService::postLocalClientRequest(
        (RBX::ServiceProvider **)this,
        (__int64)v71,
        (__int64)&v59,
        (__int64 *)&v36,
        &v69);
      if ( v69 )
      {
        if ( (v69 & 1) == 0 )
        {
          v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
          if ( v22 )
            v22(v70, v70, 2);
        }
        v69 = 0;
      }
      if ( v36 )
      {
        if ( (v36 & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&v37, &v37, 2);
        }
        v36 = 0;
      }
      if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
      if ( (v59 & 1) != 0 )
        operator delete(v60);
      if ( (v71[0] & 1) != 0 )
      {
        v15 = v72;
        goto LABEL_194;
      }
    }
  }
  if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
    (*(void (__fastcall **)())(*(_QWORD *)v31 + 24LL))();
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x194b350 | Name: _ZN3RBX6Player16getMouseInstanceEv
_QWORD *__fastcall RBX::Player::getMouseInstance(_QWORD *a1, RBX::Player *this)
{
  __int64 v3; // rax
  boost::shared_ptr<RBX::PlayerMouse> v5; // rax
  volatile signed __int32 *v6; // rbx
  RBX::Player *v7; // rax
  RBX::Player *v8; // rbx
  __int64 v9; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // rsi
  __int128 v12; // [rsp+0h] [rbp-38h]

  if ( !*((_QWORD *)this + 186) && RBX::Players::findLocalPlayer((RBX::Instance *)this) == this )
  {
    v5 = RBX::Creatable<RBX::Instance>::create<RBX::PlayerMouse>();
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 187);
    *((_OWORD *)this + 93) = v12;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
          v6,
          this,
          v5.pn.pi_);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    *(_BYTE *)(*((_QWORD *)this + 186) + 57LL) = 1;
    v7 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v7 )
    {
      do
      {
        v8 = v7;
        v7 = (RBX::Player *)*((_QWORD *)v7 + 11);
      }
      while ( v7 );
    }
    else
    {
      v8 = this;
    }
    v9 = *((_QWORD *)v8 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v8 )
    {
      if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v8)->px;
        if ( px )
          RBX::Mouse::setWorkspace(*((RBX::Mouse **)this + 186), px);
      }
    }
  }
  *a1 = *((_QWORD *)this + 186);
  v3 = *((_QWORD *)this + 187);
  a1[1] = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  return a1;
}


// Address: 0x194b4b0 | Name: _ZN3RBX6Player10loadStringENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Player::loadString(__int64 a1, __int64 a2, __int64 a3)
{
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)a2, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LocalScripts cannot use LoadString");
    goto LABEL_6;
  }
  if ( !*(_BYTE *)(a2 + 265) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data for player not yet loaded, wait for DataReady");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::PersistentDataStore::getString(a1, *(_QWORD *)(a2 + 1016), a3);
  return a1;
}


// Address: 0x194b560 | Name: _ZN3RBX6Player10saveStringENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::Player::saveString(RBX::Instance *this, std::string *key, std::string *value)
{
  bool v4; // bp
  std::runtime_error *exception; // rbx
  RBX *v6; // r14
  const char *v7; // r15

  if ( !RBX::Players::backendProcessing(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LocalScripts cannot use SaveString");
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 265) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data for player not yet loaded, wait for DataReady");
LABEL_7:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v4 = RBX::PersistentDataStore::setString(*((RBX::PersistentDataStore **)this + 127), key, value);
  RBX::Instance::raisePropertyChanged(this, &prop_dataComplexity);
  if ( !v4 )
  {
    v6 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)key & 1) != 0 )
      v7 = (const char *)*((_QWORD *)key + 2);
    else
      v7 = (char *)key + 1;
    RBX::runtime_error(v6, "Exceeded DataComplexity limit for String key %s", v7);
    __cxa_throw(
      v6,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x194b670 | Name: _ZN3RBX6Player11loadBooleanENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::Player::loadBoolean(__int64 a1, const std::string *a2)
{
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)a1, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LocalScripts cannot use LoadBoolean");
    goto LABEL_6;
  }
  if ( !*(_BYTE *)(a1 + 265) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data for player not yet loaded, wait for DataReady");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return RBX::PersistentDataStore::getBoolean(*(RBX::PersistentDataStore **)(a1 + 1016), a2);
}


// Address: 0x194b710 | Name: _ZN3RBX6Player11saveBooleanENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
void __fastcall RBX::Player::saveBoolean(RBX::Instance *this, std::string *key, bool a3)
{
  bool v4; // bp
  std::runtime_error *exception; // rbp
  RBX *v6; // r14
  const char *v7; // r15

  if ( !RBX::Players::backendProcessing(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LocalScripts cannot use SaveBoolean");
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 265) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data for player not yet loaded, wait for DataReady");
LABEL_7:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v4 = RBX::PersistentDataStore::setBoolean(*((RBX::PersistentDataStore **)this + 127), key, a3);
  RBX::Instance::raisePropertyChanged(this, &prop_dataComplexity);
  if ( !v4 )
  {
    v6 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)key & 1) != 0 )
      v7 = (const char *)*((_QWORD *)key + 2);
    else
      v7 = (char *)key + 1;
    RBX::runtime_error(v6, "Exceeded DataComplexity limit for Boolean key %s", v7);
    __cxa_throw(
      v6,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x194b820 | Name: _ZN3RBX6Player10loadNumberENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
double __fastcall RBX::Player::loadNumber(__int64 a1, const std::string *a2)
{
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)a1, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LocalScripts cannot use LoadNumber");
    goto LABEL_6;
  }
  if ( !*(_BYTE *)(a1 + 265) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data for player not yet loaded, wait for DataReady");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return RBX::PersistentDataStore::getNumber(*(RBX::PersistentDataStore **)(a1 + 1016), a2);
}


// Address: 0x194b8c0 | Name: _ZN3RBX6Player10saveNumberENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEd
void __fastcall RBX::Player::saveNumber(RBX::Instance *this, std::string *key, double a3, double a4)
{
  bool v4; // bp
  std::runtime_error *exception; // rbx
  RBX *v6; // r14
  const char *v7; // r15

  if ( !RBX::Players::backendProcessing(this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LocalScripts cannot use SaveNumber");
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 265) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data for player not yet loaded, wait for DataReady");
LABEL_7:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v4 = RBX::PersistentDataStore::setNumber(*((RBX::PersistentDataStore **)this + 127), key, a4);
  RBX::Instance::raisePropertyChanged(this, &prop_dataComplexity);
  if ( !v4 )
  {
    v6 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)key & 1) != 0 )
      v7 = (const char *)*((_QWORD *)key + 2);
    else
      v7 = (char *)key + 1;
    RBX::runtime_error(v6, "Exceeded DataComplexity limit for Number key %s", v7);
    __cxa_throw(
      v6,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x194b9e0 | Name: _ZN3RBX6Player12loadInstanceENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Player::loadInstance(__int64 a1, __int64 a2, const std::string *a3)
{
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)a2, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LocalScripts cannot use LoadInstance");
    goto LABEL_6;
  }
  if ( !*(_BYTE *)(a2 + 265) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data for player not yet loaded, wait for DataReady");
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::PersistentDataStore::getInstance(*(RBX::PersistentDataStore **)(a2 + 1016), a3);
  return a1;
}


// Address: 0x194ba90 | Name: _ZN3RBX6Player12saveInstanceENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Player::saveInstance(RBX::Instance *this, std::string *key, __int64 a3)
{
  __int64 v5; // rcx OVERLAPPED
  RBX::PersistentDataStore *v6; // rdi
  boost::detail::sp_counted_base *v7; // rax
  boost::shared_ptr<RBX::Instance> *p_value; // rdx
  bool v9; // r15
  boost::detail::sp_counted_base *pi; // rbp
  std::runtime_error *exception; // rbp
  const char *v12; // r14
  boost::shared_ptr<RBX::Instance> value; // [rsp+8h] [rbp-30h] BYREF

  if ( !RBX::Players::backendProcessing(this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LocalScripts cannot use SaveInstance");
    goto LABEL_19;
  }
  if ( !*((_BYTE *)this + 265) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Data for player not yet loaded, wait for DataReady");
    goto LABEL_19;
  }
  if ( !*(_QWORD *)a3 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Cannot save a null instance");
    goto LABEL_19;
  }
  v6 = (RBX::PersistentDataStore *)*((_QWORD *)this + 127);
  value.px = *(boost::shared_ptr<RBX::Instance>::element_type **)a3;
  v7 = *(boost::detail::sp_counted_base **)(a3 + 8);
  value.pn.pi_ = v7;
  if ( v7 )
    _InterlockedAdd(&v7->use_count_, 1u);
  p_value = &value;
  v9 = RBX::PersistentDataStore::setInstance(v6, key, *(boost::shared_ptr<RBX::Instance> *)(&v5 - 1));
  pi = value.pn.pi_;
  if ( value.pn.pi_ )
  {
    if ( !_InterlockedSub(&value.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::raisePropertyChanged(this, &prop_dataComplexity);
  if ( !v9 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)key & 1) != 0 )
      v12 = (const char *)*((_QWORD *)key + 2);
    else
      v12 = (char *)key + 1;
    RBX::runtime_error(exception, "Exceeded DataComplexity limit for Instance key %s", v12);
LABEL_19:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x194bc50 | Name: _ZN3RBX6Player4moveEN3G3D7Vector3Eb
void __fastcall RBX::Player::move(
        RBX::Player *this,
        bool relativeToCamera,
        double a3,
        float a4,
        RBX::Vector3 walkVector)
{
  __int64 v5; // rax
  RBX::Humanoid ***v6; // rax
  RBX::Humanoid **v7; // rbp
  RBX::Humanoid **v8; // r15
  RBX::Humanoid *v9; // rbx
  __int64 v10; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v12; // rsi
  RBX::Vector3 v13; // 0:kr00_12.12

  v5 = *((_QWORD *)this + 20);
  if ( !v5 )
  {
    v12 = "Player:Move called, but player currently has no character.";
    goto LABEL_9;
  }
  v6 = *(RBX::Humanoid ****)(v5 + 72);
  if ( !v6 || (v7 = *v6, v8 = v6[1], *v6 == v8) )
  {
LABEL_7:
    v12 = "Player:Move called, but player currently has no humanoid.";
LABEL_9:
    RBX::StandardOut::print(MESSAGE_WARNING, v12, RBX::StudioGameStateType::NumStudioGameStateTypes);
    return;
  }
  while ( 1 )
  {
    v9 = *v7;
    if ( *v7 )
    {
      v10 = *((_QWORD *)v9 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v7 += 2;
    if ( v8 == v7 )
      goto LABEL_7;
  }
  *(double *)&v13.x = a3;
  v13.z = a4;
  RBX::Humanoid::move(v9, v13, relativeToCamera);
}


// Address: 0x194bd20 | Name: _ZN3RBX6Player16luaLoadCharacterEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Player::luaLoadCharacter(RBX::Player *this, __int64 *a2, __int64 *a3)
{
  int SpawnName; // eax
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int64 v13; // [rsp+0h] [rbp-88h] BYREF
  __int128 v14; // [rsp+8h] [rbp-80h] BYREF
  __int64 v15; // [rsp+18h] [rbp-70h]
  __int64 v16; // [rsp+20h] [rbp-68h] BYREF
  __int128 v17; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  void *v20; // [rsp+50h] [rbp-38h]
  _BYTE v21[16]; // [rsp+58h] [rbp-30h] BYREF
  void *ptr; // [rsp+68h] [rbp-20h]

  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "Player:luaLoadCharacter", 0);
  RBX::Player::reportLoadTimeMetric(this, "luaLoadCharacter_start", 1, 1);
  v19 = 0;
  v20 = 0;
  if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 1)
    && RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    SpawnName = (unsigned int)RBX::TeleportService::GetSpawnName();
    std::string::operator=((soap *)&v19, SpawnName, v5, v6, v7, v8);
    RBX::TeleportService::ResetSpawnName();
  }
  std::string::basic_string(v21, &v19);
  v16 = 0;
  v9 = *a2;
  if ( *a2 )
  {
    v16 = *a2;
    if ( (v9 & 1) != 0 )
    {
      v18 = a2[3];
      v17 = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v17, 0);
    }
  }
  v13 = 0;
  v10 = *a3;
  if ( *a3 )
  {
    v13 = *a3;
    if ( (v10 & 1) != 0 )
    {
      v15 = a3[3];
      v14 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v14, 0);
    }
  }
  RBX::Player::loadCharacterWithAvatarFetch(this, 1, v21, &v16, &v13);
  if ( v13 )
  {
    if ( (v13 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v14, &v14, 2);
    }
    v13 = 0;
  }
  if ( v16 )
  {
    if ( (v16 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v17, &v17, 2);
    }
    v16 = 0;
  }
  if ( (v21[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Player::reportLoadTimeMetric(this, "luaLoadCharacter_end", 1, 1);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
}


// Address: 0x194bff0 | Name: _ZN3RBX6Player39luaLoadCharacterWithHumanoidDescriptionEN5boost10shared_ptrINS_8InstanceEEENS1_8functionIFvvEEENS5_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::Player::luaLoadCharacterWithHumanoidDescription(
        RBX::PlayerCharacterLoader *this,
        boost::shared_ptr<RBX::Instance> humanoidDescription,
        __int64 *a3)
{
  boost::detail::sp_counted_base *pi; // r12
  RBX::PlayerCharacterLoader *v5; // r13
  __int64 v6; // rbx
  volatile signed __int32 *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v9)(void); // rbx
  const boost::unordered::detail::false_type *v10; // rax
  __int64 v11; // rcx
  const boost::unordered::detail::false_type *v12; // rdx
  __int64 v13; // rsi
  size_t *v14; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r14
  __int64 v16; // r15
  unsigned __int8 v17; // bl
  const char *v18; // rdx
  __int64 v19; // rax
  char *v20; // rsi
  unsigned __int64 v21; // rdx
  const char *v22; // rax
  const char *v23; // rdx
  int SpawnName; // eax
  int v25; // edx
  void *v26; // rcx
  size_t v27; // r8
  const void *v28; // r9
  int (**v29)(void); // rax
  __int64 v30; // rax
  __int128 *v31; // rsi
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v34; // rbp
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rbp
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v37; // rdi
  volatile signed __int32 *v38; // [rsp+8h] [rbp-160h]
  __int128 v39; // [rsp+10h] [rbp-158h] BYREF
  void *v40; // [rsp+20h] [rbp-148h]
  boost::detail::sp_counted_base *v41; // [rsp+28h] [rbp-140h]
  boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > assetsAppearingMoreThanOnce; // [rsp+30h] [rbp-138h] BYREF
  __int128 v43; // [rsp+60h] [rbp-108h] BYREF
  void *ptr; // [rsp+70h] [rbp-F8h]
  __int128 v45; // [rsp+80h] [rbp-E8h] BYREF
  void *v46; // [rsp+90h] [rbp-D8h]
  __int64 v47; // [rsp+A0h] [rbp-C8h]
  __int128 v48; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-B0h]
  int (**v50)(void); // [rsp+C0h] [rbp-A8h]
  __int128 v51; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-90h]
  int (**v53)(void); // [rsp+E0h] [rbp-88h]
  volatile signed __int32 *v54; // [rsp+E8h] [rbp-80h]
  RBX::Player *v55; // [rsp+F0h] [rbp-78h]
  int (**v56)(void); // [rsp+F8h] [rbp-70h]
  __int64 *v57; // [rsp+100h] [rbp-68h]
  char v58[16]; // [rsp+108h] [rbp-60h] BYREF
  void *v59; // [rsp+118h] [rbp-50h]
  _BYTE v60[16]; // [rsp+120h] [rbp-48h] BYREF
  void *v61; // [rsp+130h] [rbp-38h]

  if ( humanoidDescription.px->_vptr$EventSource )
  {
    pi = humanoidDescription.pn.pi_;
    v5 = this;
    v6 = *((_QWORD *)humanoidDescription.px->_vptr$EventSource + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v9 = humanoidDescription.px->_vptr$EventSource;
      px = (volatile signed __int32 *)humanoidDescription.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(px + 2, 1u);
      if ( v9 )
      {
        v41 = pi;
        assetsAppearingMoreThanOnce.table_.current_ = 0;
        v10 = &stru_495510;
        v11 = 38;
        do
        {
          v12 = v10;
          v13 = v11 + ~(v11 / 2);
          if ( *(_QWORD *)&v10[8 * (v11 / 2)].gap0 >= 0xBu )
            v13 = v11 / 2;
          v10 += 8 * (v11 / 2) + 8;
          if ( *(_QWORD *)&v12[8 * (v11 / 2)].gap0 >= 0xBu )
            v10 = v12;
          v11 = v13;
        }
        while ( v13 );
        v14 = (size_t *)&v10[-8];
        if ( v10 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoring"
                                                                  "EEENS0_5list1INS0_5valueIPS5_EEEEEE" )
          v14 = (size_t *)v10;
        assetsAppearingMoreThanOnce.table_.bucket_count_ = *v14;
        assetsAppearingMoreThanOnce.table_.size_ = 0;
        assetsAppearingMoreThanOnce.table_.mlf_ = 1.0;
        *(_OWORD *)&assetsAppearingMoreThanOnce.table_.max_load_ = 0;
        RBX::HumanoidDescription::getDuplicateCostumeAssets(
          (const RBX::HumanoidDescription *)v9,
          &assetsAppearingMoreThanOnce);
        if ( assetsAppearingMoreThanOnce.table_.size_ )
        {
          v56 = v9;
          v57 = a3;
          v39 = 0;
          v40 = 0;
          next = assetsAppearingMoreThanOnce.table_.buckets_[assetsAppearingMoreThanOnce.table_.bucket_count_].next_;
          if ( next )
          {
            v55 = (RBX::Player *)this;
            v38 = px;
            v16 = 0;
            v17 = 0;
            while ( 1 )
            {
              RBX::StringConverter<long>::convertToString((RBX *)v60, &next[2].next_);
              if ( (v17 & 1) == 0 )
                v16 = v17 >> 1;
              v18 = (const char *)&uri_string;
              if ( v16 )
                v18 = ", ";
              v19 = std::string::insert(v60, 0, v18);
              ptr = *(void **)(v19 + 16);
              v43 = *(_OWORD *)v19;
              *(_OWORD *)v19 = 0;
              *(_QWORD *)(v19 + 16) = 0;
              if ( (v43 & 1) != 0 )
              {
                v20 = (char *)ptr;
                v21 = *((_QWORD *)&v43 + 1);
              }
              else
              {
                v21 = (unsigned __int64)(unsigned __int8)v43 >> 1;
                v20 = (char *)&v43 + 1;
              }
              std::string::append(&v39, v20, v21);
              if ( (v43 & 1) != 0 )
                operator delete(ptr);
              if ( (v60[0] & 1) != 0 )
                operator delete(v61);
              next = next->next_;
              v17 = v39;
              if ( !next )
                break;
              v16 = *((_QWORD *)&v39 + 1);
            }
            v22 = (const char *)v40;
            px = v38;
            v5 = (RBX::PlayerCharacterLoader *)v55;
          }
          else
          {
            v22 = 0;
            v17 = 0;
          }
          v23 = (char *)&v39 + 1;
          if ( (v17 & 1) != 0 )
            v23 = v22;
          RBX::StandardOut::printf(
            MESSAGE_WARNING,
            "Player::LoadCharacterWithHumanoidDescription() humanoidDescription contains duplicate assets: %s",
            v23);
          a3 = v57;
          v9 = v56;
          if ( (v39 & 1) != 0 )
            operator delete(v40);
        }
        if ( byte_2A34B40 )
          FLog::FastLog(byte_2A34B40, "Player:luaLoadCharacterWithHumanoidDescription", 0);
        RBX::Player::reportLoadTimeMetric((RBX::Player *)v5, "luaLoadCharacterWithHumanoidDescription_start", 1, 1);
        v39 = 0;
        v40 = 0;
        if ( RBX::Players::backendProcessing((const RBX::Instance *)v5, 1)
          && RBX::Players::frontendProcessing((const RBX::Instance *)v5, 1) )
        {
          SpawnName = (unsigned int)RBX::TeleportService::GetSpawnName();
          std::string::operator=((soap *)&v39, SpawnName, v25, v26, v27, v28);
          RBX::TeleportService::ResetSpawnName();
        }
        std::string::basic_string(v58, &v39);
        v53 = v9;
        v54 = px;
        if ( px )
          _InterlockedAdd(px + 2, 1u);
        v50 = 0;
        v29 = v41->_vptr$sp_counted_base;
        if ( v41->_vptr$sp_counted_base )
        {
          v50 = v41->_vptr$sp_counted_base;
          if ( ((unsigned __int8)v29 & 1) != 0 )
          {
            v52 = *(_QWORD *)&v41[1].use_count_;
            v51 = *(_OWORD *)&v41->use_count_;
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v29
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
              &v41->use_count_,
              &v51,
              0);
          }
        }
        v47 = 0;
        v30 = *a3;
        if ( *a3 )
        {
          v47 = *a3;
          if ( (v30 & 1) != 0 )
          {
            v49 = a3[3];
            v48 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v30 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v48, 0);
          }
        }
        v31 = (_OWORD *)(&dword_0 + 1);
        RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(v5 + 209);
        if ( v47 )
        {
          if ( (v47 & 1) == 0 )
          {
            v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v47 & 0xFFFFFFFFFFFFFFFELL);
            if ( v32 )
            {
              v31 = &v48;
              v32(&v48, &v48, 2);
            }
          }
          v47 = 0;
        }
        if ( v50 )
        {
          if ( ((unsigned __int8)v50 & 1) == 0 )
          {
            v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v50 & 0xFFFFFFFFFFFFFFFELL);
            if ( v33 )
            {
              v31 = &v51;
              v33(&v51, &v51, 2);
            }
          }
          v50 = 0;
        }
        v34 = v54;
        if ( v54 )
        {
          if ( !_InterlockedSub(v54 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v34 + 16LL))(v34, v31);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        if ( (v58[0] & 1) != 0 )
          operator delete(v59);
        RBX::Player::reportLoadTimeMetric((RBX::Player *)v5, "luaLoadCharacterWithHumanoidDescription_end", 1, 1);
        if ( (v39 & 1) != 0 )
          operator delete(v40);
        buckets = assetsAppearingMoreThanOnce.table_.buckets_;
        if ( assetsAppearingMoreThanOnce.table_.buckets_ )
        {
          if ( assetsAppearingMoreThanOnce.table_.size_ )
          {
            bucket_count = assetsAppearingMoreThanOnce.table_.bucket_count_;
            v37 = assetsAppearingMoreThanOnce.table_.buckets_[assetsAppearingMoreThanOnce.table_.bucket_count_].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v37->next_;
              operator delete(v37);
              --assetsAppearingMoreThanOnce.table_.size_;
              v37 = buckets[bucket_count].next_;
            }
            while ( v37 );
            buckets = assetsAppearingMoreThanOnce.table_.buckets_;
          }
          operator delete(buckets);
          *(_OWORD *)&assetsAppearingMoreThanOnce.table_.max_load_ = 0;
        }
LABEL_81:
        if ( !px )
          return;
        goto LABEL_34;
      }
    }
  }
  else
  {
    px = 0;
  }
  v46 = operator new(0x50u);
  v45 = xmmword_3E6280;
  strcpy((char *)v46, "Player::LoadCharacterWithHumanoidDescription() got nil humanoidDescription");
  boost::function1<void,std::string>::operator()(a3, &v45);
  if ( (v45 & 1) == 0 )
    goto LABEL_81;
  operator delete(v46);
  if ( !px )
    return;
LABEL_34:
  if ( !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x194c8c0 | Name: _ZN3RBX6Player21loadCharacterBlockingEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Player::loadCharacterBlocking(RBX::Player *this, __int64 *a2, __int64 *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  void (__fastcall *v6)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v7)(__int128 *, __int128 *, __int64); // rax
  __int64 v8; // [rsp+0h] [rbp-68h] BYREF
  __int128 v9; // [rsp+8h] [rbp-60h] BYREF
  __int64 v10; // [rsp+18h] [rbp-50h]
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  void *ptr; // [rsp+50h] [rbp-18h]

  v14 = 0;
  ptr = 0;
  v11 = 0;
  v4 = *a2;
  if ( *a2 )
  {
    v11 = *a2;
    if ( (v4 & 1) != 0 )
    {
      v13 = a2[3];
      v12 = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v12, 0);
    }
  }
  v8 = 0;
  v5 = *a3;
  if ( *a3 )
  {
    v8 = *a3;
    if ( (v5 & 1) != 0 )
    {
      v10 = a3[3];
      v9 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v9, 0);
    }
  }
  RBX::Player::loadCharacterWithAvatarFetch(this, 0, &v14, &v11, &v8);
  if ( v8 )
  {
    if ( (v8 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&v9, &v9, 2);
    }
    v8 = 0;
  }
  if ( v11 )
  {
    if ( (v11 & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v11 & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v12, &v12, 2);
    }
    v11 = 0;
  }
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x194cab0 | Name: _ZN3RBX6Player15removeCharacterEv
void __fastcall RBX::Player::removeCharacter(RBX::Player *this)
{
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "RemoveCharacter can only be called by the backend server");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( byte_2A34B40 )
    FLog::FastLog(byte_2A34B40, "Player:removeCharacter", 0);
  RBX::Player::setCharacter(this, 0);
}


// Address: 0x194cb40 | Name: _ZN3RBX6Player10setUnder13Eb
void __fastcall RBX::Player::setUnder13(RBX::Player *this, bool value)
{
  if ( value != *((_BYTE *)this + 271) )
    *((_BYTE *)this + 271) = value;
}


// Address: 0x194cb60 | Name: _ZN3RBX6Player10getUnder13Ev
bool __fastcall RBX::Player::getUnder13(RBX::Player *this)
{
  return *((_BYTE *)this + 271);
}


// Address: 0x194cb70 | Name: _ZN3RBX6Player34getAvailableForFilteringExperimentEv
bool __fastcall RBX::Player::getAvailableForFilteringExperiment(RBX::Player *this)
{
  std::runtime_error *exception; // rbx

  if ( !stru_2A63110.value )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "IsUserAvailableForFilteringExperiment is not available");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return *((_BYTE *)this + 271) == 0;
}


// Address: 0x194cbe0 | Name: _ZN3RBX6Player16setSuperSafeChatEb
void __fastcall RBX::Player::setSuperSafeChat(RBX::Player *this, bool value)
{
  if ( value != *((_BYTE *)this + 270) )
  {
    *((_BYTE *)this + 270) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Player::prop_SuperSafeChat);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_ChatMode);
  }
}


// Address: 0x194cc20 | Name: _ZN3RBX6Player17setMembershipTypeENS_14MembershipTypeE
void __fastcall RBX::Player::setMembershipType(RBX::Player *this, RBX::MembershipType value)
{
  if ( *((_DWORD *)this + 352) != value )
  {
    *((_DWORD *)this + 352) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_membershipTypeReplicate);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_membershipType);
  }
}


// Address: 0x194cc50 | Name: _ZN3RBX6Player13setAccountAgeEi
void __fastcall RBX::Player::setAccountAge(RBX::Player *this, int value)
{
  if ( *((_DWORD *)this + 353) != value )
  {
    *((_DWORD *)this + 353) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_accountAgeReplicate);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_accountAge);
  }
}


// Address: 0x194cc80 | Name: _ZN3RBX6Player7luaKickENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::luaKick(RBX::Player *player, std::string *message)
{
  RBX::Player *v3; // rax
  RBX::Player *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v7; // rax
  RBX::Players *px; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rax
  const RBX::ServiceProvider *v10; // rbx
  __int64 v11; // r13
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::RunService *v13; // rdi
  std::runtime_error *exception; // r14
  _BYTE v15[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  if ( !*((_BYTE *)player + 1551) )
  {
    v3 = (RBX::Player *)*((_QWORD *)player + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::Player *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = player;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !v4
      || *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (v7 = RBX::ServiceProvider::refByClass<RBX::Players>(v4), (px = (RBX::Players *)v7->px) == 0)
      || px != *((RBX::Players **)player + 11) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Player:Kick() can only be called on a Player under Players");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( stru_2A632A0.value && !*((_BYTE *)player + 679) )
    {
      v9 = v7->px;
      do
      {
        v10 = (const RBX::ServiceProvider *)v9;
        v9 = v9->parent;
      }
      while ( v9 );
      v11 = *((_QWORD *)v10 + 3);
      v12 = Class_getDescriptorPtr(0);
      if ( v10 )
      {
        if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                                  + 364) )
        {
          v13 = (RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v10)->px;
          if ( v13 )
          {
            if ( !RBX::RunService::isStudio(v13) )
            {
              std::operator+<char>(v15, "LuaKicksCounterAll,LuaKicksCounter_", (char *)player + 592);
              RBX::Analytics::EphemeralCounter::reportCountersCSV((const std::string *)v15, 0);
              if ( (v15[0] & 1) != 0 )
                operator delete(ptr);
            }
          }
        }
      }
      *((_BYTE *)player + 679) = 1;
    }
    RBX::Players::luaKickPlayer(px, player, message);
  }
}


// Address: 0x194ce60 | Name: _ZN3RBX6Player12setCharacterEPNS_13ModelInstanceE
void __fastcall RBX::Player::setCharacter(RBX::Player *this, RBX::ModelInstance *value)
{
  const RBX::Name *v4; // rbx
  const RBX::Name *v5; // rbx
  __int64 v6; // rdx
  const char *v7; // rdx
  RBX::ModelInstance *v8; // rax
  unsigned __int64 v9; // rdx
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v10; // rdi
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::Player *v17; // rax
  RBX::Player *v18; // rbx
  __int64 v19; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *FirstChildByNameRecursive; // rsi
  rbx::signals::slot_base *p; // r15
  rbx::signals::slot_base *v23; // rbx
  RBX::Reflection::ClassDescriptor *v24; // rax
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  FLog::Channel v27; // bl
  float v28; // xmm4_4
  __m128i si128; // xmm0
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  RBX::Humanoid *v32; // rsi
  volatile signed __int32 *v33; // rbx
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  RBX::Instance *v36; // r12
  RBX::Player *v37; // rax
  RBX::Player *i; // rbx
  __int64 v39; // rbp
  RBX::Reflection::ClassDescriptor *v40; // rax
  volatile signed __int32 *v41; // rbx
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  rbx::signals::slot_base *v44; // rdi
  unsigned __int64 v45; // rdx
  bool v46; // bp
  volatile signed __int32 *v47; // rbx
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  RBX::Time v50; // xmm0_8
  double v51; // xmm1_8
  int v52; // eax
  volatile signed __int32 *v53; // rdi
  boost::detail::sp_counted_base *v54; // rax
  boost::detail::sp_counted_base *v55; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Player>,boost::_bi::list1<boost::_bi::value<RBX::Player *> > > v56; // [rsp+0h] [rbp-88h] BYREF
  RBX::Instance *v57; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v58; // [rsp+28h] [rbp-60h]
  rbx::signals::connection other; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v60; // [rsp+38h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> v61; // [rsp+40h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+50h] [rbp-38h] BYREF

  if ( !value
    || (v4 = (const RBX::Name *)(*(__int64 (__fastcall **)(RBX::ModelInstance *))(*(_QWORD *)value + 40LL))(value),
        v4 == Class_getNamePtr(0))
    || (v5 = (const RBX::Name *)(*(__int64 (__fastcall **)(RBX::ModelInstance *))(*(_QWORD *)value + 40LL))(value),
        v5 == Class_getNamePtr(0)) )
  {
    v8 = (RBX::ModelInstance *)*((_QWORD *)this + 20);
    if ( v8 != value )
    {
      if ( v8 )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 49);
        v10 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)this + 1240);
        args.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 20);
        v11 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 21);
        args.pn.pi_ = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          v10,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v9, &args));
        pi = args.pn.pi_;
        if ( args.pn.pi_ )
        {
          if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 0) )
          RBX::Instance::setParentInternal(*((RBX::Instance **)this + 20), 0, 0);
        v13 = (volatile signed __int32 *)*((_QWORD *)this + 21);
        *((_OWORD *)this + 10) = 0;
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        if ( *((_DWORD *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 48) != 1 )
        {
          v14 = *((_QWORD *)this + 3);
          v15 = RBX::Instance::classDescriptor();
          if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15 + 364) )
          {
            v17 = (RBX::Player *)*((_QWORD *)this + 11);
            if ( v17 )
            {
              do
              {
                v18 = v17;
                v17 = (RBX::Player *)*((_QWORD *)v17 + 11);
              }
              while ( v17 );
            }
            else
            {
              v18 = this;
            }
            v19 = *((_QWORD *)v18 + 3);
            px = 0;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( v18
              && *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v18)->px;
            }
          }
          else
          {
            px = 0;
          }
          RBX::shared_from<RBX::CoreGuiService>(&v57, (RBX::CoreGuiService *)px);
          if ( v57 )
          {
            v56.l_.a1_.t_ = 0;
            LOBYTE(v56.f_.f_) = 28;
            strcpy((char *)&v56.f_.f_ + 1, "MouseLockLabel");
            FirstChildByNameRecursive = RBX::Instance::findFirstChildByNameRecursive(v57, (const std::string *)&v56);
            RBX::shared_from<RBX::Instance>(
              (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&other,
              FirstChildByNameRecursive);
            p = other.weak_slot.p_;
            if ( other.weak_slot.p_ )
            {
              v23 = other.weak_slot.p_->next.px;
              v24 = Class_getDescriptorPtr(0);
              if ( HIWORD(v23[18].weak.v) - (unsigned int)*((unsigned __int16 *)v24 + 363) > *((unsigned __int16 *)v24
                                                                                             + 364) )
                p = 0;
            }
            else
            {
              p = 0;
            }
            v25 = v60;
            if ( v60 )
            {
              if ( !_InterlockedSub(v60 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                if ( !_InterlockedSub(v25 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
              }
            }
            if ( ((__int64)v56.f_.f_ & 1) != 0 )
              operator delete(v56.l_.a1_.t_);
            if ( p )
              RBX::GuiObject::setVisible((RBX::GuiObject *)p, 0);
          }
          v26 = v58;
          if ( v58 )
          {
            if ( !_InterlockedSub(v58 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
          }
        }
      }
      if ( value )
      {
        v27 = byte_2A34B98;
        if ( byte_2A34B98 )
        {
          RBX::Time::now<(RBX::Time::SampleMethod)2>();
          FLog::FastLogF(v27, "setCharacter received character @ %f s", 0.0, 0.0, 0.0, v28);
        }
        RBX::shared_from<RBX::ModelInstance>(&v56, value);
        si128 = _mm_load_si128((const __m128i *)&v56);
        v56.f_ = 0;
        v30 = (volatile signed __int32 *)*((_QWORD *)this + 21);
        *((__m128i *)this + 10) = si128;
        if ( v30 )
        {
          if ( !_InterlockedSub(v30 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
            if ( !_InterlockedSub(v30 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          }
        }
        v31 = (volatile signed __int32 *)*((_QWORD *)&v56.f_.f_ + 1);
        if ( *((_QWORD *)&v56.f_.f_ + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v56.f_.f_ + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
        }
        *(_BYTE *)(*((_QWORD *)this + 20) + 304LL) = 1;
        v32 = RBX::Humanoid::modelIsCharacter((RBX::Instance *)value);
        RBX::weak_from<RBX::Humanoid>(&v57, v32);
        v33 = v58;
        if ( !v58 )
          goto LABEL_71;
        v34 = *((_DWORD *)v58 + 2);
        while ( v34 )
        {
          v35 = v34;
          v34 = _InterlockedCompareExchange(v33 + 2, v34 + 1, v34);
          if ( v35 == v34 )
          {
            v36 = v57;
            if ( v57 )
            {
              RBX::ICharacterSubject::setCameraMode(
                (RBX::ICharacterSubject *)&v57[3].archivable,
                *((RBX::Camera::CameraMode *)this + 376));
              RBX::Humanoid::setNameDisplayDistance((RBX::Humanoid *)v36, *((float *)this + 377), 0.0);
              RBX::Humanoid::setHealthDisplayDistance((RBX::Humanoid *)v36, *((float *)this + 378), 0.0);
              RBX::ICharacterSubject::setMinDistance(
                (RBX::ICharacterSubject *)&v36[3].archivable,
                *((float *)this + 380),
                0.0);
              RBX::ICharacterSubject::setMaxDistance(
                (RBX::ICharacterSubject *)&v36[3].archivable,
                *((float *)this + 379),
                0.0);
            }
            if ( !_InterlockedSub(v33 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
              if ( !_InterlockedSub(v33 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
            }
            break;
          }
        }
        if ( this )
        {
LABEL_71:
          v37 = (RBX::Player *)*((_QWORD *)this + 11);
          for ( i = this; v37; v37 = (RBX::Player *)*((_QWORD *)v37 + 11) )
            i = v37;
          v39 = *((_QWORD *)i + 3);
          v40 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v39 + 726) - (unsigned int)*((unsigned __int16 *)v40 + 363) <= *((unsigned __int16 *)v40 + 364) )
            RBX::ServiceProvider::refByClass<RBX::Workspace>(i);
        }
        if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 0) )
        {
          RBX::Player::rebuildBackpack(this);
          if ( *((_BYTE *)this + 1547) )
            *((_BYTE *)this + 676) = 1;
          v41 = v58;
          if ( v58 )
          {
            v42 = *((_DWORD *)v58 + 2);
            while ( v42 )
            {
              v43 = v42;
              v42 = _InterlockedCompareExchange(v41 + 2, v42 + 1, v42);
              if ( v43 == v42 )
              {
                if ( v57 )
                {
                  v56.f_ = (boost::_mfi::mf0<void,RBX::Player>)(unsigned __int64)RBX::Player::onCharacterDied;
                  v56.l_.a1_.t_ = this;
                  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Player>,boost::_bi::list1<boost::_bi::value<RBX::Player*>>>>(
                    (rbx::signal<void ()> *)&v57[20].archivable,
                    &v56);
                  if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 49, &other) )
                  {
                    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 49);
                    rbx::signals::connection::operator=((rbx::signals::connection *)this + 49, &other);
                  }
                  v44 = other.weak_slot.p_;
                  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
                    operator delete(v44);
                }
                if ( !_InterlockedSub(v41 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
                  if ( !_InterlockedSub(v41 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                }
                break;
              }
            }
          }
        }
        v46 = RBX::Players::frontendProcessing((const RBX::Instance *)this, 0);
        if ( v46 )
        {
          if ( *((_BYTE *)this + 1547) )
            RBX::Player::resetLocalPlayerGuiIfNeeded(this);
          else
            RBX::Player::rebuildGui(this);
        }
        if ( !byte_2A66794 )
        {
          v61.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 20);
          v54 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 21);
          v61.pn.pi_ = v54;
          if ( v54 )
            _InterlockedAdd(&v54->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
            (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 151,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v45, &v61));
          v55 = v61.pn.pi_;
          if ( v61.pn.pi_ )
          {
            if ( !_InterlockedSub(&v61.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 2))(v55);
              if ( !_InterlockedSub(&v55->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
            }
          }
        }
        if ( v46 )
        {
          v47 = v58;
          if ( v58 )
          {
            v48 = *((_DWORD *)v58 + 2);
            while ( v48 )
            {
              v49 = v48;
              v48 = _InterlockedCompareExchange(v47 + 2, v48 + 1, v48);
              if ( v49 == v48 )
              {
                if ( v57 )
                {
                  v56.f_.f_ = 0;
                  *((_DWORD *)&v56.f_.f_ + 2) = 0;
                  RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Player::*>::replicateEvent(
                    (const RBX::Reflection::RemoteEventDesc<RBX::Player,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Player::*> *)event_connectDiedSignal,
                    this,
                    (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *)&v56);
                }
                if ( !_InterlockedSub(v47 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
                  if ( !_InterlockedSub(v47 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
                }
                break;
              }
            }
          }
          RBX::Player::onCharacterChangedFrontend(this);
        }
        v50.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        v51 = v50.sec - *((double *)this + 28);
        if ( v51 >= 10.0 )
        {
          if ( v51 > 60.0 )
          {
            v52 = *((_DWORD *)this + 58) - (int)(v51 / 60.0);
            if ( v52 < 0 )
              v52 = 0;
            *((_DWORD *)this + 58) = v52;
          }
        }
        else
        {
          ++*((_DWORD *)this + 58);
        }
        *((double *)this + 28) = v50.sec;
        v53 = v58;
        if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
      }
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Player::prop_Character);
    }
  }
  else
  {
    v6 = *((_QWORD *)value + 8);
    if ( (*(_BYTE *)v6 & 1) != 0 )
      v7 = *(const char **)(v6 + 16);
    else
      v7 = (const char *)(v6 + 1);
    RBX::StandardOut::printf(MESSAGE_WARNING, "can't set character to %s, only Models or Parts are allowed!", v7);
  }
}


// Address: 0x194d840 | Name: _ZN3RBX6Player24setCharacterAppearanceIdEl
void __fastcall RBX::Player::setCharacterAppearanceId(RBX::Player *this, int64_t value)
{
  if ( *((_QWORD *)this + 61) != value )
  {
    *((_QWORD *)this + 61) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_characterAppearanceId);
  }
}


// Address: 0x194d860 | Name: _ZN3RBX6Player22setCharacterAppearanceERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setCharacterAppearance(RBX::Player *this, const std::string *value)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *(unsigned __int8 *)value;
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)value + 1);
  v9 = *((unsigned __int8 *)this + 464);
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 59);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)this + 60);
  else
    v11 = (char *)this + 465;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)value + v6 + 1);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)value + 2), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 464), (int)value, v8, (void *)v6, v2, v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_characterAppearance);
  }
}


// Address: 0x194d930 | Name: _ZN3RBX6Player29setCanLoadCharacterAppearanceEb
void __fastcall RBX::Player::setCanLoadCharacterAppearance(RBX::Player *this, bool value)
{
  if ( value != *((_BYTE *)this + 272) )
  {
    *((_BYTE *)this + 272) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_canLoadCharacterAppearance);
  }
}


// Address: 0x194d950 | Name: _ZN3RBX6Player31removeCharacterAppearanceScriptEv
void __fastcall RBX::Player::removeCharacterAppearanceScript(RBX::Player *this)
{
  void (*v1)(boost::shared_ptr<RBX::Instance>); // rax
  const RBX::Instance *v2; // rdi
  void (*v3)(boost::shared_ptr<RBX::Instance>); // [rsp+0h] [rbp-8h] BYREF

  v3 = v1;
  v2 = (const RBX::Instance *)*((_QWORD *)this + 20);
  if ( v2 )
  {
    v3 = setAppearanceParentNullScript;
    RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>(v2, &v3);
  }
}


// Address: 0x194d980 | Name: _ZN3RBX6Player40loadCharacterAppearanceScript_deprecatedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Player::loadCharacterAppearanceScript_deprecated(
        RBX::Player *this,
        boost::shared_ptr<RBX::Instance> asset)
{
  RBX::PlayerCharacterLoader *v2; // rdi
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> asseta; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::PlayerCharacterLoader *)((char *)this + 1672);
  asseta.px = (boost::shared_ptr<RBX::Instance>::element_type *)asset.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)asset.px->weak_this_.px;
  asseta.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  RBX::PlayerCharacterLoader::loadCharacterAppearanceScript_deprecated(
    v2,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)asset.pn.pi_, &asseta));
  pi = asseta.pn.pi_;
  if ( asseta.pn.pi_ && !_InterlockedSub(&asseta.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x194da30 | Name: _ZNK3RBX6Player28getReplicationFocusDangerousEv
RBX::Instance *__fastcall RBX::Player::getReplicationFocusDangerous(const RBX::Player *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Instance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::Instance *)*((_QWORD *)this + 16);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x194daa0 | Name: _ZN3RBX6Player19setReplicationFocusEPNS_8InstanceE
void __fastcall RBX::Player::setReplicationFocus(RBX::Player *this, RBX::Instance *repFocus)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  void *v6; // r15
  void *v7; // r12
  void *v8; // r13
  void *v9; // r15
  volatile signed __int32 *v10; // r12
  void *v11; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rdi
  volatile signed __int32 *v14; // rdi
  volatile signed __int32 *v15; // rbx
  std::runtime_error *exception; // rbx
  void *lpsrc; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v18; // [rsp+8h] [rbp-30h]

  RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&lpsrc, repFocus);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (void *)*((_QWORD *)this + 16);
        v7 = lpsrc;
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 == v7 )
          goto LABEL_35;
        v8 = lpsrc;
        if ( lpsrc )
          goto LABEL_12;
        v9 = 0;
        v10 = 0;
        goto LABEL_15;
      }
    }
  }
  v8 = lpsrc;
  if ( lpsrc )
  {
LABEL_12:
    v11 = __dynamic_cast(
            v8,
            (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
            (const struct __class_type_info *)&`typeinfo for'RBX::IHasLocation,
            -2);
    if ( !v11 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Invalid object type for ReplicationFocus property");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v9 = v11;
    v10 = v18;
    if ( v18 )
    {
      _InterlockedAdd(v18 + 2, 1u);
LABEL_15:
      v12 = v18;
    }
    else
    {
      v12 = 0;
      v10 = 0;
    }
    *((_QWORD *)this + 16) = v8;
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    if ( v12 != v13 )
    {
      if ( v12 )
      {
        _InterlockedAdd(v12 + 3, 1u);
        v13 = (volatile signed __int32 *)*((_QWORD *)this + 17);
      }
      if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      *((_QWORD *)this + 17) = v12;
    }
    *((_QWORD *)this + 18) = v9;
    v14 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    if ( v10 != v14 )
    {
      if ( v10 )
      {
        _InterlockedAdd(v10 + 3, 1u);
        v14 = (volatile signed __int32 *)*((_QWORD *)this + 19);
      }
      if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      *((_QWORD *)this + 19) = v10;
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Player::prop_ReplicationFocus);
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
LABEL_35:
  v15 = v18;
  if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  }
}


// Address: 0x194dd40 | Name: _ZN3RBX6Player18setRespawnLocationEPNS_13SpawnLocationE
void __fastcall RBX::Player::setRespawnLocation(RBX::Player *this, RBX::SpawnLocation *value)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  RBX::SpawnLocation *v5; // r12
  signed __int32 v6; // ett
  boost::shared_ptr<RBX::SpawnLocation> v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v11; // [rsp+10h] [rbp-28h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    v5 = 0;
    while ( v4 )
    {
      v6 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v6 == v4 )
      {
        v5 = (RBX::SpawnLocation *)*((_QWORD *)this + 35);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        break;
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v5 != value )
  {
    v7 = RBX::shared_from<RBX::SpawnLocation>(value);
    *((_QWORD *)this + 35) = v10;
    v8 = v11;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 36);
    if ( v11 != v9 )
    {
      if ( v11 )
      {
        _InterlockedAdd(v11 + 3, 1u);
        v9 = (volatile signed __int32 *)*((_QWORD *)this + 36);
      }
      if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::SpawnLocation *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 24LL))(
          v9,
          value,
          v7.pn.pi_);
      *((_QWORD *)this + 36) = v11;
      v8 = v11;
    }
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::SpawnLocation *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        value,
        v7.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_RespawnLocation);
  }
}


// Address: 0x194de70 | Name: _ZNK3RBX6Player9getUserIDEv
int64_t __fastcall RBX::Player::getUserID(const RBX::Player *this)
{
  int64_t result; // rax

  result = *((_QWORD *)this + 44);
  if ( result != *((_QWORD *)this + 45) - 1313402154LL )
  {
    RBXCRASH("SecurityViolation", (const char *)&uri_string);
    return *((_QWORD *)this + 44);
  }
  return result;
}


// Address: 0x194deb0 | Name: _ZN3RBX6Player9setUserIdEl
void __fastcall RBX::Player::setUserId(RBX::Player *this, int64_t value)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 44) != value )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::WritePlayer) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::WritePlayer,
        "set a Player's ID");
    if ( !*((_BYTE *)this + 266) )
    {
      *((_QWORD *)this + 44) = value;
      *((_QWORD *)this + 45) = value + 1313402154;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Player::prop_userId);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_Guest);
    }
  }
}


// Address: 0x194df50 | Name: _ZNK3RBX6Player14getDisplayNameEv
RBX::Player *__fastcall RBX::Player::getDisplayName(RBX::Player *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 368);
  return this;
}


// Address: 0x194df70 | Name: _ZN3RBX6Player14setDisplayNameENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setDisplayName(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 v3; // al
  size_t v4; // rdx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  const void *v7; // rsi
  __int64 v8; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  RBX::Security::Identity v13[2]; // [rsp+0h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a1 + 368);
  v4 = (unsigned __int64)v3 >> 1;
  if ( (v3 & 1) != 0 )
    v4 = *(_QWORD *)(a1 + 376);
  v5 = *a2;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)a2 + 1);
  else
    v6 = v5 >> 1;
  if ( v4 == v6 )
  {
    if ( (v5 & 1) != 0 )
      v7 = (const void *)*((_QWORD *)a2 + 2);
    else
      v7 = a2 + 1;
    if ( (v3 & 1) != 0 )
    {
      if ( !v4 || !memcmp(*(const void **)(a1 + 384), v7, v4) )
        return;
    }
    else
    {
      if ( !v4 )
        return;
      v8 = 0;
      while ( *(_BYTE *)(a1 + v8 + 369) == *((_BYTE *)v7 + v8) )
      {
        if ( (unsigned __int64)*(unsigned __int8 *)(a1 + 368) >> 1 == ++v8 )
          return;
      }
    }
  }
  v13[0] = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(v13, RBX::Security::Permissions::WritePlayer) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)v13,
      RBX::Security::Permissions::WritePlayer,
      "set a Player's display name");
  std::string::operator=((soap *)(a1 + 368), (int)a2, v9, v10, v11, v12);
}


// Address: 0x194e050 | Name: _ZN3RBX6Player11setLocaleIdENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setLocaleId(RBX::Instance *this, soap *a2, int a3, void *a4, size_t a5, const void *a6)
{
  size_t v7; // r8
  const void *v8; // r9
  unsigned __int64 v9; // rcx
  size_t v10; // rdx
  char v11; // bl
  unsigned __int64 v12; // rsi
  char *p_s2; // rsi
  const void *v14; // rdi
  unsigned __int8 v15; // [rsp+8h] [rbp-30h] BYREF
  char s2; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v17; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( stru_2A277F0.value )
    std::string::operator=(a2, (int)&xmmword_2A27808, a3, a4, a5, a6);
  RBX::Localization::localeIdCanonicalize((__int64)&v15, (unsigned __int8 *)a2);
  v9 = *((unsigned __int8 *)this + 640);
  v10 = v9 >> 1;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 81);
  v11 = v15 & 1;
  if ( (v15 & 1) != 0 )
    v12 = v17;
  else
    v12 = (unsigned __int64)v15 >> 1;
  if ( v10 == v12 )
  {
    if ( v11 )
      p_s2 = (char *)ptr;
    else
      p_s2 = &s2;
    if ( (v9 & 1) != 0 )
    {
      v14 = (const void *)*((_QWORD *)this + 82);
      if ( !v10 || !memcmp(v14, p_s2, v10) )
        goto LABEL_22;
    }
    else
    {
      if ( !v10 )
        goto LABEL_22;
      v9 = 0;
      while ( 1 )
      {
        LODWORD(v10) = *((unsigned __int8 *)this + v9 + 641);
        if ( (_BYTE)v10 != p_s2[v9] )
          break;
        if ( (unsigned __int64)*((unsigned __int8 *)this + 640) >> 1 == ++v9 )
          goto LABEL_22;
      }
    }
  }
  std::string::operator=((soap *)(this + 5), (int)&v15, v10, (void *)v9, v7, v8);
  RBX::Instance::raisePropertyChanged(this, &prop_LocaleId);
  RBX::Instance::raisePropertyChanged(this, &prop_ReplicatedLocaleId);
  v11 = v15 & 1;
LABEL_22:
  if ( v11 )
    operator delete(ptr);
}


// Address: 0x194e180 | Name: _ZN3RBX6Player21distanceFromCharacterEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
float __fastcall RBX::Player::distanceFromCharacter(RBX::Player *this, RBX::Vector3 point)
{
  const RBX::Instance *v2; // rdi
  float v3; // xmm2_4
  const RBX::Instance *ConstFirstChildByName; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float *v7; // rax
  float v8; // xmm2_4
  __int128 v10; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]
  __m128 v12; // [rsp+30h] [rbp-28h]

  v2 = (const RBX::Instance *)*((_QWORD *)this + 20);
  v3 = 0.0;
  if ( v2 )
  {
    v12 = *(__m128 *)&point.x;
    v10 = 0;
    ptr = 0;
    LOBYTE(v10) = 8;
    *(_DWORD *)((char *)&v10 + 1) = 1684104520;
    BYTE5(v10) = 0;
    ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v2, (const std::string *)&v10);
    if ( (v10 & 1) != 0 )
      operator delete(ptr);
    if ( ConstFirstChildByName )
    {
      descriptor = ConstFirstChildByName->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v3 = 0.0;
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v7 = (float *)(*((__int64 (__fastcall **)(const RBX::Instance *, double, double, double))ConstFirstChildByName->_vptr$EventSource
                       + 49))(
                        ConstFirstChildByName,
                        0.0,
                        *(double *)&point.z,
                        0.0);
        v8 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
        return fsqrt(
                 (float)((float)(point.z - v7[2]) * (float)(point.z - v7[2]))
               + (float)((float)((float)(v8 - v7[1]) * (float)(v8 - v7[1]))
                       + (float)((float)(v12.m128_f32[0] - *v7) * (float)(v12.m128_f32[0] - *v7))));
      }
    }
    else
    {
      return 0.0;
    }
  }
  return v3;
}


// Address: 0x194e290 | Name: _ZN3RBX6Player15getFriendStatusEN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::Player::getFriendStatus(RBX::Player *this, boost::shared_ptr<RBX::Instance> playerInstance)
{
  __int64 v2; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r14
  RBX::Player *v6; // rax
  RBX::Player *v7; // rbx
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *v9; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rax
  RBX::Player *v12; // rbx
  __int64 v13; // rbp
  RBX::FriendService_FriendStatus FriendStatus; // r15d
  RBX::Reflection::ClassDescriptor *v15; // rax
  const RBX::FriendService *v16; // rbp
  int64_t v17; // r15
  int64_t v18; // rdx
  std::runtime_error *v20; // r15
  std::runtime_error *exception; // r15

  if ( !playerInstance.px->_vptr$EventSource )
    goto LABEL_32;
  v2 = *((_QWORD *)playerInstance.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_32;
  v4 = playerInstance.px->_vptr$EventSource;
  px = (volatile signed __int32 *)playerInstance.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v4 )
  {
LABEL_32:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "player argument must be of type Player");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !this )
    goto LABEL_31;
  v6 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (RBX::Player *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = this;
  }
  v8 = *((_QWORD *)v7 + 3);
  v9 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364)
    || (v10 = RBX::ServiceProvider::refByClass<RBX::Players>(v7)->px) == 0
    || (v11 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 11), v11 != v10)
    || (char *)v4[11] != (char *)v11 )
  {
LABEL_31:
    v20 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v20, "Player objects must be children of 'Players'");
    __cxa_throw(
      v20,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v11 )
  {
    do
    {
      v12 = (RBX::Player *)v11;
      v11 = v11->parent;
    }
    while ( v11 );
  }
  else
  {
    v12 = this;
  }
  v13 = *((_QWORD *)v12 + 3);
  FriendStatus = RBX::FriendService_FriendStatus::FRIEND_STATUS_UNKNOWN;
  v15 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                            + 364) )
  {
    v16 = (const RBX::FriendService *)RBX::ServiceProvider::refByClass<RBX::FriendService>(v12)->px;
    if ( v16 )
    {
      v17 = *((_QWORD *)this + 44);
      if ( v17 != *((_QWORD *)this + 45) - 1313402154LL )
      {
        RBXCRASH("SecurityViolation", (const char *)&uri_string);
        v17 = *((_QWORD *)this + 44);
      }
      v18 = (int64_t)v4[44];
      if ( (int (*)(void))v18 != (int (*)(void))((char *)v4[45] - 1313402154) )
      {
        RBXCRASH("SecurityViolation", (const char *)&uri_string);
        v18 = (int64_t)v4[44];
      }
      FriendStatus = RBX::FriendService::getFriendStatus(v16, v17, v18);
    }
  }
  if ( px )
  {
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
  return (unsigned int)FriendStatus;
}


// Address: 0x194e540 | Name: _ZN3RBX6Player13isFriendsWithElN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Player::isFriendsWith(RBX::Player *this, int64_t otherUserId, __int64 *a3, __int64 a4)
{
  __int64 v6; // rax
  RBX::Player *v7; // rax
  RBX::Player *v8; // rbx
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::FriendService *v11; // rax
  RBX::FriendService *v12; // r13
  int64_t v13; // rbx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  _BYTE v18[24]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v19; // [rsp+18h] [rbp-80h] BYREF
  boost::function<void (std::string)>_0 v20; // [rsp+20h] [rbp-78h] BYREF
  __int128 v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+50h] [rbp-48h]
  _QWORD v23[8]; // [rsp+58h] [rbp-40h] BYREF

  if ( stru_2A630C0.value )
  {
    v6 = *((_QWORD *)this + 44);
    if ( v6 != *((_QWORD *)this + 45) - 1313402154LL )
    {
      RBXCRASH("SecurityViolation", (const char *)&uri_string);
      v6 = *((_QWORD *)this + 44);
    }
    if ( v6 < 0 )
    {
      if ( !*a3 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v23, "call to empty boost::function");
        v23[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v23);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 0);
      return;
    }
  }
  else if ( !this )
  {
    goto LABEL_18;
  }
  v7 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    do
    {
      v8 = v7;
      v7 = (RBX::Player *)*((_QWORD *)v7 + 11);
    }
    while ( v7 );
  }
  else
  {
    v8 = this;
  }
  v9 = *((_QWORD *)v8 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v8 )
  {
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v11 = RBX::ServiceProvider::create<RBX::FriendService>(v8);
      if ( v11 )
      {
        v12 = v11;
        v13 = *((_QWORD *)this + 44);
        v20.functor.bound_memfunc_ptr.obj_ptr = 0;
        v14 = *a3;
        if ( *a3 )
        {
          v20.functor.bound_memfunc_ptr.obj_ptr = (void *)*a3;
          if ( (v14 & 1) != 0 )
          {
            v22 = a3[3];
            v21 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v21, 0);
          }
        }
        v19 = 0;
        v15 = *(_QWORD *)a4;
        if ( *(_QWORD *)a4 )
        {
          v19 = *(_QWORD *)a4;
          if ( (v15 & 1) != 0 )
          {
            *((_QWORD *)&v20.functor.data + 1) = *(_QWORD *)(a4 + 24);
            *(_OWORD *)&v20.vtable = *(_OWORD *)(a4 + 8);
          }
          else
          {
            (*(void (__fastcall **)(__int64, boost::function<void (std::string)>_0 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 8,
              &v20,
              0);
          }
        }
        RBX::FriendService::areUsersFriends(
          v12,
          v13,
          otherUserId,
          (__int64)&v20.functor.bound_memfunc_ptr.obj_ptr,
          &v19);
        if ( v19 )
        {
          if ( (v19 & 1) == 0 )
          {
            v16 = *(void (__fastcall **)(boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *, __int64))(v19 & 0xFFFFFFFFFFFFFFFELL);
            if ( v16 )
              v16(&v20, &v20, 2);
          }
          v19 = 0;
        }
        if ( v20.functor.bound_memfunc_ptr.obj_ptr )
        {
          if ( (*(&v20.functor.data + 16) & 1) == 0 )
          {
            v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v20.functor.bound_memfunc_ptr.obj_ptr
                                                                         & 0xFFFFFFFFFFFFFFFELL);
            if ( v17 )
              v17(&v21, &v21, 2);
          }
          v20.functor.bound_memfunc_ptr.obj_ptr = 0;
        }
        return;
      }
    }
  }
LABEL_18:
  v18[17] = 0;
  *(_WORD *)&v18[18] = 0;
  *(_DWORD *)&v18[20] = 0;
  strcpy(v18, " No FriendServic");
  boost::function1<void,std::string>::operator()((_QWORD *)a4, (__int128 *)v18);
  if ( (v18[0] & 1) != 0 )
    operator delete(*(void **)&v18[16]);
}


// Address: 0x194e880 | Name: _ZN3RBX6Player17isBestFriendsWithElN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Player::isBestFriendsWith(RBX::Player *this, int64_t otherUserId, __int64 *a3, __int64 *a4)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v10)(char *, char *, __int64); // rax
  __int64 v11; // [rsp+8h] [rbp-70h] BYREF
  __int128 v12; // [rsp+10h] [rbp-68h] BYREF
  boost::function<void (std::string)>_0 v13; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  _QWORD v15[6]; // [rsp+48h] [rbp-30h] BYREF

  if ( !stru_2A630C0.value )
    goto LABEL_5;
  v6 = *((_QWORD *)this + 44);
  if ( v6 != *((_QWORD *)this + 45) - 1313402154LL )
  {
    RBXCRASH("SecurityViolation", (const char *)&uri_string);
    v6 = *((_QWORD *)this + 44);
  }
  if ( v6 < 0 )
  {
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v15, "call to empty boost::function");
      v15[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v15);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 0);
  }
  else
  {
LABEL_5:
    v13.functor.obj_ptr = 0;
    v7 = *a3;
    if ( *a3 )
    {
      v13.functor.obj_ptr = (void *)*a3;
      if ( (v7 & 1) != 0 )
      {
        v14 = a3[3];
        *(_OWORD *)(&v13.functor.data + 8) = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, bool *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 1,
          &v13.functor.type.const_qualified,
          0);
      }
    }
    v11 = 0;
    v8 = *a4;
    if ( *a4 )
    {
      v11 = *a4;
      if ( (v8 & 1) != 0 )
      {
        v13.vtable = (boost::detail::function::vtable_base *)a4[3];
        v12 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v12, 0);
      }
    }
    RBX::Player::isFriendsWith(this, otherUserId, (__int64 *)&v13.functor, (__int64)&v11);
    if ( v11 )
    {
      if ( (v11 & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v11 & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v12, &v12, 2);
      }
      v11 = 0;
    }
    if ( v13.functor.obj_ptr )
    {
      if ( (v13.functor.data & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v13.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(v13.functor.bound_memfunc_ptr.gap8, v13.functor.bound_memfunc_ptr.gap8, 2);
      }
      v13.functor.obj_ptr = 0;
    }
  }
}


// Address: 0x194eaf0 | Name: _ZN3RBX6Player9isInGroupElN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Player::isInGroup(RBX::Player *this, int64_t groupId, __int64 a3, __int64 a4)
{
  RBX::Player *v6; // rax
  RBX::Player *v7; // rbp
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GroupService *v10; // rax
  RBX::GroupService *v11; // r12
  __int64 v12; // rbx
  boost::detail::function::vtable_base *v13; // rax
  boost::detail::function::vtable_base *v14; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (bool)> v17; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 v18; // [rsp+20h] [rbp-68h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  if ( !this )
    goto LABEL_11;
  v6 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (RBX::Player *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = this;
  }
  v8 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v10 = RBX::ServiceProvider::create<RBX::GroupService>(v7)) != 0 )
  {
    v11 = v10;
    v12 = *((_QWORD *)this + 44);
    v18.vtable = 0;
    v13 = *(boost::detail::function::vtable_base **)a3;
    if ( *(_QWORD *)a3 )
    {
      v18.vtable = *(boost::detail::function::vtable_base **)a3;
      if ( ((unsigned __int8)v13 & 1) != 0 )
        v18.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v13
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 8,
          &v18.functor,
          0);
    }
    v17.vtable = 0;
    v14 = *(boost::detail::function::vtable_base **)a4;
    if ( *(_QWORD *)a4 )
    {
      v17.vtable = *(boost::detail::function::vtable_base **)a4;
      if ( ((unsigned __int8)v14 & 1) != 0 )
        v17.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v14
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 8,
          &v17.functor,
          0);
    }
    RBX::GroupService::playerIsInGroup(v11, v12, groupId, (__int64)&v18, (__int64)&v17);
    if ( v17.vtable )
    {
      if ( ((__int64)v17.vtable & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v17.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(&v17.functor, &v17.functor, 2);
      }
      v17.vtable = 0;
    }
    if ( v18.vtable && ((__int64)v18.vtable & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v18.functor, &v18.functor, 2);
    }
  }
  else
  {
LABEL_11:
    ptr = operator new(0x30u);
    v19 = xmmword_3E92A0;
    strcpy((char *)ptr, "Player:IsInGroup error: Player not in datamodel");
    boost::function1<void,std::string>::operator()((_QWORD *)a4, &v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x194eda0 | Name: _ZN3RBX6Player14getRoleInGroupElN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEESB_
void __fastcall RBX::Player::getRoleInGroup(RBX::Player *this, int64_t groupId, __int64 a3, __int64 a4)
{
  RBX::Player *v6; // rax
  RBX::Player *v7; // rbp
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GroupService *v10; // rax
  RBX::GroupService *v11; // r12
  __int64 v12; // rbx
  boost::detail::function::vtable_base *v13; // rax
  boost::detail::function::vtable_base *v14; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (std::string)>_0 v17; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 v18; // [rsp+20h] [rbp-68h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  if ( !this )
    goto LABEL_11;
  v6 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (RBX::Player *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = this;
  }
  v8 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v10 = RBX::ServiceProvider::create<RBX::GroupService>(v7)) != 0 )
  {
    v11 = v10;
    v12 = *((_QWORD *)this + 44);
    v18.vtable = 0;
    v13 = *(boost::detail::function::vtable_base **)a3;
    if ( *(_QWORD *)a3 )
    {
      v18.vtable = *(boost::detail::function::vtable_base **)a3;
      if ( ((unsigned __int8)v13 & 1) != 0 )
        v18.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v13
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 8,
          &v18.functor,
          0);
    }
    v17.vtable = 0;
    v14 = *(boost::detail::function::vtable_base **)a4;
    if ( *(_QWORD *)a4 )
    {
      v17.vtable = *(boost::detail::function::vtable_base **)a4;
      if ( ((unsigned __int8)v14 & 1) != 0 )
        v17.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v14
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 8,
          &v17.functor,
          0);
    }
    RBX::GroupService::playerGetRoleInGroup(v11, v12, groupId, (__int64)&v18, (__int64)&v17);
    if ( v17.vtable )
    {
      if ( ((__int64)v17.vtable & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v17.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(&v17.functor, &v17.functor, 2);
      }
      v17.vtable = 0;
    }
    if ( v18.vtable && ((__int64)v18.vtable & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v18.functor, &v18.functor, 2);
    }
  }
  else
  {
LABEL_11:
    ptr = operator new(0x40u);
    v19 = xmmword_3E5880;
    strcpy((char *)ptr, "Player:GetRoleInGroup error: Player not in datamodel");
    boost::function1<void,std::string>::operator()((_QWORD *)a4, &v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x194f060 | Name: _ZNK3RBX6Player16getSuperSafeChatEv
bool __fastcall RBX::Player::getSuperSafeChat(const RBX::Player *this)
{
  const RBX::Player *v2; // rax
  const RBX::Player *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  _BOOL8 v7; // rax
  unsigned __int64 v8; // rax

  if ( !this )
    goto LABEL_10;
  v2 = (const RBX::Player *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (const RBX::Player *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::Players>(v3)->px) != 0
    && RBX::Players::getNonSuperSafeChatForAllPlayersEnabled((const RBX::Players *)px) )
  {
    LOBYTE(v7) = 0;
  }
  else
  {
LABEL_10:
    v8 = *((_QWORD *)this + 44);
    if ( v8 != *((_QWORD *)this + 45) - 1313402154LL )
    {
      RBXCRASH("SecurityViolation", (const char *)&uri_string);
      v8 = *((_QWORD *)this + 44);
    }
    return v8 >> 63;
  }
  return v7;
}


// Address: 0x194f120 | Name: _ZN3RBX6Player11setVRDeviceENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setVRDevice(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi

  v8 = *((unsigned __int8 *)this + 616);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 78);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 617);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 79), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 616), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &RBX::Player::prop_VRDevice);
  }
}


// Address: 0x194f1f0 | Name: _ZN3RBX6Player17setGameplayPausedEb
void __fastcall RBX::Player::setGameplayPaused(RBX::Player *this, bool value)
{
  if ( value != *((_BYTE *)this + 504) )
  {
    *((_BYTE *)this + 504) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Player::prop_GameplayPaused);
  }
}


// Address: 0x194f210 | Name: _ZNK3RBX6Player11getChatModeEv
RBX::Player::ChatMode __fastcall RBX::Player::getChatMode(const RBX::Player *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 44);
  if ( v1 != *((_QWORD *)this + 45) - 1313402154LL )
  {
    RBXCRASH("SecurityViolation", (const char *)&uri_string);
    v1 = *((_QWORD *)this + 44);
  }
  return v1 >= 0;
}


// Address: 0x194f260 | Name: _ZN3RBX6Player18setChatPrivacyModeENS0_15ChatPrivacyModeE
void __fastcall RBX::Player::setChatPrivacyMode(RBX::Player *this, RBX::Player::ChatPrivacyMode value)
{
  *((_DWORD *)this + 86) = value;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_ChatPrivacyMode);
}


// Address: 0x194f280 | Name: _ZN3RBX6Player12setTeamColorENS_10BrickColorE
void __fastcall RBX::Player::setTeamColor(RBX::BrickColor *this, RBX::BrickColor value)
{
  __int64 v3; // rax
  void (__fastcall *v4)(boost::function0<void>::dummy *); // rcx
  __int64 v5; // rax
  RBX::BrickColor *v6; // rbp
  __int64 v7; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Teams *px; // rdi
  RBX::Team *TeamFromTeamColor; // rax
  _QWORD v11[6]; // [rsp+8h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 59) != value.number )
  {
    *(this + 59) = value;
    if ( !stru_2A631F8.value && *((_BYTE *)this + 670) )
    {
      v3 = *((_QWORD *)this + 54);
      v4 = boost::function0<void>::dummy::nonnull;
      if ( !v3 )
        v4 = 0;
      if ( v4 )
      {
        if ( !v3 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v11, "call to empty boost::function");
          v11[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v11);
        }
        (*(void (__fastcall **)(char *))((v3 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 440);
      }
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_teamColor);
    if ( !*((_BYTE *)this + 264) )
    {
      v5 = *((_QWORD *)this + 11);
      if ( v5 )
      {
        do
        {
          v6 = (RBX::BrickColor *)v5;
          v5 = *(_QWORD *)(v5 + 88);
        }
        while ( v5 );
      }
      else
      {
        v6 = this;
      }
      v7 = *(_QWORD *)&v6[6].number;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v6
        && *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = (RBX::Teams *)RBX::ServiceProvider::refByClass<RBX::Teams>((const RBX::ServiceProvider *)v6)->px;
        if ( px )
        {
          TeamFromTeamColor = RBX::Teams::getTeamFromTeamColor(px, value);
          RBX::Player::setTeamInternal((RBX::Player *)this, TeamFromTeamColor);
        }
      }
    }
  }
}


// Address: 0x194f3c0 | Name: _ZN3RBX6Player10setNeutralEb
void __fastcall RBX::Player::setNeutral(RBX::Player *this, bool value)
{
  RBX::Player *v3; // rax
  RBX::Player *v4; // rbx
  __int64 v5; // rax
  void (__fastcall *v6)(boost::function0<void>::dummy *); // rcx
  __int64 v7; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Teams *px; // rdi
  RBX::Team *TeamFromPlayer; // rax
  _QWORD v11[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( value != *((_BYTE *)this + 264) )
  {
    *((_BYTE *)this + 264) = value;
    if ( !stru_2A631F8.value && *((_BYTE *)this + 670) )
    {
      v5 = *((_QWORD *)this + 54);
      v6 = boost::function0<void>::dummy::nonnull;
      if ( !v5 )
        v6 = 0;
      if ( v6 )
      {
        if ( !v5 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v11, "call to empty boost::function");
          v11[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v11);
        }
        (*(void (__fastcall **)(char *))((v5 & 0xFFFFFFFFFFFFFFFELL) + 8))((char *)this + 440);
      }
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_neutral);
    v3 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::Player *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v7 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v4
      && *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::Teams *)RBX::ServiceProvider::refByClass<RBX::Teams>(v4)->px;
      if ( px )
      {
        TeamFromPlayer = RBX::Teams::getTeamFromPlayer(px, this);
        RBX::Player::setTeamInternal(this, TeamFromPlayer);
      }
    }
  }
}


// Address: 0x194f500 | Name: _ZNK3RBX6Player7getTeamEv
RBX::Team *__fastcall RBX::Player::getTeam(const RBX::Player *this)
{
  const RBX::Player *v2; // rax
  const RBX::Player *v3; // rbx
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  RBX::Team *TeamFromTeamColor; // r14
  signed __int32 v7; // ett
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Teams *px; // rdi

  if ( stru_2A630D8.value )
  {
    if ( !this )
      return 0;
    v2 = (const RBX::Player *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (const RBX::Player *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v8 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      return 0;
    px = (RBX::Teams *)RBX::ServiceProvider::refByClass<RBX::Teams>(v3)->px;
    if ( !px )
      return 0;
    TeamFromTeamColor = RBX::Teams::getTeamFromTeamColor(px, *(RBX::BrickColor *)((char *)this + 236));
    if ( !TeamFromTeamColor )
      return 0;
  }
  else
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 31);
    if ( !v4 )
      return 0;
    v5 = *((_DWORD *)v4 + 2);
    TeamFromTeamColor = 0;
    while ( v5 )
    {
      v7 = v5;
      v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
      if ( v7 == v5 )
      {
        TeamFromTeamColor = (RBX::Team *)*((_QWORD *)this + 30);
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        return TeamFromTeamColor;
      }
    }
  }
  return TeamFromTeamColor;
}


// Address: 0x194f610 | Name: _ZN3RBX6Player7setTeamEPNS_4TeamE
void __fastcall RBX::Player::setTeam(RBX::Player *this, RBX::Team *value)
{
  RBX::Player *v2; // rax
  RBX::Player *v3; // rbx
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v7; // rax
  RBX::Player *v8; // rbx
  bool v9; // si
  __int64 v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Instance *v12; // rax
  RBX::BrickColor v13; // eax
  RBX *exception; // r14
  __int64 v15; // rdx
  const char *v16; // rdx
  RBX *v17; // rbx

  if ( !this )
    goto LABEL_20;
  v2 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (RBX::Player *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::Players>(v3)->px) == 0
    || (v7 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 11), v7 != px) )
  {
LABEL_20:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    v15 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v15 & 1) != 0 )
      v16 = *(const char **)(v15 + 16);
    else
      v16 = (const char *)(v15 + 1);
    RBX::runtime_error(exception, "Failed to set %s's team because the player left the game", v16);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( value )
  {
    if ( v7 )
    {
      do
      {
        v8 = (RBX::Player *)v7;
        v7 = v7->parent;
      }
      while ( v7 );
    }
    else
    {
      v8 = this;
    }
    v10 = *((_QWORD *)v8 + 3);
    v11 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) > *((unsigned __int16 *)v11
                                                                                             + 364)
      || (v12 = RBX::ServiceProvider::refByClass<RBX::Teams>(v8)->px) == 0
      || value->parent != v12 )
    {
      v17 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v17, "Setting Player.Team failed because team must be a child of the Teams service");
      __cxa_throw(
        v17,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v13.number = RBX::Team::getTeamColor(value).number;
    RBX::Player::setTeamColor((RBX::BrickColor *)this, v13);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  RBX::Player::setNeutral(this, v9);
}


// Address: 0x194f7d0 | Name: _ZN3RBX6Player18setAutoJumpEnabledEb
void __fastcall RBX::Player::setAutoJumpEnabled(RBX::Player *this, bool value)
{
  if ( value != *((_BYTE *)this + 675) )
  {
    *((_BYTE *)this + 675) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_autoJumpEnabled);
  }
}


// Address: 0x194f7f0 | Name: _ZN3RBX6Player20setCountryRegionCodeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setCountryRegionCode(RBX::Player *this, const std::string *countryRegion)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *((unsigned __int8 *)this + 1416);
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)this + 178);
  v9 = *(unsigned __int8 *)countryRegion;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)countryRegion + 1);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)countryRegion + 2);
  else
    v11 = (char *)countryRegion + 1;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)this + v6 + 1417);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)this + 179), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 1416), (int)countryRegion, v8, (void *)v6, v2, v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_countryRegionCodeReplicate);
  }
}


// Address: 0x194f8c0 | Name: _ZN3RBX6Player28setCharacterAppearanceLoadedEb
void __fastcall RBX::Player::setCharacterAppearanceLoaded(RBX::Player *this, bool value)
{
  if ( value != *((_BYTE *)this + 669) )
  {
    *((_BYTE *)this + 669) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_characterAppearanceLoadedInternal);
  }
}


// Address: 0x194f8f0 | Name: _ZN3RBX6Player13setCameraModeENS_6Camera10CameraModeE
void __fastcall RBX::Player::setCameraMode(RBX::Player *this, RBX::Camera::CameraMode value)
{
  __int64 v2; // rax
  __int64 **v3; // rax
  __int64 *v4; // rbx
  __int64 *v5; // r12
  __int64 v6; // r15
  __int64 v7; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((_DWORD *)this + 376) != value )
  {
    *((_DWORD *)this + 376) = value;
    v2 = *((_QWORD *)this + 20);
    if ( v2 )
    {
      v3 = *(__int64 ***)(v2 + 72);
      if ( v3 )
      {
        v4 = *v3;
        v5 = v3[1];
        if ( *v3 != v5 )
        {
          while ( 1 )
          {
            v6 = *v4;
            if ( *v4 )
            {
              v7 = *(_QWORD *)(v6 + 24);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v4 += 2;
            if ( v5 == v4 )
              goto LABEL_10;
          }
          RBX::ICharacterSubject::setCameraMode(
            (RBX::ICharacterSubject *)(v6 + 440),
            *((RBX::Camera::CameraMode *)this + 376));
        }
      }
    }
LABEL_10:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_cameraMode);
  }
}


// Address: 0x194f9b0 | Name: _ZN3RBX6Player24setCameraMaxZoomDistanceEf
void __fastcall RBX::Player::setCameraMaxZoomDistance(RBX::Player *this, float a2, float value)
{
  float v3; // xmm1_4
  __int64 v4; // rax
  __int64 **v5; // rax
  __int64 *v6; // rbx
  __int64 *v7; // r12
  __int64 v8; // r15
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((float *)this + 379) != a2 )
  {
    v3 = fmaxf(*((float *)this + 380), a2);
    *((float *)this + 379) = fminf((float)dword_2865358, v3);
    v4 = *((_QWORD *)this + 20);
    if ( v4 )
    {
      v5 = *(__int64 ***)(v4 + 72);
      if ( v5 )
      {
        v6 = *v5;
        v7 = v5[1];
        if ( *v5 != v7 )
        {
          while ( 1 )
          {
            v8 = *v6;
            if ( *v6 )
            {
              v9 = *(_QWORD *)(v8 + 24);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v6 += 2;
            if ( v7 == v6 )
              goto LABEL_10;
          }
          RBX::ICharacterSubject::setMaxDistance((RBX::ICharacterSubject *)(v8 + 440), *((float *)this + 379), v3);
        }
      }
    }
LABEL_10:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_cameraMaxZoomDistance);
  }
}


// Address: 0x194faa0 | Name: _ZN3RBX6Player24setCameraMinZoomDistanceEf
void __fastcall RBX::Player::setCameraMinZoomDistance(RBX::Player *this, float a2, float value)
{
  float v3; // xmm1_4
  __int64 v4; // rax
  __int64 **v5; // rax
  __int64 *v6; // rbx
  __int64 *v7; // r12
  __int64 v8; // r15
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((float *)this + 380) != a2 )
  {
    v3 = fminf(*((float *)this + 379), a2);
    *((float *)this + 380) = fmaxf(0.5, v3);
    v4 = *((_QWORD *)this + 20);
    if ( v4 )
    {
      v5 = *(__int64 ***)(v4 + 72);
      if ( v5 )
      {
        v6 = *v5;
        v7 = v5[1];
        if ( *v5 != v7 )
        {
          while ( 1 )
          {
            v8 = *v6;
            if ( *v6 )
            {
              v9 = *(_QWORD *)(v8 + 24);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v6 += 2;
            if ( v7 == v6 )
              goto LABEL_10;
          }
          RBX::ICharacterSubject::setMinDistance((RBX::ICharacterSubject *)(v8 + 440), *((float *)this + 380), v3);
        }
      }
    }
LABEL_10:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_cameraMinZoomDistance);
  }
}


// Address: 0x194fb80 | Name: _ZN3RBX6Player21setDevTouchCameraModeENS_20StarterPlayerService32DeveloperTouchCameraMovementModeE
void __fastcall RBX::Player::setDevTouchCameraMode(
        RBX::Player *this,
        RBX::StarterPlayerService::DeveloperTouchCameraMovementMode setting)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 0)
    && RBX::Players::frontendProcessing((const RBX::Instance *)this, 0) )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "setDevTouchCameraMode");
  }
  if ( *((_DWORD *)this + 381) != setting )
  {
    *((_DWORD *)this + 381) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_devTouchCameraMode);
  }
}


// Address: 0x194fc70 | Name: _ZN3RBX6Player24setDevComputerCameraModeENS_20StarterPlayerService35DeveloperComputerCameraMovementModeE
void __fastcall RBX::Player::setDevComputerCameraMode(
        RBX::Player *this,
        RBX::StarterPlayerService::DeveloperComputerCameraMovementMode setting)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 0)
    && RBX::Players::frontendProcessing((const RBX::Instance *)this, 0) )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "setDevComputerCameraMode");
  }
  if ( *((_DWORD *)this + 382) != setting )
  {
    *((_DWORD *)this + 382) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_devComputerCameraMode);
  }
}


// Address: 0x194fd60 | Name: _ZN3RBX6Player27setDevEnableMouseLockOptionEb
void __fastcall RBX::Player::setDevEnableMouseLockOption(RBX::Player *this, bool setting)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 0)
    && RBX::Players::frontendProcessing((const RBX::Instance *)this, 0) )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "setDevEnableMouseLockOption");
  }
  if ( *((_BYTE *)this + 1546) != setting )
  {
    *((_BYTE *)this + 1546) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_devEnableMouseLockOption);
  }
}


// Address: 0x194fe50 | Name: _ZN3RBX6Player25setDevCameraOcclusionModeENS_20StarterPlayerService28DeveloperCameraOcclusionModeE
void __fastcall RBX::Player::setDevCameraOcclusionMode(
        RBX::Player *this,
        RBX::StarterPlayerService::DeveloperCameraOcclusionMode setting)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 0)
    && RBX::Players::frontendProcessing((const RBX::Instance *)this, 0) )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "setDevCameraOcclusionMode");
  }
  if ( *((_DWORD *)this + 383) != setting )
  {
    *((_DWORD *)this + 383) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_devCameraOcclusionMode);
  }
}


// Address: 0x194ff40 | Name: _ZN3RBX6Player23setDevTouchMovementModeENS_20StarterPlayerService26DeveloperTouchMovementModeE
void __fastcall RBX::Player::setDevTouchMovementMode(
        RBX::Player *this,
        RBX::StarterPlayerService::DeveloperTouchMovementMode setting)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 0)
    && RBX::Players::frontendProcessing((const RBX::Instance *)this, 0) )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "setDevTouchMovementMode");
  }
  if ( *((_DWORD *)this + 384) != setting )
  {
    *((_DWORD *)this + 384) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_devTouchMovementMode);
  }
}


// Address: 0x1950030 | Name: _ZN3RBX6Player26setDevComputerMovementModeENS_20StarterPlayerService29DeveloperComputerMovementModeE
void __fastcall RBX::Player::setDevComputerMovementMode(
        RBX::Player *this,
        RBX::StarterPlayerService::DeveloperComputerMovementMode setting)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 0)
    && RBX::Players::frontendProcessing((const RBX::Instance *)this, 0) )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "setDevComputerMovementMode");
  }
  if ( *((_DWORD *)this + 385) != setting )
  {
    *((_DWORD *)this + 385) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_devComputerMovementMode);
  }
}


// Address: 0x1950120 | Name: _ZN3RBX6Player22setNameDisplayDistanceEf
void __fastcall RBX::Player::setNameDisplayDistance(RBX::Player *this, float a2, float value)
{
  float v3; // xmm1_4
  __int64 v4; // rax
  RBX::Humanoid ***v5; // rax
  RBX::Humanoid **v6; // rbx
  RBX::Humanoid **v7; // r12
  RBX::Humanoid *v8; // r15
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v3 = fmaxf(0.0, a2);
  if ( *((float *)this + 377) != v3 )
  {
    *((float *)this + 377) = v3;
    v4 = *((_QWORD *)this + 20);
    if ( v4 )
    {
      v5 = *(RBX::Humanoid ****)(v4 + 72);
      if ( v5 )
      {
        v6 = *v5;
        v7 = v5[1];
        if ( *v5 != v7 )
        {
          while ( 1 )
          {
            v8 = *v6;
            if ( *v6 )
            {
              v9 = *((_QWORD *)v8 + 3);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v6 += 2;
            if ( v7 == v6 )
              goto LABEL_10;
          }
          RBX::Humanoid::setNameDisplayDistance(v8, *((float *)this + 377), v3);
        }
      }
    }
LABEL_10:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_nameDisplayDistance);
  }
}


// Address: 0x19501e0 | Name: _ZN3RBX6Player24setHealthDisplayDistanceEf
void __fastcall RBX::Player::setHealthDisplayDistance(RBX::Player *this, float a2, float value)
{
  float v3; // xmm1_4
  __int64 v4; // rax
  RBX::Humanoid ***v5; // rax
  RBX::Humanoid **v6; // rbx
  RBX::Humanoid **v7; // r12
  RBX::Humanoid *v8; // r15
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v3 = fmaxf(0.0, a2);
  if ( *((float *)this + 378) != v3 )
  {
    *((float *)this + 378) = v3;
    v4 = *((_QWORD *)this + 20);
    if ( v4 )
    {
      v5 = *(RBX::Humanoid ****)(v4 + 72);
      if ( v5 )
      {
        v6 = *v5;
        v7 = v5[1];
        if ( *v5 != v7 )
        {
          while ( 1 )
          {
            v8 = *v6;
            if ( *v6 )
            {
              v9 = *((_QWORD *)v8 + 3);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v6 += 2;
            if ( v7 == v6 )
              goto LABEL_10;
          }
          RBX::Humanoid::setHealthDisplayDistance(v8, *((float *)this + 378), v3);
        }
      }
    }
LABEL_10:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_healthDisplayDistance);
  }
}


// Address: 0x19502a0 | Name: _ZN3RBX6Player33setCloudEditCameraCoordinateFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::Player::setCloudEditCameraCoordinateFrame(RBX::Player *this, const RBX::CoordinateFrame *cframe)
{
  G3D::Matrix3 *v2; // r15
  __int128 v3; // xmm0

  v2 = (G3D::Matrix3 *)((char *)this + 296);
  if ( cframe->translation.x != *((float *)this + 83)
    || cframe->translation.y != *((float *)this + 84)
    || cframe->translation.z != *((float *)this + 85)
    || !G3D::Matrix3::operator==(&cframe->rotation, v2) )
  {
    *((_DWORD *)this + 82) = LODWORD(cframe->rotation.elt[2][2]);
    v3 = *(_OWORD *)&cframe->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 312) = *(_OWORD *)&cframe->rotation.elt[1][1];
    *(_OWORD *)&v2->elt[0][0] = v3;
    *(G3D::Vector3 *)((char *)this + 332) = cframe->translation;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_CloudEditCameraCoordinateFrame);
  }
}


// Address: 0x1950340 | Name: _ZN3RBX6Player24setCloudEditPlayerActiveEb
void __fastcall RBX::Player::setCloudEditPlayerActive(RBX::Player *this, bool active)
{
  if ( *((_BYTE *)this + 267) != active )
  {
    *((_BYTE *)this + 267) = active;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_CloudEditPlayerActive);
  }
}


// Address: 0x1950360 | Name: _ZN3RBX6Player15setTeleportedInEb
void __fastcall RBX::Player::setTeleportedIn(RBX::Player *this, bool value)
{
  if ( value != *((_BYTE *)this + 673) )
  {
    *((_BYTE *)this + 673) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_teleportedIn);
  }
}


// Address: 0x19503b0 | Name: _ZN3RBX6Player14addToBlockListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEE
void __fastcall RBX::Player::addToBlockList(
        RBX::Instance *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > userIds)
{
  const RBX::Reflection::Variant *v2; // rbx
  const RBX::Reflection::Variant *v3; // r13
  const RBX::Reflection::Type *type; // rbp
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  std::__hash_node_base<std::__hash_node<long,void *> *> *v9; // rsi
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<long,void *> *> *v11; // r13
  __int64 v12; // rax
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  _BOOL8 v16; // rbp
  unsigned __int64 v17; // rbp
  float v18; // xmm0_4
  std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long> >::size_type v19; // rsi
  std::__hash_node_base<std::__hash_node<long,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<long,void *> *> *v21; // rax
  unsigned __int64 v22; // rax
  std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long> > *v23; // [rsp+0h] [rbp-48h]
  std::__hash_node_base<std::__hash_node<long,void *> *> *v24; // [rsp+8h] [rbp-40h]
  const RBX::Reflection::Variant *v25; // [rsp+10h] [rbp-38h]

  RBX::DataModel::get(this);
  v2 = **(const RBX::Reflection::Variant ***)userIds.px;
  v3 = *(const RBX::Reflection::Variant **)(*(_QWORD *)userIds.px + 8LL);
  if ( v2 != v3 )
  {
    v23 = (std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long> > *)((char *)this + 1632);
    v24 = (std::__hash_node_base<std::__hash_node<long,void *> *> *)this + 206;
    v25 = *(const RBX::Reflection::Variant **)(*(_QWORD *)userIds.px + 8LL);
    do
    {
      type = v2->_type;
      if ( type == RBX::Reflection::Type::getSingleton<void>() || !v2->_type->isNumber )
        goto LABEL_51;
      v5 = RBX::Reflection::Variant::get<long>(v2);
      v6 = v5;
      v7 = *((_QWORD *)this + 205);
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( (v7 & (v7 - 1)) != 0 )
        {
          type = (const RBX::Reflection::Type *)v5;
          if ( v5 >= v7 )
            type = (const RBX::Reflection::Type *)(v5 % v7);
        }
        else
        {
          type = (const RBX::Reflection::Type *)(v5 & v8);
        }
        v9 = v23->__bucket_list_.__ptr_.__value_[(_QWORD)type];
        if ( v9 )
        {
          while ( 1 )
          {
            v9 = v9->__next_;
            if ( !v9 )
              break;
            next = (unsigned __int64)v9[1].__next_;
            if ( next != v6 )
            {
              if ( (v7 & v8) == 0 )
              {
                next &= v8;
LABEL_18:
                if ( (const RBX::Reflection::Type *)next != type )
                  break;
                goto LABEL_19;
              }
              if ( next < v7 )
                goto LABEL_18;
              if ( (const RBX::Reflection::Type *)(next % v7) != type )
                break;
            }
LABEL_19:
            if ( v9[2].__next_ == (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)v6 )
              goto LABEL_51;
          }
        }
      }
      v11 = (std::__hash_node_base<std::__hash_node<long,void *> *> *)operator new(0x18u);
      v11[2].__next_ = (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)v6;
      v11[1].__next_ = (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)v6;
      v11->__next_ = 0;
      v12 = *((_QWORD *)this + 207) + 1LL;
      if ( v12 < 0 )
        v13 = (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1)
            + (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1);
      else
        v13 = (float)(int)v12;
      if ( (v7 & 0x8000000000000000LL) != 0LL )
      {
        v14 = (float)(int)((v7 >> 1) | v7 & 1) + (float)(int)((v7 >> 1) | v7 & 1);
        v15 = *((float *)this + 416);
      }
      else
      {
        v14 = (float)(int)v7;
        v15 = *((float *)this + 416);
        if ( !v7 )
          goto LABEL_30;
      }
      if ( v13 <= (float)(v14 * v15) )
      {
        v6 = (unsigned __int64)type;
        goto LABEL_41;
      }
LABEL_30:
      v16 = v7 < 3 || (v7 & (v7 - 1)) != 0;
      v17 = (2 * v7) | v16;
      v18 = ceilf(v13 / v15);
      v19 = (unsigned int)(int)v18;
      if ( v18 >= 9.223372e18 )
        v19 = (unsigned int)(int)(float)(v18 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v17 >= v19 )
        v19 = v17;
      std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long>>::rehash(v23, v19);
      v7 = *((_QWORD *)this + 205);
      if ( (v7 & (v7 - 1)) != 0 )
      {
        if ( v6 >= v7 )
          v6 %= v7;
      }
      else
      {
        v6 &= v7 - 1;
      }
LABEL_41:
      value = v23->__bucket_list_.__ptr_.__value_;
      v21 = v23->__bucket_list_.__ptr_.__value_[v6];
      if ( v21 )
      {
        v11->__next_ = v21->__next_;
LABEL_49:
        v21->__next_ = v11;
        goto LABEL_50;
      }
      v11->__next_ = v24->__next_;
      v24->__next_ = v11;
      value[v6] = v24;
      if ( v11->__next_ )
      {
        v22 = (unsigned __int64)v11->__next_[1].__next_;
        if ( (v7 & (v7 - 1)) != 0 )
        {
          if ( v22 >= v7 )
            v22 %= v7;
        }
        else
        {
          v22 &= v7 - 1;
        }
        v21 = (std::__hash_node_base<std::__hash_node<long,void *> *> *)&v23->__bucket_list_.__ptr_.__value_[v22];
        goto LABEL_49;
      }
LABEL_50:
      ++*((_QWORD *)this + 207);
      v3 = v25;
LABEL_51:
      ++v2;
    }
    while ( v2 != v3 );
  }
}


// Address: 0x1950680 | Name: _ZN3RBX6Player19updatePlayerBlockedElb
void __fastcall RBX::Player::updatePlayerBlocked(RBX::Player *this, int64_t userId, bool blocked)
{
  unsigned __int64 v3; // r13
  unsigned __int64 v5; // rbx
  __int64 *v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rsi
  unsigned __int64 v10; // rax
  _QWORD *v11; // r12
  __int64 v12; // rax
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  _BOOL8 v16; // r13
  unsigned __int64 v17; // r13
  float v18; // xmm0_4
  std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long> >::size_type v19; // rsi
  __int64 v20; // rcx
  _QWORD *v21; // rax
  unsigned __int64 v22; // rax
  int64_t v23[7]; // [rsp+0h] [rbp-38h] BYREF

  v5 = userId;
  v23[0] = userId;
  RBX::DataModel::get((RBX::Instance *)this);
  v6 = (__int64 *)((char *)this + 1632);
  if ( !blocked )
  {
    std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long>>::__erase_unique<long>(
      (std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long> > *)((char *)this + 1632),
      v23);
    return;
  }
  v7 = *((_QWORD *)this + 205);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( (v7 & (v7 - 1)) != 0 )
    {
      v3 = userId;
      if ( v7 <= userId )
        v3 = userId % v7;
    }
    else
    {
      v3 = userId & v8;
    }
    v9 = *(_QWORD **)(*v6 + 8 * v3);
    if ( v9 )
    {
      while ( 1 )
      {
        v9 = (_QWORD *)*v9;
        if ( !v9 )
          break;
        v10 = v9[1];
        if ( v10 != v5 )
        {
          if ( (v7 & v8) == 0 )
          {
            v10 &= v8;
LABEL_17:
            if ( v10 != v3 )
              break;
            goto LABEL_18;
          }
          if ( v10 < v7 )
            goto LABEL_17;
          if ( v10 % v7 != v3 )
            break;
        }
LABEL_18:
        if ( v9[2] == v5 )
          return;
      }
    }
  }
  v11 = operator new(0x18u);
  v11[2] = v5;
  v11[1] = v5;
  *v11 = 0;
  v12 = *((_QWORD *)this + 207) + 1LL;
  if ( v12 < 0 )
    v13 = (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1) + (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1);
  else
    v13 = (float)(int)v12;
  if ( (v7 & 0x8000000000000000LL) != 0LL )
  {
    v14 = (float)(int)((v7 >> 1) | v7 & 1) + (float)(int)((v7 >> 1) | v7 & 1);
    v15 = *((float *)this + 416);
  }
  else
  {
    v14 = (float)(int)v7;
    v15 = *((float *)this + 416);
    if ( !v7 )
      goto LABEL_29;
  }
  if ( v13 <= (float)(v14 * v15) )
  {
    v5 = v3;
    goto LABEL_40;
  }
LABEL_29:
  v16 = v7 < 3 || (v7 & (v7 - 1)) != 0;
  v17 = (2 * v7) | v16;
  v18 = ceilf(v13 / v15);
  v19 = (unsigned int)(int)v18;
  if ( v18 >= 9.223372e18 )
    v19 = (unsigned int)(int)(float)(v18 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v17 >= v19 )
    v19 = v17;
  std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long>>::rehash(
    (std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long> > *)((char *)this + 1632),
    v19);
  v7 = *((_QWORD *)this + 205);
  if ( (v7 & (v7 - 1)) != 0 )
  {
    if ( v7 <= v5 )
      v5 %= v7;
  }
  else
  {
    v5 &= v7 - 1;
  }
LABEL_40:
  v20 = *v6;
  v21 = *(_QWORD **)(*v6 + 8 * v5);
  if ( v21 )
  {
    *v11 = *v21;
LABEL_48:
    *v21 = v11;
    goto LABEL_49;
  }
  *v11 = *((_QWORD *)this + 206);
  *((_QWORD *)this + 206) = v11;
  *(_QWORD *)(v20 + 8 * v5) = (char *)this + 1648;
  if ( *v11 )
  {
    v22 = *(_QWORD *)(*v11 + 8LL);
    if ( (v7 & (v7 - 1)) != 0 )
    {
      if ( v22 >= v7 )
        v22 %= v7;
    }
    else
    {
      v22 &= v7 - 1;
    }
    v21 = (_QWORD *)(*v6 + 8 * v22);
    goto LABEL_48;
  }
LABEL_49:
  ++*((_QWORD *)this + 207);
}


// Address: 0x1950950 | Name: _ZN3RBX6Player15proveRealPlayerEi
void __fastcall RBX::Player::proveRealPlayer(RBX::Player *this, int value)
{
  *((_BYTE *)this + 1396) |= value;
}


// Address: 0x1950960 | Name: _ZN3RBX6Player12setBotStatusEi
void __fastcall RBX::Player::setBotStatus(RBX::Player *this, int value)
{
  *((_BYTE *)this + 678) = value;
}


// Address: 0x1950970 | Name: _ZN3RBX6PlayerC2Ev
void __fastcall RBX::Player::Player(RBX::Player *this)
{
  __int64 v2; // rax
  const boost::unordered::detail::false_type *v3; // rcx
  __int64 v4; // rdx
  const boost::unordered::detail::false_type *v5; // rsi
  __int64 v6; // rdi
  const boost::unordered::detail::false_type *v7; // rsi
  int v8; // ebp
  float v9; // xmm2_4
  __m128i v10; // xmm0
  int v11; // ebx
  __m128i v12; // xmm0
  unsigned int v13; // [rsp+8h] [rbp-90h]
  _BYTE identity[24]; // [rsp+10h] [rbp-88h] BYREF
  char *v15; // [rsp+28h] [rbp-70h]
  char *v16; // [rsp+30h] [rbp-68h]
  char *v17; // [rsp+38h] [rbp-60h]
  char *v18; // [rsp+40h] [rbp-58h]
  char *v19; // [rsp+48h] [rbp-50h]
  char *v20; // [rsp+50h] [rbp-48h]
  char *v21; // [rsp+58h] [rbp-40h]
  char *v22; // [rsp+60h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_29279F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  _InterlockedAdd(&dword_2A338D4, 1u);
  *(_QWORD *)this = &off_2923D50;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((RBX::Time *)this + 28) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_QWORD *)this + 29) = 0x1FFFFFFFFLL;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0xAFC800000000LL;
  *((_QWORD *)this + 33) = 0x100000001000001LL;
  *((_BYTE *)this + 272) = 1;
  *(_OWORD *)((char *)this + 280) = 0;
  *((_QWORD *)this + 37) = 1065353216;
  *((_DWORD *)this + 76) = 0;
  *(_OWORD *)((char *)this + 308) = *(_OWORD *)&up.x;
  *(_QWORD *)((char *)this + 324) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)((char *)this + 332), (__m128)0LL);
  *(_QWORD *)((char *)this + 340) = 0x100000000LL;
  *((__m128i *)this + 22) = _mm_slli_si128((__m128i)0x4E48ED2AuLL, 8);
  v22 = (char *)this + 368;
  *((_OWORD *)this + 23) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_BYTE *)this + 369) = 0;
  v19 = (char *)this + 392;
  v18 = (char *)this + 400;
  v17 = (char *)this + 408;
  v16 = (char *)this + 416;
  v15 = (char *)this + 424;
  v21 = (char *)this + 464;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_QWORD *)this + 62) = 0x447A000041200000LL;
  *((_BYTE *)this + 504) = 0;
  *(_QWORD *)((char *)this + 508) = 0x7FC000007FC00000LL;
  *((_DWORD *)this + 129) = 2143289344;
  v20 = (char *)this + 520;
  *(_OWORD *)((char *)this + 648) = 0;
  *(_OWORD *)((char *)this + 632) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *(_OWORD *)((char *)this + 600) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *(_OWORD *)((char *)this + 552) = 0;
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *((_BYTE *)this + 641) = 0;
  *((_BYTE *)this + 674) = 0;
  *((_WORD *)this + 336) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_BYTE *)this + 675) = 1;
  *(_OWORD *)((char *)this + 756) = 0;
  *(_OWORD *)((char *)this + 740) = 0;
  *(_OWORD *)((char *)this + 724) = 0;
  *(_OWORD *)((char *)this + 708) = 0;
  *(_OWORD *)((char *)this + 692) = 0;
  *(_OWORD *)((char *)this + 676) = 0;
  *((_DWORD *)this + 193) = 0;
  *(_OWORD *)((char *)this + 776) = 0x3F800000u;
  *(_OWORD *)((char *)this + 792) = 0x3F800000u;
  *((_DWORD *)this + 202) = 1065353216;
  *((_BYTE *)this + 872) = 0;
  *(_OWORD *)((char *)this + 844) = 0;
  *(_OWORD *)((char *)this + 828) = 0;
  *(_OWORD *)((char *)this + 812) = 0;
  *(_QWORD *)((char *)this + 857) = 0;
  *((_OWORD *)this + 55) = 0x10u;
  *((_DWORD *)this + 224) = 1065353216;
  *(_OWORD *)((char *)this + 904) = 0;
  v2 = dword_2862BA0;
  *((_QWORD *)this + 115) = &off_29279C8;
  *((_QWORD *)this + 116) = (char *)this + 928;
  *((_QWORD *)this + 117) = (char *)this + 928;
  *((_QWORD *)this + 118) = 0;
  *((_BYTE *)this + 952) = 0;
  v3 = &stru_495510;
  v4 = 38;
  do
  {
    v5 = v3;
    v6 = v4 + ~(v4 / 2);
    if ( *(_QWORD *)&v3[8 * (v4 / 2)].gap0 >= 0xBu )
      v6 = v4 / 2;
    v3 += 8 * (v4 / 2) + 8;
    if ( *(_QWORD *)&v5[8 * (v4 / 2)].gap0 >= 0xBu )
      v3 = v5;
    v4 = v6;
  }
  while ( v6 );
  v7 = v3 - 8;
  if ( v3 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v7 = v3;
  *((_QWORD *)this + 120) = *(_QWORD *)&v7->gap0;
  *((_QWORD *)this + 121) = 0;
  *((_DWORD *)this + 244) = 1065353216;
  *(_OWORD *)((char *)this + 984) = 0;
  *((_QWORD *)this + 125) = 0;
  *((_QWORD *)this + 115) = &off_2927968;
  *((_QWORD *)this + 126) = v2;
  *(_OWORD *)((char *)this + 1016) = 0;
  *((_QWORD *)this + 129) = (char *)this + 1032;
  *((_QWORD *)this + 130) = (char *)this + 1032;
  *(_OWORD *)((char *)this + 1048) = 0;
  *((_QWORD *)this + 133) = 0;
  *((RBX::Time *)this + 134) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)((char *)this + 1320) = 0;
  *(_OWORD *)((char *)this + 1304) = 0;
  *(_OWORD *)((char *)this + 1288) = 0;
  *(_OWORD *)((char *)this + 1272) = 0;
  *(_OWORD *)((char *)this + 1256) = 0;
  *(_OWORD *)((char *)this + 1240) = 0;
  *(_OWORD *)((char *)this + 1224) = 0;
  *(_OWORD *)((char *)this + 1208) = 0;
  *(_OWORD *)((char *)this + 1192) = 0;
  *(_OWORD *)((char *)this + 1176) = 0;
  *(_OWORD *)((char *)this + 1160) = 0;
  *(_OWORD *)((char *)this + 1144) = 0;
  *(_OWORD *)((char *)this + 1128) = 0;
  *(_OWORD *)((char *)this + 1112) = 0;
  *(_OWORD *)((char *)this + 1096) = 0;
  *(_OWORD *)((char *)this + 1080) = 0;
  v8 = dword_2A63230;
  v9 = (float)dword_2A63228;
  *((RBX::Time *)this + 167) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 336) = 0;
  *((float *)this + 337) = v9;
  *((float *)this + 338) = (float)v8;
  v10 = 0;
  *(float *)v10.m128i_i32 = (float)dword_2A63240;
  v13 = _mm_cvtsi128_si32(v10);
  v11 = dword_2A63238;
  *((RBX::Time *)this + 170) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 342) = 0;
  v12 = _mm_cvtsi32_si128(v13);
  *((_DWORD *)this + 343) = _mm_cvtsi128_si32(v12);
  *((_DWORD *)this + 344) = _mm_cvtsi128_si32(v12);
  *((float *)this + 345) = (float)v11;
  *((_QWORD *)this + 173) = 0;
  *((_DWORD *)this + 348) = 0;
  *((_BYTE *)this + 1396) = 0;
  *(_OWORD *)((char *)this + 1416) = 0;
  *(_OWORD *)((char *)this + 1400) = 0;
  *((_QWORD *)this + 179) = 0;
  *((_BYTE *)this + 1417) = 0;
  *((_OWORD *)this + 90) = 0;
  *((_QWORD *)this + 182) = 0;
  *((_BYTE *)this + 1441) = 0;
  *(_OWORD *)((char *)this + 1464) = 0;
  *((_DWORD *)this + 370) = 0;
  *((_OWORD *)this + 93) = 0;
  *((_DWORD *)this + 376) = 0;
  *((_DWORD *)this + 377) = 1120403456;
  *((_DWORD *)this + 378) = 1120403456;
  *((float *)this + 379) = (float)dword_2865348;
  *((_DWORD *)this + 380) = 1056964608;
  *(_OWORD *)((char *)this + 1524) = 0;
  *(_QWORD *)((char *)this + 1538) = 0;
  *((_BYTE *)this + 1546) = 1;
  *(_OWORD *)((char *)this + 1643) = 0;
  *(_OWORD *)((char *)this + 1627) = 0;
  *(_OWORD *)((char *)this + 1611) = 0;
  *(_OWORD *)((char *)this + 1595) = 0;
  *(_OWORD *)((char *)this + 1579) = 0;
  *(_OWORD *)((char *)this + 1563) = 0;
  *(_OWORD *)((char *)this + 1547) = 0;
  *((_QWORD *)this + 207) = 0;
  *((_DWORD *)this + 416) = 1065353216;
  RBX::PlayerCharacterLoader::PlayerCharacterLoader((RBX::PlayerCharacterLoader *)this + 209, this);
  *((_QWORD *)this + 210) = 0;
  *(RBX::Security::Context *)identity = RBX::Security::Context::current();
  if ( !RBX::Security::Context::isInRole(
          (const RBX::Security::Identity *)identity,
          RBX::Security::Permissions::WritePlayer) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)identity,
      RBX::Security::Permissions::WritePlayer,
      "create a Player");
  *(_OWORD *)&identity[8] = 0;
  identity[0] = 12;
  strcpy(&identity[1], "Player");
  (*(void (__fastcall **)(RBX::Player *, _BYTE *))(*(_QWORD *)this + 112LL))(this, identity);
  if ( (identity[0] & 1) != 0 )
    operator delete(*(void **)&identity[16]);
}


// Address: 0x1951990 | Name: _ZNK3RBX6Player19getReplicationFocusEv
const RBX::ServiceProvider **__fastcall RBX::Player::getReplicationFocus(
        const RBX::ServiceProvider **a1,
        const RBX::Player *this)
{
  volatile signed __int32 *v2; // r15
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const RBX::ServiceProvider *v5; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  *a1 = 0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  a1[1] = (const RBX::ServiceProvider *)v2;
  if ( !v2 )
  {
LABEL_14:
    *(_OWORD *)a1 = 0;
    return a1;
  }
  v3 = *((_DWORD *)v2 + 2);
  do
  {
    if ( !v3 )
    {
      a1[1] = 0;
      goto LABEL_14;
    }
    v4 = v3;
    v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
  }
  while ( v4 != v3 );
  v5 = (const RBX::ServiceProvider *)*((_QWORD *)this + 16);
  *a1 = v5;
  if ( !v5 )
    goto LABEL_18;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v5 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v5 = i;
  v7 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || !RBX::ServiceProvider::refByClass<RBX::Workspace>(v5)->px )
  {
LABEL_18:
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
    goto LABEL_14;
  }
  return a1;
}


// Address: 0x1951b10 | Name: _ZNK3RBX6Player26getReplicationFocusCFrame2ERN3G3D15CoordinateFrameE
const RBX::Instance *__fastcall RBX::Player::getReplicationFocusCFrame2(
        const RBX::Player *this,
        RBX::CoordinateFrame *focusOut)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int128 v6; // xmm0
  const RBX::Instance *v7; // r14
  __int64 v8; // rdi
  const RBX::PartInstance *v9; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v11; // xmm0
  volatile signed __int32 *v12; // rbx
  const RBX::Instance *v14; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v15; // [rsp+8h] [rbp-50h]
  _OWORD v16[2]; // [rsp+10h] [rbp-48h] BYREF
  float v17; // [rsp+30h] [rbp-28h]
  G3D::Vector3 v18; // [rsp+34h] [rbp-24h]

  RBX::Player::getReplicationFocus((const RBX::ServiceProvider **)&v14, this);
  if ( v14 )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    (***((void (__fastcall ****)(_OWORD *))this + 18))(v16);
    focusOut->rotation.elt[2][2] = v17;
    v6 = v16[0];
    *(_OWORD *)&focusOut->rotation.elt[1][1] = v16[1];
    *(_OWORD *)&focusOut->rotation.elt[0][0] = v6;
    focusOut->translation = v18;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    v7 = v14;
  }
  else
  {
    v8 = *((_QWORD *)this + 20);
    if ( v8 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 312LL))(v8) )
    {
      v9 = (const RBX::PartInstance *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 312LL))(*((_QWORD *)this + 20));
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v9);
      focusOut->rotation.elt[2][2] = CoordinateFrame->rotation.elt[2][2];
      v11 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      *(_OWORD *)&focusOut->rotation.elt[1][1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      *(_OWORD *)&focusOut->rotation.elt[0][0] = v11;
      focusOut->translation = CoordinateFrame->translation;
      v7 = (const RBX::Instance *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 312LL))(*((_QWORD *)this + 20));
    }
    else
    {
      v7 = 0;
    }
  }
  v12 = v15;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  return v7;
}


// Address: 0x1951ce0 | Name: _ZNK3RBX6Player24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Player::isPropertyHiddenInStudio(
        const RBX::Player *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 0;
}


// Address: 0x1951cf0 | Name: _ZN3RBX6Player20reportLoadTimeMetricEPKcbb
void __fastcall RBX::Player::reportLoadTimeMetric(RBX::Player *this, const char *message, bool isR15, bool inGame)
{
  __int64 v6; // rax
  int v7; // r12d
  const char *v8; // rbx
  const char *v9; // r13
  uint32_t v10; // edx
  RBX::Instance *v11; // rbx
  double *v12; // rax
  RBX::DataModel *v13; // rax
  const char *v14; // rdx
  double *v15; // rax
  void **v16; // rbx
  void **v17; // rax
  void **v18; // rbp
  void *v19; // rdi
  __int64 v20; // rax
  __int128 v21; // [rsp+0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+10h] [rbp-D8h]
  double v23; // [rsp+18h] [rbp-D0h]
  void *v24[2]; // [rsp+20h] [rbp-C8h] BYREF
  void *v25; // [rsp+30h] [rbp-B8h]
  __int128 v26; // [rsp+40h] [rbp-A8h] BYREF
  void *v27; // [rsp+50h] [rbp-98h]
  int v28; // [rsp+58h] [rbp-90h]
  double v29; // [rsp+60h] [rbp-88h]
  char v30; // [rsp+68h] [rbp-80h] BYREF
  char v31; // [rsp+69h] [rbp-7Fh] BYREF
  void *v32; // [rsp+78h] [rbp-70h]
  RBX::Instance *context; // [rsp+80h] [rbp-68h]
  _BYTE v34[16]; // [rsp+88h] [rbp-60h] BYREF
  void *v35; // [rsp+98h] [rbp-50h]
  _BYTE v36[16]; // [rsp+A0h] [rbp-48h] BYREF
  void *v37; // [rsp+B0h] [rbp-38h]

  v6 = *((_QWORD *)this + 173);
  if ( !v6 )
  {
    v10 = RBX::globalRand() % dword_2862B20;
    if ( stru_2A63248.value )
    {
      if ( v10 )
      {
LABEL_10:
        *((_QWORD *)this + 173) = -1;
        return;
      }
    }
    else if ( v10 != 1 )
    {
      goto LABEL_10;
    }
    RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v20 = RBX::Time::epochTimeMs();
    *((_QWORD *)this + 173) = v20;
    if ( v20 < 0 )
      return;
    goto LABEL_3;
  }
  if ( v6 < 0 )
    return;
LABEL_3:
  RBX::Time::now<(RBX::Time::SampleMethod)2>();
  context = (RBX::Instance *)this;
  v7 = RBX::Time::epochTimeMs() - *((_DWORD *)this + 346);
  v8 = "ThumbnailingCharacterLoadTime";
  if ( inGame )
    v8 = "CharacterLoadTime";
  v9 = "R6";
  if ( isR15 )
    v9 = "R15";
  *(_OWORD *)v24 = 0;
  v25 = 0;
  RBX::format((RBX *)v36, "%s_%s", v8, message);
  std::string::basic_string(&v26, v36);
  v28 = v7;
  v21 = v26;
  ptr = v27;
  v26 = 0;
  v27 = 0;
  v29 = (double)v7;
  v23 = (double)v7;
  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
    (std::vector<std::pair<std::string,double>> *)v24,
    (std::pair<std::string,double> *)&v21);
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  if ( (v26 & 1) != 0 )
    operator delete(v27);
  RBX::format((RBX *)&v30, "%s_%s_%s", v8, message, v9);
  std::string::basic_string(&v26, &v30);
  v11 = context;
  v28 = v7;
  v21 = v26;
  ptr = v27;
  v26 = 0;
  v27 = 0;
  v23 = v29;
  v12 = (double *)v24[1];
  if ( v24[1] < v25 )
  {
    *((_QWORD *)v24[1] + 2) = ptr;
    *(_OWORD *)v12 = v21;
    v21 = 0;
    ptr = 0;
    v12[3] = v23;
    v24[1] = (char *)v24[1] + 32;
    if ( (v26 & 1) == 0 )
      goto LABEL_22;
LABEL_21:
    operator delete(v27);
    goto LABEL_22;
  }
  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
    (std::vector<std::pair<std::string,double>> *)v24,
    (std::pair<std::string,double> *)&v21);
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  if ( (v26 & 1) != 0 )
    goto LABEL_21;
LABEL_22:
  v13 = RBX::DataModel::get(v11);
  if ( !v13 )
    goto LABEL_34;
  if ( (v30 & 1) != 0 )
    v14 = (const char *)v32;
  else
    v14 = &v31;
  RBX::format((RBX *)v34, "%s_Datacenter_%d", v14, *((_DWORD *)v13 + 465));
  std::string::basic_string(&v26, v34);
  v28 = v7;
  v21 = v26;
  ptr = v27;
  v26 = 0;
  v27 = 0;
  v23 = v29;
  v15 = (double *)v24[1];
  if ( v24[1] < v25 )
  {
    *((_QWORD *)v24[1] + 2) = ptr;
    *(_OWORD *)v15 = v21;
    v21 = 0;
    ptr = 0;
    v15[3] = v23;
    v24[1] = (char *)v24[1] + 32;
    if ( (v26 & 1) != 0 )
      goto LABEL_28;
    goto LABEL_32;
  }
  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
    (std::vector<std::pair<std::string,double>> *)v24,
    (std::pair<std::string,double> *)&v21);
  if ( (v21 & 1) == 0 )
  {
    if ( (v26 & 1) == 0 )
      goto LABEL_32;
LABEL_28:
    operator delete(v27);
    if ( (v34[0] & 1) == 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
  operator delete(ptr);
  if ( (v26 & 1) != 0 )
    goto LABEL_28;
LABEL_32:
  if ( (v34[0] & 1) != 0 )
LABEL_33:
    operator delete(v35);
LABEL_34:
  RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)v24, 0);
  if ( (v30 & 1) != 0 )
    operator delete(v32);
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  v16 = (void **)v24[0];
  if ( v24[0] )
  {
    v17 = (void **)v24[1];
    if ( v24[1] == v24[0] )
    {
      v19 = v24[0];
    }
    else
    {
      do
      {
        v18 = v17 - 4;
        if ( (*(_BYTE *)(v17 - 4) & 1) != 0 )
          operator delete(*(v17 - 2));
        v17 = v18;
      }
      while ( v16 != v18 );
      v19 = v24[0];
    }
    v24[1] = v16;
    operator delete(v19);
  }
}


// Address: 0x19522a0 | Name: _ZN3RBX6Player25reportScriptSecurityErrorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::Player::reportScriptSecurityError(
        RBX::Player *this,
        const std::string *hash,
        const std::string *error,
        const std::string *stack)
{
  int v6; // r9d
  _BYTE v7[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v8; // [rsp+18h] [rbp-50h]
  _BYTE v9[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v10; // [rsp+30h] [rbp-38h]
  _BYTE v11[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  std::string::basic_string(v11, hash);
  std::string::basic_string(v9, error);
  std::string::basic_string(v7, stack);
  RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string)> RBX::Player::*>::fireAndReplicateEvent(
    (unsigned int)&desc_scriptSecurityError,
    (_DWORD)this,
    (unsigned int)v11,
    (unsigned int)v9,
    (unsigned int)v7,
    v6);
  if ( (v7[0] & 1) != 0 )
  {
    operator delete(v8);
    if ( (v9[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v11[0] & 1) == 0 )
        return;
      goto LABEL_4;
    }
  }
  else if ( (v9[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v10);
  if ( (v11[0] & 1) == 0 )
    return;
LABEL_4:
  operator delete(ptr);
}


// Address: 0x19523b0 | Name: _ZN3RBX6Player10killPlayerEv
void __fastcall RBX::Player::killPlayer(RBX::Player *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_2863038));
  RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Player::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Player,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Player::*> *)desc_kill,
    this,
    &options);
}


// Address: 0x1952400 | Name: _ZN3RBX6PlayerD2Ev
void __fastcall RBX::Player::~Player(RBX::Player *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rdi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // r12
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rax
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rbx
  void *v18; // rdi
  __int64 v19; // rdi
  void *v20; // rdi
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rax
  void (__fastcall *v23)(char *, char *, __int64); // rax
  volatile signed __int32 *v24; // rdi
  volatile signed __int32 *v25; // rdi
  volatile signed __int32 *v26; // rdi
  volatile signed __int32 *v27; // rdi
  volatile signed __int32 *v28; // rdi
  volatile signed __int32 *v29; // rdi
  volatile signed __int32 *v30; // rdi
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rdi
  volatile signed __int32 *v36; // rdi

  *(_QWORD *)this = &off_2923D50;
  RBX::Player::setCharacter(this, 0);
  v2 = (_QWORD *)*((_QWORD *)this + 206);
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v4 = (void *)*((_QWORD *)this + 204);
  *((_QWORD *)this + 204) = 0;
  if ( v4 )
    operator delete(v4);
  RBX::GuiDrawImage::~GuiDrawImage((RBX::Player *)((char *)this + 1552));
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 187);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 184);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( (*((_BYTE *)this + 1440) & 1) != 0 )
    operator delete(*((void **)this + 182));
  if ( (*((_BYTE *)this + 1416) & 1) != 0 )
    operator delete(*((void **)this + 179));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 166);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 165);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 164);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 163);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 162);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 161);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 160);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 159);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 158);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 157);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 156);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 155);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 154);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 153);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 152);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 151);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 150);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 149);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 149);
  if ( v7 && !_InterlockedSub(v7 + 1, 1u) )
    operator delete((void *)v7);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 148);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 147);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 146);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 145);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 144);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 143);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 142);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 141);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 140);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 139);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 138);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 137);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 136);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 135);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 133);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( *((_QWORD *)this + 131) )
  {
    v9 = *((_QWORD *)this + 129);
    v10 = (_QWORD *)*((_QWORD *)this + 130);
    v11 = *v10;
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v9 + 8);
    **(_QWORD **)(v9 + 8) = v11;
    *((_QWORD *)this + 131) = 0;
    while ( v10 != (_QWORD *)((char *)this + 1032) )
    {
      v12 = v10;
      v10 = (_QWORD *)v10[1];
      v13 = v12[2];
      if ( v13 )
      {
        if ( (v13 & 1) == 0 )
        {
          v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
          if ( v14 )
            v14(v12 + 3, v12 + 3, 2);
        }
      }
      operator delete(v12);
    }
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 128);
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::~LRUCache((RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)((char *)this + 920));
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 872));
  v16 = *((_QWORD *)this + 105);
  if ( v16 )
  {
    v17 = *((_QWORD *)this + 106);
    v18 = (void *)*((_QWORD *)this + 105);
    if ( v17 != v16 )
    {
      do
      {
        while ( 1 )
        {
          v19 = *(_QWORD *)(v17 - 16);
          v17 -= 48;
          if ( v17 != v19 )
            break;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19);
          if ( v16 == v17 )
            goto LABEL_44;
        }
        if ( v19 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 40LL))(v19);
      }
      while ( v16 != v17 );
LABEL_44:
      v18 = (void *)*((_QWORD *)this + 105);
    }
    *((_QWORD *)this + 106) = v16;
    operator delete(v18);
  }
  v20 = (void *)*((_QWORD *)this + 96);
  if ( v20 )
    operator delete(v20);
  if ( (*((_BYTE *)this + 744) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 720) & 1) == 0 )
      goto LABEL_50;
LABEL_116:
    operator delete(*((void **)this + 92));
    if ( (*((_BYTE *)this + 696) & 1) == 0 )
      goto LABEL_52;
    goto LABEL_51;
  }
  operator delete(*((void **)this + 95));
  if ( (*((_BYTE *)this + 720) & 1) != 0 )
    goto LABEL_116;
LABEL_50:
  if ( (*((_BYTE *)this + 696) & 1) != 0 )
LABEL_51:
    operator delete(*((void **)this + 89));
LABEL_52:
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 86);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( (*((_BYTE *)this + 640) & 1) != 0 )
  {
    operator delete(*((void **)this + 82));
    if ( (*((_BYTE *)this + 616) & 1) == 0 )
    {
LABEL_58:
      if ( (*((_BYTE *)this + 592) & 1) == 0 )
        goto LABEL_59;
      goto LABEL_120;
    }
  }
  else if ( (*((_BYTE *)this + 616) & 1) == 0 )
  {
    goto LABEL_58;
  }
  operator delete(*((void **)this + 79));
  if ( (*((_BYTE *)this + 592) & 1) == 0 )
  {
LABEL_59:
    if ( (*((_BYTE *)this + 568) & 1) == 0 )
      goto LABEL_60;
    goto LABEL_121;
  }
LABEL_120:
  operator delete(*((void **)this + 76));
  if ( (*((_BYTE *)this + 568) & 1) == 0 )
  {
LABEL_60:
    if ( (*((_BYTE *)this + 544) & 1) == 0 )
      goto LABEL_61;
    goto LABEL_122;
  }
LABEL_121:
  operator delete(*((void **)this + 73));
  if ( (*((_BYTE *)this + 544) & 1) == 0 )
  {
LABEL_61:
    if ( (*((_BYTE *)this + 520) & 1) == 0 )
      goto LABEL_62;
    goto LABEL_123;
  }
LABEL_122:
  operator delete(*((void **)this + 70));
  if ( (*((_BYTE *)this + 520) & 1) == 0 )
  {
LABEL_62:
    if ( (*((_BYTE *)this + 464) & 1) == 0 )
      goto LABEL_64;
    goto LABEL_63;
  }
LABEL_123:
  operator delete(*((void **)this + 67));
  if ( (*((_BYTE *)this + 464) & 1) != 0 )
LABEL_63:
    operator delete(*((void **)this + 60));
LABEL_64:
  v22 = *((_QWORD *)this + 54);
  if ( v22 )
  {
    if ( (v22 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(char *, char *, __int64))(v22 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23((char *)this + 440, (char *)this + 440, 2);
    }
    *((_QWORD *)this + 54) = 0;
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
  v24 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v24 && !_InterlockedSub(v24 + 1, 1u) )
    operator delete((void *)v24);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 52);
  v25 = (volatile signed __int32 *)*((_QWORD *)this + 52);
  if ( v25 && !_InterlockedSub(v25 + 1, 1u) )
    operator delete((void *)v25);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 51);
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 51);
  if ( v26 && !_InterlockedSub(v26 + 1, 1u) )
    operator delete((void *)v26);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 50);
  v27 = (volatile signed __int32 *)*((_QWORD *)this + 50);
  if ( v27 && !_InterlockedSub(v27 + 1, 1u) )
    operator delete((void *)v27);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 49);
  v28 = (volatile signed __int32 *)*((_QWORD *)this + 49);
  if ( v28 && !_InterlockedSub(v28 + 1, 1u) )
    operator delete((void *)v28);
  if ( (*((_BYTE *)this + 368) & 1) != 0 )
    operator delete(*((void **)this + 48));
  v29 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  if ( v29 && !_InterlockedSub(v29 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
  v30 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  if ( v30 && !_InterlockedSub(v30 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
  v31 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  v32 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v33 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  v34 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v34 )
  {
    if ( !_InterlockedSub(v34 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v35 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v35 && !_InterlockedSub(v35 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
  v36 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v36 && !_InterlockedSub(v36 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
  _InterlockedSub(&dword_2A338D4, 1u);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1952f60 | Name: _ZN3RBX6PlayerD0Ev
void __fastcall RBX::Player::~Player(RBX::Player *this)
{
  RBX::Player::~Player(this);
  operator delete(this);
}


// Address: 0x1952f80 | Name: j__ZN3RBX7Network6Client27physicsOutBandwidthExceededEPKNS_8InstanceE
// attributes: thunk
bool __fastcall RBX::Network::Client::physicsOutBandwidthExceeded(const RBX::Instance *context)
{
  return _ZN3RBX7Network6Client27physicsOutBandwidthExceededEPKNS_8InstanceE(context);
}


// Address: 0x1952f90 | Name: j__ZN3RBX7Network6Client22getNetworkBufferHealthEPKNS_8InstanceE
// attributes: thunk
double __fastcall RBX::Network::Client::getNetworkBufferHealth(const RBX::Instance *context)
{
  return _ZN3RBX7Network6Client22getNetworkBufferHealthEPKNS_8InstanceE(context);
}


// Address: 0x1952fa0 | Name: _ZN3RBX6Player10reportStatENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::reportStat(int a1, __int64 a2)
{
  int v2; // r8d
  int v3; // r9d
  int v4; // [rsp+0h] [rbp-58h] BYREF
  __int64 v5; // [rsp+8h] [rbp-50h]
  void *v6; // [rsp+10h] [rbp-48h]
  char v7; // [rsp+18h] [rbp-40h]
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF
  void *v12; // [rsp+48h] [rbp-10h]

  std::string::basic_string(&v4, a2);
  LODWORD(v12) = 0;
  RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::Player::*>::fireAndReplicateEvent(
    (unsigned int)&desc_statsSignal,
    a1,
    (unsigned int)&v8,
    (unsigned int)&v11,
    v2,
    v3,
    0,
    0,
    0,
    v7,
    v4,
    v5,
    (_DWORD)v6,
    v10,
    0,
    v12);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  if ( (v4 & 1) != 0 )
    operator delete(v6);
}


// Address: 0x1953060 | Name: _ZN3RBX6Player19requestProfilerDataEv
void __fastcall RBX::Player::requestProfilerData(RBX::Player *this)
{
  RBX::Player *v1; // rbx
  RBX::Player *i; // rax
  __int64 v3; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Network::ClientReplicator ***v6; // rax
  RBX::Network::ClientReplicator **v7; // rbp
  RBX::Network::ClientReplicator **v8; // r14
  RBX::Network::ClientReplicator *v9; // rbx
  __int64 v10; // r15
  RBX::Reflection::ClassDescriptor *v11; // rax
  int v12; // ebp
  int v13; // edx

  if ( this )
  {
    v1 = this;
    for ( i = (RBX::Player *)*((_QWORD *)this + 11); i; i = (RBX::Player *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Network::Client>(v1)->px;
      if ( px )
      {
        v6 = (RBX::Network::ClientReplicator ***)px->children.object.px;
        if ( v6 )
        {
          v7 = *v6;
          v8 = v6[1];
          if ( *v6 != v8 )
          {
            while ( 1 )
            {
              v9 = *v7;
              if ( *v7 )
              {
                v10 = *((_QWORD *)v9 + 3);
                v11 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
                  break;
              }
              v7 += 2;
              if ( v8 == v7 )
                return;
            }
            if ( stru_29FB4A8.value )
            {
              v12 = *((_DWORD *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 63);
              v13 = *((_DWORD *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 64);
              RBX::Network::ClientReplicator::requestProfilerData(v9, v12, v13);
            }
            else
            {
              RBX::Network::ClientReplicator::requestProfilerData(v9, 0, 0);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1953170 | Name: _ZN3RBX6Player20LoadDataResultHelperEN5boost8weak_ptrIS0_EENS1_10shared_ptrIKNSt3__13mapINS5_12basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS5_4lessISC_EENSA_INS5_4pairIKSC_SE_EEEEEEEE
void __fastcall RBX::Player::LoadDataResultHelper(
        boost::weak_ptr<RBX::Player> weakPlayer,
        boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > result)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::Player *v5; // rdi
  volatile signed __int32 *v6; // r14
  _QWORD v7[5]; // [rsp+0h] [rbp-28h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)weakPlayer.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *(RBX::Player **)weakPlayer.px;
        if ( v5 )
        {
          v7[0] = weakPlayer.pn.pi_->_vptr$sp_counted_base;
          v6 = *(volatile signed __int32 **)&weakPlayer.pn.pi_->use_count_;
          v7[1] = v6;
          if ( v6 )
            _InterlockedAdd(v6 + 2, 1u);
          weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)v7;
          RBX::Player::loadDataResult(
            v5,
            (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)__PAIR128__(
                                                                                        (unsigned __int64)result.px,
                                                                                        v7));
          if ( v6 )
          {
            if ( !_InterlockedSub(v6 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
              if ( !_InterlockedSub(v6 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
            }
          }
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type *))(*(_QWORD *)v2 + 16LL))(
            v2,
            weakPlayer.pn.pi_,
            result.px);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x1953290 | Name: _ZN3RBX6Player14loadDataResultEN5boost10shared_ptrIKNSt3__13mapINS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS_10Reflection7VariantENS3_4lessISA_EENS8_INS3_4pairIKSA_SC_EEEEEEEE
void __fastcall RBX::Player::loadDataResult(
        RBX::Player *this,
        boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > result)
{
  RBX::PersistentDataStore *v2; // r14
  const RBX::Reflection::ValueMap *begin_node; // r15
  RBX::Player *v4; // rax
  RBX::Player *v5; // rbx
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdx
  __m128i v9; // xmm0
  volatile signed __int32 *v10; // xmm0_8
  __m128i v11; // [rsp+0h] [rbp-38h] BYREF

  v2 = (RBX::PersistentDataStore *)operator new(0x20u);
  begin_node = (const RBX::Reflection::ValueMap *)result.px->__tree_.__begin_node_;
  if ( !this )
    goto LABEL_7;
  v4 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::Player *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = this;
  }
  v6 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    px = RBX::ServiceProvider::refByClass<RBX::Players>(v5)->px;
  else
LABEL_7:
    px = 0;
  RBX::PersistentDataStore::PersistentDataStore(v2, begin_node, (const RBX::Players *)px, *((_DWORD *)this + 65));
  boost::shared_ptr<RBX::PersistentDataStore>::shared_ptr<RBX::PersistentDataStore>(
    (boost::shared_ptr<RBX::PersistentDataStore> *)&v11,
    v2);
  v9 = _mm_loadu_si128((const __m128i *)((char *)this + 1016));
  *(__m128i *)((char *)this + 1016) = v11;
  v11 = v9;
  v10 = (volatile signed __int32 *)_mm_shuffle_epi32(v9, 78).m128i_u64[0];
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v10 + 16LL))(v10, *(double *)&v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  *((_BYTE *)this + 265) = 1;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_dataReady);
  RBX::Player::fireWaitForDataReady(this);
}


// Address: 0x19533d0 | Name: _ZN3RBX6Player20fireWaitForDataReadyEv
void __fastcall RBX::Player::fireWaitForDataReady(RBX::Player *this)
{
  char *v1; // r12
  __int64 v2; // rbx
  __int64 v3; // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v5; // rax
  char *v6; // r15
  __int64 v7; // rdx
  char *v8; // rbx
  __int64 v9; // rax
  void (__fastcall *v10)(char *, char *, __int64); // rax
  boost::function1<void,bool> v11[2]; // [rsp+0h] [rbp-48h] BYREF

  v1 = (char *)this + 1032;
  v2 = *((_QWORD *)this + 130);
  if ( (RBX::Player *)v2 != (RBX::Player *)((char *)this + 1032) )
  {
    do
    {
      v11[0].vtable = 0;
      v3 = *(_QWORD *)(v2 + 16);
      if ( v3 )
      {
        v11[0].vtable = *(boost::detail::function::vtable_base **)(v2 + 16);
        if ( (v3 & 1) != 0 )
          v11[0].functor = *(boost::detail::function::function_buffer *)(v2 + 24);
        else
          (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(
            v2 + 24,
            &v11[0].functor,
            0);
      }
      boost::function1<void,bool>::operator()(v11, 1);
      if ( v11[0].vtable )
      {
        if ( ((__int64)v11[0].vtable & 1) == 0 )
        {
          v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v11[0].vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v4 )
            v4(&v11[0].functor, &v11[0].functor, 2);
        }
        v11[0].vtable = 0;
      }
      v2 = *(_QWORD *)(v2 + 8);
    }
    while ( v1 != (char *)v2 );
  }
  if ( *((_QWORD *)this + 131) )
  {
    v5 = *((_QWORD *)this + 129);
    v6 = (char *)*((_QWORD *)this + 130);
    v7 = *(_QWORD *)v6;
    *(_QWORD *)(v7 + 8) = *(_QWORD *)(v5 + 8);
    **(_QWORD **)(v5 + 8) = v7;
    *((_QWORD *)this + 131) = 0;
    while ( v6 != v1 )
    {
      v8 = v6;
      v6 = (char *)*((_QWORD *)v6 + 1);
      v9 = *((_QWORD *)v8 + 2);
      if ( v9 && (v9 & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(char *, char *, __int64))(v9 & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(v8 + 24, v8 + 24, 2);
      }
      operator delete(v8);
    }
  }
}


// Address: 0x1953580 | Name: _ZL22PlayerDontCareResponsePNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPSt9exception
void __fastcall PlayerDontCareResponse(std::string *response, std::exception *exception)
{
  ;
}


// Address: 0x1953590 | Name: _ZN3RBX6Player20renderStreamedRegionEPNS_5AdornE
void __fastcall RBX::Player::renderStreamedRegion(RBX::Player *this, RBX::Adorn *adorn)
{
  RBX::Player *v2; // rbx
  RBX::Player *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Network::ClientReplicator ***v7; // rax
  RBX::Network::ClientReplicator **v8; // rbx
  RBX::Network::ClientReplicator **v9; // r12
  RBX::Network::ClientReplicator *v10; // r15
  __int64 v11; // r13
  RBX::Reflection::ClassDescriptor *v12; // rax

  if ( this )
  {
    v2 = this;
    for ( i = (RBX::Player *)*((_QWORD *)this + 11); i; i = (RBX::Player *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Network::Client>(v2)->px;
      if ( px )
      {
        v7 = (RBX::Network::ClientReplicator ***)px->children.object.px;
        if ( v7 )
        {
          v8 = *v7;
          v9 = v7[1];
          if ( *v7 != v9 )
          {
            while ( 1 )
            {
              v10 = *v8;
              if ( *v8 )
              {
                v11 = *((_QWORD *)v10 + 3);
                v12 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12 + 364) )
                  break;
              }
              v8 += 2;
              if ( v9 == v8 )
                return;
            }
            RBX::Network::ClientReplicator::renderStreamedRegions(v10, adorn);
          }
        }
      }
    }
  }
}


// Address: 0x1953680 | Name: _ZN3RBX6Player20renderDPhysicsRegionEPNS_5AdornE
void __fastcall RBX::Player::renderDPhysicsRegion(RBX::Player *this, RBX::Adorn *adorn)
{
  const RBX::ModelInstance *v3; // rdi
  const RBX::PartInstance *ConstHeadFromCharacter; // rax
  const RBX::Primitive *px; // rdi
  const RBX::Assembly *ConstPrimitiveAssembly; // rax
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  const RBX::Primitive *v8; // r15
  __m128 v9; // xmm0
  volatile signed __int32 *v10; // rbx
  float v11; // xmm1_4
  RBX::Player *v12; // rax
  RBX::Player *v13; // rbx
  __int64 v14; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v16; // rax
  float v17; // eax
  float v18; // ecx
  float v19; // xmm1_4
  RBX::Color4 color; // [rsp+8h] [rbp-D0h] BYREF
  float b; // [rsp+1Ch] [rbp-BCh]
  RBX::CoordinateFrame worldC; // [rsp+20h] [rbp-B8h] BYREF
  RBX::CoordinateFrame focusOut; // [rsp+50h] [rbp-88h] BYREF
  __m128 v24; // [rsp+80h] [rbp-58h] BYREF
  __m128i v25[4]; // [rsp+90h] [rbp-48h] BYREF
  G3D::Color3 v26; // 0:kr00_12.12

  *(_OWORD *)&focusOut.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&focusOut.rotation.elt[1][1] = 0x3F800000u;
  focusOut.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&focusOut.translation.x, (__m128)0LL);
  focusOut.translation.z = 0.0;
  if ( RBX::Player::getReplicationFocusCFrame2(this, &focusOut) )
  {
    v3 = (const RBX::ModelInstance *)*((_QWORD *)this + 20);
    if ( v3 )
    {
      ConstHeadFromCharacter = RBX::Humanoid::getConstHeadFromCharacter(v3);
      if ( ConstHeadFromCharacter )
      {
        px = ConstHeadFromCharacter->primitive.px;
        if ( px )
        {
          ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(px);
          if ( ConstPrimitiveAssembly )
          {
            ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(ConstPrimitiveAssembly);
            if ( ConstAssemblyPrimitive )
            {
              v8 = ConstAssemblyPrimitive;
              RBX::Player::getReplicationFocus((const RBX::ServiceProvider **)&worldC, this);
              if ( *(_QWORD *)&worldC.rotation.elt[0][0] )
                v9 = 0;
              else
                v9 = (__m128)0x40400000u;
              focusOut.translation.y = focusOut.translation.y - v9.m128_f32[0];
              v10 = *(volatile signed __int32 **)&worldC.rotation.elt[0][2];
              if ( *(_QWORD *)&worldC.rotation.elt[0][2] )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&worldC.rotation.elt[0][2] + 8LL), 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                  if ( !_InterlockedSub(v10 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                }
              }
              v26 = RBX::Color::colorFromInt(*((_DWORD *)v8 + 130));
              v9.m128_i32[0] = LODWORD(v26.r);
              v9.m128_i32[1] = LODWORD(v26.g);
              *(_OWORD *)&worldC.rotation.elt[0][0] = 0x3F800000u;
              *(_OWORD *)&worldC.rotation.elt[1][1] = 0x3F800000u;
              worldC.rotation.elt[2][2] = 1.0;
              worldC.translation = focusOut.translation;
              v11 = *((float *)this + 124);
              color.r = v26.r;
              v25[0] = (__m128i)v9;
              v24 = _mm_shuffle_ps((__m128)v25[0], (__m128)v25[0], 77);
              LODWORD(color.g) = v24.m128_i32[0];
              b = v26.b;
              color.b = v26.b;
              color.a = 0.60000002;
              RBX::DrawAdorn::cylinder(adorn, &worldC, 1, 1.0, v11, &color, 0);
              v12 = (RBX::Player *)*((_QWORD *)this + 11);
              if ( v12 )
              {
                do
                {
                  v13 = v12;
                  v12 = (RBX::Player *)*((_QWORD *)v12 + 11);
                }
                while ( v12 );
              }
              else
              {
                v13 = this;
              }
              v14 = *((_QWORD *)v13 + 3);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( v13 )
              {
                if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                {
                  v16 = RBX::ServiceProvider::refByClass<RBX::Workspace>(v13)->px;
                  if ( v16 )
                  {
                    if ( LOBYTE(v16[8].registry.px) )
                    {
                      v17 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_load_si128(v25)));
                      v18 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_load_si128((const __m128i *)&v24)));
                      *(_OWORD *)&worldC.rotation.elt[0][0] = 0x3F800000u;
                      *(_OWORD *)&worldC.rotation.elt[1][1] = 0x3F800000u;
                      worldC.rotation.elt[2][2] = 1.0;
                      worldC.translation = focusOut.translation;
                      v19 = *((float *)this + 125);
                      color.r = v17;
                      color.g = v18;
                      color.b = b;
                      color.a = 0.30000001;
                      RBX::DrawAdorn::cylinder(adorn, &worldC, 1, 1.0, v19, &color, 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1953940 | Name: _ZNK3RBX6Player21getConstCharacterRootEv
const RBX::Primitive *__fastcall RBX::Player::getConstCharacterRoot(const RBX::Player *this)
{
  const RBX::ModelInstance *v1; // rdi
  const RBX::PartInstance *ConstHeadFromCharacter; // rax
  const RBX::Primitive *px; // rdi
  const RBX::Assembly *ConstPrimitiveAssembly; // rax

  v1 = (const RBX::ModelInstance *)*((_QWORD *)this + 20);
  if ( v1
    && (ConstHeadFromCharacter = RBX::Humanoid::getConstHeadFromCharacter(v1)) != 0
    && (px = ConstHeadFromCharacter->primitive.px) != 0
    && (ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(px)) != 0 )
  {
    return RBX::Assembly::getConstAssemblyPrimitive(ConstPrimitiveAssembly);
  }
  else
  {
    return 0;
  }
}


// Address: 0x1953980 | Name: _ZN3RBX6Player22updateSimulationRadiusEf
void __fastcall RBX::Player::updateSimulationRadius(RBX::Player *this, float a2, float value)
{
  double v3; // xmm1_8
  float v4; // xmm2_4
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  HIDWORD(v3) = 0;
  *(float *)&v3 = fmaxf(1.0, a2);
  v4 = fminf(*((float *)this + 125), *(float *)&v3);
  if ( v4 != *((float *)this + 124) )
  {
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(float)>::operator()((rbx::signal<void (float)> *)((char *)this + qword_2862D48), v4, v3);
    RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(float),rbx::remote_signal<void ()(float)>,rbx::remote_signal<void ()(float)> RBX::Player::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Player,void (float),rbx::remote_signal<void (float)>,rbx::remote_signal<void (float)> RBX::Player::*> *)event_simulationRadiusChanged,
      this,
      v4,
      &options);
  }
}


// Address: 0x1953a00 | Name: _ZN3RBX6Player19setSimulationRadiusEf
void __fastcall RBX::Player::setSimulationRadius(RBX::Player *this, float a2, float value)
{
  RBX::Player *v3; // rax
  RBX::Player *v4; // rbx
  __int64 v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Network::Server **v7; // rax
  RBX::Network::Server *v8; // rbx
  RBX::Network::NetworkOwnerJob *NetworkOwnerJob; // r14
  const RakNet::SystemAddress *v10; // r15
  RBX::SystemAddress v11; // rsi

  if ( this && *((float *)this + 124) > a2 )
  {
    v3 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::Player *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = (RBX::Network::Server **)RBX::ServiceProvider::refByClass<RBX::Network::Server>(v4);
      v8 = *v7;
      if ( *v7 )
      {
        if ( RBX::Network::Server::getNetworkOwnerJob(*v7) )
        {
          NetworkOwnerJob = RBX::Network::Server::getNetworkOwnerJob(v8);
          v10 = (const RakNet::SystemAddress *)*((_QWORD *)this + 85);
          if ( !v10 )
          {
            v10 = &stru_2A66048;
            if ( !(_BYTE)byte_2A66068 )
            {
              if ( __cxa_guard_acquire(&byte_2A66068) )
              {
                v10 = &stru_2A66048;
                RakNet::SystemAddress::SystemAddress(&stru_2A66048);
                __cxa_guard_release(&byte_2A66068);
              }
            }
          }
          v11 = RBX::Network::RakNetToRbxAddress(v10);
          RBX::Network::NetworkOwnerJob::invalidateProjectileOwnership(NetworkOwnerJob, v11);
        }
      }
    }
  }
  *((float *)this + 124) = a2;
  if ( !*((_BYTE *)this + 677) )
    *((_BYTE *)this + 677) = 1;
}


// Address: 0x1953b60 | Name: _ZNK3RBX6Player28getRemoteAddressAsRbxAddressEv
RBX::SystemAddress __fastcall RBX::Player::getRemoteAddressAsRbxAddress(const RBX::Player *this)
{
  const RakNet::SystemAddress *v1; // rbx

  v1 = (const RakNet::SystemAddress *)*((_QWORD *)this + 85);
  if ( !v1 )
  {
    v1 = &stru_2A66048;
    if ( !(_BYTE)byte_2A66068 )
    {
      if ( __cxa_guard_acquire(&byte_2A66068) )
      {
        v1 = &stru_2A66048;
        RakNet::SystemAddress::SystemAddress(&stru_2A66048);
        __cxa_guard_release(&byte_2A66068);
      }
    }
  }
  return RBX::Network::RakNetToRbxAddress(v1);
}


// Address: 0x1953bd0 | Name: _ZN3RBX6Player22setMaxSimulationRadiusEf
void __fastcall RBX::Player::setMaxSimulationRadius(RBX::Player *this, float a2, float value)
{
  float v3; // xmm1_4
  float v4[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v4[0] = fminf(1000.0, fmaxf(1.0, a2));
  if ( v4[0] != *((float *)this + 125) )
  {
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, RBX::Player *, float *))RBX::Player::prop_MaxSimulationRadius.getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      RBX::Player::prop_MaxSimulationRadius.getset.__ptr_.__value_,
      this,
      v4);
    v3 = *((float *)this + 124);
    if ( v3 > v4[0] )
      RBX::Player::setSimulationRadius(this, v4[0], v3);
  }
}


// Address: 0x1953c40 | Name: _ZNK3RBX6Player16hasCharacterHeadERN3G3D15CoordinateFrameE
const RBX::PartInstance *__fastcall RBX::Player::hasCharacterHead(const RBX::Player *this, RBX::CoordinateFrame *pos)
{
  const RBX::ModelInstance *v2; // rdi
  const RBX::PartInstance *ConstHeadFromCharacter; // rax
  const RBX::PartInstance *v4; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v6; // xmm0

  v2 = (const RBX::ModelInstance *)*((_QWORD *)this + 20);
  if ( !v2 )
    return 0;
  ConstHeadFromCharacter = RBX::Humanoid::getConstHeadFromCharacter(v2);
  if ( !ConstHeadFromCharacter )
    return 0;
  v4 = ConstHeadFromCharacter;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(ConstHeadFromCharacter);
  pos->rotation.elt[2][2] = CoordinateFrame->rotation.elt[2][2];
  v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&pos->rotation.elt[1][1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&pos->rotation.elt[0][0] = v6;
  pos->translation = CoordinateFrame->translation;
  return v4;
}


// Address: 0x1953ca0 | Name: _ZN3RBX6Player15rebuildBackpackEv
void __fastcall RBX::Player::rebuildBackpack(RBX::Player *this)
{
  std::runtime_error *exception; // r14
  __int64 v3; // rax
  _QWORD **v4; // rbx
  _QWORD **v5; // r15
  _QWORD *v6; // r14
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *v9; // rax
  RBX::Player *v10; // rbx
  __int64 v11; // r13
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Instance *px; // rdi
  RBX::Instance ***v14; // rax
  RBX::Instance **v15; // rbx
  RBX::Instance **v16; // r13
  RBX::Instance *v17; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Instance *backpack; // [rsp+8h] [rbp-40h]
  volatile signed __int32 *v21; // [rsp+10h] [rbp-38h]

  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "rebuildBackpack can only be called by the backend server");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  while ( 1 )
  {
    v3 = *((_QWORD *)this + 9);
    if ( !v3 )
      break;
    v4 = *(_QWORD ***)v3;
    v5 = *(_QWORD ***)(v3 + 8);
    if ( *(_QWORD ***)v3 == v5 )
      break;
    while ( 1 )
    {
      v6 = *v4;
      if ( *v4 )
      {
        v7 = v6[3];
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v4 += 2;
      if ( v5 == v4 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(_QWORD *))(*v6 + 88LL))(v6);
  }
LABEL_9:
  RBX::Creatable<RBX::Instance>::create<RBX::Backpack>();
  RBX::Instance::setParentInternal(backpack, (RBX::Instance *)this, 0);
  if ( this )
  {
    v9 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v9 )
    {
      do
      {
        v10 = v9;
        v9 = (RBX::Player *)*((_QWORD *)v9 + 11);
      }
      while ( v9 );
    }
    else
    {
      v10 = this;
    }
    v11 = *((_QWORD *)v10 + 3);
    v12 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::StarterPackService>(v10)->px;
      if ( px )
        copyChildrenToBackpack(px, backpack);
    }
  }
  v14 = (RBX::Instance ***)*((_QWORD *)this + 9);
  if ( v14 )
  {
    v15 = *v14;
    v16 = v14[1];
    if ( *v14 != v16 )
    {
      while ( 1 )
      {
        v17 = *v15;
        if ( *v15 )
        {
          descriptor = v17->descriptor;
          v19 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v19 + 363) <= *((unsigned __int16 *)v19 + 364) )
            break;
        }
        v15 += 2;
        if ( v16 == v15 )
          goto LABEL_24;
      }
      copyChildrenToBackpack(v17, backpack);
    }
  }
LABEL_24:
  if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v21 + 16LL))();
    if ( !_InterlockedSub(v21 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v21 + 24LL))();
  }
}


// Address: 0x1953ee0 | Name: _ZN3RBX6Player15onCharacterDiedEv
void __fastcall RBX::Player::onCharacterDied(RBX::Player *this)
{
  RBX::Player *v1; // rax
  RBX::Player *v2; // r14
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *v5; // rax
  RBX::Player *v6; // rbx
  __int64 v7; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  RBX::Reflection::ClassDescriptor *v9; // rax
  char v10; // r15
  RBX::Player *v11; // rax
  RBX::Player *v12; // rbx
  __int64 v13; // rbp
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::TimerService *v15; // rax
  RBX::TimerService *v16; // rbx
  double v17; // xmm0_8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void *v22; // rax
  volatile signed __int32 *v23; // r14
  void *p_func; // rsi
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v26; // rbx
  boost::function0<void>_0 func; // [rsp+0h] [rbp-68h] BYREF
  void *v28; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v29; // [rsp+28h] [rbp-40h]
  double seconds; // [rsp+30h] [rbp-38h]

  if ( !this )
    return;
  v1 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::Player *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  v5 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    do
    {
      v6 = v5;
      v5 = (RBX::Player *)*((_QWORD *)v5 + 11);
    }
    while ( v5 );
  }
  else
  {
    v6 = this;
  }
  v7 = *((_QWORD *)v6 + 3);
  px = 0;
  v10 = 1;
  v9 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
  {
LABEL_15:
    if ( stru_2A631F8.value )
      goto LABEL_17;
    goto LABEL_16;
  }
  px = RBX::ServiceProvider::refByClass<RBX::Players>(v6)->px;
  if ( px )
  {
    if ( !BYTE1(px[2].weak_this_.px) )
      return;
    v10 = 0;
    goto LABEL_15;
  }
  px = 0;
  if ( !stru_2A631F8.value )
LABEL_16:
    RBX::Player::calculateNextSpawnLocation_Deprecated(this, v2);
LABEL_17:
  v11 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v11 )
  {
    do
    {
      v12 = v11;
      v11 = (RBX::Player *)*((_QWORD *)v11 + 11);
    }
    while ( v11 );
  }
  else
  {
    v12 = this;
  }
  v13 = *((_QWORD *)v12 + 3);
  v14 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                            + 364) )
  {
    v15 = RBX::ServiceProvider::create<RBX::TimerService>(v12);
    if ( v15 )
    {
      v16 = v15;
      if ( v10 )
      {
        v17 = 5.0;
        if ( !*((_BYTE *)this + 268) )
          goto LABEL_29;
      }
      else
      {
        v17 = *((float *)&px[2].weak_this_.px + 1);
        if ( !*((_BYTE *)this + 268) )
        {
LABEL_29:
          seconds = v17;
          *((_BYTE *)this + 268) = 1;
          RBX::shared_from<RBX::Player>(&v28, this);
          v22 = v28;
          v23 = v29;
          if ( v29 )
          {
            _InterlockedAdd(v29 + 2, 1u);
            func.vtable = 0;
            _InterlockedAdd(v23 + 2, 1u);
            _InterlockedAdd(v23 + 2, 1u);
            _InterlockedAdd(v23 + 2, 1u);
            _InterlockedAdd(v23 + 2, 1u);
            func.functor.obj_ptr = v22;
            *((_QWORD *)&func.functor.data + 1) = v23;
            _InterlockedAdd(v23 + 2, 1u);
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, __int64, __int64, __int64, __int64, boost::detail::function::vtable_base *, void *, _QWORD))(*(_QWORD *)v23 + 16LL))(
                v23,
                this,
                v18,
                v19,
                v20,
                v21,
                func.vtable,
                func.functor.obj_ptr,
                *((_QWORD *)&func.functor.data + 1));
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
            func.vtable = (boost::detail::function::vtable_base *)&stru_2923F48;
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
          }
          else
          {
            *(_OWORD *)&func.functor.obj_ptr = (unsigned __int64)v28;
            func.vtable = (boost::detail::function::vtable_base *)&stru_2923F48;
          }
          p_func = &func;
          RBX::TimerService::delay(v16, func, seconds);
          if ( func.vtable )
          {
            if ( ((__int64)func.vtable & 1) == 0 )
            {
              v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)func.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v25 )
              {
                p_func = &func.functor;
                v25(&func.functor, &func.functor, 2);
              }
            }
            func.vtable = 0;
          }
          if ( v23 )
          {
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v23 + 16LL))(v23, p_func);
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
          }
          v26 = v29;
          if ( v29 )
          {
            if ( !_InterlockedSub(v29 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v26 + 16LL))(v26, p_func);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
          }
        }
      }
      if ( rbx::signals::connection::connected((const rbx::signals::connection *)this + 49) )
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 49);
    }
  }
}


// Address: 0x1954350 | Name: _ZN3RBX6Player27resetLocalPlayerGuiIfNeededEv
void __fastcall RBX::Player::resetLocalPlayerGuiIfNeeded(RBX::Player *this)
{
  RBX::Player *v1; // rax
  RBX::Player *v2; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::BasePlayerGui ***v6; // rax
  RBX::BasePlayerGui **v7; // rbx
  RBX::BasePlayerGui **v8; // r13
  RBX::BasePlayerGui *v9; // r12
  __int64 v10; // rbp
  RBX::Reflection::ClassDescriptor *v11; // rax

  if ( this )
  {
    v1 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::Player *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v4 = *((_QWORD *)v2 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::StarterGuiService>(v2)->px;
  }
  else
  {
    px = 0;
  }
  v6 = (RBX::BasePlayerGui ***)*((_QWORD *)this + 9);
  if ( v6 )
  {
    v7 = *v6;
    v8 = v6[1];
    if ( *v6 != v8 )
    {
      while ( 1 )
      {
        v9 = *v7;
        if ( *v7 )
        {
          v10 = *((_QWORD *)v9 + 3);
          v11 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
            break;
        }
        v7 += 2;
        if ( v8 == v7 )
          return;
      }
      if ( px )
      {
        if ( *((_BYTE *)this + 1548) )
        {
          if ( BYTE1(px[3].weak_this_.px) )
            RBX::BasePlayerGui::resetPlayerGui(v9);
        }
        else
        {
          *((_BYTE *)this + 1548) = 1;
        }
      }
    }
  }
}


// Address: 0x1954460 | Name: _ZN3RBX6Player10rebuildGuiEv
void __fastcall RBX::Player::rebuildGui(RBX::Player *this)
{
  RBX::Player *v1; // rax
  RBX::Player *v2; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PlayerGui ***v6; // rax
  RBX::PlayerGui **v7; // rbx
  RBX::PlayerGui **v8; // r13
  RBX::PlayerGui *v9; // r12
  __int64 v10; // rbp
  RBX::Reflection::ClassDescriptor *v11; // rax

  if ( this )
  {
    v1 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::Player *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v4 = *((_QWORD *)v2 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::StarterGuiService>(v2)->px;
  }
  else
  {
    px = 0;
  }
  v6 = (RBX::PlayerGui ***)*((_QWORD *)this + 9);
  if ( v6 )
  {
    v7 = *v6;
    v8 = v6[1];
    if ( *v6 != v8 )
    {
      while ( 1 )
      {
        v9 = *v7;
        if ( *v7 )
        {
          v10 = *((_QWORD *)v9 + 3);
          v11 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
            break;
        }
        v7 += 2;
        if ( v8 == v7 )
          return;
      }
      if ( px )
      {
        if ( *((_BYTE *)this + 1548) )
        {
          if ( BYTE1(px[3].weak_this_.px) )
          {
            RBX::PlayerGui::setScreenOrientation(v9, SHIDWORD(px[3].weak_this_.px));
            RBX::BasePlayerGui::resetPlayerGui(v9);
            copyChildrenToGui(px, (RBX::Instance *)v9, 0);
          }
        }
        else
        {
          RBX::PlayerGui::setScreenOrientation(v9, SHIDWORD(px[3].weak_this_.px));
          copyChildrenToGui(px, (RBX::Instance *)v9, 1);
          *((_BYTE *)this + 1548) = 1;
        }
      }
    }
  }
}


// Address: 0x19545b0 | Name: _ZN3RBX6Player26onCharacterChangedFrontendEv
void __fastcall RBX::Player::onCharacterChangedFrontend(RBX::Player *this)
{
  float v1; // xmm1_4
  RBX::Player *v3; // rax
  RBX::Player *v4; // rbx
  RBX::Workspace *px; // r14
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // rdi
  RBX::Humanoid *v9; // rax
  unsigned __int64 v10; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Camera *v12; // rax
  RBX::Camera *v13; // rax
  RBX::Camera *v14; // rax
  RBX::OnDemandInstance *v15; // rax
  rbx::signals::connection *v16; // r15
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Humanoid> v19; // [rsp+10h] [rbp-48h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Player,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Player *>,boost::arg<1> > > function; // [rsp+20h] [rbp-38h] BYREF

  if ( RBX::Players::findLocalPlayer((RBX::Instance *)this) == this )
  {
    if ( this )
    {
      v3 = (RBX::Player *)*((_QWORD *)this + 11);
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = (RBX::Player *)*((_QWORD *)v3 + 11);
        }
        while ( v3 );
      }
      else
      {
        v4 = this;
      }
      v6 = *((_QWORD *)v4 + 3);
      px = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v4)->px;
    }
    else
    {
      px = 0;
    }
    v8 = (RBX::Instance *)*((_QWORD *)this + 20);
    if ( v8 )
    {
      v9 = RBX::Humanoid::modelIsCharacter(v8);
      if ( v9 )
      {
        RBX::shared_from<RBX::Humanoid>(&v19, v9);
        RBX::Player::setupHumanoid(this, (boost::shared_ptr<RBX::Humanoid>)__PAIR128__(v10, &v19));
        pi = v19.pn.pi_;
        if ( v19.pn.pi_ && !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      else
      {
        v15 = RBX::Instance::onDemandWrite(*((RBX::Instance **)this + 20));
        function.f_ = (boost::_mfi::mf1<void,RBX::Player,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Player::characterChildAdded;
        function.l_.a1_.t_ = this;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Player,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Player*>,boost::arg<1>>>>(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v15 + 1,
          &function);
        v16 = (rbx::signals::connection *)((char *)this + 1192);
        if ( rbx::signals::connection::operator!=(v16, &other) )
        {
          rbx::signals::connection::disconnect(v16);
          rbx::signals::connection::operator=(v16, &other);
        }
        p = other.weak_slot.p_;
        if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
          operator delete(p);
      }
      RBX::Workspace::setDefaultMouseCommand(px);
    }
    else
    {
      v12 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)px + 392LL))(px);
      RBX::Camera::setCameraType(v12, RBX::Camera::CameraType::FIXED_CAMERA);
      v13 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)px + 392LL))(px);
      RBX::Camera::setDistanceFromTarget(v13, 0.0, v1);
      v14 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)px + 392LL))(px);
      RBX::Camera::zoom(v14, *(double *)_mm_cvtsi32_si128(0xBF800000).m128i_i64, v1);
    }
  }
}


// Address: 0x19547e0 | Name: _ZN3RBX6Player21updateBadHatHeuristicEv
void __fastcall RBX::Player::updateBadHatHeuristic(RBX::Player *this)
{
  RBX::Time v1; // xmm0_8
  double v2; // xmm1_8
  int v3; // eax

  v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v2 = v1.sec - *((double *)this + 28);
  if ( v2 >= 10.0 )
  {
    if ( v2 > 60.0 )
    {
      v3 = *((_DWORD *)this + 58) - (int)(v2 / 60.0);
      if ( v3 < 0 )
        v3 = 0;
      *((_DWORD *)this + 58) = v3;
    }
  }
  else
  {
    ++*((_DWORD *)this + 58);
  }
  *((double *)this + 28) = v1.sec;
}


// Address: 0x1954840 | Name: _ZN3RBX6Player37calculateNextSpawnLocation_DeprecatedEPKNS_15ServiceProviderE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Player::calculateNextSpawnLocation_Deprecated(
        RBX::Player *this,
        const RBX::ServiceProvider *serviceProvider)
{
  __m128 v2; // xmm0
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v5; // rbx
  RBX::Workspace *v6; // rcx
  RBX::SpawnLocation *SpawnLocation; // r12
  boost::detail::sp_counted_base *v8; // r13
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  int forcefieldDuration; // ebp
  boost::weak_ptr<RBX::Player> v11; // rdx
  const RBX::ServiceProvider *v12; // r8
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v15; // rdi
  __m128 v16; // xmm4
  __m128 f_low; // xmm4
  __m128 f_high; // xmm1
  double *v19; // rax
  __m128 v20; // xmm2 OVERLAPPED
  void *v21; // rdi
  std::runtime_error *exception; // rbp
  float arg2; // [rsp+4h] [rbp-E4h]
  rbx::signals::connection other; // [rsp+8h] [rbp-E0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player> &,const RBX::ServiceProvider *),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<const RBX::ServiceProvider *> > > function; // [rsp+10h] [rbp-D8h] BYREF
  __int128 v26; // [rsp+30h] [rbp-B8h] BYREF
  void *ptr; // [rsp+40h] [rbp-A8h]
  __m128 v28; // [rsp+50h] [rbp-98h]
  __int128 v29; // [rsp+60h] [rbp-88h]
  __int128 v30; // [rsp+70h] [rbp-78h]
  __int128 v31; // [rsp+80h] [rbp-68h]
  boost::weak_ptr<RBX::Player> a1; // [rsp+98h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::ModelInstance> characterModel; // [rsp+A8h] [rbp-40h] BYREF
  RBX::Vector3 RandomSpawnPosition; // 0:kr00_12.12

  px = RBX::ServiceProvider::refByClass<RBX::Workspace>(serviceProvider)->px;
  if ( !px )
  {
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "Player:calculateNextSpawnLocation - ServiceProvider didn't have a Workspace", 0);
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "calculateNextSpawnLocation can only be called when Player is in the world");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = RBX::ServiceProvider::refByClass<RBX::SpawnerService>(serviceProvider)->px;
  if ( !v5 )
    goto LABEL_27;
  if ( *((_BYTE *)this + 671) )
  {
    v2 = 0;
    v26 = 0;
    ptr = 0;
  }
  else
  {
    std::string::basic_string(&v26, (char *)this + 696);
  }
  SpawnLocation = (RBX::SpawnLocation *)RBX::SpawnerService::GetSpawnLocation(v5, this, &v26);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  if ( SpawnLocation )
  {
    characterModel.px = (boost::shared_ptr<RBX::ModelInstance>::element_type *)*((_QWORD *)this + 132);
    v8 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 133);
    characterModel.pn.pi_ = v8;
    if ( v8 )
      _InterlockedAdd(&v8->use_count_, 1u);
    RandomSpawnPosition = getRandomSpawnPosition(
                            SpawnLocation,
                            (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__((unsigned __int64)px, &characterModel),
                            v6);
    v2.m128_i32[0] = LODWORD(RandomSpawnPosition.x);
    v2.m128_i32[1] = LODWORD(RandomSpawnPosition.y);
    v28 = v2;
    arg2 = RandomSpawnPosition.z;
    if ( v8 )
    {
      if ( !_InterlockedSub(&v8->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ModelInstance> *))v8->_vptr$sp_counted_base
         + 2))(
          v8,
          &characterModel);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(SpawnLocation);
    v30 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v29 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v31 = LODWORD(CoordinateFrame->rotation.elt[2][2]);
    forcefieldDuration = SpawnLocation->forcefieldDuration;
    RBX::weak_from<RBX::Player>(this);
    v11.px = &a1;
    v11.pn.pi_ = (boost::detail::sp_counted_base *)serviceProvider;
    boost::bind<void,boost::weak_ptr<RBX::Player> &,RBX::ServiceProvider const*,boost::weak_ptr<RBX::Player>,RBX::ServiceProvider const*>(
      &function,
      calculateNextSpawnLocationHelper_Deprecated,
      v11,
      v12);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player> &,RBX::ServiceProvider const*),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Player>>,boost::_bi::value<RBX::ServiceProvider const*>>>>(
      &SpawnLocation->propertyChangedSignal,
      &function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 51, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 51);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 51, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    pi = function.l_.a1_.t_.pn.pi_;
    if ( function.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v15 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    v16 = v28;
  }
  else
  {
LABEL_27:
    RBX::Workspace::computeExtentsWorldApprox((RBX::Extents *)&function, (const RBX::Workspace *)px);
    f_low = (__m128)LODWORD(function.f_);
    f_high = (__m128)HIDWORD(function.f_);
    if ( *(float *)&function.f_ <= 0.0
      && *((float *)&function.f_ + 1) <= 0.0
      && *(float *)&function.l_.a1_.t_.px <= 0.0
      && *((float *)&function.l_.a1_.t_.px + 1) >= 0.0
      && *(float *)&function.l_.a1_.t_.pn.pi_ >= 0.0
      && *((float *)&function.l_.a1_.t_.pn.pi_ + 1) >= 0.0 )
    {
      arg2 = 0.0;
      v16 = *(__m128 *)&stru_3EB240.x;
    }
    else
    {
      f_low.m128_f32[0] = (float)((float)(*(float *)&function.f_ + *((float *)&function.l_.a1_.t_.px + 1)) * 0.5) + 0.0;
      f_high.m128_f32[0] = *((float *)&function.f_ + 1) + 100.0;
      v16 = _mm_unpacklo_ps(f_low, f_high);
      arg2 = (float)((float)(*(float *)&function.l_.a1_.t_.px + *((float *)&function.l_.a1_.t_.pn.pi_ + 1)) * 0.5) + 0.0;
    }
    forcefieldDuration = 0;
    v30 = 0x3F800000u;
    v31 = 0x3F800000u;
    v29 = 0x3F800000u;
  }
  v28 = v16;
  if ( byte_29FB450 )
    FLog::FastLogF(
      byte_29FB450,
      "next spawn location = (%f,%f,%f)",
      _mm_shuffle_ps(v28, v28, 229).m128_f32[0],
      arg2,
      0.0,
      v16.m128_f32[0]);
  v19 = (double *)operator new(0x40u);
  v20 = v28;
  _mm_storel_ps(v19, v28);
  *((float *)v19 + 2) = arg2;
  *((_DWORD *)v19 + 3) = forcefieldDuration;
  *((_OWORD *)v19 + 1) = v30;
  *((_OWORD *)v19 + 2) = v29;
  *((_DWORD *)v19 + 12) = v31;
  _mm_storel_ps((double *)((char *)v19 + 52), v20);
  *((float *)v19 + 15) = arg2;
  v21 = (void *)*((_QWORD *)this + 96);
  *((_QWORD *)this + 96) = v19;
  if ( v21 )
    operator delete(v21);
  rbx::signal<void ()(G3D::Vector3)>::operator()(
    (rbx::signal<void (G3D::Vector3)> *)this + 156,
    *(G3D::Vector3 *)((char *)&v20 - 8));
}


// Address: 0x1954d10 | Name: _ZNK3RBX6Player28calculatesSpawnLocationEarlyEv
bool __fastcall RBX::Player::calculatesSpawnLocationEarly(const RBX::Player *this)
{
  return *((_BYTE *)this + 670);
}


// Address: 0x1954d20 | Name: _ZN3RBX6Player15setTeamInternalEPNS_4TeamE
void __fastcall RBX::Player::setTeamInternal(RBX::Player *this, RBX::Team *value)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::Team *v6; // r12
  volatile signed __int32 *v7; // rbx
  signed __int32 v8; // eax
  RBX::Team *v9; // r12
  signed __int32 v10; // ett
  boost::weak_ptr<RBX::Team> v11; // rax
  volatile signed __int32 *v12; // rdi
  __int128 v13; // [rsp+0h] [rbp-38h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::Team *)*((_QWORD *)this + 30);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 31);
    if ( v7 )
    {
      v8 = *((_DWORD *)v7 + 2);
      v9 = 0;
      while ( v8 )
      {
        v10 = v8;
        v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
        if ( v10 == v8 )
        {
          v9 = (RBX::Team *)*((_QWORD *)this + 30);
          goto LABEL_18;
        }
      }
      v7 = 0;
    }
    else
    {
      v7 = 0;
      v9 = 0;
    }
LABEL_18:
    v11 = RBX::weak_from<RBX::Team>(value);
    v12 = (volatile signed __int32 *)*((_QWORD *)this + 31);
    *((_OWORD *)this + 15) = v13;
    if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Team *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 24LL))(
        v12,
        value,
        v11.pn.pi_);
    if ( v9 )
      RBX::Team::playerRemoved(v9, this);
    if ( value )
      RBX::Team::playerAdded(value, this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Player::prop_Team);
    if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
}


// Address: 0x1954ed0 | Name: _ZN3RBX6Player20onLocalPlayerNotIdleEPNS_15ServiceProviderE
void __fastcall RBX::Player::onLocalPlayerNotIdle(RBX::ServiceProvider *serviceProvider)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::OnDemandInstance *v2; // r14
  RBX::OnDemandInstance *v3; // rax
  RBX::OnDemandInstance *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  px = RBX::ServiceProvider::refByClass<RBX::Players>(serviceProvider)->px;
  if ( px )
  {
    v2 = px[2].onDemandPtr.px;
    if ( v2 )
    {
      v3 = (RBX::OnDemandInstance *)*((_QWORD *)v2 + 11);
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = (RBX::OnDemandInstance *)*((_QWORD *)v3 + 11);
        }
        while ( v3 );
      }
      else
      {
        v4 = v2;
      }
      v5 = *((_QWORD *)v4 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        *((RBX::Time *)v2 + 175) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    }
  }
}


// Address: 0x1954f60 | Name: _ZN3RBX6Player26registerLocalPlayerNotIdleEv
void __fastcall RBX::Player::registerLocalPlayerNotIdle(RBX::Player *this)
{
  *((RBX::Time *)this + 175) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x1954f80 | Name: _ZN3RBX6Player19doPeriodicIdleCheckEv
void __fastcall RBX::Player::doPeriodicIdleCheck(RBX::Player *this)
{
  RBX::Player *v1; // rax
  RBX::Player *v2; // rbx
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *v5; // rax
  RBX::Player *v6; // rbx
  __int64 v7; // r14
  RBX::Reflection::ClassDescriptor *v8; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Player *v10; // rax
  RBX::Player *v11; // rbx
  __int64 v12; // r14
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::TimerService *v14; // rax
  RBX::TimerService *v15; // r14
  boost::shared_ptr<RBX::Player> v16; // rdx
  void *p_l; // rsi
  void (__fastcall *v18)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v20; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Player>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Player> > > > v21; // [rsp+0h] [rbp-78h] BYREF
  __int64 a1; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-40h]
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Player>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Player> > > > v24; // [rsp+40h] [rbp-38h] BYREF

  if ( this )
  {
    v1 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::Player *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( *((double *)this + 175) != 0.0 )
      {
        *((double *)&v21.f_.f_ + 1) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 175);
        if ( *((double *)&v21.f_.f_ + 1) > idlePeriod.sec )
        {
          v5 = (RBX::Player *)*((_QWORD *)this + 11);
          if ( v5 )
          {
            do
            {
              v6 = v5;
              v5 = (RBX::Player *)*((_QWORD *)v5 + 11);
            }
            while ( v5 );
          }
          else
          {
            v6 = this;
          }
          v7 = *((_QWORD *)v6 + 3);
          v8 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                                  + 364) )
          {
            px = RBX::ServiceProvider::refByClass<RBX::Players>(v6)->px;
            if ( px )
            {
              if ( px[2].onDemandPtr.px && RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
                rbx::signal<void ()(double)>::operator()(
                  (rbx::signal<void (double)> *)this + 157,
                  *((double *)&v21.f_.f_ + 1),
                  0.0);
            }
          }
        }
      }
      v10 = (RBX::Player *)*((_QWORD *)this + 11);
      if ( v10 )
      {
        do
        {
          v11 = v10;
          v10 = (RBX::Player *)*((_QWORD *)v10 + 11);
        }
        while ( v10 );
      }
      else
      {
        v11 = this;
      }
      v12 = *((_QWORD *)v11 + 3);
      v13 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                                + 364) )
      {
        v14 = RBX::ServiceProvider::create<RBX::TimerService>(v11);
        if ( v14 )
        {
          v15 = v14;
          RBX::shared_from<RBX::Player>(&a1, this);
          v16.px = 0;
          v16.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
          boost::bind<void,RBX::Player,boost::shared_ptr<RBX::Player>>(&v24, RBX::Player::doPeriodicIdleCheck, v16);
          boost::function0<void>::function0<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Player>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Player>>>>>(
            (boost::function0<void>_0 *)&v21.l_,
            v21,
            (boost::enable_if_c<true,int>::type)&v24);
          p_l = &v21.l_;
          RBX::TimerService::delay(v15, (boost::function0<void>_0)v21, 30.0);
          if ( v21.l_.a1_.t_.px )
          {
            if ( ((__int64)v21.l_.a1_.t_.px & 1) == 0 )
            {
              v18 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)v21.l_.a1_.t_.px & 0xFFFFFFFFFFFFFFFELL);
              if ( v18 )
              {
                p_l = &v21.l_.a1_.t_.pn;
                v18(&v21.l_.a1_.t_.pn, &v21.l_.a1_.t_.pn, 2);
              }
            }
            v21.l_.a1_.t_.px = 0;
          }
          pi = v24.l_.a1_.t_.pn.pi_;
          if ( v24.l_.a1_.t_.pn.pi_ )
          {
            if ( !_InterlockedSub(&v24.l_.a1_.t_.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))pi->_vptr$sp_counted_base + 2))(
                pi,
                p_l);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v20 = v23;
          if ( v23 && !_InterlockedSub(v23 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v20 + 16LL))(v20, p_l);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
      }
    }
  }
}


// Address: 0x19552c0 | Name: _ZN3RBX6Player17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Player::onServiceProvider(
        RBX::Player *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  float v3; // xmm1_4
  RBX::ServiceProvider *v5; // rbp
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  _QWORD **v9; // rbx
  _QWORD **v10; // rbp
  _QWORD *v11; // r12
  __int64 v12; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *LocalPlayer; // rax
  void *v15; // rdi
  bool v16; // al
  RBX::Player *v17; // rax
  RBX::Player *v18; // rbx
  __int64 v19; // r15
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::StarterPlayerService *v21; // rax
  RBX::StarterPlayerService *v22; // rbx
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rax
  __int64 **v26; // rax
  __int64 *v27; // rbx
  __int64 v28; // r12
  __int64 v29; // r15
  RBX::Reflection::ClassDescriptor *v30; // rax
  float v31; // xmm0_4
  float v32; // xmm1_4
  __int64 v33; // rax
  RBX::Humanoid ***v34; // rax
  RBX::Humanoid **v35; // rbp
  RBX::Humanoid **v36; // r12
  RBX::Humanoid *v37; // rbx
  __int64 v38; // r15
  RBX::Reflection::ClassDescriptor *v39; // rax
  float v40; // xmm2_4
  __int64 v41; // rax
  RBX::Humanoid ***v42; // rax
  RBX::Humanoid **v43; // rbp
  RBX::Humanoid **v44; // r12
  RBX::Humanoid *v45; // rbx
  __int64 v46; // r15
  RBX::Reflection::ClassDescriptor *v47; // rax
  char v48; // al
  void *v49; // rdi
  RBX::Player *v50; // rax
  RBX::Player *v51; // rbx
  __int64 v52; // r12
  RBX::Reflection::ClassDescriptor *v53; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  void *v55; // rdi
  void *v56; // rdi
  void *v57; // rdi
  void *ptr; // [rsp+0h] [rbp-88h] BYREF
  RBX::ServiceProvider *v59; // [rsp+8h] [rbp-80h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,std::string,int>,boost::_bi::list3<boost::_bi::value<RBX::GuiService *>,boost::arg<1>,boost::_bi::value<RBX::ConnectionError> > > function; // [rsp+10h] [rbp-78h] BYREF
  RBX::StarterPlayerService *v61; // [rsp+38h] [rbp-50h]
  __int64 *v62; // [rsp+40h] [rbp-48h]
  void *v63; // [rsp+48h] [rbp-40h]
  void *v64; // [rsp+50h] [rbp-38h]

  v5 = oldProvider;
  if ( oldProvider && RBX::Players::backendProcessing((const RBX::Instance *)oldProvider, 1) )
  {
    v59 = oldProvider;
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 133);
    *((_OWORD *)this + 66) = 0;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    RBX::Player::setCharacter(this, 0);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 50);
    v8 = *((_QWORD *)this + 9);
    if ( v8 )
    {
      v9 = *(_QWORD ***)v8;
      v10 = *(_QWORD ***)(v8 + 8);
      if ( *(_QWORD ***)v8 != v10 )
      {
        while ( 1 )
        {
          v11 = *v9;
          if ( *v9 )
          {
            v12 = v11[3];
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              break;
          }
          v9 += 2;
          if ( v10 == v9 )
            goto LABEL_14;
        }
        (*(void (__fastcall **)(_QWORD *))(*v11 + 88LL))(v11);
      }
    }
LABEL_14:
    v5 = v59;
    if ( rbx::signals::connection::connected((const rbx::signals::connection *)this + 49) )
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 49);
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, v5, newProvider);
  if ( newProvider && !RBX::Players::isCloudEdit((const RBX::Instance *)newProvider) )
  {
    if ( RBX::Players::frontendProcessing((const RBX::Instance *)newProvider, 1) )
    {
      RBX::Player::onCharacterChangedFrontend(this);
      LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)newProvider);
      if ( LocalPlayer )
      {
        if ( LocalPlayer == this )
          RBX::Player::rebuildPlayerScripts(this);
      }
    }
    if ( RBX::Players::backendProcessing((const RBX::Instance *)newProvider, 1) )
    {
      function.f_ = (boost::_mfi::mf2<void,RBX::GuiService,std::string,int>)(unsigned __int64)RBX::Player::onCharacterDied;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 140);
      rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Player>,boost::_bi::list1<boost::_bi::value<RBX::Player*>>>>(
        (rbx::signal<void ()> *)this + 139,
        (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Player>,boost::_bi::list1<boost::_bi::value<RBX::Player *> > > *)&function);
      if ( rbx::signals::connection::operator!=(
             (const rbx::signals::connection *)this + 50,
             (const rbx::signals::connection *)&ptr) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 50);
        rbx::signals::connection::operator=(
          (rbx::signals::connection *)this + 50,
          (const rbx::signals::connection *)&ptr);
      }
      v15 = ptr;
      if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
        operator delete(v15);
    }
    v16 = RBX::Players::backendProcessing((const RBX::Instance *)newProvider, 1);
    if ( this && !v5 && v16 )
    {
      v17 = (RBX::Player *)*((_QWORD *)this + 11);
      if ( v17 )
      {
        do
        {
          v18 = v17;
          v17 = (RBX::Player *)*((_QWORD *)v17 + 11);
        }
        while ( v17 );
      }
      else
      {
        v18 = this;
      }
      v19 = *((_QWORD *)v18 + 3);
      v20 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                + 364) )
      {
        v21 = RBX::ServiceProvider::create<RBX::StarterPlayerService>(v18);
        if ( v21 )
        {
          v22 = v21;
          v23 = *((_DWORD *)v21 + 33);
          v24 = *((_DWORD *)this + 376) == v23;
          v61 = v22;
          if ( !v24 )
          {
            *((_DWORD *)this + 376) = v23;
            v25 = *((_QWORD *)this + 20);
            if ( v25 )
            {
              v26 = *(__int64 ***)(v25 + 72);
              if ( v26 )
              {
                v27 = *v26;
                v62 = v26[1];
                if ( v27 != v62 )
                {
                  while ( 1 )
                  {
                    v28 = *v27;
                    if ( *v27 )
                    {
                      v29 = *(_QWORD *)(v28 + 24);
                      v30 = Class_getDescriptorPtr(0);
                      if ( *(unsigned __int16 *)(v29 + 726) - (unsigned int)*((unsigned __int16 *)v30 + 363) <= *((unsigned __int16 *)v30 + 364) )
                        break;
                    }
                    v27 += 2;
                    if ( v62 == v27 )
                      goto LABEL_46;
                  }
                  RBX::ICharacterSubject::setCameraMode(
                    (RBX::ICharacterSubject *)(v28 + 440),
                    *((RBX::Camera::CameraMode *)this + 376));
                }
              }
            }
LABEL_46:
            RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_cameraMode);
            v22 = v61;
          }
          RBX::Player::setCameraMaxZoomDistance(this, *((float *)v22 + 36), v3);
          RBX::Player::setCameraMinZoomDistance(this, *((float *)v22 + 37), v3);
          v31 = fmaxf(0.0, *((float *)v22 + 35));
          v32 = *((float *)this + 378);
          v59 = 0;
          if ( v32 != v31 )
          {
            *((float *)this + 378) = v31;
            v33 = *((_QWORD *)this + 20);
            if ( v33 )
            {
              v34 = *(RBX::Humanoid ****)(v33 + 72);
              if ( v34 )
              {
                v35 = *v34;
                v36 = v34[1];
                if ( *v34 != v36 )
                {
                  while ( 1 )
                  {
                    v37 = *v35;
                    if ( *v35 )
                    {
                      v38 = *((_QWORD *)v37 + 3);
                      v39 = Class_getDescriptorPtr(0);
                      if ( *(unsigned __int16 *)(v38 + 726) - (unsigned int)*((unsigned __int16 *)v39 + 363) <= *((unsigned __int16 *)v39 + 364) )
                        break;
                    }
                    v35 += 2;
                    if ( v36 == v35 )
                      goto LABEL_56;
                  }
                  RBX::Humanoid::setHealthDisplayDistance(v37, *((float *)this + 378), v32);
                }
              }
            }
LABEL_56:
            RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_healthDisplayDistance);
            v5 = v59;
            v22 = v61;
          }
          v40 = fmaxf(0.0, *((float *)v22 + 34));
          if ( *((float *)this + 377) != v40 )
          {
            *((float *)this + 377) = v40;
            v41 = *((_QWORD *)this + 20);
            if ( v41 )
            {
              v42 = *(RBX::Humanoid ****)(v41 + 72);
              if ( v42 )
              {
                v43 = *v42;
                v44 = v42[1];
                if ( *v42 != v44 )
                {
                  while ( 1 )
                  {
                    v45 = *v43;
                    if ( *v43 )
                    {
                      v46 = *((_QWORD *)v45 + 3);
                      v47 = Class_getDescriptorPtr(0);
                      if ( *(unsigned __int16 *)(v46 + 726) - (unsigned int)*((unsigned __int16 *)v47 + 363) <= *((unsigned __int16 *)v47 + 364) )
                        break;
                    }
                    v43 += 2;
                    if ( v44 == v43 )
                      goto LABEL_66;
                  }
                  RBX::Humanoid::setNameDisplayDistance(v45, *((float *)this + 377), v32);
                }
              }
            }
LABEL_66:
            RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_nameDisplayDistance);
            v5 = v59;
            v22 = v61;
          }
          RBX::Player::setDevEnableMouseLockOption(this, *((_BYTE *)v22 + 152));
          RBX::Player::setDevTouchCameraMode(
            this,
            *((RBX::StarterPlayerService::DeveloperTouchCameraMovementMode *)v22 + 64));
          RBX::Player::setDevComputerCameraMode(
            this,
            *((RBX::StarterPlayerService::DeveloperComputerCameraMovementMode *)v22 + 65));
          RBX::Player::setDevCameraOcclusionMode(
            this,
            *((RBX::StarterPlayerService::DeveloperCameraOcclusionMode *)v22 + 66));
          RBX::Player::setDevTouchMovementMode(
            this,
            *((RBX::StarterPlayerService::DeveloperTouchMovementMode *)v22 + 67));
          RBX::Player::setDevComputerMovementMode(
            this,
            *((RBX::StarterPlayerService::DeveloperComputerMovementMode *)v22 + 68));
          v48 = *((_BYTE *)v22 + 288);
          if ( v48 != *((_BYTE *)this + 675) )
          {
            *((_BYTE *)this + 675) = v48;
            RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_autoJumpEnabled);
          }
        }
      }
    }
    function.f_ = (boost::_mfi::mf2<void,RBX::GuiService,std::string,int>)(unsigned __int64)RBX::Player::setSimulationRadius;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 146);
    rbx::signal<void ()(float)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Player,float>,boost::_bi::list2<boost::_bi::value<RBX::Player*>,boost::arg<1>>>>(
      (rbx::signal<void (float)> *)this + 145,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Player,float>,boost::_bi::list2<boost::_bi::value<RBX::Player *>,boost::arg<1> > > *)&function);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)this + 52,
           (const rbx::signals::connection *)&ptr) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 52);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 52, (const rbx::signals::connection *)&ptr);
    }
    v49 = ptr;
    if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
      operator delete(v49);
    if ( this )
    {
      v50 = (RBX::Player *)*((_QWORD *)this + 11);
      if ( v50 )
      {
        do
        {
          v51 = v50;
          v50 = (RBX::Player *)*((_QWORD *)v50 + 11);
        }
        while ( v50 );
      }
      else
      {
        v51 = this;
      }
      v52 = *((_QWORD *)v51 + 3);
      v53 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v52 + 726) - (unsigned int)*((unsigned __int16 *)v53 + 363) <= *((unsigned __int16 *)v53
                                                                                                + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v51)->px;
        if ( px )
        {
          function.f_ = (boost::_mfi::mf2<void,RBX::GuiService,std::string,int>)_mm_loadl_epi64((const __m128i *)&off_29D2220);
          function.l_.a1_.t_ = (RBX::GuiService *)px;
          function.l_.a3_.t_ = RBX::ConnectionError::DISCONNECT_LUA_KICK;
          rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 164);
          rbx::signal<void ()(std::string)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::GuiService,std::string,int>,boost::_bi::list3<boost::_bi::value<RBX::GuiService*>,boost::arg<1>,boost::_bi::value<RBX::ConnectionError>>>>(
            (rbx::signal<void (std::string)> *)this + 163,
            &function);
          if ( rbx::signals::connection::operator!=(
                 (const rbx::signals::connection *)this + 53,
                 (const rbx::signals::connection *)&ptr) )
          {
            rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
            rbx::signals::connection::operator=(
              (rbx::signals::connection *)this + 53,
              (const rbx::signals::connection *)&ptr);
          }
          v55 = ptr;
          if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
            operator delete(v55);
        }
      }
    }
  }
  if ( !v5 && RBX::Players::frontendProcessing((const RBX::Instance *)newProvider, 1) )
  {
    *((RBX::Time *)this + 175) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::Player::doPeriodicIdleCheck(this);
  }
  if ( newProvider && !*((_BYTE *)this + 1544) )
  {
    *((_BYTE *)this + 1544) = 1;
    if ( RBX::Players::frontendProcessing((const RBX::Instance *)newProvider, 1)
      && RBX::Players::findLocalPlayer((RBX::Instance *)this) == this )
    {
      function.f_ = (boost::_mfi::mf2<void,RBX::GuiService,std::string,int>)(unsigned __int64)RBX::Player::handleTeleportInternalSignal;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 162);
      rbx::signal<void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Player,RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list4<boost::_bi::value<RBX::Player*>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
        (rbx::signal<void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>)> *)this
      + 161,
        (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Player,RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance> >,boost::_bi::list4<boost::_bi::value<RBX::Player *>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)&function);
      v57 = v64;
      if ( v64 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v64 + 1, 1u) )
          operator delete(v57);
      }
    }
    if ( RBX::Players::backendProcessing((const RBX::Instance *)newProvider, 1) )
    {
      function.f_ = (boost::_mfi::mf2<void,RBX::GuiService,std::string,int>)(unsigned __int64)RBX::Player::handleTeleportSignalBackend;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 160);
      rbx::signal<void ()(RBX::TeleportService_TeleportState,long,std::string)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Player,RBX::TeleportService_TeleportState>,boost::_bi::list2<boost::_bi::value<RBX::Player*>,boost::arg<1>>>>(
        (rbx::signal<void (RBX::TeleportService_TeleportState,long,std::string)> *)this + 159,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Player,RBX::TeleportService_TeleportState>,boost::_bi::list2<boost::_bi::value<RBX::Player *>,boost::arg<1> > > *)&function);
      v56 = v63;
      if ( v63 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v63 + 1, 1u) )
          operator delete(v56);
      }
    }
  }
}


// Address: 0x1955ad0 | Name: _ZN3RBX6Player20rebuildPlayerScriptsEv
void __fastcall RBX::Player::rebuildPlayerScripts(RBX::Player *this)
{
  RBX::Player *v1; // rsi
  __int64 *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r15
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::PlayerScripts> v7; // rax
  std::runtime_error *exception; // rbx
  RBX::Instance *v9; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v10; // [rsp+10h] [rbp-28h]

  v1 = (RBX::Player *)(&dword_0 + 1);
  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&stru_423069.__base_.__value_._type + 4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = (__int64 *)*((_QWORD *)this + 9);
  if ( !v2 || (v3 = *v2, v4 = v2[1], *v2 == v4) )
  {
LABEL_7:
    v7 = RBX::Creatable<RBX::Instance>::create<RBX::PlayerScripts>();
    if ( v9 )
    {
      v1 = this;
      RBX::Instance::setParentInternal(v9, (RBX::Instance *)this, 0);
    }
    if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        v1,
        v7.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v10 + 24LL))();
    }
  }
  else
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v3 )
      {
        v5 = *(_QWORD *)(*(_QWORD *)v3 + 24LL);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v3 += 16;
      if ( v4 == v3 )
        goto LABEL_7;
    }
  }
}


// Address: 0x1955c30 | Name: _ZN3RBX6Player28handleTeleportInternalSignalENS_29TeleportService_TeleportStateEN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEENS3_INS_8InstanceEEE
void __fastcall RBX::Player::handleTeleportInternalSignal(
        RBX::Player **this,
        RBX::TeleportService_TeleportState teleportState,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo,
        boost::shared_ptr<RBX::Instance> CustomLoadingGUI)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r15
  RBX::Player *v6; // rbx
  RBX::Player *i; // rax
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v10; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rdi
  unsigned __int64 v12; // r8
  boost::detail::sp_counted_base *bucket_count; // rax
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  int (**teleportInfoa)(void); // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v18; // [rsp+10h] [rbp-38h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v19; // [rsp+18h] [rbp-30h] BYREF

  if ( this && teleportState == RBX::TeleportService_TeleportState::TeleportState_RequestedFromServer )
  {
    pi = teleportInfo.pn.pi_;
    px = teleportInfo.px;
    v6 = (RBX::Player *)this;
    for ( i = *(this + 11); i; i = (RBX::Player *)*((_QWORD *)i + 11) )
      v6 = i;
    v8 = *((_QWORD *)v6 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v11 = RBX::ServiceProvider::refByClass<RBX::TeleportService>(v6)->px;
      if ( v11 )
      {
        v19.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&px->table_.current_;
        bucket_count = (boost::detail::sp_counted_base *)px->table_.bucket_count_;
        v19.pn.pi_ = bucket_count;
        if ( bucket_count )
          _InterlockedAdd(&bucket_count->use_count_, 1u);
        teleportInfoa = pi->_vptr$sp_counted_base;
        v14 = *(volatile signed __int32 **)&pi->use_count_;
        v18 = v14;
        if ( v14 )
          _InterlockedAdd(v14 + 2, 1u);
        RBX::TeleportService::TeleportImpl(
          (RBX::TeleportService *)v11,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&teleportInfoa, &v19),
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v12, v10));
        v15 = v18;
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
        }
        v16 = v19.pn.pi_;
        if ( v19.pn.pi_ && !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
    }
  }
}


// Address: 0x1955de0 | Name: _ZN3RBX6Player27handleTeleportSignalBackendENS_29TeleportService_TeleportStateE
void __fastcall RBX::Player::handleTeleportSignalBackend(
        RBX::Player *this,
        RBX::TeleportService_TeleportState teleportState)
{
  unsigned __int32 v2; // esi
  unsigned int v3; // eax

  v2 = teleportState - 1;
  v3 = 0x1000101u >> (8 * v2);
  if ( v2 >= 4 )
    LOBYTE(v3) = 0;
  *((_BYTE *)this + 672) = v3;
}


// Address: 0x1955e00 | Name: _ZN3RBX6Player20setAppearanceDidLoadEbbb
void __fastcall RBX::Player::setAppearanceDidLoad(RBX::Player *this, bool value, bool isR15, bool inGame)
{
  RBX::Player::reportLoadTimeMetric(this, "setAppearanceDidLoad", isR15, inGame);
  if ( stru_2A631E0.value && !isR15 )
    *((_QWORD *)this + 173) = -1;
  if ( value != *((_BYTE *)this + 668) )
  {
    *((_BYTE *)this + 668) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_appearanceDidLoad);
  }
}


// Address: 0x1955e60 | Name: _ZN3RBX6Player25removeCharacterAppearanceEv
void __fastcall RBX::Player::removeCharacterAppearance(RBX::Player *this)
{
  const RBX::Instance *v1; // rdi
  void (*func)(boost::shared_ptr<RBX::Instance>); // [rsp+8h] [rbp-10h] BYREF

  if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
  {
    v1 = (const RBX::Instance *)*((_QWORD *)this + 20);
    if ( v1 )
    {
      func = setAppearanceParentNull;
      RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>(v1, &func);
    }
  }
}


// Address: 0x1955ea0 | Name: _ZL23setAppearanceParentNullN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall setAppearanceParentNull(boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v1; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( instance.px->_vptr$EventSource )
  {
    v1 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v1 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::Instance::setParentInternal((RBX::Instance *)instance.px->_vptr$EventSource, 0, 0);
  }
}


// Address: 0x1955ef0 | Name: _ZL29setAppearanceParentNullScriptN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall setAppearanceParentNullScript(boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v1; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *v4; // rax

  if ( instance.px->_vptr$EventSource )
  {
    v1 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v1 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      || (v3 = *((_QWORD *)instance.px->_vptr$EventSource + 3),
          v4 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)v4 + 363) <= *((unsigned __int16 *)v4
                                                                                             + 364)) )
    {
      RBX::Instance::setParentInternal((RBX::Instance *)instance.px->_vptr$EventSource, 0, 0);
    }
  }
}


// Address: 0x1955f70 | Name: _ZN3RBX6Player42doFirstSpawnLocationCalculation_DeprecatedEPKNS_15ServiceProviderERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Player::doFirstSpawnLocationCalculation_Deprecated(
        RBX::Player *this,
        const RBX::ServiceProvider *serviceProvider,
        const std::string *preferedSpawnName)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  RBX::Teams *px; // rdi
  boost::weak_ptr<RBX::Player> v8; // rdx
  const RBX::ServiceProvider *v9; // r8
  __int64 v10; // rdi
  boost::weak_ptr<RBX::Player>::element_type *v11; // rdi
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player> &,const RBX::ServiceProvider *),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<const RBX::ServiceProvider *> > > v12; // [rsp+0h] [rbp-48h] BYREF
  __int64 v13; // [rsp+20h] [rbp-28h]

  std::string::operator=((soap *)((char *)this + 696), (int)preferedSpawnName, (int)preferedSpawnName, v3, v4, v5);
  px = (RBX::Teams *)RBX::ServiceProvider::refByClass<RBX::Teams>(serviceProvider)->px;
  if ( px )
    RBX::Teams::assignNewPlayerToTeam(px, this);
  RBX::weak_from<RBX::Player>(this);
  v8.px = &v12;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)serviceProvider;
  boost::bind<void,boost::weak_ptr<RBX::Player> &,RBX::ServiceProvider const*,boost::weak_ptr<RBX::Player>,RBX::ServiceProvider const*>(
    (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player> &,const RBX::ServiceProvider *),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<const RBX::ServiceProvider *> > > *)&v12.l_.a1_.t_.pn,
    calculateNextSpawnLocationHelper_Deprecated,
    v8,
    v9);
  boost::function<void ()(void)>::operator=<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player> &,RBX::ServiceProvider const*),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Player>>,boost::_bi::value<RBX::ServiceProvider const*>>>>(
    (boost::function<void ()>_0 *)((char *)this + 432),
    v12);
  v10 = v13;
  if ( v13 && !_InterlockedSub((volatile signed __int32 *)(v13 + 12), 1u) )
    (*(void (__fastcall **)(__int64, boost::detail::weak_count *))(*(_QWORD *)v10 + 24LL))(v10, &v12.l_.a1_.t_.pn);
  v11 = v12.l_.a1_.t_.px;
  if ( v12.l_.a1_.t_.px && !_InterlockedSub((volatile signed __int32 *)v12.l_.a1_.t_.px + 3, 1u) )
    (*(void (__fastcall **)(boost::weak_ptr<RBX::Player>::element_type *, boost::detail::weak_count *))(*(_QWORD *)v11 + 24LL))(
      v11,
      &v12.l_.a1_.t_.pn);
  RBX::Player::calculateNextSpawnLocation_Deprecated(this, serviceProvider);
}


// Address: 0x1956080 | Name: _ZL43calculateNextSpawnLocationHelper_DeprecatedRN5boost8weak_ptrIN3RBX6PlayerEEEPKNS1_15ServiceProviderE
void __fastcall calculateNextSpawnLocationHelper_Deprecated(
        boost::weak_ptr<RBX::Player> *weakPlayer,
        const RBX::ServiceProvider *serviceProvider)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  RBX::Player *px; // rdi

  pi = weakPlayer->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        px = (RBX::Player *)weakPlayer->px;
        if ( px )
          RBX::Player::calculateNextSpawnLocation_Deprecated(px, serviceProvider);
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::ServiceProvider *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            serviceProvider);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x1956110 | Name: _ZN3RBX6Player28loadCharacterWithAvatarFetchEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvvEEENS9_IFvS7_EEE
void __fastcall RBX::Player::loadCharacterWithAvatarFetch(
        RBX::PlayerCharacterLoader *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v7; // rax
  __int64 v8; // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v11; // rbx
  __int64 v12; // [rsp+0h] [rbp-88h]
  __int128 v13; // [rsp+8h] [rbp-80h] BYREF
  __int64 v14; // [rsp+18h] [rbp-70h]
  __int64 v15; // [rsp+20h] [rbp-68h]
  __int128 v16; // [rsp+28h] [rbp-60h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h]
  __int128 v18; // [rsp+40h] [rbp-48h]
  _BYTE v19[16]; // [rsp+50h] [rbp-38h] BYREF
  void *ptr; // [rsp+60h] [rbp-28h]

  std::string::basic_string(v19, a3);
  v18 = 0;
  v15 = 0;
  v7 = *a4;
  if ( *a4 )
  {
    v15 = *a4;
    if ( (v7 & 1) != 0 )
    {
      v17 = a4[3];
      v16 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v16, 0);
    }
  }
  v12 = 0;
  v8 = *a5;
  if ( *a5 )
  {
    v12 = *a5;
    if ( (v8 & 1) != 0 )
    {
      v14 = a5[3];
      v13 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v13, 0);
    }
  }
  a2 = (unsigned __int8)a2;
  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(a1 + 209);
  if ( v12 )
  {
    if ( (v12 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
      {
        a2 = (unsigned __int64)&v13;
        v9(&v13, &v13, 2);
      }
    }
  }
  if ( v15 )
  {
    if ( (v15 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
      {
        a2 = (unsigned __int64)&v16;
        v10(&v16, &v16, 2);
      }
    }
    v15 = 0;
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64))(*(_QWORD *)v11 + 16LL))(v11, a2);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( (v19[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1956370 | Name: _ZL22getRandomSpawnPositionPN3RBX13SpawnLocationEN5boost10shared_ptrINS_13ModelInstanceEEEPNS_9WorkspaceE
__m128 __fastcall getRandomSpawnPosition(
        RBX::SpawnLocation *sl,
        boost::shared_ptr<RBX::ModelInstance> characterModel,
        RBX::Workspace *ws)
{
  boost::detail::sp_counted_base *pi; // r14
  _QWORD *px; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const RBX::Vector3 *PartSizeXml; // rax
  float v7; // xmm1_4
  float v8; // xmm4_4
  __int64 v9; // rsi
  __m128 v10; // xmm2
  __m128 z_low; // xmm3
  __m128 v12; // xmm0
  float v13; // xmm1_4
  __m128 v14; // xmm0
  __m128d v15; // xmm0
  float v16; // xmm5_4
  __m128 v17; // xmm3
  float v18; // xmm0_4
  int v19; // ebp
  RBX::ContactManager *v21; // r12
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm4
  int v25; // ebp
  int v26; // ebx
  __m128 v27; // xmm0
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  __int128 v30; // xmm1
  __m128 v31; // xmm2
  __m128 v32; // xmm1
  __m128 v33; // xmm3
  __m128 v34; // xmm0
  __m128 v35; // xmm1
  __m128 v36; // xmm2
  float v37; // [rsp+Ch] [rbp-11Ch]
  float v38; // [rsp+10h] [rbp-118h]
  float v39; // [rsp+14h] [rbp-114h]
  float v40; // [rsp+14h] [rbp-114h]
  float z; // [rsp+18h] [rbp-110h]
  float v42; // [rsp+1Ch] [rbp-10Ch]
  float v43; // [rsp+1Ch] [rbp-10Ch]
  unsigned __int64 v44; // [rsp+20h] [rbp-108h]
  float v45; // [rsp+20h] [rbp-108h]
  double v46; // [rsp+28h] [rbp-100h]
  float v47; // [rsp+30h] [rbp-F8h]
  float v48; // [rsp+34h] [rbp-F4h]
  RBX::Extents v49; // [rsp+38h] [rbp-F0h] BYREF
  __m128 maxSearchDepth; // [rsp+50h] [rbp-D8h]
  __m128 v51; // [rsp+60h] [rbp-C8h]
  __m128 v52; // [rsp+70h] [rbp-B8h]
  __m128 v53; // [rsp+80h] [rbp-A8h]
  __m128 v54; // [rsp+90h] [rbp-98h]
  __m128 v55; // [rsp+A0h] [rbp-88h]
  __m128 v56; // [rsp+B0h] [rbp-78h]
  __m128 v57; // [rsp+C0h] [rbp-68h]
  RBX::Vector3 startCenter; // [rsp+D0h] [rbp-58h] BYREF
  __m128 y_low; // [rsp+E0h] [rbp-48h]
  __m128 v60; // [rsp+F0h] [rbp-38h]
  RBX::Vector3 UpNearestLocationWithSpaceNeeded; // 0:kr00_12.12

  pi = characterModel.pn.pi_;
  px = characterModel.px;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(sl);
  v54 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]);
  v55 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]);
  v53 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
  v57 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]);
  v52 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]);
  v56 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
  v48 = CoordinateFrame->rotation.elt[2][0];
  v42 = CoordinateFrame->rotation.elt[2][1];
  v47 = CoordinateFrame->rotation.elt[2][2];
  v51 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
  z = CoordinateFrame->translation.z;
  PartSizeXml = RBX::PartInstance::getPartSizeXml(sl);
  y_low = (__m128)LODWORD(PartSizeXml->y);
  v7 = (float)(PartSizeXml->x * 0.5) + -1.0;
  v8 = (float)(0.5 * PartSizeXml->z) + -1.0;
  v9 = *(_QWORD *)characterModel.px;
  if ( *px )
  {
    v39 = (float)(0.5 * PartSizeXml->z) + -1.0;
    (*(void (__fastcall **)(RBX::Extents *))(*(_QWORD *)v9 + 304LL))(&v49);
    v8 = v39;
    v10 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v49.high.x, (__m128)*(unsigned __int64 *)&v49.low.x);
    z_low = (__m128)LODWORD(v49.high.z);
    z_low.m128_f32[0] = v49.high.z - v49.low.z;
  }
  else
  {
    v10 = 0;
    z_low = 0;
  }
  v38 = fmaxf(0.0, v7);
  v12 = _mm_mul_ps(v10, v10);
  v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0];
  v14 = z_low;
  v14.m128_f32[0] = (float)(z_low.m128_f32[0] * z_low.m128_f32[0]) + v13;
  v40 = fmaxf(0.0, v8);
  if ( v14.m128_f32[0] == 0.0 )
    goto LABEL_6;
  v15 = (__m128d)_mm_and_ps(v14, (__m128)xmmword_3E5B40);
  v46 = *(float *)v15.m128d_f64;
  *(double *)&v44 = *(float *)v15.m128d_f64 + 1.0;
  maxSearchDepth = v10;
  v15.m128d_f64[0] = G3D::inf();
  v16 = z_low.m128_f32[0];
  v15.m128d_f64[0] = _mm_cmpeq_sd(v15, (__m128d)v44).m128d_f64[0];
  v17 = maxSearchDepth;
  if ( COERCE_DOUBLE(
         *(_QWORD *)&v15.m128d_f64[0] & 0x3EE4F8B580000000LL
       | ~*(_QWORD *)&v15.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v44 * 0.000009999999747378752)) >= v46 )
  {
LABEL_6:
    v17 = (__m128)(unsigned __int64)qword_2863360;
    v16 = *(float *)&dword_2863368;
  }
  v18 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
  v19 = (int)(float)((float)((float)(v38 * v40) * 4.0) / (float)(v17.m128_f32[0] * v18));
  if ( v19 < 2 )
    return v51;
  v21 = *(RBX::ContactManager **)(*(_QWORD *)&pi[29].use_count_ + 784LL);
  v22 = v51;
  if ( stru_2A63260.value )
  {
    v23 = 0;
    v23.m128_f32[0] = (float)dword_2862B08 * v18;
  }
  else
  {
    maxSearchDepth = v17;
    v37 = v16;
    RBX::Workspace::computeExtentsWorldApprox(&v49, (const RBX::Workspace *)pi);
    v16 = v37;
    v17 = maxSearchDepth;
    v22 = v51;
    v23 = (__m128)LODWORD(v49.high.y);
  }
  v24 = _mm_shuffle_ps(_mm_shuffle_ps(v23, v22, 0), v22, 226);
  _mm_storel_ps((double *)&v49.low.x, _mm_mul_ps(v17, *(__m128 *)&stru_3EB1B0.x));
  v49.low.z = v16 * 0.5;
  v25 = 2 * v19;
  if ( dword_2862AF8 <= v25 )
    v25 = dword_2862AF8;
  if ( v25 <= 0 )
  {
    v33 = v24;
LABEL_22:
    if ( !stru_2A63260.value )
      return v33;
  }
  else
  {
    maxSearchDepth = v23;
    v52 = _mm_mul_ps((__m128)0LL, _mm_unpacklo_ps(v55, v52));
    v43 = v42 * 0.0;
    v45 = 0.5 * y_low.m128_f32[0];
    v54 = _mm_unpacklo_ps(v54, v57);
    v53 = _mm_unpacklo_ps(v53, v56);
    v60 = _mm_shuffle_ps(v22, v22, 229);
    v26 = 0;
    v27 = (__m128)LODWORD(z);
    while ( 1 )
    {
      v55 = v27;
      v56 = v24;
      v28 = 0;
      v28.m128_f32[0] = (float)((float)((float)rand() * (float)(v38 + v38)) * 4.6566129e-10) - v38;
      v57 = v28;
      v29 = 0;
      v29.m128_f32[0] = (float)((float)((float)rand() * (float)(v40 + v40)) * 4.6566129e-10) - v40;
      v30 = LODWORD(v48);
      *(float *)&v30 = (float)((float)((float)(v48 * v57.m128_f32[0]) + v43) + (float)(v47 * v29.m128_f32[0])) + z;
      _mm_storel_ps(
        (double *)&startCenter.x,
        _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v53),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v54), v52)),
          v51));
      LODWORD(startCenter.z) = v30;
      v29.m128_u64[1] = maxSearchDepth.m128_u64[1];
      UpNearestLocationWithSpaceNeeded = RBX::ContactManager::findUpNearestLocationWithSpaceNeeded(
                                           v21,
                                           maxSearchDepth.m128_f32[0],
                                           &startCenter,
                                           &v49.low);
      v29.m128_i32[0] = LODWORD(UpNearestLocationWithSpaceNeeded.x);
      v29.m128_i32[1] = LODWORD(UpNearestLocationWithSpaceNeeded.y);
      *(float *)&v30 = UpNearestLocationWithSpaceNeeded.z;
      v31 = (__m128)v30;
      v32 = _mm_shuffle_ps(v29, v29, 229);
      v32.m128_f32[0] = v32.m128_f32[0] - v49.low.y;
      v33 = _mm_shuffle_ps(_mm_shuffle_ps(v32, v29, 0), v29, 226);
      if ( (float)((float)(v32.m128_f32[0] - v60.m128_f32[0]) - v45) < 1.0 )
        break;
      v34.m128_f32[0] = _mm_shuffle_ps(v56, v56, 229).m128_f32[0];
      if ( v34.m128_f32[0] <= v32.m128_f32[0] )
        v33 = v56;
      v35 = _mm_cmplt_ss(v32, v34);
      ++v26;
      v27 = _mm_or_ps(_mm_andnot_ps(v35, v55), _mm_and_ps(v31, v35));
      v24 = v33;
      if ( v26 >= v25 )
        goto LABEL_22;
    }
    if ( !stru_2A63260.value )
      return v33;
  }
  v36 = y_low;
  v36.m128_f32[0] = (float)(y_low.m128_f32[0] * 0.5) + _mm_shuffle_ps(v51, v51, 229).m128_f32[0];
  return _mm_shuffle_ps(_mm_shuffle_ps(v36, v33, 0), v33, 226);
}


// Address: 0x19568a0 | Name: _ZN3RBX6Player22calculateSpawnLocationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_13ModelInstanceEEE
RBX::Player::SpawnData *__fastcall RBX::Player::calculateSpawnLocation(
        RBX::Player::SpawnData *__return_ptr retstr,
        RBX::Player *this,
        const std::string *preferedSpawnName,
        boost::shared_ptr<RBX::ModelInstance> characterModel,
        double a5,
        float a6)
{
  char *px; // r12
  RBX::Player *v8; // rbp
  RBX::Player *v9; // rax
  RBX::Player *v10; // rbx
  __int64 v11; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *v13; // r15
  RBX::Player *v14; // rax
  const std::string *v15; // r12
  RBX::Player *v16; // rbx
  __int64 v17; // r13
  RBX::Reflection::ClassDescriptor *v18; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v19; // rbx
  RBX::SpawnLocation *SpawnLocation; // r13
  char *v21; // rcx
  boost::shared_ptr<RBX::ModelInstance>::element_type *v22; // rax
  boost::detail::sp_counted_base *v23; // rbp
  RBX::Player *i; // rax
  __int64 v25; // rbx
  int forcefieldDuration; // r12d
  RBX::Reflection::ClassDescriptor *v27; // rax
  __int128 v28; // xmm1
  float z; // xmm2_4
  __m128 v30; // xmm0
  __int128 v31; // xmm3
  RBX::SpawnerService *v32; // rax
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  __int128 v35; // xmm4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  int (**v37)(void); // rax
  std::runtime_error *exception; // rbx
  char *v41; // [rsp+10h] [rbp-B8h]
  __m128 RandomSpawnPosition; // [rsp+10h] [rbp-B8h]
  RBX::Extents v43; // [rsp+28h] [rbp-A0h] BYREF
  __int128 arg4; // [rsp+40h] [rbp-88h]
  __int128 v45; // [rsp+50h] [rbp-78h]
  __int128 v46; // [rsp+60h] [rbp-68h]
  boost::shared_ptr<RBX::ModelInstance> characterModela; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v48[16]; // [rsp+80h] [rbp-48h] BYREF
  void *ptr; // [rsp+90h] [rbp-38h]
  RBX::Vector3 DefaultSpawnPosition; // 0:kr00_12.12

  if ( !this )
    goto LABEL_55;
  px = (char *)characterModel.px;
  v8 = this;
  v9 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v9 )
  {
    do
    {
      v10 = v9;
      v9 = (RBX::Player *)*((_QWORD *)v9 + 11);
    }
    while ( v9 );
  }
  else
  {
    v10 = this;
  }
  v11 = *((_QWORD *)v10 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (v13 = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v10)->px) == 0 )
  {
LABEL_55:
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "Player:calculateNextSpawnLocation - Player not in the world", 0);
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "calculateNextSpawnLocation can only be called when Player is in the world");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( stru_2A63198.value && !*((_BYTE *)this + 671) && *((_BYTE *)this + 674) )
  {
    v31 = *(_OWORD *)((char *)this + 776);
    v35 = *(_OWORD *)((char *)this + 792);
    v28 = *((unsigned int *)this + 202);
    v30 = (__m128)*(unsigned __int64 *)((char *)this + 812);
    z = *((float *)this + 205);
    forcefieldDuration = 0;
    goto LABEL_51;
  }
  v41 = px;
  v14 = (RBX::Player *)*((_QWORD *)this + 11);
  v15 = preferedSpawnName;
  if ( v14 )
  {
    do
    {
      v16 = v14;
      v14 = (RBX::Player *)*((_QWORD *)v14 + 11);
    }
    while ( v14 );
  }
  else
  {
    v16 = this;
  }
  v17 = *((_QWORD *)v16 + 3);
  v18 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) > *((unsigned __int16 *)v18
                                                                                           + 364) )
    goto LABEL_23;
  v19 = RBX::ServiceProvider::refByClass<RBX::SpawnerService>(v16)->px;
  if ( !v19 )
    goto LABEL_23;
  std::string::basic_string(v48, v15);
  SpawnLocation = (RBX::SpawnLocation *)RBX::SpawnerService::GetSpawnLocation(v19, this, v48);
  if ( (v48[0] & 1) != 0 )
    operator delete(ptr);
  if ( !SpawnLocation )
  {
LABEL_23:
    if ( stru_2A63260.value )
    {
      for ( i = (RBX::Player *)*((_QWORD *)this + 11); i; i = (RBX::Player *)*((_QWORD *)i + 11) )
        v8 = i;
      v25 = *((_QWORD *)v8 + 3);
      forcefieldDuration = 0;
      v28 = 0x3F800000u;
      z = 0.0;
      v30 = 0;
      v31 = 0x3F800000u;
      v27 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v25 + 726) - (unsigned int)*((unsigned __int16 *)v27 + 363) > *((unsigned __int16 *)v27
                                                                                               + 364) )
      {
        v35 = 0x3F800000u;
        goto LABEL_51;
      }
      v32 = RBX::ServiceProvider::create<RBX::SpawnerService>(v8);
      if ( !v32 )
      {
        v28 = 0x3F800000u;
        v31 = 0x3F800000u;
        v35 = 0x3F800000u;
        v30 = 0;
        z = 0.0;
        goto LABEL_51;
      }
      DefaultSpawnPosition = RBX::SpawnerService::GetDefaultSpawnPosition(v32, v13);
      v30.m128_i32[0] = LODWORD(DefaultSpawnPosition.x);
      v30.m128_i32[1] = LODWORD(DefaultSpawnPosition.y);
      z = DefaultSpawnPosition.z;
      v28 = 0x3F800000u;
    }
    else
    {
      RBX::Workspace::computeExtentsWorldApprox(&v43, v13);
      x_low = (__m128)LODWORD(v43.low.x);
      y_low = (__m128)LODWORD(v43.low.y);
      if ( v43.low.x <= 0.0
        && v43.low.y <= 0.0
        && v43.low.z <= 0.0
        && v43.high.x >= 0.0
        && (z = 0.0, v43.high.y >= 0.0)
        && v43.high.z >= 0.0 )
      {
        v30 = *(__m128 *)&stru_3EB240.x;
      }
      else
      {
        x_low.m128_f32[0] = (float)((float)(v43.low.x + v43.high.x) * 0.5) + 0.0;
        y_low.m128_f32[0] = v43.low.y + 100.0;
        v30 = _mm_unpacklo_ps(x_low, y_low);
        z = (float)((float)(v43.low.z + v43.high.z) * 0.5) + 0.0;
      }
      v28 = 0x3F800000u;
      forcefieldDuration = 0;
    }
    v31 = v28;
    v35 = v28;
    goto LABEL_51;
  }
  v21 = v41;
  if ( !stru_2A66780.value )
    v21 = (char *)this + 1056;
  v22 = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)v21;
  v23 = (boost::detail::sp_counted_base *)*((_QWORD *)v21 + 1);
  if ( v23 )
  {
    _InterlockedAdd(&v23->use_count_, 1u);
    characterModela.px = v22;
    _InterlockedAdd(&v23->use_count_, 1u);
  }
  else
  {
    characterModela.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)v21;
  }
  characterModela.pn.pi_ = v23;
  RandomSpawnPosition = getRandomSpawnPosition(
                          SpawnLocation,
                          (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__((unsigned __int64)v13, &characterModela),
                          (RBX::Workspace *)v21);
  if ( v23 )
  {
    if ( !_InterlockedSub(&v23->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(SpawnLocation);
  v31 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v35 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v28 = LODWORD(CoordinateFrame->rotation.elt[2][2]);
  forcefieldDuration = SpawnLocation->forcefieldDuration;
  v30 = RandomSpawnPosition;
  z = a6;
  if ( v23 )
  {
    if ( !_InterlockedSub(&v23->use_count_, 1u) )
    {
      v37 = v23->_vptr$sp_counted_base;
      v46 = v28;
      v45 = v31;
      arg4 = v35;
      ((void (__fastcall *)(boost::detail::sp_counted_base *, double, float, float))v37[2])(
        v23,
        *(double *)RandomSpawnPosition.m128_u64,
        *(float *)&v28,
        a6);
      v35 = arg4;
      z = a6;
      v30 = RandomSpawnPosition;
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, float, double, double))v23->_vptr$sp_counted_base
         + 3))(
          v23,
          *(double *)RandomSpawnPosition.m128_u64,
          *(double *)&v28,
          a6,
          *(double *)&v31,
          *(double *)&arg4);
        v35 = arg4;
        v31 = v45;
        v28 = v46;
        z = a6;
        v30 = RandomSpawnPosition;
      }
    }
  }
LABEL_51:
  if ( byte_29FB450 )
  {
    v46 = v28;
    v45 = v31;
    arg4 = v35;
    FLog::FastLogF(
      byte_29FB450,
      "next spawn location = (%f,%f,%f)",
      _mm_shuffle_ps(v30, v30, 229).m128_f32[0],
      z,
      0.0,
      *(float *)&v35);
    v35 = arg4;
    v31 = v45;
    LODWORD(v28) = v46;
  }
  _mm_storel_ps((double *)&retstr->position.x, v30);
  retstr->position.z = z;
  retstr->forceFieldDuration = forcefieldDuration;
  *(_OWORD *)&retstr->cf.rotation.elt[0][0] = v31;
  *(_OWORD *)&retstr->cf.rotation.elt[1][1] = v35;
  LODWORD(retstr->cf.rotation.elt[2][2]) = v28;
  _mm_storel_ps((double *)&retstr->cf.translation.x, v30);
  retstr->cf.translation.z = z;
  return retstr;
}


// Address: 0x1956e50 | Name: _ZN3RBX6Player23setInitialSpawnLocationERKN3G3D15CoordinateFrameE
void __fastcall RBX::Player::setInitialSpawnLocation(RBX::Player *this, const RBX::CoordinateFrame *cf_0)
{
  __int128 v3; // xmm0
  _QWORD *v4; // rax
  float z; // edx
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  void *v8; // rdi

  if ( stru_2A63198.value )
  {
    *((_BYTE *)this + 674) = 1;
    *((_DWORD *)this + 202) = LODWORD(cf_0->rotation.elt[2][2]);
    v3 = *(_OWORD *)&cf_0->rotation.elt[0][0];
    *(_OWORD *)((char *)this + 792) = *(_OWORD *)&cf_0->rotation.elt[1][1];
    *(_OWORD *)((char *)this + 776) = v3;
    *(G3D::Vector3 *)((char *)this + 812) = cf_0->translation;
  }
  else
  {
    v4 = operator new(0x40u);
    z = cf_0->translation.z;
    *v4 = *(_QWORD *)&cf_0->translation.x;
    v4[1] = LODWORD(z);
    v6 = *(_OWORD *)&cf_0->rotation.elt[1][1];
    v7 = *(_OWORD *)&cf_0->rotation.elt[2][2];
    *((_OWORD *)v4 + 1) = *(_OWORD *)&cf_0->rotation.elt[0][0];
    *((_OWORD *)v4 + 3) = v7;
    *((_OWORD *)v4 + 2) = v6;
    v8 = (void *)*((_QWORD *)this + 96);
    *((_QWORD *)this + 96) = v4;
    if ( v8 )
      operator delete(v8);
    *((_BYTE *)this + 670) = 1;
  }
}


// Address: 0x1956f00 | Name: _ZN3RBX6Player17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Player::onPropertyChanged(
        RBX::Player *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  FLog::Channel v2; // bp
  __int64 v3; // rdx
  FLog::Channel v4; // bp
  __int64 v5; // r14
  RBX::Time v6; // xmm0_8

  if ( descriptor == &RBX::Player::prop_GameplayPaused )
  {
    if ( *((_BYTE *)this + 504) )
    {
      *((RBX::Time *)this + 210) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v2 = byte_2A63274;
      if ( byte_2A63274 )
      {
        v3 = *((_QWORD *)this + 44);
        if ( v3 != *((_QWORD *)this + 45) - 1313402154LL )
        {
          RBXCRASH("SecurityViolation", (const char *)&uri_string);
          v3 = *((_QWORD *)this + 44);
        }
        FLog::FastLogFormatted(v2, "network pause started for userID %lld", v3);
      }
    }
    else
    {
      v4 = byte_2A63274;
      if ( byte_2A63274 )
      {
        v5 = *((_QWORD *)this + 44);
        if ( v5 != *((_QWORD *)this + 45) - 1313402154LL )
        {
          RBXCRASH("SecurityViolation", (const char *)&uri_string);
          v5 = *((_QWORD *)this + 44);
        }
        v6.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        FLog::FastLogFormatted(
          v4,
          "network pause ended for userID %lld. Duration = %f",
          v5,
          (v6.sec - *((double *)this + 210)) * 1000.0);
      }
    }
  }
}


// Address: 0x1957000 | Name: _ZN3RBX6Player13setupHumanoidEN5boost10shared_ptrINS_8HumanoidEEE
void __fastcall RBX::Player::setupHumanoid(
        RBX::Player *this,
        boost::shared_ptr<RBX::Humanoid> humanoid,
        double a3,
        float a4)
{
  RBX::Player *v4; // rax
  RBX::Player *v5; // rbx
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService *v8; // rax
  RBX::Player *v9; // rax
  RBX::Player *v10; // rbx
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  RBX::Camera *v14; // rax
  RBX::Camera *v15; // rax
  RBX::Camera *v16; // rax
  RBX::Camera *v17; // rax
  RBX::Camera *v18; // rax
  RBX::HumanoidDescription ***v19; // rax
  RBX::HumanoidDescription **v20; // rbx
  RBX::HumanoidDescription **v21; // r15
  RBX::HumanoidDescription *v22; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *v24; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  std::__tree<long>::__iter_pointer begin_node; // r15
  _QWORD *p_left; // rcx
  std::set<long> *left; // rax
  __int64 v29; // r15
  bool v30; // zf
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const int,std::string > >,int,std::string,boost::hash<int>,std::equal_to<int> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v33; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,std::string > >,int,std::string,boost::hash<int>,std::equal_to<int> > > v34; // [rsp+8h] [rbp-C0h] BYREF
  std::set<long> v35; // [rsp+38h] [rbp-90h] BYREF
  RBX::HumanoidDescription *v36; // [rsp+50h] [rbp-78h]
  _QWORD *p_next; // [rsp+58h] [rbp-70h]
  char v38[16]; // [rsp+60h] [rbp-68h] BYREF
  void *ptr; // [rsp+70h] [rbp-58h]
  int v40; // [rsp+78h] [rbp-50h]
  _BYTE v41[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v42; // [rsp+90h] [rbp-38h]

  if ( this )
  {
    v4 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::Player *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = RBX::ServiceProvider::create<RBX::UserInputService>(v5);
      if ( v8 )
      {
        if ( RBX::UserInputService::getTouchEnabled(v8) )
          RBX::Humanoid::setAutoJump(*(RBX::Humanoid **)humanoid.px, 1);
      }
    }
  }
  RBX::Humanoid::setAutoJumpEnabled(*(RBX::Humanoid **)humanoid.px, *((_BYTE *)this + 675));
  if ( this )
  {
    v9 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v9 )
    {
      do
      {
        v10 = v9;
        v9 = (RBX::Player *)*((_QWORD *)v9 + 11);
      }
      while ( v9 );
    }
    else
    {
      v10 = this;
    }
    v11 = *((_QWORD *)v10 + 3);
    v12 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v10)->px;
      if ( px )
      {
        if ( (*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource + 49))(px) )
        {
          v14 = (RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                + 49))(px);
          if ( !RBX::Camera::getCameraSubject(v14) )
          {
            v15 = (RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                  + 49))(px);
            RBX::Camera::setCameraSubject(v15, *(RBX::Instance **)humanoid.px);
            v16 = (RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                  + 49))(px);
            RBX::Camera::setCameraType(v16, RBX::Camera::CameraType::CUSTOM_CAMERA);
            v17 = (RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                  + 49))(px);
            RBX::Camera::setDistanceFromTarget(v17, 13.0, a4);
            v18 = (RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                  + 49))(px);
            RBX::Camera::zoom(v18, COERCE_DOUBLE(3212836864LL), a4);
          }
        }
      }
    }
  }
  if ( stru_2A66738.value )
  {
    v19 = *(RBX::HumanoidDescription ****)(*(_QWORD *)humanoid.px + 72LL);
    if ( v19 )
    {
      v20 = *v19;
      v21 = v19[1];
      if ( *v19 != v21 )
      {
        while ( 1 )
        {
          v22 = *v20;
          if ( *v20 )
          {
            descriptor = v22->descriptor;
            v24 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24 + 364) )
              break;
          }
          v20 += 2;
          if ( v21 == v20 )
            return;
        }
        v36 = v22;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,std::string>>,int,std::string,boost::hash<int>,std::equal_to<int>>>::table_impl(
          &v34,
          &v22->equippedEmotes.table_);
        if ( v34.size_ )
        {
          next = v34.buckets_[v34.bucket_count_].next_;
          if ( next )
          {
            do
            {
              v40 = (int)next[2].next_;
              std::string::basic_string(v41, &next[3]);
              p_next = &next->next_;
              RBX::HumanoidDescription::getEmoteAssetIds(&v35, v36, (const std::string *)v41);
              begin_node = v35.__tree_.__begin_node_;
              if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v35.__tree_.__begin_node_ != &v35.__tree_.__pair1_ )
              {
                do
                {
                  std::string::basic_string(v38, v41);
                  RBX::Player::preloadEmote(this);
                  if ( (v38[0] & 1) != 0 )
                    operator delete(ptr);
                  p_left = &begin_node[1].__left_->__left_;
                  if ( p_left )
                  {
                    do
                    {
                      left = (std::set<long> *)p_left;
                      p_left = (_QWORD *)*p_left;
                    }
                    while ( p_left );
                  }
                  else
                  {
                    left = (std::set<long> *)begin_node[2].__left_;
                    if ( left->__tree_.__begin_node_ != begin_node )
                    {
                      v29 = (__int64)&begin_node[2];
                      do
                      {
                        left = *(std::set<long> **)(*(_QWORD *)v29 + 16LL);
                        v30 = left->__tree_.__begin_node_ == *(std::__tree<long>::__iter_pointer *)v29;
                        v29 = *(_QWORD *)v29 + 16LL;
                      }
                      while ( !v30 );
                    }
                  }
                  begin_node = (std::__tree<long>::__iter_pointer)left;
                }
                while ( left != (std::set<long> *)&v35.__tree_.__pair1_ );
              }
              std::__tree<long>::destroy(
                &v35.__tree_,
                (std::__tree<long>::__node_pointer)v35.__tree_.__pair1_.__value_.__left_);
              if ( (v41[0] & 1) != 0 )
                operator delete(v42);
              next = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
            }
            while ( *p_next );
          }
        }
        buckets = v34.buckets_;
        if ( v34.buckets_ )
        {
          if ( v34.size_ )
          {
            bucket_count = v34.bucket_count_;
            v33 = v34.buckets_[v34.bucket_count_].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v33->next_;
              if ( ((__int64)v33[3].next_ & 1) != 0 )
                operator delete(v33[5].next_);
              operator delete(v33);
              --v34.size_;
              v33 = buckets[bucket_count].next_;
            }
            while ( v33 );
            buckets = v34.buckets_;
          }
          operator delete(buckets);
        }
      }
    }
  }
}


// Address: 0x19574a0 | Name: _ZN3RBX6Player12preloadEmoteENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEl
void __fastcall RBX::Player::preloadEmote(RBX::Player *r, __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  void (__fastcall *v3)(__int64 *, __int64 *, __int64); // rax
  volatile signed __int32 *v4; // rdi
  __int64 v5; // [rsp+10h] [rbp-58h] BYREF
  volatile signed __int32 *v6; // [rsp+18h] [rbp-50h]
  __int64 v7; // [rsp+28h] [rbp-40h]
  volatile signed __int32 *v8; // [rsp+30h] [rbp-38h]
  _BYTE v9[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  RBX::weak_from<RBX::Player>(r);
  std::string::basic_string(v9, a2);
  v2 = v8;
  if ( v8 )
  {
    _InterlockedAdd(v8 + 3, 1u);
    _InterlockedAdd(v8 + 3, 1u);
    _InterlockedAdd(v8 + 3, 1u);
    _InterlockedAdd(v8 + 3, 1u);
    _InterlockedAdd(v8 + 3, 1u);
    _InterlockedAdd(v8 + 3, 1u);
    v5 = v7;
    v6 = v8;
    _InterlockedAdd(v8 + 3, 1u);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  else
  {
    v5 = v7;
    v6 = 0;
  }
  RBX::Player::clientLoadEmote(r);
  if ( off_2924108 )
  {
    if ( ((unsigned __int8)off_2924108 & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))((unsigned __int64)off_2924108 & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&v5, &v5, 2);
    }
  }
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  v4 = v8;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x19576f0 | Name: _ZN3RBX6Player19characterChildAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Player::characterChildAdded(
        rbx::signals::connection *this,
        boost::shared_ptr<RBX::Instance> child,
        double a3,
        float a4)
{
  int (**v4)(void); // rbx
  int (*v5)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v7; // rdx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v10; // [rsp+8h] [rbp-20h]

  v4 = child.px->_vptr$EventSource;
  if ( child.px->_vptr$EventSource )
  {
    v5 = v4[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::shared_from<RBX::Humanoid>(&v9, (RBX::Humanoid *)v4);
      RBX::Player::setupHumanoid((RBX::Player *)this, (boost::shared_ptr<RBX::Humanoid>)__PAIR128__(v7, &v9), a3, a4);
      v8 = v10;
      if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
      rbx::signals::connection::disconnect(this + 149);
    }
  }
}


// Address: 0x19577d0 | Name: _Z22copyChildrenToBackpackPN3RBX8InstanceES1_
void __fastcall copyChildrenToBackpack(RBX::Instance *starterItems, RBX::Instance *backpack)
{
  __int64 v3; // r13
  unsigned __int64 i; // rbp
  _QWORD *px; // rax
  RBX::Instance *v6; // rsi
  boost::shared_ptr<RBX::Instance> v7; // rax
  RBX::Instance *v8; // [rsp+8h] [rbp-40h]
  volatile signed __int32 *v9; // [rsp+10h] [rbp-38h]

  v3 = 0;
  for ( i = 0; ; ++i )
  {
    px = starterItems->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v6 = *(RBX::Instance **)(*px + v3);
    v7 = RBX::Instance::clone(v6, RBX::CreatorRole::EngineCreator);
    if ( v8 )
    {
      v6 = backpack;
      RBX::Instance::setParentInternal(v8, backpack, 0);
    }
    if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        v6,
        v7.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v9 + 24LL))();
    }
    v3 += 16;
  }
}


// Address: 0x19578e0 | Name: _Z17copyChildrenToGuiPN3RBX8InstanceES1_b
void __fastcall copyChildrenToGui(RBX::Instance *starterItems, RBX::Instance *playerGui, bool ignoreResetOnSpawn)
{
  __int64 v4; // rbx
  unsigned __int64 i; // r15
  _QWORD *px; // rax
  __int64 v7; // rbp
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v10; // rsi
  boost::shared_ptr<RBX::Instance> v11; // rax
  RBX::Instance *v13; // [rsp+8h] [rbp-40h]
  volatile signed __int32 *v14; // [rsp+10h] [rbp-38h]

  v4 = 0;
  for ( i = 0; ; ++i )
  {
    px = starterItems->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v7 = *(_QWORD *)(*px + v4);
    if ( !v7
      || ignoreResetOnSpawn
      || (v8 = *(_QWORD *)(v7 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364))
      || *(_BYTE *)(v7 + 520) )
    {
      v10 = (RBX::Instance *)v7;
      v11 = RBX::Instance::clone((RBX::Instance *)v7, RBX::CreatorRole::EngineCreator);
      if ( v13 )
      {
        v10 = playerGui;
        RBX::Instance::setParentInternal(v13, playerGui, 0);
      }
      if ( v14 && !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          v10,
          v11.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
      }
    }
    v4 += 16;
  }
}


// Address: 0x1957a40 | Name: _ZN3RBX6Player15createPlayerGuiEv
void __fastcall RBX::Player::createPlayerGui(RBX::Player *this)
{
  __int64 *v1; // rax
  __int64 v2; // rbx
  __int64 v3; // r15
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v6; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v7; // [rsp+10h] [rbp-28h]

  v1 = (__int64 *)*((_QWORD *)this + 9);
  if ( !v1 || (v2 = *v1, v3 = v1[1], *v1 == v3) )
  {
LABEL_6:
    if ( !RBX::Players::isCloudEdit((const RBX::Instance *)this) )
    {
      RBX::Creatable<RBX::Instance>::create<RBX::PlayerGui>();
      RBX::Instance::setParentInternal(v6, (RBX::Instance *)this, 0);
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
  }
  else
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v2 )
      {
        v4 = *(_QWORD *)(*(_QWORD *)v2 + 24LL);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v2 += 16;
      if ( v3 == v2 )
        goto LABEL_6;
    }
  }
}


// Address: 0x1957b50 | Name: _ZN3RBX6Player18rebuildGuiIfNeededEv
void __fastcall RBX::Player::rebuildGuiIfNeeded(RBX::Player *this)
{
  if ( *((_BYTE *)this + 676) )
  {
    RBX::Player::rebuildGui(this);
    *((_BYTE *)this + 676) = 0;
  }
}


// Address: 0x1957b70 | Name: _ZN3RBX6Player7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setName(RBX::Player *this, const std::string *value)
{
  RBX::Player *v2; // rbx
  RBX::Player *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Security::Identity v7[2]; // [rsp+0h] [rbp-28h] BYREF

  v2 = this;
  v7[0] = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(v7, RBX::Security::Permissions::WritePlayer) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)v7,
      RBX::Security::Permissions::WritePlayer,
      "set a Player's name");
  RBX::Instance::setName((RBX::Instance *)this, value);
  if ( this )
  {
    for ( i = (RBX::Player *)*((_QWORD *)this + 11); i; i = (RBX::Player *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v2)->px;
      if ( px )
        RBX::LocalizationService::addKnownUsername((RBX::LocalizationService *)px, value);
    }
  }
}


// Address: 0x1957c30 | Name: _ZN3RBX6Player16setGameSessionIDENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setGameSessionID(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const void *a6)
{
  size_t v7; // r8
  size_t v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  _BYTE *v11; // rsi

  v7 = *a2;
  v8 = v7 >> 1;
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)a2 + 1);
  v9 = *(unsigned __int8 *)(a1 + 744);
  if ( (v9 & 1) != 0 )
    v10 = *(_QWORD *)(a1 + 752);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = *(_BYTE **)(a1 + 760);
  else
    v11 = (_BYTE *)(a1 + 745);
  if ( (v7 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v9 = 0;
    while ( 1 )
    {
      LODWORD(v8) = a2[v9 + 1];
      if ( (_BYTE)v8 != v11[v9] )
        break;
      if ( v7 >> 1 == ++v9 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)a2 + 2), v11, v8) )
LABEL_18:
    std::string::operator=((soap *)(a1 + 744), (int)a2, v8, (void *)v9, v7, a6);
}


// Address: 0x1957ce0 | Name: _ZN3RBX6Player13setPolicyInfoEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::Player::setPolicyInfo(
        RBX::Player *this,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > value)
{
  __int64 v2; // rcx
  size_t bucket_count; // rax
  volatile signed __int32 *v4; // rbx

  v2 = *(_QWORD *)&value.px->table_.current_;
  bucket_count = value.px->table_.bucket_count_;
  if ( bucket_count )
    _InterlockedAdd((volatile signed __int32 *)(bucket_count + 8), 1u);
  *((_QWORD *)this + 183) = v2;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 184);
  *((_QWORD *)this + 184) = bucket_count;
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      value.px,
      value.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1957d40 | Name: _ZN3RBX6Player15setUserAgentStrERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setUserAgentStr(RBX::Player *this, const std::string *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 1440), (int)value, v2, v3, v4, v5);
}


// Address: 0x1957d50 | Name: _ZN3RBX6Player11setJoinDataERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEESQ_
void __fastcall RBX::Player::setJoinData(
        RBX::Player *this,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *internalData,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *userData)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v6; // r15
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v7; // rcx
  boost::detail::sp_counted_base *v8; // rax
  volatile signed __int32 *v9; // r14

  px = internalData->px;
  pi = internalData->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 26) = px;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = pi;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = userData->px;
  v8 = userData->pn.pi_;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  *((_QWORD *)this + 24) = v7;
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = v8;
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x1957e40 | Name: _ZN3RBX6Player12getPlayerGuiEv
RBX::PlayerGui *__fastcall RBX::Player::getPlayerGui(RBX::Player *this)
{
  RBX::PlayerGui ***v1; // rax
  RBX::PlayerGui **v2; // rbx
  RBX::PlayerGui **v3; // r15
  RBX::PlayerGui *v4; // r14
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (RBX::PlayerGui ***)*((_QWORD *)this + 9);
  if ( !v1 )
    return 0;
  v2 = *v1;
  v3 = v1[1];
  if ( *v1 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 )
    {
      v5 = *((_QWORD *)v4 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  return v4;
}


// Address: 0x1957eb0 | Name: _ZNK3RBX6Player12getPlayerGuiEv
const RBX::PlayerGui *__fastcall RBX::Player::getPlayerGui(const RBX::Player *this)
{
  const RBX::PlayerGui ***v1; // rax
  const RBX::PlayerGui **v2; // rbx
  const RBX::PlayerGui **v3; // r15
  const RBX::PlayerGui *v4; // r14
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (const RBX::PlayerGui ***)*((_QWORD *)this + 9);
  if ( !v1 )
    return 0;
  v2 = *v1;
  v3 = v1[1];
  if ( *v1 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 )
    {
      v5 = *((_QWORD *)v4 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  return v4;
}


// Address: 0x1957f20 | Name: _ZNK3RBX6Player22getConstPlayerBackpackEv
const RBX::Backpack *__fastcall RBX::Player::getConstPlayerBackpack(const RBX::Player *this)
{
  const RBX::Backpack ***v1; // rax
  const RBX::Backpack **v2; // rbx
  const RBX::Backpack **v3; // r15
  const RBX::Backpack *v4; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (const RBX::Backpack ***)*((_QWORD *)this + 9);
  if ( !v1 )
    return 0;
  v2 = *v1;
  v3 = v1[1];
  if ( *v1 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 )
    {
      descriptor = v4->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  return v4;
}


// Address: 0x1957f90 | Name: _ZN3RBX6Player17getPlayerBackpackEv
RBX::Backpack *__fastcall RBX::Player::getPlayerBackpack(RBX::Player *this)
{
  RBX::Backpack ***v1; // rax
  RBX::Backpack **v2; // rbx
  RBX::Backpack **v3; // r15
  RBX::Backpack *v4; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (RBX::Backpack ***)*((_QWORD *)this + 9);
  if ( !v1 )
    return 0;
  v2 = *v1;
  v3 = v1[1];
  if ( *v1 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 )
    {
      descriptor = v4->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  return v4;
}


// Address: 0x1958000 | Name: _ZNK3RBX6Player15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Player::verifySetParent(const RBX::Player *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // rbx

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Parent of Player can not be changed");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x1958080 | Name: _ZN3RBX6Player21onFriendStatusChangedEN5boost10shared_ptrINS_8InstanceEEENS_26FriendService_FriendStatusE
void __fastcall RBX::Player::onFriendStatusChanged(
        RBX::Player *this,
        boost::shared_ptr<RBX::Instance> player,
        RBX::FriendService_FriendStatus friendStatus)
{
  int pi; // r14d
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus)> *v5; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  volatile signed __int32 *v7; // rbx
  int (**v8)(void); // rbx
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *v11; // rax
  RBX::Player *v12; // rbp
  __int64 v13; // r12
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::FriendService *v15; // rax
  RBX::FriendService *v16; // rbp
  int (**v17)(void); // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v18; // [rsp+8h] [rbp-30h]

  pi = (int)player.pn.pi_;
  v5 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus)> *)((char *)this + 1264);
  v17 = player.px->_vptr$EventSource;
  px = player.px->weak_this_.px;
  v18 = (volatile signed __int32 *)px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus)>::operator()(
    v5,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(LODWORD(player.pn.pi_), &v17),
    friendStatus);
  v7 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = player.px->_vptr$EventSource;
  v9 = *((_QWORD *)player.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( this
    && v8
    && *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v11 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v11 )
    {
      do
      {
        v12 = v11;
        v11 = (RBX::Player *)*((_QWORD *)v11 + 11);
      }
      while ( v11 );
    }
    else
    {
      v12 = this;
    }
    v13 = *((_QWORD *)v12 + 3);
    v14 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                              + 364) )
    {
      v15 = RBX::ServiceProvider::create<RBX::FriendService>(v12);
      if ( (unsigned int)(pi - 1) <= 1 )
      {
        v16 = v15;
        if ( v15 )
        {
          RBX::FriendService::clearUserFriendsCache(v15, *((_QWORD *)this + 44));
          RBX::FriendService::clearUserFriendsCache(v16, (int64_t)v8[44]);
        }
      }
    }
  }
}


// Address: 0x1958210 | Name: _ZN3RBX6Player14getRankInGroupElN5boost8functionIFviEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Player::getRankInGroup(RBX::Player *this, int64_t groupId, __int64 a3, __int64 a4)
{
  RBX::Player *v6; // rax
  RBX::Player *v7; // rbp
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GroupService *v10; // rax
  RBX::GroupService *v11; // r12
  __int64 v12; // rbx
  boost::detail::function::vtable_base *v13; // rax
  boost::detail::function::vtable_base *v14; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (int)>_0 v17; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 v18; // [rsp+20h] [rbp-68h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  if ( !this )
    goto LABEL_11;
  v6 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (RBX::Player *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = this;
  }
  v8 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v10 = RBX::ServiceProvider::create<RBX::GroupService>(v7)) != 0 )
  {
    v11 = v10;
    v12 = *((_QWORD *)this + 44);
    v18.vtable = 0;
    v13 = *(boost::detail::function::vtable_base **)a3;
    if ( *(_QWORD *)a3 )
    {
      v18.vtable = *(boost::detail::function::vtable_base **)a3;
      if ( ((unsigned __int8)v13 & 1) != 0 )
        v18.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v13
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 8,
          &v18.functor,
          0);
    }
    v17.vtable = 0;
    v14 = *(boost::detail::function::vtable_base **)a4;
    if ( *(_QWORD *)a4 )
    {
      v17.vtable = *(boost::detail::function::vtable_base **)a4;
      if ( ((unsigned __int8)v14 & 1) != 0 )
        v17.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v14
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 8,
          &v17.functor,
          0);
    }
    RBX::GroupService::playerGetRankInGroup(v11, v12, groupId, (__int64)&v18, (__int64)&v17);
    if ( v17.vtable )
    {
      if ( ((__int64)v17.vtable & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v17.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(&v17.functor, &v17.functor, 2);
      }
      v17.vtable = 0;
    }
    if ( v18.vtable && ((__int64)v18.vtable & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v18.functor, &v18.functor, 2);
    }
  }
  else
  {
LABEL_11:
    ptr = operator new(0x40u);
    v19 = xmmword_3E5880;
    strcpy((char *)ptr, "Player:GetRankInGroup error: Player not in datamodel");
    boost::function1<void,std::string>::operator()((_QWORD *)a4, &v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x19584d0 | Name: _ZN3RBX6Player16getFriendsOnlineEiN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::Player::getFriendsOnline(RBX::Player *this, int maxFriends, __int64 a3, __int64 *a4)
{
  RBX::Player *v6; // rbp
  RBX::Player *v7; // rax
  RBX::Player *v8; // rbx
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 v12; // rax
  RBX::Player *i; // rax
  __int64 v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::FriendService *v16; // rax
  RBX::FriendService *v17; // rbp
  boost::detail::function::vtable_base *v18; // rax
  char *v19; // rdi
  boost::detail::function::vtable_base *v20; // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 v23; // [rsp+0h] [rbp-C8h] BYREF
  boost::function<void (std::string)>_0 v24; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+40h] [rbp-88h] BYREF
  void *v26; // [rsp+50h] [rbp-78h]
  __int128 v27; // [rsp+60h] [rbp-68h] BYREF
  char *v28; // [rsp+70h] [rbp-58h]
  __int128 v29; // [rsp+80h] [rbp-48h] BYREF
  void *ptr; // [rsp+90h] [rbp-38h]

  v6 = this;
  if ( maxFriends >= 201 )
    RBX::StandardOut::printf(MESSAGE_WARNING, "GetFriendsOnline only returns a maximum of 200 friends");
  if ( !this )
    goto LABEL_24;
  v7 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    do
    {
      v8 = v7;
      v7 = (RBX::Player *)*((_QWORD *)v7 + 11);
    }
    while ( v7 );
  }
  else
  {
    v8 = this;
  }
  v9 = *((_QWORD *)v8 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>(v8)->px;
    if ( px )
    {
      if ( px[2].onDemandPtr.px == this )
      {
        if ( stru_2A630C0.value )
        {
          v12 = *((_QWORD *)this + 44);
          if ( v12 != *((_QWORD *)this + 45) - 1313402154LL )
          {
            RBXCRASH("SecurityViolation", (const char *)&uri_string);
            v12 = *((_QWORD *)this + 44);
          }
          if ( v12 < 0 )
          {
            v28 = (char *)operator new(0x30u);
            v27 = xmmword_3E9940;
            strcpy(v28, "GetFriendsOnline does not work for guests");
            boost::function1<void,std::string>::operator()(a4, &v27);
            if ( (v27 & 1) == 0 )
              return;
            v19 = v28;
LABEL_26:
            operator delete(v19);
            return;
          }
        }
      }
      else
      {
        ptr = operator new(0x40u);
        v29 = xmmword_3E5880;
        strcpy((char *)ptr, "GetFriendsOnline must be invoked on the Local Player");
        boost::function1<void,std::string>::operator()(a4, &v29);
        if ( (v29 & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
  for ( i = (RBX::Player *)*((_QWORD *)this + 11); i; i = (RBX::Player *)*((_QWORD *)i + 11) )
    v6 = i;
  v14 = *((_QWORD *)v6 + 3);
  v15 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                           + 364)
    || (v16 = RBX::ServiceProvider::create<RBX::FriendService>(v6)) == 0 )
  {
LABEL_24:
    v26 = operator new(0x20u);
    v25 = xmmword_3E8C30;
    strcpy((char *)v26, "Player not in Workspace");
    boost::function1<void,std::string>::operator()(a4, &v25);
    if ( (v25 & 1) == 0 )
      return;
    v19 = (char *)v26;
    goto LABEL_26;
  }
  v17 = v16;
  v24.vtable = 0;
  v18 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v24.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v18 & 1) != 0 )
      v24.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v18
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v24.functor,
        0);
  }
  v23.vtable = 0;
  v20 = (boost::detail::function::vtable_base *)*a4;
  if ( *a4 )
  {
    v23.vtable = (boost::detail::function::vtable_base *)*a4;
    if ( ((unsigned __int8)v20 & 1) != 0 )
      v23.functor = *(boost::detail::function::function_buffer *)(a4 + 1);
    else
      (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v20
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 1,
        &v23.functor,
        0);
  }
  RBX::FriendService::getFriendsOnline(v17, maxFriends, (__int64 *)&v24, (__int64 *)&v23);
  if ( v23.vtable )
  {
    if ( ((__int64)v23.vtable & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v23.functor, &v23.functor, 2);
    }
    v23.vtable = 0;
  }
  if ( v24.vtable )
  {
    if ( ((__int64)v24.vtable & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v24.functor, &v24.functor, 2);
    }
    v24.vtable = 0;
  }
}


// Address: 0x1958950 | Name: _ZNK3RBX6Player16getRemoteAddressEv
const RakNet::SystemAddress *__fastcall RBX::Player::getRemoteAddress(const RBX::Player *this)
{
  const RakNet::SystemAddress *v1; // rbx

  v1 = (const RakNet::SystemAddress *)*((_QWORD *)this + 85);
  if ( !v1 )
  {
    v1 = &stru_2A66048;
    if ( !(_BYTE)byte_2A66068 )
    {
      if ( __cxa_guard_acquire(&byte_2A66068) )
      {
        v1 = &stru_2A66048;
        RakNet::SystemAddress::SystemAddress(&stru_2A66048);
        __cxa_guard_release(&byte_2A66068);
      }
    }
  }
  return v1;
}


// Address: 0x19589c0 | Name: _ZN3RBX6Player16setRemoteAddressERKN6RakNet13SystemAddressE
void __fastcall RBX::Player::setRemoteAddress(RBX::Player *this, const RakNet::SystemAddress *address)
{
  RakNet::SystemAddress *v2; // rax
  __int128 v3; // xmm1

  v2 = (RakNet::SystemAddress *)operator new(0x20u);
  v3 = *((_OWORD *)&address->address.addr4 + 1);
  *(_OWORD *)&v2->address.addr6.sin6_family = *(_OWORD *)&address->address.addr6.sin6_family;
  *((_OWORD *)&v2->address.addr4 + 1) = v3;
  boost::shared_ptr<RakNet::SystemAddress>::reset<RakNet::SystemAddress>(
    (boost::shared_ptr<RakNet::SystemAddress> *)((char *)this + 680),
    v2);
}


// Address: 0x1958a00 | Name: _ZN3RBX6Player7destroyEv
void __fastcall RBX::Player::destroy(RBX::Player *this)
{
  std::runtime_error *exception; // rbx

  if ( RBX::Players::isCloudEdit((const RBX::Instance *)this) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, &stru_423069.__base_.__value_.value.data[42]);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Instance::destroy((RBX::Instance *)this);
}


// Address: 0x1958a70 | Name: _ZN3RBX6Player18onTeleportInternalENS_29TeleportService_TeleportStateEN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEENS3_INS_8InstanceEEE
void __fastcall RBX::Player::onTeleportInternal(
        RBX::Player *this,
        RBX::TeleportService_TeleportState teleportState,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo,
        boost::shared_ptr<RBX::Instance> customLoadingGUI)
{
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // rdi
  char *v8; // rax
  int v9; // ebp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v10; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v11; // rax
  boost::detail::sp_counted_base *bucket_count; // rax
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  boost::shared_ptr<RBX::Instance> v16; // [rsp+0h] [rbp-D8h] BYREF
  void *v17; // [rsp+10h] [rbp-C8h]
  char v18; // [rsp+18h] [rbp-C0h]
  __int128 v19; // [rsp+20h] [rbp-B8h] BYREF
  void *v20; // [rsp+30h] [rbp-A8h]
  char v21; // [rsp+38h] [rbp-A0h]
  __int128 k; // [rsp+40h] [rbp-98h] BYREF
  void *ptr; // [rsp+50h] [rbp-88h]
  int (**args)(void); // [rsp+60h] [rbp-78h] BYREF
  volatile signed __int32 *v25; // [rsp+68h] [rbp-70h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v26; // [rsp+70h] [rbp-68h] BYREF
  __int128 v27; // [rsp+80h] [rbp-58h] BYREF
  void *v28; // [rsp+90h] [rbp-48h]
  __int64 v29; // [rsp+A0h] [rbp-38h] BYREF
  int v30; // [rsp+A8h] [rbp-30h]

  pi = teleportInfo.pn.pi_;
  px = teleportInfo.px;
  v7 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&teleportInfo.px->table_.current_;
  *((_QWORD *)&k + 1) = 0;
  ptr = 0;
  LOBYTE(k) = 14;
  *(_QWORD *)((char *)&k + 1) = 0x64496563616C70LL;
  v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                 v7,
                 &k);
  v9 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(v8 + 24));
  v10 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&px->table_.current_;
  v16.pn.pi_ = (boost::detail::sp_counted_base *)&word_6500;
  v17 = 0;
  LOBYTE(v16.px) = 18;
  *(boost::shared_ptr<RBX::Instance>::element_type **)((char *)&v16.px + 1) = (boost::shared_ptr<RBX::Instance>::element_type *)0x6D614E6E77617073LL;
  v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
          &v10->table_,
          &v16);
  RBX::Reflection::Variant::get<std::string>((__int64)&v19, (__int64)v11 + 24);
  v28 = v20;
  v27 = v19;
  v29 = 0;
  v30 = 0;
  RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(RBX::TeleportService_TeleportState,long,std::string),rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,long,std::string)>,rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,long,std::string)> RBX::Player::*>::fireAndReplicateEvent(
    (unsigned int)&event_OnTeleport,
    (_DWORD)this,
    teleportState,
    v9,
    (unsigned int)&v27,
    (unsigned int)&v29,
    v16.px,
    v16.pn.pi_,
    (_DWORD)v17,
    v18,
    0,
    0,
    0,
    v21,
    k,
    *((void **)&k + 1));
  if ( (v27 & 1) != 0 )
  {
    operator delete(v28);
    if ( (v19 & 1) == 0 )
    {
LABEL_3:
      if ( ((__int64)v16.px & 1) == 0 )
        goto LABEL_4;
      goto LABEL_21;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v20);
  if ( ((__int64)v16.px & 1) == 0 )
  {
LABEL_4:
    if ( (k & 1) == 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
LABEL_21:
  operator delete(v17);
  if ( (k & 1) != 0 )
LABEL_5:
    operator delete(ptr);
LABEL_6:
  v26.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&px->table_.current_;
  bucket_count = (boost::detail::sp_counted_base *)px->table_.bucket_count_;
  v26.pn.pi_ = bucket_count;
  if ( bucket_count )
    _InterlockedAdd(&bucket_count->use_count_, 1u);
  args = pi->_vptr$sp_counted_base;
  v13 = *(volatile signed __int32 **)&pi->use_count_;
  v25 = v13;
  if ( v13 )
    _InterlockedAdd(v13 + 2, 1u);
  RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Player,void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *)event_OnTeleportInternal,
    this,
    teleportState,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&args, &v26),
    v16);
  v14 = v25;
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = v26.pn.pi_;
  if ( v26.pn.pi_ && !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
    if ( !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x1958db0 | Name: _ZN3RBX6Player12loadChatInfoEv
void __fastcall RBX::Player::loadChatInfo(RBX::Player *this)
{
  RBX::StudioGameStateType StudioGameStateType; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  volatile signed __int32 *v5; // r15
  boost::detail::sp_counted_base *pi; // rbx
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v9; // rdi
  boost::function0<void>_0 v10; // [rsp+0h] [rbp-78h] BYREF
  __int128 v11; // [rsp+20h] [rbp-58h]
  boost::function0<void>_0 f; // [rsp+30h] [rbp-48h] BYREF
  boost::thread v13; // [rsp+50h] [rbp-28h] BYREF

  RBX::weak_from<RBX::Player>(this);
  StudioGameStateType = RBX::DataModel::getStudioGameStateType((const RBX::Instance *)this);
  v5 = (volatile signed __int32 *)*((_QWORD *)&v11 + 1);
  if ( *((_QWORD *)&v11 + 1) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u);
    v10.vtable = 0;
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u);
    *(_OWORD *)&v10.functor.obj_ptr = v11;
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u);
    *((_DWORD *)&v10.functor.data + 4) = StudioGameStateType;
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD, RBX::Player *, __int64, _QWORD, __int64, __int64, boost::detail::function::vtable_base *, void *, _QWORD, _DWORD))(**((_QWORD **)&v11 + 1) + 24LL))(
        *((_QWORD *)&v11 + 1),
        this,
        v2,
        v11,
        v3,
        v4,
        v10.vtable,
        v10.functor.obj_ptr,
        *((_QWORD *)&v10.functor.data + 1),
        *((_DWORD *)&v10.functor.data + 4));
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v11 + 1) + 24LL))(*((_QWORD *)&v11 + 1));
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v11 + 1) + 24LL))(*((_QWORD *)&v11 + 1));
    v10.vtable = (boost::detail::function::vtable_base *)off_29240E8;
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v11 + 1) + 24LL))(*((_QWORD *)&v11 + 1));
  }
  else
  {
    *(_OWORD *)&v10.functor.obj_ptr = (unsigned __int64)v11;
    *((_DWORD *)&v10.functor.data + 4) = StudioGameStateType;
    v10.vtable = (boost::detail::function::vtable_base *)off_29240E8;
  }
  RBX::thread_wrapper(&f, &v10, "rbx_getPlayerMetaData");
  boost::thread::thread<boost::function0<void>>(&v13, &f);
  boost::thread::detach(&v13);
  pi = v13.thread_info.pn.pi_;
  if ( v13.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v10.vtable )
  {
    if ( ((__int64)v10.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v10.functor, &v10.functor, 2);
    }
    v10.vtable = 0;
  }
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  v9 = *((_QWORD *)&v11 + 1);
  if ( *((_QWORD *)&v11 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x19590a0 | Name: _ZN3RBX6Player20loadChatInfoInternalEN5boost8weak_ptrIS0_EE
void __fastcall RBX::Player::loadChatInfoInternal(boost::weak_ptr<RBX::Player> weakPlayer)
{
  volatile signed __int32 *v1; // r15
  unsigned int v2; // ebp
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r14
  __int64 v6; // rsi
  bool v7; // bl
  int v8; // ebp
  bool v9; // r12
  int v10; // eax
  _QWORD *v11; // r14
  _QWORD *v12; // rbp
  _QWORD *v13; // r13
  __int64 v14; // r14
  void **v15; // r12
  unsigned int v16; // ebp
  RBX *exception; // rbp
  int v18; // [rsp+8h] [rbp-170h]
  char v19[16]; // [rsp+10h] [rbp-168h] BYREF
  void *v20; // [rsp+20h] [rbp-158h]
  std::locale Loc[2]; // [rsp+30h] [rbp-148h] BYREF
  void *ptr; // [rsp+40h] [rbp-138h]
  unsigned int v23; // [rsp+54h] [rbp-124h]
  char v24[8]; // [rsp+58h] [rbp-120h]
  int v25[4]; // [rsp+60h] [rbp-118h] BYREF
  void *v26; // [rsp+70h] [rbp-108h]
  boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> rel_time; // [rsp+78h] [rbp-100h] BYREF
  char v28; // [rsp+90h] [rbp-E8h]
  void *v29; // [rsp+A0h] [rbp-D8h]
  __int64 v30; // [rsp+B8h] [rbp-C0h]
  __int64 v31; // [rsp+C0h] [rbp-B8h]
  __int128 v32; // [rsp+D0h] [rbp-A8h]
  char v33; // [rsp+E0h] [rbp-98h]
  void *v34; // [rsp+F0h] [rbp-88h]
  RBX::json::Value v35; // [rsp+100h] [rbp-78h]
  RBX::DataModel::LegacyLock v36; // [rsp+110h] [rbp-68h] BYREF
  RBX::json::Value v37; // [rsp+118h] [rbp-60h] BYREF
  void *v38; // [rsp+128h] [rbp-50h]
  RBX::json::Document v39; // [rsp+130h] [rbp-48h] BYREF

  v1 = (volatile signed __int32 *)*((_QWORD *)weakPlayer.px + 1);
  if ( v1 )
  {
    v2 = 0;
LABEL_3:
    v3 = *((_DWORD *)v1 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v1 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v23 = v2;
        *(_QWORD *)v24 = weakPlayer.px;
        v5 = *(_QWORD *)weakPlayer.px;
        if ( !*(_QWORD *)weakPlayer.px )
          goto LABEL_56;
        *(_OWORD *)v25 = 0;
        v26 = 0;
        v6 = *(_QWORD *)(v5 + 352);
        if ( v6 != *(_QWORD *)(v5 + 360) - 1313402154LL )
        {
          RBXCRASH("SecurityViolation", (const char *)&uri_string);
          v6 = *(_QWORD *)(v5 + 352);
        }
        *(_OWORD *)v19 = 0;
        v20 = 0;
        ApiUsersUrlConstruction::constructGetPlayerGameDataUrl((RBX::Url *)Loc, v6, (__int64)v19);
        RBX::Http::Http((RBX::Http *)&rel_time, (const std::string *)Loc, RBX::HttpRequestType::Http_RequestPlayers);
        if ( ((__int64)Loc[0].__locale_ & 1) != 0 )
          operator delete(ptr);
        if ( (v19[0] & 1) != 0 )
          operator delete(v20);
        RBX::Http::getSync((RBX::Http *)&rel_time, (std::string *)v25, 0, 0);
        *(_OWORD *)v19 = 0;
        v20 = 0;
        RBX::json::parse(&v39, (const std::string *)v25);
        if ( RBX::json::Document::hasError(&v39) )
        {
          exception = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(exception, "JSON parse error");
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        if ( byte_2A34B40 )
          FLog::FastLog(byte_2A34B40, "Completed Player's JSON parsing...", 0);
        v35 = RBX::json::Value::operator[](&v39, "ChatFilter");
        *(_OWORD *)&Loc[0].__locale_ = 0;
        ptr = 0;
        RBX::json::Value::get(&v37);
        if ( ((__int64)Loc[0].__locale_ & 1) != 0 )
          operator delete(ptr);
        if ( (v19[0] & 1) != 0 )
        {
          *(_BYTE *)v20 = 0;
          *(_QWORD *)&v19[8] = 0;
        }
        else
        {
          *(_WORD *)v19 = 0;
        }
        std::string::reserve(v19, 0);
        v20 = v38;
        *(RBX::json::Value *)v19 = v37;
        if ( byte_2A34B40 )
          FLog::FastLogS(byte_2A34B40, "loadChatInfoInternal.chatFilterType: %s", (const std::string *)v19);
        std::locale::locale(Loc);
        v7 = boost::algorithm::iequals<char [10],std::string>(
               (const char (*)[10])"whitelist",
               (const std::string *)v19,
               Loc);
        std::locale::~locale(Loc);
        v8 = 0;
        if ( v7
          || (std::locale::locale(Loc),
              weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)v19,
              v9 = boost::algorithm::iequals<char [10],std::string>(
                     (const char (*)[10])"blacklist",
                     (const std::string *)v19,
                     Loc),
              std::locale::~locale(Loc),
              v10 = 0,
              v8 = 1,
              v9) )
        {
          weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)RBX::DataModel::get((RBX::Instance *)v5);
          RBX::DataModel::LegacyLock::LegacyLock(&v36, (RBX::DataModel *)weakPlayer.pn.pi_, Write);
          RBX::DataModel::LegacyLock::~LegacyLock(&v36);
          *(_DWORD *)(v5 + 1480) = v8;
          *(_BYTE *)(v5 + 1545) = 1;
          v10 = 3;
        }
        v18 = v10;
        RBX::json::Document::~Document(&v39);
        if ( (v19[0] & 1) != 0 )
          operator delete(v20);
        v11 = *(_QWORD **)v24;
        if ( (v33 & 1) != 0 )
          operator delete(v34);
        v12 = (_QWORD *)*((_QWORD *)&v32 + 1);
        if ( *((_QWORD *)&v32 + 1) )
        {
          if ( v31 )
          {
            v13 = v11;
            v14 = v30;
            v15 = *(void ***)(*((_QWORD *)&v32 + 1) + 8 * v30);
            do
            {
              v12[v14] = *v15;
              if ( ((_BYTE)v15[5] & 1) != 0 )
                operator delete(v15[7]);
              if ( ((_BYTE)v15[2] & 1) != 0 )
                operator delete(v15[4]);
              operator delete(v15);
              --v31;
              v15 = (void **)v12[v14];
            }
            while ( v15 );
            v12 = (_QWORD *)*((_QWORD *)&v32 + 1);
            v11 = v13;
          }
          operator delete(v12);
          v32 = 0;
        }
        if ( (v28 & 1) != 0 )
          operator delete(v29);
        if ( (v25[0] & 1) != 0 )
          operator delete(v26);
        if ( v18 )
        {
LABEL_56:
          if ( !_InterlockedSub(v1 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v1 + 16LL))(
              v1,
              weakPlayer.pn.pi_);
            if ( !_InterlockedSub(v1 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
          }
        }
        else
        {
          if ( !_InterlockedSub(v1 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
            if ( !_InterlockedSub(v1 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
          }
          v16 = v23;
          rel_time.ticks_.value_ = 1000LL * (1000 << v23);
          boost::this_thread::sleep<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(&rel_time);
          weakPlayer.px = v11;
          v2 = (v16 < byte_2862A98) + v16;
          v1 = (volatile signed __int32 *)v11[1];
          if ( v1 )
            goto LABEL_3;
        }
        return;
      }
    }
  }
}


// Address: 0x1959850 | Name: _ZN3RBX6Player23loadChatInfoInternalOldEN5boost8weak_ptrIS0_EE
void __fastcall RBX::Player::loadChatInfoInternalOld(boost::weak_ptr<RBX::Player> weakPlayer)
{
  __int64 v1; // rdx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // r15
  unsigned int i; // ebx
  __int64 v6; // rsi
  bool v7; // bl
  int v8; // ebp
  bool v9; // bl
  _QWORD *v10; // r14
  unsigned int v11; // ebx
  __int64 v12; // rbx
  void **v13; // r12
  RBX *exception; // r14
  volatile signed __int32 *v15; // rbx
  unsigned int v16; // [rsp+Ch] [rbp-16Ch]
  char v17[16]; // [rsp+10h] [rbp-168h] BYREF
  void *v18; // [rsp+20h] [rbp-158h]
  volatile signed __int32 *v19; // [rsp+30h] [rbp-148h]
  signed __int32 v20; // [rsp+3Ch] [rbp-13Ch]
  std::locale Loc[2]; // [rsp+40h] [rbp-138h] BYREF
  void *ptr; // [rsp+50h] [rbp-128h]
  int v23[4]; // [rsp+60h] [rbp-118h] BYREF
  void *v24; // [rsp+70h] [rbp-108h]
  RBX::json::Document v25; // [rsp+78h] [rbp-100h] BYREF
  boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> rel_time; // [rsp+90h] [rbp-E8h] BYREF
  char v27; // [rsp+A8h] [rbp-D0h]
  void *v28; // [rsp+B8h] [rbp-C0h]
  __int64 v29; // [rsp+D0h] [rbp-A8h]
  __int64 v30; // [rsp+D8h] [rbp-A0h]
  __int128 v31; // [rsp+E8h] [rbp-90h]
  char v32; // [rsp+F8h] [rbp-80h]
  void *v33; // [rsp+108h] [rbp-70h]
  RBX::json::Value v34; // [rsp+118h] [rbp-60h]
  RBX::DataModel::LegacyLock v35; // [rsp+128h] [rbp-50h] BYREF
  RBX::json::Value v36; // [rsp+130h] [rbp-48h] BYREF
  void *v37; // [rsp+140h] [rbp-38h]

  v1 = *((_QWORD *)weakPlayer.px + 1);
  if ( v1 )
  {
    v2 = *(_DWORD *)(v1 + 8);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v2 + 1, v2);
      if ( v3 == v2 )
      {
        v19 = (volatile signed __int32 *)v1;
        v4 = *(_QWORD *)weakPlayer.px;
        if ( *(_QWORD *)weakPlayer.px )
        {
          LOBYTE(v2) = 1;
          v20 = v2;
          for ( i = 0; ; i = (v11 < byte_2862A98) + v11 )
          {
            v16 = i;
            *(_OWORD *)v23 = 0;
            v24 = 0;
            v6 = *(_QWORD *)(v4 + 352);
            if ( v6 != *(_QWORD *)(v4 + 360) - 1313402154LL )
            {
              RBXCRASH("SecurityViolation", (const char *)&uri_string);
              v6 = *(_QWORD *)(v4 + 352);
            }
            *(_OWORD *)v17 = 0;
            v18 = 0;
            ApiUsersUrlConstruction::constructGetPlayerGameDataUrl((RBX::Url *)Loc, v6, (__int64)v17);
            RBX::Http::Http((RBX::Http *)&rel_time, (const std::string *)Loc, RBX::HttpRequestType::Http_RequestPlayers);
            if ( ((__int64)Loc[0].__locale_ & 1) != 0 )
              operator delete(ptr);
            if ( (v17[0] & 1) != 0 )
              operator delete(v18);
            RBX::Http::getSync((RBX::Http *)&rel_time, (std::string *)v23, 0, 0);
            *(_OWORD *)v17 = 0;
            v18 = 0;
            RBX::json::parse(&v25, (const std::string *)v23);
            if ( RBX::json::Document::hasError(&v25) )
            {
              exception = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(exception, "JSON parse error");
              __cxa_throw(
                exception,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            if ( byte_2A34B40 )
              FLog::FastLog(byte_2A34B40, "Completed Player's JSON parsing...", 0);
            RBX::json::Value::operator[](&v25, "ChatFilter");
            v34 = RBX::json::Value::operator[](&v25, "ChatFilter");
            *(_OWORD *)&Loc[0].__locale_ = 0;
            ptr = 0;
            RBX::json::Value::get(&v36);
            if ( ((__int64)Loc[0].__locale_ & 1) != 0 )
              operator delete(ptr);
            if ( (v17[0] & 1) != 0 )
            {
              *(_BYTE *)v18 = 0;
              *(_QWORD *)&v17[8] = 0;
            }
            else
            {
              *(_WORD *)v17 = 0;
            }
            std::string::reserve(v17, 0);
            v18 = v37;
            *(RBX::json::Value *)v17 = v36;
            if ( byte_2A34B40 )
              FLog::FastLogS(byte_2A34B40, "loadChatInfoInternal.chatFilterType: %s", (const std::string *)v17);
            std::locale::locale(Loc);
            v7 = boost::algorithm::iequals<char [10],std::string>(
                   (const char (*)[10])"whitelist",
                   (const std::string *)v17,
                   Loc);
            std::locale::~locale(Loc);
            v8 = 0;
            if ( v7
              || (std::locale::locale(Loc),
                  weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)v17,
                  v9 = boost::algorithm::iequals<char [10],std::string>(
                         (const char (*)[10])"blacklist",
                         (const std::string *)v17,
                         Loc),
                  std::locale::~locale(Loc),
                  v8 = 1,
                  v9) )
            {
              weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)RBX::DataModel::get((RBX::Instance *)v4);
              RBX::DataModel::LegacyLock::LegacyLock(&v35, (RBX::DataModel *)weakPlayer.pn.pi_, Write);
              RBX::DataModel::LegacyLock::~LegacyLock(&v35);
              *(_DWORD *)(v4 + 1480) = v8;
              *(_BYTE *)(v4 + 1545) = 1;
              v20 = 0;
            }
            RBX::json::Document::~Document(&v25);
            if ( (v17[0] & 1) != 0 )
              operator delete(v18);
            if ( (v32 & 1) != 0 )
              operator delete(v33);
            v10 = (_QWORD *)*((_QWORD *)&v31 + 1);
            v11 = v16;
            if ( *((_QWORD *)&v31 + 1) )
            {
              if ( v30 )
              {
                v12 = v29;
                v13 = *(void ***)(*((_QWORD *)&v31 + 1) + 8 * v29);
                do
                {
                  v10[v12] = *v13;
                  if ( ((_BYTE)v13[5] & 1) != 0 )
                    operator delete(v13[7]);
                  if ( ((_BYTE)v13[2] & 1) != 0 )
                    operator delete(v13[4]);
                  operator delete(v13);
                  --v30;
                  v13 = (void **)v10[v12];
                }
                while ( v13 );
                v10 = (_QWORD *)*((_QWORD *)&v31 + 1);
                v11 = v16;
              }
              operator delete(v10);
              v31 = 0;
            }
            if ( (v27 & 1) != 0 )
              operator delete(v28);
            if ( (v23[0] & 1) != 0 )
              operator delete(v24);
            if ( (v20 & 1) == 0 )
              break;
            rel_time.ticks_.value_ = 1000LL * (1000 << v11);
            boost::this_thread::sleep<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(&rel_time);
          }
        }
        v15 = v19;
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
            v15,
            weakPlayer.pn.pi_);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
        return;
      }
    }
  }
}


// Address: 0x1959f70 | Name: _ZN3RBX6Player11setChatInfoENS0_14ChatFilterTypeE
void __fastcall RBX::Player::setChatInfo(RBX::Player *this, RBX::Player::ChatFilterType filterType)
{
  *((_BYTE *)this + 1545) = 1;
  *((_DWORD *)this + 370) = filterType;
}


// Address: 0x195a020 | Name: _ZNK3RBX6Player15isChatInfoValidEv
bool __fastcall RBX::Player::isChatInfoValid(const RBX::Player *this)
{
  return *((_BYTE *)this + 1545);
}


// Address: 0x195a030 | Name: _ZNK3RBX6Player17getChatFilterTypeEv
RBX::Player::ChatFilterType __fastcall RBX::Player::getChatFilterType(const RBX::Player *this)
{
  return *((_DWORD *)this + 370);
}


// Address: 0x195a040 | Name: _ZN3RBX6Player13setClientUuidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setClientUuid(RBX::Player *this, const std::string *value)
{
  char *v2; // r8
  const void *v3; // r9
  unsigned __int8 v5; // al
  void *v6; // rcx
  size_t v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  char *v10; // rsi
  __int64 v11; // rax

  v5 = *((_BYTE *)this + 520);
  v6 = (void *)((unsigned __int64)v5 >> 1);
  v7 = (size_t)v6;
  if ( (v5 & 1) != 0 )
    v7 = *((_QWORD *)this + 66);
  v8 = *(unsigned __int8 *)value;
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)value + 1);
  else
    v9 = v8 >> 1;
  if ( v7 != v9 )
    goto LABEL_18;
  if ( (v8 & 1) != 0 )
    v10 = (char *)*((_QWORD *)value + 2);
  else
    v10 = (char *)value + 1;
  v2 = (char *)this + 521;
  if ( (v5 & 1) == 0 )
  {
    if ( !v7 )
      return;
    v11 = 0;
    while ( 1 )
    {
      LODWORD(v7) = *((unsigned __int8 *)this + v11 + 521);
      if ( (_BYTE)v7 != v10[v11] )
        break;
      if ( v6 == (void *)++v11 )
        return;
    }
    goto LABEL_18;
  }
  if ( v7 && memcmp(*((const void **)this + 67), v10, v7) )
LABEL_18:
    std::string::operator=((soap *)((char *)this + 520), (int)value, v7, v6, (size_t)v2, v3);
}


// Address: 0x195a0f0 | Name: _ZN3RBX6Player21setClientSettingsGuidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setClientSettingsGuid(RBX::Player *this, const std::string *value)
{
  char *v2; // r8
  const void *v3; // r9
  unsigned __int8 v5; // al
  void *v6; // rcx
  size_t v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  char *v10; // rsi
  __int64 v11; // rax

  v5 = *((_BYTE *)this + 544);
  v6 = (void *)((unsigned __int64)v5 >> 1);
  v7 = (size_t)v6;
  if ( (v5 & 1) != 0 )
    v7 = *((_QWORD *)this + 69);
  v8 = *(unsigned __int8 *)value;
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)value + 1);
  else
    v9 = v8 >> 1;
  if ( v7 != v9 )
    goto LABEL_18;
  if ( (v8 & 1) != 0 )
    v10 = (char *)*((_QWORD *)value + 2);
  else
    v10 = (char *)value + 1;
  v2 = (char *)this + 545;
  if ( (v5 & 1) == 0 )
  {
    if ( !v7 )
      return;
    v11 = 0;
    while ( 1 )
    {
      LODWORD(v7) = *((unsigned __int8 *)this + v11 + 545);
      if ( (_BYTE)v7 != v10[v11] )
        break;
      if ( v6 == (void *)++v11 )
        return;
    }
    goto LABEL_18;
  }
  if ( v7 && memcmp(*((const void **)this + 70), v10, v7) )
LABEL_18:
    std::string::operator=((soap *)((char *)this + 544), (int)value, v7, v6, (size_t)v2, v3);
}


// Address: 0x195a1a0 | Name: _ZN3RBX6Player18setClientOsVersionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Player::setClientOsVersion(RBX::Player *this, const std::string *value)
{
  char *v2; // r8
  const void *v3; // r9
  unsigned __int8 v5; // al
  void *v6; // rcx
  size_t v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  char *v10; // rsi
  __int64 v11; // rax

  v5 = *((_BYTE *)this + 568);
  v6 = (void *)((unsigned __int64)v5 >> 1);
  v7 = (size_t)v6;
  if ( (v5 & 1) != 0 )
    v7 = *((_QWORD *)this + 72);
  v8 = *(unsigned __int8 *)value;
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)value + 1);
  else
    v9 = v8 >> 1;
  if ( v7 != v9 )
    goto LABEL_18;
  if ( (v8 & 1) != 0 )
    v10 = (char *)*((_QWORD *)value + 2);
  else
    v10 = (char *)value + 1;
  v2 = (char *)this + 569;
  if ( (v5 & 1) == 0 )
  {
    if ( !v7 )
      return;
    v11 = 0;
    while ( 1 )
    {
      LODWORD(v7) = *((unsigned __int8 *)this + v11 + 569);
      if ( (_BYTE)v7 != v10[v11] )
        break;
      if ( v6 == (void *)++v11 )
        return;
    }
    goto LABEL_18;
  }
  if ( v7 && memcmp(*((const void **)this + 73), v10, v7) )
LABEL_18:
    std::string::operator=((soap *)((char *)this + 568), (int)value, v7, v6, (size_t)v2, v3);
}


// Address: 0x195a250 | Name: _ZN3RBX6Player20loadCharacterScriptsEN5boost10shared_ptrINS_13ModelInstanceEEEbb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Player::loadCharacterScripts(
        RBX::Player *this,
        boost::shared_ptr<RBX::ModelInstance> character,
        int useR15,
        bool inGame)
{
  RBX::Player *v4; // rbx
  boost::shared_ptr<RBX::ModelInstance>::element_type *px; // r15
  RBX::Profiler::Token v7; // r13
  unsigned int v8; // ecx
  const RBX::Instance *v9; // rdi
  RBX::Player *v10; // rax
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v13; // r14
  bool v14; // bp
  RBX::StarterPlayerService *v15; // rax
  const RBX::Instance ***v16; // rax
  const RBX::Instance **v17; // rbx
  const RBX::Instance **v18; // r13
  const RBX::Instance *v19; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v21; // rax
  RBX::Player *v22; // rax
  RBX::Player *v23; // rbx
  __int64 v24; // rbp
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::ContentProvider *v26; // rbx
  __int64 v27; // rcx OVERLAPPED
  boost::arg<1> v28; // r8
  const boost::shared_ptr<RBX::Instance> *begin_node; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbp
  boost::detail::sp_counted_base *v31; // rax
  boost::shared_ptr<RBX::ModelInstance> *p_a1; // rdx
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_counted_base *v34; // rbx
  boost::detail::sp_counted_base *v35; // rbx
  std::__tree_node_base<void *> *v36; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v37; // rbp
  volatile signed __int32 *v38; // rbx
  std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer v39; // rdi
  RBX::Player *j; // rax
  __int64 v41; // rbx
  RBX::Reflection::ClassDescriptor *v42; // rax
  RBX::ContentProvider *v43; // rdi
  boost::detail::sp_counted_base *v44; // rax
  boost::detail::sp_counted_base *v45; // rbx
  const RBX::Instance *v46; // rdi
  const RBX::Instance *v47; // rax
  RBX::Instance *v48; // rbx
  const RBX::Reflection::ClassDescriptor *v49; // rbp
  RBX::Reflection::ClassDescriptor *v50; // rax
  const RBX::Instance *v51; // rax
  RBX::NumericValue<double> *v52; // rbp
  const RBX::Reflection::ClassDescriptor *v53; // r15
  RBX::Reflection::ClassDescriptor *v54; // rax
  volatile signed __int32 *v55; // rbx
  __int64 v56; // rbp
  unsigned __int64 i; // r13
  _QWORD *v58; // rax
  RBX::Instance *v59; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  unsigned __int64 v61; // rax
  RBX::Instance *v62; // rsi
  boost::shared_ptr<RBX::Instance> v63; // rax
  volatile signed __int32 *v64; // rbx
  std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer v65; // rbx
  _QWORD *p_left; // rcx
  std::__tree<boost::shared_ptr<RBX::Instance>> *v67; // rax
  __int64 v68; // rbx
  bool v69; // zf
  const RBX::Instance *ConstFirstChildByName; // rbx
  const RBX::Instance *v71; // rbx
  std::__tree<boost::shared_ptr<RBX::Instance>> __nd; // [rsp+0h] [rbp-B8h] BYREF
  RBX::Profiler::Token token; // [rsp+18h] [rbp-A0h]
  _BYTE func[24]; // [rsp+20h] [rbp-98h] BYREF
  int v75; // [rsp+38h] [rbp-80h]
  int pi; // [rsp+3Ch] [rbp-7Ch]
  uint64_t enterTimestamp; // [rsp+40h] [rbp-78h]
  double _value; // [rsp+48h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::ModelInstance> charactera; // [rsp+50h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::ModelInstance> a1; // [rsp+60h] [rbp-58h] BYREF
  boost::_bi::bind_t<void,void (*)(const boost::shared_ptr<RBX::ModelInstance> &,const boost::shared_ptr<RBX::Instance> &),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModelInstance> >,boost::arg<1> > > v81; // [rsp+70h] [rbp-48h] BYREF

  LODWORD(v4) = useR15;
  pi = (int)character.pn.pi_;
  px = character.px;
  if ( !(_BYTE)byte_2A66078 && __cxa_guard_acquire(&byte_2A66078) )
  {
    qword_2A66070 = RBX::Profiler::getToken("Player", "loadCharacterScripts", -1);
    __cxa_guard_release(&byte_2A66078);
  }
  v7 = qword_2A66070;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A66070);
  v9 = *(const RBX::Instance **)character.px;
  if ( *(_QWORD *)character.px )
  {
    __nd.__begin_node_ = (std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer)setCharacterScriptParentNull;
    RBX::Instance::visitDescendants<void (*)(boost::shared_ptr<RBX::Instance>)>(
      v9,
      (void (*const *)(boost::shared_ptr<RBX::Instance>))&__nd);
  }
  if ( !this )
    goto LABEL_18;
  v75 = (int)v4;
  v10 = (RBX::Player *)*((_QWORD *)this + 11);
  if ( v10 )
  {
    do
    {
      v4 = v10;
      v10 = (RBX::Player *)*((_QWORD *)v10 + 11);
    }
    while ( v10 );
  }
  else
  {
    v4 = this;
  }
  v11 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v8 = *(unsigned __int16 *)(v11 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
  if ( v8 > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v13 = 0;
    v14 = 0;
    goto LABEL_126;
  }
  v15 = RBX::ServiceProvider::create<RBX::StarterPlayerService>(v4);
  LOBYTE(v4) = v75;
  if ( !v15 || (v16 = (const RBX::Instance ***)*((_QWORD *)v15 + 9)) == 0 )
  {
LABEL_18:
    v13 = 0;
LABEL_19:
    if ( (_BYTE)v4 )
    {
      memset(&__nd, 0, sizeof(__nd));
      token = v7;
      if ( !this )
        goto LABEL_26;
      v22 = (RBX::Player *)*((_QWORD *)this + 11);
      if ( v22 )
      {
        do
        {
          v23 = v22;
          v22 = (RBX::Player *)*((_QWORD *)v22 + 11);
        }
        while ( v22 );
      }
      else
      {
        v23 = this;
      }
      v24 = *((_QWORD *)v23 + 3);
      v25 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25
                                                                                                + 364) )
        v26 = RBX::ServiceProvider::create<RBX::ContentProvider>(v23);
      else
LABEL_26:
        v26 = 0;
      RBX::ContentId::fromAssets((RBX::ContentId *)func, "avatar/scripts/humanoidHealthRegenScript.rbxmx");
      RBX::ContentProvider::blockingLoadInstances(
        v26,
        (const RBX::ContentId *)func,
        (std::vector<boost::shared_ptr<RBX::Instance>> *)&__nd);
      if ( (func[0] & 1) != 0 )
        operator delete(*(void **)&func[16]);
      begin_node = (const boost::shared_ptr<RBX::Instance> *)__nd.__begin_node_;
      left = __nd.__pair1_.__value_.__left_;
      a1.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)px;
      v31 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
      a1.pn.pi_ = v31;
      if ( v31 )
        _InterlockedAdd(&v31->use_count_, 1u);
      p_a1 = &a1;
      boost::bind<void,boost::shared_ptr<RBX::ModelInstance> const&,boost::shared_ptr<RBX::Instance> const&,boost::shared_ptr<RBX::ModelInstance>,boost::arg<1>>(
        &v81,
        addChild,
        *(boost::shared_ptr<RBX::ModelInstance> *)(&v27 - 1),
        v28);
      for ( ; left != (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)begin_node; ++begin_node )
        v81.f_(&v81.l_, begin_node);
      v33 = v81.l_.a1_.t_.pn.pi_;
      v81.l_ = 0;
      if ( v33 )
      {
        if ( !_InterlockedSub(&v33->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
          if ( !_InterlockedSub(&v33->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
        }
      }
      v34 = v81.l_.a1_.t_.pn.pi_;
      if ( v81.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v81.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
          if ( !_InterlockedSub(&v34->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
        }
      }
      v35 = a1.pn.pi_;
      if ( a1.pn.pi_ )
      {
        if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
          if ( !_InterlockedSub(&v35->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
        }
      }
      v36 = (std::__tree_node_base<void *> *)__nd.__begin_node_;
      if ( __nd.__begin_node_ )
      {
        v37 = __nd.__pair1_.__value_.__left_;
        if ( __nd.__pair1_.__value_.__left_ == __nd.__begin_node_ )
        {
          v39 = __nd.__begin_node_;
        }
        else
        {
          do
          {
            v38 = *(volatile signed __int32 **)&v37[-1].__is_black_;
            if ( v38 )
            {
              if ( !_InterlockedSub(v38 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
                if ( !_InterlockedSub(v38 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
              }
            }
            v37 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)v37 - 16);
          }
          while ( v36 != v37 );
          v39 = __nd.__begin_node_;
        }
        __nd.__pair1_.__value_.__left_ = v36;
        operator delete(v39);
      }
      v7 = token;
    }
    goto LABEL_57;
  }
  token = v7;
  v17 = *v16;
  v18 = v16[1];
  if ( *v16 == v18 )
  {
LABEL_17:
    v13 = 0;
    v14 = 0;
    v7 = token;
    goto LABEL_126;
  }
  while ( 1 )
  {
    v19 = *v17;
    if ( *v17 )
    {
      descriptor = v19->descriptor;
      v21 = Class_getDescriptorPtr(0);
      v8 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)v21 + 363);
      if ( v8 <= *((unsigned __int16 *)v21 + 364) )
        break;
    }
    v17 += 2;
    if ( v18 == v17 )
      goto LABEL_17;
  }
  *(_OWORD *)&__nd.__pair1_.__value_.__left_ = 0;
  __nd.__begin_node_ = &__nd.__pair1_.__value_;
  *(_QWORD *)func = setInstanceArchivable;
  *(_QWORD *)&func[8] = &__nd;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::set<boost::shared_ptr<RBX::Instance>> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::set<boost::shared_ptr<RBX::Instance>>>>>>(
    v19,
    (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::set<boost::shared_ptr<RBX::Instance>> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::set<boost::shared_ptr<RBX::Instance>> > > > *)func);
  v56 = 0;
  for ( i = 0; ; ++i )
  {
    v58 = v19->children.object.px;
    if ( !v58 || i >= (__int64)(v58[1] - *v58) >> 4 )
      break;
    v59 = *(RBX::Instance **)(*v58 + v56);
    if ( stru_2A63090.value )
    {
      h = v59->name.h.h;
      v61 = *(unsigned __int8 *)h;
      if ( (v61 & 1) != 0 )
      {
        if ( *((_QWORD *)h + 1) == 5 )
          goto LABEL_106;
      }
      else if ( v61 >> 1 == 5 )
      {
LABEL_106:
        if ( !(unsigned int)std::string::compare(h, 0, -1, "Sound", 5) )
          goto LABEL_96;
      }
    }
    v62 = v59;
    v63 = RBX::Instance::clone(v59, RBX::CreatorRole::EngineCreator);
    if ( *(_QWORD *)func )
    {
      v62 = *(RBX::Instance **)px;
      RBX::Instance::setParentInternal(*(RBX::Instance **)func, *(RBX::Instance **)px, 0);
    }
    v64 = *(volatile signed __int32 **)&func[8];
    if ( *(_QWORD *)&func[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&func[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v64 + 16LL))(
          v64,
          v62,
          v63.pn.pi_);
        if ( !_InterlockedSub(v64 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
      }
    }
LABEL_96:
    v56 += 16;
  }
  v65 = __nd.__begin_node_;
  v7 = token;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)__nd.__begin_node_ != &__nd.__pair1_ )
  {
    do
    {
      ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer, _QWORD))v65[4].__left_->__left_[2].__left_)(
        v65[4].__left_,
        0);
      p_left = &v65[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v67 = (std::__tree<boost::shared_ptr<RBX::Instance>> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v67 = (std::__tree<boost::shared_ptr<RBX::Instance>> *)v65[2].__left_;
        if ( v67->__begin_node_ != v65 )
        {
          v68 = (__int64)&v65[2];
          do
          {
            v67 = *(std::__tree<boost::shared_ptr<RBX::Instance>> **)(*(_QWORD *)v68 + 16LL);
            v69 = v67->__begin_node_ == *(std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer *)v68;
            v68 = *(_QWORD *)v68 + 16LL;
          }
          while ( !v69 );
        }
      }
      v65 = (std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer)v67;
    }
    while ( v67 != (std::__tree<boost::shared_ptr<RBX::Instance>> *)&__nd.__pair1_ );
  }
  *(_OWORD *)&func[8] = 0;
  func[0] = 12;
  strcpy(&func[1], "Health");
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v19, (const std::string *)func);
  if ( (func[0] & 1) != 0 )
    operator delete(*(void **)&func[16]);
  v14 = ConstFirstChildByName != 0;
  *(_QWORD *)&func[8] = 0;
  *(_QWORD *)&func[16] = 0;
  func[0] = 14;
  strcpy(&func[1], "Animate");
  v71 = RBX::Instance::findConstFirstChildByName(v19, (const std::string *)func);
  if ( (func[0] & 1) != 0 )
    operator delete(*(void **)&func[16]);
  v13 = v71 != 0;
  std::__tree<boost::shared_ptr<RBX::Instance>>::destroy(
    &__nd,
    (std::__tree<boost::shared_ptr<RBX::Instance>>::__node_pointer)__nd.__pair1_.__value_.__left_);
LABEL_126:
  LOBYTE(v4) = v75;
  if ( !v14 )
    goto LABEL_19;
LABEL_57:
  if ( !v13 )
  {
    if ( !this )
      goto LABEL_62;
    for ( j = (RBX::Player *)*((_QWORD *)this + 11); j; j = (RBX::Player *)*((_QWORD *)j + 11) )
      this = j;
    v41 = *((_QWORD *)this + 3);
    v42 = Class_getDescriptorPtr(0);
    v8 = *(unsigned __int16 *)(v41 + 726) - *((unsigned __int16 *)v42 + 363);
    if ( v8 <= *((unsigned __int16 *)v42 + 364) )
      v43 = RBX::ServiceProvider::create<RBX::ContentProvider>(this);
    else
LABEL_62:
      v43 = 0;
    charactera.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)px;
    v44 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    charactera.pn.pi_ = v44;
    if ( v44 )
      _InterlockedAdd(&v44->use_count_, 1u);
    RBX::PlayerCharacterLoader::loadHumanoidAnimationScripts(
      v43,
      (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__((unsigned __int8)pi, &charactera),
      v8);
    v45 = charactera.pn.pi_;
    if ( charactera.pn.pi_ )
    {
      if ( !_InterlockedSub(&charactera.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
        if ( !_InterlockedSub(&v45->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
      }
    }
  }
  if ( dword_2862B38 > 0 )
  {
    _value = (float)((float)dword_2862B38 / 100.0);
    v46 = *(const RBX::Instance **)px;
    __nd.__pair1_.__value_.__left_ = 0;
    __nd.__pair3_.__value_ = 0;
    LOBYTE(__nd.__begin_node_) = 14;
    *(std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer *)((char *)&__nd.__begin_node_ + 1) = (std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer)0x6574616D696E41LL;
    v47 = RBX::Instance::findConstFirstChildByName(v46, (const std::string *)&__nd);
    v48 = (RBX::Instance *)v47;
    if ( v47 )
    {
      v49 = v47->descriptor;
      v50 = RBX::Instance::classDescriptor();
      if ( *((unsigned __int16 *)v49 + 363) - (unsigned int)*((unsigned __int16 *)v50 + 363) > *((unsigned __int16 *)v50
                                                                                               + 364) )
        v48 = 0;
      if ( ((__int64)__nd.__begin_node_ & 1) != 0 )
LABEL_75:
        operator delete((void *)__nd.__pair3_.__value_);
    }
    else
    {
      v48 = 0;
      if ( ((__int64)__nd.__begin_node_ & 1) != 0 )
        goto LABEL_75;
    }
    if ( v48 )
    {
      HIBYTE(__nd.__pair3_.__value_) = 0;
      strcpy((char *)&__nd, "*ScaleDampeningPercent");
      v51 = RBX::Instance::findConstFirstChildByName(v48, (const std::string *)&__nd);
      v52 = (RBX::NumericValue<double> *)v51;
      if ( v51 )
      {
        v53 = v51->descriptor;
        v54 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v53 + 363) - (unsigned int)*((unsigned __int16 *)v54 + 363) > *((unsigned __int16 *)v54
                                                                                                 + 364) )
          v52 = 0;
        if ( ((__int64)__nd.__begin_node_ & 1) != 0 )
LABEL_81:
          operator delete((void *)__nd.__pair3_.__value_);
      }
      else
      {
        v52 = 0;
        if ( ((__int64)__nd.__begin_node_ & 1) != 0 )
          goto LABEL_81;
      }
      if ( v52 )
      {
        RBX::NumericValue<double>::setValue(v52, &_value);
      }
      else
      {
        RBX::Creatable<RBX::Instance>::create<RBX::NumericValue<double>>();
        RBX::NumericValue<double>::setValue(*(RBX::NumericValue<double> **)func, &_value);
        HIBYTE(__nd.__pair3_.__value_) = 0;
        strcpy((char *)&__nd, "*ScaleDampeningPercent");
        (*(void (__fastcall **)(_QWORD, std::__tree<boost::shared_ptr<RBX::Instance>> *))(**(_QWORD **)func + 112LL))(
          *(_QWORD *)func,
          &__nd);
        if ( ((__int64)__nd.__begin_node_ & 1) != 0 )
          operator delete((void *)__nd.__pair3_.__value_);
        RBX::Instance::setParentInternal(*(RBX::Instance **)func, v48, 0);
        v55 = *(volatile signed __int32 **)&func[8];
        if ( *(_QWORD *)&func[8] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&func[8] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
            if ( !_InterlockedSub(v55 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
          }
        }
      }
    }
  }
  RBX::Profiler::leaveRegion(v7, enterTimestamp);
}


// Address: 0x195ae20 | Name: _ZL28setCharacterScriptParentNullN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall setCharacterScriptParentNull(boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v1; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *v4; // rax

  if ( instance.px->_vptr$EventSource )
  {
    v1 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v1 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      || instance.px->_vptr$EventSource
      && (v3 = *((_QWORD *)instance.px->_vptr$EventSource + 3),
          v4 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)v4 + 363) <= *((unsigned __int16 *)v4
                                                                                             + 364)) )
    {
      RBX::Instance::setParentInternal((RBX::Instance *)instance.px->_vptr$EventSource, 0, 0);
    }
  }
}


// Address: 0x195aea0 | Name: _ZL21setInstanceArchivableN5boost10shared_ptrIN3RBX8InstanceEEERNSt3__13setIS3_NS4_4lessIS3_EENS4_9allocatorIS3_EEEE
void __fastcall setInstanceArchivable(
        boost::shared_ptr<RBX::Instance> descendant,
        std::set<boost::shared_ptr<RBX::Instance>> *archivableStatus)
{
  std::pair<std::__tree_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>,bool> v2; // rax

  if ( !*((_BYTE *)descendant.px->_vptr$EventSource + 56) )
  {
    v2 = std::__tree<boost::shared_ptr<RBX::Instance>>::__emplace_unique_key_args<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>&>(
           (std::__tree<boost::shared_ptr<RBX::Instance>> *)descendant.pn.pi_,
           (const boost::shared_ptr<RBX::Instance> *)descendant.px,
           (boost::shared_ptr<RBX::Instance> *)descendant.px);
    (*((void (__fastcall **)(int (**)(void), __int64, _QWORD))*descendant.px->_vptr$EventSource + 8))(
      descendant.px->_vptr$EventSource,
      1,
      *(_QWORD *)&v2.second);
  }
}


// Address: 0x195aee0 | Name: _ZN3RBX6Player28decrementApiRateLimitCounterEv
void __fastcall RBX::Player::decrementApiRateLimitCounter(RBX::Player *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 208);
  if ( v1 > 0 )
    *((_DWORD *)this + 208) = v1 - 1;
}


// Address: 0x195af00 | Name: _ZN3RBX6Player13onEmoteLoadedEN5boost10shared_ptrIS0_EElNS_17HttpRequestResultENS2_INSt3__16vectorINS2_INS_8InstanceEEENS5_9allocatorIS8_EEEEEENS2_ISt9exceptionEENS1_8functionIFvNS2_INS_9AnimationEEEEEE
void __fastcall RBX::Player::onEmoteLoaded(
        boost::shared_ptr<RBX::Player> player,
        unsigned __int64 assetId,
        __int64 **result,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  boost::detail::sp_counted_base *pi; // r12
  __int64 *v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rbx
  boost::detail::sp_counted_base *v8; // r15
  __int64 v9; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  unsigned __int64 v14; // rdx
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  boost::shared_ptr<RBX::Animation> v17; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Animation> v18; // [rsp+10h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Animation> a0; // [rsp+20h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Animation> v20; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Animation> v21; // [rsp+40h] [rbp-48h] BYREF
  __int64 key[6]; // [rsp+58h] [rbp-30h] BYREF

  pi = instances.pn.pi_;
  key[0] = (__int64)player.pn.pi_;
  if ( (_DWORD)assetId == 1 )
  {
    v5 = *result;
    v6 = *v5;
    if ( *v5 == v5[1] )
    {
      v20 = 0;
      boost::function1<void,boost::shared_ptr<RBX::Animation>>::operator()(
        (const boost::function1<void,boost::shared_ptr<RBX::Animation> > *)instances.pn.pi_,
        (boost::shared_ptr<RBX::Animation>)__PAIR128__(assetId, &v20));
      v13 = v20.pn.pi_;
      if ( v20.pn.pi_ )
      {
        if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
          if ( !_InterlockedSub(&v13->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        }
      }
    }
    else
    {
      v7 = *(_QWORD **)v6;
      v8 = *(boost::detail::sp_counted_base **)(v6 + 8);
      if ( v8 )
        _InterlockedAdd(&v8->use_count_, 1u);
      if ( v7
        && (v9 = v7[3],
            DescriptorPtr = Class_getDescriptorPtr(0),
            assetId = *((unsigned __int16 *)DescriptorPtr + 363),
            *(unsigned __int16 *)(v9 + 726) - (unsigned int)assetId <= *((unsigned __int16 *)DescriptorPtr + 364)) )
      {
        v17.px = v7;
        v17.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        RBX::SizeEnforcedLRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::insert(
          (RBX::SizeEnforcedLRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)(*(_QWORD *)player.px
                                                                                                 + 920LL),
          key,
          &v17,
          0);
        v18 = v17;
        if ( v17.pn.pi_ )
          _InterlockedAdd(&v17.pn.pi_->use_count_, 1u);
        boost::function1<void,boost::shared_ptr<RBX::Animation>>::operator()(
          (const boost::function1<void,boost::shared_ptr<RBX::Animation> > *)pi,
          (boost::shared_ptr<RBX::Animation>)__PAIR128__(v14, &v18));
        v15 = v18.pn.pi_;
        if ( v18.pn.pi_ )
        {
          if ( !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
            if ( !_InterlockedSub(&v15->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
          }
        }
      }
      else
      {
        v17 = 0;
        a0 = 0;
        boost::function1<void,boost::shared_ptr<RBX::Animation>>::operator()(
          (const boost::function1<void,boost::shared_ptr<RBX::Animation> > *)pi,
          (boost::shared_ptr<RBX::Animation>)__PAIR128__(assetId, &a0));
        v11 = a0.pn.pi_;
        if ( a0.pn.pi_ )
        {
          if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
            if ( !_InterlockedSub(&v11->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          }
        }
      }
      v16 = v17.pn.pi_;
      if ( v17.pn.pi_ )
      {
        if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      if ( v8 && !_InterlockedSub(&v8->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
  }
  else
  {
    v21 = 0;
    boost::function1<void,boost::shared_ptr<RBX::Animation>>::operator()(
      (const boost::function1<void,boost::shared_ptr<RBX::Animation> > *)instances.pn.pi_,
      (boost::shared_ptr<RBX::Animation>)__PAIR128__(assetId, &v21));
    v12 = v21.pn.pi_;
    if ( v21.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
  }
}


// Address: 0x195b300 | Name: _ZN3RBX6Player15clientLoadEmoteENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEElN5boost8functionIFvNS8_10shared_ptrINS_9AnimationEEEEEE
void __fastcall RBX::Player::clientLoadEmote(RBX::Player *r, __int64 rsi0, void *a3, __int64 *a4)
{
  RBX::DataModel *v5; // rax
  unsigned __int64 v6; // rdx
  RBX::DataModel *v7; // rbx
  boost::shared_ptr<RBX::Instance> v8; // rax
  __int64 v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  RBX::Instance *v11; // r14
  boost::arg<1> v12; // r9
  boost::detail::sp_counted_base *v13; // rbx
  __int64 v14; // rax
  volatile signed __int32 *obj_ptr; // rbx
  volatile signed __int32 *t; // rbx
  boost::shared_ptr<RBX::Player> v17; // rdx
  const std::string *AssetTypeNone; // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Player>,long,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>,boost::function<void (boost::shared_ptr<RBX::Animation>)>),boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Animation>)> > > > callback; // [rsp+0h] [rbp-118h] BYREF
  __int64 a2; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-C0h]
  boost::shared_ptr<RBX::Animation> result; // [rsp+60h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::Animation> a0; // [rsp+70h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Player> a1; // [rsp+88h] [rbp-90h] BYREF
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 v32; // [rsp+98h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Player>,long,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>,boost::function<void (boost::shared_ptr<RBX::Animation>)>),boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Animation>)> > > > v33; // [rsp+B8h] [rbp-60h] BYREF

  callback.l_.a6_.t_.functor.obj_ptr = a3;
  v5 = RBX::DataModel::get((RBX::Instance *)r);
  if ( v5 )
  {
    v7 = v5;
    result = 0;
    callback.l_.a1_.t_.pn.pi_ = 0;
    if ( RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::fetch(
           (RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)((char *)r + 920),
           (const __int64 *)&callback.l_.a6_.t_.functor,
           &result,
           (size_t *)&callback.l_.a1_.t_.pn,
           1) )
    {
      v8 = RBX::Instance::clone((RBX::Instance *)result.px, RBX::CreatorRole::EngineCreator);
      if ( callback.l_.a1_.t_.pn.pi_
        && (v9 = *(_QWORD *)&callback.l_.a1_.t_.pn.pi_[1].use_count_,
            v8.px = (boost::shared_ptr<RBX::Instance>::element_type *)Class_getDescriptorPtr(0),
            v8.pn.pi_ = (boost::detail::sp_counted_base *)HIWORD(v8.px[5].children.object.pn.pi_),
            (unsigned int)*(unsigned __int16 *)(v9 + 726) - LODWORD(v8.pn.pi_) <= LOWORD(v8.px[5].parent)) )
      {
        *(_OWORD *)(&callback.l_.a6_.t_.functor.data + 8) = *(_OWORD *)&callback.l_.a1_.t_.pn.pi_;
        if ( callback.l_.a2_.t_ )
          _InterlockedAdd((volatile signed __int32 *)(callback.l_.a2_.t_ + 8), 1u);
      }
      else
      {
        *(_OWORD *)(&callback.l_.a6_.t_.functor.data + 8) = 0;
      }
      boost::function1<void,boost::shared_ptr<RBX::Animation>>::operator()(
        (const boost::function1<void,boost::shared_ptr<RBX::Animation> > *)a4,
        (boost::shared_ptr<RBX::Animation>)__PAIR128__(
                                             (unsigned __int64)v8.pn.pi_,
                                             (boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Player>,long,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>,boost::function<void (boost::shared_ptr<RBX::Animation>)>),boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Animation>)> > > > *)(&callback.l_.a6_.t_.functor.data + 8)));
      obj_ptr = (volatile signed __int32 *)callback.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr;
      if ( callback.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)callback.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
          if ( !_InterlockedSub(obj_ptr + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
        }
      }
      t = (volatile signed __int32 *)callback.l_.a2_.t_;
      if ( callback.l_.a2_.t_ )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(callback.l_.a2_.t_ + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 16LL))(t);
          if ( !_InterlockedSub(t + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 24LL))(t);
        }
      }
    }
    else
    {
      v11 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::ContentProvider>((RBX::DataModel *)((char *)v7 + 136));
      RBX::ContentId::fromAssetId((RBX::ContentId *)&callback.l_.a1_.t_.pn, (__int64)callback.l_.a6_.t_.functor.obj_ptr);
      RBX::shared_from<RBX::Player>(&a1, r);
      v13 = (boost::detail::sp_counted_base *)callback.l_.a6_.t_.functor.obj_ptr;
      a2 = 0;
      v14 = *a4;
      if ( *a4 )
      {
        a2 = *a4;
        if ( (v14 & 1) != 0 )
        {
          v28 = a4[3];
          v27 = *(_OWORD *)(a4 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v27, 0);
        }
      }
      v17.px = &a1;
      v17.pn.pi_ = v13;
      boost::bind<void,boost::shared_ptr<RBX::Player>,long,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<std::exception>,boost::function<void ()(boost::shared_ptr<RBX::Animation>)>,boost::shared_ptr<RBX::Player>,long,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::function<void ()(boost::shared_ptr<RBX::Animation>)>>(
        &v33,
        (void (*)(boost::shared_ptr<RBX::Player>, __int64, RBX::HttpRequestResult, boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >, boost::shared_ptr<std::exception>, boost::function<void (boost::shared_ptr<RBX::Animation>)>))RBX::Player::onEmoteLoaded,
        v17,
        (__int64)&a2,
        v12,
        (boost::arg<2>)callback.f_,
        (boost::arg<3>)callback.l_.a1_.t_.px,
        *(boost::function<void (boost::shared_ptr<RBX::Animation>)> *)&callback.l_.a1_.t_.pn.pi_);
      boost::function<void ()(RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Player>,long,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<std::exception>,boost::function<void ()(boost::shared_ptr<RBX::Animation>)>),boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<long>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Animation>)>>>>>(
        &v32,
        callback,
        (boost::enable_if_c<true,int>::type)&v33);
      AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
      LODWORD(callback.f_) = 1;
      RBX::ContentProvider::loadContent(
        v11,
        (const RBX::ContentId *)&callback.l_.a1_.t_.pn,
        40.0,
        (const std::string *)&v32,
        AssetTypeNone,
        RBX::HttpResultJob::Http_AsyncWrite,
        1,
        *(boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 *)&callback.f_);
      if ( v32.vtable )
      {
        if ( ((__int64)v32.vtable & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v32.functor, &v32.functor, 2);
        }
        v32.vtable = 0;
      }
      if ( v33.l_.a6_.t_.vtable )
      {
        if ( ((__int64)v33.l_.a6_.t_.vtable & 1) == 0 )
        {
          v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.l_.a6_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v20 )
            v20(&v33.l_.a6_.t_.functor, &v33.l_.a6_.t_.functor, 2);
        }
        v33.l_.a6_.t_.vtable = 0;
      }
      pi = v33.l_.a1_.t_.pn.pi_;
      if ( v33.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v33.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( a2 )
      {
        if ( (a2 & 1) == 0 )
        {
          v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a2 & 0xFFFFFFFFFFFFFFFELL);
          if ( v22 )
            v22(&v27, &v27, 2);
        }
        a2 = 0;
      }
      v23 = a1.pn.pi_;
      if ( a1.pn.pi_ )
      {
        if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
          if ( !_InterlockedSub(&v23->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
        }
      }
      if ( ((__int64)callback.l_.a1_.t_.pn.pi_ & 1) != 0 )
        operator delete(callback.l_.a6_.t_.vtable);
    }
    v24 = result.pn.pi_;
    if ( result.pn.pi_ && !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  else
  {
    a0 = 0;
    boost::function1<void,boost::shared_ptr<RBX::Animation>>::operator()(
      (const boost::function1<void,boost::shared_ptr<RBX::Animation> > *)a4,
      (boost::shared_ptr<RBX::Animation>)__PAIR128__(v6, &a0));
    v10 = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
  }
}


// Address: 0x195b9a0 | Name: _ZN3RBX6Player18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::Player::processRemoteEvent(
        RBX::Player *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  RBX::DataModel *v6; // rax
  int v7; // eax

  if ( descriptor != (const RBX::Reflection::EventDescriptor *)&desc_remoteFriendRequestSignal )
    goto LABEL_6;
  v6 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v6
    || *((_DWORD *)v6 + 492) != 2
    || (v7 = *((_DWORD *)this + 208), *((_DWORD *)this + 208) = v7 + 1, v7 < dword_2862AC0) )
  {
    descriptor = (const RBX::Reflection::EventDescriptor *)&desc_remoteFriendRequestSignal;
LABEL_6:
    RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
  }
}


// Address: 0x195ba10 | Name: _ZN3RBX6Player23fireCharacterAddedEventEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Player::fireCharacterAddedEvent(RBX::Player *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *v1; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v2; // rdx
  boost::shared_ptr<RBX::Instance> *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  v1 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 20);
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 21);
  if ( v2 )
    _InterlockedAdd(&v2->use_count_, 1u);
  args.px = v1;
  args.pn.pi_ = v2;
  p_args = &args;
  RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *)event_CharacterAdded,
    this,
    *(boost::shared_ptr<RBX::Instance> *)(&v1 - 1));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x195bad0 | Name: _ZN3RBX6Player24fireCharacterLoadedEventEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Player::fireCharacterLoadedEvent(RBX::Player *this)
{
  boost::shared_ptr<RBX::Instance>::element_type *v1; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v2; // rdx
  boost::shared_ptr<RBX::Instance> *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  v1 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 20);
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 21);
  if ( v2 )
    _InterlockedAdd(&v2->use_count_, 1u);
  args.px = v1;
  args.pn.pi_ = v2;
  p_args = &args;
  RBX::Reflection::RemoteEventDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *)event_CharacterLoaded,
    this,
    *(boost::shared_ptr<RBX::Instance> *)(&v1 - 1));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x195bb90 | Name: _ZN3RBX6Player12setIntegrityENS0_9IntegrityE
void __fastcall RBX::Player::setIntegrity(RBX::Player *this, RBX::Player::Integrity i)
{
  RBX::Player *v3; // rax
  RBX::Player *v4; // rbp
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  *((_DWORD *)this + 348) = i;
  if ( this )
  {
    v3 = (RBX::Player *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::Player *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v4)->px;
      if ( px )
        RBX::LocalizationService::playerIntegrityUpdated((RBX::LocalizationService *)px, this, i);
    }
  }
}


// Address: 0x195bc30 | Name: _ZN3RBX6Player38callBackWithCachedCanManageStatusAsyncERKNSt3__18functionIFvNS0_15CanManageStatusEEEE
void __fastcall RBX::Player::callBackWithCachedCanManageStatusAsync(
        RBX::Player *this,
        const std::function<void (RBX::Player::CanManageStatus)> *callback)
{
  RBX::DataModel *v3; // rax
  RBX::DataModel *v4; // r15
  std::function<void (RBX::Player::CanManageStatus)>::__base *f; // rdi
  _QWORD *v6; // r14
  __int64 v7; // r12
  std::function<void (RBX::Player::CanManageStatus)>::__base *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbp
  volatile signed __int32 *v11; // r14
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rsi
  unsigned __int8 *v14; // rsi
  unsigned __int64 v15; // rdx
  _QWORD *exception; // rax
  RBX::HttpRequest *v17; // [rsp+0h] [rbp-78h]
  volatile signed __int32 *v18; // [rsp+8h] [rbp-70h]
  RBX::HttpCallback newUrl; // [rsp+10h] [rbp-68h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-38h]

  v20 = __readfsqword(0x28u);
  v3 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v3 )
  {
    *(_DWORD *)newUrl.__buf_.__lx = 0;
    goto LABEL_5;
  }
  v4 = v3;
  if ( *((_DWORD *)this + 209) )
  {
    *(_DWORD *)newUrl.__buf_.__lx = *((_DWORD *)this + 209);
LABEL_5:
    f = callback->__f_;
    if ( !f )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*((void (__fastcall **)(std::function<void (RBX::Player::CanManageStatus)>::__base *, RBX::HttpCallback *))f->_vptr$__base
     + 6))(
      f,
      &newUrl);
    return;
  }
  v6 = (_QWORD *)((char *)this + 840);
  v7 = *((_QWORD *)this + 106);
  if ( v7 == *((_QWORD *)this + 107) )
  {
    std::vector<std::function<void ()(RBX::Player::CanManageStatus)>>::__push_back_slow_path<std::function<void ()(RBX::Player::CanManageStatus)> const&>(
      (RBX::Player *)((char *)this + 840),
      callback);
    v9 = *((_QWORD *)this + 106);
  }
  else
  {
    v8 = callback->__f_;
    if ( v8 )
    {
      if ( callback == (const std::function<void (RBX::Player::CanManageStatus)> *)v8 )
      {
        *(_QWORD *)(v7 + 32) = v7;
        (*((void (__fastcall **)(std::function<void (RBX::Player::CanManageStatus)>::__base *, __int64))callback->__f_->_vptr$__base
         + 3))(
          callback->__f_,
          v7);
      }
      else
      {
        *(_QWORD *)(v7 + 32) = (*((__int64 (__fastcall **)(std::function<void (RBX::Player::CanManageStatus)>::__base *))v8->_vptr$__base
                                + 2))(v8);
      }
    }
    else
    {
      *(_QWORD *)(v7 + 32) = 0;
    }
    v9 = *((_QWORD *)this + 106) + 48LL;
    *((_QWORD *)this + 106) = v9;
  }
  if ( v9 - *v6 == 48 )
  {
    RBX::shared_from<RBX::Player>(&newUrl, this);
    v10 = *(_QWORD *)newUrl.__buf_.__lx;
    v11 = *(volatile signed __int32 **)&newUrl.__buf_.__lx[8];
    if ( *(_QWORD *)&newUrl.__buf_.__lx[8] )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&newUrl.__buf_.__lx[8] + 12LL), 1u);
      v12 = *(volatile signed __int32 **)&newUrl.__buf_.__lx[8];
      if ( *(_QWORD *)&newUrl.__buf_.__lx[8] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&newUrl.__buf_.__lx[8] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
    }
    RBX::HttpRequest::create();
    v13 = *((_QWORD *)this + 44);
    if ( v13 != *((_QWORD *)this + 45) - 1313402154LL )
    {
      RBXCRASH("SecurityViolation", (const char *)&uri_string);
      v13 = *((_QWORD *)this + 44);
    }
    ApiUsersUrlConstruction::constructCanManageUrl(
      (ApiUsersUrlConstruction *)&newUrl,
      v13,
      ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v4 + 230) + 4LL) - (unsigned int)*((_QWORD *)v4 + 230)) << 32)
    | (**((_DWORD **)v4 + 230) - (unsigned int)*((_QWORD *)v4 + 230)));
    if ( (newUrl.__buf_.__lx[0] & 1) != 0 )
    {
      v14 = *(unsigned __int8 **)&newUrl.__buf_.__lx[16];
      v15 = *(_QWORD *)&newUrl.__buf_.__lx[8];
    }
    else
    {
      v15 = (unsigned __int64)newUrl.__buf_.__lx[0] >> 1;
      v14 = &newUrl.__buf_.__lx[1];
    }
    RBX::HttpRequest::setUrl(v17, (boost::string_view)__PAIR128__(v15, (unsigned __int64)v14));
    if ( (newUrl.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&newUrl.__buf_.__lx[16]);
    *((_DWORD *)v17 + 90) = 0;
    RBX::HttpRequest::setMethodGet(v17);
    RBX::HttpRequest::setCachePolicy(v17, RBX::HttpCachePolicy::HttpCache_Full);
    if ( v11 )
      _InterlockedAdd(v11 + 3, 1u);
    *(_QWORD *)newUrl.__buf_.__lx = &off_2924178;
    *(_QWORD *)&newUrl.__buf_.__lx[8] = v10;
    *(_QWORD *)&newUrl.__buf_.__lx[16] = v11;
    newUrl.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&newUrl;
    RBX::HttpRequest::send(v17, &newUrl);
    if ( &newUrl == (RBX::HttpCallback *)newUrl.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))newUrl.__f_->_vptr$__base
       + 4))(newUrl.__f_);
    }
    else if ( newUrl.__f_ )
    {
      (*((void (**)(void))newUrl.__f_->_vptr$__base + 5))();
    }
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v18 + 16LL))();
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v18 + 24LL))();
      }
    }
    if ( v11 && !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x195bfc0 | Name: _ZN3RBX6Player22resolveCanManageStatusERKN5boost8weak_ptrIS0_EENS0_15CanManageStatusE
void __fastcall RBX::Player::resolveCanManageStatus(
        const boost::weak_ptr<RBX::Player> *weakPlayer,
        RBX::Player::CanManageStatus newStatus)
{
  __int64 v2; // rax
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  _QWORD *px; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rbp
  _QWORD *v9; // r13
  __int64 v10; // rdi
  _QWORD *v11; // rdi
  _QWORD *exception; // rax
  RBX::Player::CanManageStatus v13[13]; // [rsp+0h] [rbp-34h] BYREF

  v13[0] = SHIDWORD(v2);
  pi = weakPlayer->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        return;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = weakPlayer->px;
    if ( !weakPlayer->px )
      goto LABEL_26;
    v7 = (_QWORD *)px[105];
    v8 = (_QWORD *)px[106];
    px[105] = 0;
    *((_OWORD *)px + 53) = 0;
    *((_DWORD *)px + 209) = newStatus;
    if ( v7 != v8 )
    {
      v9 = v7;
      do
      {
        v13[0] = newStatus;
        v10 = v9[4];
        if ( !v10 )
        {
          exception = __cxa_allocate_exception(8u);
          *exception = off_28852C8;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
        (*(void (__fastcall **)(__int64, RBX::Player::CanManageStatus *))(*(_QWORD *)v10 + 48LL))(v10, v13);
        v9 += 6;
      }
      while ( v8 != v9 );
    }
    if ( !v7 )
    {
LABEL_26:
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        return;
      goto LABEL_20;
    }
    while ( v7 != v8 )
    {
      v11 = (_QWORD *)*(v8 - 2);
      v8 -= 6;
      if ( v8 == v11 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v11 + 32LL))(v11);
      }
      else if ( v11 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v11 + 40LL))(v11);
      }
    }
    operator delete(v7);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
LABEL_20:
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x195c190 | Name: _ZN3RBX6Player27checkPurchaseSuccessLimiterEv
bool __fastcall RBX::Player::checkPurchaseSuccessLimiter(RBX::Player *this)
{
  float v1; // xmm3_4
  float v2; // xmm4_4
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v5; // xmm1_4
  RBX::Time v6; // xmm0_8
  float v7; // xmm2_4
  RBX::Time v8; // xmm0_8
  bool v9; // bp
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm0_4
  float v15; // [rsp+0h] [rbp-18h]
  float v16; // [rsp+4h] [rbp-14h]

  v1 = (float)dword_2A63228;
  v2 = (float)dword_2A63230;
  v3 = *((float *)this + 337);
  v4 = *((float *)this + 338);
  if ( v3 == (float)dword_2A63228 && v4 == v2 )
  {
    v1 = *((float *)this + 337);
    v2 = *((float *)this + 338);
  }
  else
  {
    v5 = 0.0;
    if ( v3 != 0.0 && v4 != 0.0 )
    {
      v16 = (float)dword_2A63228;
      v15 = (float)dword_2A63230;
      v6.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      v2 = v15;
      v7 = v6.sec - *((double *)this + 167);
      v3 = *((float *)this + 337);
      v5 = *((float *)this + 336) - (float)((float)(v3 / *((float *)this + 338)) * v7);
      v1 = v16;
      if ( v5 <= 0.0 )
      {
        *((_DWORD *)this + 336) = 0;
        v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        v2 = v15;
        v1 = v16;
        *((RBX::Time *)this + 167) = v8;
        v3 = *((float *)this + 337);
        v5 = 0.0;
      }
    }
    if ( v5 > v3 )
      *((float *)this + 336) = v3;
    *((float *)this + 337) = v1;
    *((float *)this + 338) = v2;
  }
  v9 = 1;
  if ( v2 != 0.0 && v1 != 0.0 )
  {
    v10 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 167);
    v11 = *((float *)this + 337);
    v12 = *((float *)this + 336) - (float)((float)(v11 / *((float *)this + 338)) * v10);
    if ( v12 <= 0.0 )
    {
      *((_DWORD *)this + 336) = 0;
      *((RBX::Time *)this + 167) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v11 = *((float *)this + 337);
      v12 = 0.0;
    }
    v13 = v12 + 1.0;
    if ( v13 <= v11 )
    {
      *((float *)this + 336) = v13;
      *((RBX::Time *)this + 167) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    }
    else
    {
      return 0;
    }
  }
  return v9;
}


// Address: 0x195c340 | Name: _ZN3RBX6Player36checkChatServiceFilterMessageLimiterEv
bool __fastcall RBX::Player::checkChatServiceFilterMessageLimiter(RBX::Player *this)
{
  float v1; // xmm1_4
  float v2; // xmm2_4
  float v3; // xmm3_4
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v7; // [rsp+0h] [rbp-18h]
  float v8; // [rsp+4h] [rbp-14h]

  v2 = (float)dword_2A63240;
  v3 = (float)dword_2A63238;
  if ( *((float *)this + 343) != (float)dword_2A63240 || *((float *)this + 344) != v2 )
  {
    v1 = *((float *)this + 345);
    v4 = 0.0;
    if ( v1 != 0.0 )
    {
      v1 = *((float *)this + 344);
      v4 = 0.0;
      if ( v1 != 0.0 )
      {
        v8 = (float)dword_2A63240;
        v7 = (float)dword_2A63238;
        v3 = (float)dword_2A63238;
        v5 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 170);
        v4 = *((float *)this + 342) - (float)((float)(*((float *)this + 344) / *((float *)this + 345)) * v5);
        v2 = v8;
        v1 = 0.0;
        if ( v4 <= 0.0 )
        {
          *((_DWORD *)this + 342) = 0;
          v3 = v7;
          v2 = v8;
          *((RBX::Time *)this + 170) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
          v4 = 0.0;
        }
      }
    }
    if ( v4 > v2 )
      *((float *)this + 342) = v2;
    *((float *)this + 344) = v2;
    *((float *)this + 343) = v2;
    *((float *)this + 345) = v3;
  }
  return RBX::OverflowingLeakyBucket::checkAdd((RBX::OverflowingLeakyBucket *)((char *)this + 1360), 1.0, v1);
}


// Address: 0x195c460 | Name: _ZN3RBX10Reflection8EnumDescINS_14MembershipTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MembershipType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "MembershipType");
  *(_QWORD *)this = &off_287F6E8;
  if ( !(_BYTE)byte_2A660D0 && __cxa_guard_acquire(&byte_2A660D0) )
  {
    stru_2A66080.value = 0;
    stru_2A66080.name = "None";
    dword_2A66090 = 1;
    qword_2A66098 = (__int64)"BuildersClub";
    dword_2A660A0 = 2;
    qword_2A660A8 = (__int64)"TurboBuildersClub";
    dword_2A660B0 = 3;
    qword_2A660B8 = (__int64)"OutrageousBuildersClub";
    dword_2A660C0 = 4;
    qword_2A660C8 = (__int64)"Premium";
    __cxa_guard_release(&byte_2A660D0);
  }
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2A66080, 5);
}


// Address: 0x195c550 | Name: _ZN3RBX10Reflection7Variant7convertINS_14MembershipTypeEEERT_v
RBX::MembershipType *__fastcall RBX::Reflection::Variant::convert<RBX::MembershipType>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::MembershipType>(this);
}


// Address: 0x195c560 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player8ChatModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ChatMode");
  *(_QWORD *)this = &off_287F748;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2923E80, 2);
}


// Address: 0x195c5b0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player15ChatPrivacyModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ChatPrivacyMode");
  *(_QWORD *)this = &off_287F7A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2923EA0, 3);
}


// Address: 0x195c600 | Name: _ZN3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "AvatarContextMenuOption");
  *(_QWORD *)this = &off_29241F8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2923ED0, 4);
}


// Address: 0x195c650 | Name: _ZN3RBX10Reflection7Variant7convertINS_6Player8ChatModeEEERT_v
RBX::Player::ChatMode *__fastcall RBX::Reflection::Variant::convert<RBX::Player::ChatMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Player::ChatMode>(this);
}


// Address: 0x195c660 | Name: _ZN3RBX15StringConverterINS_14MembershipTypeEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::MembershipType>::convertToString(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  switch ( *a2 )
  {
    case 1:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 24;
      strcpy((char *)(a1 + 1), "BuildersClub");
      result = a1;
      break;
    case 2:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      strcpy((char *)a1, "\"TurboBuildersClub");
      result = a1;
      break;
    case 3:
      strcpy((char *)a1, ",OutrageousBuildersClub");
      result = a1;
      break;
    case 4:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 14;
      *(_QWORD *)(a1 + 1) = 0x6D75696D657250LL;
      result = a1;
      break;
    default:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 8;
      strcpy((char *)(a1 + 1), "None");
      result = a1;
      break;
  }
  return result;
}


// Address: 0x195c740 | Name: _ZN3RBX15StringConverterINS_14MembershipTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::MembershipType>::convertToValue(
        const std::string *text,
        RBX::MembershipType *value)
{
  const char *v2; // rbx

  if ( (_BYTE)byte_29FABD8 || !__cxa_guard_acquire(&byte_29FABD8) )
  {
    if ( (*(_BYTE *)text & 1) == 0 )
    {
LABEL_6:
      v2 = (char *)text + 1;
      return RBX::Reflection::EnumDescriptor::_convertToValue(
               (const RBX::Reflection::EnumDescriptor *)&unk_29FAB20,
               v2,
               (int *)value);
    }
  }
  else
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
    if ( (*(_BYTE *)text & 1) == 0 )
      goto LABEL_6;
  }
  v2 = (const char *)*((_QWORD *)text + 2);
  return RBX::Reflection::EnumDescriptor::_convertToValue(
           (const RBX::Reflection::EnumDescriptor *)&unk_29FAB20,
           v2,
           (int *)value);
}


// Address: 0x195c7e0 | Name: _ZN3RBX15StringConverterINS_6Player8ChatModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Player::ChatMode>::convertToValue(
        const std::string *text,
        RBX::Player::ChatMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x195c820 | Name: _ZN3RBX15StringConverterINS_6Player15ChatPrivacyModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Player::ChatPrivacyMode>::convertToValue(
        const std::string *text,
        RBX::Player::ChatPrivacyMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x195c860 | Name: _ZN3RBX15StringConverterINS_6Player23AvatarContextMenuOptionEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Player::AvatarContextMenuOption>::convertToValue(
        const std::string *text,
        RBX::Player::AvatarContextMenuOption *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x195c8a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Player23AvatarContextMenuOptionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Player::AvatarContextMenuOption>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton();
}


// Address: 0x195c8b0 | Name: j__ZN3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_6Player23AvatarContextMenuOptionEE9singletonEv();
}


// Address: 0x1981b70 | Name: _GLOBAL__sub_I_Player.cpp
void __cdecl GLOBAL__sub_I_Player_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  __int64 v15; // r9
  RBX::Reflection::ClassDescriptor *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  char *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rbx
  const RBX::Reflection::Type *v21; // rax
  char *v22; // rax
  RBX::Reflection::ClassDescriptor *v23; // rbx
  const RBX::Reflection::Type *v24; // rax
  char *v25; // rax
  RBX::Reflection::ClassDescriptor *v26; // rbx
  char *v27; // rbp
  const RBX::Reflection::Type *v28; // rax
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::Reflection::ClassDescriptor *v30; // rax
  RBX::Reflection::ClassDescriptor *v31; // rax
  RBX::Reflection::ClassDescriptor *v32; // rax
  RBX::Reflection::ClassDescriptor *v33; // rax
  RBX::Reflection::ClassDescriptor *v34; // rax
  RBX::Reflection::ClassDescriptor *v35; // rax
  __int64 v36; // r9
  RBX::Reflection::ClassDescriptor *v37; // rbx
  char *v38; // rbp
  const RBX::Reflection::Type *v39; // rax
  RBX::Reflection::ClassDescriptor *v40; // rbx
  char *v41; // rbp
  const RBX::Reflection::Type *v42; // rax
  RBX::Reflection::ClassDescriptor *v43; // rbp
  const RBX::Reflection::Type *v44; // rax
  char *v45; // rax
  __int64 v46; // r9
  __int64 v47; // r9
  __int64 v48; // r9
  __int64 v49; // r9
  __int64 v50; // r9
  RBX::Reflection::ClassDescriptor *v51; // rax
  RBX::Reflection::ClassDescriptor *v52; // rbx
  char *v53; // rbp
  const RBX::Reflection::Type *v54; // rax
  RBX::Reflection::ClassDescriptor *v55; // rbx
  char *v56; // rbp
  const RBX::Reflection::Type *v57; // rax
  __int64 v58; // r9
  RBX::Reflection::ClassDescriptor *v59; // rax
  RBX::Reflection::ClassDescriptor *v60; // rbx
  char *v61; // rbp
  const RBX::Reflection::Type *v62; // rax
  RBX::Reflection::ClassDescriptor *v63; // rax
  RBX::Reflection::ClassDescriptor *v64; // rbx
  char *v65; // rbp
  const RBX::Reflection::Type *v66; // rax
  RBX::Reflection::ClassDescriptor *v67; // rax
  RBX::Reflection::ClassDescriptor *v68; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsa; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsc; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsd; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagse; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsf; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsg; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsh; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagso; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsp; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsq; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsr; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagss; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagst; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsu; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsv; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsw; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsx; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsy; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsz; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsba; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbc; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbd; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbe; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbf; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbg; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbh; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbi; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbj; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbk; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbl; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbm; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbn; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbo; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbp; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbq; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbr; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbs; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbt; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbu; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbv; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbw; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbx; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsby; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbz; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsca; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagscb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagscc; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagscd; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsce; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagscf; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagscg; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsch; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flags_8; // [rsp+8h] [rbp-A0h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+30h] [rbp-78h] BYREF
  __m128i v132[5]; // [rsp+50h] [rbp-58h] BYREF
  RBX::Reflection::Descriptor::Attributes v133; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v134; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v135; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v136; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v137; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v138; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v139; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v140; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v141; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v142; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v143; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v144; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v145; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v146; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v147; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v148; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v149; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v150; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v151; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v152; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v153; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v154; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v155; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v156; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v157; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v158; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v159; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v160; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v161; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v162; // 0:r8.1,8:r9.8

  qword_2A62FF0 = (__int64)boost::system::generic_category();
  qword_2A62FF8 = (__int64)boost::system::generic_category();
  qword_2A63000 = (__int64)boost::system::system_category();
  RakNet::SystemAddress::SystemAddress(&stru_2A63008);
  qword_2A63028 = -1;
  word_2A63030 = -1;
  xmmword_2A63040 = 0;
  qword_2A63050 = 0;
  qword_2A63050 = (__int64)operator new(0x30u);
  xmmword_2A63040 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A63050, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A63040, &dso_handle);
  qword_2A63058 = 0x400000004LL;
  dword_2A63060 = 4;
  qword_2A63064 = 0x600000006LL;
  dword_2A6306C = 6;
  dword_2A63070 = FLog::RegisterLogGroup(
                    "PlayerChatInfoExponentialBackoffLimitMultiplier",
                    &byte_2862A98,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63074 = FLog::RegisterLogGroup("CharacterLoadTime", &byte_2862AA8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63078.value = 0;
  stru_2A63078.name = "ScaleStarterCharacter";
  dword_2A63088 = FLog::RegisterFlag("ScaleStarterCharacter", &stru_2A63078, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A6308C = FLog::RegisterInt("ApiRateLimit", &dword_2862AC0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63090.value = 0;
  stru_2A63090.name = "DebugDoNotLoadHumanoidSounds";
  dword_2A630A0 = FLog::RegisterFlag("DebugDoNotLoadHumanoidSounds", &stru_2A63090, FastVarType::FASTVARTYPE_STATIC);
  stru_2A630A8.value = 0;
  stru_2A630A8.name = "ErrorForFailedRequestsInThumbnailLogic";
  dword_2A630B8 = FLog::RegisterFlag(
                    "ErrorForFailedRequestsInThumbnailLogic",
                    &stru_2A630A8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A630C0.value = 0;
  stru_2A630C0.name = "GuestFriendCheckFailImmediate";
  dword_2A630D0 = FLog::RegisterFlag("GuestFriendCheckFailImmediate", &stru_2A630C0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A630D8.value = 0;
  stru_2A630D8.name = "GetTeamLazyEvaluation";
  dword_2A630E8 = FLog::RegisterFlag("GetTeamLazyEvaluation", &stru_2A630D8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A630F0.value = 0;
  stru_2A630F0.name = "SupportMeshPartHeads";
  dword_2A63100 = FLog::RegisterFlag("SupportMeshPartHeads", &stru_2A630F0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63104 = FLog::RegisterInt("RandomSpawnRetryTimes", &dword_2862AF8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63108 = FLog::RegisterInt(
                    "SpawnMaxSearchHeightCharacterMultiplier",
                    &dword_2862B08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63110.value = 0;
  stru_2A63110.name = "EnableGetAvailableForExperimentAPI";
  dword_2A63120 = FLog::RegisterFlag(
                    "EnableGetAvailableForExperimentAPI",
                    &stru_2A63110,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A63124 = FLog::RegisterInt(
                    "ReportCharacterLoadTimeMetricsInverseProbability",
                    &dword_2862B20,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63128.value = 0;
  stru_2A63128.name = "NoInfiniteLoopOnChatInfoLoadFailure";
  dword_2A63138 = FLog::RegisterFlag(
                    "NoInfiniteLoopOnChatInfoLoadFailure",
                    &stru_2A63128,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A6313C = FLog::RegisterInt("AnimationScaleDampeningPercent", &dword_2862B38, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63140.value = 0;
  stru_2A63140.name = "UseAdvancedCharacterScales3";
  dword_2A63150 = FLog::RegisterFlag("UseAdvancedCharacterScales3", &stru_2A63140, FastVarType::FASTVARTYPE_STATIC);
  stru_2A63158.value = 0;
  stru_2A63158.name = "UseNonCollidableRootR15";
  dword_2A63168 = FLog::RegisterFlag("UseNonCollidableRootR15", &stru_2A63158, FastVarType::FASTVARTYPE_STATIC);
  dword_2A63170 = FLog::RegisterInt("AnthroPercentInHundredths", &dword_2A6316C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63178 = FLog::RegisterInt("WideToNarrowScaleInHundredths", &dword_2A63174, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63180.value = 0;
  stru_2A63180.name = "UseStarterHumanoidRigType";
  dword_2A63190 = FLog::RegisterFlag("UseStarterHumanoidRigType", &stru_2A63180, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63198.value = 0;
  stru_2A63198.name = "PlayHereFix";
  dword_2A631A8 = FLog::RegisterFlag("PlayHereFix", &stru_2A63198, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A631B0.value = 0;
  stru_2A631B0.name = "FixCharacterAppearanceLoadedEvent2";
  dword_2A631C0 = FLog::RegisterFlag(
                    "FixCharacterAppearanceLoadedEvent2",
                    &stru_2A631B0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A631C8.value = 0;
  stru_2A631C8.name = "FixCharacterAppearanceLoadedEvent3";
  dword_2A631D8 = FLog::RegisterFlag(
                    "FixCharacterAppearanceLoadedEvent3",
                    &stru_2A631C8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A631E0.value = 0;
  stru_2A631E0.name = "FixR6AppearanceLoadTracking2";
  dword_2A631F0 = FLog::RegisterFlag("FixR6AppearanceLoadTracking2", &stru_2A631E0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A631F8.value = 0;
  stru_2A631F8.name = "RemoveCalculateNextSpawnLocation";
  dword_2A63208 = FLog::RegisterFlag(
                    "RemoveCalculateNextSpawnLocation",
                    &stru_2A631F8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63210.value = 0;
  stru_2A63210.name = "FixCharPosNaNCompare";
  dword_2A63220 = FLog::RegisterFlag("FixCharPosNaNCompare", &stru_2A63210, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63224 = FLog::RegisterInt(
                    "EmotesAnimationsPerPlayerCacheSize",
                    &dword_2862BA0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A6322C = FLog::RegisterInt("MpsRateLimitCapacity", &dword_2A63228, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63234 = FLog::RegisterInt("MpsRateLimitDuration", &dword_2A63230, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A6323C = FLog::RegisterInt(
                    "CsFilterMessageSignalRateLimitDuration",
                    &dword_2A63238,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63244 = FLog::RegisterInt(
                    "CsFilterMessageSignalRateLimitCapacity",
                    &dword_2A63240,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63248.value = 0;
  stru_2A63248.name = "RomarkAdjustCharacterReportThrottle";
  dword_2A63258 = FLog::RegisterFlag(
                    "RomarkAdjustCharacterReportThrottle",
                    &stru_2A63248,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63260.value = 0;
  stru_2A63260.name = "FixSpawningPerformanceAndInaccuracies";
  dword_2A63270 = FLog::RegisterFlag(
                    "FixSpawningPerformanceAndInaccuracies",
                    &stru_2A63260,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63278 = FLog::RegisterLogGroup("NetworkPauseLogging", &byte_2A63274, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A63280.value = 0;
  stru_2A63280.name = "JumpScaresP2";
  dword_2A63290 = FLog::RegisterFlag("JumpScaresP2", &stru_2A63280, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A63298 = FLog::RegisterInt("RedPermyriad", &dword_2A63294, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A632A0.value = 0;
  stru_2A632A0.name = "ReportLuaKicks";
  dword_2A632B0 = FLog::RegisterFlag("ReportLuaKicks", &stru_2A632A0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A632B8 = FLog::RegisterInt(
                    "FriendshipEndpointMigrationRolloutPercentage",
                    &dword_2A632B4,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  *(const RBX::Time::Interval *)&idlePeriod.sec = (const RBX::Time::Interval)0x405E000000000000LL;
  keySourcePlaceId = 0;
  qword_2A632D8 = 0;
  keySourcePlaceId = 26;
  strcpy((char *)&keySourcePlaceId + 1, "SourcePlaceId");
  __cxa_atexit((void (*)(void *))&std::string::~string, &keySourcePlaceId, &dso_handle);
  keyMembers = 0;
  qword_2A632F0 = 0;
  keyMembers = 14;
  *(_QWORD *)((char *)&keyMembers + 1) = 0x737265626D654DLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &keyMembers, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v133.isDeprecated = 1;
  v133.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_loadData,
    DescriptorPtr,
    "LoadData",
    RBX::Security::Permissions::LocalUser,
    v133);
  func_loadData[0] = &off_29255C8;
  xmmword_2A63360 = (unsigned __int64)RBX::Player::loadData;
  qword_2A63338 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_loadData, &dso_handle);
  v1 = Class_getDescriptorPtr(0);
  v134.isDeprecated = 1;
  v134.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_saveData,
    v1,
    "SaveData",
    RBX::Security::Permissions::LocalUser,
    v134);
  func_saveData[0] = &off_29255C8;
  xmmword_2A633D8 = (unsigned __int64)RBX::Player::saveData;
  qword_2A633B0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_saveData, &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::PropDescriptor<RBX::Player,int>::PropDescriptor<int (RBX::Player::*)(void)const,long>(
    &prop_dataComplexity,
    "DataComplexity",
    &stru_458781.gap0,
    (int (**)(void))RBX::Player::getDataComplexity,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_dataComplexity,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDataComplexityLimit;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDataComplexityLimit;
  RBX::Reflection::PropDescriptor<RBX::Player,int>::PropDescriptor<int (RBX::Player::*)(void)const,void (RBX::Player::*)(int)>(
    &prop_dataComplexityLimit,
    "DataComplexityLimit",
    &stru_458781.gap0,
    RBX::Player::getDataComplexityLimit,
    0,
    RBX::Security::Permissions::LocalUser,
    flags,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_dataComplexityLimit,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,long>(
    &prop_dataReady,
    "DataReady",
    &stru_458781.gap0,
    (int (**)(void))RBX::Player::getDataReady,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_dataReady,
    &dso_handle);
  v2 = Class_getDescriptorPtr(0);
  v135.isDeprecated = 1;
  v135.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_waitForDataReady,
    v2,
    "WaitForDataReady",
    RBX::Security::Permissions::None,
    v135);
  func_waitForDataReady[0] = &off_29258B8;
  v132[1] = (__m128i)(unsigned __int64)RBX::Player::waitForDataReady;
  xmmword_2A63550 = (unsigned __int64)RBX::Player::waitForDataReady;
  qword_2A63530 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    func_waitForDataReady,
    &dso_handle);
  v3 = Class_getDescriptorPtr(0);
  v136.isDeprecated = 1;
  v136.preferred = (const RBX::Reflection::Descriptor *)func_waitForDataReady;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_dep_waitForDataReady,
    v3,
    "waitForDataReady",
    RBX::Security::Permissions::None,
    v136);
  func_dep_waitForDataReady[0] = &off_29258B8;
  xmmword_2A635C0 = (__int128)v132[1];
  qword_2A635A0 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    func_dep_waitForDataReady,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),1> *)&func_requestFriendship,
    RBX::Player::requestFriendship,
    0,
    "RequestFriendship",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_requestFriendship,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),1> *)&func_revokeFriendship,
    RBX::Player::revokeFriendship,
    0,
    "RevokeFriendship",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_revokeFriendship,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(long,RBX::FriendService_FriendEventType),rbx::remote_signal<void ()(long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void ()(long,RBX::FriendService_FriendEventType)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (long,RBX::FriendService_FriendEventType),rbx::remote_signal<void (long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void (long,RBX::FriendService_FriendEventType)> RBX::Player::*> *)desc_remoteFriendRequestSignal,
    (rbx::remote_signal<void (long,RBX::FriendService_FriendEventType)> *)&inputbuff.encodingTable[68],
    "RemoteFriendRequestSignal",
    "otherUserId",
    "eventType",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  desc_remoteFriendRequestSignal[0] = (__int64)&off_29258F8;
  dword_2862C70 = 0;
  dword_2862C74 = attributes.flags;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    desc_remoteFriendRequestSignal,
    &dso_handle);
  v4 = Class_getDescriptorPtr(0);
  v137.isDeprecated = 0;
  v137.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getMouse,
    v4,
    "GetMouse",
    RBX::Security::Permissions::None,
    v137);
  func_getMouse[0] = &off_29259F8;
  xmmword_2A63738 = (unsigned __int64)RBX::Player::getMouseInstance;
  qword_2A63710 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_getMouse, &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,std::string ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,std::string (std::string),1> *)&func_loadString,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,std::string (std::string),1>::FunctionPtr)RBX::Player::loadString,
    0,
    "LoadString",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,std::string ()(std::string),1>::~BoundFuncDesc,
    &func_loadString,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flagsa.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,std::string),2> *)&func_saveString,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,std::string),2>::FunctionPtr)RBX::Player::saveString,
    0,
    "SaveString",
    "key",
    "value",
    flagsa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &func_saveString,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,bool (std::string),1> *)&func_loadBoolean,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,bool (std::string),1>::FunctionPtr)RBX::Player::loadBoolean,
    0,
    "LoadBoolean",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,bool ()(std::string),1>::~BoundFuncDesc,
    &func_loadBoolean,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flagsb.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsb.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,bool),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,bool),2> *)&func_saveBoolean,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,bool),2>::FunctionPtr)RBX::Player::saveBoolean,
    0,
    "SaveBoolean",
    "key",
    "value",
    flagsb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,bool),2>::~BoundFuncDesc,
    &func_saveBoolean,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,double ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,double (std::string),1> *)&func_loadNumber,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,double (std::string),1>::FunctionPtr)RBX::Player::loadNumber,
    0,
    "LoadNumber",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,double ()(std::string),1>::~BoundFuncDesc,
    &func_loadNumber,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flagsc.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsc.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,double),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,double),2> *)&func_saveNumber,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,double),2>::FunctionPtr)RBX::Player::saveNumber,
    0,
    "SaveNumber",
    "key",
    "value",
    flagsc,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,double),2>::~BoundFuncDesc,
    &func_saveNumber,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,boost::shared_ptr<RBX::Instance> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,boost::shared_ptr<RBX::Instance> (std::string),1> *)&func_loadInstance,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,boost::shared_ptr<RBX::Instance> (std::string),1>::FunctionPtr)RBX::Player::loadInstance,
    0,
    "LoadInstance",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,boost::shared_ptr<RBX::Instance> ()(std::string),1>::~BoundFuncDesc,
    &func_loadInstance,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flagsd.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsd.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,boost::shared_ptr<RBX::Instance>),2> *)&func_saveInstance,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::Player::saveInstance,
    0,
    (const char *)&stru_473FF5.isParentLocked,
    "key",
    "value",
    flagsd,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &func_saveInstance,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&func_loadString;
  RBX::Reflection::BoundFuncDesc<RBX::Player,std::string ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,std::string (std::string),1> *)&dep_loadString,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,std::string (std::string),1>::FunctionPtr)RBX::Player::loadString,
    0,
    "loadString",
    (RBX::Security::Permissions)"key",
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,std::string ()(std::string),1>::~BoundFuncDesc,
    &dep_loadString,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&func_saveString;
  flagse.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagse.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,std::string),2> *)&dep_saveString,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,std::string),2>::FunctionPtr)RBX::Player::saveString,
    0,
    (const char *)&stru_473FF5.name.h.h + 6,
    "key",
    "value",
    flagse,
    (const RBX::Reflection::Descriptor *)&func_saveString);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &dep_saveString,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&func_loadBoolean;
  RBX::Reflection::BoundFuncDesc<RBX::Player,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,bool (std::string),1> *)&dep_loadBoolean,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,bool (std::string),1>::FunctionPtr)RBX::Player::loadBoolean,
    0,
    "loadBoolean",
    (RBX::Security::Permissions)"key",
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,bool ()(std::string),1>::~BoundFuncDesc,
    &dep_loadBoolean,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&func_saveBoolean;
  flagsf.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsf.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,bool),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,bool),2> *)&dep_saveBoolean,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,bool),2>::FunctionPtr)RBX::Player::saveBoolean,
    0,
    "saveBoolean",
    "key",
    "value",
    flagsf,
    (const RBX::Reflection::Descriptor *)&func_saveBoolean);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,bool),2>::~BoundFuncDesc,
    &dep_saveBoolean,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&func_loadNumber;
  RBX::Reflection::BoundFuncDesc<RBX::Player,double ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,double (std::string),1> *)&dep_loadNumber,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,double (std::string),1>::FunctionPtr)RBX::Player::loadNumber,
    0,
    "loadNumber",
    (RBX::Security::Permissions)"key",
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,double ()(std::string),1>::~BoundFuncDesc,
    &dep_loadNumber,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&func_saveNumber;
  flagsg.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsg.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,double),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,double),2> *)&dep_saveNumber,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,double),2>::FunctionPtr)RBX::Player::saveNumber,
    0,
    "saveNumber",
    "key",
    "value",
    flagsg,
    (const RBX::Reflection::Descriptor *)&func_saveNumber);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,double),2>::~BoundFuncDesc,
    &dep_saveNumber,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&func_loadInstance;
  RBX::Reflection::BoundFuncDesc<RBX::Player,boost::shared_ptr<RBX::Instance> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,boost::shared_ptr<RBX::Instance> (std::string),1> *)&dep_loadInstance,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,boost::shared_ptr<RBX::Instance> (std::string),1>::FunctionPtr)RBX::Player::loadInstance,
    0,
    "loadInstance",
    (RBX::Security::Permissions)"key",
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,boost::shared_ptr<RBX::Instance> ()(std::string),1>::~BoundFuncDesc,
    &dep_loadInstance,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&func_saveInstance;
  flagsh.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsh.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,boost::shared_ptr<RBX::Instance>),2> *)&dep_saveInstance,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::Player::saveInstance,
    0,
    "saveInstance",
    "key",
    "value",
    flagsh,
    (const RBX::Reflection::Descriptor *)&func_saveInstance);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &dep_saveInstance,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(G3D::Vector3,bool),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (G3D::Vector3,bool),2> *)&moveCharacterFunction,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (G3D::Vector3,bool),2>::FunctionPtr)RBX::Player::move,
    0,
    "Move",
    "walkDirection",
    (const char *)&stru_41C3E8.__base_.__value_,
    RBX::Security::Permissions::None,
    flags_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(G3D::Vector3,bool),2>::~BoundFuncDesc,
    &moveCharacterFunction,
    &dso_handle);
  v5 = Class_getDescriptorPtr(0);
  v138.isDeprecated = 0;
  v138.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)loadCharacterFunction,
    v5,
    "LoadCharacter",
    RBX::Security::Permissions::None,
    v138);
  loadCharacterFunction[0] = &off_2925A48;
  xmmword_2A64070 = (unsigned __int64)RBX::Player::luaLoadCharacter;
  qword_2A64050 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    loadCharacterFunction,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),1> *)&loadCharacterWithHumanoidDescriptionFunction,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),1>::YieldFunctionPtr)RBX::Player::luaLoadCharacterWithHumanoidDescription,
    0,
    "LoadCharacterWithHumanoidDescription",
    (RBX::Security::Permissions)"humanoidDescription",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundYieldFuncDesc,
    &loadCharacterWithHumanoidDescriptionFunction,
    &dso_handle);
  v6 = Class_getDescriptorPtr(0);
  v139.isDeprecated = 0;
  v139.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_loadCharacterBlocking,
    v6,
    "LoadCharacterBlocking",
    RBX::Security::Permissions::LocalUser,
    v139);
  func_loadCharacterBlocking[0] = &off_2925A48;
  xmmword_2A64158 = (unsigned __int64)RBX::Player::loadCharacterBlocking;
  qword_2A64138 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    func_loadCharacterBlocking,
    &dso_handle);
  v7 = Class_getDescriptorPtr(0);
  v140.isDeprecated = 0;
  v140.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)removeCharacterFunction,
    v7,
    "RemoveCharacter",
    RBX::Security::Permissions::LocalUser,
    v140);
  removeCharacterFunction[0] = &off_29255C8;
  xmmword_2A641D0 = (unsigned __int64)RBX::Player::removeCharacter;
  qword_2A641A8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    removeCharacterFunction,
    &dso_handle);
  v8 = Class_getDescriptorPtr(0);
  v141.isDeprecated = 0;
  v141.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetUnder13,
    v8,
    "SetUnder13",
    RBX::Security::Permissions::RobloxEngine,
    v141);
  func_SetUnder13[0] = &off_2924628;
  qword_2A64248 = (__int64)RBX::Player::setUnder13;
  xmmword_2A64250 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (bool),1> *)func_SetUnder13,
    "value");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(bool),1>::~BoundFuncDesc,
    func_SetUnder13,
    &dso_handle);
  v9 = Class_getDescriptorPtr(0);
  v142.isDeprecated = 0;
  v142.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetUnder13,
    v9,
    "GetUnder13",
    RBX::Security::Permissions::RobloxScript,
    v142);
  func_GetUnder13[0] = &off_2925A88;
  xmmword_2A642C8 = (unsigned __int64)RBX::Player::getUnder13;
  qword_2A642A0 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_GetUnder13, &dso_handle);
  v10 = Class_getDescriptorPtr(0);
  v143.isDeprecated = 1;
  v143.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetAvailableForExperiment,
    v10,
    "IsUserAvailableForExperiment",
    RBX::Security::Permissions::None,
    v143);
  func_GetAvailableForExperiment[0] = &off_2925A88;
  xmmword_2A64340 = (unsigned __int64)RBX::Player::getAvailableForFilteringExperiment;
  qword_2A64318 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_GetAvailableForExperiment,
    &dso_handle);
  v11 = Class_getDescriptorPtr(0);
  v144.isDeprecated = 0;
  v144.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetSuperSafeChat,
    v11,
    "SetSuperSafeChat",
    RBX::Security::Permissions::Plugin,
    v144);
  func_SetSuperSafeChat[0] = &off_2924628;
  qword_2A643B8 = (__int64)RBX::Player::setSuperSafeChat;
  xmmword_2A643C0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (bool),1> *)func_SetSuperSafeChat,
    "value");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(bool),1>::~BoundFuncDesc,
    func_SetSuperSafeChat,
    &dso_handle);
  v12 = Class_getDescriptorPtr(0);
  v145.isDeprecated = 0;
  v145.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetMembershipType,
    v12,
    (const char *)&stru_473FF5.children.object.pn.pi_ + 1,
    RBX::Security::Permissions::RobloxScript,
    v145);
  func_SetMembershipType[0] = &off_2924678;
  qword_2A64438 = (__int64)RBX::Player::setMembershipType;
  xmmword_2A64440 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(RBX::MembershipType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (RBX::MembershipType),1> *)func_SetMembershipType,
    "membershipType");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(RBX::MembershipType),1>::~BoundFuncDesc,
    func_SetMembershipType,
    &dso_handle);
  v13 = Class_getDescriptorPtr(0);
  v146.isDeprecated = 0;
  v146.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetAccountAge,
    v13,
    "SetAccountAge",
    RBX::Security::Permissions::Plugin,
    v146);
  func_SetAccountAge[0] = &off_29246C8;
  qword_2A644B8 = (__int64)RBX::Player::setAccountAge;
  xmmword_2A644C0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (int),1> *)func_SetAccountAge,
    "accountAge");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(int),1>::~BoundFuncDesc,
    func_SetAccountAge,
    &dso_handle);
  memset(&attributes, 0, sizeof(attributes));
  v132[0].m128i_i8[0] = 0;
  v132[0].m128i_i64[1] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (std::string),1> *)&func_Kick,
    (__int64)RBX::Player::luaKick,
    0,
    "Kick",
    "message",
    (__int64)&attributes,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128(v132));
  if ( attributes.isDeprecated )
    operator delete(*(void **)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(std::string),1>::~BoundFuncDesc,
    &func_Kick,
    &dso_handle);
  v14 = Class_getDescriptorPtr(0);
  v147.isDeprecated = 0;
  v147.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetGameSessionID,
    v14,
    (const char *)&stru_473FF5.onDemandPtr.px + 3,
    RBX::Security::Permissions::RobloxEngine,
    v147);
  func_GetGameSessionID[0] = &off_2925AD8;
  xmmword_2A645B8 = (unsigned __int64)RBX::Player::getGameSessionID;
  qword_2A64590 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_GetGameSessionID,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (std::string),rbx::remote_signal<void (std::string)>,rbx::remote_signal<void (std::string)> RBX::Player::*> *)RBX::Player::event_setShutdownMessage,
    (rbx::remote_signal<void (std::string)> *)&inputbuff.encodingTable[79],
    "SetShutdownMessage",
    "message",
    RBX::Security::Permissions::RobloxEngine,
    v15,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  RBX::Player::event_setShutdownMessage[0] = &off_2925B28;
  dword_2862CE0 = 0;
  dword_2862CE4 = attributes.flags;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    RBX::Player::event_setShutdownMessage,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v16 = Class_getDescriptorPtr(0);
  v17 = RBX::Reflection::RefType<RBX::ModelInstance *>::singleton();
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.flags;
  flagsi.RBX::Reflection::Descriptor::Attributes = attributes.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Player::prop_Character,
    v16,
    v17,
    "Character",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsi,
    RBX::Security::Permissions::None,
    0);
  RBX::Player::prop_Character._vptr$Descriptor = (int (**)(void))&off_2924768;
  RBX::Player::prop_Character._vptr$IIDREF = (int (**)(void))&off_2924828;
  v18 = (char *)operator new(0x28u);
  *(_QWORD *)v18 = &off_2925C68;
  *(_OWORD *)(v18 + 8) = (unsigned __int64)RBX::Player::getDangerousCharacter;
  *(_OWORD *)(v18 + 24) = (unsigned __int64)RBX::Player::setCharacter;
  RBX::Player::prop_Character.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::ModelInstance *>::GetSet *)v18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Player,RBX::ModelInstance>::~RefPropDescriptor,
    &RBX::Player::prop_Character,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCharacterAppearanceId;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCharacterAppearanceId;
  RBX::Reflection::PropDescriptor<RBX::Player,long>::PropDescriptor<long (RBX::Player::*)(void)const,void (RBX::Player::*)(long)>(
    &prop_characterAppearanceId,
    xmmword_453832,
    &stru_458781.gap0,
    RBX::Player::getCharacterAppearanceId,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &prop_characterAppearanceId,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &prop_characterAppearanceId,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD);
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCharacterAppearance;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCharacterAppearance;
  RBX::Reflection::PropDescriptor<RBX::Player,std::string>::PropDescriptor<std::string (RBX::Player::*)(void)const,void (RBX::Player::*)(std::string const&)>(
    &prop_characterAppearance,
    xmmword_480535,
    &stru_458781.gap0,
    (std::string (*)(const RBX::Player *))RBX::Player::getCharacterAppearance,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_characterAppearance,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCanLoadCharacterAppearance;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCanLoadCharacterAppearance;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,void (RBX::Player::*)(bool)>(
    &prop_canLoadCharacterAppearance,
    "CanLoadCharacterAppearance",
    "Behavior",
    RBX::Player::getCanLoadCharacterAppearance,
    0,
    RBX::Security::Permissions::None,
    flagsl,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_canLoadCharacterAppearance,
    &dso_handle);
  v19 = Class_getDescriptorPtr(0);
  v148.isDeprecated = 0;
  v148.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_RemoveCharacterAppearance,
    v19,
    "ClearCharacterAppearance",
    RBX::Security::Permissions::None,
    v148);
  func_RemoveCharacterAppearance[0] = &off_29255C8;
  xmmword_2A64798 = (unsigned __int64)RBX::Player::removeCharacterAppearanceScript;
  qword_2A64770 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_RemoveCharacterAppearance,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),1> *)&func_LoadCharacterAppearanceScript_deprecated,
    RBX::Player::loadCharacterAppearanceScript_deprecated,
    0,
    "LoadCharacterAppearance",
    (RBX::Security::Permissions)"assetInstance",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_LoadCharacterAppearanceScript_deprecated,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20 = Class_getDescriptorPtr(0);
  v21 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.flags;
  flagsm.RBX::Reflection::Descriptor::Attributes = attributes.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Player::prop_ReplicationFocus,
    v20,
    v21,
    "ReplicationFocus",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsm,
    RBX::Security::Permissions::None,
    0);
  RBX::Player::prop_ReplicationFocus._vptr$Descriptor = (int (**)(void))&off_2924878;
  RBX::Player::prop_ReplicationFocus._vptr$IIDREF = (int (**)(void))&off_2924938;
  v22 = (char *)operator new(0x28u);
  *(_QWORD *)v22 = &off_2925F78;
  *(_OWORD *)(v22 + 8) = (unsigned __int64)RBX::Player::getReplicationFocusDangerous;
  *(_OWORD *)(v22 + 24) = (unsigned __int64)RBX::Player::setReplicationFocus;
  RBX::Player::prop_ReplicationFocus.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::Instance *>::GetSet *)v22;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Player,RBX::Instance>::~RefPropDescriptor,
    &RBX::Player::prop_ReplicationFocus,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v23 = Class_getDescriptorPtr(0);
  v24 = RBX::Reflection::RefType<RBX::SpawnLocation *>::singleton();
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.flags;
  flagsn.RBX::Reflection::Descriptor::Attributes = attributes.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_RespawnLocation,
    v23,
    v24,
    "RespawnLocation",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsn,
    RBX::Security::Permissions::None,
    0);
  prop_RespawnLocation._vptr$Descriptor = (int (**)(void))&off_2924988;
  prop_RespawnLocation._vptr$IIDREF = (int (**)(void))&off_2924A48;
  v25 = (char *)operator new(0x28u);
  *(_QWORD *)v25 = &off_2926018;
  *(_OWORD *)(v25 + 8) = (unsigned __int64)RBX::Player::getDangerousRespawnLocation;
  *(_OWORD *)(v25 + 24) = (unsigned __int64)RBX::Player::setRespawnLocation;
  prop_RespawnLocation.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::SpawnLocation *>::GetSet *)v25;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Player,RBX::SpawnLocation>::~RefPropDescriptor,
    &prop_RespawnLocation,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v132[1] = (__m128i)(unsigned __int64)RBX::Player::setUserId;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setUserId;
  *(_QWORD *)&flagso.flags = *(_QWORD *)&attributes.isDeprecated;
  flagso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setUserId;
  RBX::Reflection::PropDescriptor<RBX::Player,long>::PropDescriptor<long (RBX::Player::*)(void)const,void (RBX::Player::*)(long)>(
    &RBX::Player::prop_userId,
    "UserId",
    &stru_458781.gap0,
    RBX::Player::getUserID,
    0,
    RBX::Security::Permissions::None,
    flagso,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &RBX::Player::prop_userId,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &RBX::Player::prop_userId,
    RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING);
  v132[0] = v132[1];
  *(_QWORD *)&flagsp.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v132[1];
  RBX::Reflection::PropDescriptor<RBX::Player,long>::PropDescriptor<long (RBX::Player::*)(void)const,void (RBX::Player::*)(long)>(
    &RBX::Player::prop_userIdDeprecated,
    "userId",
    &stru_458781.gap0,
    RBX::Player::getUserID,
    0,
    RBX::Security::Permissions::None,
    flagsp,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &RBX::Player::prop_userIdDeprecated,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDisplayName;
  *(_QWORD *)&flagsq.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDisplayName;
  RBX::Reflection::PropDescriptor<RBX::Player,std::string>::PropDescriptor<std::string (RBX::Player::*)(void)const,void (RBX::Player::*)(std::string)>(
    &RBX::Player::prop_DisplayName,
    "DisplayName",
    &stru_458781.gap0,
    (std::string (*)(const RBX::Player *))RBX::Player::getDisplayName,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsq,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &RBX::Player::prop_DisplayName,
    &dso_handle);
  v26 = Class_getDescriptorPtr(0);
  v27 = (char *)operator new(0x18u);
  *(_QWORD *)v27 = &off_29260E8;
  *(_OWORD *)(v27 + 8) = (unsigned __int64)RBX::Player::getLocaleId;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  v28 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&flagsr.flags = *(_QWORD *)&attributes.flags;
  flagsr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_LocaleId,
    v26,
    v28,
    "LocaleId",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsr,
    RBX::Security::Permissions::None,
    0);
  prop_LocaleId._vptr$Descriptor = (int (**)(void))&off_287FD58;
  prop_LocaleId.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v27;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v27 + 24LL))(v27) )
    *((_BYTE *)&prop_LocaleId.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Player,std::string > *))prop_LocaleId._vptr$Descriptor
        + 3))(&prop_LocaleId) )
    *((_BYTE *)&prop_LocaleId.security + 4) &= 0xF3u;
  prop_LocaleId._vptr$Descriptor = (int (**)(void))&off_2925DF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_LocaleId,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setLocaleId;
  *(_QWORD *)&flagss.flags = *(_QWORD *)&attributes.isDeprecated;
  flagss.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128(v132);
  RBX::Reflection::PropDescriptor<RBX::Player,std::string>::PropDescriptor<std::string (RBX::Player::*)(void)const,void (RBX::Player::*)(std::string)>(
    &prop_ReplicatedLocaleId,
    "ReplicatedLocaleId",
    &stru_458781.gap0,
    (std::string (*)(const RBX::Player *))RBX::Player::getLocaleId,
    0,
    RBX::Security::Permissions::None,
    flagss,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_ReplicatedLocaleId,
    &dso_handle);
  v29 = Class_getDescriptorPtr(0);
  v149.isDeprecated = 0;
  v149.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_CharacterDistance,
    v29,
    "DistanceFromCharacter",
    RBX::Security::Permissions::None,
    v149);
  func_CharacterDistance[0] = &off_2924A98;
  qword_2A64B08 = (__int64)RBX::Player::distanceFromCharacter;
  xmmword_2A64B10 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,float ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,float (G3D::Vector3),1> *)func_CharacterDistance,
    "point");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,float ()(G3D::Vector3),1>::~BoundFuncDesc,
    func_CharacterDistance,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,RBX::FriendService_FriendStatus ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,RBX::FriendService_FriendStatus (boost::shared_ptr<RBX::Instance>),1> *)&func_GetFriendStatus,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,RBX::FriendService_FriendStatus (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Player::getFriendStatus,
    0,
    "GetFriendStatus",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,RBX::FriendService_FriendStatus ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_GetFriendStatus,
    &dso_handle);
  v30 = Class_getDescriptorPtr(0);
  v150.isDeprecated = 0;
  v150.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)&func_IsFriendsWith,
    v30,
    "IsFriendsWith",
    RBX::Security::Permissions::None,
    v150);
  func_IsFriendsWith = &off_2924B38;
  qword_2A64C00 = (__int64)RBX::Player::isFriendsWith;
  xmmword_2A64C08 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool (long),1> *)&func_IsFriendsWith,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool ()(long),1>::~BoundYieldFuncDesc,
    &func_IsFriendsWith,
    &dso_handle);
  v31 = Class_getDescriptorPtr(0);
  v151.isDeprecated = 1;
  v151.preferred = (const RBX::Reflection::Descriptor *)&func_IsFriendsWith;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)dep_IsFriendsWith,
    v31,
    "isFriendsWith",
    RBX::Security::Permissions::None,
    v151);
  dep_IsFriendsWith[0] = &off_2924B38;
  qword_2A64C78 = (__int64)RBX::Player::isFriendsWith;
  xmmword_2A64C80 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool (long),1> *)dep_IsFriendsWith,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool ()(long),1>::~BoundYieldFuncDesc,
    dep_IsFriendsWith,
    &dso_handle);
  v32 = Class_getDescriptorPtr(0);
  v152.isDeprecated = 1;
  v152.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_IsBestFriendsWith,
    v32,
    "IsBestFriendsWith",
    RBX::Security::Permissions::None,
    v152);
  func_IsBestFriendsWith[0] = &off_2924B38;
  qword_2A64CF0 = (__int64)RBX::Player::isBestFriendsWith;
  xmmword_2A64CF8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool (long),1> *)func_IsBestFriendsWith,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool ()(long),1>::~BoundYieldFuncDesc,
    func_IsBestFriendsWith,
    &dso_handle);
  v33 = Class_getDescriptorPtr(0);
  v153.isDeprecated = 0;
  v153.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_IsInGroup,
    v33,
    "IsInGroup",
    RBX::Security::Permissions::None,
    v153);
  func_IsInGroup[0] = &off_2924B38;
  qword_2A64D68 = (__int64)RBX::Player::isInGroup;
  xmmword_2A64D70 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool (long),1> *)func_IsInGroup,
    "groupId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Player,bool ()(long),1>::~BoundYieldFuncDesc,
    func_IsInGroup,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagst.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagst.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Player,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(int),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (int),1> *)&func_getFriendsOnline,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (int),1>::YieldFunctionPtr)RBX::Player::getFriendsOnline,
    0,
    "GetFriendsOnline",
    (const char *)&stru_45645F,
    (RBX::Security::Permissions)200,
    flagst,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Player,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(int),1>::~BoundYieldFuncDesc,
    &func_getFriendsOnline,
    &dso_handle);
  v34 = Class_getDescriptorPtr(0);
  v154.isDeprecated = 0;
  v154.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_getRankInGroup,
    v34,
    "GetRankInGroup",
    RBX::Security::Permissions::None,
    v154);
  func_getRankInGroup[0] = &off_2924BB8;
  qword_2A64E58 = (__int64)RBX::Player::getRankInGroup;
  xmmword_2A64E60 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Player,int ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,int (long),1> *)func_getRankInGroup,
    "groupId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Player,int ()(long),1>::~BoundYieldFuncDesc,
    func_getRankInGroup,
    &dso_handle);
  v35 = Class_getDescriptorPtr(0);
  v155.isDeprecated = 0;
  v155.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_getRoleInGroup,
    v35,
    "GetRoleInGroup",
    RBX::Security::Permissions::None,
    v155);
  func_getRoleInGroup[0] = &off_2924BF8;
  qword_2A64ED0 = (__int64)RBX::Player::getRoleInGroup;
  xmmword_2A64ED8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Player,std::string ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Player,std::string (long),1> *)func_getRoleInGroup,
    "groupId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Player,std::string ()(long),1>::~BoundYieldFuncDesc,
    func_getRoleInGroup,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setSuperSafeChat;
  *(_QWORD *)&flagsu.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setSuperSafeChat;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,void (RBX::Player::*)(bool)>(
    &RBX::Player::prop_SuperSafeChat,
    "SuperSafeChatReplicate",
    &stru_458781.gap0,
    RBX::Player::getSuperSafeChat,
    0,
    RBX::Security::Permissions::LocalUser,
    flagsu,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::Player::prop_SuperSafeChat,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  *(_QWORD *)&flagsv.flags = *(_QWORD *)&attributes.flags;
  flagsv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<std::string,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Player>(
    &RBX::Player::prop_OsPlatform,
    "OsPlatform",
    &stru_458781.gap0,
    (std::string *)&inputbuff.encodingTable[34].bitLength,
    RBX::Security::Permissions::RobloxScript,
    flagsv);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &RBX::Player::prop_OsPlatform,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setVRDevice;
  *(_QWORD *)&flagsw.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setVRDevice;
  RBX::Reflection::PropDescriptor<RBX::Player,std::string>::PropDescriptor<std::string (RBX::Player::*)(void)const,void (RBX::Player::*)(std::string)>(
    &RBX::Player::prop_VRDevice,
    "VRDevice",
    &stru_458781.gap0,
    (std::string (*)(const RBX::Player *))RBX::Player::getVRDevice,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsw,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &RBX::Player::prop_VRDevice,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Player,void ()(float),rbx::remote_signal<void ()(float)>,rbx::remote_signal<void ()(float)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (float),rbx::remote_signal<void (float)>,rbx::remote_signal<void (float)> RBX::Player::*> *)event_simulationRadiusChanged,
    (rbx::remote_signal<void (float)> *)&inputbuff.encodingTable[70],
    "SimulationRadiusChanged",
    "radius",
    RBX::Security::Permissions::LocalUser,
    v36,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  event_simulationRadiusChanged[0] = (__int64)&off_29261A8;
  dword_2862D50 = 0;
  dword_2862D54 = attributes.flags;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    event_simulationRadiusChanged,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDeprecatedMaxSimulationRadius;
  *(_QWORD *)&flagsx.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDeprecatedMaxSimulationRadius;
  RBX::Reflection::PropDescriptor<RBX::Player,float>::PropDescriptor<float (RBX::Player::*)(void)const,void (RBX::Player::*)(float)>(
    &RBX::Player::prop_DeprecatedMaxSimulationRadius,
    "MaxSimulationRadius",
    &stru_458781.gap0,
    RBX::Player::getDeprecatedMaxSimulationRadius,
    0,
    RBX::Security::Permissions::LocalUser,
    flagsx,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Player::prop_DeprecatedMaxSimulationRadius,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsy.flags = *(_QWORD *)&attributes.flags;
  flagsy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Player>(
    &RBX::Player::prop_MaxSimulationRadius,
    "MaximumSimulationRadius",
    &stru_458781.gap0,
    (float *)&inputbuff.encodingTable[28].bitLength + 1,
    RBX::Security::Permissions::LocalUser,
    flagsy);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Player::prop_MaxSimulationRadius,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  *(_QWORD *)&flagsz.flags = *(_QWORD *)&attributes.flags;
  flagsz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Player>(
    &RBX::Player::prop_SimulationRadius,
    "SimulationRadius",
    &stru_458781.gap0,
    (float *)&inputbuff.encodingTable[28].bitLength,
    RBX::Security::Permissions::LocalUser,
    flagsz);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Player::prop_SimulationRadius,
    &dso_handle);
  v37 = Class_getDescriptorPtr(0);
  v38 = (char *)operator new(0x28u);
  *(_QWORD *)v38 = &off_2925F18;
  *(_OWORD *)(v38 + 8) = (unsigned __int64)RBX::Player::getGameplayPaused;
  *(_OWORD *)(v38 + 24) = (unsigned __int64)RBX::Player::setGameplayPaused;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsba.flags = *(_QWORD *)&attributes.flags;
  flagsba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Player::prop_GameplayPaused,
    v37,
    v39,
    "GameplayPaused",
    "Behavior",
    RBX::Security::Permissions::None,
    flagsba,
    RBX::Security::Permissions::NotAccessible,
    0);
  RBX::Player::prop_GameplayPaused._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  RBX::Player::prop_GameplayPaused.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v38;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v38 + 24LL))(v38) )
    *((_BYTE *)&RBX::Player::prop_GameplayPaused.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Player,bool> *))RBX::Player::prop_GameplayPaused._vptr$Descriptor
        + 3))(&RBX::Player::prop_GameplayPaused) )
    *((_BYTE *)&RBX::Player::prop_GameplayPaused.security + 4) &= 0xF3u;
  RBX::Player::prop_GameplayPaused._vptr$Descriptor = (int (**)(void))&off_2925798;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::Player::prop_GameplayPaused,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsbb.flags = *(_QWORD *)&attributes.flags;
  flagsbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::Player::ChatMode>::EnumPropDescriptor<RBX::Player::ChatMode (RBX::Player::*)(void)const,long>(
    &prop_ChatMode,
    "ChatMode",
    &stru_458781.gap0,
    (int (**)(void))RBX::Player::getChatMode,
    0,
    RBX::Security::Permissions::None,
    flagsbb,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::Player::ChatMode>::~EnumPropDescriptor,
    &prop_ChatMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setChatPrivacyMode;
  *(_QWORD *)&flagsbc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setChatPrivacyMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::Player::ChatPrivacyMode>::EnumPropDescriptor<RBX::Player::ChatPrivacyMode (RBX::Player::*)(void)const,void (RBX::Player::*)(RBX::Player::ChatPrivacyMode)>(
    &prop_ChatPrivacyMode,
    "ChatPrivacyMode",
    &stru_458781.gap0,
    RBX::Player::getChatPrivacyMode,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsbc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::Player::ChatPrivacyMode>::~EnumPropDescriptor,
    &prop_ChatPrivacyMode,
    &dso_handle);
  v40 = Class_getDescriptorPtr(0);
  v41 = (char *)operator new(0x28u);
  *(_QWORD *)v41 = &off_29265C8;
  *(_OWORD *)(v41 + 8) = (unsigned __int64)RBX::Player::getTeamColor;
  *(_OWORD *)(v41 + 24) = (unsigned __int64)RBX::Player::setTeamColor;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v42 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&flagsbd.flags = *(_QWORD *)&attributes.flags;
  flagsbd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_teamColor,
    v40,
    v42,
    "TeamColor",
    "Team",
    RBX::Security::Permissions::None,
    flagsbd,
    RBX::Security::Permissions::None,
    0);
  prop_teamColor._vptr$Descriptor = (int (**)(void))&off_28B0308;
  prop_teamColor.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::GetSet *)v41;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v41 + 24LL))(v41) )
    *((_BYTE *)&prop_teamColor.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Player,RBX::BrickColor> *))prop_teamColor._vptr$Descriptor
        + 3))(&prop_teamColor) )
    *((_BYTE *)&prop_teamColor.security + 4) &= 0xF3u;
  prop_teamColor._vptr$Descriptor = (int (**)(void))&off_2926508;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &prop_teamColor,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setNeutral;
  *(_QWORD *)&flagsbe.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbe.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setNeutral;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,void (RBX::Player::*)(bool)>(
    &prop_neutral,
    "Neutral",
    "Team",
    RBX::Player::getNeutral,
    0,
    RBX::Security::Permissions::None,
    flagsbe,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_neutral,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  v43 = Class_getDescriptorPtr(0);
  v44 = RBX::Reflection::RefType<RBX::Team *>::singleton();
  *(_QWORD *)&flagsbf.flags = *(_QWORD *)&attributes.flags;
  flagsbf.RBX::Reflection::Descriptor::Attributes = attributes.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Player::prop_Team,
    v43,
    v44,
    "Team",
    "Team",
    RBX::Security::Permissions::None,
    flagsbf,
    RBX::Security::Permissions::None,
    0);
  RBX::Player::prop_Team._vptr$Descriptor = (int (**)(void))&off_2924DF8;
  RBX::Player::prop_Team._vptr$IIDREF = (int (**)(void))&off_2924EB8;
  v45 = (char *)operator new(0x28u);
  *(_QWORD *)v45 = &off_2926668;
  *(_OWORD *)(v45 + 8) = (unsigned __int64)RBX::Player::getTeam;
  *(_OWORD *)(v45 + 24) = (unsigned __int64)RBX::Player::setTeam;
  RBX::Player::prop_Team.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::Team *>::GetSet *)v45;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Player,RBX::Team>::~RefPropDescriptor,
    &RBX::Player::prop_Team,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setAutoJumpEnabled;
  *(_QWORD *)&flagsbg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setAutoJumpEnabled;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,void (RBX::Player::*)(bool)>(
    &prop_autoJumpEnabled,
    "AutoJumpEnabled",
    &stru_458781.gap0,
    RBX::Player::getAutoJumpEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsbg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_autoJumpEnabled,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsbh.flags = *(_QWORD *)&attributes.flags;
  flagsbh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,long>(
    &prop_Guest,
    "Guest",
    &stru_458781.gap0,
    (int (**)(void))RBX::Player::isGuest,
    0,
    RBX::Security::Permissions::None,
    flagsbh,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_Guest,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsbi.flags = *(_QWORD *)&attributes.flags;
  flagsbi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::MembershipType>::EnumPropDescriptor<RBX::MembershipType (RBX::Player::*)(void)const,long>(
    &prop_membershipType,
    "MembershipType",
    &stru_458781.gap0,
    (int (**)(void))RBX::Player::getMembershipType,
    0,
    RBX::Security::Permissions::None,
    flagsbi,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::MembershipType>::~EnumPropDescriptor,
    &prop_membershipType,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setMembershipType;
  *(_QWORD *)&flagsbj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setMembershipType;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::MembershipType>::EnumPropDescriptor<RBX::MembershipType (RBX::Player::*)(void)const,void (RBX::Player::*)(RBX::MembershipType)>(
    &prop_membershipTypeReplicate,
    "MembershipTypeReplicate",
    &stru_458781.gap0,
    RBX::Player::getMembershipType,
    0,
    RBX::Security::Permissions::None,
    flagsbj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::MembershipType>::~EnumPropDescriptor,
    &prop_membershipTypeReplicate,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsbk.flags = *(_QWORD *)&attributes.flags;
  flagsbk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Player,int>::PropDescriptor<int (RBX::Player::*)(void)const,long>(
    &prop_accountAge,
    "AccountAge",
    &stru_458781.gap0,
    (int (**)(void))RBX::Player::getAccountAge,
    0,
    RBX::Security::Permissions::None,
    flagsbk,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_accountAge,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setAccountAge;
  *(_QWORD *)&flagsbl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setAccountAge;
  RBX::Reflection::PropDescriptor<RBX::Player,int>::PropDescriptor<int (RBX::Player::*)(void)const,void (RBX::Player::*)(int)>(
    &prop_accountAgeReplicate,
    "AccountAgeReplicate",
    &stru_458781.gap0,
    RBX::Player::getAccountAge,
    0,
    RBX::Security::Permissions::None,
    flagsbl,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_accountAgeReplicate,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCountryRegionCode;
  *(_QWORD *)&flagsbm.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCountryRegionCode;
  RBX::Reflection::PropDescriptor<RBX::Player,std::string>::PropDescriptor<std::string (RBX::Player::*)(void)const,void (RBX::Player::*)(std::string const&)>(
    &prop_countryRegionCodeReplicate,
    "CountryRegionCodeReplicate",
    &stru_458781.gap0,
    (std::string (*)(const RBX::Player *))RBX::Player::getCountryRegionCode,
    0,
    RBX::Security::Permissions::None,
    flagsbm,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_countryRegionCodeReplicate,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(std::string,boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(std::string,boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (std::string,boost::shared_ptr<RBX::Instance>),rbx::signal<void (std::string,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (std::string,boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *)&event_Chatted,
    (rbx::signal<void (std::string,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[72].bitLength,
    "Chatted",
    "message",
    "recipient",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_Chatted, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *)event_CharacterAdded,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[73],
    "CharacterAdded",
    "character",
    RBX::Security::Permissions::None,
    v46,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  event_CharacterAdded[0] = (__int64)&off_2926838;
  dword_2862E28 = 0;
  dword_2862E2C = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, event_CharacterAdded, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *)event_CharacterLoaded,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[74],
    "CharacterAppearanceLoaded",
    "character",
    RBX::Security::Permissions::None,
    v47,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  event_CharacterLoaded[0] = (__int64)&off_2926838;
  dword_2862E98 = 1;
  dword_2862E9C = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, event_CharacterLoaded, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *)&event_CharacterRemoving,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[75],
    "CharacterRemoving",
    "character",
    RBX::Security::Permissions::None,
    v48,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_CharacterRemoving,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(double),rbx::signal<void ()(double)>,rbx::signal<void ()(double)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (double),rbx::signal<void (double)>,rbx::signal<void (double)> RBX::Player::*> *)&event_Idled,
    (rbx::signal<void (double)> *)&inputbuff.encodingTable[76],
    "Idled",
    "time",
    RBX::Security::Permissions::None,
    v49,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_Idled, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus),rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus)> RBX::Player::*> *)&event_FriendStatusChanged,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::FriendService_FriendStatus)> *)&inputbuff.encodingTable[76].bitLength,
    "FriendStatusChanged",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "friendStatus",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_FriendStatusChanged,
    &dso_handle);
  v156.isDeprecated = 0;
  v156.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Player::*> *)desc_kill,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[69],
    "Kill",
    RBX::Security::Permissions::LocalUser,
    v156);
  desc_kill[0] = (__int64)&off_2926AE8;
  qword_2863040 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, desc_kill, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (std::string,std::string,std::string),rbx::remote_signal<void (std::string,std::string,std::string)>,rbx::remote_signal<void (std::string,std::string,std::string)> RBX::Player::*> *)desc_scriptSecurityError,
    (rbx::remote_signal<void (std::string,std::string,std::string)> *)&inputbuff.encodingTable[65],
    "ScriptSecurityError",
    "hash",
    "error",
    "stack",
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  desc_scriptSecurityError[0] = (__int64)&off_2926BE8;
  dword_28630B0 = 0;
  dword_28630B4 = attributes.flags;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    desc_scriptSecurityError,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(std::string,G3D::Vector3),rbx::remote_signal<void ()(std::string,G3D::Vector3)>,rbx::remote_signal<void ()(std::string,G3D::Vector3)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (std::string,G3D::Vector3),rbx::remote_signal<void (std::string,G3D::Vector3)>,rbx::remote_signal<void (std::string,G3D::Vector3)> RBX::Player::*> *)desc_remoteInsert,
    (rbx::remote_signal<void (std::string,G3D::Vector3)> *)&inputbuff.encodingTable[66],
    "RemoteInsert",
    "url",
    "position",
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  desc_remoteInsert[0] = &off_2926CE8;
  dword_2863120 = 0;
  dword_2863124 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, desc_remoteInsert, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (std::string),rbx::remote_signal<void (std::string)>,rbx::remote_signal<void (std::string)> RBX::Player::*> *)desc_statsSignal,
    (rbx::remote_signal<void (std::string)> *)&inputbuff.encodingTable[71],
    "StatsAvailable",
    "info",
    RBX::Security::Permissions::LocalUser,
    v50,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  desc_statsSignal[0] = (__int64)&off_2925B28;
  dword_2863190 = 0;
  dword_2863194 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, desc_statsSignal, &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  *(_QWORD *)&flagsbn.flags = *(_QWORD *)&attributes.flags;
  flagsbn.RBX::Reflection::Descriptor::Attributes = attributes.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,long>(
    &prop_appearanceDidLoad,
    (const char *)&stru_473FF5.propertyChangedSignal.head.px + 4,
    &stru_458781.gap0,
    (int (**)(void))RBX::Player::getAppearanceDidLoad,
    0,
    RBX::Security::Permissions::None,
    flagsbn,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_appearanceDidLoad,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCharacterAppearanceLoaded;
  *(_QWORD *)&flagsbo.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbo.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCharacterAppearanceLoaded;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,void (RBX::Player::*)(bool)>(
    &prop_characterAppearanceLoadedInternal,
    "InternalCharacterAppearanceLoaded",
    &stru_458781.gap0,
    RBX::Player::getCharacterAppearanceLoaded,
    0,
    RBX::Security::Permissions::None,
    flagsbo,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_characterAppearanceLoadedInternal,
    &dso_handle);
  v51 = Class_getDescriptorPtr(0);
  v157.isDeprecated = 0;
  v157.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_AppearanceDidLoad,
    v51,
    "HasAppearanceLoaded",
    RBX::Security::Permissions::None,
    v157);
  func_AppearanceDidLoad[0] = &off_2925A88;
  xmmword_2A656D0 = (unsigned __int64)RBX::Player::hasAppearanceLoadedLua;
  qword_2A656A8 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_AppearanceDidLoad,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCameraMode;
  *(_QWORD *)&flagsbp.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCameraMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::Camera::CameraMode>::EnumPropDescriptor<RBX::Camera::CameraMode (RBX::Player::*)(void)const,void (RBX::Player::*)(RBX::Camera::CameraMode)>(
    &prop_cameraMode,
    "CameraMode",
    "Camera",
    RBX::Player::getCameraMode,
    0,
    RBX::Security::Permissions::None,
    flagsbp,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::Camera::CameraMode>::~EnumPropDescriptor,
    &prop_cameraMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCameraMaxZoomDistance;
  *(_QWORD *)&flagsbq.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCameraMaxZoomDistance;
  RBX::Reflection::PropDescriptor<RBX::Player,float>::PropDescriptor<float (RBX::Player::*)(void)const,void (RBX::Player::*)(float)>(
    &prop_cameraMaxZoomDistance,
    "CameraMaxZoomDistance",
    "Camera",
    RBX::Player::getCameraMaxZoomDistance,
    0,
    RBX::Security::Permissions::None,
    flagsbq,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_cameraMaxZoomDistance,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCameraMinZoomDistance;
  *(_QWORD *)&flagsbr.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCameraMinZoomDistance;
  RBX::Reflection::PropDescriptor<RBX::Player,float>::PropDescriptor<float (RBX::Player::*)(void)const,void (RBX::Player::*)(float)>(
    &prop_cameraMinZoomDistance,
    "CameraMinZoomDistance",
    "Camera",
    RBX::Player::getCameraMinZoomDistance,
    0,
    RBX::Security::Permissions::None,
    flagsbr,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_cameraMinZoomDistance,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDevTouchCameraMode;
  *(_QWORD *)&flagsbs.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbs.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDevTouchCameraMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode (RBX::Player::*)(void)const,void (RBX::Player::*)(RBX::StarterPlayerService::DeveloperTouchCameraMovementMode)>(
    &prop_devTouchCameraMode,
    "DevTouchCameraMode",
    "Camera",
    RBX::Player::getDevTouchCameraMode,
    0,
    RBX::Security::Permissions::None,
    flagsbs,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::~EnumPropDescriptor,
    &prop_devTouchCameraMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDevComputerCameraMode;
  *(_QWORD *)&flagsbt.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbt.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDevComputerCameraMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode (RBX::Player::*)(void)const,void (RBX::Player::*)(RBX::StarterPlayerService::DeveloperComputerCameraMovementMode)>(
    &prop_devComputerCameraMode,
    "DevComputerCameraMode",
    "Camera",
    RBX::Player::getDevComputerCameraMode,
    0,
    RBX::Security::Permissions::None,
    flagsbt,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::~EnumPropDescriptor,
    &prop_devComputerCameraMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDevEnableMouseLockOption;
  *(_QWORD *)&flagsbu.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDevEnableMouseLockOption;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,void (RBX::Player::*)(bool)>(
    &prop_devEnableMouseLockOption,
    "DevEnableMouseLock",
    "Camera",
    RBX::Player::getDevEnableMouseLockOption,
    0,
    RBX::Security::Permissions::None,
    flagsbu,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_devEnableMouseLockOption,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDevCameraOcclusionMode;
  *(_QWORD *)&flagsbv.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDevCameraOcclusionMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperCameraOcclusionMode (RBX::Player::*)(void)const,void (RBX::Player::*)(RBX::StarterPlayerService::DeveloperCameraOcclusionMode)>(
    &prop_devCameraOcclusionMode,
    "DevCameraOcclusionMode",
    "Camera",
    RBX::Player::getDevCameraOcclusionMode,
    0,
    RBX::Security::Permissions::None,
    flagsbv,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::~EnumPropDescriptor,
    &prop_devCameraOcclusionMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDevTouchMovementMode;
  *(_QWORD *)&flagsbw.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDevTouchMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperTouchMovementMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperTouchMovementMode (RBX::Player::*)(void)const,void (RBX::Player::*)(RBX::StarterPlayerService::DeveloperTouchMovementMode)>(
    &prop_devTouchMovementMode,
    "DevTouchMovementMode",
    "Control",
    RBX::Player::getDevTouchMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagsbw,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperTouchMovementMode>::~EnumPropDescriptor,
    &prop_devTouchMovementMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setDevComputerMovementMode;
  *(_QWORD *)&flagsbx.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setDevComputerMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperComputerMovementMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperComputerMovementMode (RBX::Player::*)(void)const,void (RBX::Player::*)(RBX::StarterPlayerService::DeveloperComputerMovementMode)>(
    &prop_devComputerMovementMode,
    "DevComputerMovementMode",
    "Control",
    RBX::Player::getDevComputerMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagsbx,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Player,RBX::StarterPlayerService::DeveloperComputerMovementMode>::~EnumPropDescriptor,
    &prop_devComputerMovementMode,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setNameDisplayDistance;
  *(_QWORD *)&flagsby.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsby.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setNameDisplayDistance;
  RBX::Reflection::PropDescriptor<RBX::Player,float>::PropDescriptor<float (RBX::Player::*)(void)const,void (RBX::Player::*)(float)>(
    &prop_nameDisplayDistance,
    "NameDisplayDistance",
    "Camera",
    RBX::Player::getNameDisplayDistance,
    0,
    RBX::Security::Permissions::None,
    flagsby,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_nameDisplayDistance,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setHealthDisplayDistance;
  *(_QWORD *)&flagsbz.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setHealthDisplayDistance;
  RBX::Reflection::PropDescriptor<RBX::Player,float>::PropDescriptor<float (RBX::Player::*)(void)const,void (RBX::Player::*)(float)>(
    &prop_healthDisplayDistance,
    "HealthDisplayDistance",
    "Camera",
    RBX::Player::getHealthDisplayDistance,
    0,
    RBX::Security::Permissions::None,
    flagsbz,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_healthDisplayDistance,
    &dso_handle);
  v158.isDeprecated = 0;
  v158.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::Player::*> *)event_connectDiedSignal,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[67],
    "ConnectDiedSignalBackend",
    RBX::Security::Permissions::RobloxEngine,
    v158);
  event_connectDiedSignal[0] = (__int64)&off_2926AE8;
  qword_2863200 = 0;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    event_connectDiedSignal,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setFollowUserId;
  *(_QWORD *)&flagsca.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsca.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setFollowUserId;
  RBX::Reflection::PropDescriptor<RBX::Player,long>::PropDescriptor<long (RBX::Player::*)(void)const,void (RBX::Player::*)(long)>(
    &prop_getFollowUserIdReplicated,
    "FollowUserIdReplicated",
    &stru_458781.gap0,
    RBX::Player::getFollowUserId,
    0,
    RBX::Security::Permissions::None,
    flagsca,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &prop_getFollowUserIdReplicated,
    &dso_handle);
  v52 = Class_getDescriptorPtr(0);
  v53 = (char *)operator new(0x18u);
  *(_QWORD *)v53 = &off_2927258;
  *(_OWORD *)(v53 + 8) = (unsigned __int64)RBX::Player::getFollowUserId;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v54 = RBX::Reflection::Type::getSingleton<long>();
  *(_QWORD *)&flagscb.flags = *(_QWORD *)&attributes.flags;
  flagscb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_getFollowUserId,
    v52,
    v54,
    "FollowUserId",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagscb,
    RBX::Security::Permissions::None,
    0);
  prop_getFollowUserId._vptr$Descriptor = (int (**)(void))&off_2897F48;
  prop_getFollowUserId.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *)v53;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v53 + 24LL))(v53) )
    *((_BYTE *)&prop_getFollowUserId.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Player,long> *))prop_getFollowUserId._vptr$Descriptor
        + 3))(&prop_getFollowUserId) )
    *((_BYTE *)&prop_getFollowUserId.security + 4) &= 0xF3u;
  prop_getFollowUserId._vptr$Descriptor = (int (**)(void))&off_2925CD8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &prop_getFollowUserId,
    &dso_handle);
  v55 = Class_getDescriptorPtr(0);
  v56 = (char *)operator new(0x28u);
  *(_QWORD *)v56 = &off_2927378;
  *(_OWORD *)(v56 + 8) = (unsigned __int64)RBX::Player::getCloudEditCameraCoordinateFrame;
  *(_OWORD *)(v56 + 24) = (unsigned __int64)RBX::Player::setCloudEditCameraCoordinateFrame;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v57 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&flagscc.flags = *(_QWORD *)&attributes.flags;
  flagscc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_CloudEditCameraCoordinateFrame,
    v55,
    v57,
    "CloudEditCameraCoordinateFrame",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagscc,
    RBX::Security::Permissions::None,
    0);
  prop_CloudEditCameraCoordinateFrame._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  prop_CloudEditCameraCoordinateFrame.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *)v56;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v56 + 24LL))(v56) )
    *((_BYTE *)&prop_CloudEditCameraCoordinateFrame.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Player,G3D::CoordinateFrame> *))prop_CloudEditCameraCoordinateFrame._vptr$Descriptor
        + 3))(&prop_CloudEditCameraCoordinateFrame) )
    *((_BYTE *)&prop_CloudEditCameraCoordinateFrame.security + 4) &= 0xF3u;
  prop_CloudEditCameraCoordinateFrame._vptr$Descriptor = (int (**)(void))&off_29272B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &prop_CloudEditCameraCoordinateFrame,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setCloudEditPlayerActive;
  *(_QWORD *)&flagscd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagscd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setCloudEditPlayerActive;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,void (RBX::Player::*)(bool)>(
    &prop_CloudEditPlayerActive,
    "CloudEditPlayerActive",
    &stru_458781.gap0,
    RBX::Player::getCloudEditPlayerActive,
    0,
    RBX::Security::Permissions::None,
    flagscd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_CloudEditPlayerActive,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),rbx::remote_signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),rbx::remote_signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,rbx::remote_signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> RBX::Player::*> *)RBX::Player::event_cloudEditSelectionChanged,
    (rbx::remote_signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> *)&inputbuff.encodingTable[80],
    "CloudEditSelectionChanged",
    "newSelection",
    RBX::Security::Permissions::RobloxEngine,
    v58,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  RBX::Player::event_cloudEditSelectionChanged[0] = &off_29273D8;
  dword_2863270 = 1;
  dword_2863274 = attributes.flags;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    RBX::Player::event_cloudEditSelectionChanged,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Player,void ()(RBX::TeleportService_TeleportState,long,std::string),rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,long,std::string)>,rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,long,std::string)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (RBX::TeleportService_TeleportState,long,std::string),rbx::remote_signal<void (RBX::TeleportService_TeleportState,long,std::string)>,rbx::remote_signal<void (RBX::TeleportService_TeleportState,long,std::string)> RBX::Player::*> *)event_OnTeleport,
    (rbx::remote_signal<void (RBX::TeleportService_TeleportState,long,std::string)> *)&inputbuff.encodingTable[77],
    "OnTeleport",
    "teleportState",
    "placeId",
    "spawnName",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  event_OnTeleport[0] = (__int64)&off_29274D8;
  dword_28632E0 = 0;
  dword_28632E4 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, event_OnTeleport, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::Player,void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(RBX::TeleportService_TeleportState,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::shared_ptr<RBX::Instance>)> RBX::Player::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Player,void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>)> RBX::Player::*> *)event_OnTeleportInternal,
    (rbx::remote_signal<void (RBX::TeleportService_TeleportState,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[78],
    "OnTeleportInternal",
    "teleportState",
    "teleportInfo",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_423069,
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  event_OnTeleportInternal[0] = (__int64)&off_29275D8;
  dword_2863350 = 0;
  dword_2863354 = attributes.flags;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    event_OnTeleportInternal,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  *(_QWORD *)&flagsce.flags = *(_QWORD *)&attributes.flags;
  flagsce.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,long>(
    &prop_teleported,
    "Teleported",
    &stru_458781.gap0,
    (int (**)(void))RBX::Player::getTeleported,
    0,
    RBX::Security::Permissions::None,
    flagsce,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_teleported,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v132[0] = (__m128i)(unsigned __int64)RBX::Player::setTeleportedIn;
  *(_QWORD *)&flagscf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagscf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Player::setTeleportedIn;
  RBX::Reflection::PropDescriptor<RBX::Player,bool>::PropDescriptor<bool (RBX::Player::*)(void)const,void (RBX::Player::*)(bool)>(
    &prop_teleportedIn,
    "TeleportedIn",
    &stru_458781.gap0,
    RBX::Player::getTeleportedIn,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagscf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_teleportedIn,
    &dso_handle);
  v59 = Class_getDescriptorPtr(0);
  v159.isDeprecated = 0;
  v159.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetJoinData,
    v59,
    "GetJoinData",
    RBX::Security::Permissions::None,
    v159);
  func_GetJoinData[0] = &off_29276D8;
  xmmword_2A65D80 = (unsigned __int64)RBX::Player::getUserJoinData;
  qword_2A65D58 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_GetJoinData,
    &dso_handle);
  v60 = Class_getDescriptorPtr(0);
  v61 = (char *)operator new(0x28u);
  *(_QWORD *)v61 = &off_29277E8;
  *(_OWORD *)(v61 + 8) = (unsigned __int64)RBX::Player::getRawJoinData;
  *(_OWORD *)(v61 + 24) = (unsigned __int64)RBX::Player::setRawJoinData;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v62 = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  *(_QWORD *)&flagscg.flags = *(_QWORD *)&attributes.flags;
  flagscg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Player::prop_rawJoinData,
    v60,
    v62,
    "RawJoinData",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    flagscg,
    RBX::Security::Permissions::RobloxEngine,
    0);
  RBX::Player::prop_rawJoinData._vptr$Descriptor = (int (**)(void))&off_2901558;
  RBX::Player::prop_rawJoinData.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::GetSet *)v61;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v61 + 24LL))(v61) )
    *((_BYTE *)&RBX::Player::prop_rawJoinData.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Player,RBX::BinaryString> *))RBX::Player::prop_rawJoinData._vptr$Descriptor
        + 3))(&RBX::Player::prop_rawJoinData) )
    *((_BYTE *)&RBX::Player::prop_rawJoinData.security + 4) &= 0xF3u;
  RBX::Player::prop_rawJoinData._vptr$Descriptor = (int (**)(void))&off_2927728;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &RBX::Player::prop_rawJoinData,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),1> *)&func_setPlayerBlockList,
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),1>::FunctionPtr)RBX::Player::addToBlockList,
    0,
    "AddToBlockList",
    (RBX::Security::Permissions)"userIds",
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes));
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),1>::~BoundFuncDesc,
    &func_setPlayerBlockList,
    &dso_handle);
  v63 = Class_getDescriptorPtr(0);
  v160.isDeprecated = 0;
  v160.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_updatePlayerBlocked,
    v63,
    "UpdatePlayerBlocked",
    RBX::Security::Permissions::RobloxScript,
    v160);
  func_updatePlayerBlocked[0] = &off_2925578;
  qword_2A65ED0 = (__int64)RBX::Player::updatePlayerBlocked;
  xmmword_2A65ED8 = 0;
  qword_2A65EE8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(long,bool),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (long,bool),2> *)func_updatePlayerBlocked,
    "userId",
    "blocked");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(long,bool),2>::~BoundFuncDesc,
    func_updatePlayerBlocked,
    &dso_handle);
  v64 = Class_getDescriptorPtr(0);
  v65 = (char *)operator new(0x28u);
  *(_QWORD *)v65 = &off_2927908;
  *(_OWORD *)(v65 + 8) = (unsigned __int64)RBX::Player::getCharacterRegionPosition;
  *(_OWORD *)(v65 + 24) = (unsigned __int64)RBX::Player::setCharacterRegionPosition;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v66 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&flagsch.flags = *(_QWORD *)&attributes.flags;
  flagsch.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Player::prop_CharacterRegionPosition,
    v64,
    v66,
    "ChararacterRegionId",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    flagsch,
    RBX::Security::Permissions::RobloxEngine,
    0);
  RBX::Player::prop_CharacterRegionPosition._vptr$Descriptor = (int (**)(void))&off_2892548;
  RBX::Player::prop_CharacterRegionPosition.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *)v65;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v65 + 24LL))(v65) )
    *((_BYTE *)&RBX::Player::prop_CharacterRegionPosition.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Player,G3D::Vector3> *))RBX::Player::prop_CharacterRegionPosition._vptr$Descriptor
        + 3))(&RBX::Player::prop_CharacterRegionPosition) )
    *((_BYTE *)&RBX::Player::prop_CharacterRegionPosition.security + 4) &= 0xF3u;
  RBX::Player::prop_CharacterRegionPosition._vptr$Descriptor = (int (**)(void))&off_2927848;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &RBX::Player::prop_CharacterRegionPosition,
    &dso_handle);
  v67 = Class_getDescriptorPtr(0);
  v161.isDeprecated = 0;
  v161.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)funcReal,
    v67,
    "ProveRealPlayer",
    RBX::Security::Permissions::RobloxScript,
    v161);
  funcReal[0] = &off_29246C8;
  qword_2A65FB0 = (__int64)RBX::Player::proveRealPlayer;
  xmmword_2A65FB8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (int),1> *)funcReal,
    "reason");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(int),1>::~BoundFuncDesc,
    funcReal,
    &dso_handle);
  v68 = Class_getDescriptorPtr(0);
  v162.isDeprecated = 0;
  v162.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)funcSetBotStatus,
    v68,
    "SetBotStatus",
    RBX::Security::Permissions::RobloxScript,
    v162);
  funcSetBotStatus[0] = &off_29246C8;
  qword_2A66030 = (__int64)RBX::Player::setBotStatus;
  xmmword_2A66038 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Player,void (int),1> *)funcSetBotStatus,
    "reason");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Player,void ()(int),1>::~BoundFuncDesc,
    funcSetBotStatus,
    &dso_handle);
  dword_2A660D8 = 0;
  RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton();
  dword_2A660DC = 0;
  RBX::Reflection::EnumDesc<RBX::Player::AvatarContextMenuOption>::singleton();
}


