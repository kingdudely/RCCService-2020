// Address: 0x11b2780 | Name: _ZN3RBX3Lua17protect_metatableEP9lua_Statei
void __fastcall RBX::Lua::protect_metatable(lua_State *thread, int index)
{
  lua_pushstring(thread, "The metatable is locked");
  lua_setfield(thread, index - 1, "__metatable");
}


// Address: 0x11b27b0 | Name: _ZN3RBX13ScriptContext18addCoreScriptLocalENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ScriptContext::addCoreScriptLocal(RBX::ScriptContext *a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // [rsp+8h] [rbp-30h]
  _BYTE v6[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  std::string::basic_string(v6, a2);
  v4 = *(volatile signed __int32 **)(a3 + 8);
  v5 = v4;
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  RBX::ScriptContext::addCoreScriptLocal(a1);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *))(*(_QWORD *)v5 + 16LL))(v5, v6);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11b2890 | Name: _ZN3RBX13ScriptContext19loadInternalModulesEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ScriptContext::loadInternalModules(
        RBX::ScriptContext *this,
        boost::shared_ptr<RBX::Instance> loadIntoParent)
{
  size_t v2; // r8
  const void *v3; // r9
  boost::filesystem::path *v4; // rax
  boost::filesystem::path *v5; // rax
  rbx::signals::slot_base *px; // rdx
  unsigned __int64 v7; // rdx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v8; // rax
  volatile signed __int32 *v9; // rbx
  FLog::Channel v10; // bl
  const char *v11; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > coreModules; // [rsp+8h] [rbp-F0h] BYREF
  RBX::Instance v16; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v17[16]; // [rsp+B8h] [rbp-40h] BYREF
  void *v18; // [rsp+C8h] [rbp-30h]

  if ( !LuaVM::canCompileScripts() )
    RBX::throw_runtime_error("This method is not available");
  if ( !loadIntoParent.px->_vptr$EventSource )
    RBX::throw_runtime_error("Invalid parent to set as parent of loaded modules");
  RBX::FileSystem::getUserDirectory((soap *)v17, 0, 3, 0, v2, v3);
  BYTE1(v16.registry.px) = 0;
  WORD1(v16.registry.px) = 0;
  HIDWORD(v16.registry.px) = 0;
  LOBYTE(v16.descriptor) = 30;
  strcpy((char *)&v16.descriptor + 1, "internalscripts");
  std::string::basic_string(&coreModules, v17);
  v4 = boost::filesystem::path::operator/=(
         (boost::filesystem::path *)&coreModules,
         (const boost::filesystem::path *)&v16.descriptor);
  std::string::basic_string(&v16, v4);
  if ( coreModules.table_.current_ )
    operator delete((void *)coreModules.table_.size_);
  v16.name.h.h = 0;
  v16.children.object.px = 0;
  v16.archivable = 14;
  *(_QWORD *)&v16.isParentLocked = 0x73656C75646F6DLL;
  std::string::basic_string(&coreModules, &v16);
  v5 = boost::filesystem::path::operator/=(
         (boost::filesystem::path *)&coreModules,
         (const boost::filesystem::path *)&v16.archivable);
  std::string::basic_string(&v16.parent, v5);
  if ( coreModules.table_.current_ )
  {
    operator delete((void *)coreModules.table_.size_);
    if ( !v16.archivable )
    {
LABEL_7:
      if ( ((__int64)v16._vptr$EventSource & 1) == 0 )
        goto LABEL_8;
      goto LABEL_16;
    }
  }
  else if ( !v16.archivable )
  {
    goto LABEL_7;
  }
  operator delete(v16.children.object.px);
  if ( ((__int64)v16._vptr$EventSource & 1) == 0 )
  {
LABEL_8:
    if ( ((__int64)v16.descriptor & 1) == 0 )
      goto LABEL_9;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v16.weak_this_.pn.pi_);
  if ( ((__int64)v16.descriptor & 1) == 0 )
  {
LABEL_9:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_10;
  }
LABEL_17:
  operator delete(v16.registry.px);
  if ( (v17[0] & 1) != 0 )
LABEL_10:
    operator delete(v18);
LABEL_11:
  if ( byte_285AA18 )
  {
    if ( ((__int64)v16.parent & 1) != 0 )
      px = v16.ancestryChangedSignal.head.px;
    else
      px = (rbx::signals::slot_base *)((char *)&v16.parent + 1);
    FLog::FastLogFormatted(byte_285AA18, "Loading internal modules in folder %s", (const char *)px);
  }
  coreModules.table_.current_ = 0;
  *(_OWORD *)&coreModules.table_.bucket_count_ = 0x10u;
  coreModules.table_.mlf_ = 1.0;
  *(_OWORD *)&coreModules.table_.max_load_ = 0;
  RBX::CorescriptConfigurer::findModulesAndLoad(
    (const std::string *)&v16.parent,
    (const boost::filesystem::path *)&v16.parent,
    &coreModules);
  v16.propertyChangedSignal.head.px = (rbx::signals::slot_base *)loadIntoParent.px->_vptr$EventSource;
  v8 = loadIntoParent.px->weak_this_.px;
  v16.combinedSignal.head.px = (rbx::signals::slot_base *)v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)&v8->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  RBX::CorescriptConfigurer::initializeLoadedCoreModules(
    &coreModules,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v7, (RBX::Instance *)&v16.propertyChangedSignal));
  v9 = (volatile signed __int32 *)&v16.combinedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( v16.combinedSignal.head.px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&v16.combinedSignal.head.px->call, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = byte_285AA18;
  if ( byte_285AA18 )
  {
    RBX::Instance::getFullName(&v16);
    v11 = ((__int64)v16._vptr$EventSource & 1) != 0
        ? (const char *)v16.weak_this_.pn.pi_
        : (char *)&v16._vptr$EventSource + 1;
    FLog::FastLogFormatted(v10, "Internal RCC Modules loaded into %s", v11);
    if ( ((__int64)v16._vptr$EventSource & 1) != 0 )
      operator delete(v16.weak_this_.pn.pi_);
  }
  buckets = coreModules.table_.buckets_;
  if ( coreModules.table_.buckets_ )
  {
    if ( coreModules.table_.size_ )
    {
      bucket_count = coreModules.table_.bucket_count_;
      next = coreModules.table_.buckets_[coreModules.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)&next[2]);
        operator delete(next);
        --coreModules.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = coreModules.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&coreModules.table_.max_load_ = 0;
  }
  if ( ((__int64)v16.parent & 1) != 0 )
    operator delete(v16.ancestryChangedSignal.head.px);
}


// Address: 0x11b2d70 | Name: _ZN3RBX13ScriptContext10setTimeoutEd
void __fastcall RBX::ScriptContext::setTimeout(RBX::ScriptContext *this, double a2, double seconds)
{
  double v3; // xmm0_8
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-20h] BYREF
  double v5; // [rsp+18h] [rbp-10h]

  v5 = a2;
  v4.m = (boost::mutex *)((char *)this + 1272);
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v3 = v5;
  *((double *)this + 66) = v5;
  if ( byte_2A34B20 )
    FLog::FastLog(byte_2A34B20, "Set lua time out: %d", (const void *)(int)v3);
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x11b2e10 | Name: _ZN3RBX13ScriptContext4hookEP9lua_StateP9lua_Debug
void __fastcall RBX::ScriptContext::hook(lua_State *L, lua_Debug *ar)
{
  __int64 v2; // rbx
  RBX::Time v3; // xmm0_8
  double v4; // xmm1_8
  double v5; // xmm0_8
  bool v6; // bl
  RBX::Security::Context v7; // rax

  if ( ar->event == 3 )
  {
    v2 = *(_QWORD *)(*((_QWORD *)L->userdata + 3) + 8LL);
    v3.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v4 = v3.sec - *(double *)(v2 + 1408);
    if ( v4 > 0.0 )
    {
      L->attributedTime = v4 + L->attributedTime;
      *(double *)(v2 + 1408) = v3.sec;
      if ( *(_BYTE *)(v2 + 544) && v3.sec >= *(double *)(v2 + 552) )
      {
        v6 = 0;
      }
      else
      {
        v5 = *(double *)(v2 + 528);
        v6 = 1;
        if ( v5 > 0.0 )
          v6 = L->attributedTime < v5;
      }
      v7 = RBX::Security::Context::current();
      if ( !v6 && (v7.identity.type & 0xFFFFFFFE) == 2 )
        luaL_errorL(L, (const char *)&loc_EE1126 - 11377559, v7.identity.assetId);
    }
  }
}


// Address: 0x11b2ef0 | Name: _ZN3RBX25registerScriptDescriptorsEv
void __cdecl RBX::registerScriptDescriptors()
{
  RBX::Reflection::Type::getSingleton<int>();
  RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::Type::getSingleton<double>();
  RBX::Reflection::Type::getSingleton<std::string>();
  RBX::Reflection::Type::getSingleton<RBX::Lua::WeakFunctionRef>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>();
  RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
  RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>();
  RBX::Reflection::Type::getSingleton<RBX::RbxRay>();
  RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  RBX::Reflection::Type::getSingleton<G3D::Color3>();
  RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
}


// Address: 0x11b2f50 | Name: _ZN3RBX13ScriptContext5crashEP9lua_State
int __fastcall RBX::ScriptContext::crash(lua_State *L)
{
  const char *v1; // rsi

  if ( lua_gettop(L) <= 0 )
  {
    v1 = (const char *)&uri_string;
  }
  else
  {
    v1 = lua_tolstring(L, 1, 0);
    if ( !v1 )
      luaL_errorL(L, (const char *)&loc_11BE232 - 14103725);
  }
  RBXCRASH("Lua", v1);
  return 0;
}


// Address: 0x11b2fc0 | Name: _Z19getGlobalStateIndexRKN3RBX8Security8IdentityE
int __fastcall getGlobalStateIndex(const RBX::Security::Identity *identity)
{
  return RBX::Security::Context::isInRole(identity, RBX::Security::Permissions::RobloxScript);
}


// Address: 0x11b2fd0 | Name: _ZN3RBX13ScriptContext14getGlobalStateERKNS_8Security8IdentityE
lua_State *__fastcall RBX::ScriptContext::getGlobalState(
        RBX::ScriptContext *this,
        const RBX::Security::Identity *identity)
{
  bool v2; // al

  v2 = RBX::Security::Context::isInRole(identity, RBX::Security::Permissions::RobloxScript);
  return (lua_State *)(((unsigned int)this + 72 * v2 + 272 + *((_DWORD *)this + 18 * v2 + 68))
                     | ((unsigned __int64)(*((_DWORD *)this + 18 * v2 + 69) + (unsigned int)this + 72 * v2 + 272) << 32));
}


// Address: 0x11b3010 | Name: _ZN3RBX13ScriptContext9openStateEm
bool __fastcall RBX::ScriptContext::openState(RBX::ScriptContext *this, size_t idx)
{
  RBX::DataModel *v4; // rax
  bool v5; // bp
  RBX::LuaAllocator *v6; // rbx
  RBX::LuaAllocator *v7; // r12
  void *(*v8)(lua_State *, void *, void *, size_t, size_t, int); // rdi
  lua_State_0 *v9; // rax
  lua_State_0 *v10; // r13
  global_State *global; // rax
  RobloxExtraSpace *v12; // rbx
  RBX::LuaSettings *v13; // rax
  RBX::LuaSettings *v14; // rax
  RBX::ScriptContext *v15; // rax
  RBX::Instance *v16; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  RBX::ScriptContext *v18; // rax
  RBX::Instance *v19; // rsi
  boost::detail::sp_counted_base *v20; // rbx
  RBX::ScriptContext *v21; // rax
  RBX::ScriptContext *v22; // rbx
  RBX::Workspace *px; // r12
  __int64 v24; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v26; // rbx
  boost::detail::sp_counted_base *v27; // rbx
  RBX::ScriptContext *v28; // rax
  RBX::ScriptContext *v29; // rbx
  RBX::Workspace *v30; // r12
  __int64 v31; // rbp
  RBX::Reflection::ClassDescriptor *v32; // rax
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_counted_base *v34; // rbx
  RBX::Lua::YieldingThreads *v35; // rbx
  _QWORD *v36; // r12
  __int64 v37; // rbx
  __int64 v38; // rbp
  volatile signed __int32 *v39; // rdi
  void *v40; // rdi
  size_t v41; // rax
  int v42; // ecx
  boost::shared_ptr<RBX::TaskScheduler::Job> v44; // rdi
  boost::detail::sp_if_not_array<RBX::GcJob>::type v45; // rax
  boost::shared_ptr<RBX::Instance> v46; // xmm0
  volatile signed __int32 *v47; // rbx
  boost::detail::sp_counted_base *v48; // rbx
  boost::detail::sp_counted_base *v49; // rbx
  boost::detail::sp_counted_base *v50; // rax
  boost::detail::sp_counted_base *v51; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v52; // rdi
  boost::detail::sp_if_not_array<RBX::WaitingScriptsJob>::type v53; // rax
  boost::shared_ptr<RBX::Instance> v54; // xmm0
  volatile signed __int32 *v55; // rbx
  boost::detail::sp_counted_base *v56; // rbx
  boost::detail::sp_counted_base *v57; // rbx
  boost::detail::sp_counted_base *v58; // rax
  boost::detail::sp_counted_base *v59; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v60; // rdi
  boost::detail::sp_if_not_array<RBX::ClearUnusedLuaRefsJob>::type v61; // rax
  boost::shared_ptr<RBX::Instance> v62; // xmm0
  volatile signed __int32 *v63; // rbx
  boost::detail::sp_counted_base *v64; // rbx
  boost::detail::sp_counted_base *v65; // rbx
  boost::detail::sp_counted_base *v66; // rax
  boost::detail::sp_counted_base *v67; // rbx
  boost::shared_ptr<RBX::ScriptContext> v68; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::ScriptContext> args; // [rsp+10h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v70; // [rsp+20h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v71; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+40h] [rbp-48h] BYREF
  RBX::Lua::WeakThreadRef::Node *v73; // [rsp+50h] [rbp-38h]

  v4 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v4 )
    v5 = *((_BYTE *)v4 + 2016) != 0;
  else
    v5 = 0;
  v6 = (RBX::LuaAllocator *)*((_QWORD *)this + 150);
  if ( !v6 )
  {
    v6 = (RBX::LuaAllocator *)operator new(0x2048u);
    RBX::LuaAllocator::LuaAllocator(v6, v5);
    v7 = (RBX::LuaAllocator *)*((_QWORD *)this + 150);
    *((_QWORD *)this + 150) = v6;
    if ( v7 )
    {
      RBX::LuaAllocator::~LuaAllocator(v7);
      operator delete(v7);
      v6 = (RBX::LuaAllocator *)*((_QWORD *)this + 150);
    }
  }
  if ( v5 )
    v8 = RBX::LuaAllocator::allocLuau;
  else
    v8 = RBX::LuaAllocator::alloc;
  v9 = lua_newstate(v8, v6);
  if ( !v9 )
    RBX::throw_runtime_error("Failed to create Lua state");
  v10 = v9;
  global = v9->global;
  global->luau = v5;
  global->userthread = RBX::ScriptContext::userthread;
  v12 = (RobloxExtraSpace *)operator new(0x58u);
  RobloxExtraSpace::RobloxExtraSpace(v12);
  v10->userdata = v12;
  lua_atpanic(v10, panic);
  v13 = RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton();
  lua_gc(v10, 7, v13->gcStepMul);
  v14 = RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton();
  lua_gc(v10, 6, v14->gcPause);
  *(_QWORD *)(*((_QWORD *)v10->userdata + 3) + 8LL) = this;
  luaopen_base(v10);
  lua_settop(v10, -2);
  LODWORD(v12) = luaopen_coroutine(v10);
  lua_setreadonly(v10, -1, 1);
  lua_settop(v10, ~(_DWORD)v12);
  LODWORD(v12) = luaopen_string(v10);
  lua_setreadonly(v10, -1, 1);
  lua_settop(v10, ~(_DWORD)v12);
  lua_pushlstring(v10, (const char *)&uri_string, 0);
  lua_getmetatable(v10, -1);
  lua_pushstring(v10, "The metatable is locked");
  lua_setfield(v10, -2, "__metatable");
  lua_settop(v10, -3);
  luaopen_math(v10);
  lua_pushcclosure(v10, LuaMathExtension::noise, 0);
  lua_setfield(v10, -2, "noise");
  lua_pushcclosure(v10, LuaMathExtension::clamp, 0);
  lua_setfield(v10, -2, "clamp");
  lua_pushcclosure(v10, LuaMathExtension::sign, 0);
  lua_setfield(v10, -2, "sign");
  lua_setreadonly(v10, -1, 1);
  lua_settop(v10, -2);
  LODWORD(v12) = luaopen_table(v10);
  lua_setreadonly(v10, -1, 1);
  lua_settop(v10, ~(_DWORD)v12);
  luaL_register(v10, "debug", (const luaL_Reg *)&off_28A1810);
  lua_setreadonly(v10, -1, 1);
  lua_settop(v10, -2);
  luaopen_utf8(v10);
  lua_pushcclosure(v10, LuaUtf8Extension::graphemes, 0);
  lua_setfield(v10, -2, "graphemes");
  lua_pushcclosure(v10, LuaUtf8Extension::nfcnormalize, 0);
  lua_setfield(v10, -2, "nfcnormalize");
  lua_pushcclosure(v10, LuaUtf8Extension::nfdnormalize, 0);
  lua_setfield(v10, -2, "nfdnormalize");
  lua_setreadonly(v10, -1, 1);
  lua_settop(v10, -2);
  LODWORD(v12) = luaopen_bit32(v10);
  lua_setreadonly(v10, -1, 1);
  lua_settop(v10, ~(_DWORD)v12);
  lua_createtable(v10, 0, 0);
  lua_setfield(v10, -10002, "_G");
  RBX::Lua::Bridge<RBX::Lua::Library>::registerClass(v10);
  RBX::Lua::SingletonBridge<RBX::Lua::AllEnumDescriptors const*>::registerClass(v10);
  RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::registerClass(v10);
  RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::registerClass(v10);
  RBX::Lua::InstanceBridge::registerClass(v10);
  RBX::Lua::Bridge<RBX::Lua::EventInstance>::registerClass(v10);
  RBX::Lua::Bridge<rbx::signals::connection>::registerClass(v10);
  RBX::Lua::CoordinateFrameBridge::registerClass(v10);
  RBX::Lua::Region3Bridge::registerClass(v10);
  RBX::Lua::Bridge<RBX::Region3int16>::registerClass(v10);
  RBX::Lua::Vector3int16Bridge::registerClass(v10);
  RBX::Lua::Vector2int16Bridge::registerClass(v10);
  RBX::Lua::Bridge<G3D::Rect2D>::registerClass(v10);
  RBX::Lua::Bridge<RBX::PhysicalProperties>::registerClass(v10);
  RBX::Lua::Vector3Bridge::registerClass(v10);
  RBX::Lua::Vector2Bridge::registerClass(v10);
  RBX::Lua::RbxRayBridge::registerClass(v10);
  RBX::Lua::Color3Bridge::registerClass(v10);
  RBX::Lua::Bridge<RBX::BrickColor>::registerClass(v10);
  RBX::Lua::UDimBridge::registerClass(v10);
  RBX::Lua::UDim2Bridge::registerClass(v10);
  RBX::Lua::Bridge<RBX::Faces>::registerClass(v10);
  RBX::Lua::Bridge<RBX::Axes>::registerClass(v10);
  RBX::Lua::Bridge<RBX::CellID>::registerClass(v10);
  RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::registerClass(v10);
  RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::registerClass(v10);
  RBX::Lua::Bridge<RBX::NumberSequence>::registerClass(v10);
  RBX::Lua::Bridge<RBX::ColorSequence>::registerClass(v10);
  RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::registerClass(v10);
  RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::registerClass(v10);
  RBX::Lua::Bridge<RBX::NumberRange>::registerClass(v10);
  RBX::Lua::Bridge<RBX::TweenInfo>::registerClass(v10);
  RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::registerClass(v10);
  RBX::Lua::Bridge<RBX::PluginDrag>::registerClass(v10);
  RBX::Lua::RandomBridge::registerClass(v10);
  RBX::Lua::Bridge<RBX::PathWaypoint>::registerClass(v10);
  RBX::Lua::DateTimeBridge::registerClass(v10);
  RBX::Lua::LibraryBridge::registerClassLibrary(v10);
  RBX::Lua::SingletonBridge<RBX::Lua::AllEnumDescriptors const*>::registerClassLibrary(v10);
  RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::registerClassLibrary(v10);
  RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::registerClassLibrary(v10);
  RBX::Lua::CoordinateFrameBridge::registerClassLibrary(v10);
  RBX::Lua::Region3Bridge::registerClassLibrary(v10);
  RBX::Lua::Region3int16Bridge::registerClassLibrary(v10);
  RBX::Lua::Vector3int16Bridge::registerClassLibrary(v10);
  RBX::Lua::Vector2int16Bridge::registerClassLibrary(v10);
  RBX::Lua::Rect2DBridge::registerClassLibrary(v10);
  RBX::Lua::PhysicalPropertiesBridge::registerClassLibrary(v10);
  RBX::Lua::Vector3Bridge::registerClassLibrary(v10);
  RBX::Lua::Vector2Bridge::registerClassLibrary(v10);
  RBX::Lua::RbxRayBridge::registerClassLibrary(v10);
  RBX::Lua::Color3Bridge::registerClassLibrary(v10);
  RBX::Lua::BrickColorBridge::registerClassLibrary(v10);
  RBX::Lua::UDimBridge::registerClassLibrary(v10);
  RBX::Lua::UDim2Bridge::registerClassLibrary(v10);
  RBX::Lua::FacesBridge::registerClassLibrary(v10);
  RBX::Lua::AxesBridge::registerClassLibrary(v10);
  RBX::Lua::CellIDBridge::registerClassLibrary(v10);
  RBX::Lua::InstanceBridge::registerClassLibrary(v10);
  RBX::Lua::InstanceBridge::registerInstanceClassLibrary(v10);
  RBX::Lua::NumberSequenceBridge::registerClassLibrary(v10);
  RBX::Lua::ColorSequenceBridge::registerClassLibrary(v10);
  RBX::Lua::NumberSequenceKeypointBridge::registerClassLibrary(v10);
  RBX::Lua::ColorSequenceKeypointBridge::registerClassLibrary(v10);
  RBX::Lua::NumberRangeBridge::registerClassLibrary(v10);
  RBX::Lua::TweenInfoBridge::registerClassLibrary(v10);
  RBX::Lua::DockWidgetPluginGuiInfoBridge::registerClassLibrary(v10);
  RBX::Lua::PluginDragBridge::registerClassLibrary(v10);
  RBX::Lua::RandomBridge::registerClassLibrary(v10);
  RBX::Lua::PathWaypointBridge::registerClassLibrary(v10);
  RBX::Lua::DateTimeBridge::registerClassLibrary(v10);
  RBX::Lua::WeakThreadRef::Node::create(v10);
  if ( v73 && !_InterlockedSub(&v73->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v73);
    operator delete(v73);
  }
  v15 = this;
  do
  {
    v16 = (RBX::Instance *)v15;
    v15 = (RBX::ScriptContext *)*((_QWORD *)v15 + 11);
  }
  while ( v15 );
  RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v68, v16);
  RBX::Lua::InstanceBridge::push(v10, (const boost::shared_ptr<RBX::Instance> *)&v68);
  pi = v68.pn.pi_;
  if ( v68.pn.pi_ )
  {
    if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  lua_setfield(v10, -10002, "game");
  v18 = this;
  do
  {
    v19 = (RBX::Instance *)v18;
    v18 = (RBX::ScriptContext *)*((_QWORD *)v18 + 11);
  }
  while ( v18 );
  RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v68, v19);
  RBX::Lua::InstanceBridge::push(v10, (const boost::shared_ptr<RBX::Instance> *)&v68);
  v20 = v68.pn.pi_;
  if ( v68.pn.pi_ )
  {
    if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  lua_setfield(v10, -10002, "Game");
  if ( this )
  {
    v21 = (RBX::ScriptContext *)*((_QWORD *)this + 11);
    if ( v21 )
    {
      do
      {
        v22 = v21;
        v21 = (RBX::ScriptContext *)*((_QWORD *)v21 + 11);
      }
      while ( v21 );
    }
    else
    {
      v22 = this;
    }
    v24 = *((_QWORD *)v22 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v22)->px;
  }
  else
  {
    px = 0;
  }
  RBX::shared_from<RBX::Workspace>(px);
  v68 = args;
  args = 0;
  RBX::Lua::InstanceBridge::push(v10, (const boost::shared_ptr<RBX::Instance> *)&v68);
  v26 = v68.pn.pi_;
  if ( v68.pn.pi_ )
  {
    if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  v27 = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  lua_setfield(v10, -10002, "workspace");
  if ( this )
  {
    v28 = (RBX::ScriptContext *)*((_QWORD *)this + 11);
    if ( v28 )
    {
      do
      {
        v29 = v28;
        v28 = (RBX::ScriptContext *)*((_QWORD *)v28 + 11);
      }
      while ( v28 );
    }
    else
    {
      v29 = this;
    }
    v31 = *((_QWORD *)v29 + 3);
    v30 = 0;
    v32 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v31 + 726) - (unsigned int)*((unsigned __int16 *)v32 + 363) <= *((unsigned __int16 *)v32
                                                                                              + 364) )
      v30 = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v29)->px;
  }
  else
  {
    v30 = 0;
  }
  RBX::shared_from<RBX::Workspace>(v30);
  v68 = args;
  args = 0;
  RBX::Lua::InstanceBridge::push(v10, (const boost::shared_ptr<RBX::Instance> *)&v68);
  v33 = v68.pn.pi_;
  if ( v68.pn.pi_ )
  {
    if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
      if ( !_InterlockedSub(&v34->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
    }
  }
  lua_setfield(v10, -10002, "Workspace");
  lua_createtable(v10, 0, 0);
  lua_setfield(v10, -10002, "shared");
  lua_pushcclosure(v10, RBX::ScriptContext::print, 0);
  lua_setfield(v10, -10002, "print");
  if ( stru_2A0F8D0.value )
  {
    lua_pushcclosure(v10, RBX::ScriptContext::crash, 0);
    lua_setfield(v10, -10002, "crash__");
  }
  lua_pushcclosure(v10, RBX::ScriptContext::tick, 0);
  lua_setfield(v10, -10002, "tick");
  lua_pushcclosure(v10, RBX::ScriptContext::time, 0);
  lua_setfield(v10, -10002, "time");
  lua_pushcclosure(v10, RBX::ScriptContext::rbxTime, 0);
  lua_setfield(v10, -10002, "elapsedTime");
  lua_pushcclosure(v10, RBX::ScriptContext::rbxTime, 0);
  lua_setfield(v10, -10002, "ElapsedTime");
  lua_pushcclosure(v10, RBX::ScriptContext::wait, 0);
  lua_setfield(v10, -10002, "wait");
  lua_pushcclosure(v10, RBX::ScriptContext::wait, 0);
  lua_setfield(v10, -10002, "Wait");
  lua_pushcclosure(v10, RBX::ScriptContext::delay, 0);
  lua_setfield(v10, -10002, "delay");
  lua_pushcclosure(v10, RBX::ScriptContext::delay, 0);
  lua_setfield(v10, -10002, "Delay");
  lua_pushcclosure(v10, RBX::ScriptContext::ypcall, 0);
  lua_setfield(v10, -10002, "ypcall");
  lua_pushcclosure(v10, RBX::ScriptContext::ypcall, 0);
  lua_setfield(v10, -10002, "pcall");
  lua_pushcclosure(v10, RBX::ScriptContext::spawn, 0);
  lua_setfield(v10, -10002, "spawn");
  lua_pushcclosure(v10, RBX::ScriptContext::spawn, 0);
  lua_setfield(v10, -10002, "Spawn");
  lua_pushcclosure(v10, RBX::ScriptContext::printidentity, 0);
  lua_setfield(v10, -10002, "printidentity");
  lua_pushcclosure(v10, RBX::ScriptContext::loadstring, 0);
  lua_setfield(v10, -10002, "loadstring");
  lua_pushcclosure(v10, RBX::ScriptContext::settings, 0);
  lua_setfield(v10, -10002, "settings");
  lua_pushcclosure(v10, RBX::ScriptContext::usersettings, 0);
  lua_setfield(v10, -10002, "UserSettings");
  lua_pushcclosure(v10, RBX::ScriptContext::pluginmanager, 0);
  lua_setfield(v10, -10002, "PluginManager");
  lua_pushcclosure(v10, RBX::ScriptContext::loadLibrary, 0);
  lua_setfield(v10, -10002, "LoadLibrary");
  lua_pushcclosure(v10, RBX::ScriptContext::warn, 0);
  lua_setfield(v10, -10002, "warn");
  lua_pushcclosure(v10, RBX::ScriptContext::requireModuleScript, 0);
  lua_setfield(v10, -10002, "require");
  lua_pushcclosure(v10, RBX::ScriptContext::luatypeof, 0);
  lua_setfield(v10, -10002, "typeof");
  if ( RBX::Scripting::DebuggerManager::getLuaDebuggerEnabledAtStartup() )
  {
    lua_pushcclosure(v10, RBX::ScriptContext::debuggermanager, 0);
    lua_setfield(v10, -10002, "DebuggerManager");
  }
  lua_pushcclosure(v10, RBX::ScriptContext::stats, 0);
  lua_setfield(v10, -10002, "stats");
  lua_pushcclosure(v10, RBX::ScriptContext::stats, 0);
  lua_setfield(v10, -10002, "Stats");
  lua_pushcclosure(v10, RBX::ScriptContext::version, 0);
  lua_setfield(v10, -10002, "version");
  lua_pushcclosure(v10, RBX::ScriptContext::version, 0);
  lua_setfield(v10, -10002, "Version");
  luaL_register(v10, "os", (const luaL_Reg *)&off_28A17D0);
  lua_setreadonly(v10, -1, 1);
  lua_settop(v10, -2);
  RBX::Lua::Enums::declareAllEnums(v10);
  _InterlockedAdd(&contextCount.v, 1u);
  if ( !*((_QWORD *)this + 55) )
  {
    v35 = (RBX::Lua::YieldingThreads *)operator new(0x28u);
    RBX::Lua::YieldingThreads::YieldingThreads(v35, this);
    v36 = (_QWORD *)*((_QWORD *)this + 55);
    *((_QWORD *)this + 55) = v35;
    if ( v36 )
    {
      v37 = v36[1];
      if ( v37 )
      {
        v38 = v36[2];
        if ( v38 == v37 )
        {
          v40 = (void *)v36[1];
        }
        else
        {
          do
          {
            v39 = *(volatile signed __int32 **)(v38 - 24);
            v38 -= 24;
            if ( v39 && !_InterlockedSub(v39 + 2, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
          }
          while ( v37 != v38 );
          v40 = (void *)v36[1];
        }
        v36[2] = v37;
        operator delete(v40);
      }
      operator delete(v36);
    }
  }
  *((_BYTE *)this + 449) = 0;
  if ( !*((_QWORD *)this + 151) )
  {
    RBX::shared_from<RBX::ScriptContext>(this);
    v44.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    v45 = boost::make_shared<RBX::GcJob,boost::shared_ptr<RBX::ScriptContext>>(&args);
    v46 = (boost::shared_ptr<RBX::Instance>)v68;
    v68 = 0;
    v47 = (volatile signed __int32 *)*((_QWORD *)this + 152);
    *(boost::shared_ptr<RBX::Instance> *)((char *)this + 1208) = v46;
    if ( v47 )
    {
      if ( !_InterlockedSub(v47 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))(*(_QWORD *)v47 + 16LL))(
          v47,
          &args,
          v45.pn.pi_);
        if ( !_InterlockedSub(v47 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
      }
    }
    v48 = v68.pn.pi_;
    if ( v68.pn.pi_ )
    {
      if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base
         + 2))(
          v48,
          &args,
          v45.pn.pi_);
        if ( !_InterlockedSub(&v48->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 3))(v48);
      }
    }
    v49 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base
         + 2))(
          v49,
          &args,
          v45.pn.pi_);
        if ( !_InterlockedSub(&v49->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
      }
    }
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 151);
    v50 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 152);
    job.pn.pi_ = v50;
    if ( v50 )
      _InterlockedAdd(&v50->use_count_, 1u);
    v44.px = &job;
    RBX::TaskScheduler::add(v44);
    v51 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
        if ( !_InterlockedSub(&v51->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
      }
    }
  }
  if ( !*((_QWORD *)this + 153) )
  {
    RBX::shared_from<RBX::ScriptContext>(this);
    v52.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    v53 = boost::make_shared<RBX::WaitingScriptsJob,boost::shared_ptr<RBX::ScriptContext>>(&args);
    v54 = (boost::shared_ptr<RBX::Instance>)v68;
    v68 = 0;
    v55 = (volatile signed __int32 *)*((_QWORD *)this + 154);
    *(boost::shared_ptr<RBX::Instance> *)((char *)this + 1224) = v54;
    if ( v55 )
    {
      if ( !_InterlockedSub(v55 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))(*(_QWORD *)v55 + 16LL))(
          v55,
          &args,
          v53.pn.pi_);
        if ( !_InterlockedSub(v55 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
      }
    }
    v56 = v68.pn.pi_;
    if ( v68.pn.pi_ )
    {
      if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base
         + 2))(
          v56,
          &args,
          v53.pn.pi_);
        if ( !_InterlockedSub(&v56->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 3))(v56);
      }
    }
    v57 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base
         + 2))(
          v57,
          &args,
          v53.pn.pi_);
        if ( !_InterlockedSub(&v57->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
      }
    }
    v71.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 153);
    v58 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 154);
    v71.pn.pi_ = v58;
    if ( v58 )
      _InterlockedAdd(&v58->use_count_, 1u);
    v52.px = &v71;
    RBX::TaskScheduler::add(v52);
    v59 = v71.pn.pi_;
    if ( v71.pn.pi_ )
    {
      if ( !_InterlockedSub(&v71.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 2))(v59);
        if ( !_InterlockedSub(&v59->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
      }
    }
  }
  if ( stru_2A0F888.value && !*((_QWORD *)this + 155) )
  {
    RBX::shared_from<RBX::ScriptContext>(this);
    v60.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    v61 = boost::make_shared<RBX::ClearUnusedLuaRefsJob,boost::shared_ptr<RBX::ScriptContext>>(&args);
    v62 = (boost::shared_ptr<RBX::Instance>)v68;
    v68 = 0;
    v63 = (volatile signed __int32 *)*((_QWORD *)this + 156);
    *(boost::shared_ptr<RBX::Instance> *)((char *)this + 1240) = v62;
    if ( v63 )
    {
      if ( !_InterlockedSub(v63 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))(*(_QWORD *)v63 + 16LL))(
          v63,
          &args,
          v61.pn.pi_);
        if ( !_InterlockedSub(v63 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
      }
    }
    v64 = v68.pn.pi_;
    if ( v68.pn.pi_ )
    {
      if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base
         + 2))(
          v64,
          &args,
          v61.pn.pi_);
        if ( !_InterlockedSub(&v64->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 3))(v64);
      }
    }
    v65 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ScriptContext> *, boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base
         + 2))(
          v65,
          &args,
          v61.pn.pi_);
        if ( !_InterlockedSub(&v65->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 3))(v65);
      }
    }
    v70.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 155);
    v66 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 156);
    v70.pn.pi_ = v66;
    if ( v66 )
      _InterlockedAdd(&v66->use_count_, 1u);
    v60.px = &v70;
    RBX::TaskScheduler::add(v60);
    v67 = v70.pn.pi_;
    if ( v70.pn.pi_ )
    {
      if ( !_InterlockedSub(&v70.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 2))(v67);
        if ( !_InterlockedSub(&v67->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
      }
    }
  }
  lua_sethook(v10, RBX::ScriptContext::hook, 8, 1000);
  v41 = 9 * idx;
  v42 = (_DWORD)this + 72 * idx + 272;
  *((_DWORD *)this + 2 * v41 + 68) = (_DWORD)v10 - v42;
  *((_DWORD *)this + 2 * v41 + 69) = HIDWORD(v10) - v42;
  return 1;
}


// Address: 0x11b4570 | Name: _ZN3RBX13ScriptContext10userthreadEP9lua_StateS2_
void __fastcall RBX::ScriptContext::userthread(lua_State *LP, lua_State *L)
{
  RobloxExtraSpace *v2; // r15
  void *userdata; // rbx

  if ( LP )
  {
    v2 = (RobloxExtraSpace *)operator new(0x58u);
    RobloxExtraSpace::RobloxExtraSpace(v2, (RobloxExtraSpace *)LP->userdata);
    L->userdata = v2;
  }
  else
  {
    userdata = L->userdata;
    if ( userdata )
    {
      RobloxExtraSpace::~RobloxExtraSpace((RobloxExtraSpace *)L->userdata);
      operator delete(userdata);
    }
    L->userdata = 0;
  }
}


// Address: 0x11b45f0 | Name: _ZL5panicP9lua_State_0
int __fastcall __noreturn panic(lua_State *L)
{
  void *userdata; // r15
  const char *v2; // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  const void *v6; // r15
  FLog::Channel v7; // bp
  const char *v8; // rdx
  char v10; // [rsp+8h] [rbp-40h] BYREF
  char sarg; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  if ( byte_2870CB0 )
    FLog::FastLog(byte_2870CB0, "Lua panic: state %p", L);
  userdata = 0;
  v2 = lua_tolstring(L, -1, 0);
  RBX::StandardOut::printf(MESSAGE_ERROR, "Unprotected error in call to Lua API (%s)\n", v2);
  if ( L )
    userdata = L->userdata;
  v3 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_28;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = (const void *)*((_QWORD *)userdata + 8);
    if ( !v6 )
    {
LABEL_25:
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      goto LABEL_28;
    }
    if ( byte_2870CB0 )
    {
      FLog::FastLog(byte_2870CB0, "Lua panic: script %p", v6);
      v7 = byte_2870CB0;
      if ( byte_2870CB0 )
      {
        RBX::Instance::getFullName((RBX::Instance *)&v10);
        v8 = (v10 & 1) != 0 ? (const char *)ptr : &sarg;
        FLog::FastLogS(v7, "Lua panic: script name %s", v8);
        if ( (v10 & 1) != 0 )
          operator delete(ptr);
      }
    }
    if ( (_BYTE)byte_2A102D8 || !__cxa_guard_acquire(&byte_2A102D8) )
    {
      if ( (output & 1) != 0 )
      {
LABEL_22:
        *(_BYTE *)qword_2A102D0 = 0;
        *(&output + 1) = 0;
LABEL_23:
        RBX::ScriptContext::printCallStack(L, (std::string *)&output, "\n", 0);
        if ( byte_2870CB0 )
          FLog::FastLog(byte_2870CB0, "Lua panic: callstack logged to %p", &output);
        goto LABEL_25;
      }
    }
    else
    {
      output = 0;
      qword_2A102D0 = 0;
      __cxa_atexit((void (*)(void *))&std::string::~string, &output, &dso_handle);
      __cxa_guard_release(&byte_2A102D8);
      if ( (output & 1) != 0 )
        goto LABEL_22;
    }
    output = 0;
    goto LABEL_23;
  }
LABEL_28:
  RBXCRASH("LuaPanic", (const char *)&uri_string);
  return 0;
}


// Address: 0x11b4850 | Name: _ZN3RBX13ScriptContext5printEP9lua_State
int __fastcall RBX::ScriptContext::print(lua_State *L)
{
  RBX::MessageType messageType; // [rsp+0h] [rbp-4h] BYREF

  messageType = MESSAGE_OUTPUT;
  RBX::ScriptContext::doPrint(L, &messageType);
  return 0;
}


// Address: 0x11b4870 | Name: _ZN3RBX13ScriptContext4tickEP9lua_State
int __fastcall RBX::ScriptContext::tick(lua_State *L)
{
  lua_Number v1; // xmm1_8
  double v2; // xmm0_8

  v2 = G3D::System::time();
  lua_pushnumber(L, v2, v1);
  return 1;
}


// Address: 0x11b4890 | Name: _ZN3RBX13ScriptContext4timeEP9lua_State
int __fastcall RBX::ScriptContext::time(lua_State *L)
{
  lua_Number v1; // xmm1_8

  lua_pushnumber(L, *(lua_Number *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)L->userdata + 3) + 8LL) + 424LL) + 176LL), v1);
  return 1;
}


// Address: 0x11b48c0 | Name: _ZN3RBX13ScriptContext7rbxTimeEP9lua_State
int __fastcall RBX::ScriptContext::rbxTime(lua_State *L)
{
  lua_Number v1; // xmm1_8
  RBX::Time v2; // xmm0_8

  v2.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  lua_pushnumber(L, v2.sec, v1);
  return 1;
}


// Address: 0x11b48e0 | Name: _ZN3RBX13ScriptContext4waitEP9lua_State
int __fastcall RBX::ScriptContext::wait(lua_State *thread)
{
  lua_Number v2; // xmm1_8
  RBX::Lua::YieldingThreads *v3; // rdi

  v2 = lua_tonumberx(thread, 1, 0);
  if ( RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton()->defaultWaitTime > v2
    || RBX::Math::isNanInf(*(float *)&v2) )
  {
    RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton();
  }
  v3 = *(RBX::Lua::YieldingThreads **)(*(_QWORD *)(*((_QWORD *)thread->userdata + 3) + 8LL) + 440LL);
  if ( v3 )
    RBX::Lua::YieldingThreads::queueWaiter(v3, thread, v2);
  return lua_yield(thread, 0);
}


// Address: 0x11b4970 | Name: _ZN3RBX13ScriptContext5delayEP9lua_State
int __fastcall RBX::ScriptContext::delay(lua_State *thread)
{
  RBX::Lua::detail::LiveThreadRef *v2; // r14
  lua_Number v3; // xmm1_8
  lua_State *v4; // rax
  RBX::Lua::detail::LiveThreadRef *px; // rbx
  lua_State_0 *L; // rsi
  RBX::Lua::YieldingThreads *v7; // rdi
  lua_State *v8; // rsi
  RBX::Lua::WeakThreadRef v10; // [rsp+10h] [rbp-48h] BYREF

  _InterlockedAdd(&dword_29D54F0, 1u);
  v2 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
  RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v2, thread);
  _InterlockedAdd(&v2->refs.v, 1u);
  if ( lua_gettop(thread) <= 1 )
    RBX::throw_runtime_error("delay function requires 2 arguments");
  v3 = lua_tonumberx(thread, 1, 0);
  if ( RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton()->defaultWaitTime > v3
    || RBX::Math::isNanInf(*(float *)&v3) )
  {
    RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton();
  }
  v4 = lua_newthread(thread);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&v10, v4);
  px = v10.liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v10.liveThreadRef.px )
    _InterlockedAdd(&v10.liveThreadRef.px->refs.v, 1u);
  lua_pushvalue(thread, 2);
  if ( px )
    L = px->L;
  else
    L = 0;
  lua_xmove(thread, L, 1);
  v7 = *(RBX::Lua::YieldingThreads **)(*(_QWORD *)(*((_QWORD *)thread->userdata + 3) + 8LL) + 440LL);
  if ( v7 )
  {
    if ( px )
      v8 = px->L;
    else
      v8 = 0;
    RBX::Lua::YieldingThreads::queueWaiter(v7, v8, v3);
  }
  lua_settop(thread, -2);
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&v10);
  if ( !_InterlockedSub(&v2->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
    operator delete(v2);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return 0;
}


// Address: 0x11b4b80 | Name: _ZN3RBX13ScriptContext6ypcallEP9lua_State
int __fastcall RBX::ScriptContext::ypcall(lua_State *thread)
{
  RBX::Lua::detail::LiveThreadRef *v2; // r14
  int v3; // ebp
  lua_State *v4; // rax
  RBX::Lua::detail::LiveThreadRef *px; // r15
  lua_State_0 *L; // rdi
  int i; // ebx
  RBX::ScriptContext *v8; // r12
  lua_State_0 *v9; // rsi
  lua_State *v10; // rsi
  int v11; // eax
  char v12; // cl
  char v13; // al
  lua_State *v14; // rdi
  lua_State_0 *v15; // rdi
  lua_State *v16; // rax
  void *userdata; // rbx
  char *v18; // rbp
  boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>::F f; // rax
  int v20; // ebp
  int v21; // r12d
  lua_State_0 *v22; // rdi
  const char *v23; // rax
  const char *v24; // rcx
  lua_State *v25; // rdi
  __int64 v26; // rax
  RBX::Lua::WeakThreadRef::Node *v27; // rax
  void (__fastcall *v28)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  void (__fastcall *v29)(boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>::F *, boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>::F *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>,boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<RBX::Lua::WeakThreadRef>,boost::arg<1> > > a2; // [rsp+0h] [rbp-198h] BYREF
  RBX::Lua::WeakThreadRef v32; // [rsp+48h] [rbp-150h] BYREF
  RBX::Lua::WeakThreadRef v33; // [rsp+78h] [rbp-120h] BYREF
  RBX::Lua::WeakThreadRef v34; // [rsp+A8h] [rbp-F0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>,boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<RBX::Lua::WeakThreadRef>,boost::arg<1> > > v35; // [rsp+D8h] [rbp-C0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>,boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<RBX::Lua::WeakThreadRef>,boost::arg<1> > > v36; // [rsp+120h] [rbp-78h] BYREF

  _InterlockedAdd(&dword_29D54F0, 1u);
  v2 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
  RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v2, thread);
  _InterlockedAdd(&v2->refs.v, 1u);
  v3 = lua_gettop(thread);
  if ( lua_type(thread, 1) <= 0 )
  {
    a2.f_.f_ = (boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>::F)51418234;
    luaL_typerrorL(thread, 1, "function");
  }
  v4 = lua_newthread(thread);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&v34, v4);
  px = v34.liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v34.liveThreadRef.px )
    _InterlockedAdd(&v34.liveThreadRef.px->refs.v, 1u);
  if ( !lua_checkstack(thread, v3) )
    RBX::throw_runtime_error("Unable to make room on caller stack");
  if ( px )
    L = px->L;
  else
    L = 0;
  if ( !lua_checkstack(L, v3) )
    RBX::throw_runtime_error("Unable to make room on callee stack");
  if ( v3 > 0 )
  {
    for ( i = 0; i < v3; lua_pushvalue(thread, i) )
      ++i;
  }
  v8 = *(RBX::ScriptContext **)(*((_QWORD *)thread->userdata + 3) + 8LL);
  if ( px )
    v9 = px->L;
  else
    v9 = 0;
  lua_xmove(thread, v9, v3);
  lua_settop(thread, -2);
  if ( px )
    v10 = px->L;
  else
    v10 = 0;
  v11 = RBX::ScriptContext::resumeImpl(v8, v10, v3 - 1);
  v12 = v11 == 1;
  if ( !v11 || (v13 = 2 - v12, v12 == 2) )
  {
    if ( px )
      v15 = px->L;
    else
      v15 = 0;
    v20 = lua_gettop(v15);
    v21 = v20 + 1;
    if ( !lua_checkstack(thread, v20 + 1) )
      RBX::throw_runtime_error("Unable to make room on caller stack for return values");
    lua_pushboolean(thread, 1);
    if ( px )
      v22 = px->L;
    else
      v22 = 0;
    lua_xmove(v22, thread, v20);
  }
  else if ( v13 == 1 )
  {
    a2.f_.f_ = 0;
    *(_QWORD *)&a2.l_.a2_.t_.refs.v = 0;
    RBX::Lua::WeakThreadRef::WeakThreadRef(&v33, thread);
    boost::bind<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *,RBX::ScriptContext*,RBX::Lua::WeakThreadRef,boost::arg<1>>(
      &v36,
      RBX::ScriptContext::on_ypcall_success,
      0,
      *(RBX::Lua::WeakThreadRef *)&a2.f_.f_,
      (boost::arg<1>)v8);
    boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>,boost::_bi::list3<boost::_bi::value<RBX::ScriptContext*>,boost::_bi::value<RBX::Lua::WeakThreadRef>,boost::arg<1>>>>(
      (boost::function<void (lua_State *)> *)&a2,
      a2);
    RBX::Lua::WeakThreadRef::~WeakThreadRef(&v36.l_.a2_.t_);
    RBX::Lua::WeakThreadRef::~WeakThreadRef(&v33);
    RBX::Lua::WeakThreadRef::WeakThreadRef(&v32, thread);
    boost::bind<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *,RBX::ScriptContext*,RBX::Lua::WeakThreadRef,boost::arg<1>>(
      &v35,
      RBX::ScriptContext::on_ypcall_failure,
      0,
      *(RBX::Lua::WeakThreadRef *)&a2.f_.f_,
      (boost::arg<1>)v8);
    boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>,boost::_bi::list3<boost::_bi::value<RBX::ScriptContext*>,boost::_bi::value<RBX::Lua::WeakThreadRef>,boost::arg<1>>>>(
      (boost::function<void (lua_State *)> *)&a2.l_.a2_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
      a2);
    RBX::Lua::WeakThreadRef::~WeakThreadRef(&v35.l_.a2_.t_);
    RBX::Lua::WeakThreadRef::~WeakThreadRef(&v32);
    if ( px && (v16 = px->L) != 0 )
      userdata = v16->userdata;
    else
      userdata = 0;
    v18 = (char *)operator new(0x40u);
    *(_QWORD *)v18 = 0;
    f = a2.f_.f_;
    if ( a2.f_.f_ )
    {
      *(_QWORD *)v18 = a2.f_.f_;
      if ( ((unsigned __int8)f & 1) != 0 )
      {
        *((_QWORD *)v18 + 3) = a2.l_.a2_.t_._vptr$WeakThreadRef;
        *(boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *> *)(v18 + 8) = *(boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *> *)((char *)&a2.f_ + 8);
      }
      else
      {
        (*(void (__fastcall **)(boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>::F *, char *, _QWORD))((unsigned __int64)f & 0xFFFFFFFFFFFFFFFELL))(
          &a2.f_.f_ + 1,
          v18 + 8,
          0);
      }
    }
    *((_QWORD *)v18 + 4) = 0;
    v26 = *(_QWORD *)&a2.l_.a2_.t_.refs.v;
    if ( *(_QWORD *)&a2.l_.a2_.t_.refs.v )
    {
      *((_QWORD *)v18 + 4) = *(_QWORD *)&a2.l_.a2_.t_.refs.v;
      if ( (v26 & 1) != 0 )
      {
        *((_QWORD *)v18 + 7) = a2.l_.a2_.t_.liveThreadRef.px;
        *(_OWORD *)(v18 + 40) = *(_OWORD *)&a2.l_.a2_.t_.previous;
      }
      else
      {
        (*(void (__fastcall **)(RBX::Lua::WeakThreadRef **, char *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(
          &a2.l_.a2_.t_.previous,
          v18 + 40,
          0);
      }
    }
    v27 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)userdata + 10);
    *((_QWORD *)userdata + 10) = v18;
    a2.l_.a2_.t_.node = v27;
    boost::scoped_ptr<RBX::Lua::Continuations>::~scoped_ptr((boost::scoped_ptr<RBX::Lua::Continuations> *)&a2.l_.a2_.t_.node);
    v21 = lua_yield(thread, 0);
    if ( *(_QWORD *)&a2.l_.a2_.t_.refs.v )
    {
      if ( (a2.l_.a2_.t_.refs.v & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))(*(_QWORD *)&a2.l_.a2_.t_.refs.v & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&a2.l_.a2_.t_.previous, &a2.l_.a2_.t_.previous, 2);
      }
      *(_QWORD *)&a2.l_.a2_.t_.refs.v = 0;
    }
    if ( a2.f_.f_ )
    {
      if ( ((__int64)a2.f_.f_ & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>::F *, boost::_mfi::mf2<void,RBX::ScriptContext,RBX::Lua::WeakThreadRef,lua_State *>::F *, __int64))((unsigned __int64)a2.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
          v29(&a2.f_.f_ + 1, &a2.f_.f_ + 1, 2);
      }
      a2.f_.f_ = 0;
    }
  }
  else
  {
    if ( v13 != 2 )
      RBX::throw_runtime_error((const char *)&uri_string);
    lua_pushboolean(thread, 0);
    if ( px )
      v14 = px->L;
    else
      v14 = 0;
    v23 = RBX::Lua::safe_lua_tostring(v14, -1);
    v24 = v23;
    if ( !v23 || !*v23 )
      v24 = "An error occurred";
    lua_pushstring(thread, v24);
    if ( px )
      v25 = px->L;
    else
      v25 = 0;
    v21 = 2;
    RBX::Lua::lua_resetstack(v25, 0);
  }
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&v34);
  if ( !_InterlockedSub(&v2->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
    operator delete(v2);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return v21;
}


// Address: 0x11b51d0 | Name: _ZN3RBX13ScriptContext5spawnEP9lua_State
int __fastcall RBX::ScriptContext::spawn(lua_State *thread)
{
  double v1; // xmm1_8
  RBX::Lua::detail::LiveThreadRef *v2; // r14
  lua_State *v3; // rax
  RBX::Lua::detail::LiveThreadRef *px; // r12
  lua_State_0 *L; // rsi
  RBX::Lua::YieldingThreads *v6; // rbx
  lua_State *v7; // r13
  RBX::Lua::WeakThreadRef v9; // [rsp+0h] [rbp-58h] BYREF

  _InterlockedAdd(&dword_29D54F0, 1u);
  v2 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
  RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v2, thread);
  _InterlockedAdd(&v2->refs.v, 1u);
  if ( lua_gettop(thread) <= 0 )
    RBX::throw_runtime_error("Spawn function requires 1 argument");
  v3 = lua_newthread(thread);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&v9, v3);
  px = v9.liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v9.liveThreadRef.px )
    _InterlockedAdd(&v9.liveThreadRef.px->refs.v, 1u);
  lua_pushvalue(thread, 1);
  if ( px )
    L = px->L;
  else
    L = 0;
  lua_xmove(thread, L, 1);
  v6 = *(RBX::Lua::YieldingThreads **)(*(_QWORD *)(*((_QWORD *)thread->userdata + 3) + 8LL) + 440LL);
  if ( v6 )
  {
    if ( px )
      v7 = px->L;
    else
      v7 = 0;
    RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton();
    RBX::Lua::YieldingThreads::queueWaiter(v6, v7, v1);
  }
  lua_settop(thread, -2);
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&v9);
  if ( !_InterlockedSub(&v2->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
    operator delete(v2);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return 0;
}


// Address: 0x11b53a0 | Name: _ZN3RBX13ScriptContext13printidentityEP9lua_State
int __fastcall RBX::ScriptContext::printidentity(lua_State *thread)
{
  RBX::Security::Identities type; // ebp
  const char *v2; // rax

  type = RBX::Security::Context::current().identity.type;
  if ( lua_gettop(thread) <= 0 )
  {
    RBX::StandardOut::printf(MESSAGE_OUTPUT, "Current identity is %d", type);
  }
  else
  {
    v2 = lua_tolstring(thread, -1, 0);
    RBX::StandardOut::printf(MESSAGE_OUTPUT, "%s %d", v2, type);
  }
  return 0;
}


// Address: 0x11b5400 | Name: _ZN3RBX13ScriptContext10loadstringEP9lua_State
int __fastcall RBX::ScriptContext::loadstring(lua_State *L)
{
  __int64 v1; // rsi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  RBX::DataModel *v6; // rax
  RBX::DataModel *v7; // rbx
  const RBX::ServiceProvider *v8; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int *v10; // rbx
  int v11; // r14d
  int v12; // ebp
  const char *v13; // rdx
  const char *v14; // r12
  const char *v15; // r14
  size_t v16; // rbx
  char *v17; // r13
  size_t v18; // rbp
  int v19; // ebx
  __int128 dest; // [rsp+0h] [rbp-98h] BYREF
  void *v22; // [rsp+10h] [rbp-88h]
  RBX::Security::Identity identity; // [rsp+20h] [rbp-78h] BYREF
  void *ptr; // [rsp+30h] [rbp-68h]
  char v25; // [rsp+38h] [rbp-60h]
  void *v26; // [rsp+48h] [rbp-50h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v27; // [rsp+50h] [rbp-48h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v28; // [rsp+58h] [rbp-40h] BYREF
  size_t len[7]; // [rsp+60h] [rbp-38h] BYREF

  if ( stru_2A0F900.value )
  {
    identity = RBX::Security::Context::current().identity;
    v1 = 5;
    if ( RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
LABEL_38:
      RBX::throw_runtime_error("loadstring() is not available in RobloxScript context.", v1, v2, v3, v4, v5, dest, v22);
  }
  v6 = RBX::DataModel::get(*(RBX::Instance **)(*((_QWORD *)L->userdata + 3) + 8LL));
  if ( v6 )
  {
    v7 = v6;
    v8 = (RBX::DataModel *)((char *)v6 + 136);
    if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)((char *)v6 + 136), 1) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::ServerScriptService>(v8)->px;
      if ( px && LOBYTE(px[1].weak_this_.pn.pi_) )
      {
        v10 = (int *)*((_QWORD *)v7 + 230);
        v11 = *v10;
        v12 = v10[1];
        if ( boost::thread_detail::enter_once_region(&stru_2A0FBA4) )
        {
          RBX::format(
            (RBX *)&identity,
            "%lld",
            ((unsigned __int64)(unsigned int)(v12 - (_DWORD)v10) << 32) | (unsigned int)(v11 - (_DWORD)v10));
          if ( (identity.type & 1) != 0 )
            v13 = (const char *)ptr;
          else
            v13 = (char *)&identity.type + 1;
          RBX::Analytics::Event::trackEvent("Game", "loadstring", v13, 0, 0);
          if ( (identity.type & 1) != 0 )
            operator delete(ptr);
          boost::thread_detail::commit_once_region(&stru_2A0FBA4);
        }
        goto LABEL_18;
      }
    }
    else if ( (!RBX::Network::Client::clientIsPresent((const RBX::Instance *)v8, 1)
            || RBX::Players::isCloudEdit((const RBX::Instance *)v8))
           && LuaVM::canCompileScripts() )
    {
      goto LABEL_18;
    }
    RBX::throw_runtime_error("loadstring() is not available");
  }
LABEL_18:
  v14 = luaL_checklstring(L, 1, len);
  v1 = 2;
  v15 = luaL_optlstring(L, 2, v14, 0);
  if ( L->global->luau )
  {
    v1 = 4294957295LL;
    lua_setsafeenv(L, -10001, 0);
  }
  v16 = len[0];
  dest = 0;
  v22 = 0;
  if ( len[0] >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_38;
  }
  if ( len[0] >= 0x17 )
  {
    v18 = (len[0] + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v17 = (char *)operator new(v18);
    v22 = v17;
    *(_QWORD *)&dest = v18 | 1;
    *((_QWORD *)&dest + 1) = v16;
    goto LABEL_25;
  }
  LOBYTE(dest) = 2 * LOBYTE(len[0]);
  v17 = (char *)&dest + 1;
  if ( len[0] )
LABEL_25:
    memcpy(v17, v14, v16);
  v17[v16] = 0;
  RBX::ProtectedString::fromTrustedSource(
    (RBX::ProtectedString *)&identity,
    (std::string *)&dest,
    dest,
    *((void **)&dest + 1));
  if ( LuaVM::load(L, (const RBX::ProtectedString *)&identity, v15) )
  {
    lua_pushnil(L);
    v19 = 2;
    lua_insert(L, -2);
  }
  else
  {
    v19 = 1;
  }
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v28);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v27);
  if ( (v25 & 1) == 0 )
  {
    if ( (identity.type & 1) == 0 )
      goto LABEL_31;
LABEL_35:
    operator delete(ptr);
    if ( (dest & 1) == 0 )
      return v19;
    goto LABEL_32;
  }
  operator delete(v26);
  if ( (identity.type & 1) != 0 )
    goto LABEL_35;
LABEL_31:
  if ( (dest & 1) != 0 )
LABEL_32:
    operator delete(v22);
  return v19;
}


// Address: 0x11b5780 | Name: _ZN3RBX13ScriptContext8settingsEP9lua_State
int __fastcall RBX::ScriptContext::settings(lua_State *thread)
{
  const boost::shared_ptr<RBX::GlobalAdvancedSettings> *v1; // rax
  int64_t pi; // rax
  volatile signed __int32 *assetId; // rbx
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::Plugin) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::Plugin,
      (const char *)&stru_42B8FD.depthOffset);
  v1 = RBX::GlobalAdvancedSettings::singleton();
  *(_QWORD *)&identity.type = v1->px;
  pi = (int64_t)v1->pn.pi_;
  identity.assetId = pi;
  if ( pi )
    _InterlockedAdd((volatile signed __int32 *)(pi + 8), 1u);
  RBX::Lua::InstanceBridge::push(thread, (const boost::shared_ptr<RBX::Instance> *)&identity);
  assetId = (volatile signed __int32 *)identity.assetId;
  if ( identity.assetId )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(identity.assetId + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 16LL))(assetId);
      if ( !_InterlockedSub(assetId + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 24LL))(assetId);
    }
  }
  return 1;
}


// Address: 0x11b5870 | Name: _ZN3RBX13ScriptContext12usersettingsEP9lua_State
int __fastcall RBX::ScriptContext::usersettings(lua_State *thread)
{
  const boost::shared_ptr<RBX::GlobalBasicSettings> *v1; // rax
  int64_t pi; // rax
  volatile signed __int32 *assetId; // rbx
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::None) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::None,
      "UserSettings()");
  v1 = RBX::GlobalBasicSettings::singleton();
  *(_QWORD *)&identity.type = v1->px;
  pi = (int64_t)v1->pn.pi_;
  identity.assetId = pi;
  if ( pi )
    _InterlockedAdd((volatile signed __int32 *)(pi + 8), 1u);
  RBX::Lua::InstanceBridge::push(thread, (const boost::shared_ptr<RBX::Instance> *)&identity);
  assetId = (volatile signed __int32 *)identity.assetId;
  if ( identity.assetId )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(identity.assetId + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 16LL))(assetId);
      if ( !_InterlockedSub(assetId + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 24LL))(assetId);
    }
  }
  return 1;
}


// Address: 0x11b5960 | Name: _ZN3RBX13ScriptContext13pluginmanagerEP9lua_State
int __fastcall RBX::ScriptContext::pluginmanager(lua_State *thread)
{
  volatile signed __int32 *assetId; // rbx
  volatile signed __int32 *v2; // rbx
  RBX::Security::Identity identity; // [rsp+0h] [rbp-38h] BYREF
  RBX::Security::Identity v5; // [rsp+10h] [rbp-28h]

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::Plugin) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::Plugin,
      "PluginManager()");
  RBX::PluginManager::singleton();
  identity = v5;
  v5 = 0;
  RBX::Lua::InstanceBridge::push(thread, (const boost::shared_ptr<RBX::Instance> *)&identity);
  assetId = (volatile signed __int32 *)identity.assetId;
  if ( identity.assetId )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(identity.assetId + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 16LL))(assetId);
      if ( !_InterlockedSub(assetId + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 24LL))(assetId);
    }
  }
  v2 = (volatile signed __int32 *)v5.assetId;
  if ( v5.assetId )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v5.assetId + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  return 1;
}


// Address: 0x11b5ab0 | Name: _ZN3RBX13ScriptContext11loadLibraryEP9lua_State
int __fastcall RBX::ScriptContext::loadLibrary(lua_State *L)
{
  const char *v1; // rdx
  RBX::DataModel *v2; // rax
  int *v3; // rbx
  int v4; // r14d
  int v5; // ebp
  GCObject *openupval; // rdx
  const char *v7; // r14
  size_t v8; // rax
  size_t v9; // rbx
  RBX::Reflection::Tuple *v10; // r15
  size_t v11; // rbp
  unsigned __int64 v12; // rbx
  RBX::Reflection::Tuple *v13; // rbp
  const unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  int v16; // r14d
  const RBX::Security::Identity *v17; // r14
  RBX::Reflection::Tuple *v18; // r15
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  int v22; // edx
  int v23; // ecx
  int v24; // r8d
  int v25; // r9d
  _DWORD *v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // rsi
  RBX::Lua::WeakThreadRef::Node *v29; // rbx
  void (__fastcall *v30)(const InstructionV **, const InstructionV **, __int64); // rax
  GCObject *next; // rbx
  GCObject *v32; // rbp
  Value v33; // rax
  GCObject *v34; // rdi
  unsigned __int128 v36; // [rsp-20h] [rbp-168h]
  __int128 dest; // [rsp+0h] [rbp-148h] BYREF
  RBX::Reflection::Tuple *arguments; // [rsp+10h] [rbp-138h]
  int v39; // [rsp+18h] [rbp-130h]
  CallInfo *base_ci; // [rsp+20h] [rbp-128h] BYREF
  void *v41; // [rsp+28h] [rbp-120h] BYREF
  void *ptr; // [rsp+30h] [rbp-118h]
  void *v43; // [rsp+38h] [rbp-110h]
  lua_State globalStateToExecuteIn; // [rsp+40h] [rbp-108h] BYREF

  globalStateToExecuteIn.userdata = (void *)__readfsqword(0x28u);
  if ( stru_2A0F970.value )
    RBX::throw_runtime_error("LoadLibrary is not available anymore");
  if ( stru_2A0F938.value )
  {
    v1 = (xmmword_2A0F950 & 1) != 0 ? (const char *)qword_2A0F960 : (char *)&xmmword_2A0F950 + 1;
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "LoadLibrary is deprecated and is going to be removed imminently; see %s for details",
      v1);
    RBX::ScriptContext::printCallStack(L, 0, 0, 0);
    if ( stru_2A0F988.value )
    {
      v2 = RBX::DataModel::get(*(RBX::Instance **)(*((_QWORD *)L->userdata + 3) + 8LL));
      if ( v2 )
      {
        v3 = (int *)*((_QWORD *)v2 + 230);
        v4 = *v3;
        v5 = v3[1];
        if ( boost::thread_detail::enter_once_region(&stru_2A0FBA0) )
        {
          RBX::format(
            (RBX *)&globalStateToExecuteIn.env.tt,
            "%lld",
            ((unsigned __int64)(unsigned int)(v5 - (_DWORD)v3) << 32) | (unsigned int)(v4 - (_DWORD)v3));
          if ( (globalStateToExecuteIn.env.tt & 1) != 0 )
            openupval = globalStateToExecuteIn.openupval;
          else
            openupval = (GCObject *)((char *)&globalStateToExecuteIn.env.tt + 1);
          RBX::Analytics::Event::trackEvent("Game", "LoadLibrary", (const char *)openupval, 0, 0);
          if ( (globalStateToExecuteIn.env.tt & 1) != 0 )
            operator delete(globalStateToExecuteIn.openupval);
          boost::thread_detail::commit_once_region(&stru_2A0FBA0);
        }
      }
    }
  }
  v7 = RBX::Lua::throwable_lua_tostring(L, -1);
  dest = 0;
  arguments = 0;
  v8 = strlen(v7);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(&dest);
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (RBX::Reflection::Tuple *)operator new(v11);
    arguments = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v9;
    goto LABEL_20;
  }
  LOBYTE(dest) = 2 * v8;
  v10 = (RBX::Reflection::Tuple *)((char *)&dest + 1);
  if ( v8 )
LABEL_20:
    memcpy(v10, v7, v9);
  *((_BYTE *)v10 + v9) = 0;
  if ( (dest & 1) == 0 )
  {
    v12 = (unsigned __int64)(unsigned __int8)dest >> 1;
    if ( v12 )
      goto LABEL_23;
LABEL_31:
    v16 = RBX::Lua::LibraryBridge::find(L, (const std::string *)&dest);
    if ( v16 )
      goto LABEL_79;
    v17 = *(const RBX::Security::Identity **)(*((_QWORD *)L->userdata + 3) + 8LL);
    std::operator+<char>(&base_ci, "Libraries/", &dest);
    RBX::CoreScript::fetchSource(
      (boost::optional<RBX::ProtectedString> *)&globalStateToExecuteIn.env.tt,
      (const std::string *)&base_ci,
      0);
    if ( ((unsigned __int8)base_ci & 1) != 0 )
      operator delete(ptr);
    if ( LOBYTE(globalStateToExecuteIn.env.tt) )
    {
      memset(&globalStateToExecuteIn, 0, 24);
      RBX::Security::Identity::Identity(
        (RBX::Security::Identity *)&globalStateToExecuteIn.l_gt.tt,
        RBX::Security::Identities::GameScript_,
        0);
      if ( (dest & 1) != 0 )
        v18 = arguments;
      else
        v18 = (RBX::Reflection::Tuple *)((char *)&dest + 1);
      std::string::basic_string(&globalStateToExecuteIn.base, &dest);
      boost::bind<void,lua_State *,int,std::string,boost::arg<1>,boost::arg<2>,std::string>(
        (unsigned int)&globalStateToExecuteIn.base_ci,
        (unsigned int)RBX::Lua::LibraryBridge::saveLibraryResult,
        (unsigned int)&globalStateToExecuteIn.base,
        v19,
        v20,
        v21,
        dest,
        DWORD2(dest),
        (__int64)arguments,
        v39,
        (_DWORD)base_ci,
        v41,
        (char)ptr,
        (_DWORD)v43,
        globalStateToExecuteIn.next);
      globalStateToExecuteIn.stack_last = 0;
      base_ci = globalStateToExecuteIn.base_ci;
      std::string::basic_string(&v41, &globalStateToExecuteIn.nCcalls);
      boost::function2<void,lua_State *,unsigned long>::assign_to<boost::_bi::bind_t<void,void (*)(lua_State *,int,std::string),boost::_bi::list3<boost::arg<1>,boost::arg<2>,boost::_bi::value<std::string>>>>(
        (unsigned int)&globalStateToExecuteIn.stack_last,
        (unsigned int)&base_ci,
        v22,
        v23,
        v24,
        v25,
        dest,
        DWORD2(dest),
        arguments,
        v39,
        (char)base_ci,
        (_DWORD)v41,
        ptr);
      if ( ((unsigned __int8)v41 & 1) != 0 )
        operator delete(v43);
      v26 = *(_DWORD **)(*((_QWORD *)L->userdata + 3) + 8LL);
      v27 = (unsigned int)((_DWORD)v26 + 272 + v26[68])
          | ((unsigned __int64)(unsigned int)(v26[69] + (_DWORD)v26 + 272) << 32);
      if ( !v27
        || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                               + ((unsigned int)((_DWORD)v26 + 272 + v26[68])
                                | ((unsigned __int64)(unsigned int)(v26[69] + (_DWORD)v26 + 272) << 32))) != (unsigned __int8 *)L->global )
      {
        v28 = (unsigned int)((_DWORD)v26 + 344 + v26[86]);
        v27 = v28 | ((unsigned __int64)(unsigned int)(v26[87] + (_DWORD)v26 + 344) << 32);
        if ( !v27
          || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                                 + (v28 | ((unsigned __int64)(unsigned int)(v26[87] + (_DWORD)v26 + 344) << 32))) != (unsigned __int8 *)L->global )
        {
          v27 = 0;
        }
      }
      *((_QWORD *)&v36 + 1) = v27;
      *(_QWORD *)&v36 = &globalStateToExecuteIn.stack_last;
      RBX::ScriptContext::executeInNewThread(
        (RBX::ScriptContext *)&globalStateToExecuteIn.size_ci,
        v17,
        (const RBX::ProtectedString *)&globalStateToExecuteIn.l_gt.tt,
        (const char *)&globalStateToExecuteIn.gclist,
        v18,
        (boost::function2<void,lua_State *,unsigned long>)v36,
        &globalStateToExecuteIn,
        (const std::map<std::string,boost::shared_ptr<RBX::Instance>> *)dest,
        SBYTE8(dest));
      v29 = *(RBX::Lua::WeakThreadRef::Node **)&globalStateToExecuteIn.size_ci;
      if ( *(_QWORD *)&globalStateToExecuteIn.size_ci
        && !_InterlockedSub(*(volatile signed __int32 **)&globalStateToExecuteIn.size_ci, 1u) )
      {
        RBX::Lua::WeakThreadRef::Node::~Node(v29);
        operator delete(v29);
      }
      if ( globalStateToExecuteIn.stack_last )
      {
        if ( ((__int64)globalStateToExecuteIn.stack_last & 1) == 0 )
        {
          v30 = *(void (__fastcall **)(const InstructionV **, const InstructionV **, __int64))((unsigned __int64)globalStateToExecuteIn.stack_last
                                                                                             & 0xFFFFFFFFFFFFFFFELL);
          if ( v30 )
            v30(&globalStateToExecuteIn.savedpc, &globalStateToExecuteIn.savedpc, 2);
        }
        globalStateToExecuteIn.stack_last = 0;
      }
      if ( (globalStateToExecuteIn.nCcalls & 1) != 0 )
        operator delete(globalStateToExecuteIn.l_gt.value.gc);
      if ( ((__int64)globalStateToExecuteIn.base & 1) != 0 )
        operator delete(globalStateToExecuteIn.top);
      v16 = RBX::Lua::LibraryBridge::find(L, (const std::string *)&dest);
      next = globalStateToExecuteIn.next;
      if ( globalStateToExecuteIn.next )
      {
        v32 = *(GCObject **)&globalStateToExecuteIn.tt;
        if ( *(GCObject **)&globalStateToExecuteIn.tt == globalStateToExecuteIn.next )
        {
          v34 = globalStateToExecuteIn.next;
        }
        else
        {
          do
          {
            v33.gc = (GCObject *)v32[-1].th.env.value;
            if ( v33.gc )
              ((void (__fastcall *)(int *))v33.gc->ts.tsv.len)(&v32[-1].th.env.tt);
            v32 = (GCObject *)((char *)v32 - 112);
          }
          while ( next != v32 );
          v34 = globalStateToExecuteIn.next;
        }
        *(_QWORD *)&globalStateToExecuteIn.tt = next;
        operator delete(v34);
      }
      if ( LOBYTE(globalStateToExecuteIn.env.tt) )
      {
LABEL_74:
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&globalStateToExecuteIn.cachedslot);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&globalStateToExecuteIn.namecall);
        if ( ((__int64)globalStateToExecuteIn.hook & 1) != 0 )
          operator delete((void *)globalStateToExecuteIn.errfunc);
        if ( ((__int64)globalStateToExecuteIn.gclist & 1) != 0 )
          operator delete(globalStateToExecuteIn.errorJmp);
        LOBYTE(globalStateToExecuteIn.env.tt) = 0;
      }
    }
    else
    {
      lua_pushnil(L);
      std::operator+<char>(&base_ci, (const char *)&stru_42B8FD.next + 7, &dest);
      RBX::Lua::lua_pushstring(L, (const std::string *)&base_ci);
      if ( ((unsigned __int8)base_ci & 1) != 0 )
        operator delete(ptr);
      v16 = 2;
      if ( LOBYTE(globalStateToExecuteIn.env.tt) )
        goto LABEL_74;
    }
LABEL_79:
    if ( (dest & 1) == 0 )
      return v16;
LABEL_80:
    operator delete(arguments);
    return v16;
  }
  v12 = *((_QWORD *)&dest + 1);
  if ( !*((_QWORD *)&dest + 1) )
    goto LABEL_31;
LABEL_23:
  if ( (dest & 1) != 0 )
    v13 = arguments;
  else
    v13 = (RBX::Reflection::Tuple *)((char *)&dest + 1);
  v14 = *__ctype_b_loc();
  v15 = 0;
  while ( (v14[*((char *)v13 + v15)] & 0x400) != 0 )
  {
    if ( ++v15 >= v12 )
      goto LABEL_31;
  }
  lua_pushnil(L);
  std::operator+<char>(&globalStateToExecuteIn.env.tt, (const char *)&stru_42B8FD.next + 7, &dest);
  RBX::Lua::lua_pushstring(L, (const std::string *)&globalStateToExecuteIn.env.tt);
  if ( (globalStateToExecuteIn.env.tt & 1) != 0 )
    operator delete(globalStateToExecuteIn.openupval);
  v16 = 2;
  if ( (dest & 1) != 0 )
    goto LABEL_80;
  return v16;
}


// Address: 0x11b62f0 | Name: _ZN3RBX13ScriptContext4warnEP9lua_State
int __fastcall RBX::ScriptContext::warn(lua_State *L)
{
  RBX::MessageType messageType; // [rsp+0h] [rbp-4h] BYREF

  messageType = MESSAGE_WARNING;
  RBX::ScriptContext::doPrint(L, &messageType);
  return 0;
}


// Address: 0x11b6310 | Name: _ZN3RBX13ScriptContext19requireModuleScriptEP9lua_State
int __fastcall RBX::ScriptContext::requireModuleScript(lua_State *L)
{
  int v1; // ebx
  const RBX::Reflection::Type *type; // rbp
  int64_t v3; // rsi
  const RBX::Reflection::Type *v4; // rbp
  char *data; // rbp
  __int64 v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::ModuleScript>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // r14
  unsigned __int64 v10; // rdx
  char v11; // bp
  boost::shared_ptr<RBX::ModuleScript> moduleScript; // [rsp+8h] [rbp-130h] BYREF
  RBX::Reflection::Variant value; // [rsp+18h] [rbp-120h] BYREF
  RBX::Lua::LuaArguments v15; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 v16; // [rsp+110h] [rbp-28h]

  v1 = (int)L;
  v16 = __readfsqword(0x28u);
  v15.returnValue._type = RBX::Reflection::Type::getSingleton<void>();
  v15.returnValue.value.holder = 0;
  v15._vptr$Arguments = (int (**)(void))&off_289CB80;
  v15.offset = 0;
  v15.L = L;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  if ( !RBX::Lua::LuaArguments::getVariant(&v15, 1, &value) )
    goto LABEL_33;
  type = value._type;
  if ( value._type->isNumber )
  {
    if ( RBX::Network::Client::clientIsPresent(*(const RBX::Instance **)(*((_QWORD *)L->userdata + 3) + 8LL), 1)
      && !RBX::Players::isCloudEdit(*(const RBX::Instance **)(*((_QWORD *)L->userdata + 3) + 8LL)) )
    {
      RBX::throw_runtime_error("require(assetId) cannot be called from a client");
    }
    lua_settop(L, -2);
    v3 = RBX::Reflection::Variant::get<long>(&value);
    v1 = RBX::ScriptContext::requireModuleScriptFromAssetId(L, v3);
    goto LABEL_28;
  }
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != type )
    goto LABEL_33;
  v4 = value._type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v4 )
    RBX::throw_runtime_error("Variant cast failed");
  data = value.value.data;
  if ( !value.value.holder )
    data = 0;
  if ( !*(_QWORD *)data
    || (v6 = *(_QWORD *)(*(_QWORD *)data + 24LL),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
LABEL_33:
    RBX::throw_runtime_error("Attempted to call require with invalid argument(s).");
  }
  v8 = *(boost::shared_ptr<RBX::ModuleScript>::element_type **)data;
  v9 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( !v8 )
  {
    if ( !v9 )
      goto LABEL_33;
    v11 = 1;
    if ( _InterlockedSub(&v9->use_count_, 1u) )
      goto LABEL_27;
    goto LABEL_25;
  }
  lua_settop(L, -2);
  moduleScript.px = v8;
  moduleScript.pn.pi_ = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  v1 = RBX::ScriptContext::requireModuleScriptFromInstance(
         L,
         (boost::shared_ptr<RBX::ModuleScript>)__PAIR128__(v10, &moduleScript));
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
    v11 = 0;
    if ( _InterlockedSub(&v9->use_count_, 1u) )
    {
LABEL_27:
      if ( !v11 )
        goto LABEL_28;
      goto LABEL_33;
    }
LABEL_25:
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    goto LABEL_27;
  }
LABEL_28:
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  v15._vptr$Arguments = (int (**)(void))&off_289D5D0;
  if ( v15.returnValue.value.holder )
    v15.returnValue.value.holder->destruct(v15.returnValue.value.data);
  return v1;
}


// Address: 0x11b66b0 | Name: _ZN3RBX13ScriptContext9luatypeofEP9lua_State
int __fastcall RBX::ScriptContext::luatypeof(lua_State *thread)
{
  const char *v1; // rax
  const char *v2; // rax
  const char *v3; // rsi
  int v4; // eax

  if ( lua_type(thread, 1) == -1 )
    RBX::throw_runtime_error("bad argument #1 to 'typeof' (value expected)");
  if ( !lua_touserdata(thread, 1)
    || !lua_getmetatable(thread, 1)
    || (lua_getfield(thread, -1, "__type"), !lua_isstring(thread, -1))
    || (v1 = lua_tolstring(thread, -1, 0), lua_getfield(thread, -10000, v1), !lua_rawequal(thread, -1, -3)) )
  {
    v4 = lua_type(thread, 1);
    v3 = lua_typename(thread, v4);
    goto LABEL_9;
  }
  lua_settop(thread, -2);
  v2 = lua_tolstring(thread, -1, 0);
  if ( !strcmp(v2, "Object") )
  {
    lua_settop(thread, -2);
    v3 = "Instance";
LABEL_9:
    lua_pushstring(thread, v3);
  }
  return 1;
}


// Address: 0x11b67d0 | Name: _ZN3RBX13ScriptContext15debuggermanagerEP9lua_State
int __fastcall RBX::ScriptContext::debuggermanager(lua_State *thread)
{
  RBX::DataModel *v1; // rax
  RBX::StudioGameStateType StudioGameStateType; // eax
  RBX::Scripting::DebuggerManager *v3; // rax
  volatile signed __int32 *assetId; // rbx
  volatile signed __int32 *v5; // rbx
  RBX::Security::Identity identity; // [rsp+0h] [rbp-38h] BYREF
  RBX::Security::Identity v8; // [rsp+10h] [rbp-28h]

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::Plugin) )
    RBX::Security::Context::throwPermissionError(
      (const RBX::Security::Context *)&identity,
      RBX::Security::Permissions::Plugin,
      "DebuggerManager()");
  v1 = RBX::DataModel::get(*(RBX::Instance **)(*((_QWORD *)thread->userdata + 3) + 8LL));
  StudioGameStateType = RBX::DataModel::getStudioGameStateType(v1);
  v3 = RBX::Scripting::DebuggerManager::InstanceForGameStateType(StudioGameStateType);
  RBX::shared_from<RBX::Scripting::DebuggerManager>(v3);
  identity = v8;
  v8 = 0;
  RBX::Lua::InstanceBridge::push(thread, (const boost::shared_ptr<RBX::Instance> *)&identity);
  assetId = (volatile signed __int32 *)identity.assetId;
  if ( identity.assetId )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(identity.assetId + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 16LL))(assetId);
      if ( !_InterlockedSub(assetId + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 24LL))(assetId);
    }
  }
  v5 = (volatile signed __int32 *)v8.assetId;
  if ( v8.assetId )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v8.assetId + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  return 1;
}


// Address: 0x11b6940 | Name: _ZN3RBX13ScriptContext5statsEP9lua_State
int __fastcall RBX::ScriptContext::stats(lua_State *L)
{
  const RBX::ServiceProvider *v1; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v3; // r12
  RBX::Stats::StatsService *v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v8; // [rsp+0h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+10h] [rbp-38h] BYREF

  v1 = *(const RBX::ServiceProvider **)(*((_QWORD *)L->userdata + 3) + 8LL);
  if ( v1 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v1 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    v4 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v4 = RBX::ServiceProvider::create<RBX::Stats::StatsService>(v1);
  }
  else
  {
    v4 = 0;
  }
  RBX::shared_from<RBX::Stats::StatsService>(v4);
  instance = v8;
  RBX::Lua::InstanceBridge::push(L, &instance);
  pi = instance.pn.pi_;
  if ( instance.pn.pi_ )
  {
    if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return 1;
}


// Address: 0x11b6ad0 | Name: _ZN3RBX13ScriptContext7versionEP9lua_State
int __fastcall RBX::ScriptContext::version(lua_State *L)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::DebugSettings::getRobloxVersionSafe((RBX::DebugSettings *)v2);
  RBX::Lua::lua_pushstring(L, (const std::string *)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x11b6b30 | Name: _ZN3RBX13ScriptContext7setKeysEjj
void __fastcall RBX::ScriptContext::setKeys(
        RBX::ScriptContext *this,
        unsigned int scriptKey,
        unsigned int coreScriptModKey)
{
  (*(_DWORD **)((char *)&inputbuff.encodingTable[0x10000000
                                               * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 69)
                                                                                + (_DWORD)this
                                                                                + 272)].encoding
              + (unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 68))))[22] = scriptKey;
  *((_DWORD *)this + 360) = coreScriptModKey;
}


// Address: 0x11b6b60 | Name: _ZNK3RBX13ScriptContext10areKeysSetEv
bool __fastcall RBX::ScriptContext::areKeysSet(const RBX::ScriptContext *this)
{
  return *((_DWORD *)this + 360) != 1;
}


// Address: 0x11b6b70 | Name: _ZN3RBX13ScriptContext11closeStatesEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ScriptContext::closeStates(RBX::ScriptContext *this)
{
  RBX::ScriptContext *v1; // r15
  RBX::ScriptContext *v2; // r14
  FLog::Channel v3; // bl
  int v4; // eax
  const char *v5; // rsi
  __int64 v6; // r13
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rdi
  void *v9; // rdi
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v12; // r14
  boost::detail::sp_counted_base *v13; // rax
  boost::detail::sp_counted_base *v14; // r14
  volatile signed __int32 *v15; // r14
  boost::detail::sp_counted_base *v16; // rax
  boost::detail::sp_counted_base *v17; // r14
  volatile signed __int32 *v18; // r14
  _DWORD *v19; // rbx
  unsigned __int64 v21; // rsi
  lua_State *v22; // rsi
  _DWORD *v23; // rbx
  unsigned __int64 v25; // rsi
  lua_State *v26; // rsi
  const RBX::LuaAllocator *v27; // rdi
  __int128 arg1; // [rsp+0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v29; // [rsp+10h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v30; // [rsp+20h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+30h] [rbp-48h] BYREF
  size_t maxHeapCount; // [rsp+40h] [rbp-38h] BYREF
  size_t maxHeapSize[6]; // [rsp+48h] [rbp-30h] BYREF

  v1 = this;
  *((_BYTE *)this + 449) = 1;
  *((_BYTE *)this + 952) = 1;
  RBX::Lua::WeakThreadRef::reset((RBX::Lua::WeakThreadRef *)((char *)this + 160));
  RBX::ScriptContext::cleanupModules(this);
  v2 = (RBX::ScriptContext *)*((_QWORD *)this + 55);
  if ( v2 )
  {
    v3 = byte_285E1B0;
    if ( byte_285E1B0 )
    {
      v4 = RBX::Lua::YieldingThreads::waiterCount(*((const RBX::Lua::YieldingThreads **)this + 55));
      this = (RBX::ScriptContext *)v3;
      v5 = "ScriptContext::closeState -- YieldEvent->waiterCount=%d";
      FLog::FastLog(v3, "ScriptContext::closeState -- YieldEvent->waiterCount=%d", (const void *)v4);
      v2 = (RBX::ScriptContext *)*((_QWORD *)v1 + 55);
    }
  }
  *((_QWORD *)v1 + 55) = 0;
  if ( v2 )
  {
    v6 = *((_QWORD *)v2 + 1);
    if ( v6 )
    {
      v7 = *((_QWORD *)v2 + 2);
      if ( v7 == v6 )
      {
        v9 = (void *)*((_QWORD *)v2 + 1);
      }
      else
      {
        do
        {
          v8 = *(volatile signed __int32 **)(v7 - 24);
          v7 -= 24;
          if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        }
        while ( v6 != v7 );
        v9 = (void *)*((_QWORD *)v2 + 1);
      }
      *((_QWORD *)v2 + 2) = v6;
      operator delete(v9);
    }
    this = v2;
    operator delete(v2);
  }
  if ( *((_QWORD *)v1 + 151) )
  {
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)v1 + 151);
    v10 = (boost::detail::sp_counted_base *)*((_QWORD *)v1 + 152);
    job.pn.pi_ = v10;
    if ( v10 )
      _InterlockedAdd(&v10->use_count_, 1u);
    this = (RBX::ScriptContext *)&job;
    RBX::TaskScheduler::removeBlocking(*(boost::shared_ptr<RBX::TaskScheduler::Job> *)&this);
    pi = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        this = (RBX::ScriptContext *)pi;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        {
          this = (RBX::ScriptContext *)pi;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    v12 = (volatile signed __int32 *)*((_QWORD *)v1 + 152);
    *(_OWORD *)((char *)v1 + 1208) = 0;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        this = (RBX::ScriptContext *)v12;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
        {
          this = (RBX::ScriptContext *)v12;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
    }
  }
  if ( *((_QWORD *)v1 + 153) )
  {
    v30.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)v1 + 153);
    v13 = (boost::detail::sp_counted_base *)*((_QWORD *)v1 + 154);
    v30.pn.pi_ = v13;
    if ( v13 )
      _InterlockedAdd(&v13->use_count_, 1u);
    this = (RBX::ScriptContext *)&v30;
    RBX::TaskScheduler::removeBlocking(*(boost::shared_ptr<RBX::TaskScheduler::Job> *)&this);
    v14 = v30.pn.pi_;
    if ( v30.pn.pi_ )
    {
      if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
      {
        this = (RBX::ScriptContext *)v14;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        {
          this = (RBX::ScriptContext *)v14;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
        }
      }
    }
    v15 = (volatile signed __int32 *)*((_QWORD *)v1 + 154);
    *(_OWORD *)((char *)v1 + 1224) = 0;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        this = (RBX::ScriptContext *)v15;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
        {
          this = (RBX::ScriptContext *)v15;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
  }
  if ( stru_2A0F888.value && *((_QWORD *)v1 + 155) )
  {
    v29.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)v1 + 155);
    v16 = (boost::detail::sp_counted_base *)*((_QWORD *)v1 + 156);
    v29.pn.pi_ = v16;
    if ( v16 )
      _InterlockedAdd(&v16->use_count_, 1u);
    this = (RBX::ScriptContext *)&v29;
    RBX::TaskScheduler::removeBlocking(*(boost::shared_ptr<RBX::TaskScheduler::Job> *)&this);
    v17 = v29.pn.pi_;
    if ( v29.pn.pi_ )
    {
      if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
      {
        this = (RBX::ScriptContext *)v17;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        {
          this = (RBX::ScriptContext *)v17;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
    }
    v18 = (volatile signed __int32 *)*((_QWORD *)v1 + 156);
    *(_OWORD *)((char *)v1 + 1240) = 0;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        this = (RBX::ScriptContext *)v18;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
        {
          this = (RBX::ScriptContext *)v18;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
    }
  }
  if ( byte_285E1B0 )
  {
    this = (RBX::ScriptContext *)byte_285E1B0;
    FLog::FastLog(
      byte_285E1B0,
      "ScriptContext::closeState -- waitingThreads.size()=%d",
      (const void *)*((int *)v1 + 102));
  }
  while ( _InterlockedCompareExchange((volatile signed __int32 *)v1 + 104, 1, 0) )
    ;
  while ( *((_QWORD *)v1 + 51) )
  {
    this = (RBX::ScriptContext *)((char *)v1 + 368);
    std::deque<RBX::ScriptContext::WaitingThread>::pop_front((std::deque<RBX::ScriptContext::WaitingThread> *)((char *)v1 + 368));
  }
  _InterlockedCompareExchange((volatile signed __int32 *)v1 + 104, 0, 1);
  v19 = (_DWORD *)((char *)v1 + 272);
  if ( (unsigned int)((_DWORD)v1 + 272 + *((_DWORD *)v1 + 68))
     | ((unsigned __int64)(unsigned int)((_DWORD)v1 + 272 + *((_DWORD *)v1 + 69)) << 32) )
  {
    if ( byte_285E1B0 )
    {
      this = (RBX::ScriptContext *)byte_285E1B0;
      FLog::FastLog(
        byte_285E1B0,
        "ScriptContext::closeState -- state thread count %d",
        (const void *)*(*(int ***)((char *)&inputbuff.encodingTable[11].encoding
                                 + ((unsigned int)((_DWORD)v1 + 272 + *((_DWORD *)v1 + 68))
                                  | ((unsigned __int64)(unsigned int)((_DWORD)v1 + 272 + *((_DWORD *)v1 + 69)) << 32))))[3]);
      v21 = (unsigned int)((_DWORD)v19 + *v19)
          | ((unsigned __int64)(unsigned int)((_DWORD)v1 + 272 + *((_DWORD *)v1 + 69)) << 32);
    }
    RBX::ScriptContext::closeState(this, v22);
    *v19 = -(int)v19;
    *((_DWORD *)v1 + 69) = -(int)v19;
  }
  v23 = (_DWORD *)((char *)v1 + 344);
  if ( (unsigned int)((_DWORD)v1 + 344 + *((_DWORD *)v1 + 86))
     | ((unsigned __int64)(unsigned int)((_DWORD)v1 + 344 + *((_DWORD *)v1 + 87)) << 32) )
  {
    if ( byte_285E1B0 )
    {
      this = (RBX::ScriptContext *)byte_285E1B0;
      FLog::FastLog(
        byte_285E1B0,
        "ScriptContext::closeState -- state thread count %d",
        (const void *)*(*(int ***)((char *)&inputbuff.encodingTable[11].encoding
                                 + ((unsigned int)((_DWORD)v1 + 344 + *((_DWORD *)v1 + 86))
                                  | ((unsigned __int64)(unsigned int)((_DWORD)v1 + 344 + *((_DWORD *)v1 + 87)) << 32))))[3]);
      v25 = (unsigned int)((_DWORD)v23 + *v23)
          | ((unsigned __int64)(unsigned int)((_DWORD)v1 + 344 + *((_DWORD *)v1 + 87)) << 32);
    }
    RBX::ScriptContext::closeState(this, v26);
    *v23 = -(int)v23;
    *((_DWORD *)v1 + 87) = -(int)v23;
  }
  v27 = (const RBX::LuaAllocator *)*((_QWORD *)v1 + 150);
  if ( v27 )
  {
    RBX::LuaAllocator::getHeapStats(v27, (size_t *)&arg1 + 1, (size_t *)&arg1, maxHeapSize, &maxHeapCount);
    if ( byte_285E1B0 )
    {
      FLog::FastLog(
        byte_285E1B0,
        "ScriptContext::closeState -- heapSize=%u heapCount=%u",
        *((const void **)&arg1 + 1),
        (const void *)arg1,
        0);
      if ( byte_285E1B0 )
        FLog::FastLog(
          byte_285E1B0,
          "ScriptContext::closeState -- maxHeapSize=%u maxHeapCount=%u",
          (const void *)maxHeapSize[0],
          (const void *)maxHeapCount,
          0);
    }
    RBX::LuaAllocator::clearHeapMax(*((RBX::LuaAllocator **)v1 + 150));
    if ( !contextCount.v && arg1 != 0 )
      RBX::StandardOut::printf(MESSAGE_ERROR, "Script memory leaks: %d bytes, %d blocks", DWORD2(arg1), (_DWORD)arg1);
  }
}


// Address: 0x11b7170 | Name: _ZN3RBX13ScriptContext14cleanupModulesEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ScriptContext::cleanupModules(RBX::ScriptContext *this)
{
  char *v2; // rbx
  char *v3; // r12
  boost::detail::sp_counted_base *v4; // rax
  boost::weak_ptr<RBX::ModuleScript> v5; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  char *v7; // rcx
  char *v8; // rax
  __int64 v9; // rbx
  bool v10; // zf
  boost::weak_ptr<RBX::ModuleScript> weakModule; // [rsp+8h] [rbp-30h] BYREF

  v2 = (char *)*((_QWORD *)this + 62);
  v3 = (char *)this + 504;
  if ( v2 != (char *)this + 504 )
  {
    do
    {
      weakModule.px = (boost::weak_ptr<RBX::ModuleScript>::element_type *)*((_QWORD *)v2 + 4);
      v4 = (boost::detail::sp_counted_base *)*((_QWORD *)v2 + 5);
      weakModule.pn.pi_ = v4;
      if ( v4 )
        _InterlockedAdd(&v4->weak_count_, 1u);
      v5.px = &weakModule;
      RBX::ModuleScript::cleanupAndResetState(v5);
      pi = weakModule.pn.pi_;
      if ( weakModule.pn.pi_ && !_InterlockedSub(&weakModule.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      v7 = (char *)*((_QWORD *)v2 + 1);
      if ( v7 )
      {
        do
        {
          v8 = v7;
          v7 = *(char **)v7;
        }
        while ( v7 );
      }
      else
      {
        v8 = (char *)*((_QWORD *)v2 + 2);
        if ( *(char **)v8 != v2 )
        {
          v9 = (__int64)(v2 + 16);
          do
          {
            v8 = *(char **)(*(_QWORD *)v9 + 16LL);
            v10 = *(_QWORD *)v8 == *(_QWORD *)v9;
            v9 = *(_QWORD *)v9 + 16LL;
          }
          while ( !v10 );
        }
      }
      v2 = v8;
    }
    while ( v8 != v3 );
  }
  std::__tree<boost::weak_ptr<RBX::ModuleScript>>::destroy(
    (std::__tree<boost::weak_ptr<RBX::ModuleScript>> *)((char *)this + 496),
    *((std::__tree<boost::weak_ptr<RBX::ModuleScript>>::__node_pointer *)this + 63));
  *((_QWORD *)this + 62) = v3;
  *(_OWORD *)((char *)this + 504) = 0;
}


// Address: 0x11b7290 | Name: _ZN3RBX13ScriptContext10closeStateEP9lua_State
void __fastcall RBX::ScriptContext::closeState(RBX::ScriptContext *this, lua_State *globalState)
{
  RobloxExtraSpace *userdata; // r12
  RobloxExtraSpace *i; // rbx

  if ( globalState )
    userdata = (RobloxExtraSpace *)globalState->userdata;
  else
    userdata = 0;
  RBX::Lua::dumpThreadRefCounts();
  for ( i = userdata->shared.px->allThreads.head_ref.next; i; i = i->next )
    RBX::Lua::WeakThreadRef::Node::eraseAllRefs(i->node.px);
  RBX::Lua::dumpThreadRefCounts();
  RBX::Lua::dumpThreadRefCounts();
  lua_close(globalState);
  RBX::Lua::dumpThreadRefCounts();
  _InterlockedSub(&contextCount.v, 1u);
  if ( userdata )
  {
    RobloxExtraSpace::~RobloxExtraSpace(userdata);
    operator delete(userdata);
  }
}


// Address: 0x11b7390 | Name: _ZN3RBX13ScriptContextC2Ev
void __fastcall RBX::ScriptContext::ScriptContext(RBX::ScriptContext *this)
{
  int v1; // eax
  int v2; // eax
  const boost::unordered::detail::false_type *v3; // rax
  __int64 v4; // rcx
  const boost::unordered::detail::false_type *v5; // rdx
  __int64 v6; // rsi
  const boost::unordered::detail::false_type *v7; // rdx
  __int64 v8; // rax
  unsigned int i; // ebp
  const char *v10; // rsi
  RBX::Profiler::Token Token; // r12
  RBX::Profiler::Token *v12; // rax
  char v13; // [rsp+10h] [rbp-98h] BYREF
  char v14[15]; // [rsp+11h] [rbp-97h] BYREF
  void *ptr; // [rsp+20h] [rbp-88h]
  char *v16; // [rsp+28h] [rbp-80h]
  std::vector<unsigned long> *v17; // [rsp+30h] [rbp-78h]
  char *v18; // [rsp+38h] [rbp-70h]
  char *v19; // [rsp+40h] [rbp-68h]
  char *v20; // [rsp+48h] [rbp-60h]
  char *v21; // [rsp+50h] [rbp-58h]
  char *v22; // [rsp+58h] [rbp-50h]
  char *v23; // [rsp+60h] [rbp-48h]
  char *v24; // [rsp+68h] [rbp-40h]
  unsigned __int64 __x[7]; // [rsp+70h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28A0C88;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28A0300;
  *((_QWORD *)this + 17) = &off_28A0448;
  *((_DWORD *)this + 42) = 0;
  *((_BYTE *)this + 152) = 0;
  *((_QWORD *)this + 18) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *((_QWORD *)this + 20) = &off_28A1B10;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 28) = 0x3FA999999999999ALL;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_BYTE *)this + 256) = 1;
  *((_DWORD *)this + 66) = 0;
  v1 = -((_DWORD)this + 272);
  *((_DWORD *)this + 68) = v1;
  *((_DWORD *)this + 69) = v1;
  *(_OWORD *)((char *)this + 280) = 0;
  *((_QWORD *)this + 37) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_BYTE *)this + 328) = 1;
  *((_DWORD *)this + 84) = 0;
  v2 = -((_DWORD)this + 344);
  *((_DWORD *)this + 86) = v2;
  *((_DWORD *)this + 87) = v2;
  *((_QWORD *)this + 44) = 2981592030LL;
  *((_QWORD *)this + 45) = 279384709;
  *((_OWORD *)this + 25) = 0;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_BYTE *)this + 449) = 0;
  *((_OWORD *)this + 30) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *((_QWORD *)this + 55) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  *((_BYTE *)this + 472) = 0;
  *((_QWORD *)this + 62) = (char *)this + 504;
  *((_DWORD *)this + 130) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_BYTE *)this + 544) = 0;
  *((_QWORD *)this + 69) = 0x7FEFFFFFFFFFFFFFLL;
  *((_BYTE *)this + 560) = 0;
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
  *((_QWORD *)this + 71) = *(_QWORD *)&v7->gap0;
  *((_QWORD *)this + 72) = 0;
  *((_DWORD *)this + 146) = 1065353216;
  *((_OWORD *)this + 38) = 0;
  *((_OWORD *)this + 37) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 40) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_BYTE *)this + 664) = 1;
  *((_OWORD *)this + 42) = 0;
  *((_QWORD *)this + 86) = 0x3FA999999999999ALL;
  *(_OWORD *)((char *)this + 696) = 0;
  *((_QWORD *)this + 89) = 0;
  *((_BYTE *)this + 720) = 1;
  *(_OWORD *)((char *)this + 728) = 0;
  *((_QWORD *)this + 93) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 47) = 0;
  *((_QWORD *)this + 96) = 0;
  *((_BYTE *)this + 776) = 1;
  v24 = (char *)this + 160;
  v23 = (char *)this + 368;
  v22 = (char *)this + 496;
  *((RBX::Time *)this + 98) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 99) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_OWORD *)this + 50) = 0;
  *((RBX::Time *)this + 102) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_BYTE *)this + 824) = 1;
  *((_OWORD *)this + 52) = 0;
  *((_QWORD *)this + 106) = 0x3FA999999999999ALL;
  *(_OWORD *)((char *)this + 856) = 0;
  *((_QWORD *)this + 109) = 0;
  *((_BYTE *)this + 880) = 1;
  *(_OWORD *)((char *)this + 888) = 0;
  *((_QWORD *)this + 113) = 0;
  *((_QWORD *)this + 114) = 0x3FA999999999999ALL;
  *(_OWORD *)((char *)this + 920) = 0;
  *((_QWORD *)this + 117) = 0;
  *((_BYTE *)this + 944) = 1;
  *((_BYTE *)this + 952) = 0;
  v17 = (RBX::ScriptContext *)((char *)this + 1032);
  *((_OWORD *)this + 65) = 0;
  *((_OWORD *)this + 64) = 0;
  *((_OWORD *)this + 63) = 0;
  *((_OWORD *)this + 62) = 0;
  *((_OWORD *)this + 61) = 0;
  *((_OWORD *)this + 60) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 1056));
  *((_BYTE *)this + 1096) = 0;
  *((_OWORD *)this + 69) = 0x10u;
  *((_DWORD *)this + 280) = 1065353216;
  *(_OWORD *)((char *)this + 1128) = 0;
  *((_BYTE *)this + 1144) = 0;
  *((_OWORD *)this + 72) = 0x10u;
  *((_DWORD *)this + 292) = 1065353216;
  *(_OWORD *)((char *)this + 1176) = 0;
  *((_OWORD *)this + 77) = 0;
  *((_OWORD *)this + 76) = 0;
  *((_OWORD *)this + 75) = 0;
  *((_QWORD *)this + 156) = 0;
  v16 = (char *)this + 1256;
  boost::thread::thread((boost::thread *)((char *)this + 1256));
  v20 = (char *)this + 1272;
  v21 = (char *)this + 1056;
  boost::mutex::mutex((boost::mutex *)((char *)this + 1272));
  v19 = (char *)this + 1312;
  boost::condition_variable::condition_variable((boost::condition_variable *)((char *)this + 1312));
  *((_BYTE *)this + 1400) = 0;
  *((RBX::Time *)this + 176) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_OWORD *)this + 89) = 0;
  *((_QWORD *)this + 177) = (char *)this + 1424;
  *((_DWORD *)this + 360) = 1;
  ptr = 0;
  v13 = 28;
  strcpy(v14, "Script Context");
  v8 = *(_QWORD *)this;
  v18 = (char *)this + 1424;
  (*(void (__fastcall **)(RBX::ScriptContext *, char *))(v8 + 112))(this, &v13);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  *((_QWORD *)this + 149) = RBX::Profiler::getToken("Script", "$OverflowToken", -1);
  for ( i = 0; i < 0x64; ++i )
  {
    RBX::format((RBX *)&v13, "$UserToken_%d", i);
    v10 = v14;
    if ( (v13 & 1) != 0 )
      v10 = (const char *)ptr;
    Token = RBX::Profiler::getToken("Script", v10, -1);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    __x[0] = Token;
    v12 = (RBX::Profiler::Token *)*((_QWORD *)this + 130);
    if ( v12 == *((RBX::Profiler::Token **)this + 131) )
    {
      std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(v17, __x);
    }
    else
    {
      *v12 = Token;
      *((_QWORD *)this + 130) = v12 + 1;
    }
  }
}


// Address: 0x11b80d0 | Name: _ZN3RBX13ScriptContextD2Ev
void __fastcall RBX::ScriptContext::~ScriptContext(RBX::ScriptContext *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  void *v6; // rbx
  _QWORD *v7; // r14
  __int64 v8; // r12
  void **v9; // rbx
  _QWORD *v10; // r14
  __int64 v11; // r12
  _QWORD *v12; // rbx
  void *v13; // rdi
  void *v14; // rdi
  void *v15; // rdi
  void *v16; // rdi
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  volatile signed __int32 *v21; // rbx
  _QWORD *v22; // r14
  __int64 v23; // r12
  _QWORD *v24; // rbx
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  _QWORD *v27; // r14
  __int64 v28; // r12
  __int64 v29; // rbx
  volatile signed __int32 *v30; // rdi
  void *v31; // rdi
  volatile signed __int32 *v32; // rbx
  void **v33; // r14
  void **v34; // rbx
  void **v35; // r12
  __int64 v36; // rcx
  __int64 v37; // rax
  volatile signed __int32 *v38; // rbx
  volatile signed __int32 *v39; // rbx

  *(_QWORD *)this = &off_28A0300;
  *((_QWORD *)this + 17) = &off_28A0448;
  std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *)this
  + 59,
    *((std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > >::__node_pointer *)this
    + 178));
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 1312)) == 4 )
    ;
  while ( pthread_cond_destroy((pthread_cond_t *)((char *)this + 1352)) == 4 )
    ;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 1272)) == 4 )
    ;
  boost::thread::detach((boost::thread *)((char *)this + 1256));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 158);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 156);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 154);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 152);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (void *)*((_QWORD *)this + 150);
  if ( v6 )
  {
    RBX::LuaAllocator::~LuaAllocator(*((RBX::LuaAllocator **)this + 150));
    operator delete(v6);
  }
  v7 = (_QWORD *)*((_QWORD *)this + 148);
  if ( v7 )
  {
    if ( *((_QWORD *)this + 145) )
    {
      v8 = *((_QWORD *)this + 144);
      v9 = (void **)v7[v8];
      do
      {
        v7[v8] = *v9;
        if ( ((_BYTE)v9[2] & 1) != 0 )
          operator delete(v9[4]);
        operator delete(v9);
        --*((_QWORD *)this + 145);
        v9 = (void **)v7[v8];
      }
      while ( v9 );
      v7 = (_QWORD *)*((_QWORD *)this + 148);
    }
    operator delete(v7);
    *(_OWORD *)((char *)this + 1176) = 0;
  }
  v10 = (_QWORD *)*((_QWORD *)this + 142);
  if ( v10 )
  {
    if ( *((_QWORD *)this + 139) )
    {
      v11 = *((_QWORD *)this + 138);
      v12 = (_QWORD *)v10[v11];
      do
      {
        v10[v11] = *v12;
        v13 = (void *)v12[3];
        if ( v13 )
        {
          v12[4] = v13;
          operator delete(v13);
        }
        operator delete(v12);
        --*((_QWORD *)this + 139);
        v12 = (_QWORD *)v10[v11];
      }
      while ( v12 );
      v10 = (_QWORD *)*((_QWORD *)this + 142);
    }
    operator delete(v10);
    *(_OWORD *)((char *)this + 1128) = 0;
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 1056)) == 4 )
    ;
  v14 = (void *)*((_QWORD *)this + 129);
  if ( v14 )
  {
    *((_QWORD *)this + 130) = v14;
    operator delete(v14);
  }
  v15 = (void *)*((_QWORD *)this + 126);
  if ( v15 )
  {
    *((_QWORD *)this + 127) = v15;
    operator delete(v15);
  }
  v16 = (void *)*((_QWORD *)this + 123);
  if ( v16 )
  {
    *((_QWORD *)this + 124) = v16;
    operator delete(v16);
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 122);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 121);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 120);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 113);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 105);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 92);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 85);
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 78);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = (_QWORD *)*((_QWORD *)this + 75);
  if ( v22 )
  {
    if ( *((_QWORD *)this + 72) )
    {
      v23 = *((_QWORD *)this + 71);
      v24 = (_QWORD *)v22[v23];
      do
      {
        v22[v23] = *v24;
        RBX::ScriptContext::AssetModuleInfo::~AssetModuleInfo((RBX::ScriptContext::AssetModuleInfo *)(v24 + 3));
        operator delete(v24);
        --*((_QWORD *)this + 72);
        v24 = (_QWORD *)v22[v23];
      }
      while ( v24 );
      v22 = (_QWORD *)*((_QWORD *)this + 75);
    }
    operator delete(v22);
    *((_OWORD *)this + 37) = 0;
  }
  std::__tree<boost::weak_ptr<RBX::ModuleScript>>::destroy(
    (std::__tree<boost::weak_ptr<RBX::ModuleScript>> *)((char *)this + 496),
    *((std::__tree<boost::weak_ptr<RBX::ModuleScript>>::__node_pointer *)this + 63));
  v25 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = (_QWORD *)*((_QWORD *)this + 55);
  if ( v27 )
  {
    v28 = v27[1];
    if ( v28 )
    {
      v29 = v27[2];
      if ( v29 == v28 )
      {
        v31 = (void *)v27[1];
      }
      else
      {
        do
        {
          v30 = *(volatile signed __int32 **)(v29 - 24);
          v29 -= 24;
          if ( v30 && !_InterlockedSub(v30 + 2, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
        }
        while ( v28 != v29 );
        v31 = (void *)v27[1];
      }
      v27[2] = v28;
      operator delete(v31);
    }
    operator delete(v27);
  }
  v32 = (volatile signed __int32 *)*((_QWORD *)this + 54);
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v33 = (void **)((char *)this + 368);
  std::__deque_base<RBX::ScriptContext::WaitingThread>::clear((std::__deque_base<RBX::ScriptContext::WaitingThread> *)((char *)this + 368));
  v34 = (void **)*((_QWORD *)this + 47);
  v35 = (void **)*((_QWORD *)this + 48);
  if ( v34 != v35 )
  {
    do
      operator delete(*v34++);
    while ( v35 != v34 );
    v36 = *((_QWORD *)this + 47);
    v37 = *((_QWORD *)this + 48);
    if ( v37 != v36 )
      *((_QWORD *)this + 48) = v37 + (~(v37 - 8 - v36) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v33 )
    operator delete(*v33);
  v38 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  if ( v38 )
  {
    if ( !_InterlockedSub(v38 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  v39 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v39 )
  {
    if ( !_InterlockedSub(v39 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)((char *)this + 160));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x11b8750 | Name: _ZN3RBX13ScriptContextD0Ev
void __fastcall RBX::ScriptContext::~ScriptContext(RBX::ScriptContext *this)
{
  RBX::ScriptContext::~ScriptContext(this);
  operator delete(this);
}


// Address: 0x11b8770 | Name: _ZN3RBX13ScriptContext19getScriptStatsTypedERNSt3__16vectorINS0_10ScriptStatENS1_9allocatorIS3_EEEE
void __fastcall RBX::ScriptContext::getScriptStatsTyped(
        RBX::ScriptContext *this,
        std::vector<RBX::ScriptContext::ScriptStat> *result)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // r14
  _QWORD *v4; // rdx
  const std::string *v5; // rbx
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  const std::string *v10; // r12
  std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > >::iterator v11; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__tree_node<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,void *> *,long>::__iter_pointer v12; // rbp
  __int64 v13; // rbp
  RBX::Time v14; // xmm0_8
  unsigned __int32 v15; // r13d
  unsigned __int32 v16; // esi
  unsigned __int32 v17; // esi
  int v18; // edx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // edi
  int v22; // ebx
  int v23; // edi
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rbx
  RBX::Time v27; // xmm0_8
  unsigned __int32 v28; // eax
  unsigned __int32 v29; // ecx
  __int64 v30; // rdx
  int v31; // ebp
  int v32; // esi
  int v33; // edi
  int v34; // esi
  __int64 v35; // r13
  char *v36; // r13
  char *v37; // rbx
  volatile signed __int32 *v38; // rbp
  void *v39; // rdi
  _QWORD *v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // r14
  bool v43; // zf
  _OWORD v44[3]; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+40h] [rbp-98h]
  double v47; // [rsp+48h] [rbp-90h]
  int v48; // [rsp+50h] [rbp-88h]
  std::vector<RBX::ScriptContext::ScriptStat> *v49; // [rsp+58h] [rbp-80h]
  _QWORD *v50; // [rsp+60h] [rbp-78h]
  std::__tree_end_node<std::__tree_node_base<void *> *> *v51; // [rsp+68h] [rbp-70h]
  std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *v52; // [rsp+70h] [rbp-68h]
  char v53; // [rsp+78h] [rbp-60h] BYREF
  void *v54; // [rsp+88h] [rbp-50h]
  __int128 v55; // [rsp+90h] [rbp-48h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-38h]

  v49 = result;
  v2 = (_QWORD *)*((_QWORD *)this + 60);
  if ( !v2 )
    RBX::throw_runtime_error("Script stats collection is not enabled");
  v3 = (_QWORD *)*v2;
  v4 = v2 + 1;
  if ( v3 != v4 )
  {
    v52 = (std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *)((char *)this + 1416);
    v51 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 1424);
    v5 = (const std::string *)&v53;
    v50 = v4;
    do
    {
      std::string::basic_string(v5, v3 + 4);
      *(_OWORD *)ptr = 0;
      memset(v44, 0, sizeof(v44));
      v46 = 0;
      std::string::operator=((soap *)v44, (int)v5, v6, v7, v8, v9);
      v10 = v5;
      v11.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>>>::find<std::string>(
                     v52,
                     v5).__ptr_;
      v12 = v11.__ptr_;
      if ( v11.__ptr_ == v51 )
      {
        std::string::assign((char *)&v44[1] + 8, "[Unknown]");
      }
      else
      {
        std::string::basic_string(&v55, &v11.__ptr_[7]);
        if ( (BYTE8(v44[1]) & 1) != 0 )
        {
          **((_BYTE **)&v44[2] + 1) = 0;
          *(_QWORD *)&v44[2] = 0;
        }
        else
        {
          WORD4(v44[1]) = 0;
        }
        std::string::reserve((char *)&v44[1] + 8, 0);
        *((_QWORD *)&v44[2] + 1) = v56;
        *(_OWORD *)((char *)&v44[1] + 8) = v55;
        if ( ptr != (void **)&v12[10] )
          std::vector<boost::shared_ptr<RBX::Instance>>::assign<boost::shared_ptr<RBX::Instance>*>(
            (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr,
            (boost::shared_ptr<RBX::Instance> *)v12[10].__left_,
            (boost::shared_ptr<RBX::Instance> *)v12[11].__left_);
      }
      v13 = v3[7];
      v14.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( *(double *)(v13 + 2072) != v14.sec )
      {
        *(double *)(v13 + 2072) = v14.sec;
        v15 = (int)((v14.sec - *(double *)(v13 + 2064)) * 2048.0);
        v16 = _InterlockedExchange((volatile __int32 *)(v13 + 2048), v15);
        if ( v16 < v15 )
        {
          v17 = v16 + 1;
          if ( v17 <= v15 )
          {
            v18 = *(_DWORD *)(v13 + 2052);
            do
            {
              v19 = v17 & 0x7FF;
              v20 = *(char *)(v13 + v19);
              if ( v20 > 0 )
              {
                v21 = v20 & 7;
                if ( (unsigned int)(v20 - 1) >= 7 )
                {
                  v22 = v21 - v20;
                  do
                  {
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    v22 += 8;
                  }
                  while ( v22 );
                }
                if ( (v20 & 7) != 0 )
                {
                  v23 = -v21;
                  do
                  {
                    _InterlockedSub((volatile signed __int32 *)(v13 + 2056), 1u);
                    ++v23;
                  }
                  while ( v23 );
                }
              }
              *(_BYTE *)(v13 + v19) = v18;
              if ( v18 > 0 )
              {
                v24 = (v18 & 7) - v18;
                if ( (unsigned int)(v18 - 1) >= 7 )
                {
                  do
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    v24 += 8;
                  }
                  while ( v24 );
                }
                if ( (v18 & 7) != 0 )
                {
                  v25 = -(v18 & 7);
                  do
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v13 + 2056), 1u);
                    ++v25;
                  }
                  while ( v25 );
                }
              }
              ++v17;
            }
            while ( v17 <= v15 );
          }
        }
      }
      v47 = (double)*(int *)(v13 + 2056) * 0.00048828125 * 100.0;
      v26 = v3[9];
      v27.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( *(double *)(v26 + 2064) != v27.sec )
      {
        *(double *)(v26 + 2064) = v27.sec;
        v28 = (int)((v27.sec - *(double *)(v26 + 2056)) * 2048.0);
        v29 = _InterlockedExchange((volatile __int32 *)(v26 + 2048), v28);
        if ( v29 < v28 )
        {
          while ( ++v29 <= v28 )
          {
            v30 = v29 & 0x7FF;
            v31 = *(char *)(v26 + v30);
            if ( v31 > 0 )
            {
              v32 = v31 & 7;
              if ( (unsigned int)(v31 - 1) >= 7 )
              {
                v33 = v32 - v31;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  v33 += 8;
                }
                while ( v33 );
              }
              if ( (v31 & 7) != 0 )
              {
                v34 = -v32;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)(v26 + 2052), 1u);
                  ++v34;
                }
                while ( v34 );
              }
            }
            *(_BYTE *)(v26 + v30) = 0;
          }
        }
      }
      v48 = *(_DWORD *)(v26 + 2052) / 2;
      v35 = *((_QWORD *)v49 + 1);
      if ( v35 == *((_QWORD *)v49 + 2) )
      {
        std::vector<RBX::ScriptContext::ScriptStat>::__push_back_slow_path<RBX::ScriptContext::ScriptStat const&>(
          v49,
          (const RBX::ScriptContext::ScriptStat *)v44);
      }
      else
      {
        std::string::basic_string(*((_QWORD *)v49 + 1), v44);
        std::string::basic_string(v35 + 24, (char *)&v44[1] + 8);
        std::vector<boost::shared_ptr<RBX::Instance>>::vector(
          (std::vector<boost::shared_ptr<RBX::Instance>> *)(v35 + 48),
          (const std::vector<boost::shared_ptr<RBX::Instance>> *)ptr);
        *(_DWORD *)(v35 + 80) = v48;
        *(double *)(v35 + 72) = v47;
        *((_QWORD *)v49 + 1) += 88LL;
      }
      v36 = (char *)ptr[0];
      if ( ptr[0] )
      {
        v37 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v39 = ptr[0];
        }
        else
        {
          do
          {
            v38 = (volatile signed __int32 *)*((_QWORD *)v37 - 1);
            if ( v38 )
            {
              if ( !_InterlockedSub(v38 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
                if ( !_InterlockedSub(v38 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
              }
            }
            v37 -= 16;
          }
          while ( v36 != v37 );
          v39 = ptr[0];
        }
        ptr[1] = v36;
        operator delete(v39);
      }
      if ( (BYTE8(v44[1]) & 1) != 0 )
        operator delete(*((void **)&v44[2] + 1));
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[1]);
      v5 = v10;
      if ( (v53 & 1) != 0 )
        operator delete(v54);
      v40 = (_QWORD *)v3[1];
      if ( v40 )
      {
        do
        {
          v41 = v40;
          v40 = (_QWORD *)*v40;
        }
        while ( v40 );
      }
      else
      {
        v41 = (_QWORD *)v3[2];
        if ( (_QWORD *)*v41 != v3 )
        {
          v42 = (__int64)(v3 + 2);
          do
          {
            v41 = *(_QWORD **)(*(_QWORD *)v42 + 16LL);
            v43 = *v41 == *(_QWORD *)v42;
            v42 = *(_QWORD *)v42 + 16LL;
          }
          while ( !v43 );
        }
      }
      v3 = v41;
    }
    while ( v41 != v50 );
  }
}


// Address: 0x11b8df0 | Name: _ZN3RBX13ScriptContext18setShutdownTimeoutEd
void __fastcall RBX::ScriptContext::setShutdownTimeout(RBX::ScriptContext *this, double a2, double seconds)
{
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF
  double v4; // [rsp+18h] [rbp-10h]

  if ( a2 != 0.0 && !*((_BYTE *)this + 544) )
  {
    v4 = a2;
    v3.m = (boost::mutex *)((char *)this + 1272);
    v3.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v3);
    *((double *)this + 69) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + v4;
    *((_BYTE *)this + 544) = 1;
    if ( v3.is_locked )
      boost::mutex::unlock(v3.m);
  }
}


// Address: 0x11b8e90 | Name: _ZN3RBX13ScriptContext13sandboxThreadEP9lua_State
void __fastcall RBX::ScriptContext::sandboxThread(lua_State *thread)
{
  lua_createtable(thread, 0, 0);
  lua_createtable(thread, 0, 0);
  lua_pushstring(thread, "The metatable is locked");
  lua_setfield(thread, -2, "__metatable");
  lua_pushlstring(thread, "__index", 7u);
  lua_pushvalue(thread, -10002);
  lua_settable(thread, -3);
  lua_setmetatable(thread, -2);
  lua_replace(thread, -10002);
}


// Address: 0x11b8f20 | Name: _ZN3RBX13ScriptContext27setThreadIdentityAndSandboxEP9lua_StateRKNS_8Security8IdentityERKN5boost10shared_ptrINS_18LuaSourceContainerEEE
// write access to const memory has been detected, the output may be wrong!
void __fastcall RBX::ScriptContext::setThreadIdentityAndSandbox(
        lua_State *thread,
        const RBX::Security::Identity *identity,
        const boost::shared_ptr<RBX::LuaSourceContainer> *source)
{
  void *userdata; // r14
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rdi

  RBX::ScriptContext::sandboxThread(thread);
  if ( thread )
  {
    *((RBX::Security::Identity *)thread->userdata + 3) = *identity;
    userdata = thread->userdata;
  }
  else
  {
    *(RBX::Security::Identity *)&inputbuff.encodingTable[0].bitLength = *identity;
    userdata = 0;
  }
  *((_QWORD *)userdata + 8) = source->px;
  pi = source->pn.pi_;
  v6 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
  if ( pi != (boost::detail::sp_counted_base *)v6 )
  {
    if ( pi )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v6 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
    }
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
    *((_QWORD *)userdata + 9) = pi;
  }
}


// Address: 0x11b8fb0 | Name: _ZNK3RBX13ScriptContext14getThreadCountEv
size_t __fastcall RBX::ScriptContext::getThreadCount(const RBX::ScriptContext *this)
{
  __int64 v1; // rcx
  size_t result; // rax
  __int64 v3; // rdx

  v1 = (unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 68));
  if ( v1 | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 69) + (_DWORD)this + 272) << 32) )
    result = *(*(int ***)((char *)&inputbuff.encodingTable[11].encoding
                        + (v1 | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 69) + (_DWORD)this + 272) << 32))))[3];
  else
    result = 0;
  v3 = (unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 86));
  if ( v3 | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 87) + (_DWORD)this + 344) << 32) )
    result += *(*(int ***)((char *)&inputbuff.encodingTable[11].encoding
                         + (v3 | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 87) + (_DWORD)this + 344) << 32))))[3];
  return result;
}


// Address: 0x11b9010 | Name: _ZN3RBX13ScriptContext17getThreadIdentityEP9lua_State
RBX::Security::Identity __fastcall RBX::ScriptContext::getThreadIdentity(lua_State *thread)
{
  RBX::Security::Identity v2; // [rsp+0h] [rbp-18h] BYREF
  RBX::Security::Identity result; // 0:eax.4,8:rdx.8

  if ( thread )
    v2 = (RBX::Security::Identity)*((_OWORD *)thread->userdata + 3);
  else
    RBX::Security::Identity::Identity(&v2, RBX::Security::Identities::Anonymous, 0);
  result.type = v2.type;
  result.assetId = v2.assetId;
  return result;
}


// Address: 0x11b90c0 | Name: _ZN3RBX13ScriptContext17registerUnusedRefEP9lua_Statei
void __fastcall RBX::ScriptContext::registerUnusedRef(lua_State *thread, int refId)
{
  RBX::ScriptContext::registerUnusedRef(
    *(RBX::ScriptContext **)(*((_QWORD *)thread->userdata + 3) + 8LL),
    thread->global,
    refId);
}


// Address: 0x11b90e0 | Name: _ZN3RBX13ScriptContext17registerUnusedRefEP12global_Statei
void __fastcall RBX::ScriptContext::registerUnusedRef(RBX::ScriptContext *this, global_State *G, int refId)
{
  _QWORD *v4; // rax
  int *v5; // rcx
  int __args; // [rsp+Ch] [rbp-2Ch] BYREF
  boost::unique_lock<boost::mutex> v7; // [rsp+10h] [rbp-28h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<global_State *const,std::vector<int> > >,global_State *,std::vector<int>,boost::hash<global_State *>,std::equal_to<global_State *> > >::key_type k; // [rsp+20h] [rbp-18h] BYREF

  k = G;
  __args = refId;
  v7.m = (boost::mutex *)((char *)this + 1056);
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<global_State * const,std::vector<int>>>,global_State *,std::vector<int>,boost::hash<global_State *>,std::equal_to<global_State *>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<global_State *const,std::vector<int> > >,global_State *,std::vector<int>,boost::hash<global_State *>,std::equal_to<global_State *> > > *)((char *)this + 1096),
         &k);
  v5 = (int *)v4[2];
  if ( (unsigned __int64)v5 >= v4[3] )
  {
    std::vector<int>::__emplace_back_slow_path<int &>((std::vector<int> *)(v4 + 1), &__args);
    if ( !v7.is_locked )
      return;
    goto LABEL_5;
  }
  *v5 = refId;
  v4[2] = v5 + 1;
  if ( v7.is_locked )
LABEL_5:
    boost::mutex::unlock(v7.m);
}


// Address: 0x11b91a0 | Name: _ZN3RBX13ScriptContext15clearUnusedRefsEv
void __fastcall RBX::ScriptContext::clearUnusedRefs(RBX::ScriptContext *this)
{
  char *v2; // rbx
  char *v3; // r12
  _DWORD *v4; // r13
  __int64 v5; // rax
  lua_State_0 *v6; // rdi
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rbp
  __int64 v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<global_State *const,std::vector<int> > >,global_State *,std::vector<int>,boost::hash<global_State *>,std::equal_to<global_State *> > >::value_type *v14; // rax
  int *v15; // rbp
  int *i; // r14
  __int64 v17; // r14
  __int64 v18; // rbp
  _QWORD *v19; // rbx
  void *v20; // rdi
  __int64 v21; // rdx
  boost::unique_lock<boost::mutex> v22; // [rsp+0h] [rbp-48h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<global_State *const,std::vector<int> > >,global_State *,std::vector<int>,boost::hash<global_State *>,std::equal_to<global_State *> > > *v23; // [rsp+10h] [rbp-38h]

  v22.m = (boost::mutex *)((char *)this + 1056);
  v22.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v22);
  v2 = (char *)this + 208;
  v3 = (char *)this + 352;
  v23 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<global_State *const,std::vector<int> > >,global_State *,std::vector<int>,boost::hash<global_State *>,std::equal_to<global_State *> > > *)((char *)this + 1096);
  do
  {
    v4 = v2 + 64;
    v5 = (unsigned int)((_DWORD)v2 + 64 + *((_DWORD *)v2 + 16));
    v6 = (lua_State_0 *)(v5 | ((unsigned __int64)(unsigned int)((_DWORD)v2 + 64 + *((_DWORD *)v2 + 17)) << 32));
    if ( !v6 )
      goto LABEL_15;
    if ( !*((_QWORD *)this + 139) )
      goto LABEL_15;
    v7 = *(__int64 *)((char *)&inputbuff.encodingTable[0].encoding
                    + (v5 | ((unsigned __int64)(unsigned int)((_DWORD)v2 + 64 + *((_DWORD *)v2 + 17)) << 32)));
    v8 = (21
        * ((265
          * ((~(v7 + ((unsigned __int64)v6->global >> 3)) + ((v7 + ((unsigned __int64)v6->global >> 3)) << 21))
           ^ ((~(v7 + ((unsigned __int64)v6->global >> 3)) + ((v7 + ((unsigned __int64)v6->global >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~(v7 + ((unsigned __int64)v6->global >> 3)) + ((v7 + ((unsigned __int64)v6->global >> 3)) << 21))
            ^ ((~(v7 + ((unsigned __int64)v6->global >> 3)) + ((v7 + ((unsigned __int64)v6->global >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~(v7 + ((unsigned __int64)v6->global >> 3)) + ((v7 + ((unsigned __int64)v6->global >> 3)) << 21))
            ^ ((~(v7 + ((unsigned __int64)v6->global >> 3)) + ((v7 + ((unsigned __int64)v6->global >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~(v7 + ((unsigned __int64)v6->global >> 3)) + ((v7 + ((unsigned __int64)v6->global >> 3)) << 21))
             ^ ((~(v7 + ((unsigned __int64)v6->global >> 3)) + ((v7 + ((unsigned __int64)v6->global >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v9 = 2147483649u * v8;
    v10 = *((_QWORD *)this + 138) - 1LL;
    v11 = *(_QWORD **)(*((_QWORD *)this + 142) + 8 * (v10 & v9));
    if ( !v11 )
      goto LABEL_15;
    v12 = (_QWORD *)*v11;
    if ( !*v11 )
      goto LABEL_15;
    while ( 1 )
    {
      v13 = v12[1];
      if ( v13 == v9 )
        break;
      if ( (v10 & v13) != (v10 & v9) )
        goto LABEL_15;
LABEL_7:
      v12 = (_QWORD *)*v12;
      if ( !v12 )
        goto LABEL_15;
    }
    if ( v12[2] != v7 )
      goto LABEL_7;
    lua_checkstack(v6, 2);
    v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<global_State * const,std::vector<int>>>,global_State *,std::vector<int>,boost::hash<global_State *>,std::equal_to<global_State *>>>::operator[](
            v23,
            (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<global_State *const,std::vector<int> > >,global_State *,std::vector<int>,boost::hash<global_State *>,std::equal_to<global_State *> > >::key_type *)(((unsigned __int64)(unsigned int)((_DWORD)v2 + 64 + *((_DWORD *)v2 + 17)) << 32) + (unsigned int)((_DWORD)v4 + *v4) + 40));
    v15 = (int *)*((_QWORD *)v14 + 1);
    for ( i = (int *)*((_QWORD *)v14 + 2); i != v15; ++v15 )
      luaL_unref(
        (lua_State_0 *)((unsigned int)((_DWORD)v4 + *v4)
                      | ((unsigned __int64)(unsigned int)((_DWORD)v2 + 64 + *((_DWORD *)v2 + 17)) << 32)),
        -10000,
        *v15);
LABEL_15:
    v2 += 72;
  }
  while ( v2 != v3 );
  if ( *((_QWORD *)this + 139) )
  {
    v17 = *((_QWORD *)this + 138);
    v18 = *((_QWORD *)this + 142);
    v19 = *(_QWORD **)(v18 + 8 * v17);
    do
    {
      *(_QWORD *)(v18 + 8 * v17) = *v19;
      v20 = (void *)v19[3];
      if ( v20 )
      {
        v19[4] = v20;
        operator delete(v20);
      }
      operator delete(v19);
      --*((_QWORD *)this + 139);
      v19 = *(_QWORD **)(v18 + 8 * v17);
    }
    while ( v19 );
    v21 = *((_QWORD *)this + 138);
    if ( v21 )
      memset(*((void **)this + 142), 0, 8 * v21);
  }
  if ( v22.is_locked )
    boost::mutex::unlock(v22.m);
}


// Address: 0x11b9410 | Name: _ZN3RBX13ScriptContext18executeInNewThreadERKNS_8Security8IdentityERKNS_15ProtectedStringEPKc
void __fastcall RBX::ScriptContext::executeInNewThread(
        RBX::ScriptContext *this,
        const RBX::Security::Identity *identity,
        const RBX::ProtectedString *script,
        const char *name)
{
  RBX::Lua::WeakThreadRef::Node *v4; // rbx
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::map<std::string,boost::shared_ptr<RBX::Instance>> *v6; // r14
  std::map<std::string,boost::shared_ptr<RBX::Instance>> *v7; // rbx
  unsigned __int64 value; // rax
  std::map<std::string,boost::shared_ptr<RBX::Instance>> *v9; // rdi
  boost::function2<void,lua_State *,unsigned long> readImmediateResults; // [rsp+0h] [rbp-78h] BYREF
  std::map<std::string,boost::shared_ptr<RBX::Instance>> *extraGlobals[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-48h]
  boost::function2<void,lua_State *,unsigned long> v13; // [rsp+38h] [rbp-40h] BYREF
  RBX::Lua::WeakThreadRef::Node *v14; // [rsp+58h] [rbp-20h] BYREF

  v12 = 0;
  v13.vtable = 0;
  memset(&readImmediateResults.functor, 0, 20);
  readImmediateResults.vtable = (boost::detail::function::vtable_base *)&v13;
  RBX::ScriptContext::executeInNewThread(
    (RBX::ScriptContext *)&v14,
    (const RBX::Security::Identity *)this,
    (const RBX::ProtectedString *)identity,
    (const char *)script,
    (const RBX::Reflection::Tuple *)name,
    readImmediateResults,
    (lua_State *)extraGlobals,
    0,
    0);
  v4 = v14;
  if ( v14 && !_InterlockedSub(&v14->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v4);
    operator delete(v4);
  }
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  v6 = extraGlobals[0];
  if ( extraGlobals[0] )
  {
    v7 = extraGlobals[1];
    if ( extraGlobals[1] == extraGlobals[0] )
    {
      v9 = extraGlobals[0];
    }
    else
    {
      do
      {
        value = v7[-5].__tree_.__pair3_.__value_;
        if ( value )
          (*(void (__fastcall **)(std::map<std::string,boost::shared_ptr<RBX::Instance>> *))(value + 16))(v7 - 4);
        v7 = (std::map<std::string,boost::shared_ptr<RBX::Instance>> *)((char *)v7 - 112);
      }
      while ( v6 != v7 );
      v9 = extraGlobals[0];
    }
    extraGlobals[1] = v6;
    operator delete(v9);
  }
}


// Address: 0x11b95b0 | Name: _ZN3RBX13ScriptContext18executeInNewThreadERKNS_8Security8IdentityERKNS_15ProtectedStringEPKcRKNS_10Reflection5TupleEN5boost9function2IvP9lua_StatemEESH_PKNSt3__13mapINSJ_12basic_stringIcNSJ_11char_traitsIcEENSJ_9allocatorIcEEEENSE_10shared_ptrINS_8InstanceEEENSJ_4lessISQ_EENSO_INSJ_4pairIKSQ_ST_EEEEEEb
boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node> __fastcall RBX::ScriptContext::executeInNewThread(
        RBX::ScriptContext *this,
        RBX::Instance *identity,
        const RBX::Security::Identity *script,
        RBX::ProtectedString *name,
        const RBX::Reflection::Tuple *arguments,
        lua_State *globalStateToExecuteIn,
        boost::function2<void,lua_State *,unsigned long> readImmediateResults)
{
  RBX::ScriptContext *v11; // rdi
  bool v12; // al
  RBX::Lua::detail::LiveThreadRef *h; // rbx
  bool v14; // cl
  RBX::ScriptContext *v15; // r15
  __int64 v16; // rax
  int v17; // ebx
  __int64 v18; // rbp
  __int64 v19; // rbx
  lua_State_0 *v20; // rbx
  lua_State_0 *L; // r15
  bool v22; // al
  lua_State *v23; // rax
  lua_State *v24; // rsi
  RBX::Lua::detail::LiveThreadRef *px; // r12
  lua_State_0 *v26; // rdi
  _QWORD *v27; // rbx
  const char *v28; // rdx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rbx
  bool v32; // zf
  const char *v33; // rax
  RBX::Lua::WeakThreadRef *previous; // rdx
  RBX::DataModel *v35; // rax
  RBX::DataModel *v36; // rbp
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  RBX::Lua::detail::LiveThreadRef *v39; // rbp
  RBX::ScriptContext *v40; // rbx
  const char *StringById; // rax
  std::runtime_error *exception; // r14
  const char *v44; // rax
  const char *v45; // r14
  size_t v46; // rax
  void *v47; // rbp
  char *v48; // rbx
  size_t v49; // r13
  void *v50; // r14
  boost::function2<void,lua_State *,unsigned long> readResults; // [rsp+0h] [rbp-F8h] BYREF
  RBX::Lua::WeakThreadRef B; // [rsp+20h] [rbp-D8h] BYREF
  RBX::Lua::ThreadRef thread; // [rsp+58h] [rbp-A0h] BYREF
  RBX::ProtectedString *source; // [rsp+60h] [rbp-98h]
  RBX::ScriptContext *v55; // [rsp+68h] [rbp-90h]
  void (*v56)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+70h] [rbp-88h]
  __int128 v57; // [rsp+78h] [rbp-80h] BYREF
  void (*v58)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+88h] [rbp-70h]
  RBX::Reflection::Tuple *v59; // [rsp+90h] [rbp-68h]
  RBX::Lua::WeakThreadRef threadRef; // [rsp+98h] [rbp-60h] BYREF

  threadRef.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  v59 = (RBX::Reflection::Tuple *)globalStateToExecuteIn;
  source = name;
  threadRef._vptr$WeakThreadRef = (int (**)(void))&off_28A1B10;
  memset(&threadRef.previous, 0, 32);
  RBX::Security::Identity::Identity((RBX::Security::Identity *)&B, RBX::Security::Identities::CmdLine_, 0);
  v11 = (RBX::ScriptContext *)script;
  v12 = RBX::Security::operator==(script, (const RBX::Security::Identity *)&B);
  h = (RBX::Lua::detail::LiveThreadRef *)identity[1].name.h.h;
  if ( h )
  {
    v14 = h->L == 0;
    if ( v12 )
    {
LABEL_3:
      if ( v14 )
      {
        v15 = this;
        RBX::Security::Identity::Identity((RBX::Security::Identity *)&B, RBX::Security::Identities::CmdLine_, 0);
        v16 = 9LL
            * RBX::Security::Context::isInRole(
                (const RBX::Security::Identity *)&B,
                RBX::Security::Permissions::RobloxScript);
        v17 = (_DWORD)identity + 8 * v16 + 272;
        v18 = (unsigned int)(v17 + *((_DWORD *)&identity[2].weak_this_.pn.pi_ + 2 * v16));
        v19 = (unsigned int)(*((_DWORD *)&identity[2].weak_this_.pn.pi_ + 2 * v16 + 1) + v17);
        RBX::Security::Identity::Identity((RBX::Security::Identity *)&B, RBX::Security::Identities::CmdLine_, 0);
        v20 = (lua_State_0 *)(v18 | (v19 << 32));
        RBX::ScriptContext::initializeLuaStateSandbox(
          (RBX::ScriptContext *)&B,
          (RBX::Lua::WeakThreadRef *)&identity[1].xmlId,
          v20,
          (const RBX::Security::Identity *)&B);
        lua_settop(v20, -2);
        this = v15;
        h = (RBX::Lua::detail::LiveThreadRef *)identity[1].name.h.h;
      }
      _InterlockedAdd(&dword_29D54F0, 1u);
      if ( h )
      {
        _InterlockedAdd(&h->refs.v, 1u);
        L = h->L;
      }
      else
      {
        L = 0;
      }
      v23 = lua_newthread(L);
      RBX::Lua::WeakThreadRef::WeakThreadRef(&B, v23);
      RBX::Lua::WeakThreadRef::operator=(&threadRef, &B);
      RBX::Lua::WeakThreadRef::~WeakThreadRef(&B);
      if ( h && !_InterlockedSub(&h->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(h);
        operator delete(h);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      goto LABEL_16;
    }
  }
  else
  {
    v14 = 1;
    if ( v12 )
      goto LABEL_3;
  }
  L = (lua_State_0 *)readImmediateResults.functor.obj_ptr;
  if ( !readImmediateResults.functor.obj_ptr )
  {
    v11 = (RBX::ScriptContext *)script;
    v22 = RBX::Security::Context::isInRole(script, RBX::Security::Permissions::RobloxScript);
    L = (lua_State_0 *)(((unsigned int)identity + 72 * v22 + 272 + *((_DWORD *)&identity[2].weak_this_.pn.pi_ + 18 * v22))
                      | ((unsigned __int64)(*((_DWORD *)&identity[2].weak_this_.pn.pi_ + 18 * v22 + 1)
                                          + (unsigned int)identity
                                          + 72 * v22
                                          + 272) << 32));
  }
  RBX::ScriptContext::initializeLuaStateSandbox(v11, &threadRef, L, script);
LABEL_16:
  *(_QWORD *)this = 0;
  if ( *(&readImmediateResults.functor.data + 16) )
  {
    if ( threadRef.liveThreadRef.px )
      v24 = threadRef.liveThreadRef.px->L;
    else
      v24 = 0;
    RBX::Lua::WeakThreadRef::Node::create(v24);
    *(_QWORD *)this = B._vptr$WeakThreadRef;
  }
  v55 = this;
  px = threadRef.liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( !threadRef.liveThreadRef.px || (_InterlockedAdd(&threadRef.liveThreadRef.px->refs.v, 1u), (v26 = px->L) == 0) )
  {
    StringById = getStringById(2);
    RBX::StandardOut::print(MESSAGE_ERROR, StringById, RBX::StudioGameStateType::NumStudioGameStateTypes);
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    v44 = getStringById(2);
    std::runtime_error::runtime_error(exception, v44);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( *((_QWORD *)&readImmediateResults.functor.data + 1) )
  {
    v27 = (_QWORD *)**((_QWORD **)&readImmediateResults.functor.data + 1);
    if ( **((_QWORD **)&readImmediateResults.functor.data + 1) != *((_QWORD *)&readImmediateResults.functor.data + 1)
                                                                + 8LL )
    {
      do
      {
        RBX::Lua::InstanceBridge::push(px->L, (const boost::shared_ptr<RBX::Instance> *)(v27 + 7));
        if ( (v27[4] & 1) != 0 )
          v28 = (const char *)v27[6];
        else
          v28 = (char *)v27 + 33;
        lua_setfield(px->L, -10002, v28);
        v29 = (_QWORD *)v27[1];
        if ( v29 )
        {
          do
          {
            v30 = v29;
            v29 = (_QWORD *)*v29;
          }
          while ( v29 );
        }
        else
        {
          v30 = (_QWORD *)v27[2];
          if ( (_QWORD *)*v30 != v27 )
          {
            v31 = (__int64)(v27 + 2);
            do
            {
              v30 = *(_QWORD **)(*(_QWORD *)v31 + 16LL);
              v32 = *v30 == *(_QWORD *)v31;
              v31 = *(_QWORD *)v31 + 16LL;
            }
            while ( !v32 );
          }
        }
        v27 = v30;
      }
      while ( v30 != (_QWORD *)(*((_QWORD *)&readImmediateResults.functor.data + 1) + 8LL) );
      v26 = px->L;
    }
  }
  if ( v26->global->luau )
    lua_setsafeenv(v26, -10002, 1);
  memset(&B, 0, 24);
  LOWORD(B._vptr$WeakThreadRef) = 15618;
  BYTE2(B._vptr$WeakThreadRef) = 0;
  if ( arguments )
  {
    std::string::append(&B, (const char *)arguments);
  }
  else
  {
    v33 = getStringById(3);
    std::string::append(&B, v33);
  }
  if ( ((__int64)B._vptr$WeakThreadRef & 1) != 0 )
    previous = B.previous;
  else
    previous = (RBX::Lua::WeakThreadRef *)((char *)&B._vptr$WeakThreadRef + 1);
  if ( LuaVM::load(px->L, source, (const char *)previous) )
  {
    v45 = RBX::Lua::safe_lua_tostring(px->L, -1);
    memset(&readResults, 0, 24);
    v46 = strlen(v45);
    if ( v46 >= 0xFFFFFFFFFFFFFFF0LL )
      v46 = std::__basic_string_common<true>::__throw_length_error(&readResults);
    v47 = (void *)v46;
    if ( v46 >= 0x17 )
    {
      v49 = (v46 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v48 = (char *)operator new(v49);
      *((_QWORD *)&readResults.functor.data + 1) = v48;
      readResults.vtable = (boost::detail::function::vtable_base *)(v49 | 1);
      readResults.functor.obj_ptr = v47;
    }
    else
    {
      LOBYTE(readResults.vtable) = 2 * v46;
      v48 = (char *)&readResults.vtable + 1;
      if ( !v46 )
      {
LABEL_73:
        *((_BYTE *)v47 + (_QWORD)v48) = 0;
        lua_settop(px->L, -2);
        v50 = __cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v50, &readResults);
        __cxa_throw(
          v50,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
    }
    memcpy(v48, v45, (size_t)v47);
    goto LABEL_73;
  }
  v35 = RBX::DataModel::get(identity);
  v36 = v35;
  if ( v35 && !RBX::DataModel::currentThreadHasWriteLock(v35) )
  {
    LODWORD(readResults.vtable) = 16;
    std::mutex::lock((std::mutex *)((char *)v36 + 856));
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::emplace_impl<unsigned int const&>(
      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int> > > *)((char *)v36 + 896),
      (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int> > >::key_type *)&readResults,
      (const unsigned int *)&readResults);
    unk_2A2C87C |= LODWORD(readResults.vtable);
    std::mutex::unlock((std::mutex *)((char *)v36 + 856));
  }
  thread.liveThreadRef.px = px;
  _InterlockedAdd(&px->refs.v, 1u);
  v56 = 0;
  manager = readImmediateResults.vtable->manager;
  if ( readImmediateResults.vtable->manager )
  {
    v56 = readImmediateResults.vtable->manager;
    if ( ((unsigned __int8)manager & 1) != 0 )
    {
      v58 = readImmediateResults.vtable[3].manager;
      v57 = *(_OWORD *)&readImmediateResults.vtable[1].manager;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::vtable_base *, __int128 *, _QWORD))((unsigned __int64)manager
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
        readImmediateResults.vtable + 1,
        &v57,
        0);
    }
  }
  RBX::ScriptContext::resumeNewThread((RBX::ScriptContext *)identity, (RBX::Lua::ThreadRef)&thread, v59, readResults);
  if ( v56 )
  {
    if ( ((unsigned __int8)v56 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v56 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v57, &v57, 2);
    }
    v56 = 0;
  }
  v39 = thread.liveThreadRef.px;
  if ( thread.liveThreadRef.px && !_InterlockedSub(&thread.liveThreadRef.px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v39);
    operator delete(v39);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( ((__int64)B._vptr$WeakThreadRef & 1) != 0 )
    operator delete(B.previous);
  lua_settop(L, -2);
  v40 = v55;
  if ( !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&threadRef);
  return (boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>)v40;
}


// Address: 0x11b9e40 | Name: _Z20createAndReadResultsP9lua_Statem
__int64 **__fastcall createAndReadResults(__int64 **a1, lua_State *thread, size_t returnCount)
{
  __int64 v3; // r12
  unsigned __int64 i; // rbx
  __int64 v5; // rdx
  RBX::Reflection::Variant *v6; // rdx
  struct _Unwind_Exception *v8; // r15
  volatile signed __int32 *v9; // rbx
  unsigned __int64 args[6]; // [rsp+8h] [rbp-30h] BYREF

  args[0] = returnCount;
  boost::make_shared<RBX::Reflection::Tuple,unsigned long &>(args);
  v3 = 0;
  for ( i = 0; i < args[0]; RBX::Lua::LuaArguments::get(thread, i, v6, 1, 0) )
  {
    v5 = **a1;
    if ( 0x6DB6DB6DB6DB6DB7LL * (((*a1)[1] - v5) >> 4) <= i )
    {
      v8 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_out_of_range(*a1);
      v9 = (volatile signed __int32 *)a1[1];
      if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
      _Unwind_Resume(v8);
    }
    v6 = (RBX::Reflection::Variant *)(v3 + v5);
    ++i;
    v3 += 112;
  }
  return a1;
}


// Address: 0x11b9f20 | Name: _ZN3RBX13ScriptContext15callInNewThreadERNS_3Lua15WeakFunctionRefERKNS_10Reflection5TupleE
_OWORD *__fastcall RBX::ScriptContext::callInNewThread(
        _OWORD *a1,
        RBX::ScriptContext *this,
        RBX::Lua::WeakFunctionRef *function,
        const RBX::Reflection::Tuple *arguments)
{
  RBX::Lua::detail::LiveThreadRef *px; // r14
  lua_State_0 *L; // rdi
  lua_State *v8; // r15
  RBX::Lua::detail::LiveThreadRef *v9; // rbx
  void (__fastcall *v10)(char *, char *, __int64); // rax
  RBX::Lua::detail::LiveThreadRef *obj_ptr; // rbp
  _OWORD *v12; // rbp
  boost::function2<void,lua_State *,unsigned long> v14; // [rsp+0h] [rbp-78h] BYREF
  __int128 *v15; // [rsp+20h] [rbp-58h]
  __int128 v16; // [rsp+30h] [rbp-48h] BYREF
  _OWORD *v17; // [rsp+40h] [rbp-38h]

  v17 = a1;
  px = function->liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( !px || (_InterlockedAdd(&px->refs.v, 1u), (L = px->L) == 0) )
    RBX::throw_runtime_error("Script that implemented this callback has been destroyed", this, function, arguments);
  lua_checkstack(L, 1);
  v8 = lua_newthread(px->L);
  _InterlockedAdd(&dword_29D54F0, 1u);
  v9 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
  RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v9, v8);
  _InterlockedAdd(&v9->refs.v, 1u);
  lua_settop(px->L, -2);
  RBX::Lua::lua_pushweakfunctionref(v9->L, function);
  v16 = 0;
  v14.functor.obj_ptr = v9;
  _InterlockedAdd(&v9->refs.v, 1u);
  v14.functor.bound_memfunc_ptr.obj_ptr = readResults;
  v15 = &v16;
  *((_QWORD *)&v14.functor.data + 1) = (char *)off_28A0DB8 + 1;
  RBX::ScriptContext::resumeNewThread(this, (RBX::Lua::ThreadRef)&v14.functor, arguments, v14);
  if ( *((_QWORD *)&v14.functor.data + 1) )
  {
    if ( !v14.functor.type.const_qualified )
    {
      v10 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v14.functor.data + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v14.functor.data + 16, &v14.functor.data + 16, 2);
    }
    *((_QWORD *)&v14.functor.data + 1) = 0;
  }
  obj_ptr = (RBX::Lua::detail::LiveThreadRef *)v14.functor.obj_ptr;
  if ( v14.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)v14.functor.obj_ptr, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(obj_ptr);
    operator delete(obj_ptr);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  v12 = v17;
  *v17 = v16;
  if ( !_InterlockedSub(&v9->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v9);
    operator delete(v9);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return v12;
}


// Address: 0x11ba200 | Name: _ZN3RBX13ScriptContext15resumeNewThreadENS_3Lua9ThreadRefERKNS_10Reflection5TupleEN5boost9function2IvP9lua_StatemEE
void __fastcall RBX::ScriptContext::resumeNewThread(
        RBX::ScriptContext *this,
        RBX::Lua::ThreadRef thread,
        const RBX::Reflection::Tuple *arguments,
        __int64 *a4)
{
  lua_State *v6; // rsi
  int v7; // eax
  RBX::Lua::detail::LiveThreadRef *v8; // rcx
  int v9; // eax
  int v10; // ebp
  RBX::Lua::detail::LiveThreadRef *px; // rbx
  void (__fastcall *v12)(boost::function2<void,lua_State *,unsigned long>::dummy *); // rcx
  lua_State *v13; // rdi
  __int64 v14; // rax
  void (__fastcall *v15)(boost::function2<void,lua_State *,unsigned long>::dummy *); // rcx
  __int64 v16; // rsi
  void (__fastcall *v17)(boost::function2<void,lua_State *,unsigned long>::dummy *); // rcx
  lua_State_0 *v18; // rbx
  int v19; // eax
  lua_State_0 *v20; // rdi
  const char *v21; // r15
  size_t v22; // rax
  size_t v23; // rbx
  char *v24; // r12
  size_t v25; // rbp
  lua_State_0 *v26; // rdi
  void *exception; // r14
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  RBX::Lua::ThreadRef threada; // [rsp+18h] [rbp-30h] BYREF

  if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
    v6 = *(lua_State **)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
  else
    v6 = 0;
  v7 = RBX::Lua::LuaArguments::pushTuple(arguments, v6);
  v8 = *(RBX::Lua::detail::LiveThreadRef **)&thread.liveThreadRef.px->refs.v;
  threada.liveThreadRef.px = v8;
  if ( v8 )
    _InterlockedAdd(&v8->refs.v, 1u);
  RBX::ScriptContext::resume(this, (RBX::Lua::ThreadRef)&threada, v7);
  v10 = v9;
  px = threada.liveThreadRef.px;
  if ( threada.liveThreadRef.px && !_InterlockedSub(&threada.liveThreadRef.px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( !v10 )
  {
    v17 = boost::function2<void,lua_State *,unsigned long>::dummy::nonnull;
    if ( !*a4 )
      v17 = 0;
    if ( v17 )
    {
      if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
        v18 = *(lua_State_0 **)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
      else
        v18 = 0;
      v19 = lua_gettop(v18);
      if ( !*a4 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&dest, "call to empty boost::function");
        *(_QWORD *)&dest = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&dest);
      }
      (*(void (__fastcall **)(__int64 *, lua_State_0 *, _QWORD))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(a4 + 1, v18, v19);
    }
LABEL_34:
    if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
      v20 = *(lua_State_0 **)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
    else
      v20 = 0;
    lua_settop(v20, 0);
    return;
  }
  if ( v10 != 1 )
  {
    if ( v10 != 2 )
      return;
    v12 = boost::function2<void,lua_State *,unsigned long>::dummy::nonnull;
    if ( !*a4 )
      v12 = 0;
    if ( v12 )
    {
      if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
        v13 = *(lua_State **)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
      else
        v13 = 0;
      v21 = RBX::Lua::safe_lua_tostring(v13, -1);
      dest = 0;
      ptr = 0;
      v22 = strlen(v21);
      if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
        v22 = std::__basic_string_common<true>::__throw_length_error(&dest);
      v23 = v22;
      if ( v22 >= 0x17 )
      {
        v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v24 = (char *)operator new(v25);
        ptr = v24;
        *(_QWORD *)&dest = v25 | 1;
        *((_QWORD *)&dest + 1) = v23;
      }
      else
      {
        LOBYTE(dest) = 2 * v22;
        v24 = (char *)&dest + 1;
        if ( !v22 )
        {
LABEL_47:
          v24[v23] = 0;
          if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
            v26 = *(lua_State_0 **)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
          else
            v26 = 0;
          lua_settop(v26, 0);
          exception = __cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, &dest);
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
      }
      memcpy(v24, v21, v23);
      goto LABEL_47;
    }
    goto LABEL_34;
  }
  v14 = *a4;
  v15 = boost::function2<void,lua_State *,unsigned long>::dummy::nonnull;
  if ( !*a4 )
    v15 = 0;
  if ( v15 )
  {
    if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
    {
      v16 = *(_QWORD *)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
      if ( v14 )
      {
LABEL_22:
        (*(void (__fastcall **)(__int64 *, __int64, _QWORD))((v14 & 0xFFFFFFFFFFFFFFFELL) + 8))(a4 + 1, v16, 0);
        return;
      }
    }
    else
    {
      v16 = 0;
      if ( v14 )
        goto LABEL_22;
    }
    std::runtime_error::runtime_error((std::runtime_error *)&dest, "call to empty boost::function");
    *(_QWORD *)&dest = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&dest);
  }
}


// Address: 0x11ba570 | Name: _ZL11readResultsRN5boost10shared_ptrIN3RBX10Reflection5TupleEEEP9lua_Statem
void __fastcall readResults(boost::shared_ptr<RBX::Reflection::Tuple> *result, lua_State *thread, size_t returnCount)
{
  boost::shared_ptr<RBX::Reflection::Tuple> v3; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::Reflection::Tuple> v6; // [rsp+0h] [rbp-28h] BYREF

  createAndReadResults((__int64 **)&v6, thread, returnCount);
  v3 = v6;
  v6 = 0;
  pi = result->pn.pi_;
  *result = v3;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = (volatile signed __int32 *)v6.pn.pi_;
  if ( v6.pn.pi_ && !_InterlockedSub(&v6.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x11ba600 | Name: _ZN3RBX13ScriptContext18executeInNewThreadERKNS_8Security8IdentityERKNS_15ProtectedStringEPKcRKNS_10Reflection5TupleE
_OWORD *__fastcall RBX::ScriptContext::executeInNewThread(
        _OWORD *a1,
        RBX::Instance *this,
        const RBX::Security::Identity *identity,
        const RBX::ProtectedString *script,
        const RBX::Reflection::Tuple *name,
        lua_State *arguments)
{
  RBX::Lua::WeakThreadRef::Node *v6; // rbx
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function2<void,lua_State *,unsigned long> readImmediateResults; // [rsp+0h] [rbp-68h] BYREF
  boost::function2<void,lua_State *,unsigned long> v10; // [rsp+20h] [rbp-48h] BYREF
  RBX::Lua::WeakThreadRef::Node *v11; // [rsp+40h] [rbp-28h] BYREF

  *a1 = 0;
  v10.functor.obj_ptr = readResults;
  *((_QWORD *)&v10.functor.data + 1) = a1;
  v10.vtable = (boost::detail::function::vtable_base *)((char *)off_28A0DB8 + 1);
  memset(&readImmediateResults.functor, 0, 20);
  readImmediateResults.vtable = (boost::detail::function::vtable_base *)&v10;
  RBX::ScriptContext::executeInNewThread(
    (RBX::ScriptContext *)&v11,
    this,
    identity,
    script,
    name,
    arguments,
    readImmediateResults);
  v6 = v11;
  if ( v11 && !_InterlockedSub(&v11->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v6);
    operator delete(v6);
  }
  if ( v10.vtable )
  {
    if ( ((__int64)v10.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v10.functor, &v10.functor, 2);
    }
    v10.vtable = 0;
  }
  return a1;
}


// Address: 0x11ba740 | Name: _ZN3RBX13ScriptContext34executeInNewThreadWithExtraGlobalsERKNS_8Security8IdentityERKNS_15ProtectedStringEPKcRKNSt3__13mapINSA_12basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEENSA_4lessISH_EENSF_INSA_4pairIKSH_SL_EEEEEEb
boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node> __fastcall RBX::ScriptContext::executeInNewThreadWithExtraGlobals(
        RBX::ScriptContext *this,
        RBX::Instance *identity,
        const RBX::Security::Identity *script,
        RBX::ProtectedString *name,
        const std::map<std::string,boost::shared_ptr<RBX::Instance>> *extraGlobals,
        __int64 shouldCreateNewNode,
        unsigned __int8 a7)
{
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::map<std::string,boost::shared_ptr<RBX::Instance>> *v9; // r15
  std::map<std::string,boost::shared_ptr<RBX::Instance>> *v10; // rbx
  unsigned __int64 value; // rax
  std::map<std::string,boost::shared_ptr<RBX::Instance>> *v12; // rdi
  boost::function2<void,lua_State *,unsigned long> v14; // [rsp-20h] [rbp-78h]
  std::map<std::string,boost::shared_ptr<RBX::Instance>> *v15[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v16; // [rsp+10h] [rbp-48h]
  boost::function2<void,lua_State *,unsigned long> readImmediateResults; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)v15 = 0;
  v16 = 0;
  readImmediateResults.vtable = 0;
  v14.functor.bound_memfunc_ptr.obj_ptr = (void *)a7;
  *((_QWORD *)&v14.functor.data + 1) = shouldCreateNewNode;
  v14.functor.obj_ptr = 0;
  v14.vtable = (boost::detail::function::vtable_base *)&readImmediateResults;
  RBX::ScriptContext::executeInNewThread(
    this,
    identity,
    script,
    name,
    (const RBX::Reflection::Tuple *)extraGlobals,
    (lua_State *)v15,
    v14);
  if ( readImmediateResults.vtable )
  {
    if ( ((__int64)readImmediateResults.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)readImmediateResults.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&readImmediateResults.functor, &readImmediateResults.functor, 2);
    }
    readImmediateResults.vtable = 0;
  }
  v9 = v15[0];
  if ( v15[0] )
  {
    v10 = v15[1];
    if ( v15[1] == v15[0] )
    {
      v12 = v15[0];
    }
    else
    {
      do
      {
        value = v10[-5].__tree_.__pair3_.__value_;
        if ( value )
          (*(void (__fastcall **)(std::map<std::string,boost::shared_ptr<RBX::Instance>> *))(value + 16))(v10 - 4);
        v10 = (std::map<std::string,boost::shared_ptr<RBX::Instance>> *)((char *)v10 - 112);
      }
      while ( v9 != v10 );
      v12 = v15[0];
    }
    v15[1] = v9;
    operator delete(v12);
  }
  return (boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>)this;
}


// Address: 0x11ba8b0 | Name: _ZN3RBX3Lua13ContinuationsC2ERKNS_7Scripts13ContinuationsE
void __fastcall RBX::Lua::Continuations::Continuations(
        RBX::Lua::Continuations *this,
        const RBX::Scripts::Continuations *eh)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v3)(boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >::dummy *); // rcx
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *v6; // rax
  void (__fastcall *v7)(boost::function4<void,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int>::dummy *); // rcx
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(lua_State *,boost::function<void (const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void (const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int)> > > > v10; // [rsp+0h] [rbp-B8h] BYREF
  boost::arg<1> a1[8]; // [rsp+28h] [rbp-90h] BYREF
  boost::detail::function::function_buffer functor; // [rsp+30h] [rbp-88h] BYREF
  boost::_bi::bind_t<void,void (*)(lua_State *,boost::function<void (const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void (const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int)> > > > v13; // [rsp+48h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,void (*)(lua_State *,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> > > > v14; // [rsp+70h] [rbp-48h] BYREF

  this->success.vtable = 0;
  this->error.vtable = 0;
  vtable = eh->successHandler.vtable;
  v3 = boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::dummy::nonnull;
  if ( !eh->successHandler.vtable )
    v3 = 0;
  if ( v3 )
  {
    *(_QWORD *)&a1[0].gap0 = 0;
    if ( vtable )
    {
      *(_QWORD *)&a1[0].gap0 = vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
        functor = eh->successHandler.functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
          &eh->successHandler.functor,
          &functor,
          0);
    }
    boost::bind<void,lua_State *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::arg<1>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>(
      &v14,
      RBX::Lua::Continuations::onSuccessHandler,
      (boost::arg<1>)a1,
      *(boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 *)&v10.f_);
    boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,void (*)(lua_State *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>>>(
      &this->success,
      (boost::_bi::bind_t<void,void (*)(lua_State *,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> > > >)v10);
    if ( v14.l_.a2_.t_.vtable )
    {
      if ( ((__int64)v14.l_.a2_.t_.vtable & 1) == 0 )
      {
        v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v4 )
          v4(&v14.l_.a2_.t_.functor, &v14.l_.a2_.t_.functor, 2);
      }
      v14.l_.a2_.t_.vtable = 0;
    }
    if ( *(_QWORD *)&a1[0].gap0 )
    {
      if ( (a1[0].gap0 & 1) == 0 )
      {
        v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(*(_QWORD *)&a1[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
        if ( v5 )
          v5(&functor, &functor, 2);
      }
      *(_QWORD *)&a1[0].gap0 = 0;
    }
  }
  v6 = eh->errorHandler.vtable;
  v7 = boost::function4<void,char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int>::dummy::nonnull;
  if ( !v6 )
    v7 = 0;
  if ( v7 )
  {
    v10.l_.a2_.t_.vtable = 0;
    if ( v6 )
    {
      v10.l_.a2_.t_.vtable = v6;
      if ( ((unsigned __int8)v6 & 1) != 0 )
        v10.l_.a2_.t_.functor = eh->errorHandler.functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6 & 0xFFFFFFFFFFFFFFFELL))(
          &eh->errorHandler.functor,
          &v10.l_.a2_.t_.functor,
          0);
    }
    boost::bind<void,lua_State *,boost::function<void ()(char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int)>,boost::arg<1>,boost::function<void ()(char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int)>>(
      &v13,
      RBX::Lua::Continuations::onErrorHandler,
      (boost::arg<1>)&v10.l_,
      *(boost::function<void (const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int)> *)&v10.f_);
    boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,void (*)(lua_State *,boost::function<void ()(char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()(char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int)>>>>>(
      &this->error,
      v10);
    if ( v13.l_.a2_.t_.vtable )
    {
      if ( ((__int64)v13.l_.a2_.t_.vtable & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v13.l_.a2_.t_.functor, &v13.l_.a2_.t_.functor, 2);
      }
      v13.l_.a2_.t_.vtable = 0;
    }
    if ( v10.l_.a2_.t_.vtable && ((__int64)v10.l_.a2_.t_.vtable & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v10.l_.a2_.t_.functor, &v10.l_.a2_.t_.functor, 2);
    }
  }
}


// Address: 0x11bac50 | Name: _ZN3RBX3Lua13Continuations16onSuccessHandlerEP9lua_StateN5boost8functionIFvNS4_10shared_ptrIKNS_10Reflection5TupleEEEEEE
void __fastcall RBX::Lua::Continuations::onSuccessHandler(
        lua_State *thread,
        const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *a2)
{
  unsigned __int64 v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> a0; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v6; // [rsp+18h] [rbp-20h] BYREF

  RBX::Lua::LuaArguments::getValues((__int64 **)&v6, thread);
  a0 = v6;
  if ( v6.pn.pi_ )
    _InterlockedAdd(&v6.pn.pi_->use_count_, 1u);
  boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
    a2,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v2, &a0));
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
  v4 = v6.pn.pi_;
  if ( v6.pn.pi_ && !_InterlockedSub(&v6.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0x11bad70 | Name: _ZN3RBX3Lua13Continuations14onErrorHandlerEP9lua_StateN5boost8functionIFvPKcS7_NS4_10shared_ptrINS_18LuaSourceContainerEEEiEEE
void __fastcall RBX::Lua::Continuations::onErrorHandler(
        lua_State *thread,
        const boost::function4<void,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int> *rsi0)
{
  const char *v2; // rax
  const char *v3; // rbx
  int v4; // r9d
  const char *p_a1; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // [rsp+Ch] [rbp-5Ch] BYREF
  boost::shared_ptr<RBX::LuaSourceContainer> v9; // [rsp+10h] [rbp-58h] BYREF
  char v10; // [rsp+28h] [rbp-40h] BYREF
  char a1; // [rsp+29h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+38h] [rbp-30h]
  boost::shared_ptr<RBX::LuaSourceContainer> a2; // [rsp+40h] [rbp-28h] BYREF

  v2 = lua_tolstring(thread, -1, 0);
  if ( !v2 || (v3 = v2, !*v2) )
    v3 = "An error occurred";
  v9 = 0;
  RBX::ScriptContext::extractCallStack(&v10, thread, &v9, &v8);
  if ( (v10 & 1) != 0 )
    p_a1 = (const char *)ptr;
  else
    p_a1 = &a1;
  a2 = v9;
  if ( v9.pn.pi_ )
    _InterlockedAdd(&v9.pn.pi_->use_count_, 1u);
  boost::function4<void,char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int>::operator()(
    rsi0,
    v3,
    p_a1,
    (boost::shared_ptr<RBX::LuaSourceContainer>)__PAIR128__(v8, &a2),
    v4);
  pi = a2.pn.pi_;
  if ( a2.pn.pi_ )
  {
    if ( !_InterlockedSub(&a2.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  v7 = (volatile signed __int32 *)v9.pn.pi_;
  if ( v9.pn.pi_ && !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x11baf10 | Name: _ZN3RBX13ScriptContext16extractCallStackEP9lua_StateRN5boost10shared_ptrINS_18LuaSourceContainerEEERi
__int64 __fastcall RBX::ScriptContext::extractCallStack(__int64 a1, lua_State_0 *a2, _QWORD *a3, int *a4)
{
  lua_State_0 *v4; // r15
  _QWORD *userdata; // rdi
  __int64 v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rsi
  signed __int32 v10; // ett
  volatile signed __int32 *v11; // rbp
  unsigned int v12; // r14d
  int currentline; // eax
  const char *name; // rbx
  size_t v15; // rax
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  std::ostream *v19; // rbp
  const char *namewhat; // rbx
  size_t v21; // rax
  std::ostream *v22; // rax
  std::ostream *v23; // rbp
  const char *v24; // rbx
  size_t v25; // rax
  std::ostream *v26; // r15
  __int64 v27; // rax
  __int64 v28; // rbp
  __int64 v29; // rax
  __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rbx
  std::locale v34; // [rsp+8h] [rbp-3C0h] BYREF
  int **v35; // [rsp+10h] [rbp-3B8h]
  __int64 v36; // [rsp+18h] [rbp-3B0h]
  int *v37; // [rsp+20h] [rbp-3A8h]
  lua_State_0 *v38; // [rsp+28h] [rbp-3A0h]
  __int128 v39; // [rsp+30h] [rbp-398h] BYREF
  int *v40; // [rsp+40h] [rbp-388h] BYREF
  _QWORD v41[8]; // [rsp+48h] [rbp-380h] BYREF
  __int128 v42; // [rsp+88h] [rbp-340h]
  void *ptr[2]; // [rsp+98h] [rbp-330h]
  int v44; // [rsp+A8h] [rbp-320h]
  _QWORD v45[18]; // [rsp+B0h] [rbp-318h] BYREF
  int v46; // [rsp+140h] [rbp-288h]
  char out[256]; // [rsp+150h] [rbp-278h] BYREF
  lua_Debug ar; // [rsp+250h] [rbp-178h] BYREF
  unsigned __int64 v49; // [rsp+390h] [rbp-38h]

  v4 = a2;
  v49 = __readfsqword(0x28u);
  v37 = a4;
  *a4 = -1;
  userdata = a2->userdata;
  v7 = userdata[9];
  if ( v7 )
  {
    v8 = *(_DWORD *)(v7 + 8);
    v9 = 0;
    while ( v8 )
    {
      v10 = v8;
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 8), v8 + 1, v8);
      if ( v10 == v8 )
      {
        v9 = userdata[8];
        goto LABEL_8;
      }
    }
    v7 = 0;
  }
  else
  {
    v9 = 0;
  }
LABEL_8:
  *a3 = v9;
  v11 = (volatile signed __int32 *)a3[1];
  a3[1] = v7;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v45[0] = &off_2875320;
  v39 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v45, v41);
  v45[17] = 0;
  v46 = -1;
  *(_QWORD *)&v39 = &off_28751B0;
  v45[0] = off_2875200;
  v40 = &off_28751D8;
  std::streambuf::basic_streambuf(v41);
  v41[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v42 = 0;
  v44 = 24;
  v36 = a1;
  if ( lua_getstack(v4, 0, &ar) )
  {
    v12 = 1;
    v35 = &v40;
    v38 = v4;
    do
    {
      if ( lua_getinfo(v4, "nSlu", &ar) )
      {
        currentline = ar.currentline;
        if ( v12 == 1 )
          *v37 = ar.currentline;
        if ( currentline >= 0 )
        {
          luaO_chunkid(out, ar.source, 0x100u);
          name = ar.name;
          v15 = strlen(out);
          v16 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v40, out, v15);
          v17 = std::__put_character_sequence<char,std::char_traits<char>>(v16, ", line ", 7u);
          if ( name )
          {
            v18 = (std::ostream *)std::ostream::operator<<(v17, (unsigned int)ar.currentline);
            v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, " - ", 3u);
            namewhat = ar.namewhat;
            v21 = strlen(ar.namewhat);
            v22 = std::__put_character_sequence<char,std::char_traits<char>>(v19, namewhat, v21);
            v23 = std::__put_character_sequence<char,std::char_traits<char>>(v22, " ", 1u);
            v24 = ar.name;
            v25 = strlen(ar.name);
            v26 = std::__put_character_sequence<char,std::char_traits<char>>(v23, v24, v25);
            std::ios_base::getloc((std::ios_base *)&v34);
            v27 = std::locale::use_facet(&v34, &std::ctype<char>::id);
            LOBYTE(v24) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 56LL))(v27, 10);
            std::locale::~locale(&v34);
            std::ostream::put(v26, (unsigned int)(char)v24);
            std::ostream::flush(v26);
          }
          else
          {
            v28 = std::ostream::operator<<(v17, (unsigned int)ar.currentline);
            std::ios_base::getloc((std::ios_base *)&v34);
            v29 = std::locale::use_facet(&v34, &std::ctype<char>::id);
            v30 = (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 56LL))(v29, 10);
            std::locale::~locale(&v34);
            std::ostream::put(v28, (unsigned int)(char)v30);
            std::ostream::flush(v28);
          }
          v4 = v38;
        }
      }
      v31 = lua_getstack(v4, v12, &ar);
      if ( v12 > 0xB )
        break;
      ++v12;
    }
    while ( v31 );
  }
  v32 = v36;
  std::stringbuf::str(v36, (__int64)v41);
  *(_QWORD *)&v39 = &off_28751B0;
  v45[0] = off_2875200;
  v40 = &off_28751D8;
  v41[0] = &off_28753A8;
  if ( (v42 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v41);
  std::iostream::~iostream(&v39, off_2875218);
  std::ios::~ios(v45);
  return v32;
}


// Address: 0x11bb450 | Name: _ZN3RBX13ScriptContext25initializeLuaStateSandboxERNS_3Lua13WeakThreadRefEP9lua_StateRKNS_8Security8IdentityE
// write access to const memory has been detected, the output may be wrong!
void __fastcall RBX::ScriptContext::initializeLuaStateSandbox(
        RBX::ScriptContext *this,
        RBX::Lua::WeakThreadRef *threadRef,
        lua_State *parentState,
        const RBX::Security::Identity *identity)
{
  lua_State *v5; // rax
  RBX::Lua::detail::LiveThreadRef *px; // r15
  lua_State *L; // rbx
  void *userdata; // rbx
  volatile signed __int32 *v9; // rdi
  RBX::Lua::WeakThreadRef v10; // [rsp+0h] [rbp-48h] BYREF

  v5 = lua_newthread(parentState);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&v10, v5);
  RBX::Lua::WeakThreadRef::operator=(threadRef, &v10);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&v10);
  px = threadRef->liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( px )
  {
    _InterlockedAdd(&px->refs.v, 1u);
    L = px->L;
  }
  else
  {
    L = 0;
  }
  RBX::ScriptContext::sandboxThread(L);
  if ( L )
  {
    *((RBX::Security::Identity *)L->userdata + 3) = *identity;
    userdata = L->userdata;
  }
  else
  {
    *(RBX::Security::Identity *)&inputbuff.encodingTable[0].bitLength = *identity;
    userdata = 0;
  }
  *((_QWORD *)userdata + 8) = 0;
  v9 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    *((_QWORD *)userdata + 9) = 0;
  }
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x11bb580 | Name: _ZN3RBX13ScriptContext6resumeENS_3Lua9ThreadRefEi
void __fastcall RBX::ScriptContext::resume(RBX::ScriptStats **this, RBX::Lua::ThreadRef thread, int narg)
{
  lua_State *v5; // rsi
  __int64 v6; // rcx
  volatile signed __int32 *v7; // r13
  signed __int32 v8; // eax
  const std::string **v9; // r12
  signed __int32 v10; // ett
  __int64 v11; // rax
  const std::string **v12; // rbx
  const std::string *v13; // rsi
  const char *v14; // rsi
  RBX::ScriptStats *v15; // rax
  RBX::ScriptStats *v16; // rbp
  const std::string *v17; // rax
  lua_State *v18; // rsi
  unsigned int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 *v22; // r14
  __int64 v23; // rcx
  void (__fastcall *v24)(boost::function1<void,lua_State *>::dummy *); // rdx
  __int64 v25; // rcx
  void (__fastcall *v26)(boost::function1<void,lua_State *>::dummy *); // rdx
  RBX::ScriptStats *v27; // rbp
  const std::string *v28; // rax
  lua_State *v29; // rsi
  bool v30; // [rsp+7h] [rbp-91h]
  RBX::Security::Identity identity; // [rsp+10h] [rbp-88h] BYREF
  RBX::Lua::detail::LiveThreadRef *px; // [rsp+20h] [rbp-78h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-68h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-60h]
  RBX::Security::Impersonator *v35; // [rsp+40h] [rbp-58h]
  RBX::Security::Impersonator v36; // [rsp+58h] [rbp-40h] BYREF

  if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
    v5 = *(lua_State **)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
  else
    v5 = 0;
  RBX::ScriptContext::validateThreadAccess((RBX::ScriptContext *)this, v5);
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL) + 216LL);
  v7 = *(volatile signed __int32 **)(v6 + 72);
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
        v9 = *(const std::string ***)(v6 + 64);
        goto LABEL_11;
      }
    }
  }
  else
  {
    v9 = 0;
  }
  v7 = 0;
LABEL_11:
  if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v
    && (v11 = *(_QWORD *)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL)) != 0 )
  {
    identity = *(RBX::Security::Identity *)(*(_QWORD *)(v11 + 216) + 48LL);
  }
  else
  {
    RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::Anonymous, 0);
  }
  RBX::Security::Impersonator::Impersonator(&v36, identity);
  v35 = &v36;
  px = thread.liveThreadRef.px;
  v12 = v9;
  if ( !(_BYTE)byte_2A0FBF0 && __cxa_guard_acquire(&byte_2A0FBF0) )
  {
    qword_2A0FBE8 = RBX::Profiler::getToken("Lua", "$Script", -1);
    __cxa_guard_release(&byte_2A0FBF0);
  }
  token = qword_2A0FBE8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A0FBE8);
  if ( !(_BYTE)byte_2A0FC00 && __cxa_guard_acquire(&byte_2A0FC00) )
  {
    qword_2A0FBF8 = RBX::Profiler::getLabelToken("Lua");
    __cxa_guard_release(&byte_2A0FC00);
  }
  if ( v9 )
  {
    v13 = v9[8];
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v13 + 2);
    else
      v14 = (char *)v13 + 1;
  }
  else
  {
    v14 = "Unknown";
  }
  RBX::Profiler::addLabel(qword_2A0FBF8, v14);
  identity.type = RBX::Security::Identities::Anonymous;
  v15 = *(this + 124);
  if ( v15 >= *(this + 125) )
  {
    std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)(this + 123), (int *)&identity);
  }
  else
  {
    LODWORD(v15->scriptActivityMap.__tree_.__begin_node_) = 0;
    *(this + 124) = (RBX::ScriptStats *)((char *)&v15->scriptActivityMap.__tree_.__begin_node_ + 4);
  }
  v30 = v9 == 0;
  v16 = *(this + 60);
  if ( v16 && v9 )
  {
    v17 = (const std::string *)(*((__int64 (__fastcall **)(const std::string **))*v9 + 39))(v9);
    RBX::ScriptStats::scriptResumeStarted(v16, v17);
  }
  if ( byte_2A34B20 )
  {
    FLog::FastLog(byte_2A34B20, "Resuming script: %p", v9);
    if ( v9 )
    {
      if ( byte_2A34B20 )
        FLog::FastLogS(byte_2A34B20, "Pending script name: %s", v9[8]);
    }
  }
  if ( *(_QWORD *)&px->refs.v )
    v18 = *(lua_State **)(*(_QWORD *)&px->refs.v + 8LL);
  else
    v18 = 0;
  v19 = RBX::ScriptContext::resumeImpl((RBX::ScriptContext *)this, v18, narg);
  v20 = *(_QWORD *)&px->refs.v;
  v21 = *(_QWORD *)(*(_QWORD *)&px->refs.v + 8LL);
  v22 = *(__int64 **)(*(_QWORD *)(v21 + 216) + 80LL);
  if ( v22 )
  {
    if ( v19 )
    {
      if ( v19 == 2 )
      {
        v23 = v22[4];
        v24 = boost::function1<void,lua_State *>::dummy::nonnull;
        if ( !v23 )
          v24 = 0;
        if ( v24 )
        {
          if ( !v23 )
          {
            std::runtime_error::runtime_error((std::runtime_error *)&identity, "call to empty boost::function");
            *(_QWORD *)&identity.type = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&identity);
          }
          if ( !v20 )
            v21 = 0;
          (*(void (__fastcall **)(__int64 *, __int64))((v23 & 0xFFFFFFFFFFFFFFFELL) + 8))(v22 + 5, v21);
        }
      }
    }
    else
    {
      v25 = *v22;
      v26 = boost::function1<void,lua_State *>::dummy::nonnull;
      if ( !*v22 )
        v26 = 0;
      if ( v26 )
      {
        if ( !v25 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&identity, "call to empty boost::function");
          *(_QWORD *)&identity.type = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&identity);
        }
        if ( !v20 )
          v21 = 0;
        (*(void (__fastcall **)(__int64 *, __int64))((v25 & 0xFFFFFFFFFFFFFFFELL) + 8))(v22 + 1, v21);
      }
    }
  }
  v27 = *(this + 60);
  if ( !v30 && v27 != 0 )
  {
    v28 = (const std::string *)(*((__int64 (__fastcall **)(const std::string **))*v12 + 39))(v12);
    RBX::ScriptStats::scriptResumeStopped(v27, v28);
  }
  RBX::ScriptContext::popActiveRegionsStackForResumeContext((RBX::ScriptContext *)this);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Security::Impersonator::~Impersonator(v35);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( v19 > 1 )
  {
    if ( *(_QWORD *)&px->refs.v )
      v29 = *(lua_State **)(*(_QWORD *)&px->refs.v + 8LL);
    else
      v29 = 0;
    RBX::ScriptContext::reportError((RBX::ScriptContext *)this, v29);
  }
}


// Address: 0x11bbb60 | Name: _ZN3RBX13ScriptContext17on_ypcall_successENS_3Lua13WeakThreadRefEP9lua_State
void __fastcall RBX::ScriptContext::on_ypcall_success(RBX::ScriptStats **this, lua_State *functor, lua_State_0 *a3)
{
  RBX::Lua::detail::LiveThreadRef *base; // rbx
  int v5; // ebp
  RBX::Lua::detail::LiveThreadRef *px; // rbp
  RBX::Lua::ThreadRef thread; // [rsp+8h] [rbp-30h] BYREF

  base = (RBX::Lua::detail::LiveThreadRef *)functor->base;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( base )
  {
    _InterlockedAdd(&base->refs.v, 1u);
    if ( base->L )
    {
      v5 = lua_gettop(a3);
      if ( !lua_checkstack(base->L, v5 + 1) )
        RBX::throw_runtime_error("Unable to make room on caller stack for return values");
      lua_pushboolean(base->L, 1);
      lua_xmove(a3, base->L, v5);
      thread.liveThreadRef.px = base;
      _InterlockedAdd(&base->refs.v, 1u);
      RBX::ScriptContext::resume(this, (RBX::Lua::ThreadRef)&thread, v5 + 1);
      px = thread.liveThreadRef.px;
      if ( thread.liveThreadRef.px && !_InterlockedSub(&thread.liveThreadRef.px->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
        operator delete(px);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
    }
    if ( !_InterlockedSub(&base->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(base);
      operator delete(base);
    }
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x11bbcb0 | Name: _ZN3RBX13ScriptContext17on_ypcall_failureENS_3Lua13WeakThreadRefEP9lua_State
void __fastcall RBX::ScriptContext::on_ypcall_failure(RBX::ScriptStats **this, lua_State *functor, lua_State *a3)
{
  RBX::Lua::detail::LiveThreadRef *v3; // rax
  RBX::Lua::detail::LiveThreadRef *base; // rbx
  lua_State_0 *L; // rdi
  lua_State_0 *v8; // r12
  const char *v9; // rax
  RBX::Lua::detail::LiveThreadRef *v10; // r14
  RBX::Lua::detail::LiveThreadRef *v11; // [rsp+0h] [rbp-28h] BYREF

  v11 = v3;
  base = (RBX::Lua::detail::LiveThreadRef *)functor->base;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( base )
  {
    _InterlockedAdd(&base->refs.v, 1u);
    L = base->L;
    if ( L )
    {
      lua_pushboolean(L, 0);
      v8 = base->L;
      v9 = RBX::Lua::safe_lua_tostring(a3, -1);
      lua_pushstring(v8, v9);
      v11 = base;
      _InterlockedAdd(&base->refs.v, 1u);
      RBX::ScriptContext::resume(this, (RBX::Lua::ThreadRef)&v11, 2);
      v10 = v11;
      if ( v11 && !_InterlockedSub(&v11->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v10);
        operator delete(v10);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
    }
    if ( !_InterlockedSub(&base->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(base);
      operator delete(base);
    }
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x11bbdd0 | Name: _ZN3RBX13ScriptContext10resumeImplEP9lua_Statei
int __fastcall RBX::ScriptContext::resumeImpl(RBX::ScriptContext *this, lua_State *L, int nargs)
{
  int *v4; // rax
  int *tss_data; // r14
  _DWORD *v6; // rax
  int v7; // r13d
  RBX::Time v8; // xmm0_8
  int v9; // ebp

  if ( stru_2A0F860.value )
    RBX::ScriptContext::validateThreadAccess(this, L);
  if ( !boost::detail::get_tss_data(&kCLuaResumeStackSize) )
  {
    v4 = (int *)operator new(4u);
    *v4 = 0;
    boost::thread_specific_ptr<int>::reset(&kCLuaResumeStackSize, v4);
  }
  if ( *(int *)boost::detail::get_tss_data(&kCLuaResumeStackSize) >= 201 )
    RBX::throw_runtime_error("C stack overflow");
  tss_data = (int *)boost::detail::get_tss_data(&kCLuaResumeStackSize);
  v6 = boost::detail::get_tss_data(&kCLuaResumeStackSize);
  v7 = *tss_data;
  *tss_data = *v6 + 1;
  v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  *((double *)this + 176) = v8.sec;
  if ( *((_BYTE *)this + 544) && v8.sec > *((double *)this + 69) )
  {
    rbx::signals::signal_base::disconnectAll((rbx::signals::signal_base *)this + 120);
    if ( stru_2A0F918.value )
      rbx::signals::signal_base::disconnectAll((rbx::signals::signal_base *)this + 121);
    v9 = 2;
    lua_pushlstring(L, (const char *)&stru_42B8FD.primitive, 0x31u);
  }
  else
  {
    if ( *(_DWORD *)boost::detail::get_tss_data(&kCLuaResumeStackSize) == 1 )
      *((RBX::Time *)this + 99) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v9 = lua_resume(L, nargs);
    if ( *(_DWORD *)boost::detail::get_tss_data(&kCLuaResumeStackSize) == 1 )
      *((double *)this + 100) = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 99)) * 1000.0
                              + *((double *)this + 100);
  }
  if ( tss_data )
    *tss_data = v7;
  return v9;
}


// Address: 0x11bbf70 | Name: _ZN3RBX13ScriptContext14printCallStackEP9lua_StatePNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEPKcj
void __fastcall RBX::ScriptContext::printCallStack(
        lua_State *thread,
        std::string *output,
        const char *outputDelim,
        uint32_t level)
{
  std::ostream *v7; // rbx
  size_t v8; // rax
  RBX::Scripting::ScriptDebugger::FunctionInfo *v9; // r14
  RBX::Scripting::ScriptDebugger::FunctionInfo *v10; // rax
  std::ostream *v11; // r12
  char *v12; // rsi
  int v13; // ecx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rsi
  const char *v16; // rdx
  const char *v17; // r8
  const char *v18; // r9
  const char *v19; // rdx
  char *v20; // rsi
  size_t v21; // rdx
  std::ostream *v22; // rbp
  __int64 v23; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v25; // rbx
  volatile signed __int32 *v26; // r12
  RBX::StudioGameStateType StudioGameStateType; // r15d
  int v28; // eax
  int v29; // r8d
  int v30; // r9d
  std::ostream *v31; // rbx
  size_t v32; // rax
  char *v33; // rsi
  unsigned __int64 v34; // rdx
  RBX::Scripting::ScriptDebugger::FunctionInfo *v35; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v36; // rbx
  void *v37; // rdi
  char __str[16]; // [rsp+0h] [rbp-1C8h] BYREF
  char *message; // [rsp+10h] [rbp-1B8h]
  int v40[4]; // [rsp+20h] [rbp-1A8h] BYREF
  void *ptr; // [rsp+30h] [rbp-198h]
  void *v42; // [rsp+40h] [rbp-188h] BYREF
  RBX::Scripting::ScriptDebugger::FunctionInfo *v43; // [rsp+48h] [rbp-180h]
  const char *v44; // [rsp+58h] [rbp-170h]
  __int128 v45; // [rsp+60h] [rbp-168h] BYREF
  int *v46; // [rsp+70h] [rbp-158h] BYREF
  _QWORD v47[8]; // [rsp+78h] [rbp-150h] BYREF
  __int128 v48; // [rsp+B8h] [rbp-110h]
  void *v49[2]; // [rsp+C8h] [rbp-100h]
  int v50; // [rsp+D8h] [rbp-F0h]
  _QWORD v51[18]; // [rsp+E0h] [rbp-E8h] BYREF
  int v52; // [rsp+170h] [rbp-58h]
  int v53[4]; // [rsp+180h] [rbp-48h] BYREF
  void *v54; // [rsp+190h] [rbp-38h]

  if ( !RBX::GlobalAdvancedSettingsItem<RBX::DebugSettings>::singleton()->stackTracingEnabled )
    return;
  v51[0] = &off_2875320;
  v45 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v51, v47);
  v51[17] = 0;
  v52 = -1;
  *(_QWORD *)&v45 = &off_28751B0;
  v51[0] = off_2875200;
  v46 = &off_28751D8;
  std::streambuf::basic_streambuf(v47);
  v47[0] = &off_28753A8;
  *(_OWORD *)v49 = 0;
  v48 = 0;
  v50 = 24;
  RBX::Scripting::ScriptDebugger::readStack(
    (std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)&v42,
    thread,
    level);
  if ( v43 != v42 )
  {
    if ( output )
    {
      v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, "Stack Begin", 0xBu);
      v8 = strlen(outputDelim);
      std::__put_character_sequence<char,std::char_traits<char>>(v7, outputDelim, v8);
    }
    else
    {
      RBX::StandardOut::print(MESSAGE_INFO, "Stack Begin", RBX::StudioGameStateType::NumStudioGameStateTypes);
    }
  }
  v9 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)v42;
  v10 = v43;
  if ( v42 != v43 )
  {
    v11 = (std::ostream *)&v46;
    v44 = outputDelim;
    while ( 1 )
    {
      v13 = *((_DWORD *)v9 + 30);
      if ( v13 >= 0 )
        break;
LABEL_61:
      v9 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v9 + 136);
      if ( v9 == v10 )
      {
        v9 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)v42;
        goto LABEL_63;
      }
    }
    *(_OWORD *)__str = 0;
    message = 0;
    v14 = *((unsigned __int8 *)v9 + 24);
    if ( (v14 & 1) != 0 )
    {
      if ( !*((_QWORD *)v9 + 4) )
        goto LABEL_33;
    }
    else if ( !(v14 >> 1) )
    {
      goto LABEL_33;
    }
    v15 = *((unsigned __int8 *)v9 + 72);
    if ( (v15 & 1) != 0 )
    {
      if ( *((_QWORD *)v9 + 10) )
      {
LABEL_28:
        if ( (*((_BYTE *)v9 + 96) & 1) != 0 )
        {
          v16 = (const char *)*((_QWORD *)v9 + 14);
          if ( (v15 & 1) != 0 )
          {
LABEL_30:
            v17 = (const char *)*((_QWORD *)v9 + 11);
            if ( (v14 & 1) != 0 )
            {
LABEL_31:
              v18 = (const char *)*((_QWORD *)v9 + 5);
              goto LABEL_42;
            }
LABEL_41:
            v18 = (char *)v9 + 25;
LABEL_42:
            RBX::format((RBX *)v40, "Script '%s', Line %d - %s %s", v16, v13, v17, v18);
            if ( (__str[0] & 1) != 0 )
            {
              *message = 0;
              *(_QWORD *)&__str[8] = 0;
            }
            else
            {
              *(_WORD *)__str = 0;
            }
            goto LABEL_45;
          }
        }
        else
        {
          v16 = (char *)v9 + 97;
          if ( (v15 & 1) != 0 )
            goto LABEL_30;
        }
        v17 = (char *)v9 + 73;
        if ( (v14 & 1) != 0 )
          goto LABEL_31;
        goto LABEL_41;
      }
    }
    else if ( v15 >> 1 )
    {
      goto LABEL_28;
    }
LABEL_33:
    if ( (*((_BYTE *)v9 + 96) & 1) != 0 )
      v19 = (const char *)*((_QWORD *)v9 + 14);
    else
      v19 = (char *)v9 + 97;
    RBX::format((RBX *)v40, "Script '%s', Line %d", v19, v13);
    if ( (__str[0] & 1) != 0 )
    {
      *message = 0;
      *(_QWORD *)&__str[8] = 0;
    }
    else
    {
      *(_WORD *)__str = 0;
    }
LABEL_45:
    std::string::reserve(__str, 0);
    message = (char *)ptr;
    *(__m128i *)__str = _mm_loadu_si128((const __m128i *)v40);
    if ( output )
    {
      if ( (__str[0] & 1) != 0 )
      {
        v20 = message;
        v21 = *(_QWORD *)&__str[8];
      }
      else
      {
        v21 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
        v20 = &__str[1];
      }
      v31 = std::__put_character_sequence<char,std::char_traits<char>>(v11, v20, v21);
      v32 = strlen(outputDelim);
      std::__put_character_sequence<char,std::char_traits<char>>(v31, outputDelim, v32);
    }
    else
    {
      if ( *(_QWORD *)v9 )
      {
        v22 = v11;
        *(_OWORD *)v40 = 0;
        ptr = 0;
        if ( *(_QWORD *)v9 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)v9 + 24LL);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v25 = *(RBX::Instance **)v9;
            v26 = (volatile signed __int32 *)*((_QWORD *)v9 + 1);
            if ( v26 )
              _InterlockedAdd(v26 + 2, 1u);
            if ( v25 )
            {
              StudioGameStateType = RBX::DataModel::getStudioGameStateType(v25);
              v28 = (unsigned int)RBX::LuaSourceContainer::requestScriptGuid((RBX::LuaSourceContainer *)v25);
              RBX::CustomUrl::serializeScriptLink(
                (int)v53,
                v28,
                *((_DWORD *)v9 + 30),
                StudioGameStateType,
                v29,
                v30,
                *(int *)__str,
                *(void **)&__str[8]);
              if ( (v40[0] & 1) != 0 )
              {
                *(_BYTE *)ptr = 0;
                *(_QWORD *)&v40[2] = 0;
              }
              else
              {
                LOWORD(v40[0]) = 0;
              }
              std::string::reserve(v40, 0);
              ptr = v54;
              *(__m128i *)v40 = _mm_loadu_si128((const __m128i *)v53);
            }
            if ( v26 )
            {
              if ( !_InterlockedSub(v26 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
                if ( !_InterlockedSub(v26 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
              }
            }
          }
        }
        RBX::StandardOut::printWithLink(
          MESSAGE_INFO,
          (const std::string *)__str,
          (const std::string *)v40,
          RBX::StudioGameStateType::NumStudioGameStateTypes);
        v11 = v22;
        if ( (v40[0] & 1) != 0 )
          operator delete(ptr);
        outputDelim = v44;
        if ( (__str[0] & 1) == 0 )
          goto LABEL_60;
        goto LABEL_59;
      }
      v12 = &__str[1];
      if ( (__str[0] & 1) != 0 )
        v12 = message;
      RBX::StandardOut::print(MESSAGE_INFO, v12, RBX::StudioGameStateType::NumStudioGameStateTypes);
    }
    if ( (__str[0] & 1) == 0 )
    {
LABEL_60:
      v10 = v43;
      goto LABEL_61;
    }
LABEL_59:
    operator delete(message);
    goto LABEL_60;
  }
LABEL_63:
  if ( v10 == v9 )
  {
    if ( !output )
      goto LABEL_74;
LABEL_68:
    std::stringbuf::str((__int64)__str, (__int64)v47);
    if ( (__str[0] & 1) != 0 )
    {
      v33 = message;
      v34 = *(_QWORD *)&__str[8];
    }
    else
    {
      v34 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
      v33 = &__str[1];
    }
    std::string::append(output, v33, v34);
    if ( (__str[0] & 1) != 0 )
      operator delete(message);
    goto LABEL_74;
  }
  if ( output )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v46, "Stack End", 9u);
    goto LABEL_68;
  }
  RBX::StandardOut::print(MESSAGE_INFO, "Stack End", RBX::StudioGameStateType::NumStudioGameStateTypes);
LABEL_74:
  v35 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)v42;
  if ( v42 )
  {
    v36 = v43;
    if ( v43 == v42 )
    {
      v37 = v42;
    }
    else
    {
      do
      {
        v36 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v36 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v36);
      }
      while ( v35 != v36 );
      v37 = v42;
    }
    v43 = v35;
    operator delete(v37);
  }
  *(_QWORD *)&v45 = &off_28751B0;
  v51[0] = off_2875200;
  v46 = &off_28751D8;
  v47[0] = &off_28753A8;
  if ( (v48 & 1) != 0 )
    operator delete(v49[0]);
  std::streambuf::~streambuf(v47);
  std::iostream::~iostream(&v45, off_2875218);
  std::ios::~ios(v51);
}


// Address: 0x11bc710 | Name: _ZN3RBX13ScriptContext7doPrintEP9lua_StateRKNS_11MessageTypeE
int __fastcall RBX::ScriptContext::doPrint(lua_State *L, const RBX::MessageType *messageType)
{
  RBX::Profiler::Token v2; // r12
  uint64_t v3; // rbp
  int v4; // r13d
  int v5; // ebp
  const char *v6; // rax
  uint64_t enterTimestamp; // [rsp+8h] [rbp-60h]
  __int128 v9; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::MessageType *v11; // [rsp+28h] [rbp-40h]
  size_t v12[7]; // [rsp+30h] [rbp-38h] BYREF

  v11 = (RBX::MessageType *)messageType;
  if ( !(_BYTE)byte_2A0FBB0 && __cxa_guard_acquire(&byte_2A0FBB0) )
  {
    qword_2A0FBA8 = RBX::Profiler::getToken("Systems", "print", -1);
    __cxa_guard_release(&byte_2A0FBB0);
  }
  v2 = qword_2A0FBA8;
  v3 = RBX::Profiler::enterRegion(qword_2A0FBA8);
  v9 = 0;
  ptr = 0;
  v4 = lua_gettop(L);
  enterTimestamp = v3;
  lua_getfield(L, -10002, "tostring");
  if ( v4 > 0 )
  {
    v5 = 0;
    do
    {
      if ( (unsigned int)++v5 >= 2 )
        std::string::push_back(&v9, 32);
      lua_pushvalue(L, -1);
      lua_pushvalue(L, v5);
      lua_call(L, 1, 1);
      v6 = lua_tolstring(L, -1, v12);
      if ( !v6 )
        RBX::throw_runtime_error("'tostring' must return a string to 'print'");
      std::string::append(&v9, v6, v12[0]);
      lua_settop(L, -2);
    }
    while ( v5 < v4 );
  }
  RBX::StandardOut::print(*v11, (const std::string *)&v9, RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  RBX::Profiler::leaveRegion(v2, enterTimestamp);
  return 0;
}


// Address: 0x11bc910 | Name: _ZN3RBX13ScriptContext38requireModuleScriptSuccessContinuationEN5boost10shared_ptrINS_12ModuleScriptEEEP9lua_State
void __fastcall RBX::ScriptContext::requireModuleScriptSuccessContinuation(
        boost::shared_ptr<RBX::ModuleScript> moduleScript,
        lua_State *threadRunningModuleCode)
{
  boost::shared_ptr<RBX::ModuleScript>::element_type *px; // r14
  int v3; // r15d
  _DWORD *v4; // rax
  __int64 v5; // rcx
  lua_State *v6; // rbp
  __int64 v7; // rcx
  RBX::ModuleScript::PerVMState *v8; // rbx
  unsigned __int64 v9; // rdx
  _BYTE *v10; // rax
  RBX::ScriptContext *v11; // rdi
  boost::detail::sp_counted_base *v12; // rbp
  char *v13; // rbp
  char *v14; // rbx
  __int64 v15; // rax
  void *v16; // rdi
  lua_State *v17; // rdx
  boost::detail::sp_counted_base *v18; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v20; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::ModuleScript> moduleScripta; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::ModuleScript> v22; // [rsp+30h] [rbp-38h] BYREF

  px = moduleScript.px;
  if ( lua_gettop((lua_State_0 *)moduleScript.pn.pi_) == 1 )
  {
    v3 = luaL_ref((lua_State_0 *)moduleScript.pn.pi_, -10000);
    v4 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)&moduleScript.pn.pi_[13].use_count_ + 24LL) + 8LL);
    v5 = (unsigned int)((_DWORD)v4 + 272 + v4[68]);
    v6 = (lua_State *)(v5 | ((unsigned __int64)(unsigned int)(v4[69] + (_DWORD)v4 + 272) << 32));
    if ( !v6
      || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                             + (v5 | ((unsigned __int64)(unsigned int)(v4[69] + (_DWORD)v4 + 272) << 32))) != *(unsigned __int8 **)&moduleScript.pn.pi_[2].use_count_ )
    {
      v7 = (unsigned int)((_DWORD)v4 + 344 + v4[86]);
      v6 = (lua_State *)(v7 | ((unsigned __int64)(unsigned int)(v4[87] + (_DWORD)v4 + 344) << 32));
      if ( !v6
        || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                               + (v7 | ((unsigned __int64)(unsigned int)(v4[87] + (_DWORD)v4 + 344) << 32))) != *(unsigned __int8 **)&moduleScript.pn.pi_[2].use_count_ )
      {
        v6 = 0;
      }
    }
    v8 = RBX::ModuleScript::vmState(*(RBX::ModuleScript **)moduleScript.px, v6);
    RBX::ModuleScript::PerVMState::setCompletedSuccess(v8, v6, v3);
    *(_OWORD *)ptr = 0;
    v20 = 0;
    RBX::ModuleScript::PerVMState::getAndClearYieldedImporters(v8, (std::vector<RBX::Lua::WeakThreadRef> *)ptr);
    resumeThreadsWithValue((std::vector<RBX::Lua::WeakThreadRef> *)ptr, v3);
    v10 = *(_BYTE **)moduleScript.px;
    if ( *(_BYTE *)(*(_QWORD *)moduleScript.px + 465LL) )
    {
      v10[465] = 0;
      v11 = *(RBX::ScriptContext **)(*(_QWORD *)(*(_QWORD *)&moduleScript.pn.pi_[13].use_count_ + 24LL) + 8LL);
      moduleScripta.px = v10;
      v12 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
      moduleScripta.pn.pi_ = v12;
      if ( v12 )
        _InterlockedAdd(&v12->use_count_, 1u);
      RBX::ScriptContext::reloadModuleScript(v11, (boost::shared_ptr<RBX::ModuleScript>)__PAIR128__(v9, &moduleScripta));
      if ( v12 )
      {
        if ( !_InterlockedSub(&v12->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
          if ( !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
    }
    v13 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v14 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v16 = ptr[0];
      }
      else
      {
        do
        {
          v15 = *((_QWORD *)v14 - 6);
          v14 -= 48;
          (*(void (__fastcall **)(char *))(v15 + 8))(v14);
        }
        while ( v13 != v14 );
        v16 = ptr[0];
      }
      ptr[1] = v13;
      operator delete(v16);
    }
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "Module code did not return exactly one value");
    v22.px = *(boost::shared_ptr<RBX::ModuleScript>::element_type **)moduleScript.px;
    v18 = (boost::detail::sp_counted_base *)*((_QWORD *)moduleScript.px + 1);
    v22.pn.pi_ = v18;
    if ( v18 )
      _InterlockedAdd(&v18->use_count_, 1u);
    moduleScript.px = &v22;
    RBX::ScriptContext::requireModuleScriptErrorContinuation(moduleScript, v17);
    if ( v18 )
    {
      if ( !_InterlockedSub(&v18->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
  }
}


// Address: 0x11bcbd0 | Name: _ZN3RBX13ScriptContext36requireModuleScriptErrorContinuationEN5boost10shared_ptrINS_12ModuleScriptEEEP9lua_State
void __fastcall RBX::ScriptContext::requireModuleScriptErrorContinuation(
        boost::shared_ptr<RBX::ModuleScript> moduleScript,
        lua_State *threadRunningModuleCode)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::ModuleScript>::element_type *px; // r14
  _DWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  RBX::ModuleScript::PerVMState *v7; // rbx
  unsigned __int64 v8; // rdx
  _BYTE *v9; // rax
  RBX::ScriptContext *v10; // rdi
  boost::detail::sp_counted_base *v11; // rbx
  char *v12; // r14
  char *v13; // rbx
  __int64 v14; // rax
  void *v15; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v17; // [rsp+10h] [rbp-38h]
  boost::shared_ptr<RBX::ModuleScript> moduleScripta; // [rsp+20h] [rbp-28h] BYREF

  pi = moduleScript.pn.pi_;
  px = moduleScript.px;
  v4 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)&moduleScript.pn.pi_[13].use_count_ + 24LL) + 8LL);
  v5 = (unsigned int)((_DWORD)v4 + 272 + v4[68]);
  moduleScript.pn.pi_ = (boost::detail::sp_counted_base *)(v5
                                                         | ((unsigned __int64)(unsigned int)(v4[69] + (_DWORD)v4 + 272) << 32));
  if ( !moduleScript.pn.pi_
    || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                           + (v5 | ((unsigned __int64)(unsigned int)(v4[69] + (_DWORD)v4 + 272) << 32))) != *(unsigned __int8 **)&pi[2].use_count_ )
  {
    v6 = (unsigned int)((_DWORD)v4 + 344 + v4[86]);
    moduleScript.pn.pi_ = (boost::detail::sp_counted_base *)(v6
                                                           | ((unsigned __int64)(unsigned int)(v4[87] + (_DWORD)v4 + 344) << 32));
    if ( !moduleScript.pn.pi_
      || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                             + (v6 | ((unsigned __int64)(unsigned int)(v4[87] + (_DWORD)v4 + 344) << 32))) != *(unsigned __int8 **)&pi[2].use_count_ )
    {
      moduleScript.pn.pi_ = 0;
    }
  }
  v7 = RBX::ModuleScript::vmState(*(RBX::ModuleScript **)moduleScript.px, (lua_State *)moduleScript.pn.pi_);
  RBX::ModuleScript::PerVMState::setCompletedError(v7);
  *(_OWORD *)ptr = 0;
  v17 = 0;
  RBX::ModuleScript::PerVMState::getAndClearYieldedImporters(v7, (std::vector<RBX::Lua::WeakThreadRef> *)ptr);
  endThreadsWithError(
    (std::vector<RBX::Lua::WeakThreadRef> *)ptr,
    "Requested module experienced an error while loading");
  v9 = *(_BYTE **)moduleScript.px;
  if ( *(_BYTE *)(*(_QWORD *)moduleScript.px + 465LL) )
  {
    v9[465] = 0;
    v10 = *(RBX::ScriptContext **)(*(_QWORD *)(*(_QWORD *)&pi[13].use_count_ + 24LL) + 8LL);
    moduleScripta.px = v9;
    v11 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    moduleScripta.pn.pi_ = v11;
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    RBX::ScriptContext::reloadModuleScript(v10, (boost::shared_ptr<RBX::ModuleScript>)__PAIR128__(v8, &moduleScripta));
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
  v12 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v13 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v15 = ptr[0];
    }
    else
    {
      do
      {
        v14 = *((_QWORD *)v13 - 6);
        v13 -= 48;
        (*(void (__fastcall **)(char *))(v14 + 8))(v13);
      }
      while ( v12 != v13 );
      v15 = ptr[0];
    }
    ptr[1] = v12;
    operator delete(v15);
  }
}


// Address: 0x11bcdb0 | Name: _ZL22resumeThreadsWithValueRNSt3__16vectorIN3RBX3Lua13WeakThreadRefENS_9allocatorIS3_EEEEi
void __fastcall resumeThreadsWithValue(std::vector<RBX::Lua::WeakThreadRef> *threads, int referenceId)
{
  RBX::Lua::detail::LiveThreadRef *v2; // rax
  __int64 i; // rbp
  RBX::Lua::detail::LiveThreadRef *v5; // rbx
  lua_State_0 *L; // rdi
  RBX::ScriptStats **v7; // rdi
  RBX::Lua::detail::LiveThreadRef *v8; // r13
  RBX::Lua::detail::LiveThreadRef *v9; // [rsp+0h] [rbp-38h] BYREF

  v9 = v2;
  for ( i = *(_QWORD *)threads; i != *((_QWORD *)threads + 1); i += 48 )
  {
    v5 = *(RBX::Lua::detail::LiveThreadRef **)(i + 32);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( v5 )
    {
      _InterlockedAdd(&v5->refs.v, 1u);
      L = v5->L;
      if ( L )
      {
        lua_rawgeti(L, -10000, referenceId);
        v7 = *(RBX::ScriptStats ***)(*((_QWORD *)v5->L->userdata + 3) + 8LL);
        v9 = v5;
        _InterlockedAdd(&v5->refs.v, 1u);
        RBX::ScriptContext::resume(v7, (RBX::Lua::ThreadRef)&v9, 1);
        v8 = v9;
        if ( v9 && !_InterlockedSub(&v9->refs.v, 1u) )
        {
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v8);
          operator delete(v8);
        }
        _InterlockedSub(&dword_29D54F0, 1u);
      }
      if ( !_InterlockedSub(&v5->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v5);
        operator delete(v5);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
}


// Address: 0x11bcf00 | Name: _ZN3RBX13ScriptContext18reloadModuleScriptEN5boost10shared_ptrINS_12ModuleScriptEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ScriptContext::reloadModuleScript(
        RBX::ScriptContext *this,
        boost::shared_ptr<RBX::ModuleScript> moduleScript,
        __int64 a3)
{
  boost::shared_ptr<RBX::ModuleScript>::element_type *px; // r15
  lua_State *v4; // rsi
  boost::detail::sp_counted_base *v5; // rbx
  boost::shared_ptr<RBX::ModuleScript> *p_moduleScripta; // rdx
  __int64 v7; // rcx OVERLAPPED
  lua_State *v8; // rsi
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::ModuleScript> *v10; // rdx
  boost::shared_ptr<RBX::ModuleScript> moduleScripta; // [rsp+8h] [rbp-30h] BYREF

  px = moduleScript.px;
  v4 = (lua_State *)((unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 68))
                   | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 69) + (_DWORD)this + 272) << 32));
  moduleScripta.px = *(boost::shared_ptr<RBX::ModuleScript>::element_type **)px;
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
  moduleScripta.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  p_moduleScripta = &moduleScripta;
  RBX::ScriptContext::reloadModuleScriptInternal(this, v4, *(boost::shared_ptr<RBX::ModuleScript> *)(&a3 - 1));
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v8 = (lua_State *)((unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 86))
                   | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 87) + (_DWORD)this + 344) << 32));
  moduleScripta.px = *(boost::shared_ptr<RBX::ModuleScript>::element_type **)px;
  v9 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
  moduleScripta.pn.pi_ = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  v10 = &moduleScripta;
  RBX::ScriptContext::reloadModuleScriptInternal(this, v8, *(boost::shared_ptr<RBX::ModuleScript> *)(&v7 - 1));
  if ( v9 && !_InterlockedSub(&v9->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x11bd040 | Name: _ZL19endThreadsWithErrorRNSt3__16vectorIN3RBX3Lua13WeakThreadRefENS_9allocatorIS3_EEEEPKc
void __fastcall endThreadsWithError(std::vector<RBX::Lua::WeakThreadRef> *threads, const char *message)
{
  __int64 i; // rbx
  RBX::Lua::detail::LiveThreadRef *v5; // r12
  lua_State_0 *L; // rdi
  lua_State *v7; // rsi
  _QWORD *userdata; // rbp
  __int64 v9; // rdi
  __int64 v10; // rax
  void (__fastcall *v11)(boost::function1<void,lua_State *>::dummy *); // rcx
  _QWORD v12[8]; // [rsp+8h] [rbp-40h] BYREF

  for ( i = *(_QWORD *)threads; i != *((_QWORD *)threads + 1); i += 48 )
  {
    v5 = *(RBX::Lua::detail::LiveThreadRef **)(i + 32);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( v5 )
    {
      _InterlockedAdd(&v5->refs.v, 1u);
      L = v5->L;
      if ( L )
      {
        lua_pushstring(L, message);
        v7 = v5->L;
        userdata = v7->userdata;
        RBX::ScriptContext::reportError(*(RBX::ScriptContext **)(userdata[3] + 8LL), v7);
        v9 = userdata[10];
        if ( v9 )
        {
          v10 = *(_QWORD *)(v9 + 32);
          v11 = boost::function1<void,lua_State *>::dummy::nonnull;
          if ( !v10 )
            v11 = 0;
          if ( v11 )
          {
            if ( !v10 )
            {
              std::runtime_error::runtime_error((std::runtime_error *)v12, "call to empty boost::function");
              v12[0] = off_2875ED8;
              boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v12);
            }
            (*(void (__fastcall **)(__int64, lua_State *))((v10 & 0xFFFFFFFFFFFFFFFELL) + 8))(v9 + 40, v5->L);
          }
        }
      }
      if ( !_InterlockedSub(&v5->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v5);
        operator delete(v5);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
}


// Address: 0x11bd190 | Name: _ZN3RBX13ScriptContext37reloadModuleScriptSuccessContinuationEN5boost10shared_ptrINS_12ModuleScriptEEEP9lua_Statei
void __fastcall RBX::ScriptContext::reloadModuleScriptSuccessContinuation(
        boost::shared_ptr<RBX::ModuleScript> moduleScript,
        lua_State *reloadThread,
        int oldResultRegistryIndex)
{
  int v3; // ebx
  boost::detail::sp_counted_base *pi; // rax
  RBX::ModuleScript *v5; // rdi
  _DWORD *v6; // rcx
  __int64 v7; // rdx
  lua_State *v8; // rsi
  __int64 v9; // rdx
  RBX::ModuleScript::PerVMState *v10; // rax

  v3 = (int)reloadThread;
  pi = moduleScript.pn.pi_;
  moduleScript.px = *(boost::shared_ptr<RBX::ModuleScript>::element_type **)moduleScript.px;
  v6 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)&moduleScript.pn.pi_[13].use_count_ + 24LL) + 8LL);
  v7 = (unsigned int)((_DWORD)v6 + 272 + v6[68]);
  v8 = (lua_State *)(v7 | ((unsigned __int64)(unsigned int)(v6[69] + (_DWORD)v6 + 272) << 32));
  if ( !v8
    || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                           + (v7 | ((unsigned __int64)(unsigned int)(v6[69] + (_DWORD)v6 + 272) << 32))) != *(unsigned __int8 **)&pi[2].use_count_ )
  {
    v9 = (unsigned int)((_DWORD)v6 + 344 + v6[86]);
    v8 = (lua_State *)(v9 | ((unsigned __int64)(unsigned int)(v6[87] + (_DWORD)v6 + 344) << 32));
    if ( !v8
      || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                             + (v9 | ((unsigned __int64)(unsigned int)(v6[87] + (_DWORD)v6 + 344) << 32))) != *(unsigned __int8 **)&pi[2].use_count_ )
    {
      v8 = 0;
    }
  }
  v10 = RBX::ModuleScript::vmState(v5, v8);
  RBX::ModuleScript::PerVMState::reassignResultRegistryIndex(v10, v3);
}


// Address: 0x11bd210 | Name: _ZN3RBX13ScriptContext35reloadModuleScriptErrorContinuationEN5boost10shared_ptrINS_12ModuleScriptEEEP9lua_State
void __fastcall RBX::ScriptContext::reloadModuleScriptErrorContinuation(
        boost::shared_ptr<RBX::ModuleScript> moduleScript,
        lua_State *reloadThread)
{
  ;
}


// Address: 0x11bd220 | Name: _ZN3RBX13ScriptContext26reloadModuleScriptInternalEP9lua_StateN5boost10shared_ptrINS_12ModuleScriptEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ScriptContext::reloadModuleScriptInternal(
        boost::weak_ptr<RBX::ModuleScript> this,
        boost::shared_ptr<RBX::ModuleScript> moduleScript)
{
  boost::shared_ptr<RBX::ModuleScript>::element_type *px; // r14
  RBX::ModuleScript::PerVMState *v3; // rbp
  RBX::ModuleScript::ScriptSetupState CurrentState; // eax
  int ResultRegistryIndex; // eax
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rdi
  unsigned int v8; // r13d
  lua_State *v9; // r12
  RBX::Lua::detail::LiveThreadRef *v10; // rbx
  RBX::Lua::detail::LiveThreadRef *v11; // rbx
  int v12; // r15d
  lua_State *v13; // r15
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rbx
  int v16; // eax
  boost::arg<1> v17; // r8
  int v18; // r9d
  boost::detail::sp_counted_base *v19; // rax
  boost::shared_ptr<RBX::ModuleScript> v20; // rdx
  __int64 v21; // rcx OVERLAPPED
  boost::arg<1> v22; // r8
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  boost::detail::sp_counted_base *v25; // rax
  boost::shared_ptr<RBX::ModuleScript> *v26; // rdx
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  void *userdata; // rbp
  const char *v30; // r15
  size_t v31; // rax
  char *v32; // rbx
  void (*v33)(boost::shared_ptr<RBX::ModuleScript>, lua_State *, int); // rax
  boost::detail::function::vtable_base *vtable; // rax
  RBX::Lua::Continuations *v35; // rax
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v37)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > *, __int64); // rax
  const char *v38; // rax
  boost::shared_ptr<RBX::ModuleScript>::element_type *v39; // rbp
  boost::detail::sp_counted_base *v40; // r14
  boost::detail::sp_counted_base *v41; // r12
  size_t v42; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *,int),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > > f; // [rsp+0h] [rbp-118h] BYREF
  boost::function<void (lua_State *)> v44; // [rsp+20h] [rbp-F8h] BYREF
  RBX::Lua::detail::LiveThreadRef *v45; // [rsp+40h] [rbp-D8h]
  lua_State *L; // [rsp+48h] [rbp-D0h]
  __int128 v47; // [rsp+50h] [rbp-C8h] BYREF
  void *ptr; // [rsp+60h] [rbp-B8h]
  boost::shared_ptr<RBX::ModuleScript> v49; // [rsp+70h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::ModuleScript> a1; // [rsp+80h] [rbp-98h] BYREF
  boost::weak_ptr<RBX::ModuleScript> weakModule; // [rsp+90h] [rbp-88h] BYREF
  RBX::ScriptContext *v52; // [rsp+A0h] [rbp-78h]
  boost::scoped_ptr<RBX::Lua::Continuations> v53; // [rsp+A8h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > v54; // [rsp+B0h] [rbp-68h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *,int),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > > v55; // [rsp+C8h] [rbp-50h] BYREF

  px = moduleScript.px;
  v3 = RBX::ModuleScript::vmState(*(RBX::ModuleScript **)moduleScript.px, (lua_State *)this.pn.pi_);
  CurrentState = RBX::ModuleScript::PerVMState::getCurrentState(v3);
  if ( CurrentState == RBX::ModuleScript::ScriptSetupState::NotRunYet )
    return;
  if ( CurrentState == RBX::ModuleScript::ScriptSetupState::Running )
  {
    *(_BYTE *)(*(_QWORD *)px + 465LL) = 1;
    return;
  }
  ResultRegistryIndex = RBX::ModuleScript::PerVMState::getResultRegistryIndex(v3);
  if ( ResultRegistryIndex == -2 )
  {
    weakModule.px = *(boost::weak_ptr<RBX::ModuleScript>::element_type **)px;
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    weakModule.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->weak_count_, 1u);
    this.px = &weakModule;
    RBX::ModuleScript::cleanupAndResetState(this);
    pi = weakModule.pn.pi_;
    if ( weakModule.pn.pi_ )
    {
      if ( !_InterlockedSub(&weakModule.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return;
  }
  v52 = (RBX::ScriptContext *)this.px;
  v8 = ResultRegistryIndex;
  RBX::ModuleScript::resetState(*(RBX::ModuleScript **)px);
  v9 = lua_newthread((lua_State_0 *)this.pn.pi_);
  _InterlockedAdd(&dword_29D54F0, 1u);
  v10 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
  L = v9;
  RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v10, v9);
  v45 = v10;
  _InterlockedAdd(&v10->refs.v, 1u);
  lua_settop((lua_State_0 *)this.pn.pi_, -2);
  v11 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x110u);
  ptr = v11;
  v47 = xmmword_3E6200;
  memcpy(
    v11,
    "oldResult, moduleRef  = ...\n"
    "newResult = require(moduleRef)\n"
    "t1 = newResult\n"
    "t2 = oldResult\n"
    "if type(t2) ~= \"table\" then return end\n"
    "for k,v in pairs(t2) do\n"
    "    if type(t1[k]) == \"nil\" then \n"
    "        t2[k] = nil\n"
    "    end\n"
    "end\n"
    "for k,v in pairs(t1) do\n"
    "    t2[k] = v\n"
    "end\n",
    0x104u);
  *((_BYTE *)&v11[10].threadId + 4) = 0;
  RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)&f, (std::string *)&v47, (int)f.f_, f.l_.a1_.t_.px);
  v12 = LuaVM::load(v9, (const RBX::ProtectedString *)&f, (const char *)&uri_string);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v44.functor.data
  + 2);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v44.functor.data
  + 1);
  if ( (f.l_.a3_.t_ & 1) != 0 )
  {
    operator delete(v44.functor.obj_ptr);
    if ( ((__int64)f.f_ & 1) == 0 )
    {
LABEL_12:
      if ( !v12 )
        goto LABEL_13;
LABEL_45:
      v30 = RBX::Lua::safe_lua_tostring(L, -1);
      memset(&f, 0, 24);
      v31 = strlen(v30);
      if ( v31 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&f);
        goto LABEL_47;
      }
      v39 = (boost::shared_ptr<RBX::ModuleScript>::element_type *)v31;
      if ( v31 >= 0x17 )
      {
        v42 = (v31 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v41 = (boost::detail::sp_counted_base *)operator new(v42);
        f.l_.a1_.t_.pn.pi_ = v41;
        f.f_ = (void (*)(boost::shared_ptr<RBX::ModuleScript>, lua_State *, int))(v42 | 1);
        f.l_.a1_.t_.px = v39;
        v40 = (boost::detail::sp_counted_base *)((char *)&f.f_ + 1);
      }
      else
      {
        LOBYTE(f.f_) = 2 * v31;
        v40 = (boost::detail::sp_counted_base *)((char *)&f.f_ + 1);
        v41 = (boost::detail::sp_counted_base *)((char *)&f.f_ + 1);
        if ( !v31 )
        {
LABEL_80:
          *((_BYTE *)v39 + (_QWORD)v41) = 0;
          if ( ((__int64)f.f_ & 1) != 0 )
            v40 = f.l_.a1_.t_.pn.pi_;
          RBX::throw_runtime_error("syntax error: %s", (const char *)v40);
        }
      }
      memcpy(v41, v30, (size_t)v39);
      goto LABEL_80;
    }
  }
  else if ( ((__int64)f.f_ & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(f.l_.a1_.t_.pn.pi_);
  if ( v12 )
    goto LABEL_45;
LABEL_13:
  v13 = L;
  lua_rawgeti(L, -10000, v8);
  f.f_ = *(void (**)(boost::shared_ptr<RBX::ModuleScript>, lua_State *, int))px;
  v14 = (volatile signed __int32 *)*((_QWORD *)px + 1);
  f.l_.a1_.t_.px = (boost::shared_ptr<RBX::ModuleScript>::element_type *)v14;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  RBX::Lua::InstanceBridge::push(v13, (const boost::shared_ptr<RBX::Instance> *)&f);
  v15 = (volatile signed __int32 *)f.l_.a1_.t_.px;
  if ( f.l_.a1_.t_.px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)f.l_.a1_.t_.px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v11 = v45;
  v16 = RBX::ScriptContext::resumeImpl(v52, v13, 2);
  if ( !v16 )
  {
LABEL_47:
    RBX::ModuleScript::PerVMState::reassignResultRegistryIndex(v3, v8);
    *(_BYTE *)(*(_QWORD *)px + 465LL) = 0;
    if ( (v47 & 1) == 0 )
      goto LABEL_70;
    goto LABEL_69;
  }
  if ( v16 != 1 )
  {
    v38 = lua_tolstring(v13, -1, 0);
    RBX::throw_runtime_error("runtime error: %s", v38);
  }
  f.f_ = 0;
  v44.vtable = 0;
  a1.px = *(boost::shared_ptr<RBX::ModuleScript>::element_type **)px;
  v19 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
  a1.pn.pi_ = v19;
  if ( v19 )
    _InterlockedAdd(&v19->use_count_, 1u);
  v20.px = &a1;
  v20.pn.pi_ = (boost::detail::sp_counted_base *)v8;
  boost::bind<void,boost::shared_ptr<RBX::ModuleScript>,lua_State *,int,boost::shared_ptr<RBX::ModuleScript>,boost::arg<1>,int>(
    &v55,
    RBX::ScriptContext::reloadModuleScriptSuccessContinuation,
    v20,
    v17,
    v18);
  boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *,int),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript>>,boost::arg<1>,boost::_bi::value<int>>>>(
    (boost::function<void (lua_State *)> *)&f,
    f);
  v23 = v55.l_.a1_.t_.pn.pi_;
  if ( v55.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v55.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *,int),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > > *))v23->_vptr$sp_counted_base
       + 2))(
        v23,
        &v55);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = a1.pn.pi_;
  if ( a1.pn.pi_ )
  {
    if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *,int),boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > > *))v24->_vptr$sp_counted_base
       + 2))(
        v24,
        &v55);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  v49.px = *(boost::shared_ptr<RBX::ModuleScript>::element_type **)px;
  v25 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
  v49.pn.pi_ = v25;
  if ( v25 )
    _InterlockedAdd(&v25->use_count_, 1u);
  v26 = &v49;
  boost::bind<void,boost::shared_ptr<RBX::ModuleScript>,lua_State *,boost::shared_ptr<RBX::ModuleScript>,boost::arg<1>>(
    &v54,
    RBX::ScriptContext::reloadModuleScriptErrorContinuation,
    *(boost::shared_ptr<RBX::ModuleScript> *)(&v21 - 1),
    v22);
  boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript>>,boost::arg<1>>>>(
    &v44,
    *(boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > *)&f.f_);
  v27 = v54.l_.a1_.t_.pn.pi_;
  if ( v54.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v54.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > *))v27->_vptr$sp_counted_base
       + 2))(
        v27,
        &v54);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = v49.pn.pi_;
  if ( v49.pn.pi_ )
  {
    if ( !_InterlockedSub(&v49.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > *))v28->_vptr$sp_counted_base
       + 2))(
        v28,
        &v54);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  if ( v13 )
    userdata = v13->userdata;
  else
    userdata = 0;
  v32 = (char *)operator new(0x40u);
  *(_QWORD *)v32 = 0;
  v33 = f.f_;
  if ( f.f_ )
  {
    *(_QWORD *)v32 = f.f_;
    if ( ((unsigned __int8)v33 & 1) != 0 )
      *(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > *)(v32 + 8) = f.l_;
    else
      (*(void (__fastcall **)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > *, char *, _QWORD))((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFFELL))(
        &f.l_,
        v32 + 8,
        0);
  }
  *((_QWORD *)v32 + 4) = 0;
  vtable = v44.vtable;
  if ( v44.vtable )
  {
    *((_QWORD *)v32 + 4) = v44.vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)(v32 + 40) = v44.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)vtable
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
        &v44.functor,
        v32 + 40,
        0);
  }
  v35 = (RBX::Lua::Continuations *)*((_QWORD *)userdata + 10);
  *((_QWORD *)userdata + 10) = v32;
  v53.px = v35;
  boost::scoped_ptr<RBX::Lua::Continuations>::~scoped_ptr(&v53);
  v11 = v45;
  if ( v44.vtable )
  {
    if ( ((__int64)v44.vtable & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v44.functor, &v44.functor, 2);
    }
    v44.vtable = 0;
  }
  if ( f.f_ )
  {
    if ( ((__int64)f.f_ & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > *, boost::_bi::list3<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1>,boost::_bi::value<int> > *, __int64))((unsigned __int64)f.f_ & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(&f.l_, &f.l_, 2);
    }
    f.f_ = 0;
  }
  if ( (v47 & 1) == 0 )
    goto LABEL_70;
LABEL_69:
  operator delete(ptr);
LABEL_70:
  if ( !_InterlockedSub(&v11->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v11);
    operator delete(v11);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x11bdb70 | Name: _ZN3RBX13ScriptContext26requireModuleContentLoadedENS_17HttpRequestResultEN5boost10shared_ptrINSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEERS0_RKNS_8Security8IdentityEP9lua_StatePNS0_15AssetModuleInfoE
void __fastcall RBX::ScriptContext::requireModuleContentLoaded(
        RBX::HttpRequestResult result,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        boost::reference_wrapper<RBX::ScriptContext> *sc,
        boost::detail::sp_counted_base *identity,
        boost::detail::sp_counted_base *globalState)
{
  boost::detail::sp_counted_base *t; // r15
  boost::detail::sp_counted_base *pi; // r13
  __int64 *v7; // r15
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rbp
  volatile signed __int32 *v10; // r14
  RBX::ScriptContext *v11; // rbp
  RBX::ScriptContext *v12; // r12
  __int64 v13; // r13
  unsigned __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v18; // rbx
  volatile signed __int32 *v19; // r12
  unsigned __int8 *v20; // rdi
  unsigned __int64 v21; // rax
  boost::detail::sp_counted_base *v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  __int64 v24; // rbp
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::ContentProvider *v26; // rsi
  boost::detail::sp_counted_base *v27; // rbx
  int64_t v28; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > v29; // rdx
  boost::shared_ptr<RBX::ModuleScript> v30; // r8
  boost::shared_ptr<RBX::ContentProvider> v31; // rdi
  void (__fastcall *v32)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_counted_base *v34; // rbx
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  boost::detail::sp_counted_base *v37; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<RBX::ModuleScript>,RBX::ScriptContext &,const RBX::Security::Identity &,lua_State *,RBX::ScriptContext::AssetModuleInfo *),boost::_bi::list6<boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > >,boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::reference_wrapper<RBX::ScriptContext>,boost::_bi::value<RBX::Security::Identity>,boost::_bi::value<lua_State *>,boost::_bi::value<RBX::ScriptContext::AssetModuleInfo *> > > a3; // [rsp+0h] [rbp-118h] BYREF
  int64_t *px; // [rsp+50h] [rbp-C8h]
  boost::reference_wrapper<RBX::ScriptContext> *v40; // [rsp+58h] [rbp-C0h]
  boost::detail::sp_counted_base *a2; // [rsp+60h] [rbp-B8h]
  boost::function<void ()>_0 v42; // [rsp+68h] [rbp-B0h] BYREF
  boost::shared_ptr<RBX::ContentProvider> cp; // [rsp+88h] [rbp-90h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<RBX::ModuleScript>,RBX::ScriptContext &,const RBX::Security::Identity &,lua_State *,RBX::ScriptContext::AssetModuleInfo *),boost::_bi::list6<boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > >,boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::reference_wrapper<RBX::ScriptContext>,boost::_bi::value<RBX::Security::Identity>,boost::_bi::value<lua_State *>,boost::_bi::value<RBX::ScriptContext::AssetModuleInfo *> > > v44; // [rsp+98h] [rbp-80h] BYREF

  t = globalState;
  v40 = sc;
  pi = instances.pn.pi_;
  a2 = identity;
  px = (int64_t *)instances.px;
  if ( result != RBX::HttpRequestResult::Http_Succeeded )
  {
    v12 = 0;
    v10 = 0;
    goto LABEL_32;
  }
  a3.l_.a6_.t_ = (RBX::ScriptContext::AssetModuleInfo *)globalState;
  v7 = *(__int64 **)instances.px;
  v8 = (volatile signed __int32 *)*((_QWORD *)instances.px + 1);
  if ( v8 )
    _InterlockedAdd(v8 + 2, 1u);
  v9 = *v7;
  if ( v7[1] == *v7 )
  {
    v10 = 0;
    v11 = 0;
    goto LABEL_25;
  }
  a3.l_.a2_.t_.px = (boost::shared_ptr<RBX::ModuleScript>::element_type *)v8;
  a3.l_.a2_.t_.pn.pi_ = instances.pn.pi_;
  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *(_QWORD *)(v9 + v13);
    if ( v15 )
    {
      v16 = *(_QWORD *)(v15 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
LABEL_22:
    ++v14;
    v9 = *v7;
    v13 += 16;
    if ( v14 >= (v7[1] - *v7) >> 4 )
    {
      v11 = 0;
      v10 = 0;
      goto LABEL_24;
    }
  }
  v18 = *(RBX::ScriptContext **)(v9 + v13);
  v19 = *(volatile signed __int32 **)(v9 + v13 + 8);
  if ( v19 )
    _InterlockedAdd(v19 + 2, 1u);
  if ( !v18 )
    goto LABEL_18;
  v20 = (unsigned __int8 *)*((_QWORD *)v18 + 8);
  v21 = *v20;
  if ( (v21 & 1) == 0 )
  {
    if ( v21 >> 1 == 10 )
      goto LABEL_17;
LABEL_18:
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    goto LABEL_22;
  }
  if ( *((_QWORD *)v20 + 1) != 10 )
    goto LABEL_18;
LABEL_17:
  if ( (unsigned int)std::string::compare(v20, 0, -1, "MainModule", 10) )
    goto LABEL_18;
  v11 = v18;
  v10 = v19;
LABEL_24:
  pi = a3.l_.a2_.t_.pn.pi_;
  v8 = (volatile signed __int32 *)a3.l_.a2_.t_.px;
LABEL_25:
  t = (boost::detail::sp_counted_base *)a3.l_.a6_.t_;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( v11 )
  {
    v12 = v11;
    *((_BYTE *)v11 + 466) = 1;
  }
  else
  {
    v12 = 0;
  }
LABEL_32:
  v22 = *(boost::detail::sp_counted_base **)&pi[5].use_count_;
  if ( v22 )
  {
    do
    {
      v23 = v22;
      v22 = *(boost::detail::sp_counted_base **)&v22[5].use_count_;
    }
    while ( v22 );
  }
  else
  {
    v23 = pi;
  }
  v24 = *(_QWORD *)&v23[1].use_count_;
  v25 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25
                                                                                            + 364) )
    v26 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v23);
  else
    v26 = 0;
  RBX::shared_from<RBX::ContentProvider>(&cp, v26);
  v27 = (boost::detail::sp_counted_base *)*px;
  a3.l_.a4_.t_.assetId = *px;
  v28 = px[1];
  a3.l_.a5_.t_ = (lua_State *)v28;
  if ( v28 )
    _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
  a3.l_.a3_.t_ = v12;
  *(_QWORD *)&a3.l_.a4_.t_.type = v10;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  *(_OWORD *)&a3.f_ = *(_OWORD *)&v40->t_;
  a3.l_.a1_.t_.pn.pi_ = t;
  v29.px = &a3.l_.a4_.t_.assetId;
  v29.pn.pi_ = (boost::detail::sp_counted_base *)&a3.l_.a3_;
  v30.px = pi;
  v30.pn.pi_ = a2;
  boost::bind<void,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<RBX::ModuleScript>,RBX::ScriptContext &,RBX::Security::Identity const&,lua_State *,RBX::ScriptContext::AssetModuleInfo *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<RBX::ModuleScript>,boost::reference_wrapper<RBX::ScriptContext>,RBX::Security::Identity,lua_State *,RBX::ScriptContext::AssetModuleInfo *>(
    &v44,
    RBX::ScriptContext::moduleContentLinkedSourcesResolved,
    v29,
    v30,
    (boost::reference_wrapper<RBX::ScriptContext>)v40->t_,
    (RBX::Security::Identity)a3.l_.boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,
    (lua_State *)a3.l_.a2_.t_.px,
    (RBX::ScriptContext::AssetModuleInfo *)a3.l_.a2_.t_.pn.pi_);
  boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<RBX::ModuleScript>,RBX::ScriptContext &,RBX::Security::Identity const&,lua_State *,RBX::ScriptContext::AssetModuleInfo *),boost::_bi::list6<boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>,boost::_bi::value<boost::shared_ptr<RBX::ModuleScript>>,boost::reference_wrapper<RBX::ScriptContext>,boost::_bi::value<RBX::Security::Identity>,boost::_bi::value<lua_State *>,boost::_bi::value<RBX::ScriptContext::AssetModuleInfo *>>>>(
    &v42,
    a3,
    (boost::enable_if_c<true,int>::type)&v44);
  v31.px = &cp;
  v31.pn.pi_ = v27;
  RBX::LuaSourceContainer::loadLinkedScriptsForInstances(v31, (char *)&dword_0 + 3, &v42);
  if ( v42.vtable )
  {
    if ( ((__int64)v42.vtable & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v42.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v42.functor, &v42.functor, 2);
    }
    v42.vtable = 0;
  }
  v33 = v44.l_.a2_.t_.pn.pi_;
  if ( v44.l_.a2_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v44.l_.a2_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = v44.l_.a1_.t_.pn.pi_;
  if ( v44.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v44.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
      if ( !_InterlockedSub(&v34->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
    }
  }
  v35 = *(volatile signed __int32 **)&a3.l_.a4_.t_.type;
  if ( *(_QWORD *)&a3.l_.a4_.t_.type )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3.l_.a4_.t_.type + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  v36 = (volatile signed __int32 *)a3.l_.a5_.t_;
  if ( a3.l_.a5_.t_ )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&a3.l_.a5_.t_->tt, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  v37 = cp.pn.pi_;
  if ( cp.pn.pi_ )
  {
    if ( !_InterlockedSub(&cp.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
}


// Address: 0x11be1a0 | Name: _ZN3RBX13ScriptContext34moduleContentLinkedSourcesResolvedEN5boost10shared_ptrINSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS2_INS_12ModuleScriptEEERS0_RKNS_8Security8IdentityEP9lua_StatePNS0_15AssetModuleInfoE
void __fastcall RBX::ScriptContext::moduleContentLinkedSourcesResolved(
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        boost::shared_ptr<RBX::ModuleScript> foundModuleScript,
        lua_State *sc,
        const RBX::Security::Identity *identity)
{
  int (**v5)(void); // rax
  boost::detail::sp_counted_base *pi; // r15
  RBX::ScriptContext *px; // r12
  int64_t v9; // rcx
  volatile signed __int32 *v10; // rbp
  boost::shared_ptr<RBX::ModelInstance> v11; // rax
  unsigned __int64 v12; // r8
  const RBX::Security::Identity *v13; // r12
  RBX::Security::Identity v14; // xmm0
  volatile signed __int32 *v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rbp
  unsigned __int64 v18; // r15
  volatile signed __int32 *v19; // r13
  RBX::ModuleScript::PerVMState *v20; // r14
  RBX::ModuleScript::ScriptSetupState CurrentState; // eax
  int v22; // r8d
  int ResultRegistryIndex; // eax
  volatile signed __int32 *v24; // r14
  void (*v25)(RBX::ModuleScript::PerVMState *, RBX::Lua::WeakThreadRef); // rbp
  char *v26; // rbx
  char *v27; // rbp
  __int64 v28; // rax
  void *ptr[2]; // [rsp+0h] [rbp-88h] BYREF
  int64_t assetId; // [rsp+10h] [rbp-78h]
  boost::_bi::type<void> v31[16]; // [rsp+20h] [rbp-68h] BYREF
  boost::_bi::list2<boost::_bi::value<RBX::ModuleScript::PerVMState *>,boost::arg<1> > v32; // [rsp+30h] [rbp-58h] BYREF
  RBX::ScriptContext *v33; // [rsp+38h] [rbp-50h]
  boost::_mfi::mf1<void,RBX::ModuleScript::PerVMState,RBX::Lua::WeakThreadRef> f; // [rsp+40h] [rbp-48h] BYREF
  volatile signed __int32 *v35; // [rsp+50h] [rbp-38h]

  *(RBX::Security::Identity *)ptr = *(const RBX::Security::Identity *)&identity->assetId;
  *(_OWORD *)&identity->assetId = 0;
  assetId = identity[1].assetId;
  identity[1].assetId = 0;
  v5 = instances.pn.pi_->_vptr$sp_counted_base;
  if ( instances.pn.pi_->_vptr$sp_counted_base )
  {
    pi = foundModuleScript.pn.pi_;
    px = (RBX::ScriptContext *)foundModuleScript.px;
    identity->type = RBX::Security::Identities::GameScript_;
    v9 = *(_QWORD *)&instances.pn.pi_->use_count_;
    if ( v9 )
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    *(_QWORD *)&identity[2].type = v5;
    v10 = (volatile signed __int32 *)identity[2].assetId;
    identity[2].assetId = v9;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v33 = px;
    v11 = RBX::Creatable<RBX::Instance>::create<RBX::ModelInstance>();
    v13 = (const RBX::Security::Identity *)pi;
    v14 = *(RBX::Security::Identity *)&v31[0].gap0;
    *(_OWORD *)&v31[0].gap0 = 0;
    v15 = (volatile signed __int32 *)identity[3].assetId;
    identity[3] = v14;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
          v15,
          instances.pn.pi_,
          v11.pn.pi_);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    if ( *(_QWORD *)&v31[8].gap0 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v31[8].gap0 + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(**(_QWORD **)&v31[8].gap0 + 16LL))(
          *(_QWORD *)&v31[8].gap0,
          instances.pn.pi_,
          v11.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v31[8].gap0 + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v31[8].gap0 + 24LL))(*(_QWORD *)&v31[8].gap0);
      }
    }
    v16 = **(_QWORD **)instances.px;
    if ( *(_QWORD *)(*(_QWORD *)instances.px + 8LL) != v16 )
    {
      v17 = 0;
      v18 = 0;
      do
      {
        RBX::Instance::setParentInternal(*(RBX::Instance **)(v16 + v17), *(RBX::Instance **)&identity[3].type, 0);
        ++v18;
        v16 = **(_QWORD **)instances.px;
        v17 += 16;
      }
      while ( v18 < (*(_QWORD *)(*(_QWORD *)instances.px + 8LL) - v16) >> 4 );
    }
    *((_QWORD *)&f.f_ + 1) = *(_QWORD *)&identity[2].type;
    v19 = (volatile signed __int32 *)identity[2].assetId;
    v35 = v19;
    if ( v19 )
      _InterlockedAdd(v19 + 2, 1u);
    RBX::ScriptContext::startRunningModuleScript(
      v33,
      v13,
      sc,
      (boost::shared_ptr<RBX::ModuleScript>)__PAIR128__(
                                              v12,
                                              (boost::_mfi::mf1<void,RBX::ModuleScript::PerVMState,RBX::Lua::WeakThreadRef> *)(&f.f_ + 1)));
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v20 = RBX::ModuleScript::vmState(*(RBX::ModuleScript **)&identity[2].type, sc);
    CurrentState = RBX::ModuleScript::PerVMState::getCurrentState(v20);
    switch ( CurrentState )
    {
      case RBX::ModuleScript::ScriptSetupState::Running:
        v25 = (void (*)(RBX::ModuleScript::PerVMState *, RBX::Lua::WeakThreadRef))ptr[0];
        *(_OWORD *)&v31[0].gap0 = (unsigned __int64)RBX::ModuleScript::PerVMState::addYieldedImporter;
        v32.a1_.t_ = v20;
        if ( ptr[0] != ptr[1] )
        {
          do
          {
            f.f_ = v25;
            boost::_bi::list2<boost::_bi::value<RBX::ModuleScript::PerVMState *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::ModuleScript::PerVMState,RBX::Lua::WeakThreadRef>,boost::_bi::list1<RBX::Lua::WeakThreadRef&>>(
              &v32,
              (boost::_bi::type<void>)v31,
              &f,
              0,
              v22);
            v25 = (void (*)(RBX::ModuleScript::PerVMState *, RBX::Lua::WeakThreadRef))((char *)v25 + 48);
          }
          while ( ptr[1] != v25 );
        }
        break;
      case RBX::ModuleScript::ScriptSetupState::CompletedError:
        endThreadsWithError(
          (std::vector<RBX::Lua::WeakThreadRef> *)ptr,
          "Requested module experienced an error while loading");
        break;
      case RBX::ModuleScript::ScriptSetupState::CompletedSuccess:
        ResultRegistryIndex = RBX::ModuleScript::PerVMState::getResultRegistryIndex(v20);
        resumeThreadsWithValue((std::vector<RBX::Lua::WeakThreadRef> *)ptr, ResultRegistryIndex);
        break;
    }
  }
  else
  {
    identity->type = RBX::Security::Identities::RobloxGameScript_;
    v24 = (volatile signed __int32 *)identity[2].assetId;
    identity[2] = 0;
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ModuleScript>::element_type *, boost::detail::sp_counted_base *, lua_State *))(*(_QWORD *)v24 + 16LL))(
          v24,
          instances.pn.pi_,
          foundModuleScript.px,
          foundModuleScript.pn.pi_,
          sc);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    endThreadsWithError((std::vector<RBX::Lua::WeakThreadRef> *)ptr, "Unable to find module for asset id");
  }
  v26 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v27 = (char *)ptr[1];
    if ( ptr[1] != ptr[0] )
    {
      do
      {
        v28 = *((_QWORD *)v27 - 6);
        v27 -= 48;
        (*(void (__fastcall **)(char *))(v28 + 8))(v27);
      }
      while ( v26 != v27 );
    }
    ptr[1] = v26;
    operator delete(v26);
  }
}


// Address: 0x11be530 | Name: _ZN3RBX13ScriptContext24startRunningModuleScriptERKNS_8Security8IdentityEP9lua_StateN5boost10shared_ptrINS_12ModuleScriptEEE
// local variable allocation has failed, the output may be wrong!
// write access to const memory has been detected, the output may be wrong!
void __fastcall RBX::ScriptContext::startRunningModuleScript(
        std::__tree_node_base<void *> **this,
        const RBX::Security::Identity *identity,
        lua_State *rootGlobalState,
        boost::shared_ptr<RBX::ModuleScript> moduleScript)
{
  rbx::signal<void (lua_State *)> **px; // r15
  RBX::ModuleScript *v5; // r14
  volatile signed __int32 *v6; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *> *v7; // rbx
  std::__tree_node_base<void *> **p_left; // rbp
  unsigned __int64 left; // rax
  _QWORD *v10; // rax
  lua_State_0 *v11; // rbx
  std::__tree_node_base<void *> *v12; // rax
  std::__tree_node_base<void *> *v13; // rcx
  lua_State *v14; // rbp
  RBX::Lua::detail::LiveThreadRef *v15; // r14
  RBX::ModuleScript::PerVMState *v16; // rbx
  RBX::Lua::WeakThreadRef::Node *v17; // rbp
  lua_State *v18; // rbp
  RBX::ModuleScript *v19; // r12
  volatile signed __int32 *v20; // r13
  void *userdata; // rbx
  volatile signed __int32 *v22; // rdi
  std::string *v23; // r12
  lua_State *v24; // rax
  lua_State *v25; // rbx
  lua_State *v26; // rdi
  volatile signed __int32 *v27; // rax
  volatile signed __int32 *obj_ptr; // rbp
  lua_State_0 *v29; // rdi
  boost::detail::sp_counted_base *pi; // rsi
  unsigned __int64 v31; // rdx
  __int64 v32; // rax
  const RBX::ContentId *ScriptId; // rax
  unsigned __int64 v34; // rcx
  lua_State *v35; // rbp
  const RBX::ProtectedString *CachedRemoteSource; // rax
  const char *v37; // rdx
  lua_State *v38; // rbp
  const char *v39; // rdx
  int v40; // ebp
  RBX::ScriptContext *v41; // rdi
  __int64 v42; // rcx OVERLAPPED
  lua_State *v43; // rsi
  boost::detail::sp_counted_base *v44; // rbp
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *p_children; // rdx
  int v46; // ebp
  __int64 v47; // rcx OVERLAPPED
  boost::arg<1> v48; // r8
  int v49; // r12d
  int v50; // eax
  volatile signed __int32 *v51; // rax
  bool *p_archivable; // rdx
  __int64 v53; // rcx OVERLAPPED
  boost::arg<1> v54; // r8
  boost::detail::sp_counted_base *v55; // rbp
  volatile signed __int32 *h; // rbp
  RBX::Guid v57; // rax
  RBX::GuidItem<RBX::Instance> *v58; // rdx
  volatile signed __int32 *v59; // rbx
  volatile signed __int32 *guid; // rbx
  lua_State *v61; // rax
  void *v62; // rbx
  char *v63; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v65; // rax
  int (**v66)(void); // rax
  void (__fastcall *v67)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v68)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (lua_State *)> v69; // [rsp+0h] [rbp-148h] BYREF
  boost::function<void (lua_State *)> v70; // [rsp+20h] [rbp-128h] BYREF
  lua_State_0 *L; // [rsp+48h] [rbp-100h]
  char chunkname[16]; // [rsp+50h] [rbp-F8h] BYREF
  void *v73; // [rsp+60h] [rbp-E8h]
  RBX::ModuleScript::PerVMState *v74; // [rsp+70h] [rbp-D8h]
  boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node> node; // [rsp+78h] [rbp-D0h] BYREF
  RBX::Instance v76; // [rsp+80h] [rbp-C8h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > v77; // [rsp+100h] [rbp-48h] BYREF
  const RBX::Security::Identity v78; // 0:esi.4,8:rdx.8

  px = (rbx::signal<void (lua_State *)> **)moduleScript.px;
  v76.descriptor = (const RBX::Reflection::ClassDescriptor *)identity;
  L = rootGlobalState;
  RBX::ScriptContext::validateThreadAccess((RBX::ScriptContext *)this, rootGlobalState);
  v5 = (RBX::ModuleScript *)*px;
  v6 = (volatile signed __int32 *)px[1];
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  v7 = *(this + 63);
  if ( v7 )
  {
    p_left = this + 63;
    while ( 1 )
    {
      left = (unsigned __int64)v7[5].__left_;
      if ( (unsigned __int64)v6 >= left )
      {
        if ( left >= (unsigned __int64)v6 || (p_left = &v7[1].__left_, (v10 = &v7[1].__left_->__left_) == 0) )
        {
          if ( *p_left )
            goto LABEL_12;
LABEL_17:
          v12 = (std::__tree_node_base<void *> *)operator new(0x30u);
          v12[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v5;
          v12[1].__right_ = (std::__tree_node_base<void *>::pointer)v6;
          *(_OWORD *)&v12->__left_ = 0;
          v12->__parent_ = v7;
          *p_left = v12;
          v13 = (*(this + 62))->__left_;
          if ( v13 )
          {
            *(this + 62) = v13;
            v12 = *p_left;
          }
          v11 = L;
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(this + 63), v12);
          *(this + 64) = (std::__tree_node_base<void *> *)((char *)*(this + 64) + 1);
          goto LABEL_20;
        }
      }
      else
      {
        v10 = &v7->__left_->__left_;
        p_left = &v7->__left_;
        if ( !v7->__left_ )
          goto LABEL_16;
      }
      v7 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v10;
    }
  }
  v7 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)(this + 63);
LABEL_16:
  p_left = &v7->__left_;
  if ( !v7->__left_ )
    goto LABEL_17;
LABEL_12:
  v11 = L;
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
LABEL_20:
  v14 = lua_newthread(v11);
  _InterlockedAdd(&dword_29D54F0, 1u);
  v15 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
  RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v15, v14);
  _InterlockedAdd(&v15->refs.v, 1u);
  lua_settop(v11, -2);
  v16 = RBX::ModuleScript::vmState((RBX::ModuleScript *)*px, v11);
  RBX::Lua::WeakThreadRef::Node::create(v15->L);
  RBX::ModuleScript::PerVMState::setRunning(v16, (boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>)&node);
  v76.xmlId.px = (std::string *)this;
  v17 = node.px;
  if ( node.px && !_InterlockedSub(&node.px->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v17);
    operator delete(v17);
  }
  v18 = v15->L;
  v19 = (RBX::ModuleScript *)*px;
  v20 = (volatile signed __int32 *)px[1];
  if ( v20 )
    _InterlockedAdd(v20 + 2, 1u);
  RBX::ScriptContext::sandboxThread(v18);
  v74 = v16;
  if ( v18 )
  {
    *((_OWORD *)v18->userdata + 3) = *(_OWORD *)v76.descriptor;
    userdata = v18->userdata;
  }
  else
  {
    *(_OWORD *)&inputbuff.encodingTable[0].bitLength = *(_OWORD *)v76.descriptor;
    userdata = 0;
  }
  *((_QWORD *)userdata + 8) = v19;
  v22 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
  v23 = v76.xmlId.px;
  if ( v20 != v22 )
  {
    if ( v20 )
    {
      _InterlockedAdd(v20 + 3, 1u);
      v22 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
    }
    if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    *((_QWORD *)userdata + 9) = v20;
  }
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v24 = v15->L;
  v25 = L;
  if ( v24 )
    *(_OWORD *)&v69.vtable = *((_OWORD *)v24->userdata + 3);
  else
    RBX::Security::Identity::Identity((RBX::Security::Identity *)&v69, RBX::Security::Identities::Anonymous, 0);
  v78.type = (RBX::Security::Identities)v69.vtable;
  v78.assetId = (int64_t)v69.functor.obj_ptr;
  RBX::Security::Impersonator::Impersonator((RBX::Security::Impersonator *)&v76.parent, v78);
  v26 = v15->L;
  v69.vtable = (boost::detail::function::vtable_base *)*px;
  v27 = (volatile signed __int32 *)px[1];
  v69.functor.obj_ptr = (void *)v27;
  if ( v27 )
    _InterlockedAdd(v27 + 2, 1u);
  RBX::Lua::InstanceBridge::push(v26, (const boost::shared_ptr<RBX::Instance> *)&v69);
  obj_ptr = (volatile signed __int32 *)v69.functor.obj_ptr;
  if ( v69.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v69.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
  }
  lua_setfield(v15->L, -10002, "script");
  v29 = v15->L;
  if ( v29->global->luau )
    lua_setsafeenv(v29, -10002, 1);
  memset(&v69, 0, 24);
  LOWORD(v69.vtable) = 15618;
  BYTE2(v69.vtable) = 0;
  RBX::Instance::getFullName(&v76);
  if ( ((__int64)v76._vptr$EventSource & 1) != 0 )
  {
    pi = v76.weak_this_.pn.pi_;
    v31 = (unsigned __int64)v76.weak_this_.px;
  }
  else
  {
    v31 = (unsigned __int64)LOBYTE(v76._vptr$EventSource) >> 1;
    pi = (boost::detail::sp_counted_base *)((char *)&v76._vptr$EventSource + 1);
  }
  v32 = std::string::append(&v69, pi, v31);
  v73 = *(void **)(v32 + 16);
  *(_OWORD *)chunkname = *(_OWORD *)v32;
  *(_OWORD *)v32 = 0;
  *(_QWORD *)(v32 + 16) = 0;
  if ( ((__int64)v76._vptr$EventSource & 1) != 0 )
    operator delete(v76.weak_this_.pn.pi_);
  if ( ((__int64)v69.vtable & 1) != 0 )
    operator delete(*((void **)&v69.functor.data + 1));
  ScriptId = RBX::LuaSourceContainer::getScriptId((const RBX::LuaSourceContainer *)*px);
  v34 = *(unsigned __int8 *)ScriptId;
  if ( (v34 & 1) == 0 )
  {
    if ( v34 >> 1 )
      goto LABEL_59;
LABEL_63:
    v38 = v15->L;
    RBX::ModuleScript::getSource((RBX::ModuleScript *)&v69, (__int64)*px);
    if ( (chunkname[0] & 1) != 0 )
      v39 = (const char *)v73;
    else
      v39 = &chunkname[1];
    v40 = LuaVM::load(v38, (const RBX::ProtectedString *)&v69, v39);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
      (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v70.functor.data
    + 2);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
      (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v70.functor.data
    + 1);
    if ( (*(&v69.functor.data + 16) & 1) != 0 )
    {
      operator delete(v70.functor.obj_ptr);
      if ( ((__int64)v69.vtable & 1) == 0 )
      {
LABEL_68:
        if ( !v40 )
          goto LABEL_80;
        goto LABEL_69;
      }
    }
    else if ( ((__int64)v69.vtable & 1) == 0 )
    {
      goto LABEL_68;
    }
    operator delete(*((void **)&v69.functor.data + 1));
    if ( !v40 )
      goto LABEL_80;
    goto LABEL_69;
  }
  if ( !*((_QWORD *)ScriptId + 1) )
    goto LABEL_63;
LABEL_59:
  if ( RBX::LuaSourceContainer::getCachedRemoteSourceLoadState((const RBX::LuaSourceContainer *)*px) == 1 )
  {
    v35 = v15->L;
    CachedRemoteSource = RBX::LuaSourceContainer::getCachedRemoteSource((const RBX::LuaSourceContainer *)*px);
    v37 = (chunkname[0] & 1) != 0 ? (const char *)v73 : &chunkname[1];
    if ( !LuaVM::load(v35, CachedRemoteSource, v37) )
    {
LABEL_80:
      rbx::signal<void ()(lua_State *)>::operator()(*px + 45, v15->L);
      luau_handle_require_tracing(v15->L, 0);
      v46 = RBX::ScriptContext::resumeImpl(v23, v15->L, 0);
      v49 = lua_gettop(v15->L);
      if ( v46 || v49 != 1 )
      {
        if ( v46 == 1 )
        {
          v69.vtable = 0;
          v70.vtable = 0;
          *(_QWORD *)&v76.archivable = *px;
          v51 = (volatile signed __int32 *)px[1];
          v76.name.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)v51;
          if ( v51 )
            _InterlockedAdd(v51 + 2, 1u);
          p_archivable = &v76.archivable;
          boost::bind<void,boost::shared_ptr<RBX::ModuleScript>,lua_State *,boost::shared_ptr<RBX::ModuleScript>,boost::arg<1>>(
            &v77,
            RBX::ScriptContext::requireModuleScriptSuccessContinuation,
            *(boost::shared_ptr<RBX::ModuleScript> *)(&v47 - 1),
            v48);
          boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript>>,boost::arg<1>>>>(
            &v69,
            *(boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > *)&v69.vtable);
          v55 = v77.l_.a1_.t_.pn.pi_;
          if ( v77.l_.a1_.t_.pn.pi_ )
          {
            if ( !_InterlockedSub(&v77.l_.a1_.t_.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > *))v55->_vptr$sp_counted_base
               + 2))(
                v55,
                &v77);
              if ( !_InterlockedSub(&v55->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
            }
          }
          h = (volatile signed __int32 *)v76.name.h.h;
          if ( v76.name.h.h )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)v76.name.h.h + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > *))(*(_QWORD *)h + 16LL))(
                h,
                &v77);
              if ( !_InterlockedSub(h + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
            }
          }
          v76.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)*px;
          v57 = (RBX::Guid)px[1];
          v76.guid = v57;
          if ( v57 )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v57 + 8LL), 1u);
          v58 = &v76.RBX::GuidItem<RBX::Instance>;
          boost::bind<void,boost::shared_ptr<RBX::ModuleScript>,lua_State *,boost::shared_ptr<RBX::ModuleScript>,boost::arg<1>>(
            (boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > *)&v76.ancestryChangedSignal,
            RBX::ScriptContext::requireModuleScriptErrorContinuation,
            *(boost::shared_ptr<RBX::ModuleScript> *)(&v53 - 1),
            v54);
          boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript>>,boost::arg<1>>>>(
            &v70,
            *(boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::ModuleScript>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::shared_ptr<RBX::ModuleScript> >,boost::arg<1> > > *)&v69.vtable);
          v59 = (volatile signed __int32 *)&v76.combinedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
          if ( v76.combinedSignal.head.px )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)&v76.combinedSignal.head.px->call, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *))(*(_QWORD *)v59 + 16LL))(
                v59,
                &v76.ancestryChangedSignal);
              if ( !_InterlockedSub(v59 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
            }
          }
          guid = (volatile signed __int32 *)v76.guid;
          if ( v76.guid )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v76.guid + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *))(*(_QWORD *)guid + 16LL))(
                guid,
                &v76.ancestryChangedSignal);
              if ( !_InterlockedSub(guid + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 24LL))(guid);
            }
          }
          v61 = v15->L;
          if ( v61 )
            v62 = v61->userdata;
          else
            v62 = 0;
          v63 = (char *)operator new(0x40u);
          *(_QWORD *)v63 = 0;
          vtable = v69.vtable;
          if ( v69.vtable )
          {
            *(_QWORD *)v63 = v69.vtable;
            if ( ((unsigned __int8)vtable & 1) != 0 )
              *(boost::detail::function::function_buffer *)(v63 + 8) = v69.functor;
            else
              (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)vtable
                                                                                                 & 0xFFFFFFFFFFFFFFFELL))(
                &v69.functor,
                v63 + 8,
                0);
          }
          *((_QWORD *)v63 + 4) = 0;
          v65 = v70.vtable;
          if ( v70.vtable )
          {
            *((_QWORD *)v63 + 4) = v70.vtable;
            if ( ((unsigned __int8)v65 & 1) != 0 )
              *(boost::detail::function::function_buffer *)(v63 + 40) = v70.functor;
            else
              (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)v65
                                                                                                 & 0xFFFFFFFFFFFFFFFELL))(
                &v70.functor,
                v63 + 40,
                0);
          }
          v66 = (int (**)(void))*((_QWORD *)v62 + 10);
          *((_QWORD *)v62 + 10) = v63;
          v76._vptr$EventSource = v66;
          boost::scoped_ptr<RBX::Lua::Continuations>::~scoped_ptr((boost::scoped_ptr<RBX::Lua::Continuations> *)&v76);
          if ( v70.vtable )
          {
            if ( ((__int64)v70.vtable & 1) == 0 )
            {
              v67 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v70.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v67 )
                v67(&v70.functor, &v70.functor, 2);
            }
            v70.vtable = 0;
          }
          if ( v69.vtable )
          {
            if ( ((__int64)v69.vtable & 1) == 0 )
            {
              v68 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v69.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v68 )
                v68(&v69.functor, &v69.functor, 2);
            }
            v69.vtable = 0;
          }
        }
        else
        {
          RBX::ModuleScript::PerVMState::setCompletedError(v74);
          if ( v46 || v49 == 1 )
            RBX::ScriptContext::reportError(v76.xmlId.px, v15->L);
          else
            RBX::StandardOut::printf(MESSAGE_ERROR, "Module code did not return exactly one value");
        }
      }
      else
      {
        v50 = luaL_ref(v15->L, -10000);
        RBX::ModuleScript::PerVMState::setCompletedSuccess(v74, v25, v50);
      }
      goto LABEL_129;
    }
  }
LABEL_69:
  v41 = v74;
  RBX::ModuleScript::PerVMState::setCompletedError(v74);
  v43 = v15->L;
  v76.children.object.px = *px;
  v44 = (boost::detail::sp_counted_base *)px[1];
  v76.children.object.pn.pi_ = v44;
  if ( v44 )
    _InterlockedAdd(&v44->use_count_, 1u);
  p_children = &v76.children;
  RBX::ScriptContext::reportSyntaxError(v41, v43, *(boost::shared_ptr<RBX::LuaSourceContainer> *)(&v42 - 1));
  if ( v44 )
  {
    if ( !_InterlockedSub(&v44->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
      if ( !_InterlockedSub(&v44->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
    }
  }
LABEL_129:
  if ( (chunkname[0] & 1) != 0 )
    operator delete(v73);
  RBX::Security::Impersonator::~Impersonator((RBX::Security::Impersonator *)&v76.parent);
  if ( !_InterlockedSub(&v15->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v15);
    operator delete(v15);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x11bf250 | Name: _ZN3RBX13ScriptContext20validateThreadAccessEP9lua_State
void __fastcall RBX::ScriptContext::validateThreadAccess(RBX::ScriptContext *this, lua_State *L)
{
  RBX::DataModel *v2; // rax

  if ( stru_2A0F860.value )
  {
    if ( !stru_2A0F7C8.value )
      return;
    v2 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v2 )
    {
      if ( RBX::DataModel::currentThreadHasWriteLock(v2)
        && *(RBX::ScriptContext **)(*((_QWORD *)L->userdata + 3) + 8LL) == this )
      {
        return;
      }
    }
LABEL_10:
    RBXCRASH("InvalidAccess", (const char *)&uri_string);
    return;
  }
  if ( stru_2A0F7C8.value
    && !RBX::DataModel::currentThreadHasWriteLock(*(RBX::Instance **)(*((_QWORD *)L->userdata + 3) + 8LL)) )
  {
    goto LABEL_10;
  }
}


// Address: 0x11bf2e0 | Name: _ZN3RBX13ScriptContext17reportSyntaxErrorEP9lua_StateN5boost10shared_ptrINS_18LuaSourceContainerEEE
void __fastcall RBX::ScriptContext::reportSyntaxError(
        RBX::ScriptContext *this,
        lua_State *thread,
        boost::shared_ptr<RBX::LuaSourceContainer> sourceContainer)
{
  _QWORD *px; // rbx
  const char *v4; // rax
  volatile signed __int32 *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-58h] BYREF
  void *v7; // [rsp+10h] [rbp-48h]
  char v8; // [rsp+18h] [rbp-40h]
  _BYTE v9[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF

  px = sourceContainer.px;
  v6 = 0;
  v7 = 0;
  v4 = lua_tolstring(thread, -1, 0);
  if ( v4 && *v4 )
    std::string::assign(&v6, v4);
  else
    std::string::assign(&v6, "Error occurred, no output from Lua.");
  std::string::basic_string(v9, &v6);
  v11[0] = *px;
  v5 = (volatile signed __int32 *)px[1];
  v11[1] = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  ((void (__usercall *)(std::string *@<rdi>, char, _DWORD, void *, char))RBX::ScriptContext::printSyntaxErrorWithLinkToScript)(
    (std::string *)v9,
    v6,
    DWORD2(v6),
    v7,
    v8);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD *))(*(_QWORD *)v5 + 16LL))(v5, v11);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v6 & 1) != 0 )
    operator delete(v7);
}


// Address: 0x11bf440 | Name: _ZN3RBX13ScriptContext11reportErrorEP9lua_State
void __fastcall RBX::ScriptContext::reportError(RBX::ScriptContext *this, lua_State *thread)
{
  const char *v4; // rax
  const char *v5; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  char *v8; // rdi
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  char message[16]; // [rsp+0h] [rbp-148h] BYREF
  void *v12; // [rsp+10h] [rbp-138h]
  __int128 v13; // [rsp+20h] [rbp-128h] BYREF
  void *v14; // [rsp+30h] [rbp-118h]
  __int128 v15; // [rsp+40h] [rbp-108h] BYREF
  void *v16; // [rsp+50h] [rbp-F8h]
  boost::shared_ptr<RBX::LuaSourceContainer> source; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v18; // [rsp+78h] [rbp-D0h] BYREF
  boost::shared_ptr<RBX::LuaSourceContainer> v19; // [rsp+88h] [rbp-C0h] BYREF
  _BYTE v20[16]; // [rsp+98h] [rbp-B0h] BYREF
  void *v21; // [rsp+A8h] [rbp-A0h]
  _BYTE v22[16]; // [rsp+B0h] [rbp-98h] BYREF
  void *v23; // [rsp+C0h] [rbp-88h]
  _BYTE v24[16]; // [rsp+C8h] [rbp-80h] BYREF
  void *v25; // [rsp+D8h] [rbp-70h]
  _BYTE v26[16]; // [rsp+E0h] [rbp-68h] BYREF
  void *v27; // [rsp+F0h] [rbp-58h]
  _BYTE v28[16]; // [rsp+F8h] [rbp-50h] BYREF
  void *v29; // [rsp+108h] [rbp-40h]
  _BYTE v30[16]; // [rsp+110h] [rbp-38h] BYREF
  void *ptr; // [rsp+120h] [rbp-28h]
  int line[7]; // [rsp+12Ch] [rbp-1Ch] BYREF

  v15 = 0;
  v16 = 0;
  v4 = lua_tolstring(thread, -1, 0);
  if ( v4 && *v4 )
    std::string::assign(&v15, v4);
  else
    std::string::assign(&v15, "Error occurred, no output from Lua.");
  if ( RBX::ScriptContext::errorPrintMode )
  {
    std::operator+<char>((__int64)message, (unsigned __int8 *)&v15, "\n    ");
    RBX::ScriptContext::printCallStack(thread, (std::string *)message, "\n    ", 0);
    if ( (message[0] & 1) != 0 )
      v5 = (const char *)v12;
    else
      v5 = &message[1];
    RBX::StandardOut::print(MESSAGE_ERROR, v5, RBX::StudioGameStateType::NumStudioGameStateTypes);
    if ( (message[0] & 1) != 0 )
      operator delete(v12);
  }
  else
  {
    std::string::basic_string(v30, &v15);
    *(_DWORD *)message = 3;
    RBX::ScriptContext::printWithLinkToTopOfStack((std::string *)v30);
    if ( (v30[0] & 1) != 0 )
      operator delete(ptr);
    RBX::ScriptContext::printCallStack(thread, 0, 0, 0);
  }
  if ( stru_2A0F918.value && *((_QWORD *)this + 121) )
  {
    source = 0;
    *(_OWORD *)message = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    RBX::ScriptContext::extractCallStackDetailed(thread, (std::string *)message, (std::string *)&v13, &source, line);
    std::string::basic_string(v28, &v15);
    std::string::basic_string(v26, message);
    v19 = source;
    if ( source.pn.pi_ )
      _InterlockedAdd(&source.pn.pi_->use_count_, 1u);
    std::string::basic_string(v24, &v13);
    rbx::signal<void ()(std::string,std::string,boost::shared_ptr<RBX::Instance>,std::string)>::operator()(
      (char *)this + 968,
      v28,
      v26,
      &v19,
      v24);
    if ( (v24[0] & 1) != 0 )
      operator delete(v25);
    pi = v19.pn.pi_;
    if ( v19.pn.pi_ )
    {
      if ( !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (v26[0] & 1) != 0 )
    {
      operator delete(v27);
      if ( (v28[0] & 1) == 0 )
      {
LABEL_26:
        if ( (v13 & 1) == 0 )
          goto LABEL_27;
        goto LABEL_58;
      }
    }
    else if ( (v28[0] & 1) == 0 )
    {
      goto LABEL_26;
    }
    operator delete(v29);
    if ( (v13 & 1) == 0 )
    {
LABEL_27:
      if ( (message[0] & 1) == 0 )
      {
LABEL_29:
        v7 = source.pn.pi_;
        if ( source.pn.pi_ )
        {
          if ( !_InterlockedSub(&source.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
            if ( !_InterlockedSub(&v7->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
          }
        }
        goto LABEL_33;
      }
LABEL_28:
      operator delete(v12);
      goto LABEL_29;
    }
LABEL_58:
    operator delete(v14);
    if ( (message[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
LABEL_33:
  if ( !*((_QWORD *)this + 120) )
    goto LABEL_48;
  v13 = 0;
  RBX::ScriptContext::extractCallStack((__int64)message, thread, &v13, (int *)&source);
  std::string::basic_string(v22, &v15);
  std::string::basic_string(v20, message);
  v8 = (char *)this + 960;
  v18 = v13;
  if ( *((_QWORD *)&v13 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u);
  rbx::signal<void ()(std::string,std::string,boost::shared_ptr<RBX::Instance>)>::operator()(v8, v22, v20, &v18);
  v9 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( (v20[0] & 1) == 0 )
  {
    if ( (v22[0] & 1) == 0 )
      goto LABEL_42;
LABEL_54:
    operator delete(v23);
    if ( (message[0] & 1) == 0 )
      goto LABEL_44;
    goto LABEL_43;
  }
  operator delete(v21);
  if ( (v22[0] & 1) != 0 )
    goto LABEL_54;
LABEL_42:
  if ( (message[0] & 1) != 0 )
LABEL_43:
    operator delete(v12);
LABEL_44:
  v10 = (volatile signed __int32 *)*((_QWORD *)&v13 + 1);
  if ( *((_QWORD *)&v13 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
LABEL_48:
  if ( *((_QWORD *)this + 122) )
    rbx::signal<void ()(lua_State *)>::operator()((rbx::signal<void (lua_State *)> *)this + 122, thread);
  if ( (v15 & 1) != 0 )
    operator delete(v16);
}


// Address: 0x11bfb40 | Name: _ZN3RBX13ScriptContext30requireModuleScriptFromAssetIdEP9lua_Statel
int __fastcall RBX::ScriptContext::requireModuleScriptFromAssetId(lua_State *L, int64_t assetId)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::ScriptContext::AssetModuleInfo> >,long,RBX::ScriptContext::AssetModuleInfo,boost::hash<long>,std::equal_to<long> > > *v3; // r13
  unsigned __int64 v4; // rdx
  char *v5; // rbp
  RBX::Lua::WeakThreadRef *v6; // rdi
  boost::detail::sp_counted_base *v7; // rbx
  int v8; // ebp
  RBX::Lua::WeakThreadRef *v9; // rdi
  const RBX::ServiceProvider *v10; // rbp
  const RBX::ServiceProvider *i; // rax
  __int64 v12; // r15
  RBX::Instance *px; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v15; // r12
  __int64 v16; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v17; // rdi
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v19)(char *, char *, __int64); // rax
  _QWORD *v20; // r15
  __int64 v21; // rbp
  void **v22; // rbx
  RBX::Security::Context v23; // rax
  RBX::Security::Identities type; // ebp
  int64_t v25; // r12
  _DWORD *v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // r15
  __int64 v29; // rcx
  char *v30; // rbx
  _QWORD *v31; // rax
  RBX::HttpResultJob AssetTypeModel; // eax
  void (__fastcall *v33)(_QWORD *, _QWORD *, __int64); // rax
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 callback; // [rsp+0h] [rbp-178h] BYREF
  boost::function<void (std::string)> v36; // [rsp+20h] [rbp-158h] BYREF
  RBX::DataModel *v37; // [rsp+40h] [rbp-138h]
  __int64 v38; // [rsp+48h] [rbp-130h]
  unsigned __int64 v39; // [rsp+50h] [rbp-128h] BYREF
  _QWORD v40[3]; // [rsp+58h] [rbp-120h] BYREF
  RBX::Lua::WeakThreadRef other; // [rsp+70h] [rbp-108h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-C8h]
  __int64 v43; // [rsp+B8h] [rbp-C0h]
  __int128 v44; // [rsp+C8h] [rbp-B0h]
  char v45; // [rsp+D8h] [rbp-A0h]
  void *ptr; // [rsp+E8h] [rbp-90h]
  __int64 v47; // [rsp+F8h] [rbp-80h]
  unsigned __int64 v48; // [rsp+100h] [rbp-78h]
  _BYTE v49[24]; // [rsp+108h] [rbp-70h] BYREF
  _BYTE v50[16]; // [rsp+120h] [rbp-58h] BYREF
  void *v51; // [rsp+130h] [rbp-48h]
  boost::shared_ptr<RBX::ModuleScript> moduleScript; // [rsp+138h] [rbp-40h] BYREF

  callback.functor.obj_ptr = (void *)assetId;
  v3 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::ScriptContext::AssetModuleInfo> >,long,RBX::ScriptContext::AssetModuleInfo,boost::hash<long>,std::equal_to<long> > > *)(*(_QWORD *)(*((_QWORD *)L->userdata + 3) + 8LL) + 560LL);
  v5 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::ScriptContext::AssetModuleInfo>>,long,RBX::ScriptContext::AssetModuleInfo,boost::hash<long>,std::equal_to<long>>>::operator[](
                 v3,
                 (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::ScriptContext::AssetModuleInfo> >,long,RBX::ScriptContext::AssetModuleInfo,boost::hash<long>,std::equal_to<long> > >::key_type *)&callback.functor);
  switch ( *((_DWORD *)v5 + 2) )
  {
    case 0:
      *((_DWORD *)v5 + 2) = 1;
      RBX::Lua::WeakThreadRef::WeakThreadRef(&other, L);
      v6 = (RBX::Lua::WeakThreadRef *)*((_QWORD *)v5 + 3);
      if ( (unsigned __int64)v6 >= *((_QWORD *)v5 + 4) )
      {
        std::vector<RBX::Lua::WeakThreadRef>::__push_back_slow_path<RBX::Lua::WeakThreadRef>(
          (std::vector<RBX::Lua::WeakThreadRef> *)(v5 + 16),
          &other);
      }
      else
      {
        RBX::Lua::WeakThreadRef::WeakThreadRef(v6, &other);
        *((_QWORD *)v5 + 3) += 48LL;
      }
      RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
      v10 = *(const RBX::ServiceProvider **)(*((_QWORD *)L->userdata + 3) + 8LL);
      if ( v10 )
      {
        for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v10 + 11);
              i;
              i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
        {
          v10 = i;
        }
        v12 = *((_QWORD *)v10 + 3);
        px = 0;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>(v10)->px;
      }
      else
      {
        px = 0;
      }
      *((_QWORD *)&callback.functor.data + 1) = px;
      v15 = RBX::DataModel::get(px);
      AssetFetchUrlConstruction::constructGetModuleScriptUrl(
        (AssetFetchUrlConstruction *)&other,
        (__int64)callback.functor.obj_ptr,
        ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v15 + 230) + 4LL) - (unsigned int)*((_QWORD *)v15 + 230)) << 32)
      | (**((_DWORD **)v15 + 230) - (unsigned int)*((_QWORD *)v15 + 230)));
      std::string::basic_string(&callback.functor.data + 16, &other);
      RBX::ContentId::CorrectBackslash((std::string *)(&callback.functor.data + 16));
      if ( ((__int64)other._vptr$WeakThreadRef & 1) != 0 )
        operator delete(other.previous);
      if ( stru_2A0F840.value || stru_2A0F810.value || stru_2A0F7F8.value || stru_2A0F7E0.value )
      {
        v16 = *(_QWORD *)(*((_QWORD *)L->userdata + 3) + 8LL);
        if ( *(_DWORD *)(v16 + 144) < dword_285A980 && *(_DWORD *)(v16 + 148) < dword_285A990 )
        {
          ApiDeveloperProductsUrlConstruction::constructFetchAssetInfoUrl(
            (ApiDeveloperProductsUrlConstruction *)v50,
            (__int64)callback.functor.obj_ptr);
          RBX::Http::Http((RBX::Http *)&other, (const std::string *)v50, RBX::HttpRequestType::Http_RequestDefault);
          if ( v15 )
            v17 = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((RBX::DataModel *)((char *)v15 + 136))->px;
          else
            v17 = 0;
          v36.functor.bound_memfunc_ptr.obj_ptr = callback.functor.obj_ptr;
          v37 = v15;
          v38 = v16;
          *((_QWORD *)&v36.functor.data + 1) = (char *)off_28A05E8 + 1;
          v48 = (unsigned __int64)off_28A0608 + 1;
          RBX::HttpRbxApiService::getAsync(
            (RBX::HttpRbxApiService *)v17,
            (RBX::Http *)&other,
            RBX::ThrottlingPriority::PRIORITY_DEFAULT,
            (boost::function<void (std::string)>)callback,
            v36);
          if ( v48 )
          {
            if ( (v48 & 1) == 0 )
            {
              v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
              if ( v18 )
                v18(v49, v49, 2);
            }
            v48 = 0;
          }
          if ( *((_QWORD *)&v36.functor.data + 1) )
          {
            if ( !v36.functor.type.const_qualified )
            {
              v19 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v36.functor.data + 1)
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v19 )
                v19(&v36.functor.data + 16, &v36.functor.data + 16, 2);
            }
            *((_QWORD *)&v36.functor.data + 1) = 0;
          }
          if ( (v45 & 1) != 0 )
            operator delete(ptr);
          v20 = (_QWORD *)*((_QWORD *)&v44 + 1);
          if ( *((_QWORD *)&v44 + 1) )
          {
            if ( v43 )
            {
              v21 = v42;
              v22 = *(void ***)(*((_QWORD *)&v44 + 1) + 8 * v42);
              do
              {
                v20[v21] = *v22;
                if ( ((_BYTE)v22[5] & 1) != 0 )
                  operator delete(v22[7]);
                if ( ((_BYTE)v22[2] & 1) != 0 )
                  operator delete(v22[4]);
                operator delete(v22);
                --v43;
                v22 = (void **)v20[v21];
              }
              while ( v22 );
              v20 = (_QWORD *)*((_QWORD *)&v44 + 1);
            }
            operator delete(v20);
            v44 = 0;
          }
          if ( ((__int64)other.next & 1) != 0 )
            operator delete(other.node);
          if ( (v50[0] & 1) != 0 )
            operator delete(v51);
        }
      }
      v47 = *(_QWORD *)(*((_QWORD *)L->userdata + 3) + 8LL);
      v23 = RBX::Security::Context::current();
      type = v23.identity.type;
      v25 = v23.identity.assetId;
      v26 = *(_DWORD **)(*((_QWORD *)L->userdata + 3) + 8LL);
      v27 = (unsigned int)((_DWORD)v26 + 272 + v26[68]);
      v28 = v27 | ((unsigned __int64)(unsigned int)(v26[69] + (_DWORD)v26 + 272) << 32);
      if ( !v28
        || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                               + (v27 | ((unsigned __int64)(unsigned int)(v26[69] + (_DWORD)v26 + 272) << 32))) != (unsigned __int8 *)L->global )
      {
        v29 = (unsigned int)((_DWORD)v26 + 344 + v26[86]);
        v28 = v29 | ((unsigned __int64)(unsigned int)(v26[87] + (_DWORD)v26 + 344) << 32);
        if ( !v28
          || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                                 + (v29 | ((unsigned __int64)(unsigned int)(v26[87] + (_DWORD)v26 + 344) << 32))) != (unsigned __int8 *)L->global )
        {
          v28 = 0;
        }
      }
      v30 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::ScriptContext::AssetModuleInfo>>,long,RBX::ScriptContext::AssetModuleInfo,boost::hash<long>,std::equal_to<long>>>::operator[](
                      v3,
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::ScriptContext::AssetModuleInfo> >,long,RBX::ScriptContext::AssetModuleInfo,boost::hash<long>,std::equal_to<long> > >::key_type *)&callback.functor);
      v39 = 0;
      v31 = operator new(0x30u);
      *v31 = RBX::ScriptContext::requireModuleContentLoaded;
      v31[1] = v47;
      *((_DWORD *)v31 + 4) = type;
      v31[3] = v25;
      v31[4] = v28;
      v31[5] = v30 + 8;
      v40[0] = v31;
      v39 = (unsigned __int64)off_28A0F18;
      if ( stru_2A0F828.value )
        AssetTypeModel = (unsigned int)RBX::ContentProvider::getAssetTypeModel();
      else
        AssetTypeModel = (unsigned int)RBX::ContentProvider::getAssetTypeNone();
      LODWORD(callback.vtable) = 1;
      RBX::ContentProvider::loadContent(
        *((RBX::ContentProvider **)&callback.functor.data + 1),
        (const RBX::ContentId *)(&callback.functor.data + 16),
        30.0,
        callback,
        (const std::string *)&v39,
        AssetTypeModel,
        3,
        1);
      if ( v39 )
      {
        if ( (v39 & 1) == 0 )
        {
          v33 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
          if ( v33 )
            v33(v40, v40, 2);
        }
        v39 = 0;
      }
      v8 = lua_yield(L, 0);
      if ( (*(&callback.functor.data + 16) & 1) != 0 )
        operator delete(v36.functor.obj_ptr);
      break;
    case 1:
      RBX::Lua::WeakThreadRef::WeakThreadRef(&other, L);
      v9 = (RBX::Lua::WeakThreadRef *)*((_QWORD *)v5 + 3);
      if ( (unsigned __int64)v9 >= *((_QWORD *)v5 + 4) )
      {
        std::vector<RBX::Lua::WeakThreadRef>::__push_back_slow_path<RBX::Lua::WeakThreadRef>(
          (std::vector<RBX::Lua::WeakThreadRef> *)(v5 + 16),
          &other);
      }
      else
      {
        RBX::Lua::WeakThreadRef::WeakThreadRef(v9, &other);
        *((_QWORD *)v5 + 3) += 48LL;
      }
      RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
      v8 = lua_yield(L, 0);
      break;
    case 2:
      moduleScript.px = (boost::shared_ptr<RBX::ModuleScript>::element_type *)*((_QWORD *)v5 + 5);
      v7 = (boost::detail::sp_counted_base *)*((_QWORD *)v5 + 6);
      moduleScript.pn.pi_ = v7;
      if ( v7 )
        _InterlockedAdd(&v7->use_count_, 1u);
      v8 = RBX::ScriptContext::requireModuleScriptFromInstance(
             L,
             (boost::shared_ptr<RBX::ModuleScript>)__PAIR128__(v4, &moduleScript));
      if ( v7 )
      {
        if ( !_InterlockedSub(&v7->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
      }
      break;
    case 3:
      RBX::throw_runtime_error("Unable to find module for asset id");
    default:
      RBX::throw_runtime_error("Unknown error with remote module loading asset id %lld", callback.functor.obj_ptr);
  }
  return v8;
}


// Address: 0x11c0400 | Name: _ZN3RBX13ScriptContext31requireModuleScriptFromInstanceEP9lua_StateN5boost10shared_ptrINS_12ModuleScriptEEE
int __fastcall RBX::ScriptContext::requireModuleScriptFromInstance(
        lua_State *L,
        boost::shared_ptr<RBX::ModuleScript> moduleScript)
{
  _DWORD *v2; // rax
  __int64 v3; // rcx
  lua_State *v4; // rbx
  __int64 v5; // rcx
  RBX::ModuleScript::PerVMState *v6; // r14
  RBX::ModuleScript::ScriptSetupState CurrentState; // ebp
  int ResultRegistryIndex; // eax
  std::__tree_node_base<void *> **v10; // rbp
  RBX::Security::Context v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  RBX::Lua::WeakThreadRef thread; // [rsp+0h] [rbp-88h] BYREF
  RBX::Lua::WeakThreadRef v19; // [rsp+30h] [rbp-58h] BYREF

  v2 = *(_DWORD **)(*((_QWORD *)L->userdata + 3) + 8LL);
  v3 = (unsigned int)((_DWORD)v2 + 272 + v2[68]);
  v4 = (lua_State *)(v3 | ((unsigned __int64)(unsigned int)(v2[69] + (_DWORD)v2 + 272) << 32));
  if ( !v4
    || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                           + (v3 | ((unsigned __int64)(unsigned int)(v2[69] + (_DWORD)v2 + 272) << 32))) != (unsigned __int8 *)L->global )
  {
    v5 = (unsigned int)((_DWORD)v2 + 344 + v2[86]);
    v4 = (lua_State *)(v5 | ((unsigned __int64)(unsigned int)(v2[87] + (_DWORD)v2 + 344) << 32));
    if ( !v4
      || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                             + (v5 | ((unsigned __int64)(unsigned int)(v2[87] + (_DWORD)v2 + 344) << 32))) != (unsigned __int8 *)L->global )
    {
      v4 = 0;
    }
  }
  v6 = RBX::ModuleScript::vmState(*(RBX::ModuleScript **)moduleScript.px, v4);
  CurrentState = RBX::ModuleScript::PerVMState::getCurrentState(v6);
  *(_OWORD *)&thread._vptr$WeakThreadRef = *((_OWORD *)L->userdata + 3);
  LODWORD(thread.liveThreadRef.px) = thread._vptr$WeakThreadRef;
  thread.node = *(RBX::Lua::WeakThreadRef::Node **)&thread.refs.v;
  if ( RBX::Security::Context::isInRole(
         (const RBX::Security::Identity *)&thread.liveThreadRef,
         RBX::Security::Permissions::RobloxScript)
    && !*(_BYTE *)(*(_QWORD *)moduleScript.px + 464LL) )
  {
    goto LABEL_21;
  }
  if ( CurrentState )
  {
    if ( CurrentState != RBX::ModuleScript::ScriptSetupState::Running )
    {
LABEL_10:
      if ( CurrentState == RBX::ModuleScript::ScriptSetupState::CompletedSuccess )
      {
        ResultRegistryIndex = RBX::ModuleScript::PerVMState::getResultRegistryIndex(v6);
        lua_rawgeti(L, -10000, ResultRegistryIndex);
        return 1;
      }
      if ( CurrentState != RBX::ModuleScript::ScriptSetupState::CompletedError )
        RBX::throw_runtime_error("Unknown module state: %d", CurrentState);
LABEL_21:
      RBX::throw_runtime_error("Requested module experienced an error while loading");
    }
  }
  else
  {
    v10 = *(std::__tree_node_base<void *> ***)(*((_QWORD *)L->userdata + 3) + 8LL);
    v11 = RBX::Security::Context::current();
    LODWORD(thread._vptr$WeakThreadRef) = v11.identity.type;
    *(_QWORD *)&thread.refs.v = v11.identity.assetId;
    thread.previous = *(RBX::Lua::WeakThreadRef **)moduleScript.px;
    v13 = *((_QWORD *)moduleScript.px + 1);
    thread.next = (RBX::Lua::WeakThreadRef *)v13;
    if ( v13 )
      _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
    RBX::ScriptContext::startRunningModuleScript(
      v10,
      (const RBX::Security::Identity *)&thread,
      v4,
      (boost::shared_ptr<RBX::ModuleScript>)__PAIR128__(v12, (RBX::Lua::WeakThreadRef *)&thread.previous));
    if ( v13 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v13 + 8), 1u) )
      {
        (*(void (__fastcall **)(__int64, RBX::Lua::WeakThreadRef *, __int64, __int64, __int64, __int64, int (**)(void), _QWORD, RBX::Lua::WeakThreadRef *, RBX::Lua::WeakThreadRef *))(*(_QWORD *)v13 + 16LL))(
          v13,
          &thread,
          v14,
          v15,
          v16,
          v17,
          thread._vptr$WeakThreadRef,
          *(_QWORD *)&thread.refs.v,
          thread.previous,
          thread.next);
        if ( !_InterlockedSub((volatile signed __int32 *)(v13 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    CurrentState = RBX::ModuleScript::PerVMState::getCurrentState(v6);
    if ( CurrentState != RBX::ModuleScript::ScriptSetupState::Running )
      goto LABEL_10;
  }
  RBX::Lua::WeakThreadRef::WeakThreadRef(&v19, L);
  RBX::ModuleScript::PerVMState::addYieldedImporter(v6, &v19);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&v19);
  return lua_yield(L, 0);
}


// Address: 0x11c0650 | Name: _ZN3RBX13ScriptContext25printWithLinkToTopOfStackENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEP9lua_StateRKNS_11MessageTypeE
void __fastcall RBX::ScriptContext::printWithLinkToTopOfStack(
        std::string *message,
        lua_State *a2,
        RBX::MessageType *a3)
{
  lua_State *v4; // rbp
  std::string *v5; // rbx
  int v6; // edx
  size_t v7; // r8
  const void *v8; // r9
  RBX::Scripting::ScriptDebugger::FunctionInfo *v9; // r13
  void *v10; // rcx
  __int64 v11; // rax
  volatile signed __int32 *v12; // rbp
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  char *v21; // r15
  int v22; // edx
  void *v23; // rcx
  size_t v24; // r8
  const void *v25; // r9
  __int64 v26; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v28; // r12
  RBX::Instance *v29; // rbp
  volatile signed __int32 *v30; // rbx
  RBX::StudioGameStateType StudioGameStateType; // eax
  _QWORD *userdata; // rcx
  RBX::Scripting::ScriptDebugger::FunctionInfo *v33; // rbp
  RBX::Scripting::ScriptDebugger::FunctionInfo *v34; // rbx
  void *v35; // rdi
  RBX::StudioGameStateType v36; // ebx
  int v37; // eax
  int v38; // r8d
  int v39; // r9d
  volatile signed __int32 *v40; // rbx
  int v41[4]; // [rsp+0h] [rbp-128h] BYREF
  void *v42; // [rsp+10h] [rbp-118h]
  void *v43; // [rsp+18h] [rbp-110h] BYREF
  RBX::Scripting::ScriptDebugger::FunctionInfo *v44; // [rsp+20h] [rbp-108h]
  std::string *messagea; // [rsp+30h] [rbp-F8h]
  RBX::MessageType *v46; // [rsp+38h] [rbp-F0h]
  __int128 v47; // [rsp+40h] [rbp-E8h]
  int v48; // [rsp+50h] [rbp-D8h]
  __int128 v49; // [rsp+58h] [rbp-D0h] BYREF
  void *v50[2]; // [rsp+68h] [rbp-C0h] BYREF
  void *v51[2]; // [rsp+78h] [rbp-B0h]
  __int128 v52; // [rsp+88h] [rbp-A0h] BYREF
  void *v53[2]; // [rsp+98h] [rbp-90h] BYREF
  void *ptr[2]; // [rsp+A8h] [rbp-80h]
  __int64 v55; // [rsp+B8h] [rbp-70h]
  int v56; // [rsp+C0h] [rbp-68h]
  void **v57; // [rsp+D0h] [rbp-58h]
  lua_State *v58; // [rsp+D8h] [rbp-50h]
  int v59[4]; // [rsp+E0h] [rbp-48h] BYREF
  void *v60; // [rsp+F0h] [rbp-38h]

  v4 = a2;
  v5 = message;
  RBX::Scripting::ScriptDebugger::readStack((std::vector<RBX::Scripting::ScriptDebugger::FunctionInfo> *)&v43, a2, 0);
  v9 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)v43;
  if ( v43 == v44 )
  {
LABEL_28:
    StudioGameStateType = RBX::StudioGameStateType::NumStudioGameStateTypes;
    if ( v4 )
    {
      userdata = v4->userdata;
      if ( userdata )
        StudioGameStateType = RBX::DataModel::getStudioGameStateType(*(const RBX::Instance **)(userdata[3] + 8LL));
    }
    RBX::StandardOut::print(*a3, v5, StudioGameStateType);
    goto LABEL_32;
  }
  v58 = a2;
  v46 = a3;
  messagea = message;
  v47 = 0;
  *(_OWORD *)ptr = 0;
  *(_OWORD *)v53 = 0;
  v52 = 0;
  *(_OWORD *)v51 = 0;
  *(_OWORD *)v50 = 0;
  v49 = 0;
  v57 = &v53[1];
  while ( 1 )
  {
    v10 = *(void **)v9;
    v11 = *((_QWORD *)v9 + 1);
    if ( v11 )
      _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
    *(_QWORD *)&v47 = v10;
    v12 = (volatile signed __int32 *)*((_QWORD *)&v47 + 1);
    *((_QWORD *)&v47 + 1) = v11;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    v48 = *((_DWORD *)v9 + 4);
    std::string::operator=((soap *)&v49, (_DWORD)v9 + 24, v6, v10, v7, v8);
    std::string::operator=((soap *)&v50[1], (_DWORD)v9 + 48, v13, v14, v15, v16);
    std::string::operator=((soap *)&v52, (_DWORD)v9 + 72, v17, v18, v19, v20);
    v21 = (char *)v9 + 96;
    std::string::operator=((soap *)&v53[1], (_DWORD)v9 + 96, v22, v23, v24, v25);
    v56 = *((_DWORD *)v9 + 32);
    v55 = *((_QWORD *)v9 + 15);
    if ( (int)v55 > 0 )
      break;
    v9 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v9 + 136);
    if ( v21 + 40 == (char *)v44 )
      goto LABEL_17;
  }
  if ( v44 == v9 || !(_QWORD)v47 )
  {
LABEL_17:
    if ( ((__int64)v53[1] & 1) != 0 )
      operator delete(ptr[1]);
    a3 = v46;
    v4 = v58;
    if ( (v52 & 1) != 0 )
    {
      operator delete(v53[0]);
      if ( ((__int64)v50[1] & 1) == 0 )
      {
LABEL_21:
        if ( (v49 & 1) == 0 )
          goto LABEL_23;
        goto LABEL_22;
      }
    }
    else if ( ((__int64)v50[1] & 1) == 0 )
    {
      goto LABEL_21;
    }
    operator delete(v51[1]);
    if ( (v49 & 1) == 0 )
    {
LABEL_23:
      v30 = (volatile signed __int32 *)*((_QWORD *)&v47 + 1);
      if ( *((_QWORD *)&v47 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v47 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
          if ( !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
        }
      }
      v5 = messagea;
      goto LABEL_28;
    }
LABEL_22:
    operator delete(v50[0]);
    goto LABEL_23;
  }
  *(_OWORD *)v41 = 0;
  v42 = 0;
  v26 = *(_QWORD *)(v47 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v28 = 0;
  v29 = 0;
  if ( *(unsigned __int16 *)(v26 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v28 = (volatile signed __int32 *)*((_QWORD *)&v47 + 1);
    v29 = (RBX::Instance *)v47;
    if ( *((_QWORD *)&v47 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v47 + 1) + 8LL), 1u);
    else
      v28 = 0;
  }
  v36 = RBX::DataModel::getStudioGameStateType(v29);
  if ( v29 )
  {
    v37 = (unsigned int)RBX::LuaSourceContainer::requestScriptGuid((RBX::LuaSourceContainer *)v29);
    RBX::CustomUrl::serializeScriptLink((int)v59, v37, v55, v36, v38, v39, v41[0], *(void **)&v41[2]);
    if ( (v41[0] & 1) != 0 )
    {
      *(_BYTE *)v42 = 0;
      *(_QWORD *)&v41[2] = 0;
    }
    else
    {
      LOWORD(v41[0]) = 0;
    }
    std::string::reserve(v41, 0);
    v42 = v60;
    *(_OWORD *)v41 = *(_OWORD *)v59;
  }
  RBX::StandardOut::printWithLink(*v46, messagea, (const std::string *)v41, v36);
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  if ( (v41[0] & 1) != 0 )
  {
    operator delete(v42);
    if ( ((__int64)v53[1] & 1) == 0 )
    {
LABEL_54:
      if ( (v52 & 1) == 0 )
        goto LABEL_55;
      goto LABEL_64;
    }
  }
  else if ( ((__int64)v53[1] & 1) == 0 )
  {
    goto LABEL_54;
  }
  operator delete(ptr[1]);
  if ( (v52 & 1) == 0 )
  {
LABEL_55:
    if ( ((__int64)v50[1] & 1) == 0 )
      goto LABEL_56;
LABEL_65:
    operator delete(v51[1]);
    if ( (v49 & 1) == 0 )
      goto LABEL_58;
    goto LABEL_57;
  }
LABEL_64:
  operator delete(v53[0]);
  if ( ((__int64)v50[1] & 1) != 0 )
    goto LABEL_65;
LABEL_56:
  if ( (v49 & 1) != 0 )
LABEL_57:
    operator delete(v50[0]);
LABEL_58:
  v40 = (volatile signed __int32 *)*((_QWORD *)&v47 + 1);
  if ( *((_QWORD *)&v47 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v47 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
LABEL_32:
  v33 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)v43;
  if ( v43 )
  {
    v34 = v44;
    if ( v44 == v43 )
    {
      v35 = v43;
    }
    else
    {
      do
      {
        v34 = (RBX::Scripting::ScriptDebugger::FunctionInfo *)((char *)v34 - 136);
        RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(v34);
      }
      while ( v33 != v34 );
      v35 = v43;
    }
    v44 = v33;
    operator delete(v35);
  }
}


// Address: 0x11c0c90 | Name: _ZN3RBX13ScriptContext32printSyntaxErrorWithLinkToScriptENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_18LuaSourceContainerEEE
void __fastcall RBX::ScriptContext::printSyntaxErrorWithLinkToScript(
        std::string *message,
        RBX::LuaSourceContainer **a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v6; // rax
  const char *v7; // rdi
  int v8; // r15d
  int v9; // ebx
  RBX::StudioGameStateType StudioGameStateType; // eax
  int v11; // r8d
  int v12; // r9d
  int v13; // [rsp+0h] [rbp-58h]
  void *v14[2]; // [rsp+8h] [rbp-50h] BYREF
  void *v15; // [rsp+18h] [rbp-40h]
  _BYTE v16[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v3 = std::string::find(message, 58, 0);
  if ( v3 == -1 || (v4 = v3, v5 = v3 + 1, v6 = std::string::find(message, 58, v3 + 1), v6 == -1) )
  {
    RBX::StandardOut::print(MESSAGE_ERROR, message, RBX::StudioGameStateType::NumStudioGameStateTypes);
  }
  else
  {
    std::string::basic_string(v14, message, v5, ~v4 + v6, message);
    if ( ((__int64)v14[0] & 1) != 0 )
      v7 = (const char *)v15;
    else
      v7 = (char *)v14 + 1;
    v8 = strtol(v7, 0, 10);
    v9 = (unsigned int)RBX::LuaSourceContainer::requestScriptGuid(*a2);
    StudioGameStateType = RBX::DataModel::getStudioGameStateType((const RBX::Instance *)*a2);
    RBX::CustomUrl::serializeScriptLink((int)v16, v9, v8, StudioGameStateType, v11, v12, v13, v14[0]);
    RBX::StandardOut::printWithLink(
      MESSAGE_ERROR,
      message,
      (const std::string *)v16,
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    if ( (v16[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)v14[0] & 1) != 0 )
      operator delete(v15);
  }
}


// Address: 0x11c0de0 | Name: _ZN3RBX13ScriptContext20resumeWaitingScriptsENS_4TimeE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ScriptContext::resumeWaitingScripts(
        RBX::ScriptContext *this,
        const RBX::Time expirationTime,
        RBX::Lua::ThreadRef *p_thread,
        double sec)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  RBX::Lua::detail::LiveThreadRef *v7; // r13
  volatile signed __int32 *v8; // r14
  unsigned int v9; // ecx
  __int64 v10; // r12
  unsigned __int64 v11; // rcx
  __int64 v12; // rbp
  RBX::Lua::detail::LiveThreadRef *v13; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *v14; // r13
  boost::detail::sp_counted_base *v15; // r12
  __int64 v16; // rcx OVERLAPPED
  RBX::Lua::detail::LiveThreadRef *v17; // r14
  boost::shared_ptr<const RBX::Reflection::Tuple> *p_arguments; // rdx
  RBX::Lua::detail::LiveThreadRef *px; // rbp
  RBX::Time v20; // xmm0_8
  RBX::Time v21; // xmm0_8
  RBX::Lua::YieldingThreads *v22; // rdi
  __int64 v23; // rax
  RBX::RunningAverage<double,double> *v24; // rbx
  double v25; // xmm0_8
  bool throttling; // [rsp+Fh] [rbp-79h] BYREF
  RBX::Lua::detail::LiveThreadRef *v27; // [rsp+10h] [rbp-78h]
  unsigned int category; // [rsp+1Ch] [rbp-6Ch]
  RBX::Lua::ThreadRef thread; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v30; // [rsp+2Ch] [rbp-5Ch]
  RBX::Time expirationTimea; // [rsp+30h] [rbp-58h]
  RBX::RunningAverage<double,double> *v32; // [rsp+38h] [rbp-50h]
  std::deque<RBX::ScriptContext::WaitingThread> *v33; // [rsp+40h] [rbp-48h]
  boost::shared_ptr<const RBX::Reflection::Tuple> arguments; // [rsp+48h] [rbp-40h] BYREF

  expirationTimea.sec = expirationTime.sec;
  category = RBX::Memory::setCurrentCategory(dword_2A0F9A0);
  if ( byte_2A34B20 )
  {
    p_thread = (RBX::Lua::ThreadRef *)"ScriptContext::resumeWaitingScripts start";
    FLog::FastLog(byte_2A34B20, "ScriptContext::resumeWaitingScripts start", 0);
  }
  throttling = 0;
  _InterlockedAdd(&dword_29D54F0, 1u);
  v33 = (std::deque<RBX::ScriptContext::WaitingThread> *)((char *)this + 368);
  v6 = *((unsigned int *)this + 102);
  v32 = (RBX::RunningAverage<double,double> *)((char *)this + 832);
  v7 = 0;
  v8 = 0;
  while ( (int)v6 > 0 )
  {
    v9 = v6 - 1;
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 104, 1, 0) )
      ;
    if ( !*((_QWORD *)this + 51) )
    {
      v6 = 0;
      _InterlockedCompareExchange((volatile signed __int32 *)this + 104, 0, 1);
      break;
    }
    v30 = v9;
    v10 = *(_QWORD *)(*((_QWORD *)this + 47) + 8 * (*((_QWORD *)this + 50) / 0xAAuLL));
    v11 = *((_QWORD *)this + 50) % 0xAAuLL;
    v12 = 3 * v11;
    v13 = *(RBX::Lua::detail::LiveThreadRef **)(v10 + 24 * v11);
    if ( v13 )
      _InterlockedAdd(&v13->refs.v, 1u);
    v27 = v13;
    if ( v7 && !_InterlockedSub(&v7->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v7);
      operator delete(v7);
    }
    v14 = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)(v10 + 8 * v12 + 8);
    v15 = *(boost::detail::sp_counted_base **)(v10 + 8 * v12 + 16);
    if ( v15 )
      _InterlockedAdd(&v15->use_count_, 1u);
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    std::deque<RBX::ScriptContext::WaitingThread>::pop_front(v33);
    v16 = 0;
    _InterlockedCompareExchange((volatile signed __int32 *)this + 104, 0, 1);
    v17 = v27;
    thread.liveThreadRef.px = v27;
    if ( v27 )
      _InterlockedAdd(&v27->refs.v, 1u);
    arguments.px = v14;
    arguments.pn.pi_ = v15;
    if ( v15 )
      _InterlockedAdd(&v15->use_count_, 1u);
    p_thread = &thread;
    p_arguments = &arguments;
    RBX::ScriptContext::resumeWithArgs(
      this,
      (RBX::Lua::ThreadRef)&thread,
      *(boost::shared_ptr<const RBX::Reflection::Tuple> *)(&v16 - 1));
    if ( v15 )
    {
      if ( !_InterlockedSub(&v15->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
    px = thread.liveThreadRef.px;
    if ( thread.liveThreadRef.px && !_InterlockedSub(&thread.liveThreadRef.px->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
      operator delete(px);
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    if ( *((_BYTE *)this + 824) )
    {
      *((RBX::Time *)this + 102) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
      *((_BYTE *)this + 824) = 0;
    }
    else
    {
      v20.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
      sec = v20.sec - *((double *)this + 102);
      *((double *)this + 102) = v20.sec;
      RBX::RunningAverage<double,double>::sample(v32, sec, sec);
    }
    v21.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v7 = v17;
    v8 = (volatile signed __int32 *)v15;
    v6 = v30;
    if ( v21.sec > expirationTimea.sec )
    {
      throttling = 1;
      if ( !v15 )
        goto LABEL_40;
      goto LABEL_35;
    }
  }
  v27 = v7;
  v15 = (boost::detail::sp_counted_base *)v8;
  if ( !v8 )
    goto LABEL_40;
LABEL_35:
  if ( !_InterlockedSub(&v15->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Lua::ThreadRef *, __int64, __int64))v15->_vptr$sp_counted_base
     + 2))(
      v15,
      p_thread,
      v5,
      v6);
    if ( !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
LABEL_40:
  if ( v27 && !_InterlockedSub(&v27->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v27);
    operator delete(v27);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  v22 = (RBX::Lua::YieldingThreads *)*((_QWORD *)this + 55);
  if ( v22 )
  {
    v23 = *((_QWORD *)this + 53);
    if ( v23 )
    {
      sec = expirationTimea.sec;
      RBX::Lua::YieldingThreads::resume(v22, *(double *)(v23 + 192), expirationTimea, &throttling);
    }
  }
  v24 = (RBX::RunningAverage<double,double> *)((char *)this + 896);
  if ( throttling )
    v25 = 1.0;
  else
    v25 = 0.0;
  RBX::RunningAverage<double,double>::sample(v24, v25, sec);
  if ( byte_2A34B20 )
    FLog::FastLog(byte_2A34B20, "ScriptContext::resumeWaitingScripts finish", 0);
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x11c1270 | Name: _ZN3RBX13ScriptContext14resumeWithArgsENS_3Lua9ThreadRefEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::ScriptContext::resumeWithArgs(
        RBX::ScriptStats **this,
        RBX::Lua::ThreadRef thread,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  RBX::Lua::detail::LiveThreadRef *v3; // rax
  lua_State *v5; // rsi
  int v6; // eax
  RBX::Lua::detail::LiveThreadRef *v7; // rcx
  int v8; // eax
  int v9; // ebp
  RBX::Lua::detail::LiveThreadRef *v10; // rbx
  lua_State *v11; // rdi
  RBX::Lua::detail::LiveThreadRef *v12; // [rsp+0h] [rbp-28h] BYREF

  v12 = v3;
  if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
    v5 = *(lua_State **)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
  else
    v5 = 0;
  v6 = RBX::Lua::LuaArguments::pushTuple(*(const RBX::Reflection::Tuple **)arguments.px, v5);
  v7 = *(RBX::Lua::detail::LiveThreadRef **)&thread.liveThreadRef.px->refs.v;
  v12 = v7;
  if ( v7 )
    _InterlockedAdd(&v7->refs.v, 1u);
  RBX::ScriptContext::resume(this, (RBX::Lua::ThreadRef)&v12, v6);
  v9 = v8;
  v10 = v12;
  if ( v12 && !_InterlockedSub(&v12->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v10);
    operator delete(v10);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( v9 != 1 )
  {
    if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
      v11 = *(lua_State **)(*(_QWORD *)&thread.liveThreadRef.px->refs.v + 8LL);
    else
      v11 = 0;
    RBX::Lua::lua_resetstack(v11, 0);
  }
}


// Address: 0x11c1340 | Name: _ZN3RBX13ScriptContext20setInterruptCallbackEPFiP9lua_StateE
void __fastcall RBX::ScriptContext::setInterruptCallback(RBX::ScriptContext *this, lua_CFunction callback)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = (unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 68));
  if ( v2 | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 69) + (_DWORD)this + 272) << 32) )
    (*(_QWORD **)((char *)&inputbuff.encodingTable[0].encoding
                + (v2 | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 69) + (_DWORD)this + 272) << 32))))[21] = callback;
  v3 = (unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 86));
  if ( v3 | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 87) + (_DWORD)this + 344) << 32) )
    (*(_QWORD **)((char *)&inputbuff.encodingTable[0].encoding
                + (v3 | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 87) + (_DWORD)this + 344) << 32))))[21] = callback;
}


// Address: 0x11c13a0 | Name: _ZN3RBX13ScriptContext8watchdogEv
void __fastcall RBX::ScriptContext::watchdog(RBX::ScriptContext *this)
{
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // rbx
  RBX::Time v2; // xmm0_8
  double v3; // xmm1_8
  __int64 v4; // rcx
  __int64 v5; // rcx
  boost::unique_lock<boost::mutex> m; // [rsp+8h] [rbp-60h] BYREF
  boost::mutex *v7; // [rsp+18h] [rbp-50h]
  double sec; // [rsp+20h] [rbp-48h]
  timespec timeout; // [rsp+28h] [rbp-40h] BYREF

  RBX::setThreadName("LuauWatchdog");
  v7 = (boost::mutex *)((char *)this + 1272);
  while ( 1 )
  {
    m.m = v7;
    m.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&m);
    rep = boost::chrono::system_clock::now().d_.rep_;
    boost::chrono::steady_clock::now();
    timeout.tv_sec = (rep + 100000000) / 1000000000;
    timeout.tv_nsec = rep - 1000000000 * timeout.tv_sec + 100000000;
    boost::condition_variable::do_wait_until((boost::condition_variable *)((char *)this + 1312), &m, &timeout);
    boost::chrono::steady_clock::now();
    if ( *((_BYTE *)this + 1400) )
      break;
    sec = RBX::TaskScheduler::getLastCycleTimestamp().sec;
    v2.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( *((_BYTE *)this + 544) && v2.sec >= *((double *)this + 69)
      || (v3 = *((double *)this + 66), v3 > 0.0) && v2.sec - sec > v3 )
    {
      v4 = (unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 68));
      if ( v4 | ((unsigned __int64)(unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 69)) << 32) )
        (*(_QWORD **)((char *)&inputbuff.encodingTable[0].encoding
                    + (v4 | ((unsigned __int64)(unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 69)) << 32))))[21] = RBX::ScriptContext::interrupt;
      v5 = (unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 86));
      if ( v5 | ((unsigned __int64)(unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 87)) << 32) )
        (*(_QWORD **)((char *)&inputbuff.encodingTable[0].encoding
                    + (v5 | ((unsigned __int64)(unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 87)) << 32))))[21] = RBX::ScriptContext::interrupt;
    }
    if ( m.is_locked )
      boost::mutex::unlock(m.m);
  }
  if ( m.is_locked )
    boost::mutex::unlock(m.m);
}


// Address: 0x11c1580 | Name: _ZN3RBX13ScriptContext9interruptEP9lua_State
int __fastcall RBX::ScriptContext::interrupt(lua_State *L)
{
  __int64 v1; // rbx
  double v2; // xmm0_8
  RBX::Time v4; // [rsp+10h] [rbp-18h]

  v1 = *(_QWORD *)(*((_QWORD *)L->userdata + 3) + 8LL);
  RBX::TaskScheduler::getLastCycleTimestamp();
  v4.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( (RBX::Security::Context::current().identity.type & 0xFFFFFFFE) == 2 )
  {
    if ( *(_BYTE *)(v1 + 544) && v4.sec >= *(double *)(v1 + 552) )
    {
      lua_checkstack(L, 20);
      luaL_errorL(L, "Script timeout: shutdown deadline reached");
    }
    v2 = *(double *)(v1 + 528);
    if ( v2 > 0.0 && v4.sec - L->lastResumeTime > v2 )
    {
      lua_checkstack(L, 20);
      luaL_errorL(L, "Script timeout: exhausted allowed execution time");
    }
  }
  return 0;
}


// Address: 0x11c1660 | Name: _ZN3RBX13ScriptContext10stepGcFullEv
void __fastcall RBX::ScriptContext::stepGcFull(RBX::ScriptContext *this)
{
  lua_State_0 *v2; // rdi
  lua_State_0 *v3; // rdi

  v2 = (lua_State_0 *)((unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 68))
                     | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 69) + (_DWORD)this + 272) << 32));
  if ( v2 )
    lua_gc(v2, 2, 0);
  v3 = (lua_State_0 *)((unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 86))
                     | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 87) + (_DWORD)this + 344) << 32));
  if ( v3 )
    lua_gc(v3, 2, 0);
}


// Address: 0x11c16c0 | Name: _ZN3RBX13ScriptContext20stepGcForGlobalStateEPNS0_11GlobalStateE
void __fastcall RBX::ScriptContext::stepGcForGlobalState(
        RBX::ScriptContext *this,
        RBX::ScriptContext::GlobalState *globalState)
{
  double v2; // xmm1_8
  RBX::Profiler::Token v3; // r14
  RBX::ObscureValue<lua_State *,1313402270> *p_state; // rbp
  int v5; // r15d
  int v6; // r13d
  int v7; // ecx
  int v8; // r12d
  int v9; // r14d
  uint64_t enterTimestamp; // [rsp+8h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-38h]

  if ( !(_BYTE)byte_2A0FBC0 && __cxa_guard_acquire(&byte_2A0FBC0) )
  {
    qword_2A0FBB8 = RBX::Profiler::getToken("Lua", "GC", -1);
    __cxa_guard_release(&byte_2A0FBC0);
  }
  v3 = qword_2A0FBB8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A0FBB8);
  p_state = &globalState->state;
  v5 = 0;
  token = v3;
  v6 = lua_gc(
         (lua_State_0 *)(((_DWORD)globalState + 64 + globalState->state.storage.asRaw[0])
                       | ((unsigned __int64)((_DWORD)globalState + 64 + globalState->state.storage.asRaw[1]) << 32)),
         3,
         0);
  if ( v6 - globalState->gcCount >= 0 )
    v5 = v6 - globalState->gcCount;
  RBX::RunningAverage<double,double>::sample(&globalState->gcAllocAvg, (double)v5, v2);
  v7 = dword_285A970;
  if ( dword_285A970 > (int)((double)dword_285A960 * globalState->gcAllocAvg.averageValue) )
    v7 = (int)((double)dword_285A960 * globalState->gcAllocAvg.averageValue);
  v8 = 1;
  if ( v7 > 0 )
    v8 = v7;
  lua_gc(
    (lua_State_0 *)(((unsigned int)p_state + globalState->state.storage.asRaw[0])
                  | ((unsigned __int64)((unsigned int)p_state + globalState->state.storage.asRaw[1]) << 32)),
    5,
    v8);
  v9 = lua_gc(
         (lua_State_0 *)(((unsigned int)p_state + p_state->storage.asRaw[0])
                       | ((unsigned __int64)((_DWORD)globalState + 64 + globalState->state.storage.asRaw[1]) << 32)),
         3,
         0);
  globalState->gcCount = v9;
  if ( !(_BYTE)byte_2A0FBD0 && __cxa_guard_acquire(&byte_2A0FBD0) )
  {
    qword_2A0FBC8 = RBX::Profiler::getLabelToken("Lua");
    __cxa_guard_release(&byte_2A0FBD0);
  }
  RBX::Profiler::addLabelFormat(qword_2A0FBC8, "Allocated %d Kb (total %d Kb)", v5, v6);
  if ( !(_BYTE)byte_2A0FBE0 && __cxa_guard_acquire(&byte_2A0FBE0) )
  {
    qword_2A0FBD8 = RBX::Profiler::getLabelToken("Lua");
    __cxa_guard_release(&byte_2A0FBE0);
  }
  RBX::Profiler::addLabelFormat(qword_2A0FBD8, "Freed %d Kb (requested %d Kb)", v6 - v9, v8);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x11c1930 | Name: _ZN3RBX13ScriptContext6stepGcEv
void __fastcall RBX::ScriptContext::stepGc(RBX::ScriptContext *this)
{
  double v1; // xmm1_8
  double v3; // xmm0_8
  RBX::RunningAverage<double,double> *v4; // rdi

  v3 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 76)) * 1000.0;
  v4 = (RBX::RunningAverage<double,double> *)((char *)this + 616);
  RBX::RunningAverage<double,double>::sample(v4, v3, v1);
  *((RBX::Time *)this + 76) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 98) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( (unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 68))
     | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 69) + (_DWORD)this + 272) << 32) )
  {
    RBX::ScriptContext::stepGcForGlobalState(
      (RBX::ScriptContext *)v4,
      (RBX::ScriptContext::GlobalState *)((char *)this + 208));
  }
  if ( (unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 86))
     | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 87) + (_DWORD)this + 344) << 32) )
  {
    RBX::ScriptContext::stepGcForGlobalState(
      (RBX::ScriptContext *)v4,
      (RBX::ScriptContext::GlobalState *)((char *)this + 280));
  }
  *((double *)this + 101) = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 98)) * 1000.0;
  RBX::RunningAverage<double,double>::sample(
    (RBX::RunningAverage<double,double> *)this + 13,
    *((double *)this + 100),
    v1);
  *((_QWORD *)this + 100) = 0;
  RBX::RunningAverage<double,double>::sample(
    (RBX::RunningAverage<double,double> *)this + 12,
    *((double *)this + 101),
    v1);
}


// Address: 0x11c1a30 | Name: _ZN3RBX13ScriptContext21setCollectScriptStatsEb
void __fastcall RBX::ScriptContext::setCollectScriptStats(RBX::ScriptContext *this, bool enabled)
{
  RBX::ScriptContext *v2; // rbx
  RBX::ScriptContext *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptStats *v6; // rbx
  volatile signed __int32 *v7; // r14

  v2 = this;
  *((_BYTE *)this + 472) = enabled;
  if ( enabled )
  {
    if ( !*((_QWORD *)this + 60) )
    {
      for ( i = (RBX::ScriptContext *)*((_QWORD *)this + 11); i; i = (RBX::ScriptContext *)*((_QWORD *)i + 11) )
        v2 = i;
      v4 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v2
        && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        if ( RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>(v2)->px )
        {
          v6 = (RBX::ScriptStats *)operator new(0x48u);
          RBX::ScriptStats::ScriptStats(v6);
          boost::shared_ptr<RBX::ScriptStats>::reset<RBX::ScriptStats>(
            (boost::shared_ptr<RBX::ScriptStats> *)this + 30,
            v6);
        }
      }
    }
  }
  else
  {
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 61);
    *((_OWORD *)this + 30) = 0;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
}


// Address: 0x11c1b40 | Name: _ZN3RBX13ScriptContext17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ScriptContext::onServiceProvider(
        RBX::ScriptContext *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  __m128i *v5; // rax
  __m128i *v6; // rax
  RBX::Instance *v7; // rdi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  RBX::Stats::StatsService *v10; // rax
  RBX::Instance *v11; // r15
  boost::shared_ptr<RBX::LuaStatsItem> v12; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::ScriptStats>::type v16; // rax
  __m128i v17; // xmm0
  volatile signed __int32 *v18; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  RBX::DataModel *v20; // rax
  boost::detail::thread_data_base *v21; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  unsigned int KeyCore; // eax
  RBX::RunService *v24; // rsi
  boost::shared_ptr<RBX::RunService> v25; // rax
  __int128 v26; // xmm0
  volatile signed __int32 *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  if ( oldProvider )
  {
    if ( boost::thread::joinable((const boost::thread *)((char *)this + 1256)) )
    {
      pn[0].pi_ = (boost::detail::sp_counted_base *)((char *)this + 1272);
      LOBYTE(pn[1].pi_) = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)pn);
      *((_BYTE *)this + 1400) = 1;
      pthread_mutex_lock((pthread_mutex_t *)((char *)this + 1312));
      pthread_cond_broadcast((pthread_cond_t *)((char *)this + 1352));
      pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 1312));
      if ( LOBYTE(pn[1].pi_) )
        boost::mutex::unlock((boost::mutex *)pn[0].pi_);
      boost::thread::join((boost::thread *)((char *)this + 1256));
    }
    RBX::ScriptContext::closeStates(this);
    if ( stru_2A0F810.value )
    {
      if ( *((_BYTE *)this + 152) )
      {
        v5 = (__m128i *)operator new(0x20u);
        ptr = v5;
        *(_OWORD *)&pn[0].pi_ = xmmword_3E8C30;
        *v5 = _mm_loadu_si128((const __m128i *)&xmmword_44ADB2);
        strcpy(&v5->m128i_i8[15], "k-Errors");
      }
      else
      {
        v6 = (__m128i *)operator new(0x20u);
        ptr = v6;
        *(_OWORD *)&pn[0].pi_ = xmmword_3E8C30;
        *v6 = _mm_loadu_si128((const __m128i *)&xmmword_48BC70);
        strcpy(&v6->m128i_i8[15], "k-Normal");
      }
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)pn, 1, 0);
      if ( ((__int64)pn[0].pi_ & 1) != 0 )
        operator delete(ptr);
    }
  }
  v7 = (RBX::Instance *)*((_QWORD *)this + 57);
  if ( v7 )
  {
    RBX::Instance::setParentInternal(v7, 0, 0);
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 58);
    *(_OWORD *)((char *)this + 456) = 0;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  if ( *((_QWORD *)this + 60) )
  {
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 61);
    *((_OWORD *)this + 30) = 0;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    v10 = RBX::ServiceProvider::create<RBX::Stats::StatsService>(newProvider);
    if ( v10 )
    {
      v11 = (RBX::Instance *)v10;
      v12 = RBX::LuaStatsItem::create(this);
      si128 = _mm_load_si128((const __m128i *)pn);
      *(_OWORD *)&pn[0].pi_ = 0;
      v14 = (volatile signed __int32 *)*((_QWORD *)this + 58);
      *(__m128i *)((char *)this + 456) = si128;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::ScriptContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
            v14,
            this,
            v12.pn.pi_);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      pi = pn[1].pi_;
      if ( pn[1].pi_ )
      {
        if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::ScriptContext *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            this,
            v12.pn.pi_);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      RBX::Instance::setParentInternal(*((RBX::Instance **)this + 57), v11, 0);
      if ( *((_BYTE *)this + 472) )
      {
        v16 = boost::make_shared<RBX::ScriptStats>();
        v17 = _mm_load_si128((const __m128i *)pn);
        *(_OWORD *)&pn[0].pi_ = 0;
        v18 = (volatile signed __int32 *)*((_QWORD *)this + 61);
        *((__m128i *)this + 30) = v17;
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
              v18,
              v11,
              v16.pn.pi_);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        v19 = pn[1].pi_;
        if ( pn[1].pi_ )
        {
          if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Instance *, boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base
             + 2))(
              v19,
              v11,
              v16.pn.pi_);
            if ( !_InterlockedSub(&v19->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
          }
        }
      }
    }
    RBX::ScriptContext::openState(this, 0);
    RBX::ScriptContext::openState(this, 1u);
    v20 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v20 )
    {
      if ( *((_BYTE *)v20 + 2016) )
      {
        v21 = (boost::detail::thread_data_base *)operator new(0x1B8u);
        boost::detail::thread_data_base::thread_data_base(v21);
        *(_QWORD *)v21 = &off_28A1008;
        *((_OWORD *)v21 + 26) = (unsigned __int64)RBX::ScriptContext::watchdog;
        *((_QWORD *)v21 + 54) = this;
        pn[0].pi_ = (boost::detail::sp_counted_base *)v21;
        pn[1].pi_ = 0;
        boost::detail::sp_pointer_construct<boost::detail::thread_data_base,boost::detail::thread_data<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::ScriptContext>,boost::_bi::list1<boost::_bi::value<RBX::ScriptContext*>>>>>(
          (boost::shared_ptr<boost::detail::thread_data_base> *)pn,
          v21,
          &pn[1]);
        boost::thread::start_thread((boost::thread *)pn);
        boost::thread::operator=((boost::thread *)((char *)this + 1256), (boost::thread *)pn);
        boost::thread::detach((boost::thread *)pn);
        v22 = pn[1].pi_;
        if ( pn[1].pi_ )
        {
          if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
            if ( !_InterlockedSub(&v22->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
          }
        }
      }
    }
    if ( LuaVM::canCompileScripts() )
    {
      (*(_DWORD **)((char *)&inputbuff.encodingTable[0x10000000
                                                   * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 69)
                                                                                    + (_DWORD)this
                                                                                    + 272)].encoding
                  + (unsigned int)((_DWORD)this + 272 + *((_DWORD *)this + 68))))[22] = 1;
      KeyCore = 1;
    }
    else
    {
      KeyCore = LuaVM::getKeyCore();
    }
    (*(_DWORD **)((char *)&inputbuff.encodingTable[0x10000000
                                                 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 87)
                                                                                  + (_DWORD)this
                                                                                  + 344)].encoding
                + (unsigned int)((_DWORD)this + 344 + *((_DWORD *)this + 86))))[22] = KeyCore;
    v24 = RBX::ServiceProvider::create<RBX::RunService>(newProvider);
  }
  else
  {
    v24 = 0;
  }
  v25 = RBX::shared_from<RBX::RunService>(v24);
  v26 = *(_OWORD *)&pn[0].pi_;
  *(_OWORD *)&pn[0].pi_ = 0;
  v27 = (volatile signed __int32 *)*((_QWORD *)this + 54);
  *(_OWORD *)((char *)this + 424) = v26;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::RunService *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
        v27,
        v24,
        v25.pn.pi_);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v28 = pn[1].pi_;
  if ( pn[1].pi_ && !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::RunService *, boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base
     + 2))(
      v28,
      v24,
      v25.pn.pi_);
    if ( !_InterlockedSub(&v28->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
  }
}


// Address: 0x11c2110 | Name: _ZN3RBX13ScriptContext15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::ScriptContext::scriptShouldRun(RBX::ScriptContext *this, RBX::BaseScript *script)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !script )
    return 0;
  v2 = *((_QWORD *)script + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x11c2150 | Name: _ZThn136_N3RBX13ScriptContext15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::ScriptContext::scriptShouldRun(
        RBX::ScriptContext *this,
        RBX::BaseScript *script)
{
  if ( script )
    Class_getDescriptorPtr(0);
}


// Address: 0x11c2190 | Name: _ZN3RBX13ScriptContext18setAdminScriptPathERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ScriptContext::setAdminScriptPath(const std::string *newPath)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9

  std::string::operator=((soap *)&xmmword_2A0EB98, (int)newPath, v1, v2, v3, v4);
}


// Address: 0x11c21b0 | Name: _ZN3RBX13ScriptContext17setErrorPrintModeENS0_14ErrorPrintModeE
void __fastcall RBX::ScriptContext::setErrorPrintMode(RBX::ScriptContext::ErrorPrintMode mode)
{
  RBX::ScriptContext::errorPrintMode = mode;
}


// Address: 0x11c21c0 | Name: _ZN3RBX13ScriptContext18addCoreScriptLocalENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEEb
void __fastcall RBX::ScriptContext::addCoreScriptLocal(RBX::ScriptContext *r, __int64 a2, __int64 a3, char a4)
{
  boost::shared_ptr<RBX::CoreScript> v7; // rax
  __int64 v8; // rdi
  volatile signed __int32 *assetId; // rbp
  volatile signed __int32 *v10; // rbx
  boost::shared_ptr<RBX::ScriptContext> v11; // rax
  __int128 v12; // xmm0
  volatile signed __int32 *v13; // rbp
  RBX::ScriptContext::ScriptStartOptions v14; // [rsp+0h] [rbp-138h] BYREF
  char v15; // [rsp+90h] [rbp-A8h]
  RBX::ScriptContext::ScriptStartOptions script; // [rsp+98h] [rbp-A0h] BYREF

  if ( !*(_QWORD *)a3 )
  {
    v11 = RBX::shared_from<RBX::ScriptContext>(r);
    v12 = *(_OWORD *)(&v14.continuations.successHandler.functor.data + 8);
    *(_OWORD *)(&v14.continuations.successHandler.functor.data + 8) = 0;
    v13 = *(volatile signed __int32 **)(a3 + 8);
    *(_OWORD *)a3 = v12;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::ScriptContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
          v13,
          r,
          v11.pn.pi_);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    if ( v14.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)v14.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr + 2,
              1u) )
      {
        (*(void (__fastcall **)(void *, RBX::ScriptContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v14.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr
                                                                                               + 16LL))(
          v14.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr,
          r,
          v11.pn.pi_);
        if ( !_InterlockedSub(
                (volatile signed __int32 *)v14.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr + 3,
                1u) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr
                                         + 24LL))(v14.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr);
      }
    }
  }
  v7 = RBX::Creatable<RBX::Instance>::create<RBX::CoreScript>();
  v8 = *(_QWORD *)&v14.identity.type;
  if ( a4 )
    *(_BYTE *)(*(_QWORD *)&v14.identity.type + 400LL) = 1;
  (*(void (__fastcall **)(__int64, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 112LL))(
    v8,
    a2,
    v7.pn.pi_);
  RBX::Instance::setParentInternal(*(RBX::Instance **)&v14.identity.type, *(RBX::Instance **)a3, 0);
  if ( *(RBX::ScriptContext **)(*(_QWORD *)&v14.identity.type + 88LL) != r )
  {
    RBX::Security::Identity::Identity(
      (RBX::Security::Identity *)(&v14.continuations.successHandler.functor.data + 8),
      RBX::Security::Identities::GameScript_,
      0);
    v14.continuations.errorHandler.vtable = 0;
    v14.filter.vtable = 0;
    *(_QWORD *)&v14.useModkey = 0;
    v15 = 0;
    assetId = (volatile signed __int32 *)v14.identity.assetId;
    v14.continuations.successHandler.vtable = *(boost::detail::function::vtable_base **)&v14.identity.type;
    v14.continuations.successHandler.functor.obj_ptr = (void *)v14.identity.assetId;
    if ( v14.identity.assetId )
      _InterlockedAdd((volatile signed __int32 *)(v14.identity.assetId + 12), 1u);
    RBX::ScriptContext::ScriptStartOptions::ScriptStartOptions(
      &script,
      (const RBX::ScriptContext::ScriptStartOptions *)(&v14.continuations.successHandler.functor.data + 8));
    RBX::ScriptContext::addScript(
      r,
      (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(
                                          &script,
                                          (RBX::ScriptContext::ScriptStartOptions *)&v14.continuations),
      v14);
    RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&script);
    if ( assetId && !_InterlockedSub(assetId + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 24LL))(assetId);
    RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions((RBX::ScriptContext::ScriptStartOptions *)(&v14.continuations.successHandler.functor.data + 8));
  }
  v10 = (volatile signed __int32 *)v14.identity.assetId;
  if ( v14.identity.assetId && !_InterlockedSub((volatile signed __int32 *)(v14.identity.assetId + 8), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
}


// Address: 0x11c2430 | Name: _ZN3RBX13ScriptContext24addCoreScriptHiddenLocalENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ScriptContext::addCoreScriptHiddenLocal(RBX::ScriptContext *a1, __int64 a2, __int64 *a3)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  __int64 v6; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v7; // [rsp+8h] [rbp-30h]
  _BYTE v8[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  std::string::basic_string(v8, a2);
  v6 = *a3;
  v4 = (volatile signed __int32 *)a3[1];
  v7 = v4;
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  RBX::ScriptContext::addCoreScriptLocal(a1, (__int64)v8, (__int64)&v6, 1);
  v5 = v7;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11c2510 | Name: _ZN3RBX13ScriptContext9addScriptEN5boost8weak_ptrINS_10BaseScriptEEENS0_18ScriptStartOptionsE
void __fastcall RBX::ScriptContext::addScript(RBX::ScriptContext *this, boost::weak_ptr<RBX::BaseScript> script)
{
  volatile signed __int32 *v2; // rbx
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // r15
  int (**v7)(void); // rdx
  const char *v8; // rdx
  volatile signed __int32 *v9; // r14
  RBX::ScriptContext::ScriptStart v10; // [rsp+0h] [rbp-138h] BYREF
  boost::detail::sp_counted_base *v11; // [rsp+90h] [rbp-A8h] BYREF
  volatile signed __int32 *v12; // [rsp+98h] [rbp-A0h]
  RBX::ScriptContext::ScriptStartOptions v13; // [rsp+A0h] [rbp-98h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)script.px + 1);
  if ( v2 )
  {
    pi = script.pn.pi_;
    v4 = *((_DWORD *)v2 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v2 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = *(boost::detail::sp_counted_base **)script.px;
        if ( *(_QWORD *)script.px )
        {
          if ( byte_2A34B10 )
          {
            v7 = v6[4]._vptr$sp_counted_base;
            if ( (*(_BYTE *)v7 & 1) != 0 )
              v8 = (const char *)v7[2];
            else
              v8 = (char *)v7 + 1;
            FLog::FastLogS(byte_2A34B10, "ScriptContext::addScript -- %s", v8);
          }
          v10.script.pn.pi_ = v6;
          *(_QWORD *)&v10.options.identity.type = v2;
          _InterlockedAdd(v2 + 2, 1u);
          RBX::ScriptContext::ScriptStartOptions::ScriptStartOptions(
            (RBX::ScriptContext::ScriptStartOptions *)&v10.options.identity.assetId,
            (const RBX::ScriptContext::ScriptStartOptions *)pi);
          v11 = v6;
          v12 = v2;
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v10.options.identity.type + 8LL), 1u);
          RBX::ScriptContext::ScriptStartOptions::ScriptStartOptions(
            &v13,
            (const RBX::ScriptContext::ScriptStartOptions *)&v10.options.identity.assetId);
          RBX::ScriptContext::startScript(this, v10);
          RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&v13);
          v9 = v12;
          if ( v12 )
          {
            if ( !_InterlockedSub(v12 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base **))(*(_QWORD *)v9 + 16LL))(
                v9,
                &v11);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
          }
          RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions((RBX::ScriptContext::ScriptStartOptions *)&v10.options.identity.assetId);
          if ( *(_QWORD *)&v10.options.identity.type )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v10.options.identity.type + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD, boost::detail::sp_counted_base **))(**(_QWORD **)&v10.options.identity.type
                                                                                + 16LL))(
                *(_QWORD *)&v10.options.identity.type,
                &v11);
              if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v10.options.identity.type + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v10.options.identity.type + 24LL))(*(_QWORD *)&v10.options.identity.type);
            }
          }
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x11c27f0 | Name: _ZN3RBX13ScriptContext11startScriptENS0_11ScriptStartE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ScriptContext::startScript(RBX::ScriptContext *this, __int64 a2)
{
  rbx::signal<void (lua_State *)> *v3; // r13
  volatile signed __int32 *v4; // rax
  rbx::signals::slot_base *px; // rax
  rbx::signal<void (lua_State *)> *v6; // rbx
  rbx::signals::slot_base *v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v9; // rax
  RBX::ScriptContext *v10; // rbp
  __int64 v11; // r15
  RBX::Reflection::ClassDescriptor *v12; // rax
  bool v13; // zf
  volatile signed __int32 *v14; // rbp
  int v15; // eax
  const char *v16; // rdx
  rbx::signals::slot_base *v17; // rbx
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Security::Identity v19; // xmm0
  bool v20; // al
  lua_State_0 *v21; // rbx
  lua_State *v22; // rax
  lua_State *v23; // r12
  void *userdata; // rbx
  volatile signed __int32 *v25; // rdi
  int (**v26)(void); // rax
  RBX::Lua::WeakThreadRef::Node *v27; // rbx
  int (**v28)(void); // rbx
  unsigned __int8 *v29; // rbp
  unsigned __int64 v30; // rax
  rbx::signals::slot_base *v31; // r15
  std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *v32; // rbx
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__tree_node<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,void *> *,long>,bool> v33; // rax
  void *v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  std::__tree_iterator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__tree_node<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,void *> *,long>::__iter_pointer ptr; // rax
  _QWORD *p_left; // rcx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v39; // rdx
  volatile signed __int32 *v40; // rbx
  RBX::Lua::detail::LiveThreadRef *v41; // rbp
  volatile signed __int32 *v42; // rbx
  RBX::OnDemandInstance *v43; // rsi
  unsigned __int64 parent; // rdx
  __int64 v45; // rax
  const RBX::SharedString *Contents; // r15
  __int64 v47; // rax
  void (__fastcall *v48)(boost::function1<std::string,const std::string &>::dummy *); // rcx
  void *v49; // rbp
  RBX::Lua::Continuations *v50; // rbx
  boost::detail::sp_counted_base *v51; // rax
  const char *v52; // rdx
  int v53; // eax
  __int64 v54; // rcx OVERLAPPED
  RBX::Lua::detail::LiveThreadRef *v55; // r14
  boost::shared_ptr<RBX::LuaSourceContainer> *p_sourceContainer; // rdx
  __int64 v57; // rdi
  __int64 v58; // rax
  void (__fastcall *v59)(boost::function1<void,lua_State *>::dummy *); // rcx
  RBX::Lua::detail::LiveThreadRef *v60; // rbx
  _DWORD *v61; // rbx
  rbx::signals::slot_base *v62; // rsi
  const char *dtor; // rsi
  int v64; // [rsp+0h] [rbp-158h]
  volatile signed __int32 *v65; // [rsp+8h] [rbp-150h]
  RBX::Instance v66; // [rsp+10h] [rbp-148h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v67; // [rsp+90h] [rbp-C8h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v68; // [rsp+98h] [rbp-C0h] BYREF
  RBX::Lua::detail::LiveThreadRef *v69; // [rsp+A0h] [rbp-B8h]
  RBX::Lua::ThreadRef v70; // [rsp+A8h] [rbp-B0h] BYREF
  char chunkname[16]; // [rsp+B0h] [rbp-A8h] BYREF
  void *v72; // [rsp+C0h] [rbp-98h]
  lua_State_0 *L; // [rsp+C8h] [rbp-90h]
  RBX::Security::Identity identity; // [rsp+D0h] [rbp-88h] BYREF
  char v75[8]; // [rsp+E0h] [rbp-78h] BYREF
  RBX::ProtectedString *source; // [rsp+E8h] [rbp-70h] BYREF
  _BYTE v77[16]; // [rsp+F0h] [rbp-68h] BYREF
  void *v78; // [rsp+100h] [rbp-58h]
  _QWORD v79[2]; // [rsp+108h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::LuaSourceContainer> sourceContainer; // [rsp+118h] [rbp-40h] BYREF

  v3 = *(rbx::signal<void (lua_State *)> **)a2;
  v4 = *(volatile signed __int32 **)(a2 + 8);
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  v65 = v4;
  if ( !v3 )
    goto LABEL_13;
  px = v3[11].head.px;
  if ( px )
  {
    do
    {
      v6 = (rbx::signal<void (lua_State *)> *)px;
      px = (rbx::signals::slot_base *)px[2].call;
    }
    while ( px );
  }
  else
  {
    v6 = v3;
  }
  v7 = v6[3].head.px;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( HIWORD(v7[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr
                                                                                          + 364) )
    v6 = 0;
  if ( v6 )
  {
    if ( !this )
      goto LABEL_21;
  }
  else
  {
LABEL_13:
    v6 = 0;
    if ( !this )
    {
LABEL_21:
      v10 = 0;
      goto LABEL_22;
    }
  }
  v9 = (RBX::ScriptContext *)*((_QWORD *)this + 11);
  if ( v9 )
  {
    do
    {
      v10 = v9;
      v9 = (RBX::ScriptContext *)*((_QWORD *)v9 + 11);
    }
    while ( v9 );
  }
  else
  {
    v10 = this;
  }
  v11 = *((_QWORD *)v10 + 3);
  v12 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                           + 364) )
    v10 = 0;
  if ( !v10 )
    goto LABEL_21;
LABEL_22:
  v13 = v6 == (rbx::signal<void (lua_State *)> *)v10;
  v14 = v65;
  if ( v13 )
  {
    ((void (__fastcall *)(char *, rbx::signal<void (lua_State *)> *))v3->head.px[8].call)(v75, v3);
    if ( !v75[0] )
      goto LABEL_130;
    v15 = *((_DWORD *)this + 130);
    if ( v15 >= 4 )
      RBX::throw_runtime_error("startScript re-entrancy has exceeded 3");
    *((_DWORD *)this + 130) = v15 + 1;
    if ( byte_2A34B20 )
      FLog::FastLog(byte_2A34B20, "Running script %p", v3);
    if ( RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton()->areScriptStartsReported )
    {
      RBX::Instance::getFullName(&v66);
      v16 = ((__int64)v66._vptr$EventSource & 1) != 0
          ? (const char *)v66.weak_this_.pn.pi_
          : (char *)&v66._vptr$EventSource + 1;
      RBX::StandardOut::printf(MESSAGE_INFO, "Running Script \"%s\"", v16);
      if ( ((__int64)v66._vptr$EventSource & 1) != 0 )
        operator delete(v66.weak_this_.pn.pi_);
    }
    v66.children.object.px = this;
    RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::Anonymous, 0);
    v17 = v3[3].head.px;
    v18 = Class_getDescriptorPtr(0);
    if ( HIWORD(v17[18].weak.v) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18 + 364) )
    {
      RBX::Security::Identity::Identity(
        (RBX::Security::Identity *)&v66,
        RBX::Security::Identities::RobloxGameScript_,
        0);
      v19 = *(RBX::Security::Identity *)&v66._vptr$EventSource;
    }
    else
    {
      v19 = *(RBX::Security::Identity *)(a2 + 16);
    }
    identity = v19;
    v20 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
    v21 = (lua_State_0 *)(((unsigned int)this + 72 * v20 + 272 + *((_DWORD *)this + 18 * v20 + 68))
                        | ((unsigned __int64)(*((_DWORD *)this + 18 * v20 + 69) + (unsigned int)this + 72 * v20 + 272) << 32));
    v22 = lua_newthread(v21);
    v23 = v22;
    if ( !v22 )
    {
      v62 = v3[8].head.px;
      if ( (v62->strong.v & 1) != 0 )
        dtor = (const char *)v62->dtor;
      else
        dtor = (char *)&v62->rbx::intrusive_ptr_target<rbx::signals::slot_base> + 1;
      RBX::throw_runtime_error("Unable to create a new thread for %s", dtor);
    }
    if ( v65 )
      _InterlockedAdd(v65 + 2, 1u);
    L = v21;
    RBX::ScriptContext::sandboxThread(v22);
    *((RBX::Security::Identity *)v23->userdata + 3) = identity;
    userdata = v23->userdata;
    *((_QWORD *)userdata + 8) = v3;
    v25 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
    if ( v65 != v25 )
    {
      if ( v65 )
      {
        _InterlockedAdd(v65 + 3, 1u);
        v25 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
      }
      if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      *((_QWORD *)userdata + 9) = v65;
    }
    if ( v65 )
    {
      if ( !_InterlockedSub(v65 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
        if ( !_InterlockedSub(v65 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
      }
    }
    RBX::Lua::WeakThreadRef::Node::create(v23);
    v26 = v66._vptr$EventSource;
    v66._vptr$EventSource = 0;
    v27 = (RBX::Lua::WeakThreadRef::Node *)v3[47].head.px;
    v3[47].head.px = (rbx::signals::slot_base *)v26;
    if ( v27 && !_InterlockedSub(&v27->refs.v, 1u) )
    {
      RBX::Lua::WeakThreadRef::Node::~Node(v27);
      operator delete(v27);
    }
    v28 = v66._vptr$EventSource;
    if ( v66._vptr$EventSource && !_InterlockedSub((volatile signed __int32 *)v66._vptr$EventSource, 1u) )
    {
      RBX::Lua::WeakThreadRef::Node::~Node((RBX::Lua::WeakThreadRef::Node *)v28);
      operator delete(v28);
    }
    v29 = (unsigned __int8 *)((__int64 (__fastcall *)(rbx::signal<void (lua_State *)> *))v3->head.px[7].owner)(v3);
    v30 = *v29;
    if ( (v30 & 1) != 0 )
    {
      if ( !*((_QWORD *)v29 + 1) )
        goto LABEL_73;
    }
    else if ( !(v30 >> 1) )
    {
      goto LABEL_73;
    }
    v31 = v3[8].head.px;
    v32 = (std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *)((char *)v66.children.object.px + 1416);
    v66._vptr$EventSource = (int (**)(void))v29;
    v33 = std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            (std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *)v66.children.object.px
          + 59,
            (const std::string *)v29,
            &stru_4B7F48,
            (std::tuple<const std::string &> *)&v66,
            (std::tuple<> *)&v66.children.object.pn);
    std::string::operator=((soap *)&v33.first.__ptr_[7], (int)v31, *(int *)&v33.second, v34, v35, v36);
    v66._vptr$EventSource = (int (**)(void))v29;
    ptr = std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            v32,
            (const std::string *)v29,
            &stru_4B7F48,
            (std::tuple<const std::string &> *)&v66,
            (std::tuple<> *)&v66.children.object.pn).first.__ptr_;
    v66._vptr$EventSource = (int (**)(void))v3;
    v66.weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v65;
    if ( v65 )
      _InterlockedAdd(v65 + 2, 1u);
    p_left = &ptr[11].__left_->__left_;
    if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)p_left >= ptr[12].__left_ )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr[10],
        (boost::shared_ptr<RBX::Instance> *)&v66);
    }
    else
    {
      *p_left = v3;
      p_left[1] = 0;
      v39 = v66.weak_this_.px;
      v66.weak_this_.px = 0;
      p_left[1] = v39;
      v66._vptr$EventSource = 0;
      ptr[11].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(p_left + 2);
    }
    v40 = (volatile signed __int32 *)v66.weak_this_.px;
    if ( v66.weak_this_.px )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&v66.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
    }
LABEL_73:
    _InterlockedAdd(&dword_29D54F0, 1u);
    v41 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
    RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v41, v23);
    _InterlockedAdd(&v41->refs.v, 1u);
    v66._vptr$EventSource = (int (**)(void))v3;
    v66.weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v65;
    if ( v65 )
      _InterlockedAdd(v65 + 2, 1u);
    v69 = v41;
    RBX::Lua::InstanceBridge::push(v23, (const boost::shared_ptr<RBX::Instance> *)&v66);
    v42 = (volatile signed __int32 *)v66.weak_this_.px;
    if ( v66.weak_this_.px )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&v66.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
    lua_setfield(v23, -10002, "script");
    if ( v23->global->luau )
      lua_setsafeenv(v23, -10002, 1);
    memset(&v66, 0, 24);
    LOWORD(v66._vptr$EventSource) = 15618;
    BYTE2(v66._vptr$EventSource) = 0;
    RBX::Instance::getFullName((RBX::Instance *)&v66.children.object.pn);
    if ( ((__int64)v66.children.object.pn.pi_ & 1) != 0 )
    {
      v43 = v66.onDemandPtr.px;
      parent = (unsigned __int64)v66.parent;
    }
    else
    {
      parent = (unsigned __int64)LOBYTE(v66.children.object.pn.pi_) >> 1;
      v43 = (RBX::OnDemandInstance *)((char *)&v66.children.object.pn.pi_ + 1);
    }
    v45 = std::string::append(&v66, v43, parent);
    v72 = *(void **)(v45 + 16);
    *(_OWORD *)chunkname = *(_OWORD *)v45;
    *(_OWORD *)v45 = 0;
    *(_QWORD *)(v45 + 16) = 0;
    if ( ((__int64)v66.children.object.pn.pi_ & 1) != 0 )
      operator delete(v66.onDemandPtr.px);
    if ( ((__int64)v66._vptr$EventSource & 1) != 0 )
      operator delete(v66.weak_this_.pn.pi_);
    Contents = (const RBX::SharedString *)source;
    RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&v66);
    if ( !LuaVM::canCompileScripts() )
      goto LABEL_99;
    v47 = *(_QWORD *)(a2 + 96);
    v48 = boost::function1<std::string,std::string const&>::dummy::nonnull;
    if ( !v47 )
      v48 = 0;
    if ( !v48 )
      goto LABEL_99;
    if ( unk_4C24D4 )
    {
      Contents = (const RBX::SharedString *)RBX::SharedString::getContents(Contents + 6);
      v47 = *(_QWORD *)(a2 + 96);
    }
    if ( !v47 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v79, "call to empty boost::function");
      v79[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v79);
    }
    (*(void (__fastcall **)(_BYTE *, __int64, const RBX::SharedString *))((v47 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      v77,
      a2 + 104,
      Contents);
    RBX::ProtectedString::fromTrustedSource(
      (RBX::ProtectedString *)&v66.children.object.pn,
      (std::string *)v77,
      v64,
      (void *)v65);
    Contents = (const RBX::SharedString *)&v66;
    RBX::ProtectedString::operator=((RBX::ProtectedString *)&v66, (RBX::ProtectedString *)&v66.children.object.pn);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v68);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v67);
    if ( ((__int64)v66.ancestryChangedSignal.head.px & 1) != 0 )
    {
      operator delete(v66.combinedSignal.head.px);
      if ( ((__int64)v66.children.object.pn.pi_ & 1) == 0 )
      {
LABEL_97:
        if ( (v77[0] & 1) != 0 )
LABEL_98:
          operator delete(v78);
LABEL_99:
        if ( *(_QWORD *)(a2 + 32) || *(_QWORD *)(a2 + 64) )
        {
          v49 = v23->userdata;
          v50 = (RBX::Lua::Continuations *)operator new(0x40u);
          RBX::Lua::Continuations::Continuations(v50, (const RBX::Scripts::Continuations *)(a2 + 32));
          v51 = (boost::detail::sp_counted_base *)*((_QWORD *)v49 + 10);
          *((_QWORD *)v49 + 10) = v50;
          v66.children.object.pn.pi_ = v51;
          boost::scoped_ptr<RBX::Lua::Continuations>::~scoped_ptr((boost::scoped_ptr<RBX::Lua::Continuations> *)&v66.children.object.pn);
        }
        if ( (chunkname[0] & 1) != 0 )
          v52 = (const char *)v72;
        else
          v52 = &chunkname[1];
        v14 = v65;
        v53 = LuaVM::load(v23, (const RBX::ProtectedString *)Contents, v52);
        v55 = v69;
        if ( v53 )
        {
          sourceContainer.px = v3;
          sourceContainer.pn.pi_ = (boost::detail::sp_counted_base *)v65;
          if ( v65 )
            _InterlockedAdd(v65 + 2, 1u);
          p_sourceContainer = &sourceContainer;
          RBX::ScriptContext::reportSyntaxError(
            (RBX::ScriptContext *)v23,
            v23,
            *(boost::shared_ptr<RBX::LuaSourceContainer> *)(&v54 - 1));
          if ( v65 )
          {
            if ( !_InterlockedSub(v65 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
              if ( !_InterlockedSub(v65 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
            }
          }
          v57 = *((_QWORD *)v23->userdata + 10);
          if ( v57 )
          {
            v58 = *(_QWORD *)(v57 + 32);
            v59 = boost::function1<void,lua_State *>::dummy::nonnull;
            if ( !v58 )
              v59 = 0;
            if ( v59 )
            {
              if ( !v58 )
              {
                std::runtime_error::runtime_error(
                  (std::runtime_error *)&v66.children.object.pn,
                  "call to empty boost::function");
                v66.children.object.pn.pi_ = (boost::detail::sp_counted_base *)off_2875ED8;
                boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v66.children.object.pn);
              }
              (*(void (__fastcall **)(__int64, lua_State *))((v58 & 0xFFFFFFFFFFFFFFFELL) + 8))(v57 + 40, v23);
            }
          }
          lua_settop(v23, -2);
        }
        else
        {
          rbx::signal<void ()(lua_State *)>::operator()(v3 + 48, v23);
          v70.liveThreadRef.px = v55;
          _InterlockedAdd(&v55->refs.v, 1u);
          RBX::ScriptContext::resume((RBX::ScriptStats **)v66.children.object.px, (RBX::Lua::ThreadRef)&v70, 0);
          v60 = v70.liveThreadRef.px;
          if ( v70.liveThreadRef.px && !_InterlockedSub(&v70.liveThreadRef.px->refs.v, 1u) )
          {
            RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v60);
            operator delete(v60);
          }
          _InterlockedSub(&dword_29D54F0, 1u);
        }
        RBX::Lua::lua_resetstack(v23, 0);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v66.archivable);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v66.guid);
        if ( ((__int64)v66.descriptor & 1) != 0 )
          operator delete(v66.registry.px);
        v61 = v66.children.object.px;
        if ( ((__int64)v66._vptr$EventSource & 1) != 0 )
        {
          operator delete(v66.weak_this_.pn.pi_);
          if ( (chunkname[0] & 1) == 0 )
          {
LABEL_127:
            if ( _InterlockedSub(&v55->refs.v, 1u) )
            {
LABEL_129:
              _InterlockedSub(&dword_29D54F0, 1u);
              lua_settop(L, -2);
              --v61[130];
LABEL_130:
              boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&source);
              if ( !v14 )
                return;
              goto LABEL_24;
            }
LABEL_128:
            RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v55);
            operator delete(v55);
            goto LABEL_129;
          }
        }
        else if ( (chunkname[0] & 1) == 0 )
        {
          goto LABEL_127;
        }
        operator delete(v72);
        if ( _InterlockedSub(&v55->refs.v, 1u) )
          goto LABEL_129;
        goto LABEL_128;
      }
    }
    else if ( ((__int64)v66.children.object.pn.pi_ & 1) == 0 )
    {
      goto LABEL_97;
    }
    operator delete(v66.onDemandPtr.px);
    if ( (v77[0] & 1) == 0 )
      goto LABEL_99;
    goto LABEL_98;
  }
  if ( !v65 )
    return;
LABEL_24:
  if ( !_InterlockedSub(v14 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x11c36f0 | Name: _ZN3RBX13ScriptContext17disassociateStateEPNS_10BaseScriptE
void __fastcall RBX::ScriptContext::disassociateState(RBX::ScriptContext *this, RBX::BaseScript *script)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int64 v4; // rdx
  const char *v5; // rdx
  const std::string *v6; // r15
  unsigned __int64 v7; // rax
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__tree_node<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,void *> *,long>,bool> v8; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__tree_node<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,void *> *,long>::__iter_pointer ptr; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v11; // r14
  bool v12; // zf
  volatile signed __int32 *v13; // rbp
  std::__tree_node_base<void *> *v14; // r12
  volatile signed __int32 *v15; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *> *v16; // rbp
  std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > >::iterator v17; // rax
  RBX::Lua::WeakThreadRef::Node *v18; // rbp
  std::tuple<> __args; // [rsp+8h] [rbp-50h] BYREF
  std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *v20; // [rsp+10h] [rbp-48h]
  RBX::ScriptContext *v21; // [rsp+18h] [rbp-40h]
  std::tuple<const std::string &> v22; // [rsp+20h] [rbp-38h] BYREF

  if ( !*((_QWORD *)script + 47) )
    return;
  if ( byte_2A34B20 )
  {
    v4 = *((_QWORD *)script + 8);
    if ( (*(_BYTE *)v4 & 1) != 0 )
      v5 = *(const char **)(v4 + 16);
    else
      v5 = (const char *)(v4 + 1);
    FLog::FastLogS(byte_2A34B20, "ScriptContext::disassociateState -- %s", v5);
  }
  v6 = (const std::string *)(*(__int64 (__fastcall **)(RBX::BaseScript *))(*(_QWORD *)script + 312LL))(script);
  v7 = *(unsigned __int8 *)v6;
  if ( (v7 & 1) != 0 )
  {
    if ( !*((_QWORD *)v6 + 1) )
      goto LABEL_32;
LABEL_11:
    v22.__base_.__value_ = v6;
    v20 = (std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *)((char *)this + 1416);
    v8 = std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           (std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > > *)this
         + 59,
           v6,
           &stru_4B7F48,
           &v22,
           &__args);
    ptr = v8.first.__ptr_;
    left = v8.first.__ptr_[10].__left_;
    v11 = v8.first.__ptr_[11].__left_;
    do
    {
      if ( v11 == left )
        goto LABEL_32;
      v12 = left->__left_ == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)script;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 16);
    }
    while ( !v12 );
    v21 = this;
    if ( v11 == left )
    {
      v14 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left - 16);
    }
    else
    {
      v3 = 0;
      do
      {
        v2 = *(_OWORD *)&left->__left_;
        *(_OWORD *)&left->__left_ = v3;
        v13 = *(volatile signed __int32 **)&left[-1].__is_black_;
        *(_OWORD *)&left[-1].__parent_ = v2;
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, _QWORD))(*(_QWORD *)v13 + 16LL))(
              v13,
              v6,
              *(_QWORD *)&v8.second);
            v3 = 0;
            if ( !_InterlockedSub(v13 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v13 + 24LL))(
                v13,
                *(double *)&v2,
                0.0);
              v3 = 0;
            }
          }
        }
        left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 16);
      }
      while ( v11 != left );
      v11 = ptr[11].__left_;
      v12 = &v11->__parent_ == (std::__tree_node_base<void *>::__parent_pointer *)left;
      v14 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left - 16);
      if ( v12 )
        goto LABEL_29;
    }
    do
    {
      v15 = *(volatile signed __int32 **)&v11[-1].__is_black_;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, _QWORD, double, double))(*(_QWORD *)v15 + 16LL))(
            v15,
            v6,
            *(_QWORD *)&v8.second,
            *(double *)&v2,
            *(double *)&v3);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      v11 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)v11 - 16);
    }
    while ( v14 != v11 );
LABEL_29:
    ptr[11].__left_ = v14;
    v16 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v21;
    if ( ptr[10].__left_ == v14 )
    {
      v17.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>>>::find<std::string>(
                     v20,
                     v6).__ptr_;
      if ( v17.__ptr_ != &v16[178] )
        std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>>>::erase(
          v20,
          (std::__tree<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptContext::ScriptStatInformation> > >::const_iterator)v17.__ptr_);
    }
    goto LABEL_32;
  }
  if ( v7 >> 1 )
    goto LABEL_11;
LABEL_32:
  RBX::Lua::WeakThreadRef::Node::eraseAllRefs(*((RBX::Lua::WeakThreadRef::Node **)script + 47));
  v18 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)script + 47);
  *((_QWORD *)script + 47) = 0;
  if ( v18 )
  {
    if ( !_InterlockedSub(&v18->refs.v, 1u) )
    {
      RBX::Lua::WeakThreadRef::Node::~Node(v18);
      operator delete(v18);
    }
  }
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)script + 49);
}


// Address: 0x11c3940 | Name: _ZN3RBX13ScriptContext12removeScriptEN5boost8weak_ptrINS_10BaseScriptEEE
void __fastcall RBX::ScriptContext::removeScript(RBX::ScriptContext *this, boost::weak_ptr<RBX::BaseScript> script)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  _QWORD *v5; // r15
  __int64 v6; // rdx
  const char *v7; // rdx

  v2 = (volatile signed __int32 *)*((_QWORD *)script.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *(_QWORD **)script.px;
        if ( *(_QWORD *)script.px )
        {
          if ( byte_2A34B18 )
          {
            v6 = v5[8];
            if ( (*(_BYTE *)v6 & 1) != 0 )
              v7 = *(const char **)(v6 + 16);
            else
              v7 = (const char *)(v6 + 1);
            FLog::FastLogS(byte_2A34B18, "RemoveScript %s", v7);
          }
          script.px = v5;
          RBX::ScriptContext::disassociateState(this, (RBX::BaseScript *)v5);
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::BaseScript>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v2 + 16LL))(
            v2,
            script.px,
            script.pn.pi_);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x11c3a20 | Name: _ZN3RBX13ScriptContext24extractCallStackDetailedEP9lua_StateRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESA_RN5boost10shared_ptrINS_18LuaSourceContainerEEERi
void __fastcall RBX::ScriptContext::extractCallStackDetailed(
        lua_State *thread,
        std::string *stack,
        std::string *details,
        boost::shared_ptr<RBX::LuaSourceContainer> *source,
        int *line)
{
  void *userdata; // rdi
  boost::detail::sp_counted_base *v8; // rdx
  signed __int32 use_count; // eax
  boost::shared_ptr<RBX::LuaSourceContainer>::element_type *v10; // rbx
  signed __int32 v11; // ett
  boost::detail::sp_counted_base *pi; // rbx
  int i; // r14d
  int currentline; // eax
  const char *name; // rbx
  size_t v16; // rdx
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  std::ostream *v19; // rax
  std::ostream *v20; // rbx
  const char *v21; // rbp
  size_t v22; // rax
  std::ostream *v23; // rbp
  __int64 v24; // rax
  char v25; // bl
  int j; // r12d
  std::ostream *v27; // rax
  std::ostream *v28; // rax
  std::ostream *v29; // rbp
  __int64 v30; // rax
  char v31; // bl
  const char *v32; // rsi
  size_t v33; // rdx
  std::ostream *v34; // rax
  std::ostream *v35; // rbp
  __int64 v36; // rax
  char v37; // bl
  __m128i *v38; // rdi
  std::string *v39; // r14
  std::locale v40; // [rsp+8h] [rbp-430h] BYREF
  size_t v41; // [rsp+10h] [rbp-428h]
  void *ptr; // [rsp+18h] [rbp-420h]
  __m128i v43; // [rsp+20h] [rbp-418h] BYREF
  std::string *v44; // [rsp+30h] [rbp-408h]
  std::string *v45; // [rsp+38h] [rbp-400h]
  int *v46; // [rsp+40h] [rbp-3F8h]
  std::locale v47; // [rsp+48h] [rbp-3F0h] BYREF
  void *v48[2]; // [rsp+50h] [rbp-3E8h] BYREF
  __int128 v49; // [rsp+60h] [rbp-3D8h]
  __int64 v50; // [rsp+70h] [rbp-3C8h]
  __int128 v51; // [rsp+80h] [rbp-3B8h] BYREF
  int *v52; // [rsp+90h] [rbp-3A8h] BYREF
  _QWORD v53[8]; // [rsp+98h] [rbp-3A0h] BYREF
  __int128 v54; // [rsp+D8h] [rbp-360h]
  void *v55[2]; // [rsp+E8h] [rbp-350h]
  int v56; // [rsp+F8h] [rbp-340h]
  _QWORD v57[18]; // [rsp+100h] [rbp-338h] BYREF
  int v58; // [rsp+190h] [rbp-2A8h]
  __m128i v59; // [rsp+1A0h] [rbp-298h] BYREF
  int *v60; // [rsp+1B0h] [rbp-288h] BYREF
  _QWORD v61[8]; // [rsp+1B8h] [rbp-280h] BYREF
  __int128 v62; // [rsp+1F8h] [rbp-240h]
  void *v63[2]; // [rsp+208h] [rbp-230h]
  int v64; // [rsp+218h] [rbp-220h]
  _QWORD v65[18]; // [rsp+220h] [rbp-218h] BYREF
  int v66; // [rsp+2B0h] [rbp-188h]
  lua_Debug ar; // [rsp+2C0h] [rbp-178h] BYREF
  unsigned __int64 v68; // [rsp+400h] [rbp-38h]

  v68 = __readfsqword(0x28u);
  v46 = line;
  *line = -1;
  userdata = thread->userdata;
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)userdata + 9);
  v45 = stack;
  if ( v8 )
  {
    use_count = v8->use_count_;
    v10 = 0;
    while ( use_count )
    {
      v11 = use_count;
      use_count = _InterlockedCompareExchange(&v8->use_count_, use_count + 1, use_count);
      if ( v11 == use_count )
      {
        v10 = (boost::shared_ptr<RBX::LuaSourceContainer>::element_type *)*((_QWORD *)userdata + 8);
        goto LABEL_8;
      }
    }
    v8 = 0;
  }
  else
  {
    v10 = 0;
  }
LABEL_8:
  source->px = v10;
  pi = source->pn.pi_;
  source->pn.pi_ = v8;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v44 = details;
  v57[0] = &off_2875320;
  v43 = (__m128i)(unsigned __int64)&off_28752F8;
  v51 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v57, v53);
  v57[17] = 0;
  v58 = -1;
  *(_QWORD *)&v51 = &off_28751B0;
  v57[0] = off_2875200;
  v52 = &off_28751D8;
  std::streambuf::basic_streambuf(v53);
  v53[0] = &off_28753A8;
  *(_OWORD *)v55 = 0;
  v54 = 0;
  v56 = 24;
  v60 = &off_28751D8;
  v65[0] = &off_2875320;
  v59 = _mm_load_si128(&v43);
  std::ios_base::init((std::ios_base *)v65, v61);
  v65[17] = 0;
  v66 = -1;
  v59.m128i_i64[0] = (__int64)&off_28751B0;
  v65[0] = off_2875200;
  v60 = &off_28751D8;
  std::streambuf::basic_streambuf(v61);
  v61[0] = &off_28753A8;
  *(_OWORD *)v63 = 0;
  v62 = 0;
  v64 = 24;
  v49 = 0;
  *(_OWORD *)v48 = 0;
  v50 = 0;
  v43.m128i_i32[0] = dword_285A9D8;
  if ( dword_285A9D8 > 0 )
  {
    for ( i = 0; i < v43.m128i_i32[0]; ++i )
    {
      if ( !lua_getstack(thread, i, &ar) )
        break;
      if ( lua_getinfo(thread, "nSl", &ar) )
      {
        currentline = ar.currentline;
        if ( i )
        {
          if ( ar.currentline >= 0 )
            goto LABEL_20;
        }
        else
        {
          *v46 = ar.currentline;
          if ( currentline >= 0 )
          {
LABEL_20:
            name = ar.name;
            v16 = strlen(ar.short_src);
            v17 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v52, ar.short_src, v16);
            v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, ", line ", 7u);
            if ( name )
            {
              v19 = (std::ostream *)std::ostream::operator<<(v18, (unsigned int)ar.currentline);
              v20 = std::__put_character_sequence<char,std::char_traits<char>>(v19, " - ", 3u);
              v21 = ar.name;
              v22 = strlen(ar.name);
              v23 = std::__put_character_sequence<char,std::char_traits<char>>(v20, v21, v22);
            }
            else
            {
              v23 = (std::ostream *)std::ostream::operator<<(v18, (unsigned int)ar.currentline);
            }
            std::ios_base::getloc((std::ios_base *)&v40);
            v24 = std::locale::use_facet(&v40, &std::ctype<char>::id);
            v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 56LL))(v24, 10);
            std::locale::~locale(&v40);
            std::ostream::put(v23, (unsigned int)v25);
            std::ostream::flush(v23);
            if ( lua_checkstack(thread, 1) )
            {
              for ( j = 1; lua_getargument(thread, &ar, j); ++j )
              {
                if ( j == 1 )
                {
                  v27 = std::__put_character_sequence<char,std::char_traits<char>>(
                          (std::ostream *)&v60,
                          "arguments[",
                          0xAu);
                  v28 = (std::ostream *)std::ostream::operator<<(v27, (unsigned int)i);
                  v29 = std::__put_character_sequence<char,std::char_traits<char>>(v28, "]:", 2u);
                  std::ios_base::getloc((std::ios_base *)&v40);
                  v30 = std::locale::use_facet(&v40, &std::ctype<char>::id);
                  v31 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 56LL))(v30, 10);
                  std::locale::~locale(&v40);
                  std::ostream::put(v29, (unsigned int)v31);
                  std::ostream::flush(v29);
                }
                RBX::ScriptContext::readLuaValueAsString(&v40, thread, 0xFFFFFFFFLL, v48);
                if ( ((__int64)v40.__locale_ & 1) != 0 )
                {
                  v32 = (const char *)ptr;
                  v33 = v41;
                }
                else
                {
                  v33 = (unsigned __int64)LOBYTE(v40.__locale_) >> 1;
                  v32 = (char *)&v40.__locale_ + 1;
                }
                v34 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v60, v32, v33);
                v35 = std::__put_character_sequence<char,std::char_traits<char>>(v34, ",", 1u);
                std::ios_base::getloc((std::ios_base *)&v47);
                v36 = std::locale::use_facet(&v47, &std::ctype<char>::id);
                v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 56LL))(v36, 10);
                std::locale::~locale(&v47);
                std::ostream::put(v35, (unsigned int)v37);
                std::ostream::flush(v35);
                if ( ((__int64)v40.__locale_ & 1) != 0 )
                  operator delete(ptr);
                lua_settop(thread, -2);
              }
            }
          }
        }
      }
    }
  }
  std::stringbuf::str((__int64)&ar, (__int64)v53);
  v38 = (__m128i *)v45;
  v39 = v44;
  if ( (*(_BYTE *)v45 & 1) != 0 )
  {
    **((_BYTE **)v45 + 2) = 0;
    v38->m128i_i64[1] = 0;
  }
  else
  {
    *(_WORD *)v45 = 0;
  }
  std::string::reserve(v38, 0);
  v38[1].m128i_i64[0] = (__int64)ar.namewhat;
  *v38 = _mm_loadu_si128((const __m128i *)&ar);
  std::stringbuf::str((__int64)&ar, (__int64)v61);
  if ( (*(_BYTE *)v39 & 1) != 0 )
  {
    **((_BYTE **)v39 + 2) = 0;
    *((_QWORD *)v39 + 1) = 0;
  }
  else
  {
    *(_WORD *)v39 = 0;
  }
  std::string::reserve(v39, 0);
  *((_QWORD *)v39 + 2) = ar.namewhat;
  *(_OWORD *)v39 = *(_OWORD *)&ar.event;
  if ( v48[0] )
  {
    v48[1] = v48[0];
    operator delete(v48[0]);
  }
  v59.m128i_i64[0] = (__int64)&off_28751B0;
  v65[0] = off_2875200;
  v60 = &off_28751D8;
  v61[0] = &off_28753A8;
  if ( (v62 & 1) != 0 )
    operator delete(v63[0]);
  std::streambuf::~streambuf(v61);
  std::iostream::~iostream(&v59, off_2875218);
  std::ios::~ios(v65);
  *(_QWORD *)&v51 = &off_28751B0;
  v57[0] = off_2875200;
  v52 = &off_28751D8;
  v53[0] = &off_28753A8;
  if ( (v54 & 1) != 0 )
    operator delete(v55[0]);
  std::streambuf::~streambuf(v53);
  std::iostream::~iostream(&v51, off_2875218);
  std::ios::~ios(v57);
}


// Address: 0x11c43c0 | Name: _ZN3RBX13ScriptContext20readLuaValueAsStringEP9lua_StateiPNS_12DenseHashMapIPKvbN5boost4hashIS5_EENSt3__18equal_toIS5_EEEE
__int64 __fastcall RBX::ScriptContext::readLuaValueAsString(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+Ch] [rbp-2Ch] BYREF
  __int128 v6; // [rsp+10h] [rbp-28h] BYREF
  __int64 v7; // [rsp+20h] [rbp-18h]

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v5 = 0;
  RBX::ScriptContext::readLuaValueAsStringRec(&v6, a2, a3, &v5, a4);
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    **(_BYTE **)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 8) = 0;
  }
  else
  {
    *(_WORD *)a1 = 0;
  }
  std::string::reserve(a1, 0);
  *(_QWORD *)(a1 + 16) = v7;
  *(_OWORD *)a1 = v6;
  return a1;
}


// Address: 0x11c44f0 | Name: _ZN3RBX13ScriptContext23readLuaValueAsStringRecEP9lua_StateiRiPNS_12DenseHashMapIPKvbN5boost4hashIS6_EENSt3__18equal_toIS6_EEEE
__int64 __fastcall RBX::ScriptContext::readLuaValueAsStringRec(
        __int64 a1,
        lua_State_0 *a2,
        int a3,
        void *a4,
        RBX::detail::DenseHashTable<const void *,std::pair<const void *,bool>,RBX::detail::ItemInterfaceMap<const void *,bool>,boost::hash<const void *>,std::equal_to<const void *> > *a5)
{
  int v6; // r15d
  const char *v10; // rsi
  int v11; // eax
  const char *v12; // rax
  const char *v13; // rax
  size_t v14; // rbx
  const char *v15; // r15
  char *v16; // r12
  lua_Number v17; // xmm0_8
  int v18; // eax
  size_t v19; // rax
  size_t v20; // rbp
  char *v21; // r13
  void *v22; // rsi
  unsigned __int64 v23; // r12
  size_t v24; // rbp
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // bl
  __int64 v28; // rbp
  size_t v29; // r12
  const RBX::Name *tag; // r12
  const char *v31; // r12
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // rbp
  size_t v40; // rax
  int v41; // edx
  size_t v42; // r8
  const void *v43; // r9
  size_t v44; // rbp
  char *v45; // r15
  size_t v46; // rbx
  unsigned __int64 v47; // rcx
  const RBX::Reflection::Type *type; // rbx
  __int64 v49; // rax
  char *v50; // rsi
  unsigned __int64 v51; // rdx
  __int64 v52; // rax
  char v53; // bl
  __int64 v54; // rbp
  __int64 v55; // rax
  int *v56; // rbp
  int v57; // eax
  const char *v58; // rax
  char *v59; // rsi
  unsigned __int64 holder; // rdx
  char *v61; // rsi
  unsigned __int64 v62; // rdx
  int v63; // eax
  int v64; // ecx
  struct _Unwind_Exception *v65; // rbx
  __int128 dest; // [rsp+0h] [rbp-128h] BYREF
  void *ptr; // [rsp+10h] [rbp-118h]
  void *src; // [rsp+18h] [rbp-110h]
  size_t n[2]; // [rsp+20h] [rbp-108h] BYREF
  void *v70; // [rsp+30h] [rbp-F8h]
  _BYTE v71[16]; // [rsp+38h] [rbp-F0h] BYREF
  void *v72; // [rsp+48h] [rbp-E0h]
  _QWORD v73[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v74; // [rsp+60h] [rbp-C8h] BYREF
  void *v75; // [rsp+70h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v77; // [rsp+F0h] [rbp-38h]

  src = a4;
  v6 = a3;
  v77 = __readfsqword(0x28u);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( lua_gettop(a2) < a3 )
  {
LABEL_2:
    std::string::assign(a1, "*cannot read value as a string");
    return a1;
  }
  switch ( lua_type(a2, v6) )
  {
    case 1:
      v10 = "true";
      if ( !lua_toboolean(a2, v6) )
        v10 = "false";
      std::string::assign(a1, v10);
      return a1;
    case 3:
      v17 = lua_tonumberx(a2, v6, 0);
      RBX::format((RBX *)&value, "%.14g", v17);
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      std::string::reserve(a1, 0);
      *(_QWORD *)(a1 + 16) = *(_QWORD *)value.value.data;
      *(_OWORD *)a1 = *(_OWORD *)&value._type;
      return a1;
    case 4:
      v13 = lua_tolstring(a2, v6, n);
      v14 = n[0];
      dest = 0;
      ptr = 0;
      if ( n[0] >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_116:
        std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_117:
        v65 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&v74);
        if ( (*(_BYTE *)a1 & 1) != 0 )
          operator delete(*(void **)(a1 + 16));
        _Unwind_Resume(v65);
      }
      v15 = v13;
      if ( n[0] >= 0x17 )
      {
        v24 = (n[0] + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v16 = (char *)operator new(v24);
        ptr = v16;
        *(_QWORD *)&dest = v24 | 1;
        *((_QWORD *)&dest + 1) = v14;
      }
      else
      {
        LOBYTE(dest) = 2 * LOBYTE(n[0]);
        v16 = (char *)&dest + 1;
        if ( !n[0] )
          goto LABEL_24;
      }
      memcpy(v16, v15, v14);
LABEL_24:
      v16[v14] = 0;
      v25 = std::string::insert(&dest, 0, "\"");
      *(_QWORD *)value.value.data = *(_QWORD *)(v25 + 16);
      *(_OWORD *)&value._type = *(_OWORD *)v25;
      *(_OWORD *)v25 = 0;
      *(_QWORD *)(v25 + 16) = 0;
      v26 = std::string::append(&value, "\"");
      v27 = *(_BYTE *)v26;
      *(_QWORD *)((char *)&v74 + 7) = *(_QWORD *)(v26 + 8);
      *(_QWORD *)&v74 = *(_QWORD *)(v26 + 1);
      v28 = *(_QWORD *)(v26 + 16);
      *(_OWORD *)v26 = 0;
      *(_QWORD *)(v26 + 16) = 0;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      std::string::reserve(a1, 0);
      *(_BYTE *)a1 = v27;
      v32 = v74;
      *(_QWORD *)(a1 + 8) = *(_QWORD *)((char *)&v74 + 7);
      *(_QWORD *)(a1 + 1) = v32;
      *(_QWORD *)(a1 + 16) = v28;
      *(_QWORD *)((char *)&v74 + 7) = 0;
      *(_QWORD *)&v74 = 0;
      if ( ((__int64)value._type & 1) != 0 )
        operator delete(*(void **)value.value.data);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      return a1;
    case 5:
      value._type = RBX::Reflection::Type::getSingleton<void>();
      value.value.holder = 0;
      v18 = lua_type(a2, v6);
      dest = 0;
      ptr = 0;
      src = (void *)lua_typename(a2, v18);
      v19 = strlen((const char *)src);
      if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_116;
      v20 = v19;
      if ( v19 >= 0x17 )
      {
        v29 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v22 = src;
        v21 = (char *)operator new(v29);
        ptr = v21;
        *(_QWORD *)&dest = v29 | 1;
        *((_QWORD *)&dest + 1) = v20;
      }
      else
      {
        LOBYTE(dest) = 2 * v19;
        v21 = (char *)&dest + 1;
        v22 = src;
        if ( !v19 )
          goto LABEL_30;
      }
      memcpy(v21, v22, v20);
LABEL_30:
      v21[v20] = 0;
      if ( !RBX::Lua::LuaArguments::getUserDataVariantFromLuaStack(a2, v6, &value) )
        goto LABEL_62;
      tag = value._type->tag;
      if ( (*(_BYTE *)tag & 1) != 0 )
        v31 = (const char *)*((_QWORD *)tag + 2);
      else
        v31 = (char *)tag + 1;
      v74 = 0;
      v75 = 0;
      v40 = strlen(v31);
      if ( v40 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_117;
      v44 = v40;
      if ( v40 >= 0x17 )
      {
        v46 = (v40 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v45 = (char *)operator new(v46);
        v75 = v45;
        *(_QWORD *)&v74 = v46 | 1;
        *((_QWORD *)&v74 + 1) = v44;
      }
      else
      {
        LOBYTE(v74) = 2 * v40;
        v45 = (char *)&v74 + 1;
        if ( !v40 )
          goto LABEL_55;
      }
      memcpy(v45, v31, v44);
LABEL_55:
      v45[v44] = 0;
      v47 = (unsigned __int8)v74;
      LOBYTE(v47) = v74 & 1;
      if ( (v74 & 1) != 0 )
      {
        if ( !*((_QWORD *)&v74 + 1) )
          goto LABEL_60;
      }
      else if ( !((unsigned __int64)(unsigned __int8)v74 >> 1) )
      {
        goto LABEL_60;
      }
      std::string::operator=((soap *)&dest, (int)&v74, v41, (void *)v47, v42, v43);
      LOBYTE(v47) = v74 & 1;
LABEL_60:
      if ( (_BYTE)v47 )
        operator delete(v75);
LABEL_62:
      v74 = 0;
      v75 = 0;
      type = value._type;
      if ( type == RBX::Reflection::Type::getSingleton<void>() )
      {
        std::string::assign(&v74, "*unrecognized userdata");
      }
      else
      {
        RBX::ScriptContext::readUserDataVariantAsString((RBX::ScriptContext *)n, &value);
        if ( (v74 & 1) != 0 )
        {
          *(_BYTE *)v75 = 0;
          *((_QWORD *)&v74 + 1) = 0;
        }
        else
        {
          LOWORD(v74) = 0;
        }
        std::string::reserve(&v74, 0);
        v75 = v70;
        v74 = *(_OWORD *)n;
      }
      std::operator+<char>(v71, "<", &dest);
      v49 = std::string::append(v71, "> ");
      v70 = *(void **)(v49 + 16);
      *(_OWORD *)n = *(_OWORD *)v49;
      *(_OWORD *)v49 = 0;
      *(_QWORD *)(v49 + 16) = 0;
      if ( (v74 & 1) != 0 )
      {
        v50 = (char *)v75;
        v51 = *((_QWORD *)&v74 + 1);
      }
      else
      {
        v51 = (unsigned __int64)(unsigned __int8)v74 >> 1;
        v50 = (char *)&v74 + 1;
      }
      v52 = std::string::append(n, v50, v51);
      v53 = *(_BYTE *)v52;
      *(_QWORD *)((char *)v73 + 7) = *(_QWORD *)(v52 + 8);
      v73[0] = *(_QWORD *)(v52 + 1);
      v54 = *(_QWORD *)(v52 + 16);
      *(_OWORD *)v52 = 0;
      *(_QWORD *)(v52 + 16) = 0;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      std::string::reserve(a1, 0);
      *(_BYTE *)a1 = v53;
      v55 = v73[0];
      *(_QWORD *)(a1 + 8) = *(_QWORD *)((char *)v73 + 7);
      *(_QWORD *)(a1 + 1) = v55;
      *(_QWORD *)(a1 + 16) = v54;
      memset(v73, 0, 15);
      if ( (n[0] & 1) != 0 )
      {
        operator delete(v70);
        if ( (v71[0] & 1) == 0 )
        {
LABEL_76:
          if ( (v74 & 1) == 0 )
            goto LABEL_77;
          goto LABEL_83;
        }
      }
      else if ( (v71[0] & 1) == 0 )
      {
        goto LABEL_76;
      }
      operator delete(v72);
      if ( (v74 & 1) == 0 )
      {
LABEL_77:
        if ( (dest & 1) == 0 )
          goto LABEL_79;
        goto LABEL_78;
      }
LABEL_83:
      operator delete(v75);
      if ( (dest & 1) != 0 )
LABEL_78:
        operator delete(ptr);
LABEL_79:
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return a1;
    case 6:
      v23 = (unsigned __int64)lua_topointer(a2, v6);
      if ( !v23 )
        goto LABEL_2;
      RBX::format((RBX *)&value, "table: 0x%p", (const void *)v23);
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      std::string::reserve(a1, 0);
      *(_QWORD *)(a1 + 16) = *(_QWORD *)value.value.data;
      *(_OWORD *)a1 = *(_OWORD *)&value._type;
      if ( !a5 )
        goto LABEL_88;
      v33 = *(_QWORD *)a5;
      v34 = (__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 4;
      if ( *((_QWORD *)a5 + 3) >= (unsigned __int64)(3 * v34) >> 2 )
      {
        RBX::detail::DenseHashTable<void const*,std::pair<void const*,bool>,RBX::detail::ItemInterfaceMap<void const*,bool>,boost::hash<void const*>,std::equal_to<void const*>>::rehash(a5);
        v33 = *(_QWORD *)a5;
        v34 = (__int64)(*((_QWORD *)a5 + 1) - *(_QWORD *)a5) >> 4;
      }
      v35 = v34 - 1;
      v36 = v23 + (v23 >> 3);
      v37 = 0;
      while ( 2 )
      {
        v38 = v35 & v36;
        v39 = v33 + 16 * v38;
        if ( *(_QWORD *)v39 == *((_QWORD *)a5 + 4) )
        {
          *(_QWORD *)v39 = v23;
          ++*((_QWORD *)a5 + 3);
        }
        else if ( *(_QWORD *)v39 != v23 )
        {
          v36 = v37 + v38 + 1;
          if ( ++v37 > v35 )
          {
            v39 = 0;
            goto LABEL_87;
          }
          continue;
        }
        break;
      }
      if ( *(_BYTE *)(v39 + 8) )
        return a1;
LABEL_87:
      *(_BYTE *)(v39 + 8) = 1;
LABEL_88:
      if ( lua_checkstack(a2, 2) )
      {
        std::string::append(a1, " {\n");
        if ( v6 <= 0 )
          v6 += lua_gettop(a2) + 1;
        lua_pushnil(a2);
        v56 = (int *)src;
        while ( lua_next(a2, v6) )
        {
          memset(&value, 0, 24);
          if ( lua_type(a2, -2) == 6 )
          {
            v57 = lua_type(a2, -2);
            v58 = lua_typename(a2, v57);
            std::string::assign(&value, v58);
          }
          else
          {
            RBX::ScriptContext::readLuaValueAsStringRec(&dest, a2, 4294967294LL, v56, a5);
            if ( ((__int64)value._type & 1) != 0 )
            {
              **(_BYTE **)value.value.data = 0;
              value.value.holder = 0;
            }
            else
            {
              LOWORD(value._type) = 0;
            }
            std::string::reserve(&value, 0);
            *(_QWORD *)value.value.data = ptr;
            *(_OWORD *)&value._type = dest;
          }
          if ( ((__int64)value._type & 1) != 0 )
          {
            v59 = *(char **)value.value.data;
            holder = (unsigned __int64)value.value.holder;
          }
          else
          {
            holder = (unsigned __int64)LOBYTE(value._type) >> 1;
            v59 = (char *)&value._type + 1;
          }
          std::string::append(a1, v59, holder);
          std::string::append(a1, " = ");
          RBX::ScriptContext::readLuaValueAsStringRec(&dest, a2, 0xFFFFFFFFLL, v56, a5);
          if ( (dest & 1) != 0 )
          {
            v61 = (char *)ptr;
            v62 = *((_QWORD *)&dest + 1);
          }
          else
          {
            v62 = (unsigned __int64)(unsigned __int8)dest >> 1;
            v61 = (char *)&dest + 1;
          }
          std::string::append(a1, v61, v62);
          if ( (dest & 1) != 0 )
            operator delete(ptr);
          std::string::append(a1, ",\n");
          v63 = lua_type(a2, -1);
          v64 = *v56;
          if ( v63 != 6 )
            *v56 = ++v64;
          if ( v64 >= dword_285A9E8 )
          {
            std::string::append(a1, "*truncated,\n");
            lua_settop(a2, -3);
            if ( ((__int64)value._type & 1) != 0 )
              operator delete(*(void **)value.value.data);
            break;
          }
          lua_settop(a2, -2);
          if ( ((__int64)value._type & 1) != 0 )
            operator delete(*(void **)value.value.data);
        }
        std::string::append(a1, "}");
      }
      return a1;
    default:
      v11 = lua_type(a2, v6);
      v12 = lua_typename(a2, v11);
      std::string::assign(a1, v12);
      return a1;
  }
}


// Address: 0x11c5730 | Name: _ZN3RBX13ScriptContext9dumpStackEP9lua_State
RBX::ScriptContext *__fastcall RBX::ScriptContext::dumpStack(RBX::ScriptContext *this, lua_State *thread)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::ScriptContext::printCallStack(thread, this, "\n", 0);
  return this;
}


// Address: 0x11c5780 | Name: _ZN3RBX13ScriptContext18ScriptImpersonatorC2EP9lua_State
void __fastcall RBX::ScriptContext::ScriptImpersonator::ScriptImpersonator(
        RBX::ScriptContext::ScriptImpersonator *this,
        lua_State *thread)
{
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  if ( thread )
    identity = (RBX::Security::Identity)*((_OWORD *)thread->userdata + 3);
  else
    RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::Anonymous, 0);
  RBX::Security::Impersonator::Impersonator(this, identity);
}


// Address: 0x11c57c0 | Name: _ZN3RBX13ScriptContext14scheduleResumeENS_3Lua9ThreadRefEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::ScriptContext::scheduleResume(
        RBX::ScriptContext *this,
        RBX::Lua::ThreadRef thread,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  RBX::Lua::detail::LiveThreadRef *v3; // r14
  __int64 v4; // r12
  volatile signed __int32 *v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rcx

  _InterlockedAdd(&dword_29D54F0, 1u);
  v3 = *(RBX::Lua::detail::LiveThreadRef **)&thread.liveThreadRef.px->refs.v;
  if ( *(_QWORD *)&thread.liveThreadRef.px->refs.v )
    _InterlockedAdd(&v3->refs.v, 1u);
  v4 = *(_QWORD *)arguments.px;
  v5 = (volatile signed __int32 *)*((_QWORD *)arguments.px + 1);
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 104, 1, 0) )
    ;
  v6 = *((_QWORD *)this + 47);
  v7 = 170 * ((*((_QWORD *)this + 48) - v6) >> 3) - 1;
  if ( *((_QWORD *)this + 48) == v6 )
    v7 = *((_QWORD *)this + 48) - v6;
  v8 = *((_QWORD *)this + 50) + *((_QWORD *)this + 51);
  if ( v7 == v8 )
  {
    std::deque<RBX::ScriptContext::WaitingThread>::__add_back_capacity((std::deque<RBX::ScriptContext::WaitingThread> *)((char *)this + 368));
    v6 = *((_QWORD *)this + 47);
    v8 = *((_QWORD *)this + 51) + *((_QWORD *)this + 50);
  }
  v9 = *(_QWORD *)(v6 + 8 * (v8 / 0xAA));
  v10 = 3 * (v8 % 0xAA);
  *(_QWORD *)(v9 + 8 * v10) = v3;
  if ( v3 )
    _InterlockedAdd(&v3->refs.v, 1u);
  *(_QWORD *)(v9 + 8 * v10 + 8) = v4;
  *(_QWORD *)(v9 + 8 * v10 + 16) = v5;
  if ( v5 )
  {
    _InterlockedAdd(v5 + 2, 1u);
    ++*((_QWORD *)this + 51);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 104, 0, 1);
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  else
  {
    ++*((_QWORD *)this + 51);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 104, 0, 1);
  }
  if ( v3 && !_InterlockedSub(&v3->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v3);
    operator delete(v3);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x11c59b0 | Name: _ZN3RBX13ScriptContext25resumeThreadWithExceptionEP9lua_StateRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::ScriptContext::resumeThreadWithException(lua_State *L, const std::string *message)
{
  _QWORD *userdata; // rax
  __int64 v4; // rbx
  void (__fastcall *v5)(boost::function1<void,lua_State *>::dummy *); // rsi
  __int64 v6; // rax
  RBX::ScriptContext *v7; // rbx
  const char *v8; // rcx
  _QWORD v9[4]; // [rsp+8h] [rbp-20h] BYREF

  userdata = L->userdata;
  v4 = userdata[10];
  if ( !v4 )
    goto LABEL_7;
  v5 = boost::function1<void,lua_State *>::dummy::nonnull;
  if ( !*(_QWORD *)(v4 + 32) )
    v5 = 0;
  if ( v5 )
  {
    RBX::Lua::lua_pushstring(L, message);
    v6 = *(_QWORD *)(v4 + 32);
    if ( !v6 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v9, "call to empty boost::function");
      v9[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v9);
    }
    (*(void (__fastcall **)(__int64, lua_State *))((v6 & 0xFFFFFFFFFFFFFFFELL) + 8))(v4 + 40, L);
  }
  else
  {
LABEL_7:
    v7 = *(RBX::ScriptContext **)(userdata[3] + 8LL);
    if ( v7 )
    {
      RBX::Lua::lua_pushstring(L, message);
      RBX::ScriptContext::reportError(v7, L);
    }
    else
    {
      if ( (*(_BYTE *)message & 1) != 0 )
        v8 = (const char *)*((_QWORD *)message + 2);
      else
        v8 = (char *)message + 1;
      RBX::StandardOut::printf(MESSAGE_ERROR, "%s", v8);
    }
    RBX::Lua::lua_resetstack(L, 0);
  }
}


// Address: 0x11c5ab0 | Name: _ZN3RBX13ScriptContext38pushActiveRegionsStackForResumeContextEv
void __fastcall RBX::ScriptContext::pushActiveRegionsStackForResumeContext(RBX::ScriptContext *this)
{
  _DWORD *v1; // rax
  int __x; // [rsp+0h] [rbp-4h] BYREF

  __x = 0;
  v1 = (_DWORD *)*((_QWORD *)this + 124);
  if ( (unsigned __int64)v1 >= *((_QWORD *)this + 125) )
  {
    std::vector<int>::__push_back_slow_path<int>((RBX::ScriptContext *)((char *)this + 984), &__x);
  }
  else
  {
    *v1 = 0;
    *((_QWORD *)this + 124) = v1 + 1;
  }
}


// Address: 0x11c5af0 | Name: _ZN3RBX13ScriptContext37popActiveRegionsStackForResumeContextEv
void __fastcall RBX::ScriptContext::popActiveRegionsStackForResumeContext(RBX::ScriptContext *this)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  int v3; // ebp
  int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // edx

  v1 = *((_QWORD *)this + 123);
  v2 = *((_QWORD *)this + 124);
  if ( v2 == v1 )
  {
    if ( byte_2A34B20 )
      FLog::FastLog(byte_2A34B20, (const char *)&stru_42B8FD.color.b, 0);
  }
  else
  {
    v3 = *(_DWORD *)(v2 - 4);
    if ( v3 > 0 )
    {
      v4 = v3 - 1;
      v5 = v2 - v1;
      if ( !v5 )
        goto LABEL_11;
      while ( 1 )
      {
        v6 = (v5 << 30) - 0x100000000LL;
        v7 = *(_DWORD *)(v1 + (v6 >> 30));
        if ( v7 )
          break;
        if ( byte_2A34B20 )
          FLog::FastLog(byte_2A34B20, "popProfilerUserActiveRegion - No active profile annotation for context.", 0);
LABEL_16:
        if ( !v4 )
          goto LABEL_17;
LABEL_7:
        while ( 1 )
        {
          v1 = *((_QWORD *)this + 123);
          --v4;
          v5 = *((_QWORD *)this + 124) - v1;
          if ( v5 )
            break;
LABEL_11:
          if ( !byte_2A34B20 )
            goto LABEL_16;
          FLog::FastLog(byte_2A34B20, "popProfilerUserActiveRegion - No active resume context.", 0);
          if ( !v4 )
            goto LABEL_17;
        }
      }
      *(_DWORD *)(v1 + 4 * (v6 >> 32)) = v7 - 1;
      RBX::Profiler::leaveRegion(
        *(_QWORD *)(*((_QWORD *)this + 127) - 16LL),
        *(_QWORD *)(*((_QWORD *)this + 127) - 8LL));
      *((_QWORD *)this + 127) -= 16LL;
      if ( v4 )
        goto LABEL_7;
LABEL_17:
      v2 = *((_QWORD *)this + 124);
    }
    *((_QWORD *)this + 124) = v2 - 4;
  }
}


// Address: 0x11c5c50 | Name: _ZN3RBX13ScriptContext25evaluateStudioCommandItemEPKcN5boost10shared_ptrINS_18LuaSourceContainerEEE
RBX::Reflection::Variant *__fastcall RBX::ScriptContext::evaluateStudioCommandItem(
        RBX::Reflection::Variant *__return_ptr retstr,
        RBX::ScriptContext *this,
        const char *itemToEvaluate,
        boost::shared_ptr<RBX::LuaSourceContainer> script)
{
  _QWORD *px; // r14
  RBX::Lua::detail::LiveThreadRef *v6; // r13
  _QWORD *v7; // r13
  bool v8; // al
  lua_State_0 *v9; // rbp
  lua_State_0 *L; // rbp
  int64_t v11; // rax
  volatile signed __int32 *assetId; // rbx
  size_t v13; // rax
  size_t v14; // rbx
  char *v15; // r15
  char v16; // bl
  RBX::Reflection::Variant *v17; // rbp
  size_t v18; // r14
  lua_State_0 *v19; // rbx
  int64_t v20; // rax
  void *v22; // rax
  _QWORD *v23; // [rsp+0h] [rbp-148h]
  __int128 dest; // [rsp+10h] [rbp-138h] BYREF
  void *ptr; // [rsp+20h] [rbp-128h]
  lua_State_0 *v26; // [rsp+28h] [rbp-120h]
  RBX::Reflection::Variant v27; // [rsp+30h] [rbp-118h] BYREF
  RBX::Security::Identity identity; // [rsp+A0h] [rbp-A8h] BYREF
  _BYTE v29[96]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned __int64 v30; // [rsp+110h] [rbp-38h]

  px = script.px;
  v30 = __readfsqword(0x28u);
  v6 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 24);
  if ( v6 && v6->L )
  {
    _InterlockedAdd(&dword_29D54F0, 1u);
  }
  else
  {
    v7 = script.px;
    RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::CmdLine_, 0);
    v8 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
    v9 = (lua_State_0 *)(((unsigned int)this + 72 * v8 + 272 + *((_DWORD *)this + 18 * v8 + 68))
                       | ((unsigned __int64)(*((_DWORD *)this + 18 * v8 + 69) + (unsigned int)this + 72 * v8 + 272) << 32));
    RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::CmdLine_, 0);
    px = v7;
    RBX::ScriptContext::initializeLuaStateSandbox(
      (RBX::ScriptContext *)&identity,
      (RBX::Lua::WeakThreadRef *)((char *)this + 160),
      v9,
      &identity);
    lua_settop(v9, -2);
    v6 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 24);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( !v6 )
    {
      v16 = 1;
      v17 = retstr;
      v6 = 0;
LABEL_36:
      v17->_type = RBX::Reflection::Type::getSingleton<void>();
      v17->value.holder = 0;
      if ( v16 )
        goto LABEL_43;
      goto LABEL_41;
    }
  }
  _InterlockedAdd(&v6->refs.v, 1u);
  L = v6->L;
  if ( !L )
  {
    v16 = 0;
    v17 = retstr;
    goto LABEL_36;
  }
  if ( *px )
  {
    *(_QWORD *)&identity.type = *px;
    v11 = px[1];
    identity.assetId = v11;
    if ( v11 )
      _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
    RBX::Lua::InstanceBridge::push(L, (const boost::shared_ptr<RBX::Instance> *)&identity);
    assetId = (volatile signed __int32 *)identity.assetId;
    if ( identity.assetId )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(identity.assetId + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 16LL))(assetId);
        if ( !_InterlockedSub(assetId + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 24LL))(assetId);
      }
    }
    lua_setfield(L, -10002, "script");
  }
  *(_QWORD *)&identity.type = RBX::Reflection::Type::getSingleton<void>();
  identity.assetId = 0;
  dest = 0;
  ptr = 0;
  v13 = strlen(itemToEvaluate);
  v26 = L;
  if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v22 = (void *)std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v22);
  }
  v14 = v13;
  if ( v13 >= 0x17 )
  {
    v23 = px;
    v18 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = (char *)operator new(v18);
    ptr = v15;
    *(_QWORD *)&dest = v18 | 1;
    *((_QWORD *)&dest + 1) = v14;
    px = v23;
  }
  else
  {
    LOBYTE(dest) = 2 * v13;
    v15 = (char *)&dest + 1;
    if ( !v13 )
      goto LABEL_21;
  }
  memcpy(v15, itemToEvaluate, v14);
LABEL_21:
  v15[v14] = 0;
  v19 = v26;
  RBX::Scripting::DebuggerManager::readWatchValue(&v27, (__int64)&dest, 0, v26);
  *(_QWORD *)&identity.type = v27._type;
  v17 = retstr;
  if ( identity.assetId )
  {
    (*(void (__fastcall **)(_BYTE *))(identity.assetId + 16))(v29);
    identity.assetId = 0;
  }
  if ( v27.value.holder )
  {
    v27.value.holder->moveConstruct(v27.value.data, v29);
    identity.assetId = (int64_t)v27.value.holder;
    if ( v27.value.holder )
    {
      v27.value.holder->destruct(v27.value.data);
      v27.value.holder = 0;
    }
  }
  v27._type = RBX::Reflection::Type::getSingleton<void>();
  if ( v27.value.holder )
  {
    v27.value.holder->destruct(v27.value.data);
    v27.value.holder = 0;
  }
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( *px )
  {
    lua_pushnil(v19);
    lua_setfield(v19, -10002, "script");
  }
  retstr->_type = *(const RBX::Reflection::Type **)&identity.type;
  retstr->value.holder = 0;
  if ( identity.assetId )
  {
    (*(void (__fastcall **)(_BYTE *, char *))(identity.assetId + 8))(v29, retstr->value.data);
    v20 = identity.assetId;
    retstr->value.holder = (const rbx::implementation::type_holder *)identity.assetId;
    if ( v20 )
    {
      (*(void (__fastcall **)(_BYTE *))(v20 + 16))(v29);
      identity.assetId = 0;
    }
  }
  else
  {
    retstr->value.holder = 0;
  }
  *(_QWORD *)&identity.type = RBX::Reflection::Type::getSingleton<void>();
  if ( identity.assetId )
  {
    (*(void (__fastcall **)(_BYTE *))(identity.assetId + 16))(v29);
    identity.assetId = 0;
  }
LABEL_41:
  if ( !_InterlockedSub(&v6->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v6);
    operator delete(v6);
  }
LABEL_43:
  _InterlockedSub(&dword_29D54F0, 1u);
  return v17;
}


// Address: 0x11c6210 | Name: _ZN3RBX20RuntimeScriptService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::RuntimeScriptService::onServiceProvider(
        RBX::RuntimeScriptService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::RunService *v4; // rbx
  rbx::signals::scoped_connection *p_runTransitionConnection; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::RuntimeScriptService,RBX::RunTransition>,boost::_bi::list2<boost::_bi::value<RBX::RuntimeScriptService *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( oldProvider )
    rbx::signals::connection::disconnect(&this->runTransitionConnection.con);
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v4 = RBX::ServiceProvider::create<RBX::RunService>(newProvider);
    RBX::RuntimeScriptService::onRunState(this, v4->runState);
    function.f_ = (boost::_mfi::mf1<void,RBX::RuntimeScriptService,RBX::RunTransition>)(unsigned __int64)RBX::RuntimeScriptService::onRunTransition;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(RBX::RunTransition)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::RuntimeScriptService,RBX::RunTransition>,boost::_bi::list2<boost::_bi::value<RBX::RuntimeScriptService*>,boost::arg<1>>>>(
      &v4->runTransitionSignal,
      &function);
    p_runTransitionConnection = &this->runTransitionConnection;
    if ( rbx::signals::connection::operator!=(&this->runTransitionConnection.con, &other) )
    {
      rbx::signals::connection::disconnect(&p_runTransitionConnection->con);
      rbx::signals::connection::operator=(&p_runTransitionConnection->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x11c6300 | Name: _ZN3RBX20RuntimeScriptService10onRunStateENS_8RunStateE
void __fastcall RBX::RuntimeScriptService::onRunState(RBX::RuntimeScriptService *this, RBX::RunState state)
{
  unsigned int v2; // eax
  RBX::Instance *parent; // rcx
  RBX::RuntimeScriptService *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v7; // r8d
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer begin_node; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v11; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // r14
  std::__tree_node_base<void *> *v13; // rcx
  std::__tree_node_base<void *> *v14; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v15; // r15
  std::__tree_node_base<void *>::pointer right; // rax
  std::__tree_node_base<void *> *v17; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rbp
  bool v23; // zf
  std::__tree_node<boost::weak_ptr<RBX::BaseScript>,void *> *left; // rsi
  RBX::ScriptContext *value; // rax
  volatile signed __int32 *v26; // rbx
  _QWORD *p_left; // rcx
  boost::_bi::type<void> *v28; // rax
  __int64 v29; // rbp
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer v30; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v31; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v32; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v33; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v34; // r14
  std::__tree_node_base<void *> *v35; // rcx
  std::__tree_node_base<void *> *v36; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v37; // rbx
  std::__tree_node_base<void *>::pointer v38; // rax
  std::__tree_node_base<void *> *v39; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v40; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v41; // rcx
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rbp
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer *v47; // rax
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer *v48; // rcx
  _QWORD *v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rbp
  boost::_bi::type<void> *v52; // rdi
  unsigned int category; // [rsp+4h] [rbp-104h]
  RBX::ScriptContext *v54; // [rsp+8h] [rbp-100h]
  boost::_bi::type<void> v55[16]; // [rsp+10h] [rbp-F8h] BYREF
  boost::_bi::list2<boost::_bi::value<RBX::ScriptContext *>,boost::arg<1> > v56; // [rsp+20h] [rbp-E8h] BYREF
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v57; // [rsp+28h] [rbp-E0h]
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer v58; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v59[2]; // [rsp+38h] [rbp-D0h] BYREF
  boost::_mfi::mf1<void,RBX::ScriptContext,boost::weak_ptr<RBX::BaseScript> > f; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v61; // [rsp+58h] [rbp-B0h]
  RBX::ScriptContext::ScriptStartOptions script; // [rsp+60h] [rbp-A8h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2A0F9A0);
  if ( (state != RBX::RunState::RS_STOPPED) == this->isRunning )
    goto LABEL_112;
  this->isRunning = state != RBX::RunState::RS_STOPPED;
  parent = this->parent;
  category = v2;
  if ( parent )
  {
    do
    {
      v4 = (RBX::RuntimeScriptService *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v4 = this;
  }
  descriptor = v4->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v54 = 0;
    if ( !this->isRunning )
      goto LABEL_61;
    goto LABEL_10;
  }
  v54 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)v4);
  if ( this->isRunning )
  {
LABEL_10:
    begin_node = this->scriptsToRunWhenInRunState.__tree_.__begin_node_;
    p_pair1 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
    if ( begin_node == (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)&this->scriptsToRunWhenInRunState.__tree_.__pair1_ )
    {
LABEL_46:
      *(_QWORD *)&v55[0].gap0 = begin_node;
      left = (std::__tree_node<boost::weak_ptr<RBX::BaseScript>,void *> *)this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_;
      *(_QWORD *)&v55[8].gap0 = left;
      value = (RBX::ScriptContext *)this->scriptsToRunWhenInRunState.__tree_.__pair3_.__value_;
      *(_OWORD *)&this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_ = 0;
      v56.a1_.t_ = value;
      this->scriptsToRunWhenInRunState.__tree_.__begin_node_ = &p_pair1->__value_;
      if ( value )
      {
        left->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)&v55[8];
        if ( &v55[8] != (boost::_bi::type<void> *)begin_node )
        {
          do
          {
            *((std::__tree_end_node<std::__tree_node_base<void *> *> *)&f.f_ + 1) = begin_node[4];
            v26 = (volatile signed __int32 *)begin_node[5].__left_;
            v61 = v26;
            if ( v26 )
              _InterlockedAdd(v26 + 3, 1u);
            RBX::Security::Identity::Identity(&script.identity, RBX::Security::Identities::GameScript_, 0);
            script.continuations.successHandler.vtable = 0;
            script.continuations.errorHandler.vtable = 0;
            script.filter.vtable = 0;
            script.useModkey = 0;
            RBX::ScriptContext::addScript(
              v54,
              (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(
                                                  &script,
                                                  (boost::_mfi::mf1<void,RBX::ScriptContext,boost::weak_ptr<RBX::BaseScript> > *)(&f.f_ + 1)));
            RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&script);
            if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            p_left = &begin_node[1].__left_->__left_;
            if ( p_left )
            {
              do
              {
                v28 = (boost::_bi::type<void> *)p_left;
                p_left = (_QWORD *)*p_left;
              }
              while ( p_left );
            }
            else
            {
              v28 = (boost::_bi::type<void> *)begin_node[2].__left_;
              if ( *(std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer *)&v28->gap0 != begin_node )
              {
                v29 = (__int64)&begin_node[2];
                do
                {
                  v28 = *(boost::_bi::type<void> **)(*(_QWORD *)v29 + 16LL);
                  v23 = *(_QWORD *)&v28->gap0 == *(_QWORD *)v29;
                  v29 = *(_QWORD *)v29 + 16LL;
                }
                while ( !v23 );
              }
            }
            begin_node = (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)v28;
          }
          while ( v28 != &v55[8] );
          left = *(std::__tree_node<boost::weak_ptr<RBX::BaseScript>,void *> **)&v55[8].gap0;
        }
      }
      else
      {
        *(_QWORD *)&v55[0].gap0 = &v55[8];
      }
      v52 = v55;
      goto LABEL_111;
    }
    v57 = &this->runningScripts.__tree_.__pair1_;
    while ( 1 )
    {
      v10 = this->runningScripts.__tree_.__pair1_.__value_.__left_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->runningScripts.__tree_.__begin_node_ == &this->runningScripts.__tree_.__pair1_ )
        break;
      v11 = this->runningScripts.__tree_.__pair1_.__value_.__left_;
      v12 = &this->runningScripts.__tree_.__pair1_;
      if ( v10 )
      {
        do
        {
          v12 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v11;
          v11 = v11->__right_;
        }
        while ( v11 );
      }
      else
      {
        do
        {
          v13 = (std::__tree_node_base<void *> *)v12;
          v12 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v12[2].__value_.__left_;
        }
        while ( v12->__value_.__left_ == v13 );
      }
      v14 = begin_node[5].__left_;
      if ( v12[5].__value_.__left_ < v14 )
        goto LABEL_27;
      if ( v10 )
      {
        v15 = v57;
        do
        {
          while ( 1 )
          {
            v12 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v10;
            right = v10[1].__right_;
            if ( v14 < right )
              break;
            if ( right >= v14 )
              goto LABEL_30;
            v15 = v12 + 1;
            v10 = v12[1].__value_.__left_;
            if ( !v10 )
              goto LABEL_33;
          }
          v10 = v12->__value_.__left_;
          v15 = v12;
        }
        while ( v12->__value_.__left_ );
        v15 = v12;
      }
      else
      {
        v15 = &this->runningScripts.__tree_.__pair1_;
        v12 = &this->runningScripts.__tree_.__pair1_;
      }
LABEL_33:
      v17 = (std::__tree_node_base<void *> *)operator new(0x30u);
      v17[1].__left_ = begin_node[4].__left_;
      v18 = begin_node[5].__left_;
      v17[1].__right_ = v18;
      if ( v18 )
        _InterlockedAdd((volatile signed __int32 *)&v18->__right_ + 1, 1u);
      *(_OWORD *)&v17->__left_ = 0;
      v17->__parent_ = &v12->__value_;
      v15->__value_.__left_ = v17;
      v19 = this->runningScripts.__tree_.__begin_node_->__left_;
      if ( v19 )
      {
        this->runningScripts.__tree_.__begin_node_ = v19;
        v17 = v15->__value_.__left_;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        this->runningScripts.__tree_.__pair1_.__value_.__left_,
        v17);
      ++this->runningScripts.__tree_.__pair3_.__value_;
LABEL_38:
      v20 = &begin_node[1].__left_->__left_;
      if ( v20 )
      {
        do
        {
          v21 = v20;
          v20 = (_QWORD *)*v20;
        }
        while ( v20 );
      }
      else
      {
        v21 = &begin_node[2].__left_->__left_;
        if ( (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)*v21 != begin_node )
        {
          v22 = (__int64)&begin_node[2];
          do
          {
            v21 = *(_QWORD **)(*(_QWORD *)v22 + 16LL);
            v23 = *v21 == *(_QWORD *)v22;
            v22 = *(_QWORD *)v22 + 16LL;
          }
          while ( !v23 );
        }
      }
      begin_node = (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)v21;
      if ( v21 == (_QWORD *)p_pair1 )
      {
        begin_node = this->scriptsToRunWhenInRunState.__tree_.__begin_node_;
        goto LABEL_46;
      }
    }
    v12 = &this->runningScripts.__tree_.__pair1_;
LABEL_27:
    if ( v10 )
    {
      v15 = v12 + 1;
    }
    else
    {
      v12 = &this->runningScripts.__tree_.__pair1_;
      v15 = &this->runningScripts.__tree_.__pair1_;
    }
LABEL_30:
    if ( v15->__value_.__left_ )
      goto LABEL_38;
    goto LABEL_33;
  }
LABEL_61:
  v30 = this->runningScripts.__tree_.__begin_node_;
  v31 = &this->runningScripts.__tree_.__pair1_;
  if ( v30 == (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)&this->runningScripts.__tree_.__pair1_ )
    goto LABEL_97;
  v57 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
  do
  {
    v32 = this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->scriptsToRunWhenInRunState.__tree_.__begin_node_ == &this->scriptsToRunWhenInRunState.__tree_.__pair1_ )
    {
      v34 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
    }
    else
    {
      v33 = this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_;
      v34 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
      if ( v32 )
      {
        do
        {
          v34 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v33;
          v33 = v33->__right_;
        }
        while ( v33 );
      }
      else
      {
        do
        {
          v35 = (std::__tree_node_base<void *> *)v34;
          v34 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v34[2].__value_.__left_;
        }
        while ( v34->__value_.__left_ == v35 );
      }
      v36 = v30[5].__left_;
      if ( v34[5].__value_.__left_ >= v36 )
      {
        if ( v32 )
        {
          v37 = v57;
          do
          {
            while ( 1 )
            {
              v34 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v32;
              v38 = v32[1].__right_;
              if ( v36 < v38 )
                break;
              if ( v38 >= v36 )
                goto LABEL_81;
              v37 = v34 + 1;
              v32 = v34[1].__value_.__left_;
              if ( !v32 )
                goto LABEL_84;
            }
            v32 = v34->__value_.__left_;
            v37 = v34;
          }
          while ( v34->__value_.__left_ );
          v37 = v34;
        }
        else
        {
          v37 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
          v34 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
        }
LABEL_84:
        v39 = (std::__tree_node_base<void *> *)operator new(0x30u);
        v39[1].__left_ = v30[4].__left_;
        v40 = v30[5].__left_;
        v39[1].__right_ = v40;
        if ( v40 )
          _InterlockedAdd((volatile signed __int32 *)&v40->__right_ + 1, 1u);
        *(_OWORD *)&v39->__left_ = 0;
        v39->__parent_ = &v34->__value_;
        v37->__value_.__left_ = v39;
        v41 = this->scriptsToRunWhenInRunState.__tree_.__begin_node_->__left_;
        if ( v41 )
        {
          this->scriptsToRunWhenInRunState.__tree_.__begin_node_ = v41;
          v39 = v37->__value_.__left_;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_,
          v39);
        ++this->scriptsToRunWhenInRunState.__tree_.__pair3_.__value_;
        goto LABEL_89;
      }
    }
    if ( v32 )
    {
      v37 = v34 + 1;
    }
    else
    {
      v34 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
      v37 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
    }
LABEL_81:
    if ( !v37->__value_.__left_ )
      goto LABEL_84;
LABEL_89:
    v42 = &v30[1].__left_->__left_;
    if ( v42 )
    {
      do
      {
        v43 = v42;
        v42 = (_QWORD *)*v42;
      }
      while ( v42 );
    }
    else
    {
      v43 = &v30[2].__left_->__left_;
      if ( (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)*v43 != v30 )
      {
        v44 = (__int64)&v30[2];
        do
        {
          v43 = *(_QWORD **)(*(_QWORD *)v44 + 16LL);
          v23 = *v43 == *(_QWORD *)v44;
          v44 = *(_QWORD *)v44 + 16LL;
        }
        while ( !v23 );
      }
    }
    v30 = (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)v43;
  }
  while ( v43 != (_QWORD *)v31 );
  v30 = this->runningScripts.__tree_.__begin_node_;
LABEL_97:
  v58 = v30;
  v59[0] = this->runningScripts.__tree_.__pair1_.__value_.__left_;
  v45 = v59[0];
  v46 = this->runningScripts.__tree_.__pair3_.__value_;
  *(_OWORD *)&this->runningScripts.__tree_.__pair1_.__value_.__left_ = 0;
  v59[1] = v46;
  this->runningScripts.__tree_.__begin_node_ = &v31->__value_;
  v47 = (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer *)(v45 + 16);
  v23 = v46 == 0;
  v48 = &v58;
  if ( v23 )
    v30 = (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)v59;
  else
    v48 = v47;
  *v48 = (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)v59;
  *(_OWORD *)&v55[0].gap0 = (unsigned __int64)RBX::ScriptContext::removeScript;
  v56.a1_.t_ = v54;
  if ( v30 != (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)v59 )
  {
    do
    {
      f.f_ = (boost::_mfi::mf1<void,RBX::ScriptContext,boost::weak_ptr<RBX::BaseScript> >::F)&v30[4];
      boost::_bi::list2<boost::_bi::value<RBX::ScriptContext *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::ScriptContext,boost::weak_ptr<RBX::BaseScript>>,boost::_bi::list1<boost::weak_ptr<RBX::BaseScript> const&>>(
        &v56,
        (boost::_bi::type<void>)v55,
        &f,
        0,
        v7);
      v49 = &v30[1].__left_->__left_;
      if ( v49 )
      {
        do
        {
          v50 = v49;
          v49 = (_QWORD *)*v49;
        }
        while ( v49 );
      }
      else
      {
        v50 = &v30[2].__left_->__left_;
        if ( (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)*v50 != v30 )
        {
          v51 = (__int64)&v30[2];
          do
          {
            v50 = *(_QWORD **)(*(_QWORD *)v51 + 16LL);
            v23 = *v50 == *(_QWORD *)v51;
            v51 = *(_QWORD *)v51 + 16LL;
          }
          while ( !v23 );
        }
      }
      v30 = (std::__tree<boost::weak_ptr<RBX::BaseScript>>::__iter_pointer)v50;
    }
    while ( v50 != v59 );
  }
  RBX::ScriptContext::cleanupModules(v54);
  left = (std::__tree_node<boost::weak_ptr<RBX::BaseScript>,void *> *)v59[0];
  v52 = (boost::_bi::type<void> *)&v58;
LABEL_111:
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::destroy((std::__tree<boost::weak_ptr<RBX::BaseScript>> *)v52, left);
  v2 = category;
LABEL_112:
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x11c6a20 | Name: _ZN3RBX20RuntimeScriptService9runScriptEPNS_10BaseScriptE
void __fastcall RBX::RuntimeScriptService::runScript(RBX::RuntimeScriptService *this, RBX::BaseScript *script)
{
  RBX::BaseScript *v2; // r12
  RBX::Instance *parent; // rax
  RBX::RuntimeScriptService *v4; // rbx
  RBX::ScriptContext *v5; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::BaseScript> v11; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v13; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v14; // rcx
  _QWORD *v15; // rcx
  boost::weak_ptr<RBX::BaseScript> v16; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rcx
  _QWORD *p_left; // rcx
  std::__tree_node_base<void *> *v21; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v22; // rcx
  boost::detail::sp_counted_base *v23; // rdi
  std::__tree_node_base<void *> *v24; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v25; // rcx
  __int128 v26; // [rsp+0h] [rbp-148h]
  boost::weak_ptr<RBX::BaseScript> v27; // [rsp+10h] [rbp-138h] BYREF
  boost::weak_ptr<RBX::BaseScript> v28; // [rsp+20h] [rbp-128h] BYREF
  RBX::ScriptContext::ScriptStartOptions v29; // [rsp+30h] [rbp-118h] BYREF
  RBX::ScriptContext::ScriptStartOptions v30; // [rsp+A8h] [rbp-A0h] BYREF

  v2 = script;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v4 = (RBX::RuntimeScriptService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v4 = this;
    }
    descriptor = v4->descriptor;
    v5 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v5 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)v4);
  }
  else
  {
    v5 = 0;
  }
  v8 = *((_QWORD *)script + 3);
  v9 = Class_getDescriptorPtr(0);
  if ( script
    && *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9 + 364) )
  {
    RBX::weak_from<RBX::BaseScript>(script);
    RBX::Security::Identity::Identity(&v30.identity, RBX::Security::Identities::GameScript_, 0);
    v30.continuations.successHandler.vtable = 0;
    v30.continuations.errorHandler.vtable = 0;
    v30.filter.vtable = 0;
    v30.useModkey = 0;
    RBX::ScriptContext::addScript(v5, (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(&v30, &v28));
    RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&v30);
    pi = v28.pn.pi_;
    if ( v28.pn.pi_ )
    {
      if ( !_InterlockedSub(&v28.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else if ( (RBX::Players::isCloudEdit(this) || RBX::Players::backendProcessing(this, 1)) && !this->isRunning )
  {
    v16 = RBX::weak_from<RBX::BaseScript>(script);
    left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_;
    if ( left )
    {
      p_pair1 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
      while ( 1 )
      {
        v19 = left[5].__value_.__left_;
        if ( *((_QWORD *)&v26 + 1) >= (unsigned __int64)v19 )
        {
          if ( (unsigned __int64)v19 >= *((_QWORD *)&v26 + 1) )
            goto LABEL_49;
          p_pair1 = left + 1;
          p_left = &left[1].__value_.__left_->__left_;
          if ( !p_left )
            goto LABEL_49;
        }
        else
        {
          p_left = &left->__value_.__left_->__left_;
          p_pair1 = left;
          if ( !left->__value_.__left_ )
            goto LABEL_48;
        }
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
      }
    }
    left = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
LABEL_48:
    p_pair1 = left;
LABEL_49:
    if ( !p_pair1->__value_.__left_ )
    {
      v24 = (std::__tree_node_base<void *> *)operator new(0x30u);
      *(_OWORD *)&v24[1].__left_ = v26;
      v26 = 0;
      *(_OWORD *)&v24->__left_ = 0;
      v24->__parent_ = &left->__value_;
      p_pair1->__value_.__left_ = v24;
      v25 = this->scriptsToRunWhenInRunState.__tree_.__begin_node_->__left_;
      if ( v25 )
      {
        this->scriptsToRunWhenInRunState.__tree_.__begin_node_ = v25;
        v24 = p_pair1->__value_.__left_;
      }
      script = (RBX::BaseScript *)v24;
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_,
        v24);
      ++this->scriptsToRunWhenInRunState.__tree_.__pair3_.__value_;
    }
    if ( *((_QWORD *)&v26 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD, RBX::BaseScript *, boost::detail::sp_counted_base *))(**((_QWORD **)&v26 + 1)
                                                                                          + 24LL))(
        *((_QWORD *)&v26 + 1),
        script,
        v16.pn.pi_);
  }
  else
  {
    v11 = RBX::weak_from<RBX::BaseScript>(script);
    v12 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->runningScripts.__tree_.__pair1_.__value_.__left_;
    if ( v12 )
    {
      v13 = &this->runningScripts.__tree_.__pair1_;
      while ( 1 )
      {
        v14 = v12[5].__value_.__left_;
        if ( *((_QWORD *)&v26 + 1) >= (unsigned __int64)v14 )
        {
          if ( (unsigned __int64)v14 >= *((_QWORD *)&v26 + 1)
            || (v13 = v12 + 1, (v15 = &v12[1].__value_.__left_->__left_) == 0) )
          {
            if ( !v13->__value_.__left_ )
              goto LABEL_38;
            goto LABEL_41;
          }
        }
        else
        {
          v15 = &v12->__value_.__left_->__left_;
          v13 = v12;
          if ( !v12->__value_.__left_ )
            goto LABEL_37;
        }
        v12 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v15;
      }
    }
    v12 = &this->runningScripts.__tree_.__pair1_;
LABEL_37:
    v13 = v12;
    if ( !v12->__value_.__left_ )
    {
LABEL_38:
      v21 = (std::__tree_node_base<void *> *)operator new(0x30u);
      *(_OWORD *)&v21[1].__left_ = v26;
      v26 = 0;
      *(_OWORD *)&v21->__left_ = 0;
      v21->__parent_ = &v12->__value_;
      v13->__value_.__left_ = v21;
      v22 = this->runningScripts.__tree_.__begin_node_->__left_;
      if ( v22 )
      {
        this->runningScripts.__tree_.__begin_node_ = v22;
        v21 = v13->__value_.__left_;
      }
      script = (RBX::BaseScript *)v21;
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        this->runningScripts.__tree_.__pair1_.__value_.__left_,
        v21);
      ++this->runningScripts.__tree_.__pair3_.__value_;
    }
LABEL_41:
    if ( *((_QWORD *)&v26 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(_QWORD, RBX::BaseScript *, boost::detail::sp_counted_base *))(**((_QWORD **)&v26 + 1)
                                                                                          + 24LL))(
        *((_QWORD *)&v26 + 1),
        script,
        v11.pn.pi_);
    RBX::weak_from<RBX::BaseScript>(v2);
    RBX::Security::Identity::Identity(&v29.identity, RBX::Security::Identities::GameScript_, 0);
    v29.continuations.successHandler.vtable = 0;
    v29.continuations.errorHandler.vtable = 0;
    v29.filter.vtable = 0;
    v29.useModkey = 0;
    RBX::ScriptContext::addScript(v5, (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(&v29, &v27));
    RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&v29);
    v23 = v27.pn.pi_;
    if ( v27.pn.pi_ && !_InterlockedSub(&v27.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  }
}


// Address: 0x11c6ee0 | Name: _ZN3RBX20RuntimeScriptService13releaseScriptEPNS_10BaseScriptE
void __fastcall RBX::RuntimeScriptService::releaseScript(RBX::RuntimeScriptService *this, RBX::BaseScript *script)
{
  RBX::Instance *parent; // rax
  RBX::RuntimeScriptService *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  unsigned __int64 p_pair1; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::set<boost::weak_ptr<RBX::BaseScript>> *p_scriptsToRunWhenInRunState; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v13; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v14; // rax
  std::set<boost::weak_ptr<RBX::BaseScript>> *p_runningScripts; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v16; // r12
  std::__tree<boost::weak_ptr<RBX::BaseScript>>::const_iterator v17; // rsi
  boost::weak_ptr<RBX::BaseScript> v18; // [rsp+8h] [rbp-40h]
  boost::weak_ptr<RBX::BaseScript> v19; // [rsp+18h] [rbp-30h] BYREF

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v4 = (RBX::RuntimeScriptService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v4 = this;
    }
    descriptor = v4->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>((const RBX::ServiceProvider *)v4)->px;
      if ( px )
      {
        if ( !px[7].archivable )
        {
          RBX::weak_from<RBX::BaseScript>(script);
          v8 = *((_QWORD *)script + 3);
          v9 = Class_getDescriptorPtr(0);
          p_pair1 = *((unsigned __int16 *)v9 + 363);
          if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)p_pair1 > *((unsigned __int16 *)v9 + 364) )
          {
            left = this->scriptsToRunWhenInRunState.__tree_.__pair1_.__value_.__left_;
            if ( !left )
              goto LABEL_18;
            p_scriptsToRunWhenInRunState = &this->scriptsToRunWhenInRunState;
            p_pair1 = (unsigned __int64)&this->scriptsToRunWhenInRunState.__tree_.__pair1_;
            v13 = &this->scriptsToRunWhenInRunState.__tree_.__pair1_;
            do
            {
              if ( left[1].__right_ >= (std::__tree_node_base<void *>::pointer)v18.pn.pi_ )
                v13 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
              left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                                     + (left[1].__right_ < (std::__tree_node_base<void *>::pointer)v18.pn.pi_));
            }
            while ( left );
            if ( v13 != (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1
              && v18.pn.pi_ >= (boost::detail::sp_counted_base *)v13[5].__value_.__left_ )
            {
              std::__tree<boost::weak_ptr<RBX::BaseScript>>::erase(
                &p_scriptsToRunWhenInRunState->__tree_,
                (std::__tree<boost::weak_ptr<RBX::BaseScript>>::const_iterator)v13);
            }
            else
            {
LABEL_18:
              v14 = this->runningScripts.__tree_.__pair1_.__value_.__left_;
              if ( v14 )
              {
                p_runningScripts = &this->runningScripts;
                v16 = &this->runningScripts.__tree_.__pair1_;
                v17.__ptr_ = &v16->__value_;
                do
                {
                  p_pair1 = v14[1].__right_ < (std::__tree_node_base<void *>::pointer)v18.pn.pi_;
                  if ( v14[1].__right_ >= (std::__tree_node_base<void *>::pointer)v18.pn.pi_ )
                    v17.__ptr_ = v14;
                  v14 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v14->__left_
                                                                                        + p_pair1);
                }
                while ( v14 );
                if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v17.__ptr_ != v16
                  && v18.pn.pi_ >= (boost::detail::sp_counted_base *)v17.__ptr_[5].__left_ )
                {
                  std::__tree<boost::weak_ptr<RBX::BaseScript>>::erase(&p_runningScripts->__tree_, v17);
                }
              }
              v19 = v18;
              if ( v18.pn.pi_ )
                _InterlockedAdd(&v18.pn.pi_->weak_count_, 1u);
              RBX::ScriptContext::removeScript(
                (RBX::ScriptContext *)px,
                (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(p_pair1, &v19));
              if ( v18.pn.pi_ && !_InterlockedSub(&v18.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)())v18.pn.pi_->_vptr$sp_counted_base + 3))();
            }
          }
          if ( v18.pn.pi_ )
          {
            if ( !_InterlockedSub(&v18.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)())v18.pn.pi_->_vptr$sp_counted_base + 3))();
          }
        }
      }
    }
  }
}


// Address: 0x11c7100 | Name: _ZN3RBX13ScriptContext27popProfilerUserActiveRegionEv
bool __fastcall RBX::ScriptContext::popProfilerUserActiveRegion(RBX::ScriptContext *this)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // edx
  bool v5; // bl
  FLog::Channel v6; // di
  const char *v7; // rsi

  v1 = *((_QWORD *)this + 123);
  v2 = *((_QWORD *)this + 124) - v1;
  if ( !v2 )
  {
    if ( byte_2A34B20 )
    {
      v6 = byte_2A34B20;
      v7 = "popProfilerUserActiveRegion - No active resume context.";
LABEL_8:
      v5 = 0;
      FLog::FastLog(v6, v7, 0);
      return v5;
    }
    return 0;
  }
  v3 = (v2 << 30) - 0x100000000LL;
  v4 = *(_DWORD *)(v1 + (v3 >> 30));
  if ( !v4 )
  {
    if ( byte_2A34B20 )
    {
      v6 = byte_2A34B20;
      v7 = "popProfilerUserActiveRegion - No active profile annotation for context.";
      goto LABEL_8;
    }
    return 0;
  }
  *(_DWORD *)(v1 + 4 * (v3 >> 32)) = v4 - 1;
  RBX::Profiler::leaveRegion(*(_QWORD *)(*((_QWORD *)this + 127) - 16LL), *(_QWORD *)(*((_QWORD *)this + 127) - 8LL));
  *((_QWORD *)this + 127) -= 16LL;
  return 1;
}


// Address: 0x11c71b0 | Name: _ZN3RBX13ScriptContext28pushProfilerUserActiveRegionERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ScriptContext::pushProfilerUserActiveRegion(RBX::ScriptContext *this, std::string *annotationName)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v5; // rcx
  const char *v6; // r15
  char *v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  RBX::Profiler::Token v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  uint64_t v17; // r12
  RBX::Profiler::ActiveRegion *v18; // rax
  RBX::Profiler::ActiveRegion v19; // [rsp+0h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 123);
  v3 = *((_QWORD *)this + 124) - v2;
  if ( v3 )
  {
    ++*(_DWORD *)(v2 + (((v3 << 30) - 0x100000000LL) >> 30));
    v5 = *(unsigned __int8 *)annotationName;
    v6 = (char *)annotationName + 1;
    if ( (v5 & 1) != 0 )
    {
      v7 = (char *)*((_QWORD *)annotationName + 2);
      v8 = *((_QWORD *)annotationName + 1);
    }
    else
    {
      v8 = v5 >> 1;
      v7 = (char *)annotationName + 1;
    }
    if ( v8 )
    {
      v9 = v8 & 1;
      if ( v8 == 1 )
      {
        v10 = 0;
        if ( !v9 )
          goto LABEL_16;
      }
      else
      {
        v11 = v9 - v8;
        v10 = 0;
        do
        {
          v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
          v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
          v7 += 2;
          v11 += 2LL;
        }
        while ( v11 );
        if ( !v9 )
          goto LABEL_16;
      }
      v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    }
    else
    {
      v10 = 0;
    }
LABEL_16:
    if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ScriptContext::AllocatedToken>>,std::string,RBX::ScriptContext::AllocatedToken,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptContext::AllocatedToken> >,std::string,RBX::ScriptContext::AllocatedToken,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 1144),
           2147483649u
         * ((21
           * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
            ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
             ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
           annotationName,
           (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 1144) + 1145).node_ )
    {
      v13 = *((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ScriptContext::AllocatedToken>>,std::string,RBX::ScriptContext::AllocatedToken,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptContext::AllocatedToken> >,std::string,RBX::ScriptContext::AllocatedToken,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 1144),
                          annotationName)
            + 3);
    }
    else
    {
      v14 = *((_QWORD *)this + 130);
      v15 = (v14 - *((_QWORD *)this + 129)) >> 3;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          RBX::StandardOut::printf(
            MESSAGE_WARNING,
            "debug.profilebegin() - Out of available annotation tokens. Averages in the profiler may not be correct.");
          v14 = *((_QWORD *)this + 130);
        }
        v13 = *(_QWORD *)(v14 - 8);
        *((_QWORD *)this + 130) = v14 - 8;
        v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ScriptContext::AllocatedToken>>,std::string,RBX::ScriptContext::AllocatedToken,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptContext::AllocatedToken> >,std::string,RBX::ScriptContext::AllocatedToken,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 1144),
                annotationName);
        v16[3] = v13;
        v16[4] = 0x7FFFFFFFFFFFFFFELL;
      }
      else
      {
        v13 = *((_QWORD *)this + 149);
      }
    }
    v17 = RBX::Profiler::enterRegion(v13);
    if ( (*(_BYTE *)annotationName & 1) != 0 )
      v6 = (const char *)*((_QWORD *)annotationName + 2);
    RBX::Profiler::addLabel(v13, v6);
    v19.timestamp = v17;
    v19.token = v13;
    v18 = (RBX::Profiler::ActiveRegion *)*((_QWORD *)this + 127);
    if ( v18 == *((RBX::Profiler::ActiveRegion **)this + 128) )
    {
      std::vector<RBX::Profiler::ActiveRegion>::__push_back_slow_path<RBX::Profiler::ActiveRegion const&>(
        (RBX::ScriptContext *)((char *)this + 1008),
        &v19);
    }
    else
    {
      *v18 = v19;
      *((_QWORD *)this + 127) += 16LL;
    }
    return;
  }
  if ( byte_2A34B20 )
    FLog::FastLog(byte_2A34B20, "pushProfilerActiveRegionForResumeContext - No active resume context.", 0);
}


// Address: 0x11c7430 | Name: _ZN3RBX13ScriptContext12callCallbackENS_3Lua15WeakFunctionRefEN5boost10shared_ptrIKNS_10Reflection5TupleEEENS3_13intrusive_ptrINS1_13WeakThreadRefEEENS_19StudioGameStateTypeE
__int64 **__fastcall RBX::ScriptContext::callCallback(
        boost::shared_ptr<const RBX::Reflection::Tuple> args,
        boost::intrusive_ptr<RBX::Lua::WeakThreadRef> cachedCallbackThread,
        RBX::Lua::WeakThreadRef **gst,
        RBX::StudioGameStateType a4)
{
  int (**v4)(void); // rbx
  const RBX::Reflection::Tuple **v6; // rbp
  RBX::Lua::detail::LiveThreadRef *v7; // r13
  char v8; // r12
  RBX::StudioGameStateType v9; // r12d
  lua_State *v10; // r14
  RBX::Lua::detail::LiveThreadRef *v11; // rbp
  lua_State_0 *L; // rsi
  lua_State_0 *v13; // rdi
  int v14; // ebx
  lua_State *v15; // rsi
  int v16; // ebp
  RBX::Scripting::DebuggerManager *v17; // rax
  lua_State *v18; // rsi
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByLuaState; // rax
  RBX::Scripting::ScriptDebugger *v20; // r15
  char v21; // r14
  RBX::ScriptStats **v22; // rdi
  int v23; // eax
  int v24; // ebx
  RBX::Lua::detail::LiveThreadRef *v25; // rbp
  bool v26; // zf
  __int64 **v27; // rbx
  lua_State *v28; // rdi
  lua_State *v29; // rsi
  lua_State_0 *v30; // rdi
  int v31; // eax
  lua_State *v32; // rsi
  lua_State *v33; // rdi
  lua_State *v35; // rdi
  const char *v36; // r15
  size_t v37; // rax
  size_t v38; // rbp
  RBX::Lua::WeakThreadRef *v39; // r12
  size_t v40; // rbx
  lua_State *v41; // rdi
  void *exception; // rbx
  RBX::Lua::detail::LiveThreadRef *v43; // [rsp+8h] [rbp-90h]
  const RBX::Reflection::Tuple **v45; // [rsp+18h] [rbp-80h]
  int v46; // [rsp+18h] [rbp-80h]
  RBX::Lua::ThreadRef thread; // [rsp+20h] [rbp-78h] BYREF
  __int64 **px; // [rsp+28h] [rbp-70h]
  RBX::Lua::WeakThreadRef other; // [rsp+30h] [rbp-68h] BYREF

  px = (__int64 **)args.px;
  v4 = args.pn.pi_[2]._vptr$sp_counted_base;
  _InterlockedAdd(&dword_29D54F0, 1u);
  v43 = (RBX::Lua::detail::LiveThreadRef *)v4;
  if ( !v4 || (_InterlockedAdd((volatile signed __int32 *)v4, 1u), !v4[1]) )
    RBX::throw_runtime_error(
      "Script that implemented this callback has been destroyed",
      args.pn.pi_,
      cachedCallbackThread.px,
      gst);
  v6 = (const RBX::Reflection::Tuple **)cachedCallbackThread.px;
  v7 = (*gst)->liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v7 && (_InterlockedAdd(&v7->refs.v, 1u), v7->L) )
  {
    v8 = 0;
  }
  else
  {
    lua_checkstack((lua_State_0 *)v4[1], 1);
    v45 = v6;
    v9 = a4;
    v10 = lua_newthread((lua_State_0 *)v4[1]);
    _InterlockedAdd(&dword_29D54F0, 1u);
    v11 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
    RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v11, v10);
    _InterlockedAdd(&v11->refs.v, 1u);
    a4 = v9;
    if ( v7 && !_InterlockedSub(&v7->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v7);
      operator delete(v7);
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    v7 = v11;
    v8 = 1;
    lua_settop((lua_State_0 *)v4[1], -2);
    v6 = v45;
  }
  RBX::Lua::lua_pushweakfunctionref((lua_State *)v4[1], (const RBX::Lua::WeakFunctionRef *)args.pn.pi_);
  if ( v7 )
    L = v7->L;
  else
    L = 0;
  lua_xmove((lua_State_0 *)v4[1], L, 1);
  if ( v7 )
    v13 = v7->L;
  else
    v13 = 0;
  v14 = lua_gettop(v13);
  if ( v7 )
    v15 = v7->L;
  else
    v15 = 0;
  v16 = RBX::Lua::LuaArguments::pushTuple(*v6, v15);
  if ( RBX::Scripting::DebuggerManager::getLuaDebuggerEnabledAtStartup()
    && ((v17 = RBX::Scripting::DebuggerManager::InstanceForGameStateType(a4), !v7) ? (v18 = 0) : (v18 = v7->L),
        ScriptDebuggerByLuaState = RBX::Scripting::DebuggerManager::getScriptDebuggerByLuaState(v17, v18),
        (v20 = ScriptDebuggerByLuaState) != 0) )
  {
    *((_WORD *)ScriptDebuggerByLuaState + 234) = 1;
    v21 = 1;
  }
  else
  {
    v21 = 0;
    v20 = 0;
  }
  v46 = v14;
  v22 = *(RBX::ScriptStats ***)(*((_QWORD *)v7->L->userdata + 3) + 8LL);
  thread.liveThreadRef.px = v7;
  if ( v7 )
    _InterlockedAdd(&v7->refs.v, 1u);
  RBX::ScriptContext::resume(v22, (RBX::Lua::ThreadRef)&thread, v16);
  v24 = v23;
  v25 = thread.liveThreadRef.px;
  if ( thread.liveThreadRef.px && !_InterlockedSub(&thread.liveThreadRef.px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v25);
    operator delete(v25);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( v21 )
    *((_BYTE *)v20 + 468) = 0;
  if ( v24 )
  {
    if ( v24 == 1 )
    {
      RBX::Lua::WeakThreadRef::reset(*gst);
      if ( !v7 )
      {
        v35 = 0;
        goto LABEL_65;
      }
LABEL_64:
      v35 = v7->L;
LABEL_65:
      RBX::Lua::lua_resetstack(v35, 0);
      RBX::throw_runtime_error("Callbacks cannot yield");
    }
    v26 = v24 == 2;
    v27 = px;
    if ( v26 )
    {
      RBX::Lua::WeakThreadRef::reset(*gst);
      if ( v7 )
        v28 = v7->L;
      else
        v28 = 0;
      v36 = RBX::Lua::safe_lua_tostring(v28, -1);
      memset(&other, 0, 24);
      v37 = strlen(v36);
      if ( v37 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&other);
        goto LABEL_64;
      }
      v38 = v37;
      if ( v37 >= 0x17 )
      {
        v40 = (v37 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v39 = (RBX::Lua::WeakThreadRef *)operator new(v40);
        other.previous = v39;
        other._vptr$WeakThreadRef = (int (**)(void))(v40 | 1);
        *(_QWORD *)&other.refs.v = v38;
      }
      else
      {
        LOBYTE(other._vptr$WeakThreadRef) = 2 * v37;
        v39 = (RBX::Lua::WeakThreadRef *)((char *)&other._vptr$WeakThreadRef + 1);
        if ( !v37 )
        {
LABEL_71:
          *((_BYTE *)&v39->_vptr$WeakThreadRef + v38) = 0;
          if ( v7 )
            v41 = v7->L;
          else
            v41 = 0;
          RBX::Lua::lua_resetstack(v41, 0);
          exception = __cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, &other);
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
      }
      memcpy(v39, v36, v38);
      goto LABEL_71;
    }
  }
  else
  {
    v27 = px;
    if ( v8 )
    {
      if ( v7 )
        v29 = v7->L;
      else
        v29 = 0;
      RBX::Lua::WeakThreadRef::WeakThreadRef(&other, v29);
      RBX::Lua::WeakThreadRef::operator=(*gst, &other);
      RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
    }
  }
  if ( v7 )
    v30 = v7->L;
  else
    v30 = 0;
  v31 = lua_gettop(v30);
  if ( v7 )
    v32 = v7->L;
  else
    v32 = 0;
  createAndReadResults(v27, v32, v31 + 1 - v46);
  if ( v7 )
    v33 = v7->L;
  else
    v33 = 0;
  RBX::Lua::lua_resetstack(v33, 0);
  if ( v7 && !_InterlockedSub(&v7->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v7);
    operator delete(v7);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( !_InterlockedSub(&v43->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v43);
    operator delete(v43);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  return v27;
}


// Address: 0x11c79e0 | Name: _ZN3RBX13ScriptContext24callAsyncCallbackSuccessEN5boost8functionIFvNS1_10shared_ptrIKNS_10Reflection5TupleEEEEEEP9lua_State
void __fastcall RBX::ScriptContext::callAsyncCallbackSuccess(
        const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *L,
        lua_State *a2)
{
  int v2; // eax
  unsigned __int64 v3; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> a0; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v7; // [rsp+18h] [rbp-20h] BYREF

  v2 = lua_gettop(a2);
  createAndReadResults((__int64 **)&v7, a2, v2);
  RBX::Lua::lua_resetstack(a2, 0);
  a0 = v7;
  if ( v7.pn.pi_ )
    _InterlockedAdd(&v7.pn.pi_->use_count_, 1u);
  boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
    L,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v3, &a0));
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
  v5 = v7.pn.pi_;
  if ( v7.pn.pi_ && !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  }
}


// Address: 0x11c7b20 | Name: _ZN3RBX13ScriptContext22callAsyncCallbackErrorEN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEEP9lua_State
void __fastcall RBX::ScriptContext::callAsyncCallbackError(lua_State *L, lua_State *a2)
{
  const char *v2; // r15
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  struct _Unwind_Exception *v7; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *v9; // [rsp+10h] [rbp-48h]
  __int128 v10; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  v2 = RBX::Lua::safe_lua_tostring(a2, -1);
  dest = 0;
  v9 = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v7 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( (v10 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (dest & 1) == 0 )
LABEL_14:
        _Unwind_Resume(v7);
    }
    else if ( (dest & 1) == 0 )
    {
      goto LABEL_14;
    }
    operator delete(v9);
    _Unwind_Resume(v7);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    v9 = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_6:
    memcpy(v5, v2, v4);
  v5[v4] = 0;
  std::string::basic_string(&v10, &dest);
  boost::function1<void,std::string>::operator()(L, &v10);
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  if ( (dest & 1) != 0 )
    operator delete(v9);
}


// Address: 0x11c7c60 | Name: _ZN3RBX13ScriptContext17callAsyncCallbackENS_3Lua15WeakFunctionRefEN5boost10shared_ptrIKNS_10Reflection5TupleEEENS3_8functionIFvS8_EEENS9_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEENS3_13intrusive_ptrINS1_13WeakThreadRefEEE
void __fastcall RBX::ScriptContext::callAsyncCallback(
        boost::shared_ptr<const RBX::Reflection::Tuple> args,
        boost::intrusive_ptr<RBX::Lua::WeakThreadRef> cachedCallbackThread,
        __int64 a3,
        void *a4)
{
  __int64 v4; // rbp
  RBX::Lua::detail::LiveThreadRef *v5; // rbx
  char v6; // r14
  RBX::Lua::detail::LiveThreadRef *v7; // r13
  lua_State *v8; // r14
  int v9; // eax
  RBX::ScriptStats **v10; // rdi
  int v11; // eax
  int v12; // ebx
  RBX::Lua::detail::LiveThreadRef *v13; // rbp
  boost::detail::function::vtable_base *vtable; // r15
  bool v15; // zf
  void (*v16)(boost::function<void (std::string)>, lua_State *); // rbx
  GCObject *v17; // rax
  __int64 v18; // rbx
  const InstructionV *v19; // rax
  RBX::Lua::WeakThreadRef *v20; // rbp
  CallInfo *v21; // rax
  void (__fastcall *v22)(ptrdiff_t *, ptrdiff_t *, __int64); // rax
  void (__fastcall *v23)(int *, int *, __int64); // rax
  StkId v24; // rax
  void (__fastcall *v25)(unsigned __int16 *, unsigned __int16 *, __int64); // rax
  void (__fastcall *v26)(lu_byte *, lu_byte *, __int64); // rax
  void (*f)(boost::function<void (std::string)>, lua_State *); // rbx
  void (__fastcall *v28)(GCObject **, GCObject **, __int64); // rax
  void (__fastcall *v29)(global_State **, global_State **, __int64); // rax
  __int64 v30; // rax
  __int64 v31; // rbx
  char *v32; // rbp
  unsigned __int64 obj_ptr; // rax
  boost::detail::function::vtable_base *v34; // rax
  __int64 v35; // rax
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(boost::function<void (std::string)>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > > a1; // [rsp+0h] [rbp-178h] BYREF
  __int128 other_8; // [rsp+28h] [rbp-150h] BYREF
  __int64 other_24; // [rsp+38h] [rbp-140h]
  boost::function<void (lua_State *)> other_32; // [rsp+40h] [rbp-138h] BYREF
  RBX::Lua::WeakThreadRef *px; // [rsp+60h] [rbp-118h]
  __int64 v43; // [rsp+68h] [rbp-110h]
  lua_State L; // [rsp+70h] [rbp-108h] BYREF

  v4 = *((_QWORD *)args.px + 4);
  _InterlockedAdd(&dword_29D54F0, 1u);
  a1.l_.a1_.t_.vtable = (boost::detail::function::vtable_base *)v4;
  if ( !v4 || (_InterlockedAdd((volatile signed __int32 *)v4, 1u), !*(_QWORD *)(v4 + 8)) )
    RBX::throw_runtime_error(
      "Script that implemented this callback has been destroyed",
      args.pn.pi_,
      cachedCallbackThread.px);
  px = cachedCallbackThread.px;
  v43 = a3;
  a1.l_.a1_.t_.functor.obj_ptr = a4;
  v5 = *(RBX::Lua::detail::LiveThreadRef **)(*(_QWORD *)a4 + 32LL);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v5 && (_InterlockedAdd(&v5->refs.v, 1u), v5->L) )
  {
    v6 = 0;
    v7 = v5;
  }
  else
  {
    lua_checkstack(*(lua_State_0 **)(v4 + 8), 1);
    a1.f_ = (void (*)(boost::function<void (std::string)>, lua_State *))v5;
    v8 = lua_newthread(*(lua_State_0 **)(v4 + 8));
    _InterlockedAdd(&dword_29D54F0, 1u);
    v5 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
    RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v5, v8);
    v7 = v5;
    _InterlockedAdd(&v5->refs.v, 1u);
    if ( a1.f_ && !_InterlockedSub((volatile signed __int32 *)a1.f_, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef((RBX::Lua::detail::LiveThreadRef *)a1.f_);
      operator delete(a1.f_);
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    lua_settop(*(lua_State_0 **)(v4 + 8), -2);
    v6 = 1;
  }
  RBX::Lua::lua_pushweakfunctionref(v5->L, (const RBX::Lua::WeakFunctionRef *)args.px);
  a1.f_ = (void (*)(boost::function<void (std::string)>, lua_State *))v5;
  v9 = RBX::Lua::LuaArguments::pushTuple((const RBX::Reflection::Tuple *)args.pn.pi_->_vptr$sp_counted_base, v5->L);
  v10 = *(RBX::ScriptStats ***)(*((_QWORD *)v5->L->userdata + 3) + 8LL);
  *((_QWORD *)&a1.l_.a1_.t_.functor.data + 1) = v5;
  _InterlockedAdd(&v5->refs.v, 1u);
  RBX::ScriptContext::resume(v10, (RBX::Lua::ThreadRef)(&a1.l_.a1_.t_.functor.data + 8), v9);
  v12 = v11;
  v13 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)&a1.l_.a1_.t_.functor.data + 1);
  if ( *((_QWORD *)&a1.l_.a1_.t_.functor.data + 1)
    && !_InterlockedSub(*((volatile signed __int32 **)&a1.l_.a1_.t_.functor.data + 1), 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v13);
    operator delete(v13);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( v12 )
  {
    vtable = a1.l_.a1_.t_.vtable;
    if ( v12 == 1 )
    {
      RBX::Lua::WeakThreadRef::reset(*(RBX::Lua::WeakThreadRef **)a1.l_.a1_.t_.functor.obj_ptr);
      v18 = v43;
      a1.l_.a1_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
      other_32.vtable = 0;
      L.savedpc = 0;
      v19 = (const InstructionV *)px->_vptr$WeakThreadRef;
      if ( px->_vptr$WeakThreadRef )
      {
        L.savedpc = (const InstructionV *)px->_vptr$WeakThreadRef;
        if ( ((unsigned __int8)v19 & 1) != 0 )
        {
          *(_QWORD *)&L.size_ci = px->next;
          *(_OWORD *)&L.stacksize = *(_OWORD *)&px->refs.v;
        }
        else
        {
          (*(void (__fastcall **)(rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *, int *, _QWORD))((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFFELL))(
            &px->rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
            &L.stacksize,
            0);
        }
      }
      boost::bind<void,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,lua_State *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::arg<1>>(
        (boost::_bi::bind_t<void,void (*)(boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> >,boost::arg<1> > > *)&L.hook,
        (void (*)(boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0, lua_State *))RBX::ScriptContext::callAsyncCallbackSuccess,
        *(boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 *)&a1.f_,
        (boost::arg<1>)&L.savedpc);
      boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,void (*)(boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>,boost::arg<1>>>>(
        (boost::function<void (lua_State *)> *)(&a1.l_.a1_.t_.functor.data + 16),
        (boost::_bi::bind_t<void,void (*)(boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> >,boost::arg<1> > >)a1);
      if ( *(_QWORD *)&L.hookcount )
      {
        if ( (L.hookcount & 1) == 0 )
        {
          v22 = *(void (__fastcall **)(ptrdiff_t *, ptrdiff_t *, __int64))(*(_QWORD *)&L.hookcount & 0xFFFFFFFFFFFFFFFELL);
          if ( v22 )
            v22(&L.errfunc, &L.errfunc, 2);
        }
        *(_QWORD *)&L.hookcount = 0;
      }
      if ( L.savedpc )
      {
        if ( ((__int64)L.savedpc & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(int *, int *, __int64))((unsigned __int64)L.savedpc & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&L.stacksize, &L.stacksize, 2);
        }
        L.savedpc = 0;
      }
      L.base = 0;
      v24 = *(StkId *)v18;
      if ( *(_QWORD *)v18 )
      {
        L.base = *(StkId *)v18;
        if ( ((unsigned __int8)v24 & 1) != 0 )
        {
          L.stack_last = *(StkId *)(v18 + 24);
          *(_OWORD *)&L.global = *(_OWORD *)(v18 + 8);
        }
        else
        {
          (*(void (__fastcall **)(__int64, global_State **, _QWORD))((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFFELL))(
            v18 + 8,
            &L.global,
            0);
        }
      }
      boost::bind<void,boost::function<void ()(std::string)>,lua_State *,boost::function<void ()(std::string)>,boost::arg<1>>(
        (boost::_bi::bind_t<void,void (*)(boost::function<void (std::string)>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::function<void (std::string)> >,boost::arg<1> > > *)&L.env,
        (void (*)(boost::function<void (std::string)>_0, lua_State *))RBX::ScriptContext::callAsyncCallbackError,
        *(boost::function<void (std::string)>_0 *)&a1.f_,
        (boost::arg<1>)&L.base);
      boost::function<void ()(lua_State *)>::operator=<boost::_bi::bind_t<void,void (*)(boost::function<void ()(std::string)>,lua_State *),boost::_bi::list2<boost::_bi::value<boost::function<void ()(std::string)>>,boost::arg<1>>>>(
        &other_32,
        a1);
      f = a1.f_;
      if ( *(_QWORD *)&L.env.tt )
      {
        if ( (L.env.tt & 1) == 0 )
        {
          v28 = *(void (__fastcall **)(GCObject **, GCObject **, __int64))(*(_QWORD *)&L.env.tt & 0xFFFFFFFFFFFFFFFELL);
          if ( v28 )
            v28(&L.gclist, &L.gclist, 2);
        }
        *(_QWORD *)&L.env.tt = 0;
      }
      if ( L.base )
      {
        if ( ((__int64)L.base & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(global_State **, global_State **, __int64))((unsigned __int64)L.base
                                                                                 & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&L.global, &L.global, 2);
        }
        L.base = 0;
      }
      v30 = *((_QWORD *)f + 1);
      if ( v30 )
        v31 = *(_QWORD *)(v30 + 216);
      else
        v31 = 0;
      v32 = (char *)operator new(0x40u);
      *(_QWORD *)v32 = 0;
      obj_ptr = (unsigned __int64)a1.l_.a1_.t_.functor.bound_memfunc_ptr.obj_ptr;
      if ( a1.l_.a1_.t_.functor.bound_memfunc_ptr.obj_ptr )
      {
        *(_QWORD *)v32 = a1.l_.a1_.t_.functor.bound_memfunc_ptr.obj_ptr;
        if ( (obj_ptr & 1) != 0 )
        {
          *((_QWORD *)v32 + 3) = other_24;
          *(_OWORD *)(v32 + 8) = other_8;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, char *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(&other_8, v32 + 8, 0);
        }
      }
      *((_QWORD *)v32 + 4) = 0;
      v34 = other_32.vtable;
      if ( other_32.vtable )
      {
        *((_QWORD *)v32 + 4) = other_32.vtable;
        if ( ((unsigned __int8)v34 & 1) != 0 )
          *(boost::detail::function::function_buffer *)(v32 + 40) = other_32.functor;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)v34
                                                                                             & 0xFFFFFFFFFFFFFFFELL))(
            &other_32.functor,
            v32 + 40,
            0);
      }
      v35 = *(_QWORD *)(v31 + 80);
      *(_QWORD *)(v31 + 80) = v32;
      *(_QWORD *)&L.l_gt.tt = v35;
      boost::scoped_ptr<RBX::Lua::Continuations>::~scoped_ptr((boost::scoped_ptr<RBX::Lua::Continuations> *)&L.l_gt.tt);
      vtable = a1.l_.a1_.t_.vtable;
      v16 = a1.f_;
      if ( other_32.vtable )
      {
        if ( ((__int64)other_32.vtable & 1) == 0 )
        {
          v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)other_32.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v36 )
            v36(&other_32.functor, &other_32.functor, 2);
        }
        other_32.vtable = 0;
      }
      if ( a1.l_.a1_.t_.functor.bound_memfunc_ptr.obj_ptr )
      {
        if ( (*(&a1.l_.a1_.t_.functor.data + 16) & 1) == 0 )
        {
          v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)a1.l_.a1_.t_.functor.bound_memfunc_ptr.obj_ptr
                                                                       & 0xFFFFFFFFFFFFFFFELL);
          if ( v37 )
            v37(&other_8, &other_8, 2);
        }
        a1.l_.a1_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
      }
    }
    else
    {
      v15 = v12 == 2;
      v16 = a1.f_;
      if ( v15 )
      {
        RBX::Lua::WeakThreadRef::reset(*(RBX::Lua::WeakThreadRef **)a1.l_.a1_.t_.functor.obj_ptr);
        L.next = 0;
        v17 = *(GCObject **)v43;
        if ( *(_QWORD *)v43 )
        {
          L.next = *(GCObject **)v43;
          if ( ((unsigned __int8)v17 & 1) != 0 )
          {
            L.stack = *(StkId *)(v43 + 24);
            *(_OWORD *)&L.tt = *(_OWORD *)(v43 + 8);
          }
          else
          {
            (*(void (__fastcall **)(__int64, lu_byte *, _QWORD))((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFFELL))(
              v43 + 8,
              &L.tt,
              0);
          }
        }
        RBX::ScriptContext::callAsyncCallbackError(&L, *((lua_State **)a1.f_ + 1));
        if ( L.next )
        {
          if ( ((__int64)L.next & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(lu_byte *, lu_byte *, __int64))((unsigned __int64)L.next & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
              v26(&L.tt, &L.tt, 2);
          }
          L.next = 0;
          if ( _InterlockedSub((volatile signed __int32 *)a1.f_, 1u) )
            goto LABEL_89;
LABEL_88:
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef((RBX::Lua::detail::LiveThreadRef *)v16);
          operator delete(v7);
          goto LABEL_89;
        }
      }
    }
LABEL_87:
    if ( _InterlockedSub((volatile signed __int32 *)v16, 1u) )
      goto LABEL_89;
    goto LABEL_88;
  }
  vtable = a1.l_.a1_.t_.vtable;
  v16 = a1.f_;
  v20 = px;
  if ( v6 )
  {
    RBX::Lua::WeakThreadRef::WeakThreadRef(
      (RBX::Lua::WeakThreadRef *)(&a1.l_.a1_.t_.functor.data + 16),
      *((lua_State **)a1.f_ + 1));
    RBX::Lua::WeakThreadRef::operator=(
      *(RBX::Lua::WeakThreadRef **)a1.l_.a1_.t_.functor.obj_ptr,
      (const RBX::Lua::WeakThreadRef *)(&a1.l_.a1_.t_.functor.data + 16));
    RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)(&a1.l_.a1_.t_.functor.data + 16));
  }
  L.base_ci = 0;
  v21 = (CallInfo *)v20->_vptr$WeakThreadRef;
  if ( v20->_vptr$WeakThreadRef )
  {
    L.base_ci = (CallInfo *)v20->_vptr$WeakThreadRef;
    if ( ((unsigned __int8)v21 & 1) != 0 )
    {
      L.l_gt.value.gc = (GCObject *)v20->next;
      *(_OWORD *)&L.nCcalls = *(_OWORD *)&v20->refs.v;
    }
    else
    {
      (*(void (__fastcall **)(rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *, unsigned __int16 *, _QWORD))((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFELL))(
        &v20->rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
        &L.nCcalls,
        0);
    }
  }
  RBX::ScriptContext::callAsyncCallbackSuccess(
    (const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *)&L.base_ci,
    *((lua_State **)a1.f_ + 1));
  if ( !L.base_ci )
    goto LABEL_87;
  if ( ((__int64)L.base_ci & 1) == 0 )
  {
    v25 = *(void (__fastcall **)(unsigned __int16 *, unsigned __int16 *, __int64))((unsigned __int64)L.base_ci
                                                                                 & 0xFFFFFFFFFFFFFFFELL);
    if ( v25 )
      v25(&L.nCcalls, &L.nCcalls, 2);
  }
  L.base_ci = 0;
  if ( !_InterlockedSub((volatile signed __int32 *)a1.f_, 1u) )
    goto LABEL_88;
LABEL_89:
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( !_InterlockedSub((volatile signed __int32 *)vtable, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef((RBX::Lua::detail::LiveThreadRef *)vtable);
    operator delete(vtable);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x11c8710 | Name: _ZN3RBX13ScriptContext20resetStackIfRequiredENS0_6ResultEP9lua_State
void __fastcall RBX::ScriptContext::resetStackIfRequired(RBX::Instance *context, int a2, lua_State *a3)
{
  RBX::StudioGameStateType StudioGameStateType; // eax
  RBX::Scripting::DebuggerManager *v5; // rax

  if ( a2 != 1 )
  {
    if ( a2 != 2
      || !RBX::Scripting::DebuggerManager::getLuaDebuggerEnabledAtStartup()
      || (StudioGameStateType = RBX::DataModel::getStudioGameStateType(context),
          v5 = RBX::Scripting::DebuggerManager::InstanceForGameStateType(StudioGameStateType),
          !RBX::Scripting::DebuggerManager::getScriptDebuggerByLuaState(v5, a3)) )
    {
      RBX::Lua::lua_resetstack(a3, 0);
    }
  }
}


// Address: 0x11c8770 | Name: _ZN16RobloxExtraSpaceC2Ev
void __fastcall RobloxExtraSpace::RobloxExtraSpace(RobloxExtraSpace *this)
{
  char *v1; // rax
  boost::shared_ptr<RobloxExtraSpace::Shared>::element_type *px; // rcx
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace> *p_allThreads; // rax
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace> *container; // rdx
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace>::NextRef *prev; // rsi
  RobloxExtraSpace *next; // rdx
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace>::NextRef *p_head_ref; // rcx

  *(_OWORD *)&this->next = 0;
  this->prev = 0;
  v1 = (char *)operator new(0x20u);
  *(_DWORD *)v1 = 0;
  *(_OWORD *)(v1 + 8) = 0;
  *((_QWORD *)v1 + 3) = 0;
  boost::shared_ptr<RobloxExtraSpace::Shared>::shared_ptr<RobloxExtraSpace::Shared>(
    (boost::shared_ptr<RobloxExtraSpace::Shared> *)&this->shared,
    (RobloxExtraSpace::Shared *)v1);
  this->node.px = 0;
  RBX::Security::Identity::Identity(&this->identity, RBX::Security::Identities::Anonymous, 0);
  this->source = 0;
  this->continuations.px = 0;
  px = this->shared.px;
  ++px->threadCount;
  p_allThreads = &px->allThreads;
  container = this->_container;
  if ( container != &px->allThreads )
  {
    if ( container )
    {
      prev = this->prev;
      if ( prev )
        prev->next = this->next;
      if ( this->next )
        this->next->prev = prev;
      --container->count;
      *(_OWORD *)&this->next = 0;
      this->prev = 0;
    }
    next = px->allThreads.head_ref.next;
    p_head_ref = &px->allThreads.head_ref;
    if ( next )
    {
      this->next = next;
      next->prev = this;
    }
    p_head_ref->next = this;
    this->prev = p_head_ref;
    this->_container = p_allThreads;
    ++p_allThreads->count;
  }
}


// Address: 0x11c89b0 | Name: _ZN16RobloxExtraSpaceD2Ev
void __fastcall RobloxExtraSpace::~RobloxExtraSpace(RobloxExtraSpace *this)
{
  boost::shared_ptr<RobloxExtraSpace::Shared>::element_type *px; // rax
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace>::NextRef *prev; // rdx
  boost::detail::sp_counted_base *pi; // rdi
  RBX::Lua::WeakThreadRef::Node *v5; // r14
  boost::detail::sp_counted_base *v6; // r14
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace> *container; // rax
  RBX::Intrusive::Set<RobloxExtraSpace,RobloxExtraSpace>::NextRef *v8; // rcx

  px = this->shared.px;
  if ( this->_container == &px->allThreads )
  {
    prev = this->prev;
    if ( prev )
      prev->next = this->next;
    if ( this->next )
      this->next->prev = prev;
    --px->allThreads.count;
    *(_OWORD *)&this->next = 0;
    this->prev = 0;
  }
  --px->threadCount;
  boost::scoped_ptr<RBX::Lua::Continuations>::~scoped_ptr(&this->continuations);
  pi = this->source.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v5 = this->node.px;
  if ( v5 && !_InterlockedSub(&v5->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v5);
    operator delete(v5);
  }
  v6 = this->shared.pn.pi_;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  container = this->_container;
  if ( container )
  {
    v8 = this->prev;
    if ( v8 )
      v8->next = this->next;
    if ( this->next )
      this->next->prev = v8;
    --container->count;
    *(_OWORD *)&this->next = 0;
    this->prev = 0;
  }
}


// Address: 0x11c8ab0 | Name: _Z22Class_getDescriptorPtrPN3RBX13ScriptContextE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ScriptContext *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A0FC08;
  if ( !qword_2A0FC08 )
  {
    if ( !(_BYTE)byte_2A0FF50 )
    {
      if ( __cxa_guard_acquire(&byte_2A0FF50) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A0FC10,
          v2,
          "ScriptContext",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A0FF48._vptr$ICreator = (int (**)(void))&off_28A0788;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A0FC18, &stru_2A0FF48);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ScriptContext,true>::~ClassRegistrar,
          &unk_2A0FC10,
          &dso_handle);
        __cxa_guard_release(&byte_2A0FF50);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0FC10;
    qword_2A0FC08 = (RBX::Reflection::ClassDescriptor *)&unk_2A0FC10;
  }
  return result;
}


// Address: 0x11c8c10 | Name: _Z16Class_getNamePtrPN3RBX13ScriptContextE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ScriptContext *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0FF58;
  if ( !qword_2A0FF58 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0FF58 = result;
  }
  return result;
}


// Address: 0x11c8c40 | Name: _Z22Class_getDescriptorPtrPN3RBX20RuntimeScriptServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RuntimeScriptService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A0FF68;
  if ( !qword_2A0FF68 )
  {
    if ( !(_BYTE)byte_2A102A8 )
    {
      if ( __cxa_guard_acquire(&byte_2A102A8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A0FF70,
          v2,
          "RuntimeScriptService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A0FF70, &dso_handle);
        __cxa_guard_release(&byte_2A102A8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0FF70;
    qword_2A0FF68 = (RBX::Reflection::ClassDescriptor *)&unk_2A0FF70;
  }
  return result;
}


// Address: 0x11c8d30 | Name: _Z16Class_getNamePtrPN3RBX20RuntimeScriptServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RuntimeScriptService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A102B0;
  if ( !qword_2A102B0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A102B0 = result;
  }
  return result;
}


// Address: 0x11c8d60 | Name: _ZN3RBX6Hasher12goldStep2_14Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_14(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  int v5; // r11d
  int v6; // ebx
  int v7; // r8d
  uint32_t v8; // eax
  uint32_t v9; // r10d
  int v10; // r9d
  int v11; // r10d

  if ( (__int64)size <= 0 )
  {
    v8 = 0;
    v7 = 0;
    v10 = 0;
    v11 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = ~(v5 ^ (*(char *)(base + 1) - rccOffset)) - v8;
      v10 = v7 + __ROL4__(~(v6 ^ (rccOffset + *(char *)base)), 15);
      v8 = v9 - __ROL4__(~v8 + *(char *)(base + 2) - rccOffset, 10);
      v7 = v10 + _byteswap_ulong(rccOffset + __ROL4__(v7, 15) - *(char *)(base + 3));
      v11 = -v9;
      base += 16LL;
      v5 = v11;
      v6 = v10;
    }
    while ( base < v4 );
  }
  return v11 + v10 + nonce + v8 - v7;
}


// Address: 0x11d2590 | Name: _ZN3RBX5GcJobC2EN5boost10shared_ptrINS_13ScriptContextEEE
void __fastcall RBX::GcJob::GcJob(RBX::GcJob *this, boost::shared_ptr<RBX::ScriptContext> scriptContext)
{
  _QWORD *px; // r14
  __int64 v3; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v4; // rsi
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v5; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v8; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *priority; // [rsp+0h] [rbp-38h]
  RBX::JobPriority prioritya[4]; // [rsp+0h] [rbp-38h]
  boost::detail::sp_counted_base *priority_8; // [rsp+8h] [rbp-30h]
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  px = scriptContext.px;
  v3 = *(_QWORD *)(*(_QWORD *)scriptContext.px + 88LL);
  v4 = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8);
  if ( !v3 )
    v4 = 0;
  RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>(v4);
  v5 = priority + 16;
  if ( !priority )
    v5 = 0;
  arbiter.px = v5;
  arbiter.pn.pi_ = priority_8;
  *(_OWORD *)prioritya = 0;
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "LuaGc", Write, 0, v6, RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( *(_QWORD *)&prioritya[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&prioritya[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&prioritya[2] + 16LL))(*(_QWORD *)&prioritya[2]);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&prioritya[2] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&prioritya[2] + 24LL))(*(_QWORD *)&prioritya[2]);
    }
  }
  *(_QWORD *)this = off_28A0AA8;
  *((_QWORD *)this + 58) = *px;
  v8 = px[1];
  *((_QWORD *)this + 59) = v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 12), 1u);
}


// Address: 0x11d28a0 | Name: _ZN3RBX5GcJobD2Ev
void __fastcall RBX::GcJob::~GcJob(RBX::GcJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28A0AA8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x11d28e0 | Name: _ZN3RBX5GcJobD0Ev
void __fastcall RBX::GcJob::~GcJob(RBX::GcJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28A0AA8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x11d2920 | Name: _ZN3RBX5GcJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::GcJob::stepDataModelJob(
        RBX::GcJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::DataModel *v2; // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::ScriptContext *v6; // r15
  RBX::DataModel *v7; // r14
  RBX::DataModel::scoped_write_request v9[5]; // [rsp-8h] [rbp-28h] BYREF

  v9[0].dataModel = v2;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::ScriptContext *)*((_QWORD *)this + 58);
        if ( v6 )
        {
          v7 = RBX::DataModel::get(*((RBX::Instance **)this + 58));
          if ( byte_285E0C8 )
            FLog::FastLog(byte_285E0C8, "GC Job start, data model: %p", v7);
          stats = (const RBX::TaskScheduler::Job::Stats *)((char *)v7 + 136);
          if ( !v7 )
            stats = 0;
          RBX::DataModel::scoped_write_request::scoped_write_request(v9, (RBX::Instance *)stats);
          RBX::ScriptContext::stepGc(v6);
          if ( byte_285E0C8 )
          {
            stats = (const RBX::TaskScheduler::Job::Stats *)"GC Job finish, data model: %p";
            FLog::FastLog(byte_285E0C8, "GC Job finish, data model: %p", v7);
          }
          RBX::DataModel::scoped_write_request::~scoped_write_request(v9);
        }
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)v3 + 16LL))(
            v3,
            stats);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x11d2af0 | Name: _ZN3RBX17WaitingScriptsJobC2EN5boost10shared_ptrINS_13ScriptContextEEE
void __fastcall RBX::WaitingScriptsJob::WaitingScriptsJob(
        RBX::WaitingScriptsJob *this,
        boost::shared_ptr<RBX::ScriptContext> scriptContext)
{
  _QWORD *px; // r14
  __int64 v3; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v4; // rsi
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v5; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  px = scriptContext.px;
  v3 = *(_QWORD *)(*(_QWORD *)scriptContext.px + 88LL);
  v4 = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8);
  if ( !v3 )
    v4 = 0;
  RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>((__int64)priority, v4);
  v5 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v5 = 0;
  arbiter.px = v5;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "WaitingScriptJob", Write, 0, v6, RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *(_QWORD *)this = off_28A0B68;
  *((double *)this + 58) = RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton()->waitingThreadsBudget / 60.0;
  *((_QWORD *)this + 59) = *px;
  v9 = px[1];
  *((_QWORD *)this + 60) = v9;
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)(v9 + 12), 1u);
}


// Address: 0x11d2d50 | Name: _ZN3RBX17WaitingScriptsJobD2Ev
void __fastcall RBX::WaitingScriptsJob::~WaitingScriptsJob(RBX::WaitingScriptsJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28A0B68;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x11d2d90 | Name: _ZN3RBX17WaitingScriptsJobD0Ev
void __fastcall RBX::WaitingScriptsJob::~WaitingScriptsJob(RBX::WaitingScriptsJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28A0B68;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x11d2dd0 | Name: _ZN3RBX17WaitingScriptsJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::WaitingScriptsJob::stepDataModelJob(
        RBX::WaitingScriptsJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  double v2; // xmm1_8
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // r15
  RBX::DataModel *v7; // r14
  RBX::Time v8; // xmm0_8
  __int64 v9; // rcx
  __int64 v10; // rcx
  RBX::DataModel::scoped_write_request v12; // [rsp+8h] [rbp-30h] BYREF

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 60);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = *((_QWORD *)this + 59);
        if ( v6 )
        {
          v7 = RBX::DataModel::get(*((RBX::Instance **)this + 59));
          if ( byte_285E0C8 )
            FLog::FastLog(byte_285E0C8, "Waiting scripts start, data model: %p", v7);
          stats = (const RBX::TaskScheduler::Job::Stats *)((char *)v7 + 136);
          if ( !v7 )
            stats = 0;
          RBX::DataModel::scoped_write_request::scoped_write_request(&v12, (RBX::Instance *)stats);
          v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
          RBX::ScriptContext::resumeWaitingScripts(
            (RBX::ScriptContext *)v6,
            COERCE_CONST_RBX_TIME(v8.sec + *((double *)this + 58)),
            (RBX::Lua::ThreadRef *)stats,
            v2);
          if ( !*(_BYTE *)(v6 + 544) )
          {
            v9 = (unsigned int)(v6 + 272 + *(_DWORD *)(v6 + 272));
            if ( v9 | ((unsigned __int64)(unsigned int)(*(_DWORD *)(v6 + 276) + v6 + 272) << 32) )
              (*(_QWORD **)((char *)&inputbuff.encodingTable[0].encoding
                          + (v9 | ((unsigned __int64)(unsigned int)(*(_DWORD *)(v6 + 276) + v6 + 272) << 32))))[21] = 0;
            v10 = (unsigned int)(v6 + 344 + *(_DWORD *)(v6 + 344));
            if ( v10 | ((unsigned __int64)(unsigned int)(*(_DWORD *)(v6 + 348) + v6 + 344) << 32) )
              (*(_QWORD **)((char *)&inputbuff.encodingTable[0].encoding
                          + (v10 | ((unsigned __int64)(unsigned int)(*(_DWORD *)(v6 + 348) + v6 + 344) << 32))))[21] = 0;
          }
          if ( byte_285E0C8 )
          {
            stats = (const RBX::TaskScheduler::Job::Stats *)"Waiting scripts finish, data model: %p";
            FLog::FastLog(byte_285E0C8, "Waiting scripts finish, data model: %p", v7);
          }
          RBX::DataModel::scoped_write_request::~scoped_write_request(&v12);
        }
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)v3 + 16LL))(
            v3,
            stats);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x11d3040 | Name: _ZN3RBX21ClearUnusedLuaRefsJobC2EN5boost10shared_ptrINS_13ScriptContextEEE
void __fastcall RBX::ClearUnusedLuaRefsJob::ClearUnusedLuaRefsJob(
        RBX::ClearUnusedLuaRefsJob *this,
        boost::shared_ptr<RBX::ScriptContext> scriptContext)
{
  _QWORD *px; // r14
  __int64 v3; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v4; // rsi
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v5; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  px = scriptContext.px;
  v3 = *(_QWORD *)(*(_QWORD *)scriptContext.px + 88LL);
  v4 = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8);
  if ( !v3 )
    v4 = 0;
  RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>((__int64)priority, v4);
  v5 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v5 = 0;
  arbiter.px = v5;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(byte_9 + 1);
  RBX::DataModelJob::DataModelJob(
    this,
    "ClearUnusedLuaRefsJob",
    Write,
    0,
    v6,
    RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *(_QWORD *)this = off_28A0C28;
  *((_QWORD *)this + 58) = *px;
  v9 = px[1];
  *((_QWORD *)this + 59) = v9;
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)(v9 + 12), 1u);
}


// Address: 0x11d3270 | Name: _ZN3RBX21ClearUnusedLuaRefsJobD2Ev
void __fastcall RBX::ClearUnusedLuaRefsJob::~ClearUnusedLuaRefsJob(RBX::ClearUnusedLuaRefsJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28A0C28;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x11d32b0 | Name: _ZN3RBX21ClearUnusedLuaRefsJobD0Ev
void __fastcall RBX::ClearUnusedLuaRefsJob::~ClearUnusedLuaRefsJob(RBX::ClearUnusedLuaRefsJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28A0C28;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x11d32f0 | Name: _ZN3RBX21ClearUnusedLuaRefsJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::ClearUnusedLuaRefsJob::stepDataModelJob(
        RBX::ClearUnusedLuaRefsJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::DataModel *v2; // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::ScriptContext *v6; // r14
  RBX::DataModel *v7; // rax
  RBX::DataModel::scoped_write_request v9[3]; // [rsp-8h] [rbp-18h] BYREF

  v9[0].dataModel = v2;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::ScriptContext *)*((_QWORD *)this + 58);
        if ( v6 )
        {
          v7 = RBX::DataModel::get(*((RBX::Instance **)this + 58));
          stats = (const RBX::TaskScheduler::Job::Stats *)((char *)v7 + 136);
          if ( !v7 )
            stats = 0;
          RBX::DataModel::scoped_write_request::scoped_write_request(v9, (RBX::Instance *)stats);
          RBX::ScriptContext::clearUnusedRefs(v6);
          RBX::DataModel::scoped_write_request::~scoped_write_request(v9);
        }
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)v3 + 16LL))(
            v3,
            stats);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x11dcb90 | Name: _GLOBAL__sub_I_ScriptContext.cpp
void __cdecl GLOBAL__sub_I_ScriptContext_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  const RBX::Reflection::Descriptor *v3; // [rsp+20h] [rbp-48h]
  __int64 v4; // [rsp+30h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8

  qword_2A0F790 = (__int64)boost::system::generic_category();
  qword_2A0F798 = (__int64)boost::system::generic_category();
  qword_2A0F7A0 = (__int64)boost::system::system_category();
  xmmword_2A0F7B0 = 0;
  qword_2A0F7C0 = 0;
  qword_2A0F7C0 = (__int64)operator new(0x30u);
  xmmword_2A0F7B0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A0F7C0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A0F7B0, &dso_handle);
  stru_2A0F7C8.value = 0;
  stru_2A0F7C8.name = "LockViolationScriptCrash";
  dword_2A0F7D8 = FLog::RegisterFlag("LockViolationScriptCrash", &stru_2A0F7C8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F7E0.value = 0;
  stru_2A0F7E0.name = "RequireModulesByAssetIdAnalyticsEnabled";
  dword_2A0F7F0 = FLog::RegisterFlag(
                    "RequireModulesByAssetIdAnalyticsEnabled",
                    &stru_2A0F7E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F7F8.value = 0;
  stru_2A0F7F8.name = "RequireModulesByAssetIdWarningsEnabled";
  dword_2A0F808 = FLog::RegisterFlag(
                    "RequireModulesByAssetIdWarningsEnabled",
                    &stru_2A0F7F8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F810.value = 0;
  stru_2A0F810.name = "RequireModulesTypeCheckAnalyticsEnabled";
  dword_2A0F820 = FLog::RegisterFlag(
                    "RequireModulesTypeCheckAnalyticsEnabled",
                    &stru_2A0F810,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F828.value = 0;
  stru_2A0F828.name = "ForceTypeCheckOnRequire";
  dword_2A0F838 = FLog::RegisterFlag("ForceTypeCheckOnRequire", &stru_2A0F828, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F840.value = 0;
  stru_2A0F840.name = "WarnTypeCheckOnRequire";
  dword_2A0F850 = FLog::RegisterFlag("WarnTypeCheckOnRequire", &stru_2A0F840, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0F858 = FLog::RegisterInt("AssetTypeCheckPermyriad", &dword_2A0F854, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F860.value = 0;
  stru_2A0F860.name = "ScriptContextImproveValidateThreadAccess";
  dword_2A0F870 = FLog::RegisterFlag(
                    "ScriptContextImproveValidateThreadAccess",
                    &stru_2A0F860,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0F874 = FLog::RegisterInt("LuaGcBoost", &dword_285A960, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0F878 = FLog::RegisterInt("LuaGcMaxKb", &dword_285A970, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0F87C = FLog::RegisterInt(
                    "RequireModulesByAssetIdWarningCount",
                    &dword_285A980,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0F880 = FLog::RegisterInt(
                    "RequireModulesTypeMismatchWarningCount",
                    &dword_285A990,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F888.value = 0;
  stru_2A0F888.name = "StartClearUnusedRefsJob";
  dword_2A0F898 = FLog::RegisterFlag("StartClearUnusedRefsJob", &stru_2A0F888, FastVarType::FASTVARTYPE_STATIC);
  stru_2A0F8A0.value = 0;
  stru_2A0F8A0.name = "ClearUnusedLuaRefsWithJob";
  dword_2A0F8B0 = FLog::RegisterFlag("ClearUnusedLuaRefsWithJob", &stru_2A0F8A0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F8B8.value = 0;
  stru_2A0F8B8.name = "AlwaysLuau";
  dword_2A0F8C8 = FLog::RegisterFlag("AlwaysLuau", &stru_2A0F8B8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A0F8D0.value = 0;
  stru_2A0F8D0.name = "DebugCrashEnabled";
  dword_2A0F8E0 = FLog::RegisterFlag("DebugCrashEnabled", &stru_2A0F8D0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A0F8E8.value = 0;
  stru_2A0F8E8.name = "DebugScriptContextCoverageEnabled";
  dword_2A0F8F8 = FLog::RegisterFlag(
                    "DebugScriptContextCoverageEnabled",
                    &stru_2A0F8E8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A0F900.value = 0;
  stru_2A0F900.name = "DisableCorescriptLoadstring";
  dword_2A0F910 = FLog::RegisterFlag("DisableCorescriptLoadstring", &stru_2A0F900, FastVarType::FASTVARTYPE_STATIC);
  stru_2A0F918.value = 0;
  stru_2A0F918.name = "ScriptContextEnableDetailedErrorSignal";
  dword_2A0F928 = FLog::RegisterFlag(
                    "ScriptContextEnableDetailedErrorSignal",
                    &stru_2A0F918,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A0F92C = FLog::RegisterInt(
                    "ScriptContextExtractCallStackDetailedMaxLevel",
                    &dword_285A9D8,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A0F930 = FLog::RegisterInt(
                    "ScriptContextReadLuaValueAsStringItemLimit",
                    &dword_285A9E8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A0F938.value = 0;
  stru_2A0F938.name = "LoadLibraryWarn";
  dword_2A0F948 = FLog::RegisterFlag("LoadLibraryWarn", &stru_2A0F938, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A0F950 = 0;
  qword_2A0F960 = 0;
  qword_2A0F960 = (__int64)operator new(0x50u);
  xmmword_2A0F950 = xmmword_3EA4A0;
  strcpy((char *)qword_2A0F960, "https://devforum.roblox.com/c/public/public-updates-announcements");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A0F950, &dso_handle);
  dword_2A0F968 = FLog::RegisterString(
                    "LoadLibraryWarnLink",
                    (std::string *)&xmmword_2A0F950,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F970.value = 0;
  stru_2A0F970.name = "LoadLibraryError";
  dword_2A0F980 = FLog::RegisterFlag("LoadLibraryError", &stru_2A0F970, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0F988.value = 0;
  stru_2A0F988.name = "LoadLibraryTrack";
  dword_2A0F998 = FLog::RegisterFlag("LoadLibraryTrack", &stru_2A0F988, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0F99C = FLog::RegisterLogGroup("RCCLoadInternalModuleInfo", &byte_285AA18, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0F9A0 = RBX::Memory::registerCategory(
                    "internal/ScriptContext",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  boost::thread_specific_ptr<int>::thread_specific_ptr(&kCLuaResumeStackSize);
  __cxa_atexit(
    (void (*)(void *))boost::thread_specific_ptr<int>::~thread_specific_ptr,
    &kCLuaResumeStackSize,
    &dso_handle);
  contextCount.v = 0;
  LOBYTE(v3) = 0;
  attributes.preferred = v3;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void (std::string,boost::shared_ptr<RBX::Instance>),2> *)&func_AddCoreScriptLocal,
    (RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void (std::string,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::ScriptContext::addCoreScriptLocal,
    0,
    "AddCoreScriptLocal",
    "name",
    "parent",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &func_AddCoreScriptLocal,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void (boost::shared_ptr<RBX::Instance>),1> *)&func_LoadInternalModules,
    RBX::ScriptContext::loadInternalModules,
    0,
    "LoadInternalModules",
    (RBX::Security::Permissions)"loadIntoParent",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_LoadInternalModules,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 21;
  *(_QWORD *)&attributesa.flags = v4;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v3;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ScriptContext>(
    &RBX::ScriptContext::propScriptsDisabled,
    "ScriptsDisabled",
    "State",
    (bool *)&inputbuff.encodingTable[25].bitLength,
    RBX::Security::Permissions::LocalUser,
    attributesa);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::ScriptContext::propScriptsDisabled,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ScriptContext *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetTimeout,
    DescriptorPtr,
    "SetTimeout",
    RBX::Security::Permissions::Plugin,
    v5);
  func_SetTimeout[0] = &off_28A0738;
  qword_2A0FB88 = (__int64)RBX::ScriptContext::setTimeout;
  xmmword_2A0FB90 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void ()(double),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void (double),1> *)func_SetTimeout,
    "seconds");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ScriptContext,void ()(double),1>::~BoundFuncDesc,
    func_SetTimeout,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::ScriptContext,void ()(std::string,std::string,boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(std::string,std::string,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(std::string,std::string,boost::shared_ptr<RBX::Instance>)> RBX::ScriptContext::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ScriptContext,void (std::string,std::string,boost::shared_ptr<RBX::Instance>),rbx::signal<void (std::string,std::string,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (std::string,std::string,boost::shared_ptr<RBX::Instance>)> RBX::ScriptContext::*> *)&event_Error,
    (rbx::signal<void (std::string,std::string,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[57].bitLength,
    "Error",
    "message",
    "stackTrace",
    "script",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v3);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_Error, &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::ScriptContext,void ()(std::string,std::string,boost::shared_ptr<RBX::Instance>,std::string),rbx::signal<void ()(std::string,std::string,boost::shared_ptr<RBX::Instance>,std::string)>,rbx::signal<void ()(std::string,std::string,boost::shared_ptr<RBX::Instance>,std::string)> RBX::ScriptContext::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ScriptContext,void (std::string,std::string,boost::shared_ptr<RBX::Instance>,std::string),rbx::signal<void (std::string,std::string,boost::shared_ptr<RBX::Instance>,std::string)>,rbx::signal<void (std::string,std::string,boost::shared_ptr<RBX::Instance>,std::string)> RBX::ScriptContext::*> *)&event_ErrorDetailed,
    (rbx::signal<void (std::string,std::string,boost::shared_ptr<RBX::Instance>,std::string)> *)&inputbuff.encodingTable[58],
    "ErrorDetailed",
    "message",
    "stackTrace",
    "script",
    "details",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v3);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_ErrorDetailed, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


