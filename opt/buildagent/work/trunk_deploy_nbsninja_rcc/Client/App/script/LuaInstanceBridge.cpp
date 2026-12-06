// Address: 0x1194010 | Name: _ZN3RBX3Lua14InstanceBridge11newInstanceEP9lua_State
int __fastcall RBX::Lua::InstanceBridge::newInstance(lua_State *thread)
{
  const char *v1; // rbx
  const RBX::Name *v2; // rax
  void *v3; // rax
  RBX::Instance *v4; // r15
  volatile signed __int32 *v5; // r14
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> instance; // [rsp+8h] [rbp-40h] BYREF
  RBX::Security::Context context; // [rsp+18h] [rbp-30h] BYREF

  v1 = RBX::Lua::throwable_lua_tostring(thread, 1);
  v2 = RBX::Name::lookup(v1);
  RBX::Creatable<RBX::Instance>::createByName((__int64 *)&instance, v2, RBX::CreatorRole::ScriptingCreator);
  if ( !instance.px )
    RBX::throw_runtime_error("Unable to create an Instance of type \"%s\"", v1);
  if ( lua_gettop(thread) >= 2 && lua_type(thread, 2) )
  {
    v3 = lua_touserdatatagged(thread, 2, dword_2A0DF58);
    if ( !v3 )
      luaL_typerrorL(thread, 2, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
    v4 = *(RBX::Instance **)v3;
    v5 = (volatile signed __int32 *)*((_QWORD *)v3 + 1);
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    if ( v4 )
    {
      context = RBX::Security::Context::current();
      if ( *((_DWORD *)v4->descriptor + 180) || v4->ancestorPermissionMask )
        RBX::Instance::securityCheckMask(v4, &context);
      RBX::Instance::setParentInternal(instance.px, v4, 0);
    }
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
  }
  RBX::Lua::InstanceBridge::push(thread, &instance);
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


// Address: 0x1194200 | Name: _ZN3RBX3Lua14InstanceBridge11getInstanceEP9lua_Statej
_QWORD *__fastcall RBX::Lua::InstanceBridge::getInstance(_QWORD *a1, lua_State *L, int index)
{
  _QWORD *v4; // rax
  __int64 v5; // rax

  if ( lua_type(L, index) )
  {
    v4 = lua_touserdatatagged(L, index, dword_2A0DF58);
    if ( !v4 )
      luaL_typerrorL(L, index, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
    *a1 = *v4;
    v5 = v4[1];
    a1[1] = v5;
    if ( v5 )
      _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1194270 | Name: _ZN3RBX3Lua14InstanceBridge4pushEP9lua_StateRKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Lua::InstanceBridge::push(lua_State *L, const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  boost::detail::sp_counted_base *pi; // r15
  _QWORD *v4; // rax

  if ( instance->px )
  {
    lua_pushlightuserdata(L, RBX::Lua::InstanceBridge::push);
    lua_rawget(L, -10000);
    lua_pushlightuserdata(L, instance->px);
    lua_rawget(L, -2);
    if ( !lua_type(L, -1) )
    {
      lua_settop(L, -2);
      px = instance->px;
      pi = instance->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      v4 = RBX::Lua::allocUserData(
             L,
             RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className,
             0x10u,
             dword_2A0DF58);
      *v4 = px;
      v4[1] = pi;
      if ( pi )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      lua_pushlightuserdata(L, instance->px);
      lua_pushvalue(L, -2);
      lua_rawset(L, -4);
    }
    lua_remove(L, -2);
  }
  else
  {
    lua_pushnil(L);
  }
}


// Address: 0x11943d0 | Name: _ZN3RBX3Lua14InstanceBridge13registerClassEP9lua_State
void __fastcall RBX::Lua::InstanceBridge::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance> >::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_index,
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_newindex);
  v1.gc = RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_gc;
  v1.toString = RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_tostring;
  memset(&v1.add, 0, 40);
  v1.eq = 0;
  v1.namecall = RBX::Lua::InstanceBridge::on_namecall;
  RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::registerClassInner(L, &v1);
}


// Address: 0x1194450 | Name: _ZN3RBX3Lua14InstanceBridge11on_namecallEP9lua_State
int __fastcall RBX::Lua::InstanceBridge::on_namecall(lua_State *L)
{
  RBX::Profiler::Token v1; // r15
  uint64_t v2; // r14
  const boost::shared_ptr<RBX::Instance> *v3; // rax
  const boost::shared_ptr<RBX::Instance> *v4; // r13
  bool v5; // zf
  TString *namecall; // r12
  const RBX::Instance *px; // rdi
  const RBX::Name *atom; // rcx
  int v9; // ebp
  __int64 u_low; // rbx
  const char *v11; // r12
  size_t v12; // rax
  size_t v13; // rbp
  _BYTE *v14; // rbx
  char *v15; // r14
  __int64 v16; // rax
  const char *v17; // rcx
  size_t v18; // r15
  __int32_t v19; // ebp
  const RBX::Name *v20; // rax
  unsigned __int64 v21; // rcx
  int v22; // ebx
  __int64 v24; // rdx
  const char *v25; // rdx
  RBX::Profiler::Token token; // [rsp+0h] [rbp-78h]
  uint64_t enterTimestamp; // [rsp+8h] [rbp-70h]
  __int128 dest; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  lua_State *v30; // [rsp+30h] [rbp-48h]
  RBX::Security::Context context; // [rsp+38h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2A0E020 && __cxa_guard_acquire(&byte_2A0E020) )
  {
    qword_2A0E018 = RBX::Profiler::getToken("LuaBridge", "$namecall", -1);
    __cxa_guard_release(&byte_2A0E020);
  }
  v1 = qword_2A0E018;
  v2 = RBX::Profiler::enterRegion(qword_2A0E018);
  v3 = (const boost::shared_ptr<RBX::Instance> *)lua_touserdatatagged(L, 1, dword_2A0DF58);
  v4 = v3;
  if ( !v3 )
    luaL_typerrorL(L, 1, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  if ( !v3->px )
    RBX::throw_runtime_error("The object has been deleted");
  v5 = !L->global->luau;
  v30 = L;
  if ( v5 )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_6;
LABEL_17:
    v16 = (*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))v4->px->_vptr$EventSource + 5))(v4->px);
    if ( (*(_BYTE *)v16 & 1) != 0 )
      v17 = *(const char **)(v16 + 16);
    else
      v17 = (const char *)(v16 + 1);
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", v17);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_6:
  context = RBX::Security::Context::current();
  px = v4->px;
  if ( *((_DWORD *)v4->px->descriptor + 180) || px->ancestorPermissionMask )
    RBX::Instance::securityCheckMask(px, &context);
  atom = namecall->tsv.atom;
  if ( !atom || (v9 = namecallInner(v30, v4, &context, atom), v9 == -2) )
  {
    u_low = SLOBYTE(namecall[1].dummy.u);
    v11 = (const char *)&namecall[1];
    enterTimestamp = v2;
    if ( ((*__ctype_b_loc())[u_low] & 0x200) == 0 )
      goto LABEL_38;
    dest = 0;
    ptr = 0;
    v12 = strlen(v11);
    if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_43;
    }
    v13 = v12;
    if ( v12 >= 0x17 )
    {
      token = v1;
      v18 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v15 = (char *)operator new(v18);
      ptr = v15;
      *(_QWORD *)&dest = v18 | 1;
      *((_QWORD *)&dest + 1) = v13;
      v14 = (char *)&dest + 1;
      v1 = token;
    }
    else
    {
      LOBYTE(dest) = 2 * v12;
      v14 = (char *)&dest + 1;
      v15 = (char *)&dest + 1;
      if ( !v12 )
      {
LABEL_21:
        v15[v13] = 0;
        if ( (dest & 1) != 0 )
          v14 = ptr;
        v19 = (char)*v14;
        v2 = enterTimestamp;
        if ( (unsigned int)(v19 + 128) <= 0x17F )
          v19 = (*__ctype_toupper_loc())[v19];
        *v14 = v19;
        v20 = RBX::Name::lookup((const std::string *)&dest);
        v21 = *(unsigned __int8 *)v20;
        if ( (v21 & 1) != 0 )
        {
          if ( !*((_QWORD *)v20 + 1) )
            goto LABEL_30;
        }
        else if ( !(v21 >> 1) )
        {
          goto LABEL_30;
        }
        v9 = namecallInner(v30, v4, &context, v20);
        if ( v9 != -2 )
        {
          v22 = 1;
          if ( (dest & 1) == 0 )
          {
LABEL_32:
            if ( v22 )
              goto LABEL_33;
LABEL_38:
            v24 = *((_QWORD *)v4->px->descriptor + 1);
            if ( (*(_BYTE *)v24 & 1) == 0 )
            {
              v25 = (const char *)(v24 + 1);
              goto LABEL_44;
            }
LABEL_43:
            v25 = *(const char **)(v24 + 16);
LABEL_44:
            RBX::throw_runtime_error("%s is not a valid member of %s", v11, v25);
          }
LABEL_31:
          operator delete(ptr);
          goto LABEL_32;
        }
LABEL_30:
        v9 = -2;
        v22 = 0;
        if ( (dest & 1) == 0 )
          goto LABEL_32;
        goto LABEL_31;
      }
    }
    memcpy(v15, v11, v13);
    goto LABEL_21;
  }
LABEL_33:
  RBX::Profiler::leaveRegion(v1, v2);
  return v9;
}


// Address: 0x11947f0 | Name: _ZN3RBX3Lua14InstanceBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::InstanceBridge::registerClassLibrary(lua_State *L)
{
  lua_pushlightuserdata(L, RBX::Lua::InstanceBridge::push);
  lua_createtable(L, 0, 0);
  lua_pushvalue(L, -1);
  lua_setmetatable(L, -2);
  lua_pushlstring(L, "__mode", 6u);
  lua_pushstring(L, "v");
  lua_settable(L, -3);
  lua_rawset(L, -10000);
}


// Address: 0x1194870 | Name: _ZN3RBX3Lua14InstanceBridge14tryGetInstanceEP9lua_StatejRN5boost10shared_ptrINS_8InstanceEEE
bool __fastcall RBX::Lua::InstanceBridge::tryGetInstance(
        lua_State *L,
        unsigned int index,
        boost::shared_ptr<RBX::Instance> *value)
{
  void *v4; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v5; // rcx
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // r14
  bool v8; // bl

  if ( lua_type(L, index) )
  {
    v4 = lua_touserdatatagged(L, index, dword_2A0DF58);
    if ( !v4 )
      return 0;
    v5 = *(boost::shared_ptr<RBX::Instance>::element_type **)v4;
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)v4 + 1);
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    value->px = v5;
    pi = value->pn.pi_;
    value->pn.pi_ = v6;
    v8 = 1;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_8;
      }
    }
  }
  else
  {
    pi = value->pn.pi_;
    *value = 0;
    v8 = 1;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_8:
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  return v8;
}


// Address: 0x1194940 | Name: _ZN3RBX3Lua16on_index_by_atomERKN5boost10shared_ptrINS_8InstanceEEEPKNS_4NameERNS_8Security7ContextEP9lua_State
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::Lua::on_index_by_atom(
        const boost::shared_ptr<RBX::Instance> *object,
        const RBX::Name *atom,
        RBX::Security::Context *securityContext,
        lua_State *L)
{
  __m128 v4; // xmm0
  __m128d v5; // xmm1
  float v6; // xmm2_4
  const char *v11; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r8
  __int64 v14; // r10
  __int64 v15; // rax
  int v16; // ebp
  const RBX::Name *v17; // r9
  unsigned __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdi
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  const RBX::Name *v23; // rcx
  __int64 v24; // rcx
  _DWORD *v25; // rax
  RBX::Reflection::Logging::ReflectionLogger **v26; // rcx OVERLAPPED
  __int64 v27; // rsi
  RBX::Reflection::Logging::ReflectionLogger *v28; // rdi
  RBX::Security::Permissions v29; // ebx
  __int64 v30; // rbp
  const char *v31; // rbp
  RBX::Reflection::MemberDescriptor *v32; // rbx
  RBX::Reflection::Logging::ReflectionLogger *v33; // rdi
  int (*v34)(lua_State *); // rsi
  RBX::Reflection::Logging::ReflectionLogger *v35; // rdi
  const RBX::Reflection::MemberDescriptor *v36; // rbp
  RBX::Reflection::Logging::ReflectionLogger *v37; // rdi
  boost::detail::sp_counted_base *v38; // rax
  boost::weak_ptr<RBX::Instance> *p_source; // rdx
  boost::detail::sp_counted_base *v40; // rdi
  boost::detail::sp_counted_base *v41; // rbx
  boost::weak_ptr<RBX::Instance>::element_type *v42; // r15
  boost::detail::sp_counted_base *v43; // rbp
  char *v44; // rax
  boost::detail::sp_counted_base *v45; // rdi
  volatile signed __int32 *v46; // rbx
  __int64 v47; // rax
  unsigned __int8 v48; // al
  _DWORD *v49; // rax
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  const char *v52; // rsi
  int v53; // ecx
  _OWORD *v54; // rax
  __int128 v55; // xmm1
  __int64 v56; // rbx
  const char *v57; // rsi
  int v58; // ecx
  const boost::shared_ptr<RBX::Instance> *v59; // rbx
  const boost::shared_ptr<RBX::Instance> *v60; // r15
  int v61; // ebp
  const char *v62; // rsi
  int v63; // ecx
  _DWORD *v64; // rax
  double v65; // xmm0_8
  _OWORD *v66; // rax
  __int128 v67; // xmm1
  __int128 v68; // xmm2
  lua_Integer v69; // eax
  const char *v70; // rsi
  int v71; // ecx
  int v72; // ebx
  const char *v73; // rsi
  int v74; // ecx
  char *v75; // rax
  _QWORD *v76; // rax
  boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *v77; // rcx
  std::__shared_weak_count *v78; // rbx
  _QWORD *v79; // rax
  double *v80; // rax
  const RBX::Reflection::EnumDescriptor::Item *v81; // rax
  __int64 v82; // rbx
  int v83; // edx
  int v84; // ebp
  _DWORD *v85; // rax
  __int64 v86; // rbx
  __int64 v87; // rdx
  __int64 v88; // rbp
  _QWORD *v89; // rax
  RBX::ColorSequence *v90; // rax
  void *pi; // rdi
  RBX::Instance *v92; // rax
  RBX::NumberSequence *v93; // rax
  __int64 v95; // rdx
  const char *v96; // rdx
  __int64 v97; // rsi
  const char *v98; // rsi
  __int64 v99; // rsi
  const char *v100; // rsi
  __int64 v101; // rdx
  const char *v102; // rdx
  __int64 v103; // rsi
  const char *v104; // rsi
  RBX::Lua::EventInstance ptr; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v106; // [rsp+40h] [rbp-A8h]
  __m128 v107; // [rsp+50h] [rbp-98h]
  __m256i v108; // [rsp+60h] [rbp-88h] BYREF
  __int128 v109; // [rsp+80h] [rbp-68h]
  __int128 v110; // [rsp+90h] [rbp-58h]
  boost::weak_ptr<RBX::Instance> source; // [rsp+A8h] [rbp-40h] BYREF

  if ( (*(_BYTE *)atom & 1) != 0 )
    v11 = (const char *)*((_QWORD *)atom + 2);
  else
    v11 = (char *)atom + 1;
  px = object->px;
  descriptor = object->px->descriptor;
  v14 = *((_QWORD *)descriptor + 97);
  v15 = *((_QWORD *)descriptor + 98);
  v16 = 0;
  if ( v14 != v15 )
  {
    v17 = (const RBX::Name *)*((_QWORD *)descriptor + 101);
    if ( v17 != atom )
    {
      v18 = 0xAAAAAAAAAAAAAAABLL * ((v15 - v14) >> 3) - 1;
      v19 = (__int64)atom + ((unsigned __int64)atom >> 3);
      v20 = 0;
      while ( 1 )
      {
        v21 = v18 & v19;
        v22 = 3 * v21;
        v23 = *(const RBX::Name **)(v14 + 24 * v21);
        if ( v23 == atom )
          break;
        v16 = 0;
        if ( v23 != v17 )
        {
          v19 = v20 + v21 + 1;
          if ( ++v20 <= v18 )
            continue;
        }
        return v16;
      }
      v24 = v14 + 24 * v21;
      v16 = 0;
      v25 = (_DWORD *)(v24 + 8);
      if ( v24 )
      {
        v26 = (RBX::Reflection::Logging::ReflectionLogger **)*(unsigned int *)(v14 + 8 * v22 + 16);
        switch ( v25[2] )
        {
          case 0:
            v27 = *(_QWORD *)v25;
            if ( (*(_BYTE *)(*(_QWORD *)v25 + 60LL) & 0x20) != 0 )
            {
              if ( stru_2A0ADD8.value )
              {
                v28 = *(&qword_2A0AE60 + (unsigned int)securityContext->identity.type);
                if ( v28 )
                {
                  RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
                    v28,
                    (const RBX::Reflection::MemberDescriptor *)v27,
                    RBX::Reflection::Logging::ReflectedValueType::PropertyAccessor,
                    1u);
                  px = object->px;
                }
              }
              v29 = *(_DWORD *)(v27 + 56);
              if ( v29 )
              {
                v30 = *(_QWORD *)(v27 + 8);
                v31 = (*(_BYTE *)v30 & 1) != 0 ? *(const char **)(v30 + 16) : (const char *)(v30 + 1);
                if ( !RBX::Security::Context::isInRole(&securityContext->identity, v29) )
                  RBX::Security::Context::throwPermissionError(securityContext, v29, v31);
              }
              if ( (*(_BYTE *)(v27 + 60) & 0x20) != 0 )
              {
                v47 = *(_QWORD *)(v27 + 64);
                switch ( *(_DWORD *)(v47 + 48) )
                {
                  case 1:
                    v48 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    lua_pushboolean(L, v48);
                    return 1;
                  case 2:
                    v69 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    lua_pushinteger(L, v69);
                    return 1;
                  case 3:
                    v65 = (double)(*(int (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                                    *(_QWORD *)(v27 + 80),
                                    px);
                    goto LABEL_87;
                  case 4:
                    v65 = (*(float (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    goto LABEL_87;
                  case 5:
                    v65 = (*(double (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
LABEL_87:
                    lua_pushnumber(L, v65, v5.m128d_f64[0]);
                    return 1;
                  case 6:
                  case 7:
                  case 0x30:
                    (*(void (__fastcall **)(RBX::Lua::EventInstance *, __int64, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)v27 + 104LL))(
                      &ptr,
                      v27,
                      px);
                    RBX::Lua::lua_pushstring(L, (const std::string *)&ptr);
                    if ( ((__int64)ptr.descriptor & 1) == 0 )
                      return 1;
                    pi = ptr.signalWrapper.pn.pi_;
                    goto LABEL_125;
                  case 8:
                    (*(void (__fastcall **)(RBX::Lua::EventInstance *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &ptr,
                      *(_QWORD *)(v27 + 80),
                      px);
                    RBX::Lua::InstanceBridge::push(L, (const boost::shared_ptr<RBX::Instance> *)&ptr);
                    v46 = (volatile signed __int32 *)ptr.signalWrapper.px;
                    if ( ptr.signalWrapper.px )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)&ptr.signalWrapper.px[1], 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
                        if ( !_InterlockedSub(v46 + 3, 1u) )
                          goto LABEL_132;
                      }
                    }
                    return 1;
                  case 9:
                    (*(void (__fastcall **)(RBX::Lua::EventInstance *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &ptr,
                      *(_QWORD *)(v27 + 80),
                      px);
                    if ( ptr.descriptor )
                    {
                      v59 = *(const boost::shared_ptr<RBX::Instance> **)ptr.descriptor;
                      v60 = (const boost::shared_ptr<RBX::Instance> *)*((_QWORD *)ptr.descriptor + 1);
                      lua_createtable(L, ((unsigned __int64)v60 - *(_QWORD *)ptr.descriptor) >> 4, 0);
                      if ( v60 != v59 )
                      {
                        v61 = 1;
                        do
                        {
                          RBX::Lua::InstanceBridge::push(L, v59);
                          lua_rawseti(L, -2, v61);
                          ++v59;
                          ++v61;
                        }
                        while ( v60 != v59 );
                      }
                    }
                    else
                    {
                      lua_createtable(L, 0, 0);
                    }
                    v46 = (volatile signed __int32 *)ptr.signalWrapper.px;
                    if ( ptr.signalWrapper.px )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)&ptr.signalWrapper.px[1], 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
                        if ( !_InterlockedSub(v46 + 3, 1u) )
                          goto LABEL_132;
                      }
                    }
                    return 1;
                  case 0xA:
                    (*(void (__fastcall **)(__m256i *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &v108,
                      *(_QWORD *)(v27 + 80),
                      px);
                    ptr.signalWrapper.pn.pi_ = (boost::detail::sp_counted_base *)v108.m256i_i64[2];
                    *(_OWORD *)&ptr.descriptor = *(_OWORD *)v108.m256i_i8;
                    v70 = off_285A590;
                    v71 = dword_2A0D440;
                    goto LABEL_106;
                  case 0xB:
                    *(double *)v4.m128_u64 = (*(double (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                                               *(_QWORD *)(v27 + 80),
                                               px);
                    v107 = v4;
                    v62 = off_285A5D0;
                    v63 = dword_2A0D450;
                    goto LABEL_83;
                  case 0xC:
                    *(double *)v4.m128_u64 = (*(double (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                                               *(_QWORD *)(v27 + 80),
                                               px);
                    v107 = v4;
                    LODWORD(v110) = LODWORD(v5.m128d_f64[0]);
                    v52 = off_285A5B8;
                    v53 = dword_2A07C2C;
                    goto LABEL_108;
                  case 0xF:
                    *(double *)v4.m128_u64 = (*(double (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                                               *(_QWORD *)(v27 + 80),
                                               px);
                    *(__m128d *)RBX::Lua::allocUserData(L, off_285A5B0, 0x10u, dword_2A0D400) = _mm_unpacklo_pd(
                                                                                                  (__m128d)v4,
                                                                                                  v5);
                    return 1;
                  case 0x10:
                    (*(void (__fastcall **)(__m256i *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &v108,
                      *(_QWORD *)(v27 + 80),
                      px);
                    *(_OWORD *)&ptr.source.pn.pi_ = v109;
                    *(__m256i *)&ptr.descriptor = v108;
                    v66 = RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
                    v67 = *(_OWORD *)&ptr.signalWrapper.pn.pi_;
                    v68 = *(_OWORD *)&ptr.source.pn.pi_;
                    *v66 = *(_OWORD *)&ptr.descriptor;
                    v66[1] = v67;
                    v66[2] = v68;
                    return 1;
                  case 0x11:
                    *(double *)v4.m128_u64 = (*(double (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                                               *(_QWORD *)(v27 + 80),
                                               px);
                    _mm_storel_ps((double *)&ptr, v4);
                    LODWORD(ptr.signalWrapper.px) = LODWORD(v5.m128d_f64[0]);
                    RBX::Lua::Color3Bridge::pushColor3(L, (const G3D::Color3 *)&ptr);
                    return 1;
                  case 0x13:
                    v56 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    v57 = off_285A5F0;
                    v58 = dword_2A0D470;
                    goto LABEL_78;
                  case 0x14:
                    v86 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    v88 = v87;
                    v89 = RBX::Lua::allocUserData(L, off_285A5F8, 0x10u, dword_2A0D520);
                    *v89 = v86;
                    v89[1] = v88;
                    return 1;
                  case 0x15:
                    v72 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    v73 = off_285A600;
                    v74 = dword_2A0D530;
                    goto LABEL_94;
                  case 0x16:
                    v72 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    v73 = off_285A608;
                    v74 = dword_2A0D540;
                    goto LABEL_94;
                  case 0x18:
                    v82 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    v84 = v83;
                    v85 = RBX::Lua::allocUserData(L, off_285A5A0, 0xCu, dword_2A0D420);
                    *(_QWORD *)v85 = v82;
                    v85[2] = v84;
                    return 1;
                  case 0x1B:
                    (*(void (__fastcall **)(__m256i *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &v108,
                      *(_QWORD *)(v27 + 80),
                      px);
                    if ( v108.m256i_i8[0] )
                    {
                      ptr.signalWrapper.pn.pi_ = (boost::detail::sp_counted_base *)v108.m256i_i64[2];
                      *(_OWORD *)&ptr.descriptor = *(_OWORD *)v108.m256i_i8;
                      v70 = off_285A5A8;
                      v71 = dword_2A0D3F0;
LABEL_106:
                      v79 = RBX::Lua::allocUserData(L, v70, 0x18u, v71);
                      *(_OWORD *)v79 = *(_OWORD *)&ptr.descriptor;
                      v79[2] = ptr.signalWrapper.pn.pi_;
                    }
                    else
                    {
                      lua_pushnil(L);
                    }
                    return 1;
                  case 0x1C:
                    v72 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    v73 = off_285A5D8;
                    v74 = dword_2A0D510;
LABEL_94:
                    *(_DWORD *)RBX::Lua::allocUserData(L, v73, 4u, v74) = v72;
                    return 1;
                  case 0x20:
                    v81 = (const RBX::Reflection::EnumDescriptor::Item *)(*(__int64 (__fastcall **)(__int64, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)v27 + 160LL))(
                                                                           v27,
                                                                           px);
                    if ( !v81 )
                    {
                      v103 = *(_QWORD *)(v27 + 8);
                      if ( (*(_BYTE *)v103 & 1) != 0 )
                        v104 = *(const char **)(v103 + 16);
                      else
                        v104 = (const char *)(v103 + 1);
                      RBX::throw_runtime_error("Invalid value for enum %s", v104);
                    }
                    RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(L, v81);
                    return 1;
                  case 0x29:
                    (*(void (__fastcall **)(RBX::Lua::EventInstance *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &ptr,
                      *(_QWORD *)(v27 + 80),
                      px);
                    v90 = (RBX::ColorSequence *)RBX::Lua::allocUserData(L, off_285A620, 0x18u, dword_2A0D4A0);
                    RBX::ColorSequence::ColorSequence(v90, (const RBX::ColorSequence *)&ptr);
                    goto LABEL_123;
                  case 0x2A:
                    (*(void (__fastcall **)(__m256i *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &v108,
                      *(_QWORD *)(v27 + 80),
                      px);
                    LODWORD(ptr.signalWrapper.pn.pi_) = v108.m256i_i32[4];
                    *(_OWORD *)&ptr.descriptor = *(_OWORD *)v108.m256i_i8;
                    v64 = RBX::Lua::allocUserData(L, off_285A630, 0x14u, dword_2A0D4C0);
                    *(_OWORD *)v64 = *(_OWORD *)&ptr.descriptor;
                    v64[4] = ptr.signalWrapper.pn.pi_;
                    return 1;
                  case 0x2B:
                    *(double *)v4.m128_u64 = (*(double (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                                               *(_QWORD *)(v27 + 80),
                                               px);
                    v107 = v4;
                    v62 = off_285A638;
                    v63 = dword_2A0D4D0;
LABEL_83:
                    _mm_storel_ps((double *)RBX::Lua::allocUserData(L, v62, 8u, v63), v107);
                    return 1;
                  case 0x2C:
                    (*(void (__fastcall **)(RBX::Lua::EventInstance *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &ptr,
                      *(_QWORD *)(v27 + 80),
                      px);
                    v93 = (RBX::NumberSequence *)RBX::Lua::allocUserData(L, off_285A618, 0x18u, dword_2A0D490);
                    RBX::NumberSequence::NumberSequence(v93, (const RBX::NumberSequence *)&ptr, 9.9999998e21, v6);
LABEL_123:
                    pi = ptr.descriptor;
                    if ( ptr.descriptor )
                    {
                      ptr.signalWrapper.px = (boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *)ptr.descriptor;
LABEL_125:
                      operator delete(pi);
                    }
                    return 1;
                  case 0x2D:
                    *(double *)v4.m128_u64 = (*(double (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                                               *(_QWORD *)(v27 + 80),
                                               px);
                    v107 = v4;
                    LODWORD(v110) = LODWORD(v5.m128d_f64[0]);
                    v52 = off_285A628;
                    v53 = dword_2A0D4B0;
LABEL_108:
                    v80 = (double *)RBX::Lua::allocUserData(L, v52, 0xCu, v53);
                    _mm_storel_ps(v80, v107);
                    *((_DWORD *)v80 + 2) = v110;
                    return 1;
                  case 0x32:
                    v92 = (RBX::Instance *)(*(__int64 (__fastcall **)(__int64, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)v27 + 144LL))(
                                             v27,
                                             px);
                    if ( !v92 )
                    {
                      *(_OWORD *)&ptr.descriptor = 0;
                      RBX::Lua::InstanceBridge::push(L, (const boost::shared_ptr<RBX::Instance> *)&ptr);
                      return 1;
                    }
                    RBX::shared_from<RBX::Instance>(
                      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&ptr,
                      v92);
                    RBX::Lua::InstanceBridge::push(L, (const boost::shared_ptr<RBX::Instance> *)&ptr);
                    v46 = (volatile signed __int32 *)ptr.signalWrapper.px;
                    if ( ptr.signalWrapper.px )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)&ptr.signalWrapper.px[1], 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
                        if ( !_InterlockedSub(v46 + 3, 1u) )
                          goto LABEL_132;
                      }
                    }
                    return 1;
                  case 0x36:
                    (*(void (__fastcall **)(__m256i *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &v108,
                      *(_QWORD *)(v27 + 80),
                      px);
                    *(boost::shared_ptr<RBX::Lua::EventSignalWrapperBase> *)((char *)&ptr.signalWrapper + 4) = *(boost::shared_ptr<RBX::Lua::EventSignalWrapperBase> *)((char *)&v108.m256i_u64[1] + 4);
                    *(_OWORD *)&ptr.descriptor = *(_OWORD *)v108.m256i_i8;
                    v75 = (char *)RBX::Lua::allocUserData(L, off_285A640, 0x1Cu, dword_2A0D4E0);
                    *(_OWORD *)v75 = *(_OWORD *)&ptr.descriptor;
                    *(boost::shared_ptr<RBX::Lua::EventSignalWrapperBase> *)(v75 + 12) = *(boost::shared_ptr<RBX::Lua::EventSignalWrapperBase> *)((char *)&ptr.signalWrapper + 4);
                    return 1;
                  case 0x37:
                    (*(void (__fastcall **)(__m256i *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &v108,
                      *(_QWORD *)(v27 + 80),
                      px);
                    ptr.signalWrapper.pn.pi_ = (boost::detail::sp_counted_base *)v108.m256i_i64[2];
                    *(_OWORD *)&ptr.descriptor = *(_OWORD *)v108.m256i_i8;
                    v70 = off_285A648;
                    v71 = dword_2A0D4F0;
                    goto LABEL_106;
                  case 0x38:
                    (*(void (__fastcall **)(RBX::Lua::EventInstance *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &ptr,
                      *(_QWORD *)(v27 + 80),
                      px);
                    v76 = RBX::Lua::allocUserData(L, off_285A650, 0x10u, dword_2A0D550);
                    *v76 = ptr.descriptor;
                    v77 = ptr.signalWrapper.px;
                    v76[1] = ptr.signalWrapper.px;
                    if ( v77 )
                      _InterlockedAdd64((volatile signed __int64 *)&v77[1], 1u);
                    v78 = (std::__shared_weak_count *)ptr.signalWrapper.px;
                    if ( ptr.signalWrapper.px
                      && !_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)&ptr.signalWrapper.px[1],
                            0xFFFFFFFFFFFFFFFFLL) )
                    {
                      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v78 + 16LL))(v78);
                      std::__shared_weak_count::__release_weak(v78);
                    }
                    return 1;
                  case 0x39:
                    v56 = (*(__int64 (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                            *(_QWORD *)(v27 + 80),
                            px);
                    v57 = off_285A658;
                    v58 = dword_2A0D560;
LABEL_78:
                    *(_QWORD *)RBX::Lua::allocUserData(L, v57, 8u, v58) = v56;
                    return 1;
                  case 0x3A:
                    (*(void (__fastcall **)(__m256i *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &v108,
                      *(_QWORD *)(v27 + 80),
                      px);
                    *(__m256i *)&ptr.descriptor = v108;
                    v54 = RBX::Lua::allocUserData(L, off_285A660, 0x20u, dword_2A0D500);
                    v55 = *(_OWORD *)&ptr.signalWrapper.pn.pi_;
                    *v54 = *(_OWORD *)&ptr.descriptor;
                    v54[1] = v55;
                    return 1;
                  case 0x3C:
                    (*(void (__fastcall **)(RBX::Lua::EventInstance *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v27 + 80) + 32LL))(
                      &ptr,
                      *(_QWORD *)(v27 + 80),
                      px);
                    v49 = RBX::Lua::allocUserData(L, off_285A5E8, 0x48u, dword_2A0D3E0);
                    *(_QWORD *)v49 = ptr.descriptor;
                    v49[2] = ptr.signalWrapper.px;
                    *((_QWORD *)v49 + 8) = v106;
                    v50 = *(_OWORD *)&ptr.signalWrapper.pn.pi_;
                    v51 = *(_OWORD *)&ptr.source.pn.pi_;
                    *((_OWORD *)v49 + 3) = *(_OWORD *)&ptr.eventInfo.ownerClassName;
                    *((_OWORD *)v49 + 2) = v51;
                    *((_OWORD *)v49 + 1) = v50;
                    return 1;
                  default:
                    v97 = *(_QWORD *)(v27 + 8);
                    if ( (*(_BYTE *)v97 & 1) != 0 )
                      v98 = *(const char **)(v97 + 16);
                    else
                      v98 = (const char *)(v97 + 1);
                    v101 = *(_QWORD *)(v47 + 8);
                    if ( (*(_BYTE *)v101 & 1) != 0 )
                      v102 = *(const char **)(v101 + 16);
                    else
                      v102 = (const char *)(v101 + 1);
                    RBX::throw_runtime_error("Unable to get property %s, type %s", v98, v102);
                }
              }
              v99 = *(_QWORD *)(v27 + 8);
              if ( (*(_BYTE *)v99 & 1) != 0 )
                v100 = *(const char **)(v99 + 16);
              else
                v100 = (const char *)(v99 + 1);
              RBX::throw_runtime_error("Unable to query property %s. It is not scriptable", v100);
            }
            return v16;
          case 1:
            v36 = *(const RBX::Reflection::MemberDescriptor **)v25;
            if ( stru_2A0ADD8.value )
            {
              v26 = &qword_2A0AE60;
              v37 = *(&qword_2A0AE60 + (unsigned int)securityContext->identity.type);
              if ( v37 )
              {
                RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
                  v37,
                  v36,
                  RBX::Reflection::Logging::ReflectedValueType::Signal,
                  1u);
                px = object->px;
              }
            }
            source.px = px;
            v38 = object->pn.pi_;
            source.pn.pi_ = v38;
            if ( v38 )
              _InterlockedAdd(&v38->weak_count_, 1u);
            p_source = &source;
            RBX::Lua::EventInstance::EventInstance(
              &ptr,
              (const RBX::Reflection::EventDescriptor *)v36,
              *(boost::weak_ptr<RBX::Instance> *)(&v26 - 1));
            v40 = source.pn.pi_;
            if ( source.pn.pi_ && !_InterlockedSub(&source.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
            v107 = *(__m128 *)&ptr.descriptor;
            v41 = ptr.signalWrapper.pn.pi_;
            if ( ptr.signalWrapper.pn.pi_ )
              _InterlockedAdd(&ptr.signalWrapper.pn.pi_->use_count_, 1u);
            v42 = ptr.source.px;
            v43 = ptr.source.pn.pi_;
            if ( ptr.source.pn.pi_ )
              _InterlockedAdd(&ptr.source.pn.pi_->weak_count_, 1u);
            *(RBX::Lua::EventInfo *)v108.m256i_i8 = ptr.eventInfo;
            v44 = (char *)RBX::Lua::allocUserData(L, off_285A6A8, 0x40u, typeId);
            *(__m128 *)v44 = v107;
            *((_QWORD *)v44 + 2) = v41;
            if ( v41 )
              _InterlockedAdd(&v41->use_count_, 1u);
            *((_QWORD *)v44 + 3) = v42;
            *((_QWORD *)v44 + 4) = v43;
            if ( v43 )
            {
              _InterlockedAdd(&v43->weak_count_, 1u);
              *((_QWORD *)v44 + 7) = v108.m256i_i64[2];
              *(_OWORD *)(v44 + 40) = *(_OWORD *)v108.m256i_i8;
              if ( !_InterlockedSub(&v43->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
            }
            else
            {
              *((_QWORD *)v44 + 7) = v108.m256i_i64[2];
              *(_OWORD *)(v44 + 40) = *(_OWORD *)v108.m256i_i8;
            }
            if ( v41 )
            {
              if ( !_InterlockedSub(&v41->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
                if ( !_InterlockedSub(&v41->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
              }
            }
            v45 = ptr.source.pn.pi_;
            if ( ptr.source.pn.pi_ && !_InterlockedSub(&ptr.source.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
            v46 = (volatile signed __int32 *)ptr.signalWrapper.pn.pi_;
            if ( ptr.signalWrapper.pn.pi_ )
            {
              if ( !_InterlockedSub(&ptr.signalWrapper.pn.pi_->use_count_, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
                if ( !_InterlockedSub(v46 + 3, 1u) )
LABEL_132:
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
              }
            }
            return 1;
          case 2:
            v32 = *(RBX::Reflection::MemberDescriptor **)v25;
            if ( stru_2A0ADD8.value )
            {
              v33 = *(&qword_2A0AE60 + (unsigned int)securityContext->identity.type);
              if ( v33 )
                RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
                  v33,
                  v32,
                  RBX::Reflection::Logging::ReflectedValueType::Function,
                  1u);
            }
            lua_pushlightuserdata(L, v32);
            lua_rawget(L, -10001);
            v16 = 1;
            if ( lua_type(L, -1) )
              return v16;
            lua_settop(L, -2);
            lua_pushlightuserdata(L, v32);
            v34 = RBX::Lua::InstanceBridge::callMemberFunction;
            break;
          case 3:
            v32 = *(RBX::Reflection::MemberDescriptor **)v25;
            if ( stru_2A0ADD8.value )
            {
              v35 = *(&qword_2A0AE60 + (unsigned int)securityContext->identity.type);
              if ( v35 )
                RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
                  v35,
                  v32,
                  RBX::Reflection::Logging::ReflectedValueType::YieldFunction,
                  1u);
            }
            lua_pushlightuserdata(L, v32);
            lua_rawget(L, -10001);
            v16 = 1;
            if ( lua_type(L, -1) )
              return v16;
            lua_settop(L, -2);
            lua_pushlightuserdata(L, v32);
            v34 = RBX::Lua::InstanceBridge::callMemberYieldFunction;
            break;
          case 4:
            v95 = *((_QWORD *)descriptor + 1);
            if ( (*(_BYTE *)v95 & 1) != 0 )
              v96 = *(const char **)(v95 + 16);
            else
              v96 = (const char *)(v95 + 1);
            RBX::throw_runtime_error(
              "%s is a callback member of %s; you can only set the callback value, get is not available",
              v11,
              v96);
          default:
            return v16;
        }
        v16 = 1;
        lua_pushcclosure(L, v34, 1);
        lua_pushlightuserdata(L, v32);
        lua_pushvalue(L, -2);
        lua_settable(L, -10001);
      }
    }
  }
  return v16;
}


// Address: 0x1195a30 | Name: _ZN3RBX3Lua14InstanceBridge18callMemberFunctionEP9lua_State
int __fastcall RBX::Lua::InstanceBridge::callMemberFunction(lua_State *L)
{
  RBX::Profiler::Token v1; // r15
  uint64_t v2; // r14
  const RBX::Reflection::MemberDescriptor *v3; // rax
  const RBX::Reflection::MemberDescriptor *v4; // r13
  RBX::Security::Permissions security; // ebx
  const RBX::Name *name; // rbp
  const char *v7; // rbp
  RBX::Instance *v8; // rbx
  int v9; // eax
  int v10; // ebx
  volatile signed __int32 *v11; // rbp
  const RBX::Name *v13; // rsi
  const char *v14; // rsi
  const RBX::Name *v15; // rsi
  const char *v16; // rsi
  __int64 v17; // rdx
  const char *v18; // rdx
  RBX::Instance *v19[2]; // [rsp+0h] [rbp-58h] BYREF
  RBX::Security::Identity identity; // [rsp+18h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2A0E000 && __cxa_guard_acquire(&byte_2A0E000) )
  {
    qword_2A0DFF8 = RBX::Profiler::getToken("LuaBridge", "$call", -1);
    __cxa_guard_release(&byte_2A0E000);
  }
  v1 = qword_2A0DFF8;
  v2 = RBX::Profiler::enterRegion(qword_2A0DFF8);
  identity = RBX::Security::Context::current().identity;
  v3 = (const RBX::Reflection::MemberDescriptor *)lua_touserdata(L, -10003);
  v4 = v3;
  security = v3->security;
  if ( security )
  {
    name = v3->name;
    v7 = (*(_BYTE *)name & 1) != 0 ? (const char *)*((_QWORD *)name + 2) : (char *)name + 1;
    if ( !RBX::Security::Context::isInRole(&identity, security) )
      RBX::Security::Context::throwPermissionError((const RBX::Security::Context *)&identity, security, v7);
  }
  profilerLabelField(*((const RBX::Name **)v4->owner + 1), v4->name);
  *(_OWORD *)v19 = 0;
  if ( !RBX::Lua::InstanceBridge::tryGetInstance(L, 1u, (boost::shared_ptr<RBX::Instance> *)v19) || (v8 = v19[0]) == 0 )
  {
    v13 = v4->name;
    if ( (*(_BYTE *)v13 & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v13 + 2);
    else
      v14 = (char *)v13 + 1;
    RBX::throw_runtime_error("Expected ':' not '.' calling member function %s", v14);
  }
  if ( *((_DWORD *)v19[0]->descriptor + 180) || v19[0]->ancestorPermissionMask )
    RBX::Instance::securityCheckMask(v19[0], (const RBX::Security::Context *)&identity);
  if ( !RBX::Reflection::MemberDescriptor::isMemberOf(v4, v8) )
  {
    v15 = v4->name;
    if ( (*(_BYTE *)v15 & 1) != 0 )
      v16 = (const char *)*((_QWORD *)v15 + 2);
    else
      v16 = (char *)v15 + 1;
    v17 = *((_QWORD *)v8->descriptor + 1);
    if ( (*(_BYTE *)v17 & 1) != 0 )
      v18 = *(const char **)(v17 + 16);
    else
      v18 = (const char *)(v17 + 1);
    RBX::throw_runtime_error("The function %s is not a member of \"%s\"", v16, v18);
  }
  if ( v4[1].counterIndex == 1 )
    v9 = (*((__int64 (__fastcall **)(const RBX::Reflection::MemberDescriptor *, RBX::Instance *, lua_State *))v4->_vptr$Descriptor
          + 2))(
           v4,
           v8,
           L);
  else
    v9 = (*((__int64 (__fastcall **)(const RBX::Reflection::MemberDescriptor *, RBX::Instance *, lua_State *, __int64))v4->_vptr$Descriptor
          + 3))(
           v4,
           v8,
           L,
           1);
  v10 = v9;
  v11 = (volatile signed __int32 *)v19[1];
  if ( v19[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v19[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  RBX::Profiler::leaveRegion(v1, v2);
  return v10;
}


// Address: 0x1195cc0 | Name: _ZL18profilerLabelFieldRKN3RBX4NameES2_
void __fastcall profilerLabelField(const RBX::Name *klass, const RBX::Name *field)
{
  const char *v2; // rbx
  const char *v3; // r14

  if ( !(_BYTE)byte_2A0E050 && __cxa_guard_acquire(&byte_2A0E050) )
  {
    qword_2A0E048 = RBX::Profiler::getLabelToken("LuaBridge");
    __cxa_guard_release(&byte_2A0E050);
  }
  if ( (*(_BYTE *)field & 1) != 0 )
    v2 = (const char *)*((_QWORD *)field + 2);
  else
    v2 = (char *)field + 1;
  RBX::Profiler::addLabelLiteral(qword_2A0E048, v2);
  if ( (*(_BYTE *)klass & 1) != 0 )
    v3 = (const char *)*((_QWORD *)klass + 2);
  else
    v3 = (char *)klass + 1;
  RBX::Profiler::addLabelLiteral(qword_2A0E048, v3);
}


// Address: 0x1195d60 | Name: _ZN3RBX3Lua14InstanceBridge28registerInstanceClassLibraryEP9lua_State
void __fastcall RBX::Lua::InstanceBridge::registerInstanceClassLibrary(lua_State *L)
{
  luaL_register(L, "Instance", RBX::Lua::InstanceBridge::classLibrary);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1195da0 | Name: _ZN3RBX3Lua14InstanceBridge23callMemberYieldFunctionEP9lua_State
int __fastcall RBX::Lua::InstanceBridge::callMemberYieldFunction(lua_State *L)
{
  RBX::Profiler::Token v1; // r12
  uint64_t v2; // r14
  RBX::Reflection::MemberDescriptor *v3; // rax
  RBX::Security::Permissions security; // ebp
  const RBX::Name *name; // rbx
  const char *v6; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  int v8; // ebp
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::Name *v12; // rsi
  const char *v13; // rsi
  const RBX::Name *v14; // rsi
  const char *v15; // rsi
  __int64 v16; // rdx
  const char *v17; // rdx
  RBX::Reflection::MemberDescriptor *v18; // [rsp+8h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Instance> value; // [rsp+10h] [rbp-68h] BYREF
  lua_State_0 *args; // [rsp+28h] [rbp-50h] BYREF
  RBX::Security::Identity identity; // [rsp+30h] [rbp-48h] BYREF
  YieldFunctionStateObject *v22; // [rsp+40h] [rbp-38h]
  volatile signed __int32 *v23; // [rsp+48h] [rbp-30h]

  args = L;
  if ( !(_BYTE)byte_2A0E010 && __cxa_guard_acquire(&byte_2A0E010) )
  {
    qword_2A0E008 = RBX::Profiler::getToken("LuaBridge", "$call", -1);
    __cxa_guard_release(&byte_2A0E010);
  }
  v1 = qword_2A0E008;
  v2 = RBX::Profiler::enterRegion(qword_2A0E008);
  identity = RBX::Security::Context::current().identity;
  v3 = (RBX::Reflection::MemberDescriptor *)lua_touserdata(args, -10003);
  v18 = v3;
  security = v3->security;
  if ( security )
  {
    name = v3->name;
    v6 = (*(_BYTE *)name & 1) != 0 ? (const char *)*((_QWORD *)name + 2) : (char *)name + 1;
    if ( !RBX::Security::Context::isInRole(&identity, security) )
      RBX::Security::Context::throwPermissionError((const RBX::Security::Context *)&identity, security, v6);
  }
  profilerLabelField(*((const RBX::Name **)v18->owner + 1), v18->name);
  value = 0;
  if ( !RBX::Lua::InstanceBridge::tryGetInstance(args, 1u, &value) || (px = value.px) == 0 )
  {
    v12 = v18->name;
    if ( (*(_BYTE *)v12 & 1) != 0 )
      v13 = (const char *)*((_QWORD *)v12 + 2);
    else
      v13 = (char *)v12 + 1;
    RBX::throw_runtime_error("Expected ':' not '.' calling member function %s", v13);
  }
  if ( *((_DWORD *)value.px->descriptor + 180) || value.px->ancestorPermissionMask )
  {
    RBX::Instance::securityCheckMask(value.px, (const RBX::Security::Context *)&identity);
    px = value.px;
  }
  if ( !RBX::Reflection::MemberDescriptor::isMemberOf(v18, px) )
  {
    v14 = v18->name;
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = (const char *)*((_QWORD *)v14 + 2);
    else
      v15 = (char *)v14 + 1;
    v16 = *((_QWORD *)value.px->descriptor + 1);
    if ( (*(_BYTE *)v16 & 1) != 0 )
      v17 = *(const char **)(v16 + 16);
    else
      v17 = (const char *)(v16 + 1);
    RBX::throw_runtime_error("The function %s is not a member of \"%s\"", v15, v17);
  }
  boost::make_shared<YieldFunctionStateObject,RBX::Reflection::YieldFunctionDescriptor const*&,boost::shared_ptr<RBX::Instance> &,lua_State *&>(
    (const RBX::Reflection::YieldFunctionDescriptor **)&v18,
    &value,
    &args);
  v8 = YieldFunctionStateObject::execute(v22);
  v9 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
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
  RBX::Profiler::leaveRegion(v1, v2);
  return v8;
}


// Address: 0x11960b0 | Name: _ZL13namecallInnerP9lua_StateRKN5boost10shared_ptrIN3RBX8InstanceEEERNS3_8Security7ContextERKNS3_4NameE
int __fastcall namecallInner(
        lua_State *L,
        const boost::shared_ptr<RBX::Instance> *instance,
        RBX::Security::Context *securityContext,
        const RBX::Name *atom)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // r13d
  const RBX::Name *v12; // r8
  unsigned __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rdi
  unsigned __int64 v16; // rsi
  const RBX::Name *v17; // rcx
  __int64 v18; // rcx
  const RBX::Reflection::MemberDescriptor **v19; // rax
  int v20; // ecx
  const RBX::Reflection::MemberDescriptor *v21; // rbp
  RBX::Security::Permissions v22; // r13d
  const RBX::Name *v23; // rbx
  const char *v24; // rbx
  RBX::Reflection::MemberDescriptor *v25; // r13
  RBX::Security::Permissions security; // ebx
  const RBX::Name *name; // rbp
  const char *v28; // rbp
  RBX::Reflection::Logging::ReflectionLogger *v29; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  RBX::Reflection::Logging::ReflectionLogger *v32; // rdi
  YieldFunctionStateObject *v33; // [rsp+8h] [rbp-50h]
  volatile signed __int32 *v34; // [rsp+10h] [rbp-48h]
  RBX::Reflection::YieldFunctionDescriptor *v35; // [rsp+18h] [rbp-40h] BYREF
  lua_State *args; // [rsp+20h] [rbp-38h] BYREF

  args = L;
  descriptor = instance->px->descriptor;
  profilerLabelField(*((const RBX::Name **)descriptor + 1), atom);
  v9 = *((_QWORD *)descriptor + 97);
  v10 = *((_QWORD *)descriptor + 98);
  v11 = -2;
  if ( v9 == v10 )
    return v11;
  v12 = (const RBX::Name *)*((_QWORD *)descriptor + 101);
  if ( v12 == atom )
    return v11;
  v13 = 0xAAAAAAAAAAAAAAABLL * ((v10 - v9) >> 3) - 1;
  v14 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v15 = 0;
  while ( 1 )
  {
    v16 = v13 & v14;
    v17 = *(const RBX::Name **)(v9 + 24 * v16);
    if ( v17 == atom )
      break;
    if ( v17 != v12 )
    {
      v14 = v15 + v16 + 1;
      if ( ++v15 <= v13 )
        continue;
    }
    return v11;
  }
  v18 = v9 + 24 * v16;
  v19 = (const RBX::Reflection::MemberDescriptor **)(v18 + 8);
  if ( !v18 )
    return v11;
  v20 = *(_DWORD *)(v18 + 16);
  if ( v20 == 3 )
  {
    v25 = (RBX::Reflection::MemberDescriptor *)*v19;
    v35 = (RBX::Reflection::YieldFunctionDescriptor *)v25;
    security = v25->security;
    if ( security )
    {
      name = v25->name;
      v28 = (*(_BYTE *)name & 1) != 0 ? (const char *)*((_QWORD *)name + 2) : (char *)name + 1;
      if ( !RBX::Security::Context::isInRole(&securityContext->identity, security) )
        RBX::Security::Context::throwPermissionError(securityContext, security, v28);
    }
    if ( !L->global->luau )
      lua_settop(L, -2);
    if ( stru_2A0ADD8.value )
    {
      v32 = *(&qword_2A0AE60 + (unsigned int)securityContext->identity.type);
      if ( v32 )
        RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
          v32,
          v25,
          RBX::Reflection::Logging::ReflectedValueType::YieldFunction,
          1u);
    }
    boost::make_shared<YieldFunctionStateObject,RBX::Reflection::YieldFunctionDescriptor *&,boost::shared_ptr<RBX::Instance> const&,lua_State *&>(
      &v35,
      instance,
      &args);
    v11 = YieldFunctionStateObject::execute(v33);
    if ( v34 )
    {
      if ( !_InterlockedSub(v34 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v34 + 16LL))();
        if ( !_InterlockedSub(v34 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v34 + 24LL))();
      }
    }
    return v11;
  }
  if ( v20 != 2 )
    return v11;
  v21 = *v19;
  v22 = (*v19)->security;
  if ( v22 )
  {
    v23 = v21->name;
    v24 = (*(_BYTE *)v23 & 1) != 0 ? (const char *)*((_QWORD *)v23 + 2) : (char *)v23 + 1;
    if ( !RBX::Security::Context::isInRole(&securityContext->identity, v22) )
      RBX::Security::Context::throwPermissionError(securityContext, v22, v24);
  }
  if ( !L->global->luau )
    lua_settop(L, -2);
  if ( stru_2A0ADD8.value )
  {
    v29 = *(&qword_2A0AE60 + (unsigned int)securityContext->identity.type);
    if ( v29 )
      RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
        v29,
        v21,
        RBX::Reflection::Logging::ReflectedValueType::PropertyMutator,
        1u);
  }
  px = instance->px;
  if ( v21[1].counterIndex == 1 )
    return (*((int (__fastcall **)(const RBX::Reflection::MemberDescriptor *, boost::shared_ptr<RBX::Instance>::element_type *, lua_State *))v21->_vptr$Descriptor
            + 2))(
             v21,
             px,
             L);
  else
    return (*((int (__fastcall **)(const RBX::Reflection::MemberDescriptor *, boost::shared_ptr<RBX::Instance>::element_type *, lua_State *, __int64))v21->_vptr$Descriptor
            + 3))(
             v21,
             px,
             L,
             1);
}


// Address: 0x11963a0 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS_8InstanceEEEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_tostring(lua_State *L)
{
  const RBX::Instance **v2; // rax
  const RBX::Instance **v3; // rbx
  const RBX::Instance *v4; // rdi
  RBX::Security::Context context; // [rsp+8h] [rbp-20h] BYREF

  v2 = (const RBX::Instance **)lua_touserdatatagged(L, 1, dword_2A0DF58);
  if ( !v2 )
    luaL_typerrorL(L, 1, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  v3 = v2;
  if ( !*v2 )
    RBX::throw_runtime_error("The object has been deleted");
  context = RBX::Security::Context::current();
  v4 = *v3;
  if ( *((_DWORD *)(*v3)->descriptor + 180) || v4->ancestorPermissionMask )
  {
    RBX::Instance::securityCheckMask(v4, &context);
    v4 = *v3;
  }
  RBX::Lua::lua_pushstring(L, v4->name.h.h);
  return 1;
}


// Address: 0x1196440 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS_8InstanceEEEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_index(lua_State *L)
{
  RBX::Profiler::Token v2; // r12
  const boost::shared_ptr<RBX::Instance> *v3; // rax
  const boost::shared_ptr<RBX::Instance> *v4; // r15
  const RBX::Instance *px; // rdi
  TString *v6; // rax
  TString *v7; // rbx
  const RBX::Name *atom; // rsi
  int v9; // r14d
  const char *v10; // r13
  const RBX::Instance *v11; // rbp
  size_t v12; // rax
  boost::detail::sp_counted_base *v13; // r14
  char *v14; // rbx
  size_t v15; // r12
  RBX::Instance *ConstFirstChildByName; // rbx
  lua_State *v17; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v19; // rbx
  size_t v20; // rax
  boost::detail::sp_counted_base *v21; // rbp
  _BYTE *v22; // rbx
  char *v23; // r14
  size_t v24; // rbx
  __int32_t v25; // ebp
  lua_State *v26; // r14
  const RBX::Name *v27; // rax
  unsigned __int64 v28; // rcx
  int v29; // ebx
  __int64 v31; // rdx
  const char *v32; // rdx
  RBX::Profiler::Token token; // [rsp+8h] [rbp-70h]
  boost::shared_ptr<RBX::Instance> dest; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  lua_State *v36; // [rsp+28h] [rbp-50h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-48h]
  RBX::Security::Context context; // [rsp+38h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2A0E030 && __cxa_guard_acquire(&byte_2A0E030) )
  {
    qword_2A0E028 = RBX::Profiler::getToken("LuaBridge", "$index", -1);
    __cxa_guard_release(&byte_2A0E030);
  }
  v2 = qword_2A0E028;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A0E028);
  v3 = (const boost::shared_ptr<RBX::Instance> *)lua_touserdatatagged(L, 1, dword_2A0DF58);
  v4 = v3;
  if ( !v3 )
    luaL_typerrorL(L, 1, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  if ( !v3->px )
    RBX::throw_runtime_error("The object has been deleted");
  context = RBX::Security::Context::current();
  px = v4->px;
  if ( *((_DWORD *)v4->px->descriptor + 180) || px->ancestorPermissionMask )
    RBX::Instance::securityCheckMask(px, &context);
  v6 = lua_tostringobject(L, 2);
  v7 = v6;
  if ( v6 )
  {
    atom = v6->tsv.atom;
    if ( atom )
    {
      v9 = RBX::Lua::on_index_by_atom(v4, atom, &context, L);
      if ( v9 )
      {
        profilerLabelField(*((const RBX::Name **)v4->px->descriptor + 1), v7->tsv.atom);
        goto LABEL_46;
      }
    }
  }
  v36 = L;
  v10 = luaL_checklstring(L, 2, 0);
  profilerLabelChild(*((const RBX::Name **)v4->px->descriptor + 1), v10);
  v11 = v4->px;
  dest = 0;
  ptr = 0;
  v12 = strlen(v10);
  if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_52;
  }
  v13 = (boost::detail::sp_counted_base *)v12;
  if ( v12 >= 0x17 )
  {
    token = v2;
    v15 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v14 = (char *)operator new(v15);
    ptr = v14;
    dest.px = (boost::shared_ptr<RBX::Instance>::element_type *)(v15 | 1);
    dest.pn.pi_ = v13;
    v2 = token;
    goto LABEL_16;
  }
  LOBYTE(dest.px) = 2 * v12;
  v14 = (char *)&dest.px + 1;
  if ( v12 )
LABEL_16:
    memcpy(v14, v10, (size_t)v13);
  *((_BYTE *)&v13->_vptr$sp_counted_base + (_QWORD)v14) = 0;
  ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v11, (const std::string *)&dest);
  v17 = v36;
  if ( ((__int64)dest.px & 1) != 0 )
    operator delete(ptr);
  if ( !ConstFirstChildByName )
  {
    v19 = *v10;
    if ( ((*__ctype_b_loc())[v19] & 0x100) != 0 )
      goto LABEL_52;
    dest = 0;
    ptr = 0;
    v20 = strlen(v10);
    if ( v20 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_55;
    }
    v21 = (boost::detail::sp_counted_base *)v20;
    if ( v20 >= 0x17 )
    {
      v24 = (v20 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v23 = (char *)operator new(v24);
      ptr = v23;
      dest.px = (boost::shared_ptr<RBX::Instance>::element_type *)(v24 | 1);
      dest.pn.pi_ = v21;
      v22 = (char *)&dest.px + 1;
    }
    else
    {
      LOBYTE(dest.px) = 2 * v20;
      v22 = (char *)&dest.px + 1;
      v23 = (char *)&dest.px + 1;
      if ( !v20 )
      {
LABEL_32:
        *((_BYTE *)&v21->_vptr$sp_counted_base + (_QWORD)v23) = 0;
        if ( ((__int64)dest.px & 1) != 0 )
          v22 = ptr;
        v25 = (char)*v22;
        v26 = v36;
        if ( (unsigned int)(v25 + 128) <= 0x17F )
          v25 = (*__ctype_toupper_loc())[v25];
        *v22 = v25;
        v27 = RBX::Name::lookup((const std::string *)&dest);
        v28 = *(unsigned __int8 *)v27;
        if ( (v28 & 1) != 0 )
        {
          if ( !*((_QWORD *)v27 + 1) )
            goto LABEL_43;
        }
        else if ( !(v28 >> 1) )
        {
          goto LABEL_43;
        }
        v9 = RBX::Lua::on_index_by_atom(v4, v27, &context, v26);
        if ( v9 )
        {
          v29 = 1;
          if ( ((__int64)dest.px & 1) == 0 )
            goto LABEL_45;
LABEL_44:
          operator delete(ptr);
LABEL_45:
          if ( v29 )
            goto LABEL_46;
LABEL_52:
          v31 = *((_QWORD *)v4->px->descriptor + 1);
          if ( (*(_BYTE *)v31 & 1) == 0 )
          {
            v32 = (const char *)(v31 + 1);
            goto LABEL_56;
          }
LABEL_55:
          v32 = *(const char **)(v31 + 16);
LABEL_56:
          RBX::throw_runtime_error("%s is not a valid member of %s", v10, v32);
        }
LABEL_43:
        v29 = 0;
        v9 = 0;
        if ( ((__int64)dest.px & 1) == 0 )
          goto LABEL_45;
        goto LABEL_44;
      }
    }
    memcpy(v23, v10, (size_t)v21);
    goto LABEL_32;
  }
  RBX::shared_from<RBX::Instance>(&dest.px, ConstFirstChildByName);
  RBX::Lua::InstanceBridge::push(v17, &dest);
  pi = dest.pn.pi_;
  if ( dest.pn.pi_ )
  {
    if ( !_InterlockedSub(&dest.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v9 = 1;
LABEL_46:
  RBX::Profiler::leaveRegion(v2, enterTimestamp);
  return v9;
}


// Address: 0x1196910 | Name: _ZL18profilerLabelChildRKN3RBX4NameEPKc
void __fastcall profilerLabelChild(const RBX::Name *klass, const char *child)
{
  const char *v2; // rbx

  if ( !(_BYTE)byte_2A0E060 && __cxa_guard_acquire(&byte_2A0E060) )
  {
    qword_2A0E058 = RBX::Profiler::getLabelToken("LuaBridge");
    __cxa_guard_release(&byte_2A0E060);
  }
  RBX::Profiler::addLabel(qword_2A0E058, child);
  if ( (*(_BYTE *)klass & 1) != 0 )
    v2 = (const char *)*((_QWORD *)klass + 2);
  else
    v2 = (char *)klass + 1;
  RBX::Profiler::addLabelLiteral(qword_2A0E058, v2);
}


// Address: 0x11969a0 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS_8InstanceEEEE11on_newindexEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_newindex(lua_State *L)
{
  RBX::Profiler::Token v2; // r15
  const RBX::Instance **v3; // rax
  const RBX::Instance **v4; // r12
  const RBX::Instance *v5; // rdi
  TString *v6; // rax
  const RBX::Name *atom; // r9
  const RBX::Reflection::ClassDescriptor *descriptor; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  const RBX::Name *v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  const RBX::Name *v16; // rbp
  const char *v17; // rbp
  __int64 v18; // rdx
  const char *v19; // rdx
  __int64 v20; // rbp
  int v21; // eax
  __int64 v22; // r15
  const RBX::Instance *v23; // r13
  RBX::Security::Permissions v24; // ebx
  __int64 v25; // rbp
  const char *v26; // rbp
  __int64 v27; // r13
  RBX::Instance *v28; // r15
  RBX::Security::Permissions v29; // ebx
  __int64 v30; // rbp
  const char *v31; // rbp
  const RBX::Reflection::ClassDescriptor *v32; // rax
  void *v33; // rax
  RBX::Instance *v34; // rbp
  volatile signed __int32 *v35; // r15
  RBX::Reflection::Logging::ReflectionLogger *v36; // rdi
  void *v37; // rbx
  boost::arg<3> v38; // r8
  boost::intrusive_ptr<RBX::Lua::WeakThreadRef> v39; // r9
  void (__fastcall *v40)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::StudioGameStateType StudioGameStateType; // eax
  __int64 v42; // rdi
  __int64 v43; // rdi
  RBX::Security::Permissions v44; // esi
  unsigned int *v45; // rax
  unsigned int v46; // r12d
  RBX::Reflection::Logging::ReflectionLogger *v47; // rdi
  __int64 v48; // rax
  RBX::Reflection::Logging::ReflectionLogger *v49; // rdi
  RBX::Instance *v50; // rdi
  volatile signed __int32 *v51; // rbx
  __int64 *v52; // rax
  __int64 v53; // rdx
  volatile signed __int32 *v54; // rbp
  void *v55; // rax
  const char *v56; // rax
  const char *v57; // r12
  size_t v58; // rax
  size_t v59; // rbx
  RBX::Lua::WeakThreadRef *v60; // rbp
  double v61; // xmm0_8
  _QWORD *v62; // rax
  __int64 v63; // rbx
  __int64 v64; // rsi
  const char *v65; // rsi
  const char *v66; // r12
  size_t v67; // rax
  RBX::Lua::WeakThreadRef *v68; // rbx
  RBX::Lua::WeakThreadRef *v69; // rbp
  _QWORD *v70; // rax
  RBX::Lua::WeakThreadRef *v71; // rax
  size_t v72; // rax
  RBX::Lua::WeakThreadRef *v73; // rbx
  RBX::Lua::WeakThreadRef *v74; // rbp
  void *v75; // rsi
  size_t v76; // r14
  size_t v77; // r14
  size_t v78; // r14
  char v79; // bl
  __int64 v80; // rsi
  __int64 v81; // rsi
  unsigned int v82; // eax
  lua_Integer v83; // ecx
  __int64 v84; // rdx
  const char *v85; // rdx
  volatile signed __int32 *previous; // rbx
  size_t v87; // rax
  RBX::Lua::WeakThreadRef *v88; // rbp
  RBX::Lua::WeakThreadRef *v89; // rax
  void *v90; // rsi
  size_t v91; // rbx
  RBX::Lua::WeakThreadRef *v92; // rbx
  char v93; // bl
  __int64 v95; // rsi
  __int64 v96; // rsi
  __int64 v97; // rsi
  const char *v98; // rsi
  __int64 v99; // rdx
  __int64 v100; // rdx
  __int64 v101; // rsi
  const char *v102; // rsi
  __int64 v103; // rsi
  const char *v104; // rsi
  __int64 v105; // rdx
  __int64 v106; // rdx
  __int64 v107; // rdx
  const char *v108; // rdx
  __int64 v109; // rsi
  const char *v110; // rsi
  const char *v111; // rcx
  __int64 v112; // rdx
  const char *v113; // rdx
  boost::_bi::bind_t<boost::shared_ptr<RBX::Reflection::Tuple>,boost::shared_ptr<RBX::Reflection::Tuple> (*)(RBX::Lua::WeakFunctionRef,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,RBX::StudioGameStateType),boost::_bi::list4<boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>,boost::_bi::value<boost::intrusive_ptr<RBX::Lua::WeakThreadRef> >,boost::_bi::value<RBX::StudioGameStateType> > > v114; // [rsp+0h] [rbp-158h] BYREF
  __int64 dest_64; // [rsp+50h] [rbp-108h]
  boost::arg<2> a3[8]; // [rsp+60h] [rbp-F8h] BYREF
  void *src; // [rsp+68h] [rbp-F0h]
  RBX::Security::Context context; // [rsp+70h] [rbp-E8h] BYREF
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>)>_0 function; // [rsp+80h] [rbp-D8h] BYREF
  RBX::Lua::WeakFunctionRef other; // [rsp+A0h] [rbp-B8h] BYREF
  uint64_t enterTimestamp; // [rsp+E0h] [rbp-78h]
  RBX::Profiler::Token token; // [rsp+E8h] [rbp-70h]
  RBX::Lua::WeakFunctionRef v123; // [rsp+F0h] [rbp-68h] BYREF

  if ( !(_BYTE)byte_2A0E040 && __cxa_guard_acquire(&byte_2A0E040) )
  {
    qword_2A0E038 = RBX::Profiler::getToken("LuaBridge", "$newindex", -1);
    __cxa_guard_release(&byte_2A0E040);
  }
  v2 = qword_2A0E038;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A0E038);
  token = v2;
  v3 = (const RBX::Instance **)lua_touserdatatagged(L, 1, dword_2A0DF58);
  v4 = v3;
  if ( !v3 )
    luaL_typerrorL(L, 1, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  if ( !*v3 )
    RBX::throw_runtime_error("The object has been deleted");
  context = RBX::Security::Context::current();
  v5 = *v4;
  if ( *((_DWORD *)(*v4)->descriptor + 180) || v5->ancestorPermissionMask )
    RBX::Instance::securityCheckMask(v5, &context);
  v6 = lua_tostringobject(L, 2);
  if ( !v6 )
    goto LABEL_15;
  atom = v6->tsv.atom;
  if ( !atom )
    goto LABEL_15;
  descriptor = (*v4)->descriptor;
  v9 = *((_QWORD *)descriptor + 97);
  v10 = *((_QWORD *)descriptor + 98);
  if ( v9 == v10 )
    goto LABEL_15;
  v11 = (const RBX::Name *)*((_QWORD *)descriptor + 101);
  if ( v11 == atom )
    goto LABEL_15;
  v12 = 0xAAAAAAAAAAAAAAABLL * ((v10 - v9) >> 3) - 1;
  v13 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v14 = 0;
  while ( 1 )
  {
    v15 = v12 & v13;
    v16 = *(const RBX::Name **)(v9 + 24 * v15);
    if ( v16 == atom )
      break;
    if ( v16 != v11 )
    {
      v13 = v14 + v15 + 1;
      if ( ++v14 <= v12 )
        continue;
    }
    goto LABEL_15;
  }
  v20 = v9 + 24 * v15 + 8;
  if ( !(v9 + 24 * v15) )
  {
LABEL_15:
    v17 = luaL_checklstring(L, 2, 0);
    profilerLabelChild(*((const RBX::Name **)(*v4)->descriptor + 1), v17);
    v18 = *((_QWORD *)(*v4)->descriptor + 1);
    if ( (*(_BYTE *)v18 & 1) != 0 )
      v19 = *(const char **)(v18 + 16);
    else
      v19 = (const char *)(v18 + 1);
    RBX::throw_runtime_error("%s is not a valid member of %s", v17, v19);
  }
  v21 = *(_DWORD *)(v9 + 24 * v15 + 16);
  if ( v21 == 4 )
  {
    profilerLabelField(*((const RBX::Name **)descriptor + 1), *(const RBX::Name **)(*(_QWORD *)v20 + 8LL));
    v27 = *(_QWORD *)v20;
    v28 = (RBX::Instance *)*v4;
    v29 = *(_DWORD *)(*(_QWORD *)v20 + 56LL);
    if ( v29 )
    {
      v30 = *(_QWORD *)(v27 + 8);
      v31 = (*(_BYTE *)v30 & 1) != 0 ? *(const char **)(v30 + 16) : (const char *)(v30 + 1);
      if ( !RBX::Security::Context::isInRole(&context.identity, v29) )
        RBX::Security::Context::throwPermissionError(&context, v29, v31);
    }
    if ( stru_2A0ADD8.value )
    {
      v36 = *(&qword_2A0AE60 + (unsigned int)context.identity.type);
      if ( v36 )
        RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
          v36,
          (const RBX::Reflection::MemberDescriptor *)v27,
          RBX::Reflection::Logging::ReflectedValueType::Callback,
          1u);
    }
    if ( *(_BYTE *)(v27 + 96) )
    {
      if ( lua_type(L, 3) )
      {
        RBX::Lua::lua_tofunction(&other, L, 3);
        v37 = operator new(0x30u);
        *((_DWORD *)v37 + 2) = 0;
        _InterlockedAdd(&dword_29D5500, 1u);
        *(_QWORD *)v37 = &off_28A1B10;
        *((_OWORD *)v37 + 2) = 0;
        *((_OWORD *)v37 + 1) = 0;
        _InterlockedAdd((volatile signed __int32 *)v37 + 2, 1u);
        RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v123, &other);
        *(_QWORD *)&a3[0].gap0 = v37;
        _InterlockedAdd((volatile signed __int32 *)v37 + 2, 1u);
        boost::bind<void,RBX::Lua::WeakFunctionRef,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,RBX::Lua::WeakFunctionRef,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>>(
          (boost::_bi::bind_t<void,void (*)(RBX::Lua::WeakFunctionRef,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>),boost::_bi::list5<boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::_bi::value<boost::intrusive_ptr<RBX::Lua::WeakThreadRef> > > > *)&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
          RBX::ScriptContext::callAsyncCallback,
          *(RBX::Lua::WeakFunctionRef *)&v114.f_,
          (boost::arg<1>)&v123,
          (boost::arg<2>)a3,
          v38,
          v39);
        boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::function<boost::_bi::bind_t<void,void (*)(RBX::Lua::WeakFunctionRef,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>),boost::_bi::list5<boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::_bi::value<boost::intrusive_ptr<RBX::Lua::WeakThreadRef>>>>>(
          &function,
          *(boost::_bi::bind_t<void,void (*)(RBX::Lua::WeakFunctionRef,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>),boost::_bi::list5<boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::_bi::value<boost::intrusive_ptr<RBX::Lua::WeakThreadRef> > > > *)&v114.f_,
          (boost::enable_if_c<true,int>::type)&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        RBX::Reflection::AsyncCallbackDescriptor::setGenericCallbackHelper(
          (const RBX::Reflection::AsyncCallbackDescriptor *)v27,
          v28,
          &function);
        if ( !function.vtable )
          goto LABEL_51;
        if ( ((__int64)function.vtable & 1) != 0 )
          goto LABEL_50;
        v40 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)function.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( !v40 )
          goto LABEL_50;
        goto LABEL_49;
      }
    }
    else if ( lua_type(L, 3) )
    {
      RBX::Lua::lua_tofunction(&other, L, 3);
      v37 = operator new(0x30u);
      *((_DWORD *)v37 + 2) = 0;
      _InterlockedAdd(&dword_29D5500, 1u);
      *(_QWORD *)v37 = &off_28A1B10;
      *((_OWORD *)v37 + 2) = 0;
      *((_OWORD *)v37 + 1) = 0;
      _InterlockedAdd((volatile signed __int32 *)v37 + 2, 1u);
      RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v123, &other);
      *(_QWORD *)&a3[0].gap0 = v37;
      _InterlockedAdd((volatile signed __int32 *)v37 + 2, 1u);
      StudioGameStateType = RBX::DataModel::getStudioGameStateType(v28);
      boost::bind<boost::shared_ptr<RBX::Reflection::Tuple>,RBX::Lua::WeakFunctionRef,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,RBX::StudioGameStateType,RBX::Lua::WeakFunctionRef,boost::arg<1>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,RBX::StudioGameStateType>(
        (boost::_bi::bind_t<boost::shared_ptr<RBX::Reflection::Tuple>,boost::shared_ptr<RBX::Reflection::Tuple> (*)(RBX::Lua::WeakFunctionRef,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,RBX::StudioGameStateType),boost::_bi::list4<boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>,boost::_bi::value<boost::intrusive_ptr<RBX::Lua::WeakThreadRef> >,boost::_bi::value<RBX::StudioGameStateType> > > *)&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
        RBX::ScriptContext::callCallback,
        *(RBX::Lua::WeakFunctionRef *)&v114.f_,
        (boost::arg<1>)&v123,
        (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)a3,
        StudioGameStateType);
      boost::function<boost::shared_ptr<RBX::Reflection::Tuple> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::function<boost::_bi::bind_t<boost::shared_ptr<RBX::Reflection::Tuple>,boost::shared_ptr<RBX::Reflection::Tuple> (*)(RBX::Lua::WeakFunctionRef,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,RBX::StudioGameStateType),boost::_bi::list4<boost::_bi::value<RBX::Lua::WeakFunctionRef>,boost::arg<1>,boost::_bi::value<boost::intrusive_ptr<RBX::Lua::WeakThreadRef>>,boost::_bi::value<RBX::StudioGameStateType>>>>(
        (boost::function<boost::shared_ptr<RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&function,
        v114,
        (boost::enable_if_c<true,int>::type)&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
      RBX::Reflection::SyncCallbackDescriptor::setGenericCallbackHelper(
        (const RBX::Reflection::SyncCallbackDescriptor *)v27,
        v28,
        (const RBX::Reflection::SyncCallbackDescriptor::GenericFunction *)&function);
      if ( !function.vtable )
        goto LABEL_51;
      if ( ((__int64)function.vtable & 1) != 0
        || (v40 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)function.vtable & 0xFFFFFFFFFFFFFFFELL)) == 0 )
      {
LABEL_50:
        function.vtable = 0;
LABEL_51:
        v42 = dest_64;
        if ( dest_64 && !_InterlockedSub((volatile signed __int32 *)(dest_64 + 8), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&v114.l_.a1_.t_.previous);
        v43 = *(_QWORD *)&a3[0].gap0;
        if ( *(_QWORD *)&a3[0].gap0 && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[0].gap0 + 8LL), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v123);
        if ( !_InterlockedSub((volatile signed __int32 *)v37 + 2, 1u) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
        goto LABEL_216;
      }
LABEL_49:
      v40(&function.functor, &function.functor, 2);
      goto LABEL_50;
    }
    (*(void (__fastcall **)(__int64, RBX::Instance *))(*(_QWORD *)v27 + 24LL))(v27, v28);
    goto LABEL_216;
  }
  if ( v21 || (*(_BYTE *)(*(_QWORD *)v20 + 60LL) & 0x20) == 0 )
    goto LABEL_15;
  profilerLabelField(*((const RBX::Name **)descriptor + 1), *(const RBX::Name **)(*(_QWORD *)v20 + 8LL));
  v22 = *(_QWORD *)v20;
  v23 = *v4;
  if ( *(RBX::Reflection::PropertyDescriptor **)v20 != &stru_2AAD540 )
  {
    v24 = *(_DWORD *)(v22 + 56);
    if ( v24 )
    {
      v25 = *(_QWORD *)(v22 + 8);
      v26 = (*(_BYTE *)v25 & 1) != 0 ? *(const char **)(v25 + 16) : (const char *)(v25 + 1);
      if ( !RBX::Security::Context::isInRole(&context.identity, v24) )
        RBX::Security::Context::throwPermissionError(&context, v24, v26);
    }
    if ( (*(_BYTE *)(v22 + 60) & 0x20) == 0 )
    {
      v97 = *(_QWORD *)(v22 + 8);
      if ( (*(_BYTE *)v97 & 1) != 0 )
        v98 = *(const char **)(v97 + 16);
      else
        v98 = (const char *)(v97 + 1);
      RBX::throw_runtime_error("Unable to assign property %s. It is not scriptable", v98);
    }
    v44 = *(_DWORD *)(v22 + 76);
    if ( v44 && !RBX::Security::Context::isInRole(&context.identity, v44) )
    {
      v101 = *(_QWORD *)(v22 + 8);
      if ( (*(_BYTE *)v101 & 1) != 0 )
        v102 = *(const char **)(v101 + 16);
      else
        v102 = (const char *)(v101 + 1);
      RBX::throw_runtime_error("Unable to assign property %s. Script write access is restricted", v102);
    }
    v45 = (unsigned int *)*((_QWORD *)v23->descriptor + 92);
    if ( !v45 )
      v45 = (unsigned int *)&dword_2AAC62C;
    v46 = RBX::Memory::setCurrentCategory(*v45);
    if ( stru_2A0ADD8.value )
    {
      v47 = *(&qword_2A0AE60 + (unsigned int)context.identity.type);
      if ( v47 )
        RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
          v47,
          (const RBX::Reflection::MemberDescriptor *)v22,
          RBX::Reflection::Logging::ReflectedValueType::PropertyMutator,
          1u);
    }
    v48 = *(_QWORD *)(v22 + 64);
    switch ( *(_DWORD *)(v48 + 48) )
    {
      case 1:
        LOBYTE(v114.l_.a1_.t_.refs.v) = lua_toboolean(L, 3) != 0;
        (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
          *(_QWORD *)(v22 + 80),
          v23,
          &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        goto LABEL_215;
      case 2:
        v114.l_.a1_.t_.refs.v = lua_tointegerx(L, 3, 0);
        (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
          *(_QWORD *)(v22 + 80),
          v23,
          &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        goto LABEL_215;
      case 3:
        v61 = lua_tonumberx(L, 3, 0);
        *(_QWORD *)&v114.l_.a1_.t_.refs.v = llround(v61);
        (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
          *(_QWORD *)(v22 + 80),
          v23,
          &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        goto LABEL_215;
      case 4:
        v114.l_.a1_.t_.refs.v = RBX::Lua::lua_tofloat(L, 3);
        (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
          *(_QWORD *)(v22 + 80),
          v23,
          &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        goto LABEL_215;
      case 5:
        *(_QWORD *)&v114.l_.a1_.t_.refs.v = lua_tonumberx(L, 3, 0);
        (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
          *(_QWORD *)(v22 + 80),
          v23,
          &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        goto LABEL_215;
      case 6:
        HIDWORD(v114.l_.a1_.t_._vptr$WeakThreadRef) = v46;
        memset(&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>, 0, 24);
        v66 = RBX::Lua::throwable_lua_tostring(L, 3);
        v67 = strlen(v66);
        if ( v67 >= 0xFFFFFFFFFFFFFFF0LL )
        {
          std::__basic_string_common<true>::__throw_length_error(&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
LABEL_255:
          luaL_typerrorL(L, 3, off_285A650);
        }
        v68 = (RBX::Lua::WeakThreadRef *)v67;
        if ( v67 >= 0x17 )
        {
          v77 = (v67 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v69 = (RBX::Lua::WeakThreadRef *)operator new(v77);
          v114.l_.a1_.t_.next = v69;
          *(_QWORD *)&v114.l_.a1_.t_.refs.v = v77 | 1;
          v114.l_.a1_.t_.previous = v68;
        }
        else
        {
          LOBYTE(v114.l_.a1_.t_.refs.v) = 2 * v67;
          v69 = (RBX::Lua::WeakThreadRef *)((char *)&v114.l_.a1_.t_.refs.v + 1);
          if ( !v67 )
            goto LABEL_177;
        }
        memcpy(v69, v66, (size_t)v68);
LABEL_177:
        *((_BYTE *)&v68->_vptr$WeakThreadRef + (_QWORD)v69) = 0;
        (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
          *(_QWORD *)(v22 + 80),
          v23,
          &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        v46 = HIDWORD(v114.l_.a1_.t_._vptr$WeakThreadRef);
        if ( (v114.l_.a1_.t_.refs.v & 1) != 0 )
          operator delete(v114.l_.a1_.t_.next);
        goto LABEL_215;
      case 7:
        HIDWORD(v114.l_.a1_.t_._vptr$WeakThreadRef) = v46;
        v56 = RBX::Lua::throwable_lua_tostring(L, 3);
        memset(&other, 0, 24);
        v57 = v56;
        v58 = strlen(v56);
        if ( v58 >= 0xFFFFFFFFFFFFFFF0LL )
        {
          std::__basic_string_common<true>::__throw_length_error(&other);
LABEL_245:
          luaL_typerrorL(L, 3, off_285A590);
        }
        v59 = v58;
        if ( v58 >= 0x17 )
        {
          v76 = (v58 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v60 = (RBX::Lua::WeakThreadRef *)operator new(v76);
          other.previous = v60;
          other._vptr$WeakThreadRef = (int (**)(void))(v76 | 1);
          *(_QWORD *)&other.refs.v = v59;
        }
        else
        {
          LOBYTE(other._vptr$WeakThreadRef) = 2 * v58;
          v60 = (RBX::Lua::WeakThreadRef *)((char *)&other._vptr$WeakThreadRef + 1);
          if ( !v58 )
            goto LABEL_171;
        }
        memcpy(v60, v57, v59);
LABEL_171:
        *((_BYTE *)&v60->_vptr$WeakThreadRef + v59) = 0;
        RBX::ProtectedString::fromTrustedSource(
          (RBX::ProtectedString *)&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
          (std::string *)&other,
          (int)v114.f_,
          v114.l_.a1_.t_._vptr$WeakThreadRef);
        (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
          *(_QWORD *)(v22 + 80),
          v23,
          &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v114.l_.a4_);
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v114.l_.a3_);
        v46 = HIDWORD(v114.l_.a1_.t_._vptr$WeakThreadRef);
        if ( ((__int64)v114.l_.a1_.t_.liveThreadRef.px & 1) != 0 )
        {
          operator delete(*(void **)&v114.l_.a1_.t_.functionId);
          if ( (v114.l_.a1_.t_.refs.v & 1) == 0 )
          {
LABEL_173:
            if ( ((__int64)other._vptr$WeakThreadRef & 1) == 0 )
              goto LABEL_215;
            goto LABEL_188;
          }
        }
        else if ( (v114.l_.a1_.t_.refs.v & 1) == 0 )
        {
          goto LABEL_173;
        }
        operator delete(v114.l_.a1_.t_.next);
        if ( ((__int64)other._vptr$WeakThreadRef & 1) == 0 )
          goto LABEL_215;
LABEL_188:
        operator delete(other.previous);
        goto LABEL_215;
      case 8:
        if ( lua_type(L, 3) )
        {
          v70 = lua_touserdatatagged(L, 3, dword_2A0DF58);
          if ( !v70 )
            luaL_typerrorL(L, 3, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
          *(_QWORD *)&v114.l_.a1_.t_.refs.v = *v70;
          v71 = (RBX::Lua::WeakThreadRef *)v70[1];
          v114.l_.a1_.t_.previous = v71;
          if ( v71 )
            _InterlockedAdd(&v71->refs.v, 1u);
        }
        else
        {
          *(_OWORD *)&v114.l_.a1_.t_.refs.v = 0;
        }
        (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
          *(_QWORD *)(v22 + 80),
          v23,
          &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        previous = (volatile signed __int32 *)v114.l_.a1_.t_.previous;
        if ( v114.l_.a1_.t_.previous )
        {
          if ( !_InterlockedSub(&v114.l_.a1_.t_.previous->refs.v, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)previous + 16LL))(previous);
            if ( !_InterlockedSub(previous + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)previous + 24LL))(previous);
          }
        }
        goto LABEL_215;
      case 0xA:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D440);
        if ( v55 )
          goto LABEL_164;
        goto LABEL_245;
      case 0xB:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D450);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A5D0);
        goto LABEL_164;
      case 0xC:
        v55 = lua_touserdatatagged(L, 3, dword_2A07C2C);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A5B8);
        goto LABEL_164;
      case 0xF:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D400);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A5B0);
        goto LABEL_164;
      case 0x10:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D3D4);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A5E0);
        goto LABEL_164;
      case 0x11:
        v55 = lua_touserdatatagged(L, 3, dword_29F1EA4);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A588);
        goto LABEL_164;
      case 0x13:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D470);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A5F0);
        goto LABEL_164;
      case 0x14:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D520);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A5F8);
        goto LABEL_164;
      case 0x15:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D530);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A600);
        goto LABEL_164;
      case 0x16:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D540);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A608);
        goto LABEL_164;
      case 0x1B:
        if ( lua_type(L, 3) )
        {
          v55 = lua_touserdatatagged(L, 3, dword_2A0D3F0);
          if ( !v55 )
            luaL_typerrorL(L, 3, off_285A5A8);
LABEL_164:
          (*(void (__fastcall **)(_QWORD, const RBX::Instance *, void *))(**(_QWORD **)(v22 + 80) + 40LL))(
            *(_QWORD *)(v22 + 80),
            v23,
            v55);
        }
        else
        {
          LOBYTE(v114.l_.a1_.t_.refs.v) = 0;
          memset(&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> + 1, 0, 20);
          (*(void (__fastcall **)(_QWORD, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(**(_QWORD **)(v22 + 80) + 40LL))(
            *(_QWORD *)(v22 + 80),
            v23,
            &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        }
        goto LABEL_215;
      case 0x1C:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D510);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A5D8);
        goto LABEL_164;
      case 0x20:
        v62 = lua_touserdatatagged(L, 3, dword_29D54E0);
        if ( v62 )
        {
          v63 = *v62;
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, const RBX::Instance *, _QWORD))(*(_QWORD *)v22 + 168LL))(
                  v22,
                  v23,
                  *v62) )
          {
            v64 = *(_QWORD *)(*(_QWORD *)(v63 + 40) + 8LL);
            if ( (*(_BYTE *)v64 & 1) != 0 )
              v65 = *(const char **)(v64 + 16);
            else
              v65 = (const char *)(v64 + 1);
            v107 = *(_QWORD *)(v22 + 8);
            if ( (*(_BYTE *)v107 & 1) != 0 )
              v108 = *(const char **)(v107 + 16);
            else
              v108 = (const char *)(v107 + 1);
            RBX::throw_runtime_error("Invalid type %s for enum %s", v65, v108);
          }
LABEL_215:
          RBX::Memory::setCurrentCategory(v46);
          goto LABEL_216;
        }
        if ( lua_isnumber(L, 3) )
        {
          v82 = lua_tointegerx(L, 3, 0);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, const RBX::Instance *, _QWORD))(*(_QWORD *)v22 + 152LL))(
                  v22,
                  v23,
                  v82) )
          {
            v83 = lua_tointegerx(L, 3, 0);
            v84 = *(_QWORD *)(v22 + 8);
            if ( (*(_BYTE *)v84 & 1) != 0 )
              v85 = *(const char **)(v84 + 16);
            else
              v85 = (const char *)(v84 + 1);
            RBX::throw_runtime_error("Invalid value %d for enum %s", v83, v85);
          }
          goto LABEL_215;
        }
        if ( !lua_isstring(L, 3) )
        {
          v109 = *(_QWORD *)(v22 + 8);
          if ( (*(_BYTE *)v109 & 1) != 0 )
            v110 = *(const char **)(v109 + 16);
          else
            v110 = (const char *)(v109 + 1);
          RBX::throw_runtime_error("Invalid value for enum %s", v110);
        }
        memset(&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>, 0, 24);
        src = (void *)lua_tolstring(L, 3, 0);
        v87 = strlen((const char *)src);
        if ( v87 >= 0xFFFFFFFFFFFFFFF0LL )
        {
          std::__basic_string_common<true>::__throw_length_error(&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
          goto LABEL_283;
        }
        v88 = (RBX::Lua::WeakThreadRef *)v87;
        if ( v87 >= 0x17 )
        {
          v91 = (v87 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v89 = (RBX::Lua::WeakThreadRef *)operator new(v91);
          v90 = src;
          v114.l_.a1_.t_.next = v89;
          *(_QWORD *)&v114.l_.a1_.t_.refs.v = v91 | 1;
          v114.l_.a1_.t_.previous = v88;
        }
        else
        {
          LOBYTE(v114.l_.a1_.t_.refs.v) = 2 * v87;
          v89 = (RBX::Lua::WeakThreadRef *)((char *)&v114.l_.a1_.t_.refs.v + 1);
          v90 = src;
          if ( !v88 )
          {
LABEL_212:
            *((_BYTE *)&v88->_vptr$WeakThreadRef + (_QWORD)v89) = 0;
            v93 = (*(__int64 (__fastcall **)(__int64, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(*(_QWORD *)v22 + 112LL))(
                    v22,
                    v23,
                    &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
            if ( (v114.l_.a1_.t_.refs.v & 1) != 0 )
              operator delete(v114.l_.a1_.t_.next);
            if ( v93 )
              goto LABEL_215;
LABEL_283:
            v111 = lua_tolstring(L, 3, 0);
            v112 = *(_QWORD *)(v22 + 8);
            if ( (*(_BYTE *)v112 & 1) != 0 )
              v113 = *(const char **)(v112 + 16);
            else
              v113 = (const char *)(v112 + 1);
            RBX::throw_runtime_error("Invalid value \"%s\" for enum %s", v111, v113);
          }
        }
        v92 = v89;
        memcpy(v89, v90, (size_t)v88);
        v89 = v92;
        goto LABEL_212;
      case 0x29:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D4A0);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A620);
        goto LABEL_164;
      case 0x2A:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D4C0);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A630);
        goto LABEL_164;
      case 0x2B:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D4D0);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A638);
        goto LABEL_164;
      case 0x2C:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D490);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A618);
        goto LABEL_164;
      case 0x2D:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D4B0);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A628);
        goto LABEL_164;
      case 0x30:
        memset(&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>, 0, 24);
        src = (void *)RBX::Lua::throwable_lua_tostring(L, 3);
        v72 = strlen((const char *)src);
        if ( v72 < 0xFFFFFFFFFFFFFFF0LL )
        {
          v73 = (RBX::Lua::WeakThreadRef *)v72;
          if ( v72 >= 0x17 )
          {
            v78 = (v72 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v75 = src;
            v74 = (RBX::Lua::WeakThreadRef *)operator new(v78);
            v114.l_.a1_.t_.next = v74;
            *(_QWORD *)&v114.l_.a1_.t_.refs.v = v78 | 1;
            v114.l_.a1_.t_.previous = v73;
          }
          else
          {
            LOBYTE(v114.l_.a1_.t_.refs.v) = 2 * v72;
            v74 = (RBX::Lua::WeakThreadRef *)((char *)&v114.l_.a1_.t_.refs.v + 1);
            v75 = src;
            if ( !v72 )
              goto LABEL_181;
          }
          memcpy(v74, v75, (size_t)v73);
LABEL_181:
          *((_BYTE *)&v73->_vptr$WeakThreadRef + (_QWORD)v74) = 0;
          v79 = (*(__int64 (__fastcall **)(__int64, const RBX::Instance *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(*(_QWORD *)v22 + 112LL))(
                  v22,
                  v23,
                  &v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
          if ( (v114.l_.a1_.t_.refs.v & 1) != 0 )
            operator delete(v114.l_.a1_.t_.next);
          if ( !v79 )
          {
            v80 = *(_QWORD *)(v22 + 8);
            if ( (*(_BYTE *)v80 & 1) != 0 )
              v81 = *(_QWORD *)(v80 + 16);
            else
              v81 = v80 + 1;
            v105 = *(_QWORD *)(*(_QWORD *)(v22 + 64) + 8LL);
            if ( (*(_BYTE *)v105 & 1) != 0 )
              v106 = *(_QWORD *)(v105 + 16);
            else
              v106 = v105 + 1;
            RBX::throw_runtime_error(&stru_42B8FD.gap80[3], v81, v106);
          }
          goto LABEL_215;
        }
        std::__basic_string_common<true>::__throw_length_error(&v114.l_.a1_.t_.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
        goto LABEL_267;
      case 0x32:
        if ( lua_type(L, 3) )
        {
          v52 = (__int64 *)lua_touserdatatagged(L, 3, dword_2A0DF58);
          if ( !v52 )
LABEL_267:
            luaL_typerrorL(L, 3, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
          v53 = *v52;
          v54 = (volatile signed __int32 *)v52[1];
          if ( v54 )
            _InterlockedAdd(v54 + 2, 1u);
          else
            v54 = 0;
        }
        else
        {
          v54 = 0;
          v53 = 0;
        }
        (*(void (__fastcall **)(__int64, const RBX::Instance *, __int64))(*(_QWORD *)v22 + 152LL))(v22, v23, v53);
        if ( v54 )
        {
          if ( !_InterlockedSub(v54 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
            if ( !_InterlockedSub(v54 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
          }
        }
        goto LABEL_215;
      case 0x36:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D4E0);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A640);
        goto LABEL_164;
      case 0x37:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D4F0);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A648);
        goto LABEL_164;
      case 0x38:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D550);
        if ( v55 )
          goto LABEL_164;
        goto LABEL_255;
      case 0x39:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D560);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A658);
        goto LABEL_164;
      case 0x3C:
        v55 = lua_touserdatatagged(L, 3, dword_2A0D3E0);
        if ( !v55 )
          luaL_typerrorL(L, 3, off_285A5E8);
        goto LABEL_164;
      default:
        v95 = *(_QWORD *)(v22 + 8);
        if ( (*(_BYTE *)v95 & 1) != 0 )
          v96 = *(_QWORD *)(v95 + 16);
        else
          v96 = v95 + 1;
        v99 = *(_QWORD *)(v48 + 8);
        if ( (*(_BYTE *)v99 & 1) != 0 )
          v100 = *(_QWORD *)(v99 + 16);
        else
          v100 = v99 + 1;
        RBX::throw_runtime_error(&stru_42B8FD.gap80[3], v96, v100);
    }
  }
  v32 = v23->descriptor;
  if ( (*((_BYTE *)v32 + 724) & 8) == 0 )
  {
    v103 = *((_QWORD *)v32 + 1);
    if ( (*(_BYTE *)v103 & 1) != 0 )
      v104 = *(const char **)(v103 + 16);
    else
      v104 = (const char *)(v103 + 1);
    RBX::throw_runtime_error("Cannot change Parent of type %s", v104);
  }
  if ( !lua_type(L, 3) )
  {
    v34 = 0;
LABEL_75:
    v35 = 0;
    goto LABEL_76;
  }
  v33 = lua_touserdatatagged(L, 3, dword_2A0DF58);
  if ( !v33 )
    luaL_typerrorL(L, 3, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  v34 = *(RBX::Instance **)v33;
  v35 = (volatile signed __int32 *)*((_QWORD *)v33 + 1);
  if ( !v35 )
    goto LABEL_75;
  _InterlockedAdd(v35 + 2, 1u);
LABEL_76:
  if ( (*v4)->parent == v34 )
  {
    if ( !v35 )
      goto LABEL_216;
    v51 = v35 + 2;
    goto LABEL_92;
  }
  if ( v34 && (*((_DWORD *)v34->descriptor + 180) || v34->ancestorPermissionMask) )
    RBX::Instance::securityCheckMask(v34, &context);
  if ( stru_2A0ADD8.value )
  {
    v49 = *(&qword_2A0AE60 + (unsigned int)context.identity.type);
    if ( v49 )
      RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(
        v49,
        &stru_2AAD540,
        RBX::Reflection::Logging::ReflectedValueType::PropertyMutator,
        1u);
  }
  v50 = (RBX::Instance *)*v4;
  if ( v35 )
    _InterlockedAdd(v35 + 2, 1u);
  RBX::Instance::setParentInternal(v50, v34, 0);
  if ( v35 )
  {
    v51 = v35 + 2;
    if ( !_InterlockedSub(v35 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
LABEL_92:
    if ( !_InterlockedSub(v51, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
LABEL_216:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return 0;
}


// Address: 0x1198640 | Name: _ZN24YieldFunctionStateObject7executeEv
int __fastcall YieldFunctionStateObject::execute(YieldFunctionStateObject *this)
{
  lua_State *L; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  const RBX::Reflection::YieldFunctionDescriptor *desc; // r15
  boost::shared_ptr<YieldFunctionStateObject> v4; // rdx
  boost::arg<1> v5; // r8
  boost::shared_ptr<YieldFunctionStateObject> v6; // rdx
  boost::arg<1> v7; // r8
  void (__fastcall *v8)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v10; // rbx
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v12; // rbx
  volatile signed __int32 *v13; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  int immediateResults; // ebx
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,YieldFunctionStateObject,RBX::Reflection::Variant>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<YieldFunctionStateObject> >,boost::arg<1> > > v17; // [rsp+0h] [rbp-158h] BYREF
  _BYTE v18[24]; // [rsp+20h] [rbp-138h] BYREF
  char a1; // [rsp+38h] [rbp-120h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-118h]
  boost::function<void (RBX::Reflection::Variant)>_0 v21; // [rsp+48h] [rbp-110h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,YieldFunctionStateObject,std::string >,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<YieldFunctionStateObject> >,boost::arg<1> > > v22; // [rsp+68h] [rbp-F0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,YieldFunctionStateObject,RBX::Reflection::Variant>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<YieldFunctionStateObject> >,boost::arg<1> > > v23; // [rsp+88h] [rbp-D0h] BYREF
  _QWORD v24[2]; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-A0h]
  _BYTE v26[96]; // [rsp+C0h] [rbp-98h] BYREF
  int v27; // [rsp+120h] [rbp-38h]
  lua_State *v28; // [rsp+128h] [rbp-30h]
  unsigned __int64 v29; // [rsp+130h] [rbp-28h]

  v29 = __readfsqword(0x28u);
  this->isExecuting = 1;
  this->callingThreadId = RBX::Thread::currentThreadId();
  L = this->L;
  v24[1] = RBX::Reflection::Type::getSingleton<void>();
  v25 = 0;
  v24[0] = &off_289CB80;
  v27 = 1;
  v28 = L;
  px = this->instance.px;
  desc = this->desc;
  RBX::shared_from<YieldFunctionStateObject>(this);
  v4.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  v4.px = 0;
  boost::bind<void,YieldFunctionStateObject,RBX::Reflection::Variant,boost::shared_ptr<YieldFunctionStateObject>,boost::arg<1>>(
    &v23,
    YieldFunctionStateObject::onReturnResult,
    v4,
    v5);
  boost::function<void ()(RBX::Reflection::Variant)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,YieldFunctionStateObject,RBX::Reflection::Variant>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<YieldFunctionStateObject>>,boost::arg<1>>>>(
    &v21,
    v17,
    (boost::enable_if_c<true,int>::type)&v23);
  RBX::shared_from<YieldFunctionStateObject>(this);
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(&v17.f_.f_ + 1);
  v6.px = 0;
  boost::bind<void,YieldFunctionStateObject,std::string,boost::shared_ptr<YieldFunctionStateObject>,boost::arg<1>>(
    &v22,
    (void (*)(YieldFunctionStateObject *, std::string))YieldFunctionStateObject::onRaiseException,
    v6,
    v7);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf1<void,YieldFunctionStateObject,std::string>,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<YieldFunctionStateObject>>,boost::arg<1>>>>(
    (boost::function<void (std::string)>_0 *)&v17.l_.a1_.t_.pn,
    (boost::_bi::bind_t<void,boost::_mfi::mf1<void,YieldFunctionStateObject,std::string >,boost::_bi::list2<boost::_bi::value<boost::shared_ptr<YieldFunctionStateObject> >,boost::arg<1> > >)v17,
    (boost::enable_if_c<true,int>::type)&v22);
  (*(void (__fastcall **)(const RBX::Reflection::YieldFunctionDescriptor *, boost::shared_ptr<RBX::Instance>::element_type *, _QWORD *, boost::function<void (RBX::Reflection::Variant)>_0 *, boost::detail::shared_count *))(*(_QWORD *)desc + 16LL))(
    desc,
    px,
    v24,
    &v21,
    &v17.l_.a1_.t_.pn);
  if ( v17.l_.a1_.t_.pn.pi_ )
  {
    if ( ((__int64)v17.l_.a1_.t_.pn.pi_ & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v17.l_.a1_.t_.pn.pi_
                                                            & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(v18, v18, 2);
    }
    v17.l_.a1_.t_.pn.pi_ = 0;
  }
  pi = v22.l_.a1_.t_.pn.pi_;
  if ( v22.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v22.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = (volatile signed __int32 *)v17.l_.a1_.t_.px;
  if ( v17.l_.a1_.t_.px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&v17.l_.a1_.t_.px->weak_this_.pn, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( v21.vtable )
  {
    if ( ((__int64)v21.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v21.functor, &v21.functor, 2);
    }
    v21.vtable = 0;
  }
  v12 = v23.l_.a1_.t_.pn.pi_;
  if ( v23.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v23.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  v13 = v20;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  this->isExecuting = 0;
  v14 = this->instance.pn.pi_;
  this->instance = 0;
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  if ( this->immediateResults == -1 )
    immediateResults = lua_yield(this->L, 0);
  else
    immediateResults = this->immediateResults;
  v24[0] = &off_289D5D0;
  if ( v25 )
    (*(void (__fastcall **)(_BYTE *))(v25 + 16))(v26);
  return immediateResults;
}


// Address: 0x1198cc0 | Name: _ZN24YieldFunctionStateObject14onReturnResultEN3RBX10Reflection7VariantE
// local variable allocation has failed, the output may be wrong!
void __fastcall YieldFunctionStateObject::onReturnResult(
        YieldFunctionStateObject *this,
        const RBX::Reflection::Variant *a2)
{
  __int64 callingThreadId; // r15
  RBX::Lua::detail::LiveThreadRef *px; // r15
  RBX::ScriptContext *Context; // rax
  boost::detail::sp_counted_base *pi; // rcx OVERLAPPED
  boost::shared_ptr<const RBX::Reflection::Tuple> *p_arguments; // rdx
  boost::detail::sp_counted_base *v7; // rbx
  RBX::Lua::detail::LiveThreadRef *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  RBX::Lua::ThreadRef thread; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> arguments; // [rsp+10h] [rbp-38h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v12; // [rsp+20h] [rbp-28h] BYREF

  this->reentrancyCheck = 1;
  if ( this->isExecuting && (callingThreadId = this->callingThreadId, callingThreadId == RBX::Thread::currentThreadId()) )
  {
    this->immediateResults = RBX::Lua::LuaArguments::pushReturnValue(a2, this->L);
  }
  else
  {
    px = this->thread.px->liveThreadRef.px;
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( px )
    {
      _InterlockedAdd(&px->refs.v, 1u);
      if ( px->L )
      {
        RBX::Lua::LuaArguments::convertToReturnValues((boost::shared_ptr<RBX::Reflection::Tuple> *)&v12, a2);
        Context = RBX::ScriptContext::getContext(px->L);
        thread.liveThreadRef.px = px;
        _InterlockedAdd(&px->refs.v, 1u);
        pi = v12.pn.pi_;
        arguments = v12;
        if ( v12.pn.pi_ )
          _InterlockedAdd(&v12.pn.pi_->use_count_, 1u);
        p_arguments = &arguments;
        RBX::ScriptContext::scheduleResume(
          Context,
          (RBX::Lua::ThreadRef)&thread,
          *(boost::shared_ptr<const RBX::Reflection::Tuple> *)(&pi - 1));
        v7 = arguments.pn.pi_;
        if ( arguments.pn.pi_ )
        {
          if ( !_InterlockedSub(&arguments.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
            if ( !_InterlockedSub(&v7->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
          }
        }
        v8 = thread.liveThreadRef.px;
        if ( thread.liveThreadRef.px && !_InterlockedSub(&thread.liveThreadRef.px->refs.v, 1u) )
        {
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v8);
          operator delete(v8);
        }
        _InterlockedSub(&dword_29D54F0, 1u);
        v9 = v12.pn.pi_;
        if ( v12.pn.pi_ )
        {
          if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
            if ( !_InterlockedSub(&v9->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
          }
        }
      }
      if ( !_InterlockedSub(&px->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
        operator delete(px);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
}


// Address: 0x1199150 | Name: _ZN24YieldFunctionStateObject16onRaiseExceptionENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void __fastcall YieldFunctionStateObject::onRaiseException(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  volatile signed __int32 *v3; // r12
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::DataModel *v6; // r15
  __int64 v7; // rax
  int v8; // r8d
  int v9; // r9d
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  void (__fastcall *v13)(char *, char *, __int64); // rax
  __int64 v14; // rdi
  boost::detail::function::vtable_base *vtable; // rdi
  void *exception; // rbx
  RBX::DataModel::Task task; // [rsp+0h] [rbp-88h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+20h] [rbp-68h] BYREF
  char v19[8]; // [rsp+28h] [rbp-60h] BYREF
  int v20; // [rsp+30h] [rbp-58h]
  void *v21; // [rsp+38h] [rbp-50h]
  char v22; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h]
  char v24; // [rsp+50h] [rbp-38h]
  void *ptr; // [rsp+60h] [rbp-28h]

  *(_BYTE *)(a1 + 88) = 1;
  if ( *(_BYTE *)(a1 + 80) )
  {
    v2 = *(_QWORD *)(a1 + 72);
    if ( v2 == RBX::Thread::currentThreadId() )
    {
      exception = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, a2);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  v3 = *(volatile signed __int32 **)(a1 + 32);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = *(RBX::DataModel **)(a1 + 24);
        if ( v6 )
        {
          v7 = *(_QWORD *)(a1 + 16);
          task.vtable = (boost::detail::function::vtable_base *)v7;
          if ( v7 )
            _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
          std::string::basic_string(&task.functor, a2);
          boost::bind<void,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,std::string,boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,std::string>(
            (unsigned int)&v22,
            (unsigned int)YieldFunctionStateObject::resumeThreadWithException,
            (unsigned int)&task,
            (unsigned int)&task.functor,
            v8,
            v9,
            (__int64)task.vtable,
            (__int64)task.functor.obj_ptr,
            task.functor.type.const_qualified,
            *((_DWORD *)&task.functor.data + 4),
            *(void **)taskType,
            v19[0],
            v20,
            v21);
          boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::intrusive_ptr<RBX::Lua::WeakThreadRef>,std::string),boost::_bi::list2<boost::_bi::value<boost::intrusive_ptr<RBX::Lua::WeakThreadRef>>,boost::_bi::value<std::string>>>>(
            (unsigned int)taskType,
            (unsigned int)&v22,
            0,
            v10,
            v11,
            v12,
            task.vtable,
            (__int64)task.functor.obj_ptr,
            task.functor.type.const_qualified,
            *((_DWORD *)&task.functor.data + 4),
            *(void **)taskType);
          RBX::DataModel::submitTask(v6, task, (RBX::DataModelJob::TaskType)taskType);
          if ( *(_QWORD *)taskType )
          {
            if ( (taskType[0] & 1) == 0 )
            {
              v13 = *(void (__fastcall **)(char *, char *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
              if ( v13 )
                v13(v19, v19, 2);
            }
            *(_QWORD *)taskType = 0;
          }
          if ( (v24 & 1) != 0 )
            operator delete(ptr);
          v14 = v23;
          if ( v23 && !_InterlockedSub((volatile signed __int32 *)(v23 + 8), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          if ( (task.functor.data & 1) != 0 )
            operator delete(task.functor.bound_memfunc_ptr.obj_ptr);
          vtable = task.vtable;
          if ( task.vtable && !_InterlockedSub((volatile signed __int32 *)&task.vtable[1], 1u) )
            (*((void (__fastcall **)(boost::detail::function::vtable_base *))vtable->manager + 2))(vtable);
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


// Address: 0x1199c20 | Name: _ZN24YieldFunctionStateObject25resumeThreadWithExceptionEN5boost13intrusive_ptrIN3RBX3Lua13WeakThreadRefEEENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall YieldFunctionStateObject::resumeThreadWithException(__int64 a1, const std::string *a2)
{
  RBX::Lua::detail::LiveThreadRef *v2; // rbx
  lua_State *L; // rdi

  v2 = *(RBX::Lua::detail::LiveThreadRef **)(*(_QWORD *)a1 + 32LL);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v2 )
  {
    _InterlockedAdd(&v2->refs.v, 1u);
    L = v2->L;
    if ( L )
      RBX::ScriptContext::resumeThreadWithException(L, a2);
    if ( !_InterlockedSub(&v2->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v2);
      operator delete(v2);
    }
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x119aaf0 | Name: _ZN24YieldFunctionStateObjectC2EPKN3RBX10Reflection23YieldFunctionDescriptorEN5boost10shared_ptrINS0_8InstanceEEEP9lua_State
void __fastcall YieldFunctionStateObject::YieldFunctionStateObject(
        YieldFunctionStateObject *this,
        const RBX::Reflection::YieldFunctionDescriptor *desc,
        boost::shared_ptr<RBX::Instance> instance,
        lua_State *L)
{
  lua_State *pi; // r13
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  RBX::Lua::WeakThreadRef *v7; // rbx
  boost::detail::sp_counted_base *v8; // rax
  RBX::Instance *Context; // rax
  RBX::DataModel *v10; // rsi
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rdi
  boost::weak_ptr<RBX::DataModel>::element_type *v13; // [rsp+0h] [rbp-38h] BYREF
  boost::detail::sp_counted_base *v14; // [rsp+8h] [rbp-30h]

  pi = (lua_State *)instance.pn.pi_;
  px = instance.px;
  this->boost::enable_shared_from_this<YieldFunctionStateObject> = 0;
  v7 = (RBX::Lua::WeakThreadRef *)operator new(0x30u);
  RBX::Lua::WeakThreadRef::WeakThreadRef(v7, pi);
  this->thread.px = v7;
  _InterlockedAdd(&v7->refs.v, 1u);
  this->dm = 0;
  this->instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)px->_vptr$EventSource;
  v8 = (boost::detail::sp_counted_base *)px->weak_this_.px;
  this->instance.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  this->desc = desc;
  this->L = pi;
  this->immediateResults = -1;
  this->reentrancyCheck = 0;
  Context = (RBX::Instance *)RBX::ScriptContext::getContext(pi);
  v10 = RBX::DataModel::get(Context);
  RBX::shared_from<RBX::DataModel>(&v13, v10);
  this->dm.px = v13;
  v11 = v14;
  v12 = this->dm.pn.pi_;
  if ( v14 != v12 )
  {
    if ( v14 )
    {
      _InterlockedAdd(&v14->weak_count_, 1u);
      v12 = this->dm.pn.pi_;
    }
    if ( v12 && !_InterlockedSub(&v12->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    this->dm.pn.pi_ = v11;
    v11 = v14;
  }
  if ( v11 && !_InterlockedSub(&v11->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
    if ( !_InterlockedSub(&v11->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  }
}


// Address: 0x119ad60 | Name: _ZN24YieldFunctionStateObjectD2Ev
void __fastcall YieldFunctionStateObject::~YieldFunctionStateObject(YieldFunctionStateObject *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v3; // rdi
  RBX::Lua::WeakThreadRef *px; // rdi
  boost::detail::sp_counted_base *v5; // rdi

  pi = this->instance.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v3 = this->dm.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  px = this->thread.px;
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
    (*((void (__fastcall **)(RBX::Lua::WeakThreadRef *))px->_vptr$WeakThreadRef + 2))(px);
  v5 = this->weak_this_.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  }
}


// Address: 0x119c3b0 | Name: _GLOBAL__sub_I_LuaInstanceBridge.cpp
void __cdecl GLOBAL__sub_I_LuaInstanceBridge_cpp()
{
  qword_2A0DFC0 = (__int64)boost::system::generic_category();
  qword_2A0DFC8 = (__int64)boost::system::generic_category();
  qword_2A0DFD0 = (__int64)boost::system::system_category();
  xmmword_2A0DFE0 = 0;
  qword_2A0DFF0 = 0;
  qword_2A0DFF0 = (__int64)operator new(0x30u);
  xmmword_2A0DFE0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A0DFF0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A0DFE0, &dso_handle);
}


