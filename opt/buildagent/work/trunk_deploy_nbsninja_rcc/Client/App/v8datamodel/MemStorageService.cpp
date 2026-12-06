// Address: 0x1a44420 | Name: _ZN3RBX17MemStorageService7setItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::MemStorageService::setItem(
        RBX::MemStorageService *this,
        const std::string *key,
        const std::string *value)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  RBX::MemStorageService::channelSetItem(this, (const std::string *)&v3, key, value);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a44480 | Name: _ZN3RBX17MemStorageService4fireERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::MemStorageService::fire(
        RBX::MemStorageService *this,
        const std::string *key,
        const std::string *value)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  RBX::MemStorageService::channelFire(this, (const std::string *)&v3, key, value);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a444e0 | Name: _ZN3RBX17MemStorageService7getItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
__int64 __fastcall RBX::MemStorageService::getItem(__int64 a1, int a2, const std::string *a3, __int64 a4)
{
  MemStorage *Instance; // rax
  __int128 v8; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v8 = 0;
  ptr = 0;
  Instance = MemStorage::getInstance((const std::string *)&v8);
  MemStorage::getItem(a1, (__int64)Instance, a3, a4);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1a44560 | Name: _ZN3RBX17MemStorageService7hasItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::MemStorageService::hasItem(RBX::MemStorageService *this, const std::string *key)
{
  MemStorage *Instance; // rax
  bool hasItem; // bl
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  Instance = MemStorage::getInstance((const std::string *)&v5);
  hasItem = MemStorage::hasItem(Instance, key);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return hasItem;
}


// Address: 0x1a445c0 | Name: _ZN3RBX17MemStorageService10removeItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::MemStorageService::removeItem(RBX::MemStorageService *this, const std::string *key)
{
  MemStorage *Instance; // rax
  bool v3; // bl
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  Instance = MemStorage::getInstance((const std::string *)&v5);
  v3 = MemStorage::removeItem(Instance, key);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return v3;
}


// Address: 0x1a44620 | Name: _ZN3RBX17MemStorageService4bindERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefE
RBX::MemStorageService *__fastcall RBX::MemStorageService::bind(
        RBX::MemStorageService *this,
        const std::string *key,
        __int64 a3,
        const RBX::Lua::WeakFunctionRef *a4)
{
  RBX::Lua::WeakFunctionRef v5; // [rsp+0h] [rbp-68h] BYREF

  memset(&v5, 0, 24);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&v5.next, a4);
  RBX::MemStorageService::channelBind(this, key, (const std::string *)&v5, v5);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&v5.next);
  if ( ((__int64)v5._vptr$WeakThreadRef & 1) != 0 )
    operator delete(v5.previous);
  return this;
}


// Address: 0x1a446c0 | Name: _ZN3RBX17MemStorageService11bindAndFireERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefE
RBX::MemStorageService *__fastcall RBX::MemStorageService::bindAndFire(
        RBX::MemStorageService *this,
        const std::string *key,
        __int64 a3,
        const RBX::Lua::WeakFunctionRef *a4)
{
  RBX::Lua::WeakFunctionRef v5; // [rsp+0h] [rbp-68h] BYREF

  memset(&v5, 0, 24);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&v5.next, a4);
  RBX::MemStorageService::channelBindAndFire(this, key, (const std::string *)&v5, v5);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&v5.next);
  if ( ((__int64)v5._vptr$WeakThreadRef & 1) != 0 )
    operator delete(v5.previous);
  return this;
}


// Address: 0x1a44760 | Name: _ZN3RBX20MemStorageConnection10disconnectEv
void __fastcall RBX::MemStorageConnection::disconnect(RBX::MemStorageConnection *this)
{
  RBX::Instance::setParentInternal(this, 0, 0);
  rbx::signals::connection::disconnect(&this->connection);
}


// Address: 0x1a44780 | Name: _ZN3RBX17MemStorageServiceC2Ev
void __fastcall RBX::MemStorageService::MemStorageService(RBX::MemStorageService *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2931D18;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2931600;
  BYTE1(v1[2]) = 101;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"MemStorageServi");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1a44840 | Name: _ZN3RBX17MemStorageServiceD0Ev
void __fastcall RBX::MemStorageService::~MemStorageService(RBX::MemStorageService *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1a44860 | Name: _ZN3RBX17MemStorageService11channelFireERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::MemStorageService::channelFire(
        RBX::MemStorageService *this,
        const std::string *channel,
        const std::string *key,
        const std::string *value)
{
  bool v6; // bl
  MemStorage *Instance; // rax
  unsigned __int64 v8; // r8
  MemStorage *v9; // r12
  unsigned __int64 v10; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v12; // rbx
  __int128 v13; // [rsp+0h] [rbp-58h] BYREF
  RBX::DataModel *args; // [rsp+18h] [rbp-40h] BYREF
  boost::shared_ptr<MemStorage::Context> context; // [rsp+20h] [rbp-38h] BYREF

  v6 = stru_2A6E448.value;
  Instance = MemStorage::getInstance(channel);
  v9 = Instance;
  if ( v6 )
  {
    args = RBX::DataModel::get(this);
    boost::make_shared<MemStorage::Context,RBX::DataModel *>(&args);
    MemStorage::fire(v9, key, value, (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v10, &context));
    pi = context.pn.pi_;
    if ( context.pn.pi_ && !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    v13 = 0;
    MemStorage::fire(Instance, key, value, (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v8, &v13));
    v12 = (volatile signed __int32 *)*((_QWORD *)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
  }
}


// Address: 0x1a449c0 | Name: _ZN3RBX17MemStorageService14channelSetItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::MemStorageService::channelSetItem(
        RBX::MemStorageService *this,
        const std::string *channel,
        const std::string *key,
        const std::string *value)
{
  bool v6; // bl
  MemStorage *Instance; // rax
  unsigned __int64 v8; // r8
  MemStorage *v9; // r12
  unsigned __int64 v10; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v12; // rbx
  __int128 v13; // [rsp+0h] [rbp-58h] BYREF
  RBX::DataModel *args; // [rsp+18h] [rbp-40h] BYREF
  boost::shared_ptr<MemStorage::Context> context; // [rsp+20h] [rbp-38h] BYREF

  v6 = stru_2A6E448.value;
  Instance = MemStorage::getInstance(channel);
  v9 = Instance;
  if ( v6 )
  {
    args = RBX::DataModel::get(this);
    boost::make_shared<MemStorage::Context,RBX::DataModel *>(&args);
    MemStorage::setItem(v9, key, value, (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v10, &context));
    pi = context.pn.pi_;
    if ( context.pn.pi_ && !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    v13 = 0;
    MemStorage::setItem(Instance, key, value, (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v8, &v13));
    v12 = (volatile signed __int32 *)*((_QWORD *)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
  }
}


// Address: 0x1a44b20 | Name: _ZN3RBX17MemStorageService14channelGetItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
__int64 __fastcall RBX::MemStorageService::channelGetItem(
        __int64 a1,
        __int64 a2,
        const std::string *a3,
        const std::string *a4,
        __int64 a5)
{
  MemStorage *Instance; // rax

  Instance = MemStorage::getInstance(a3);
  MemStorage::getItem(a1, (__int64)Instance, a4, a5);
  return a1;
}


// Address: 0x1a44b50 | Name: _ZN3RBX17MemStorageService14channelHasItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
bool __fastcall RBX::MemStorageService::channelHasItem(
        RBX::MemStorageService *this,
        const std::string *channel,
        const std::string *key)
{
  MemStorage *Instance; // rax

  Instance = MemStorage::getInstance(channel);
  return MemStorage::hasItem(Instance, key);
}


// Address: 0x1a44b70 | Name: _ZN3RBX17MemStorageService17channelRemoveItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
bool __fastcall RBX::MemStorageService::channelRemoveItem(
        RBX::MemStorageService *this,
        const std::string *channel,
        const std::string *key)
{
  MemStorage *Instance; // rax

  Instance = MemStorage::getInstance(channel);
  return MemStorage::removeItem(Instance, key);
}


// Address: 0x1a44b90 | Name: _ZN3RBX17MemStorageService11channelBindERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_3Lua15WeakFunctionRefE
RBX::MemStorageService *__fastcall RBX::MemStorageService::channelBind(
        RBX::MemStorageService *this,
        const std::string *channel,
        const std::string *key,
        unsigned __int64 a4,
        RBX::Lua::WeakFunctionRef *a5)
{
  boost::shared_ptr<RBX::Instance> v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v10; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-30h]

  boost::make_shared<RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef&>(&v10, a5);
  v7 = RBX::MemStorageService::bind(
         this,
         channel,
         key,
         (boost::shared_ptr<RBX::Lua::WeakFunctionRef>)__PAIR128__(&v10, a4));
  v8 = v11;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        channel,
        v7.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  return this;
}


// Address: 0x1a44c50 | Name: _ZN3RBX17MemStorageService18channelBindAndFireERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_3Lua15WeakFunctionRefE
RBX::MemStorageService *__fastcall RBX::MemStorageService::channelBindAndFire(
        RBX::MemStorageService *this,
        const std::string *channel,
        const std::string *key,
        const std::string *a4,
        RBX::Lua::WeakFunctionRef *a5)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v8; // rax
  MemStorage *Instance; // rax
  boost::detail::sp_counted_base *v10; // r12
  MemStorage *v11; // rax
  const std::string *v12; // rcx
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v15; // [rsp+0h] [rbp-88h] BYREF
  __int128 v16; // [rsp+10h] [rbp-78h] BYREF
  void *v17; // [rsp+20h] [rbp-68h]
  _BYTE v18[16]; // [rsp+28h] [rbp-60h] BYREF
  void *ptr; // [rsp+38h] [rbp-50h]
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v20; // [rsp+40h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> pLuaFunction; // [rsp+50h] [rbp-38h] BYREF

  boost::make_shared<RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef&>(&v15, a5);
  pi = v15.pn.pi_;
  pLuaFunction = v15;
  if ( v15.pn.pi_ )
    _InterlockedAdd(&v15.pn.pi_->use_count_, 1u);
  v8 = RBX::MemStorageService::bind(
         this,
         channel,
         key,
         (boost::shared_ptr<RBX::Lua::WeakFunctionRef>)__PAIR128__(&pLuaFunction, (unsigned __int64)a4));
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        channel,
        v8.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  Instance = MemStorage::getInstance(key);
  if ( MemStorage::hasItem(Instance, a4) )
  {
    RBX::DataModel::get((RBX::Instance *)channel);
    v10 = v15.pn.pi_;
    v20 = v15;
    if ( v15.pn.pi_ )
      _InterlockedAdd(&v15.pn.pi_->use_count_, 1u);
    v16 = 0;
    v17 = 0;
    v11 = MemStorage::getInstance(key);
    MemStorage::getItem((__int64)v18, (__int64)v11, a4, (__int64)&v16);
    RBX::MemStorageService::callLuaSubscriber(
      (RBX::DataModel *)v18,
      (boost::shared_ptr<RBX::Lua::WeakFunctionRef>)__PAIR128__(v18, &v20),
      v12);
    if ( (v18[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v16 & 1) == 0 )
      {
LABEL_12:
        if ( !v10 )
          goto LABEL_18;
        goto LABEL_13;
      }
    }
    else if ( (v16 & 1) == 0 )
    {
      goto LABEL_12;
    }
    operator delete(v17);
    if ( !v10 )
      goto LABEL_18;
LABEL_13:
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
LABEL_18:
  v13 = v15.pn.pi_;
  if ( v15.pn.pi_ )
  {
    if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  return this;
}


// Address: 0x1a44f10 | Name: _ZN3RBX17MemStorageService17callLuaSubscriberEPNS_9DataModelEN5boost10shared_ptrINS_3Lua15WeakFunctionRefEEERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
__int64 __fastcall RBX::MemStorageService::callLuaSubscriber(
        RBX::DataModel *dm,
        boost::shared_ptr<RBX::Lua::WeakFunctionRef> pLuaFunction,
        const std::string *value)
{
  RBX::Lua::detail::LiveThreadRef *v3; // r15
  boost::detail::sp_counted_base *pi; // rbx
  std::vector<RBX::Reflection::Variant> *v5; // r14
  unsigned __int64 v6; // rbx
  const rbx::implementation::type_holder *holder; // rax
  volatile signed __int32 *v8; // rbx
  void *v9; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v10; // rdi
  volatile signed __int32 *v11; // rdi
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v13)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v16; // [rsp+8h] [rbp-140h] BYREF
  std::vector<RBX::Reflection::Variant> *v17; // [rsp+10h] [rbp-138h]
  volatile signed __int32 *v18; // [rsp+18h] [rbp-130h]
  std::vector<RBX::Reflection::Variant> *args; // [rsp+20h] [rbp-128h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-120h]
  unsigned __int64 v21; // [rsp+30h] [rbp-118h] BYREF
  _BYTE v22[24]; // [rsp+38h] [rbp-110h] BYREF
  boost::intrusive_ptr<RBX::Lua::WeakThreadRef> cachedCallbackThread; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v24[24]; // [rsp+58h] [rbp-F0h] BYREF
  RBX::Lua::WeakFunctionRef v25; // [rsp+70h] [rbp-D8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+A8h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+118h] [rbp-30h]

  v27 = __readfsqword(0x28u);
  v3 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)pLuaFunction.px->_vptr$WeakThreadRef + 4);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v3 )
  {
    _InterlockedAdd(&v3->refs.v, 1u);
    if ( !v3->L )
    {
      LODWORD(v8) = 0;
      if ( _InterlockedSub(&v3->refs.v, 1u) )
        goto LABEL_41;
      goto LABEL_40;
    }
    pi = pLuaFunction.pn.pi_;
    boost::make_shared<RBX::Reflection::Tuple>();
    v5 = v17;
    __x._type = RBX::Reflection::Type::getSingleton<std::string>();
    __x.value.holder = 0;
    std::string::basic_string(__x.value.data, pi);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    v6 = *((_QWORD *)v17 + 1);
    if ( v6 >= *((_QWORD *)v17 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v17, &__x);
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
      *((_QWORD *)v5 + 1) += 112LL;
    }
    RBX::Lua::WeakFunctionRef::WeakFunctionRef(
      &v25,
      (const RBX::Lua::WeakFunctionRef *)pLuaFunction.px->_vptr$WeakThreadRef);
    args = v17;
    v20 = v18;
    if ( v18 )
      _InterlockedAdd(v18 + 2, 1u);
    cachedCallbackThread.px = (RBX::Lua::WeakThreadRef *)((char *)off_29318A8 + 1);
    v21 = (unsigned __int64)off_29318C8 + 1;
    v9 = operator new(0x30u);
    *((_DWORD *)v9 + 2) = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    *(_QWORD *)v9 = &off_28A1B10;
    *((_OWORD *)v9 + 2) = 0;
    *((_OWORD *)v9 + 1) = 0;
    v16 = (volatile signed __int32 *)v9;
    _InterlockedAdd((volatile signed __int32 *)v9 + 2, 1u);
    v10.px = &v25;
    v10.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    RBX::ScriptContext::callAsyncCallback(
      v10,
      (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)&cachedCallbackThread,
      (__int64)&v21,
      &v16);
    v11 = v16;
    if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v21 )
    {
      if ( (v21 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(v22, v22, 2);
      }
      v21 = 0;
    }
    if ( cachedCallbackThread.px )
    {
      if ( ((__int64)cachedCallbackThread.px & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)cachedCallbackThread.px
                                                               & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(v24, v24, 2);
      }
      cachedCallbackThread.px = 0;
    }
    v14 = v20;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v25);
    v8 = v18;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    LOBYTE(v8) = 1;
    if ( !_InterlockedSub(&v3->refs.v, 1u) )
    {
LABEL_40:
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v3);
      operator delete(v3);
    }
  }
  else
  {
    LODWORD(v8) = 0;
  }
LABEL_41:
  _InterlockedSub(&dword_29D54F0, 1u);
  return (unsigned int)v8;
}


// Address: 0x1a45470 | Name: _ZN3RBX17MemStorageService4bindERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_N5boost10shared_ptrINS_3Lua15WeakFunctionRefEEE
RBX::MemStorageService *__fastcall RBX::MemStorageService::bind(
        RBX::MemStorageService *this,
        RBX::Instance *channel,
        const std::string *key,
        boost::shared_ptr<RBX::Lua::WeakFunctionRef> pLuaFunction)
{
  boost::detail::sp_counted_base *pi; // r13
  RBX::MemStorageService *v6; // r12
  RBX::DataModel *v7; // rax
  MemStorage *Instance; // rax
  int (**v9)(void); // r15
  MemStorage *v10; // rcx
  int (**v11)(void); // r12
  __int64 v12; // rbx
  MemStorage *v13; // r13
  rbx::signals::slot_base *p; // rbp
  int (**v15)(void); // r14
  std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *v16; // rax
  RBX::Instance *v17; // rbx
  RBX::DataModel *v18; // rax
  MemStorage *v19; // rax
  int (**v20)(void); // r15
  int (**v21)(void); // r14
  int (**v22)(void); // rbp
  __int64 v23; // rbx
  std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *v24; // rax
  RBX::Instance *v25; // rbx
  rbx::signals::slot_base *v26; // rdi
  volatile signed __int32 *v27; // rbx
  MemStorage *v28; // rdi
  rbx::signals::slot_base *v29; // rdi
  MemStorage *v31; // [rsp+8h] [rbp-B0h]
  MemStorage *v32; // [rsp+8h] [rbp-B0h]
  int (**v33)(void); // [rsp+10h] [rbp-A8h] BYREF
  MemStorage *v34; // [rsp+18h] [rbp-A0h]
  rbx::signals::connection v35; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v36; // [rsp+28h] [rbp-90h]
  rbx::signals::connection v37; // [rsp+30h] [rbp-88h] BYREF
  RBX::Instance *newParent; // [rsp+38h] [rbp-80h]
  std::string *px; // [rsp+40h] [rbp-78h]
  RBX::MemStorageService *v40; // [rsp+48h] [rbp-70h]
  MemStorage::HandlerWithContext_0 args; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+80h] [rbp-38h]

  pi = pLuaFunction.pn.pi_;
  v6 = this;
  v42 = __readfsqword(0x28u);
  newParent = channel;
  px = (std::string *)pLuaFunction.px;
  if ( stru_2A6E448.value )
  {
    v7 = RBX::DataModel::get(channel);
    RBX::weak_from<RBX::DataModel>(&v33, v7);
    *(_DWORD *)args.__buf_.__lx = 0;
    boost::make_shared<int,int>(&v35, (int *)&args);
    Instance = MemStorage::getInstance(key);
    v40 = this;
    v9 = v33;
    v10 = v34;
    if ( v34 )
      _InterlockedAdd((volatile signed __int32 *)&v34->mtx.__m_.__data.__nusers, 1u);
    v11 = pi->_vptr$sp_counted_base;
    v12 = *(_QWORD *)&pi->use_count_;
    if ( v12 )
      _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
    v13 = Instance;
    v31 = v10;
    p = v35.weak_slot.p_;
    v15 = (int (**)(void))v36;
    if ( v36 )
      _InterlockedAdd(v36 + 2, 1u);
    args.__f_ = 0;
    v16 = (std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *)operator new(0x38u);
    v16->_vptr$__base = (int (**)(void))&off_29318F8;
    v16[1]._vptr$__base = v9;
    v16[2]._vptr$__base = (int (**)(void))v31;
    v16[3]._vptr$__base = v11;
    v16[4]._vptr$__base = (int (**)(void))v12;
    v16[5]._vptr$__base = (int (**)(void))p;
    v16[6]._vptr$__base = v15;
    args.__f_ = v16;
    MemStorage::bind((__int64)&v37, v13, px, &args);
    v6 = v40;
    v17 = newParent;
    if ( &args == (MemStorage::HandlerWithContext_0 *)args.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *))args.__f_->_vptr$__base
       + 4))(args.__f_);
    }
    else if ( args.__f_ )
    {
      (*((void (**)(void))args.__f_->_vptr$__base + 5))();
    }
    boost::make_shared<RBX::MemStorageConnection,rbx::signals::connection &>(&v37);
    RBX::Instance::setParentInternal(*(RBX::Instance **)args.__buf_.__lx, v17, 0);
    *(_OWORD *)&v6->_vptr$EventSource = *(_OWORD *)args.__buf_.__lx;
    v26 = v37.weak_slot.p_;
    if ( v37.weak_slot.p_ && !_InterlockedSub(&v37.weak_slot.p_->weak.v, 1u) )
      operator delete(v26);
    v27 = v36;
    if ( v36 )
    {
      if ( !_InterlockedSub(v36 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    v28 = v34;
    if ( v34 && !_InterlockedSub((volatile signed __int32 *)&v34->mtx.__m_.__data.__nusers, 1u) )
LABEL_35:
      (*(void (__fastcall **)(MemStorage *))(v28->mtx.__m_.__align + 24))(v28);
  }
  else
  {
    v18 = RBX::DataModel::get(channel);
    RBX::weak_from<RBX::DataModel>(&v33, v18);
    v19 = MemStorage::getInstance(key);
    v20 = v33;
    v21 = (int (**)(void))v34;
    if ( v34 )
      _InterlockedAdd((volatile signed __int32 *)&v34->mtx.__m_.__data.__nusers, 1u);
    v32 = v19;
    v22 = pi->_vptr$sp_counted_base;
    v23 = *(_QWORD *)&pi->use_count_;
    if ( v23 )
      _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
    args.__f_ = 0;
    v24 = (std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *)operator new(0x28u);
    v24->_vptr$__base = (int (**)(void))&off_2931998;
    v24[1]._vptr$__base = v20;
    v24[2]._vptr$__base = v21;
    v24[3]._vptr$__base = v22;
    v24[4]._vptr$__base = (int (**)(void))v23;
    args.__f_ = v24;
    MemStorage::bind((__int64)&v35, v32, px, (std::function<void (const std::string &)>::__base *)&args);
    v25 = newParent;
    if ( &args == (MemStorage::HandlerWithContext_0 *)args.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *))args.__f_->_vptr$__base
       + 4))(args.__f_);
    }
    else if ( args.__f_ )
    {
      (*((void (**)(void))args.__f_->_vptr$__base + 5))();
    }
    boost::make_shared<RBX::MemStorageConnection,rbx::signals::connection &>(&v35);
    RBX::Instance::setParentInternal(*(RBX::Instance **)args.__buf_.__lx, v25, 0);
    *(_OWORD *)&this->_vptr$EventSource = *(_OWORD *)args.__buf_.__lx;
    v29 = v35.weak_slot.p_;
    if ( v35.weak_slot.p_ && !_InterlockedSub(&v35.weak_slot.p_->weak.v, 1u) )
      operator delete(v29);
    v28 = v34;
    if ( v34 && !_InterlockedSub((volatile signed __int32 *)&v34->mtx.__m_.__data.__nusers, 1u) )
      goto LABEL_35;
  }
  return v6;
}


// Address: 0x1a45a10 | Name: _ZN3RBX17MemStorageService4bindERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS1_8functionIFvS7_EEE
RBX::MemStorageService *__fastcall RBX::MemStorageService::bind(
        RBX::MemStorageService *this,
        RBX::Instance *channel,
        const std::string *key,
        const std::string *a4,
        __int64 a5)
{
  RBX::DataModel *v10; // rsi
  MemStorage *Instance; // rbx
  __int64 v12; // rdi
  std::function<void (const std::string &)>::__base *v13; // rbp
  _BYTE *v14; // rdi
  __int64 v15; // rdi
  rbx::signals::slot_base *p; // rdi
  __int64 v17; // rdi
  rbx::signals::connection args; // [rsp+8h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+10h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+20h] [rbp-A8h]
  _BYTE v22[32]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE *v23; // [rsp+50h] [rbp-78h]
  MemStorage::Handler_0 handler; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v10 = RBX::DataModel::get(channel);
  RBX::weak_from<RBX::DataModel>(&v20, v10);
  Instance = MemStorage::getInstance(key);
  v21 = v20;
  if ( *((_QWORD *)&v20 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 12LL), 1u);
  v12 = *(_QWORD *)(a5 + 32);
  if ( v12 )
  {
    if ( a5 == v12 )
    {
      v23 = v22;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v22);
    }
    else
    {
      v23 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    v23 = 0;
  }
  handler.__f_ = 0;
  v13 = (std::function<void (const std::string &)>::__base *)operator new(0x50u);
  v13->_vptr$__base = (int (**)(void))&off_2931A38;
  *(_OWORD *)&v13[2]._vptr$__base = v21;
  v21 = 0;
  v14 = v23;
  if ( v23 )
  {
    if ( v22 == v23 )
    {
      v13[8]._vptr$__base = (int (**)(void))&v13[4];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 24LL))(v14);
    }
    else
    {
      v13[8]._vptr$__base = (int (**)(void))v23;
      v23 = 0;
    }
  }
  else
  {
    v13[8]._vptr$__base = 0;
  }
  handler.__f_ = v13;
  MemStorage::bind((__int64)&args, Instance, a4, (std::function<void (const std::string &)>::__base *)&handler);
  if ( &handler == (MemStorage::Handler_0 *)handler.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *))handler.__f_->_vptr$__base + 4))(handler.__f_);
  }
  else if ( handler.__f_ )
  {
    (*((void (**)(void))handler.__f_->_vptr$__base + 5))();
  }
  if ( v22 == v23 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 32LL))(v23);
  }
  else if ( v23 )
  {
    (*(void (**)(void))(*(_QWORD *)v23 + 40LL))();
  }
  v15 = *((_QWORD *)&v21 + 1);
  if ( *((_QWORD *)&v21 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  boost::make_shared<RBX::MemStorageConnection,rbx::signals::connection &>(&args);
  RBX::Instance::setParentInternal(*(RBX::Instance **)handler.__buf_.__lx, channel, 0);
  *(_OWORD *)&this->_vptr$EventSource = *(_OWORD *)handler.__buf_.__lx;
  p = args.weak_slot.p_;
  if ( args.weak_slot.p_ && !_InterlockedSub(&args.weak_slot.p_->weak.v, 1u) )
    operator delete(p);
  v17 = *((_QWORD *)&v20 + 1);
  if ( *((_QWORD *)&v20 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
  return this;
}


// Address: 0x1a45d50 | Name: _ZN3RBX17MemStorageService11channelBindERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS1_8functionIFvS7_EEE
RBX::MemStorageService *__fastcall RBX::MemStorageService::channelBind(
        RBX::MemStorageService *this,
        RBX::Instance *channel,
        const std::string *key,
        const std::string *a4,
        __int64 a5)
{
  __int64 v8; // rdi
  _BYTE v10[32]; // [rsp+0h] [rbp-68h] BYREF
  _BYTE *v11; // [rsp+20h] [rbp-48h]
  unsigned __int64 v12; // [rsp+38h] [rbp-30h]

  v12 = __readfsqword(0x28u);
  v8 = *(_QWORD *)(a5 + 32);
  if ( v8 )
  {
    if ( a5 == v8 )
    {
      v11 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    }
    else
    {
      v11 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v11 = 0;
  }
  RBX::MemStorageService::bind(this, channel, key, a4, (__int64)v10);
  if ( v10 == v11 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 32LL))(v11);
  }
  else if ( v11 )
  {
    (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
  }
  return this;
}


// Address: 0x1a45e40 | Name: _ZN3RBX17MemStorageService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::MemStorageService::onServiceProvider(
        RBX::MemStorageService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  ;
}


// Address: 0x1a45e50 | Name: _ZN3RBX20MemStorageConnectionC2ERKN3rbx7signals10connectionE
void __fastcall RBX::MemStorageConnection::MemStorageConnection(
        RBX::MemStorageConnection *this,
        const MemStorage::Connection *connection)
{
  int (**v2)(void); // rax
  rbx::signals::slot_base *p; // rcx
  void *v4[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2931F18;
  this->descriptor = Class_getDescriptorPtr(this);
  v2 = (int (**)(void))off_2931740;
  this->_vptr$EventSource = (int (**)(void))off_2931740;
  this->connection.weak_slot.p_ = 0;
  p = connection->weak_slot.p_;
  if ( connection->weak_slot.p_ && p->strong.v )
  {
    this->connection.weak_slot.p_ = p;
    _InterlockedAdd(&p->weak.v, 1u);
    v2 = this->_vptr$EventSource;
  }
  strcpy((char *)&v4[2] + 1, "tion");
  HIWORD(v4[2]) = 0;
  strcpy((char *)v4, "(MemStorageConne");
  ((void (__fastcall *)(RBX::MemStorageConnection *, void **))v2[14])(this, v4);
  if ( ((__int64)v4[0] & 1) != 0 )
    operator delete(v4[2]);
}


// Address: 0x1a45f40 | Name: _ZN3RBX20MemStorageConnectionD2Ev
void __fastcall RBX::MemStorageConnection::~MemStorageConnection(RBX::MemStorageConnection *this)
{
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2931740;
  RBX::Instance::setParentInternal(this, 0, 0);
  rbx::signals::connection::disconnect(&this->connection);
  p = this->connection.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::Instance::~Instance(this);
}


// Address: 0x1a45fb0 | Name: _ZN3RBX20MemStorageConnectionD0Ev
void __fastcall RBX::MemStorageConnection::~MemStorageConnection(RBX::MemStorageConnection *this)
{
  RBX::MemStorageConnection::~MemStorageConnection(this);
  operator delete(this);
}


// Address: 0x1a45fd0 | Name: _Z22Class_getDescriptorPtrPN3RBX17MemStorageServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MemStorageService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A6E880;
  if ( !qword_2A6E880 )
  {
    if ( !(_BYTE)byte_2A6EBC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A6EBC8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A6E888,
          v2,
          "MemStorageService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A6EBC0._vptr$ICreator = (int (**)(void))&off_2931C78;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A6E890, &stru_2A6EBC0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::MemStorageService,true>::~ClassRegistrar,
          &unk_2A6E888,
          &dso_handle);
        __cxa_guard_release(&byte_2A6EBC8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6E888;
    qword_2A6E880 = (RBX::Reflection::ClassDescriptor *)&unk_2A6E888;
  }
  return result;
}


// Address: 0x1a46130 | Name: _Z16Class_getNamePtrPN3RBX17MemStorageServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MemStorageService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A6EBD0;
  if ( !qword_2A6EBD0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6EBD0 = (RBX::MemStorageService *)result;
  }
  return result;
}


// Address: 0x1a46160 | Name: _Z22Class_getDescriptorPtrPN3RBX20MemStorageConnectionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MemStorageConnection *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A6EBE0;
  if ( !qword_2A6EBE0 )
  {
    if ( !(_BYTE)byte_2A6EF20 )
    {
      if ( __cxa_guard_acquire(&byte_2A6EF20) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A6EBE8,
          v2,
          "MemStorageConnection",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A6EBE8, &dso_handle);
        __cxa_guard_release(&byte_2A6EF20);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6EBE8;
    qword_2A6EBE0 = (RBX::Reflection::ClassDescriptor *)&unk_2A6EBE8;
  }
  return result;
}


// Address: 0x1a46250 | Name: _Z16Class_getNamePtrPN3RBX20MemStorageConnectionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MemStorageConnection *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6EF28;
  if ( !qword_2A6EF28 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6EF28 = result;
  }
  return result;
}


// Address: 0x1a4a9c0 | Name: _GLOBAL__sub_I_MemStorageService.cpp
void __cdecl GLOBAL__sub_I_MemStorageService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes v3; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  unsigned __int64 v5; // [rsp+40h] [rbp-38h]
  __int64 v6; // [rsp+48h] [rbp-30h]
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8

  qword_2A6E430 = (__int64)boost::system::generic_category();
  qword_2A6E438 = (__int64)boost::system::generic_category();
  qword_2A6E440 = (__int64)boost::system::system_category();
  stru_2A6E448.value = 0;
  stru_2A6E448.name = "MemStorageImprove";
  dword_2A6E458 = FLog::RegisterFlag("MemStorageImprove", &stru_2A6E448, FastVarType::FASTVARTYPE_STATIC);
  v3 = 0;
  ptr = 0;
  LOBYTE(v5) = 0;
  v6 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,void ()(std::string const&,std::string const&),2>::BoundFuncDesc(
    &stru_2A6E460,
    (rbx::signals::slot_base *)RBX::MemStorageService::setItem,
    0,
    "SetItem",
    "key",
    "value",
    (__int64)&v3,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v5);
  if ( v3.isDeprecated )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,void ()(std::string const&,std::string const&),2>::~BoundFuncDesc,
    &stru_2A6E460,
    &dso_handle);
  v3 = 0;
  ptr = 0;
  LOBYTE(v5) = 0;
  v6 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,void ()(std::string const&,std::string const&),2>::BoundFuncDesc(
    &stru_2A6E4E8,
    (rbx::signals::slot_base *)RBX::MemStorageService::fire,
    0,
    "Fire",
    "key",
    "value",
    (__int64)&v3,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v5);
  if ( v3.isDeprecated )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,void ()(std::string const&,std::string const&),2>::~BoundFuncDesc,
    &stru_2A6E4E8,
    &dso_handle);
  v3 = 0;
  ptr = 0;
  LOBYTE(v5) = 0;
  v6 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,std::string ()(std::string const&,std::string const&),2>::BoundFuncDesc(
    &stru_2A6E570,
    (rbx::signals::slot_base *)RBX::MemStorageService::getItem,
    0,
    "GetItem",
    "key",
    "defaultValue",
    (__int64)&v3,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v5);
  if ( v3.isDeprecated )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,std::string ()(std::string const&,std::string const&),2>::~BoundFuncDesc,
    &stru_2A6E570,
    &dso_handle);
  v3.isDeprecated = 0;
  v3.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,bool ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,bool (const std::string &),1> *)&unk_2A6E5F8,
    RBX::MemStorageService::hasItem,
    0,
    "HasItem",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v3.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,bool ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A6E5F8,
    &dso_handle);
  v3.isDeprecated = 0;
  v3.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,bool ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,bool (const std::string &),1> *)&unk_2A6E678,
    RBX::MemStorageService::removeItem,
    0,
    "RemoveItem",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v3.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,bool ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A6E678,
    &dso_handle);
  v3.isDeprecated = 0;
  v3.preferred = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v3.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> (const std::string &,RBX::Lua::WeakFunctionRef),2> *)&unk_2A6E6F8,
    (RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> (const std::string &,RBX::Lua::WeakFunctionRef),2>::FunctionPtr)RBX::MemStorageService::bind,
    0,
    "Bind",
    "key",
    "callback",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc,
    &unk_2A6E6F8,
    &dso_handle);
  v3.isDeprecated = 0;
  v3.preferred = 0;
  attributesa.preferred = *(const RBX::Reflection::Descriptor **)&v3.isDeprecated;
  *(_DWORD *)&attributesa.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> (const std::string &,RBX::Lua::WeakFunctionRef),2> *)&unk_2A6E780,
    (RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> (const std::string &,RBX::Lua::WeakFunctionRef),2>::FunctionPtr)RBX::MemStorageService::bindAndFire,
    0,
    "BindAndFire",
    "key",
    "callback",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc,
    &unk_2A6E780,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::MemStorageConnection *)RBX::Reflection::BoundFuncDesc<RBX::MemStorageService,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6E808,
    DescriptorPtr,
    "Disconnect",
    RBX::Security::Permissions::Plugin,
    v7);
  qword_2A6E808[0] = &off_2931CA8;
  xmmword_2A6E870 = (unsigned __int64)RBX::MemStorageConnection::disconnect;
  qword_2A6E848 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6E808, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


