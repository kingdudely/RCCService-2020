// Address: 0x1d39c90 | Name: _ZN3RBX8Instance6luaIsAEP9lua_State
int __fastcall RBX::Instance::luaIsA(RBX::Instance *this, lua_State_0 *L)
{
  TString *v3; // rax
  const RBX::Name *atom; // rsi
  _BOOL4 isA; // esi
  int v6; // eax
  const char *p_testName; // rsi
  unsigned __int8 v8; // al
  char v10; // [rsp+8h] [rbp-30h] BYREF
  char testName; // [rsp+9h] [rbp-2Fh] BYREF
  void *v12; // [rsp+18h] [rbp-20h]

  v3 = lua_tostringobject(L, 2);
  if ( v3 )
  {
    atom = v3->tsv.atom;
    if ( atom )
      isA = RBX::Reflection::ClassDescriptor::isA(this->descriptor, atom);
    else
      isA = 0;
    lua_pushboolean(L, isA);
  }
  else
  {
    v6 = lua_gettop(L);
    RBX::Reflection::LuaArgHelper<std::string,void>::get((__int64)&v10, L, 1u, 1u, v6 - 1);
    if ( (v10 & 1) != 0 )
      p_testName = (const char *)v12;
    else
      p_testName = &testName;
    v8 = RBX::Reflection::ClassDescriptor::isA((__int64)this->descriptor, p_testName);
    lua_pushboolean(L, v8);
    if ( (v10 & 1) != 0 )
      operator delete(v12);
  }
  return 1;
}


// Address: 0x1d39db0 | Name: _ZN3RBX8Instance21findFirstChildOfClassERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::Instance::findFirstChildOfClass(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Instance *this,
        const std::string *className)
{
  RBX::Instance *FirstChildOfType; // rax

  FirstChildOfType = RBX::Instance::findFirstChildOfType(this, className);
  RBX::shared_from<RBX::Instance>(a1, FirstChildOfType);
  return a1;
}


// Address: 0x1d39dd0 | Name: _ZN3RBX8Instance6removeEv
void __fastcall RBX::Instance::remove(RBX::Instance *this)
{
  RBX::Instance ***px; // r14
  boost::detail::sp_counted_base *pi; // r15
  RBX::Instance **v3; // rbx
  RBX::Instance **i; // r14

  px = (RBX::Instance ***)this->children.object.px;
  pi = this->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::Instance::setParentInternal(this, 0, 0);
  if ( px )
  {
    v3 = *px;
    for ( i = px[1]; i != v3; v3 += 2 )
      RBX::Instance::remove(*v3);
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1d39ea0 | Name: _ZN3RBX8Instance21destroyAllChildrenLuaEv
void __fastcall RBX::Instance::destroyAllChildrenLua(RBX::Instance *this)
{
  _QWORD *i; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  volatile signed __int32 *v5; // rbx

  for ( i = this->children.object.px; i; i = this->children.object.px )
  {
    v3 = i[1];
    v4 = *(_QWORD *)(v3 - 16);
    v5 = *(volatile signed __int32 **)(v3 - 8);
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL))(v4);
    if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
}


// Address: 0x1d39f60 | Name: _ZN3RBX8Instance14getDescendantsEP9lua_State
int __fastcall RBX::Instance::getDescendants(RBX::Instance *this, lua_State_0 *L)
{
  __int64 v2; // rax
  _QWORD *px; // rax
  __int64 v5; // rsi
  int len[5]; // [rsp+0h] [rbp-14h] BYREF

  len[0] = HIDWORD(v2);
  px = this->children.object.px;
  if ( px )
    v5 = (px[1] - *px) >> 4;
  else
    LODWORD(v5) = 0;
  lua_createtable(L, v5, 0);
  len[0] = 0;
  RBX::recurseDescendants(L, len, this);
  return 1;
}


// Address: 0x1d39fc0 | Name: _ZN3RBX8Instance12waitForChildEP9lua_State
int __fastcall RBX::Instance::waitForChild(RBX::Instance *this, lua_State_0 *L)
{
  int v4; // esi
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  bool Double; // r15
  RBX::Instance *ConstFirstChildByName; // rax
  volatile signed __int32 *holder; // rbx
  int v12; // ebx
  int v13; // edx
  void *v14; // rcx
  RBX::ScriptContext *Context; // rbx
  size_t v16; // r8
  const void *v17; // r9
  RBX::OnDemandInstance *px; // r12
  RBX::OnDemandInstance *v19; // rdi
  RBX::ScriptContext *i; // rax
  __int64 v21; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TimerService *v23; // rax
  RBX::OnDemandInstance *type; // rcx
  rbx::signals::slot_base *v25; // rax
  volatile signed __int32 *v26; // rdi
  volatile signed __int32 *v27; // rbx
  _DWORD *v28; // rbx
  const rbx::implementation::type_holder *v29; // rax
  __int64 v30; // rax
  volatile signed __int32 *v31; // rax
  volatile signed __int32 *v32; // rdi
  __int64 v33; // rax
  __int64 v34; // rax
  char *v35; // rsi
  unsigned __int64 obj_ptr; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // ecx
  int v40; // r8d
  int v41; // r9d
  void (__fastcall *v42)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v43; // rdi
  const rbx::implementation::type_holder *v44; // rdi
  volatile signed __int32 *v45; // rdi
  rbx::signals::slot_base *v46; // rdi
  __int64 v47; // rdi
  volatile signed __int32 *v48; // rdi
  rbx::signals::slot_base *v49; // rdi
  __int64 v50; // rdi
  rbx::signals::slot_base *v51; // rdi
  rbx::signals::slot_base *v52; // rdi
  __int64 v53; // rdi
  void (__fastcall *v54)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  rbx::signals::slot_base *v55; // rdi
  rbx::signals::slot_base *v56; // rdi
  __int64 v57; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v58; // rdi
  __int64 v59; // rbx
  rbx::signals::slot_base *v60; // rax
  rbx::signals::slot_base *v61; // rdi
  rbx::signals::slot_base *v62; // rdi
  RBX *v64; // rbx
  RBX *exception; // rbx
  boost::function0<void>_0 func; // [rsp+0h] [rbp-6B8h] BYREF
  double seconds; // [rsp+20h] [rbp-698h] BYREF
  RBX::Instance v68; // [rsp+28h] [rbp-690h] BYREF
  RBX::TimerService *v69; // [rsp+A8h] [rbp-610h]
  boost::function0<void>_0 v70; // [rsp+B0h] [rbp-608h] BYREF
  __int128 v71; // [rsp+D0h] [rbp-5E8h] BYREF
  void *v72[3]; // [rsp+E0h] [rbp-5D8h] BYREF
  RBX::Lua::WeakThreadRef v73; // [rsp+F8h] [rbp-5C0h] BYREF
  RBX::OnDemandInstance *v74; // [rsp+128h] [rbp-590h]
  rbx::signals::slot_base *v75; // [rsp+130h] [rbp-588h]
  int v76; // [rsp+138h] [rbp-580h]
  _BYTE v77[16]; // [rsp+140h] [rbp-578h] BYREF
  void *v78; // [rsp+150h] [rbp-568h]
  RBX::Lua::WeakThreadRef v79; // [rsp+158h] [rbp-560h] BYREF
  RBX::OnDemandInstance *v80; // [rsp+188h] [rbp-530h]
  rbx::signals::slot_base *v81; // [rsp+190h] [rbp-528h]
  int v82; // [rsp+198h] [rbp-520h]
  __int128 v83; // [rsp+1A0h] [rbp-518h] BYREF
  void *v84[3]; // [rsp+1B0h] [rbp-508h] BYREF
  RBX::Lua::WeakThreadRef v85; // [rsp+1C8h] [rbp-4F0h] BYREF
  RBX::OnDemandInstance *v86; // [rsp+1F8h] [rbp-4C0h]
  rbx::signals::slot_base *v87; // [rsp+200h] [rbp-4B8h]
  int v88; // [rsp+208h] [rbp-4B0h]
  _BYTE v89[16]; // [rsp+210h] [rbp-4A8h] BYREF
  void *v90; // [rsp+220h] [rbp-498h]
  RBX::Lua::WeakThreadRef v91; // [rsp+228h] [rbp-490h] BYREF
  RBX::OnDemandInstance *v92; // [rsp+258h] [rbp-460h]
  volatile signed __int32 *v93; // [rsp+260h] [rbp-458h]
  int v94; // [rsp+268h] [rbp-450h]
  __int128 v95; // [rsp+270h] [rbp-448h] BYREF
  void *v96[3]; // [rsp+280h] [rbp-438h] BYREF
  RBX::Lua::WeakThreadRef v97; // [rsp+298h] [rbp-420h] BYREF
  RBX::OnDemandInstance *v98; // [rsp+2C8h] [rbp-3F0h]
  rbx::signals::slot_base *v99; // [rsp+2D0h] [rbp-3E8h]
  int v100; // [rsp+2D8h] [rbp-3E0h]
  _BYTE v101[16]; // [rsp+2E0h] [rbp-3D8h] BYREF
  void *v102; // [rsp+2F0h] [rbp-3C8h]
  RBX::Lua::WeakThreadRef v103; // [rsp+2F8h] [rbp-3C0h] BYREF
  RBX::OnDemandInstance *v104; // [rsp+328h] [rbp-390h]
  volatile signed __int32 *v105; // [rsp+330h] [rbp-388h]
  int v106; // [rsp+338h] [rbp-380h]
  _BYTE v107[16]; // [rsp+340h] [rbp-378h] BYREF
  void *v108; // [rsp+350h] [rbp-368h]
  boost::function0<void>_0 v109; // [rsp+358h] [rbp-360h] BYREF
  __int128 v110; // [rsp+378h] [rbp-340h]
  _BYTE v111[16]; // [rsp+388h] [rbp-330h] BYREF
  void *v112; // [rsp+398h] [rbp-320h]
  RBX::Lua::WeakThreadRef v113; // [rsp+3A0h] [rbp-318h] BYREF
  RBX::OnDemandInstance *v114; // [rsp+3D0h] [rbp-2E8h]
  rbx::signals::slot_base *v115; // [rsp+3D8h] [rbp-2E0h]
  int v116; // [rsp+3E0h] [rbp-2D8h]
  _BYTE v117[16]; // [rsp+3E8h] [rbp-2D0h] BYREF
  void *v118; // [rsp+3F8h] [rbp-2C0h]
  RBX::Lua::WeakThreadRef v119; // [rsp+400h] [rbp-2B8h] BYREF
  RBX::OnDemandInstance *v120; // [rsp+430h] [rbp-288h]
  rbx::signals::slot_base *v121; // [rsp+438h] [rbp-280h]
  int v122; // [rsp+440h] [rbp-278h]
  _BYTE v123[16]; // [rsp+448h] [rbp-270h] BYREF
  void *v124; // [rsp+458h] [rbp-260h]
  RBX::Lua::WeakThreadRef v125; // [rsp+460h] [rbp-258h] BYREF
  RBX::OnDemandInstance *v126; // [rsp+490h] [rbp-228h]
  rbx::signals::slot_base *v127; // [rsp+498h] [rbp-220h]
  int v128; // [rsp+4A0h] [rbp-218h]
  char v129[8]; // [rsp+4A8h] [rbp-210h] BYREF
  RBX::Lua::WeakThreadRef v130; // [rsp+4B0h] [rbp-208h] BYREF
  char v131; // [rsp+4E0h] [rbp-1D8h]
  void *v132; // [rsp+4F0h] [rbp-1C8h]
  RBX::Lua::WeakThreadRef v133; // [rsp+4F8h] [rbp-1C0h] BYREF
  RBX::Lua::LuaArguments v134; // [rsp+528h] [rbp-190h] BYREF
  RBX::Reflection::Variant value; // [rsp+5B0h] [rbp-108h] BYREF
  _BYTE v136[16]; // [rsp+620h] [rbp-98h] BYREF
  void *v137; // [rsp+630h] [rbp-88h]
  RBX::Lua::WeakThreadRef v138; // [rsp+638h] [rbp-80h] BYREF
  RBX::OnDemandInstance *v139; // [rsp+668h] [rbp-50h]
  volatile signed __int32 *v140; // [rsp+670h] [rbp-48h]
  int v141; // [rsp+678h] [rbp-40h]
  unsigned __int64 v142; // [rsp+680h] [rbp-38h]

  v142 = __readfsqword(0x28u);
  v134.returnValue._type = RBX::Reflection::Type::getSingleton<void>();
  v134.returnValue.value.holder = 0;
  v134._vptr$Arguments = (int (**)(void))&off_289CB80;
  v134.offset = 1;
  v134.L = L;
  memset(&func, 0, 24);
  if ( !RBX::Lua::LuaArguments::getString(&v134, 1, (std::string *)&func) )
  {
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    if ( !RBX::Lua::LuaArguments::getVariant(&v134, 1, &value) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument 1 missing or nil");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v4 = (unsigned int)RBX::Reflection::Variant::convert<std::string>(&value);
    std::string::operator=((soap *)&func, v4, v5, v6, v7, v8);
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  seconds = 0.0;
  Double = RBX::Lua::LuaArguments::getDouble(&v134, 2, &seconds);
  if ( seconds <= 0.0 && Double )
  {
    v64 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v64, "illegal argument #2 (timeOut must be greater than 0)");
    __cxa_throw(
      v64,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(this, (const std::string *)&func);
  if ( ConstFirstChildByName )
  {
    RBX::shared_from<RBX::Instance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&value,
      ConstFirstChildByName);
    RBX::Lua::InstanceBridge::push(L, (const boost::shared_ptr<RBX::Instance> *)&value);
    holder = (volatile signed __int32 *)value.value.holder;
    if ( value.value.holder )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&value.value.holder->moveConstruct, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 16LL))(holder);
        if ( !_InterlockedSub(holder + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
      }
    }
    v12 = 1;
    if ( ((__int64)func.vtable & 1) == 0 )
      goto LABEL_181;
LABEL_180:
    operator delete(*((void **)&func.functor.data + 1));
    goto LABEL_181;
  }
  Context = RBX::ScriptContext::getContext(L);
  px = this->onDemandPtr.px;
  if ( !px )
  {
    px = (RBX::OnDemandInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 6))(this);
    v19 = this->onDemandPtr.px;
    this->onDemandPtr.px = px;
    if ( v19 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v19 + 8LL))(v19);
      px = this->onDemandPtr.px;
    }
  }
  memset(&v68.descriptor, 0, 24);
  *(_DWORD *)&v68.archivable = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  v68.guid = (RBX::Guid)&off_28A1B10;
  memset(&v68.name, 0, 48);
  std::string::operator=((soap *)&v68.descriptor, (int)&func, v13, v14, v16, v17);
  RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)&value, L);
  RBX::Lua::WeakThreadRef::operator=((RBX::Lua::WeakThreadRef *)&v68.guid, (const RBX::Lua::WeakThreadRef *)&value);
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)&value);
  std::string::basic_string(v123, &v68.descriptor);
  RBX::Lua::WeakThreadRef::WeakThreadRef(&v125, (const RBX::Lua::WeakThreadRef *)&v68.guid);
  v126 = v68.onDemandPtr.px;
  v127 = v68.ancestryChangedSignal.head.px;
  if ( v68.ancestryChangedSignal.head.px )
    _InterlockedAdd((volatile signed __int32 *)&v68.ancestryChangedSignal.head.px->call + 1, 1u);
  v128 = (int)v68.propertyChangedSignal.head.px;
  for ( i = (RBX::ScriptContext *)*((_QWORD *)Context + 11); i; i = (RBX::ScriptContext *)*((_QWORD *)i + 11) )
    Context = i;
  v21 = *((_QWORD *)Context + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v23 = RBX::ServiceProvider::create<RBX::TimerService>(Context);
    if ( v23 )
    {
      v69 = v23;
      RBX::shared_from<RBX::TimerService>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&value, v23);
      type = (RBX::OnDemandInstance *)value._type;
      v25 = (rbx::signals::slot_base *)value.value.holder;
      if ( value.value.holder )
        _InterlockedAdd((volatile signed __int32 *)&value.value.holder->moveConstruct + 1, 1u);
      v68.onDemandPtr.px = type;
      v26 = (volatile signed __int32 *)&v68.ancestryChangedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
      v68.ancestryChangedSignal.head.px = v25;
      if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      v27 = (volatile signed __int32 *)value.value.holder;
      if ( value.value.holder )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&value.value.holder->moveConstruct, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
          if ( !_InterlockedSub(v27 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
        }
      }
      if ( Double )
      {
        RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v68, this);
        v110 = *(_OWORD *)&v68._vptr$EventSource;
        if ( v68.weak_this_.px )
          _InterlockedAdd((volatile signed __int32 *)&v68.weak_this_.px->weak_this_.px + 1, 1u);
        std::string::basic_string(v111, &v68.descriptor);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v113, (const RBX::Lua::WeakThreadRef *)&v68.guid);
        v114 = v68.onDemandPtr.px;
        v115 = v68.ancestryChangedSignal.head.px;
        if ( v68.ancestryChangedSignal.head.px )
          _InterlockedAdd((volatile signed __int32 *)&v68.ancestryChangedSignal.head.px->call + 1, 1u);
        v116 = (int)v68.propertyChangedSignal.head.px;
        std::string::basic_string(v117, v123);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v119, &v125);
        v120 = v126;
        v121 = v127;
        if ( v127 )
          _InterlockedAdd((volatile signed __int32 *)&v127->call + 1, 1u);
        v122 = v128;
        v70.vtable = 0;
        v71 = v110;
        if ( *((_QWORD *)&v110 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v110 + 1) + 12LL), 1u);
        std::string::basic_string(v72, v111);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v73, &v113);
        v74 = v114;
        v75 = v115;
        if ( v115 )
          _InterlockedAdd((volatile signed __int32 *)&v115->call + 1, 1u);
        v76 = v116;
        std::string::basic_string(v77, v117);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v79, &v119);
        v80 = v120;
        v81 = v121;
        if ( v121 )
          _InterlockedAdd((volatile signed __int32 *)&v121->call + 1, 1u);
        v82 = v122;
        v83 = v71;
        if ( *((_QWORD *)&v71 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v71 + 1) + 12LL), 1u);
        std::string::basic_string(v84, v72);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v85, &v73);
        v86 = v74;
        v87 = v75;
        if ( v75 )
          _InterlockedAdd((volatile signed __int32 *)&v75->call + 1, 1u);
        v88 = v76;
        std::string::basic_string(v89, v77);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v91, &v79);
        v92 = v80;
        v93 = (volatile signed __int32 *)&v81->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
        if ( v81 )
          _InterlockedAdd((volatile signed __int32 *)&v81->call + 1, 1u);
        v94 = v82;
        v95 = v83;
        if ( *((_QWORD *)&v83 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 12LL), 1u);
        std::string::basic_string(v96, v84);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v97, &v85);
        v98 = v86;
        v99 = v87;
        if ( v87 )
          _InterlockedAdd((volatile signed __int32 *)&v87->call + 1, 1u);
        v100 = v88;
        std::string::basic_string(v101, v89);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v103, &v91);
        v104 = v92;
        v105 = v93;
        if ( v93 )
          _InterlockedAdd(v93 + 3, 1u);
        v106 = v94;
        *(_OWORD *)&value._type = v95;
        if ( *((_QWORD *)&v95 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v95 + 1) + 12LL), 1u);
        std::string::basic_string(value.value.data, v96);
        RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)&value.value.data[24], &v97);
        *(_QWORD *)&value.value.data[72] = v98;
        *(_QWORD *)&value.value.data[80] = v99;
        if ( v99 )
          _InterlockedAdd((volatile signed __int32 *)&v99->call + 1, 1u);
        *(_DWORD *)&value.value.data[88] = v100;
        std::string::basic_string(v136, v101);
        RBX::Lua::WeakThreadRef::WeakThreadRef(&v138, &v103);
        v139 = v104;
        v140 = v105;
        if ( v105 )
          _InterlockedAdd(v105 + 3, 1u);
        v141 = v106;
        v28 = operator new(0xD0u);
        *(_QWORD *)v28 = value._type;
        v29 = value.value.holder;
        *((_QWORD *)v28 + 1) = value.value.holder;
        if ( v29 )
          _InterlockedAdd((volatile signed __int32 *)&v29->moveConstruct + 1, 1u);
        std::string::basic_string(v28 + 4, value.value.data);
        RBX::Lua::WeakThreadRef::WeakThreadRef(
          (RBX::Lua::WeakThreadRef *)(v28 + 10),
          (const RBX::Lua::WeakThreadRef *)&value.value.data[24]);
        *((_QWORD *)v28 + 11) = *(_QWORD *)&value.value.data[72];
        v30 = *(_QWORD *)&value.value.data[80];
        *((_QWORD *)v28 + 12) = *(_QWORD *)&value.value.data[80];
        if ( v30 )
          _InterlockedAdd((volatile signed __int32 *)(v30 + 12), 1u);
        v28[26] = *(_DWORD *)&value.value.data[88];
        std::string::basic_string(v28 + 28, v136);
        RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)(v28 + 34), &v138);
        *((_QWORD *)v28 + 23) = v139;
        v31 = v140;
        *((_QWORD *)v28 + 24) = v140;
        if ( v31 )
        {
          _InterlockedAdd(v31 + 3, 1u);
          v32 = v140;
          v28[50] = v141;
          v70.functor.obj_ptr = v28;
          if ( v32 && !_InterlockedSub(v32 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
        }
        else
        {
          v28[50] = v141;
          v70.functor.obj_ptr = v28;
        }
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v138);
        if ( (v136[0] & 1) != 0 )
          operator delete(v137);
        v43 = *(_QWORD *)&value.value.data[80];
        if ( *(_QWORD *)&value.value.data[80]
          && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&value.value.data[80] + 12LL), 1u) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 24LL))(v43);
        }
        RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)&value.value.data[24]);
        if ( (value.value.data[0] & 1) != 0 )
          operator delete(*(void **)&value.value.data[16]);
        v44 = value.value.holder;
        if ( value.value.holder
          && !_InterlockedSub((volatile signed __int32 *)&value.value.holder->moveConstruct + 1, 1u) )
        {
          (*((void (__fastcall **)(const rbx::implementation::type_holder *))v44->construct + 3))(v44);
        }
        v45 = v105;
        if ( v105 && !_InterlockedSub(v105 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v103);
        if ( (v101[0] & 1) != 0 )
          operator delete(v102);
        v46 = v99;
        if ( v99 && !_InterlockedSub((volatile signed __int32 *)&v99->call + 1, 1u) )
          (*(void (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&v46->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                            + 24LL))(v46);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v97);
        if ( ((__int64)v96[0] & 1) != 0 )
          operator delete(v96[2]);
        v47 = *((_QWORD *)&v95 + 1);
        if ( *((_QWORD *)&v95 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v95 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 24LL))(v47);
        v48 = v93;
        if ( v93 && !_InterlockedSub(v93 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v91);
        if ( (v89[0] & 1) != 0 )
          operator delete(v90);
        v49 = v87;
        if ( v87 && !_InterlockedSub((volatile signed __int32 *)&v87->call + 1, 1u) )
          (*(void (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&v49->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                            + 24LL))(v49);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v85);
        if ( ((__int64)v84[0] & 1) != 0 )
          operator delete(v84[2]);
        v50 = *((_QWORD *)&v83 + 1);
        if ( *((_QWORD *)&v83 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 24LL))(v50);
        v70.vtable = (boost::detail::function::vtable_base *)off_2998B58;
        v51 = v81;
        if ( v81 && !_InterlockedSub((volatile signed __int32 *)&v81->call + 1, 1u) )
          (*(void (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&v51->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                            + 24LL))(v51);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v79);
        if ( (v77[0] & 1) != 0 )
          operator delete(v78);
        v52 = v75;
        if ( v75 && !_InterlockedSub((volatile signed __int32 *)&v75->call + 1, 1u) )
          (*(void (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&v52->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                            + 24LL))(v52);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v73);
        if ( ((__int64)v72[0] & 1) != 0 )
          operator delete(v72[2]);
        v53 = *((_QWORD *)&v71 + 1);
        if ( *((_QWORD *)&v71 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v71 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 24LL))(v53);
        LODWORD(v68.propertyChangedSignal.head.px) = RBX::TimerService::delay(v69, seconds, &v70);
        if ( v70.vtable )
        {
          if ( ((__int64)v70.vtable & 1) == 0 )
          {
            v54 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v70.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v54 )
              v54(&v70.functor, &v70.functor, 2);
          }
          v70.vtable = 0;
        }
        v55 = v121;
        if ( v121 && !_InterlockedSub((volatile signed __int32 *)&v121->call + 1, 1u) )
          (*(void (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&v55->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                            + 24LL))(v55);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v119);
        if ( (v117[0] & 1) != 0 )
          operator delete(v118);
        v56 = v115;
        if ( v115 && !_InterlockedSub((volatile signed __int32 *)&v115->call + 1, 1u) )
          (*(void (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&v56->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                            + 24LL))(v56);
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&v113);
        if ( (v111[0] & 1) != 0 )
          operator delete(v112);
        v57 = *((_QWORD *)&v110 + 1);
        if ( *((_QWORD *)&v110 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v110 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 24LL))(v57);
        v58 = v68.weak_this_.px;
        if ( v68.weak_this_.px && !_InterlockedSub((volatile signed __int32 *)&v68.weak_this_.px->weak_this_.px + 1, 1u) )
          (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v58->_vptr$EventSource
           + 3))(v58);
        goto LABEL_164;
      }
      RBX::Instance::getFullName(&v68);
      v33 = std::string::insert(&v68, 0, "Infinite yield possible on '");
      v72[0] = *(void **)(v33 + 16);
      v71 = *(_OWORD *)v33;
      *(_OWORD *)v33 = 0;
      *(_QWORD *)(v33 + 16) = 0;
      v34 = std::string::append(&v71, ":WaitForChild(\"");
      v84[0] = *(void **)(v34 + 16);
      v83 = *(_OWORD *)v34;
      *(_OWORD *)v34 = 0;
      *(_QWORD *)(v34 + 16) = 0;
      if ( ((__int64)func.vtable & 1) != 0 )
      {
        v35 = (char *)*((_QWORD *)&func.functor.data + 1);
        obj_ptr = (unsigned __int64)func.functor.obj_ptr;
      }
      else
      {
        obj_ptr = (unsigned __int64)LOBYTE(func.vtable) >> 1;
        v35 = (char *)&func.vtable + 1;
      }
      v37 = std::string::append(&v83, v35, obj_ptr);
      v96[0] = *(void **)(v37 + 16);
      v95 = *(_OWORD *)v37;
      *(_OWORD *)v37 = 0;
      *(_QWORD *)(v37 + 16) = 0;
      v38 = std::string::append(&v95, "\")'");
      *(_QWORD *)value.value.data = *(_QWORD *)(v38 + 16);
      *(_OWORD *)&value._type = *(_OWORD *)v38;
      *(_OWORD *)v38 = 0;
      *(_QWORD *)(v38 + 16) = 0;
      if ( (v95 & 1) != 0 )
      {
        operator delete(v96[0]);
        if ( (v83 & 1) == 0 )
        {
LABEL_75:
          if ( (v71 & 1) == 0 )
            goto LABEL_76;
          goto LABEL_91;
        }
      }
      else if ( (v83 & 1) == 0 )
      {
        goto LABEL_75;
      }
      operator delete(v84[0]);
      if ( (v71 & 1) == 0 )
      {
LABEL_76:
        if ( ((__int64)v68._vptr$EventSource & 1) == 0 )
        {
LABEL_78:
          RBX::Lua::WeakThreadRef::WeakThreadRef(&v133, (const RBX::Lua::WeakThreadRef *)&v68.guid);
          std::string::basic_string(v107, &value);
          boost::bind<void,RBX::Lua::WeakThreadRef,std::string const&,RBX::Lua::WeakThreadRef,std::string>(
            v129,
            RBX::OnDemandInstance::warnThread,
            &v133,
            v107);
          boost::function0<void>::function0<boost::_bi::bind_t<void,void (*)(RBX::Lua::WeakThreadRef,std::string const&),boost::_bi::list2<boost::_bi::value<RBX::Lua::WeakThreadRef>,boost::_bi::value<std::string>>>>(
            (unsigned int)&v109,
            (unsigned int)v129,
            0,
            v39,
            v40,
            v41,
            func.vtable,
            func.functor.obj_ptr,
            *((_DWORD *)&func.functor.data + 2),
            *((_DWORD *)&func.functor.data + 4),
            LODWORD(seconds),
            v68._vptr$EventSource,
            (char)v68.weak_this_.px,
            v68.weak_this_.pn.pi_,
            v68.descriptor);
          LODWORD(v68.propertyChangedSignal.head.px) = RBX::TimerService::delay(v69, (double)dword_2868658, &v109);
          if ( v109.vtable )
          {
            if ( ((__int64)v109.vtable & 1) == 0 )
            {
              v42 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v109.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v42 )
                v42(&v109.functor, &v109.functor, 2);
            }
            v109.vtable = 0;
          }
          if ( (v131 & 1) != 0 )
            operator delete(v132);
          RBX::Lua::WeakThreadRef::~WeakThreadRef(&v130);
          if ( (v107[0] & 1) != 0 )
            operator delete(v108);
          RBX::Lua::WeakThreadRef::~WeakThreadRef(&v133);
          if ( ((__int64)value._type & 1) != 0 )
            operator delete(*(void **)value.value.data);
          goto LABEL_164;
        }
LABEL_77:
        operator delete(v68.weak_this_.pn.pi_);
        goto LABEL_78;
      }
LABEL_91:
      operator delete(v72[0]);
      if ( ((__int64)v68._vptr$EventSource & 1) == 0 )
        goto LABEL_78;
      goto LABEL_77;
    }
  }
LABEL_164:
  v59 = *((_QWORD *)px + 25);
  if ( v59 == *((_QWORD *)px + 26) )
  {
    std::vector<RBX::OnDemandInstance::ThreadWaitingForChild>::__push_back_slow_path<RBX::OnDemandInstance::ThreadWaitingForChild const&>(
      (RBX::OnDemandInstance *)((char *)px + 192),
      (const RBX::OnDemandInstance::ThreadWaitingForChild *)&v68.descriptor);
  }
  else
  {
    std::string::basic_string(*((_QWORD *)px + 25), &v68.descriptor);
    RBX::Lua::WeakThreadRef::WeakThreadRef(
      (RBX::Lua::WeakThreadRef *)(v59 + 24),
      (const RBX::Lua::WeakThreadRef *)&v68.guid);
    *(_QWORD *)(v59 + 72) = v68.onDemandPtr.px;
    v60 = v68.ancestryChangedSignal.head.px;
    *(_QWORD *)(v59 + 80) = v68.ancestryChangedSignal.head.px;
    if ( v60 )
      _InterlockedAdd((volatile signed __int32 *)&v60->call + 1, 1u);
    *(_DWORD *)(v59 + 88) = v68.propertyChangedSignal.head.px;
    *((_QWORD *)px + 25) += 96LL;
  }
  v12 = lua_yield(L, 0);
  v61 = v127;
  if ( v127 && !_InterlockedSub((volatile signed __int32 *)&v127->call + 1, 1u) )
    (*(void (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&v61->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                      + 24LL))(v61);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&v125);
  if ( (v123[0] & 1) != 0 )
    operator delete(v124);
  v62 = v68.ancestryChangedSignal.head.px;
  if ( v68.ancestryChangedSignal.head.px
    && !_InterlockedSub((volatile signed __int32 *)&v68.ancestryChangedSignal.head.px->call + 1, 1u) )
  {
    (*(void (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&v62->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                      + 24LL))(v62);
  }
  RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)&v68.guid);
  if ( ((__int64)v68.descriptor & 1) != 0 )
    operator delete(v68.registry.px);
  if ( ((__int64)func.vtable & 1) != 0 )
    goto LABEL_180;
LABEL_181:
  v134._vptr$Arguments = (int (**)(void))&off_289D5D0;
  if ( v134.returnValue.value.holder )
    v134.returnValue.value.holder->destruct(v134.returnValue.value.data);
  return v12;
}


// Address: 0x1d3bd50 | Name: _ZNK3RBX8Instance7getTagsEv
RBX::Instance *__fastcall RBX::Instance::getTags(RBX::Instance *this, __int64 a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v5; // [rsp+10h] [rbp-18h]

  v2 = *(_QWORD *)(a2 + 96);
  if ( v2 )
  {
    std::string::basic_string(&v4, *(_QWORD *)(v2 + 168));
    this->weak_this_.pn.pi_ = v5;
    *(_OWORD *)&this->_vptr$EventSource = v4;
    v4 = 0;
    v5 = 0;
  }
  else
  {
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
  }
  return this;
}


// Address: 0x1d3bdb0 | Name: _ZN3RBX8Instance7setTagsENS_12BinaryStringE
void __fastcall RBX::Instance::setTags(RBX::Instance *a1, unsigned __int8 *a2)
{
  unsigned __int64 v4; // rax
  __int64 px; // r12
  __int64 v6; // rax
  RBX::OnDemandInstance *v7; // rdi
  unsigned __int8 *v8; // rbx
  char v9; // cl
  unsigned __int64 v10; // rax
  size_t v11; // rdx
  unsigned __int64 v12; // rsi
  const void *v13; // rsi
  __int64 v14; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v16; // rcx
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::CollectionService *v21; // rax
  std::string *prevTags; // [rsp+8h] [rbp-40h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v23; // [rsp+10h] [rbp-38h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v24; // [rsp+18h] [rbp-30h] BYREF

  v4 = *a2;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      px = (__int64)a1->onDemandPtr.px;
      if ( !px )
      {
        v6 = (*((__int64 (__fastcall **)(RBX::Instance *))a1->_vptr$EventSource + 6))(a1);
        v7 = a1->onDemandPtr.px;
        a1->onDemandPtr.px = (RBX::OnDemandInstance *)v6;
        if ( v7 )
        {
          (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v7 + 8LL))(v7);
          px = (__int64)a1->onDemandPtr.px;
        }
        else
        {
          px = v6;
        }
      }
      goto LABEL_10;
    }
  }
  else if ( v4 >> 1 )
  {
    goto LABEL_3;
  }
  px = (__int64)a1->onDemandPtr.px;
  if ( !px )
    return;
LABEL_10:
  v8 = *(unsigned __int8 **)(px + 168);
  v9 = *a2;
  v10 = (unsigned __int64)*a2 >> 1;
  v11 = v10;
  if ( (*a2 & 1) != 0 )
    v11 = *((_QWORD *)a2 + 1);
  v12 = *v8;
  if ( (v12 & 1) != 0 )
  {
    if ( v11 != *((_QWORD *)v8 + 1) )
      goto LABEL_27;
  }
  else if ( v11 != v12 >> 1 )
  {
    goto LABEL_27;
  }
  if ( (v12 & 1) != 0 )
    v13 = (const void *)*((_QWORD *)v8 + 2);
  else
    v13 = v8 + 1;
  if ( (v9 & 1) != 0 )
  {
    if ( !v11 || !memcmp(*((const void **)a2 + 2), v13, v11) )
      return;
  }
  else
  {
    if ( !v11 )
      return;
    v14 = 0;
    while ( a2[v14 + 1] == *((_BYTE *)v13 + v14) )
    {
      if ( v10 == ++v14 )
        return;
    }
  }
LABEL_27:
  prevTags = (std::string *)v8;
  _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 6, 1u);
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(
    (boost::multi_index::detail::hashed_index<boost::multi_index::identity<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > >,boost::hash<std::string>,std::equal_to<std::string >,boost::multi_index::detail::nth_layer<1,boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string >,boost::flyweights::hashed_factory_class<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string >,std::string,mpl_::na,mpl_::na,mpl_::na>::index_list,std::allocator<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > > >,boost::mpl::vector0<mpl_::na>,boost::multi_index::detail::hashed_unique_tag>::final_node_type **)&v23,
    a2);
  h = v23.h;
  _InterlockedExchangeAdd((volatile signed __int32 *)v23.h + 6, 1u);
  v16 = *(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > **)(px + 168);
  *(_QWORD *)(px + 168) = h;
  v24.h = v16;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v24);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v23);
  if ( a1 )
  {
    parent = a1->parent;
    for ( i = a1; parent; parent = parent->parent )
      i = parent;
    descriptor = i->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v21 = RBX::ServiceProvider::create<RBX::CollectionService>((const RBX::ServiceProvider *)i);
      if ( v21 )
        RBX::CollectionService::onTagsChanged(v21, a1, prevTags, (const std::string *)a2);
    }
  }
  RBX::Instance::raisePropertyChanged(a1, &stru_2AAD5F8);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&prevTags);
}


// Address: 0x1d3bfb0 | Name: _ZNK3RBX8Instance12getAttributeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Reflection::Variant *__fastcall RBX::Instance::getAttribute(
        RBX::Reflection::Variant *__return_ptr retstr,
        const RBX::Instance *this,
        const std::string *attributeName)
{
  RBX::OnDemandInstance *px; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // rdi
  unsigned __int64 v6; // rcx
  char *v7; // r10
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbx
  void (__fastcall **v15)(__int64, char *); // rax
  RBX *exception; // rbx

  if ( !stru_2AAC600.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Attributes are not currently enabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = this->onDemandPtr.px;
  if ( !px )
    goto LABEL_17;
  v5 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*((_QWORD *)px + 22);
  v6 = *(unsigned __int8 *)attributeName;
  if ( (v6 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)attributeName + 2);
    v8 = *((_QWORD *)attributeName + 1);
    if ( v8 )
      goto LABEL_5;
LABEL_9:
    v10 = 0;
    goto LABEL_14;
  }
  v7 = (char *)attributeName + 1;
  v8 = v6 >> 1;
  if ( !v8 )
    goto LABEL_9;
LABEL_5:
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_14;
LABEL_13:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    goto LABEL_14;
  }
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
  if ( v9 )
    goto LABEL_13;
LABEL_14:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v5,
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                attributeName,
                (const std::equal_to<std::string > *)&v5->funcs_[(unsigned __int8)v5->current_]).node_;
  if ( !v13.node_ )
  {
LABEL_17:
    retstr->_type = RBX::Reflection::Type::getSingleton<void>();
    retstr->value.holder = 0;
    return retstr;
  }
  node = v13.node_;
  retstr->_type = (const RBX::Reflection::Type *)*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 3);
  retstr->value.holder = 0;
  v15 = (void (__fastcall **)(__int64, char *))*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 4);
  if ( v15 )
  {
    (*v15)((__int64)(&node->value_base_.data_.data_.align_ + 5), retstr->value.data);
    retstr->value.holder = (const rbx::implementation::type_holder *)*((_QWORD *)&node->value_base_.data_.data_.align_
                                                                     + 4);
  }
  else
  {
    retstr->value.holder = 0;
  }
  return retstr;
}


// Address: 0x1d3c190 | Name: _ZN3RBX8Instance12setAttributeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantE
void __fastcall RBX::Instance::setAttribute(
        RBX::Instance *this,
        const std::string *attributeName,
        const RBX::Reflection::Variant *a3)
{
  RBX::Security::Context v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  RBX *exception; // r14
  const char *v10; // r15
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v12; // [rsp+88h] [rbp-20h]

  v12 = __readfsqword(0x28u);
  if ( !stru_2AAC600.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Attributes are not currently enabled");
    goto LABEL_24;
  }
  if ( !(unsigned int)std::string::compare(attributeName, 0, 3, "RBX") )
  {
    v4 = RBX::Security::Context::current();
    LODWORD(v11.value.holder) = v4.identity.type;
    *(_QWORD *)v11.value.data = v4.identity.assetId;
    if ( !RBX::Security::Context::isInRole(
            (const RBX::Security::Identity *)&v11.value,
            RBX::Security::Permissions::RobloxScript) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      if ( (*(_BYTE *)attributeName & 1) != 0 )
        v10 = (const char *)*((_QWORD *)attributeName + 2);
      else
        v10 = (char *)attributeName + 1;
      RBX::runtime_error(exception, "Attempt to assign attribute %s, CoreScript permission required", v10);
LABEL_24:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  v5 = *(unsigned __int8 *)attributeName;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)attributeName + 1);
    if ( !v6 )
      goto LABEL_17;
  }
  else
  {
    v6 = v5 >> 1;
    if ( !v6 )
    {
LABEL_17:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Attribute names cannot be empty");
      goto LABEL_24;
    }
  }
  if ( v6 >= 0x65 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Attribute names are limited to 100 characters");
    goto LABEL_24;
  }
  if ( !RBX::VariantSerializer::isSupported(a3) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Attribute value is or contains an unsupported value");
    goto LABEL_24;
  }
  *(_QWORD *)&v11.value.data[8] = a3->_type;
  *(_QWORD *)&v11.value.data[16] = 0;
  holder = a3->value.holder;
  if ( holder )
  {
    holder->construct(a3->value.data, &v11.value.data[24]);
    v8 = a3->value.holder;
  }
  else
  {
    v8 = 0;
  }
  *(_QWORD *)&v11.value.data[16] = v8;
  RBX::Instance::setAttributeInternal(this, attributeName, v11);
  if ( *(_QWORD *)&v11.value.data[16] )
    (*(void (__fastcall **)(char *))(*(_QWORD *)&v11.value.data[16] + 16LL))(&v11.value.data[24]);
}


// Address: 0x1d3c3d0 | Name: _ZNK3RBX8Instance13getAttributesEv
_QWORD *__fastcall RBX::Instance::getAttributes(_QWORD *a1, const RBX::Instance *this)
{
  RBX::OnDemandInstance *px; // rax
  __int64 v3; // rax
  RBX *exception; // rbx

  if ( !stru_2AAC600.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Attributes are not currently enabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = this->onDemandPtr.px;
  if ( px )
  {
    *a1 = *((_QWORD *)px + 22);
    v3 = *((_QWORD *)px + 23);
    a1[1] = v3;
    if ( v3 )
      _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  }
  else
  {
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
  }
  return a1;
}


// Address: 0x1d3c470 | Name: _ZNK3RBX8Instance22getAttributesSerializeEv
RBX::Instance *__fastcall RBX::Instance::getAttributesSerialize(RBX::Instance *this, _QWORD *a2)
{
  __int64 v2; // rbx
  __int128 v4; // [rsp+0h] [rbp-168h] BYREF
  boost::detail::sp_counted_base *v5; // [rsp+10h] [rbp-158h]
  __int128 v6; // [rsp+20h] [rbp-148h] BYREF
  int *stream; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v8[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v9; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v11; // [rsp+98h] [rbp-D0h]
  _QWORD v12[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v13; // [rsp+130h] [rbp-38h]

  v2 = a2[12];
  if ( v2
    && *(_QWORD *)(*(_QWORD *)(v2 + 176) + 16LL)
    && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a2 + 128LL))(a2) )
  {
    v12[0] = &off_2875320;
    v6 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v12, v8);
    v12[17] = 0;
    v13 = -1;
    *(_QWORD *)&v6 = &off_28751B0;
    v12[0] = off_2875200;
    stream = &off_28751D8;
    std::streambuf::basic_streambuf(v8);
    v8[0] = &off_28753A8;
    *(_OWORD *)ptr = 0;
    v9 = 0;
    v11 = 24;
    RBX::VariantSerializer::serializeTable(&stream, *(const RBX::Reflection::ValueTable **)(v2 + 176), 0);
    std::stringbuf::str((__int64)&v4, (__int64)v8);
    this->weak_this_.pn.pi_ = v5;
    *(_OWORD *)&this->_vptr$EventSource = v4;
    v4 = 0;
    v5 = 0;
    *(_QWORD *)&v6 = &off_28751B0;
    v12[0] = off_2875200;
    stream = &off_28751D8;
    v8[0] = &off_28753A8;
    if ( (v9 & 1) != 0 )
      operator delete(ptr[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v6, off_2875218);
    std::ios::~ios();
  }
  else
  {
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
  }
  return this;
}


// Address: 0x1d3c690 | Name: _ZN3RBX8Instance22setAttributesSerializeENS_12BinaryStringE
void __fastcall RBX::Instance::setAttributesSerialize(_QWORD *a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rbp
  void *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rbx
  RBX::Reflection::ValueTable *table[2]; // [rsp+0h] [rbp-168h]
  __int128 v16; // [rsp+20h] [rbp-148h] BYREF
  int *v17; // [rsp+30h] [rbp-138h]
  _QWORD v18[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v19; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v21; // [rsp+98h] [rbp-D0h]
  _QWORD v22[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v23; // [rsp+130h] [rbp-38h]

  v3 = *a2;
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)a2 + 1);
  else
    v4 = v3 >> 1;
  v5 = a1[12];
  if ( v4 )
  {
    if ( !v5 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 48LL))(a1);
      v7 = a1[12];
      a1[12] = v6;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v5 = a1[12];
      }
      else
      {
        v5 = v6;
      }
    }
    v22[0] = &off_2875320;
    v16 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v22, v18);
    v22[17] = 0;
    v23 = -1;
    *(_QWORD *)&v16 = &off_28751B0;
    v22[0] = off_2875200;
    v17 = &off_28751D8;
    std::streambuf::basic_streambuf(v18);
    v18[0] = &off_28753A8;
    *(_OWORD *)ptr = 0;
    v19 = 0;
    v21 = 24;
    std::stringbuf::str((std::stringbuf *)v18, (const std::stringbuf::string_type *)a2);
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    RBX::VariantSerializer::deserializeTable((std::istream *)&v16, table[0], 0);
    v14 = *(volatile signed __int32 **)(v5 + 184);
    *(_OWORD *)(v5 + 176) = *(_OWORD *)table;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    *(_QWORD *)&v16 = &off_28751B0;
    v22[0] = off_2875200;
    v17 = &off_28751D8;
    v18[0] = &off_28753A8;
    if ( (v19 & 1) != 0 )
      operator delete(ptr[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v16, off_2875218);
    std::ios::~ios();
  }
  else if ( v5 )
  {
    v8 = *(_QWORD *)(v5 + 176);
    if ( *(_QWORD *)(v8 + 16) )
    {
      v9 = *(_QWORD *)(v8 + 8);
      v10 = *(_QWORD *)(v8 + 40);
      v11 = *(void **)(v10 + 8 * v9);
      do
      {
        *(_QWORD *)(v10 + 8 * v9) = *(_QWORD *)v11;
        v12 = *((_QWORD *)v11 + 6);
        if ( v12 )
          (*(void (__fastcall **)(__int64))(v12 + 16))((__int64)v11 + 56);
        if ( (*((_BYTE *)v11 + 16) & 1) != 0 )
          operator delete(*((void **)v11 + 4));
        operator delete(v11);
        --*(_QWORD *)(v8 + 16);
        v11 = *(void **)(v10 + 8 * v9);
      }
      while ( v11 );
      v13 = *(_QWORD *)(v8 + 8);
      if ( v13 )
        memset(*(void **)(v8 + 40), 0, 8 * v13);
    }
  }
}


// Address: 0x1d3caa0 | Name: _ZNK3RBX8Instance22getAttributesReplicateEv
RBX::Instance *__fastcall RBX::Instance::getAttributesReplicate(RBX::Instance *this, _QWORD *a2)
{
  __int64 v2; // rbx
  __int128 v4; // [rsp+0h] [rbp-148h] BYREF
  int *stream; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v6[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v7; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v9; // [rsp+78h] [rbp-D0h]
  _QWORD v10[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v11; // [rsp+110h] [rbp-38h]

  v2 = a2[12];
  if ( v2
    && *(_QWORD *)(*(_QWORD *)(v2 + 176) + 16LL)
    && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a2 + 128LL))(a2) )
  {
    v10[0] = &off_2875320;
    v4 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v10, v6);
    v10[17] = 0;
    v11 = -1;
    *(_QWORD *)&v4 = &off_28751B0;
    v10[0] = off_2875200;
    stream = &off_28751D8;
    std::streambuf::basic_streambuf(v6);
    v6[0] = &off_28753A8;
    *(_OWORD *)ptr = 0;
    v7 = 0;
    v9 = 24;
    RBX::VariantSerializer::serializeTable(&stream, *(const RBX::Reflection::ValueTable **)(v2 + 176), 0);
    std::stringbuf::str((__int64)this, (__int64)v6);
    *(_QWORD *)&v4 = &off_28751B0;
    v10[0] = off_2875200;
    stream = &off_28751D8;
    v6[0] = &off_28753A8;
    if ( (v7 & 1) != 0 )
      operator delete(ptr[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v4, off_2875218);
    std::ios::~ios();
  }
  else
  {
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
  }
  return this;
}


// Address: 0x1d3cc90 | Name: _ZN3RBX8Instance22setAttributesReplicateERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Instance::setAttributesReplicate(RBX::Instance *this, const std::string *data)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  RBX::OnDemandInstance *px; // r13
  RBX::OnDemandInstance *v6; // rax
  RBX::OnDemandInstance *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rbp
  void *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rbx
  RBX::Reflection::ValueTable *table[2]; // [rsp+0h] [rbp-168h]
  __int128 v16; // [rsp+20h] [rbp-148h] BYREF
  int *v17; // [rsp+30h] [rbp-138h]
  _QWORD v18[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v19; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v21; // [rsp+98h] [rbp-D0h]
  _QWORD v22[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v23; // [rsp+130h] [rbp-38h]

  v3 = *(unsigned __int8 *)data;
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)data + 1);
  else
    v4 = v3 >> 1;
  px = this->onDemandPtr.px;
  if ( v4 )
  {
    if ( !px )
    {
      v6 = (RBX::OnDemandInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 6))(this);
      v7 = this->onDemandPtr.px;
      this->onDemandPtr.px = v6;
      if ( v7 )
      {
        (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v7 + 8LL))(v7);
        px = this->onDemandPtr.px;
      }
      else
      {
        px = v6;
      }
    }
    v22[0] = &off_2875320;
    v16 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v22, v18);
    v22[17] = 0;
    v23 = -1;
    *(_QWORD *)&v16 = &off_28751B0;
    v22[0] = off_2875200;
    v17 = &off_28751D8;
    std::streambuf::basic_streambuf(v18);
    v18[0] = &off_28753A8;
    *(_OWORD *)ptr = 0;
    v19 = 0;
    v21 = 24;
    std::stringbuf::str((std::stringbuf *)v18, data);
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    RBX::VariantSerializer::deserializeTable((std::istream *)&v16, table[0], 0);
    v14 = (volatile signed __int32 *)*((_QWORD *)px + 23);
    *((_OWORD *)px + 11) = *(_OWORD *)table;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    *(_QWORD *)&v16 = &off_28751B0;
    v22[0] = off_2875200;
    v17 = &off_28751D8;
    v18[0] = &off_28753A8;
    if ( (v19 & 1) != 0 )
      operator delete(ptr[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v16, off_2875218);
    std::ios::~ios();
  }
  else if ( px )
  {
    v8 = *((_QWORD *)px + 22);
    if ( *(_QWORD *)(v8 + 16) )
    {
      v9 = *(_QWORD *)(v8 + 8);
      v10 = *(_QWORD *)(v8 + 40);
      v11 = *(void **)(v10 + 8 * v9);
      do
      {
        *(_QWORD *)(v10 + 8 * v9) = *(_QWORD *)v11;
        v12 = *((_QWORD *)v11 + 6);
        if ( v12 )
          (*(void (__fastcall **)(__int64))(v12 + 16))((__int64)v11 + 56);
        if ( (*((_BYTE *)v11 + 16) & 1) != 0 )
          operator delete(*((void **)v11 + 4));
        operator delete(v11);
        --*(_QWORD *)(v8 + 16);
        v11 = *(void **)(v10 + 8 * v9);
      }
      while ( v11 );
      v13 = *(_QWORD *)(v8 + 8);
      if ( v13 )
        memset(*(void **)(v8 + 40), 0, 8 * v13);
    }
  }
}


// Address: 0x1d3d0a0 | Name: _ZN3RBX8Instance25getAttributeChangedSignalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Lua::EventInstance *__fastcall RBX::Instance::getAttributeChangedSignal(
        RBX::Lua::EventInstance *__return_ptr retstr,
        RBX::Instance *this,
        const std::string *attributeName)
{
  RBX::OnDemandInstance *px; // rax
  RBX::OnDemandInstance *v7; // rdi
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<rbx::signal<void ()> > > >,const std::string,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const std::string >,std::equal_to<const std::string > > > *v11; // r12
  __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbp
  size_t v16; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<rbx::signal<void ()> > > >,const std::string,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const std::string >,std::equal_to<const std::string > > >::iterator v17; // rax
  boost::shared_ptr<rbx::signal<void ()> >::element_type *v18; // rcx
  boost::detail::sp_counted_base *v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_if_not_array<rbx::signal<void ()> >::type v21; // rax
  unsigned __int128 v22; // xmm0
  boost::detail::sp_counted_base *v23; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<rbx::signal<void ()> > > >,const std::string,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const std::string >,std::equal_to<const std::string > > >::value_type *v24; // rax
  boost::shared_ptr<rbx::signal<void ()> > v25; // kr00_16
  boost::shared_ptr<RBX::Lua::EventSignalWrapperBase> v26; // kr10_16
  const RBX::Name *v27; // rbx
  const RBX::Name *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdi
  volatile signed __int32 *v31; // rbx
  boost::detail::sp_counted_base *v32; // rbx
  RBX *exception; // rbx
  unsigned __int128 v35; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v36[120]; // [rsp+10h] [rbp-78h] BYREF

  if ( !stru_2AAC600.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Attributes are not currently enabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = this->onDemandPtr.px;
  if ( !px )
  {
    px = (RBX::OnDemandInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 6))(this);
    v7 = this->onDemandPtr.px;
    this->onDemandPtr.px = px;
    if ( v7 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v7 + 8LL))(v7);
      px = this->onDemandPtr.px;
    }
  }
  v8 = *(unsigned __int8 *)attributeName;
  if ( (v8 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)attributeName + 2);
    v10 = *((_QWORD *)attributeName + 1);
  }
  else
  {
    v9 = (char *)attributeName + 1;
    v10 = v8 >> 1;
  }
  v11 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<rbx::signal<void ()> > > >,const std::string,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const std::string >,std::equal_to<const std::string > > > *)((char *)px + 120);
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_17;
  }
  v12 = v10 & 1;
  if ( v10 == 1 )
  {
    v13 = 0;
    if ( !v12 )
      goto LABEL_17;
LABEL_16:
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
    goto LABEL_17;
  }
  v14 = v12 - v10;
  v13 = 0;
  do
  {
    v15 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v13 = v15 ^ (v9[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v9 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  if ( v12 )
    goto LABEL_16;
LABEL_17:
  v16 = 2147483649u
      * ((21
        * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
         ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
          ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28));
  v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<rbx::signal<void ()(void)>>>>,std::string const,boost::shared_ptr<rbx::signal<void ()(void)>>,boost::hash<std::string const>,std::equal_to<std::string const>>>::find_node_impl<std::string,std::equal_to<std::string const>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<rbx::signal<void ()> > > >,const std::string,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const std::string >,std::equal_to<const std::string > > > *)((char *)px + 120),
                v16,
                attributeName,
                (const std::equal_to<const std::string > *)px + *((unsigned __int8 *)px + 120) + 121).node_;
  v35 = 0;
  if ( v17.node_ )
  {
    v18 = (boost::shared_ptr<rbx::signal<void ()> >::element_type *)*((_QWORD *)&v17.node_->value_base_.data_.data_.align_
                                                                    + 3);
    v19 = (boost::detail::sp_counted_base *)*((_QWORD *)&v17.node_->value_base_.data_.data_.align_ + 4);
    if ( v19 )
    {
      _InterlockedAdd(&v19->use_count_, 1u);
      v20 = (boost::detail::sp_counted_base *)*((_QWORD *)&v35 + 1);
      *(_QWORD *)&v35 = v18;
      *((_QWORD *)&v35 + 1) = v19;
      if ( v20 )
      {
        if ( !_InterlockedSub(&v20->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
          if ( !_InterlockedSub(&v20->weak_count_, 1u) )
LABEL_22:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        }
      }
    }
    else
    {
      v35 = (unsigned __int64)v18;
    }
  }
  else
  {
    v21 = boost::make_shared<rbx::signal<void ()(void)>>();
    v22 = *(_OWORD *)v36;
    *(_OWORD *)v36 = 0;
    v23 = (boost::detail::sp_counted_base *)*((_QWORD *)&v35 + 1);
    v35 = v22;
    if ( v23 )
    {
      if ( !_InterlockedSub(&v23->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, size_t, boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base
         + 2))(
          v23,
          v16,
          v21.pn.pi_);
        if ( !_InterlockedSub(&v23->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      }
    }
    if ( *(_QWORD *)&v36[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v36[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, size_t, boost::detail::sp_counted_base *))(**(_QWORD **)&v36[8] + 16LL))(
          *(_QWORD *)&v36[8],
          v16,
          v21.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v36[8] + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v36[8] + 24LL))(*(_QWORD *)&v36[8]);
      }
    }
    v24 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<rbx::signal<void ()(void)>>>>,std::string const,boost::shared_ptr<rbx::signal<void ()(void)>>,boost::hash<std::string const>,std::equal_to<std::string const>>>::operator[](
            v11,
            attributeName);
    v25 = (boost::shared_ptr<rbx::signal<void ()> >)v35;
    if ( *((_QWORD *)&v35 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u);
    *((_QWORD *)v24 + 3) = v35;
    v20 = (boost::detail::sp_counted_base *)*((_QWORD *)v24 + 4);
    *((_QWORD *)v24 + 4) = v25.pn.pi_;
    if ( v20 )
    {
      if ( !_InterlockedSub(&v20->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          goto LABEL_22;
      }
    }
  }
  boost::make_shared<RBX::Lua::EventSignalWrapper<void ()(void),rbx::signal<void ()(void)>>,boost::shared_ptr<rbx::signal<void ()(void)>> &>((boost::shared_ptr<rbx::signal<void ()> > *)&v35);
  v26 = *(boost::shared_ptr<RBX::Lua::EventSignalWrapperBase> *)&v36[32];
  *(_OWORD *)&v36[32] = 0;
  RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v36[56], this);
  std::operator+<char>((__int64)v36, (unsigned __int8 *)attributeName, "AttributeChanged");
  v27 = RBX::Name::declare((const std::string *)v36);
  v28 = qword_2AADF78;
  if ( !qword_2AADF78 )
  {
    v28 = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr((RBX::Instance *)v36) + 1);
    qword_2AADF78 = v28;
  }
  retstr->descriptor = 0;
  retstr->signalWrapper = v26;
  if ( v26.pn.pi_ )
    _InterlockedAdd(&v26.pn.pi_->use_count_, 1u);
  retstr->source.px = *(boost::weak_ptr<RBX::Instance>::element_type **)&v36[56];
  v29 = *(_QWORD *)&v36[64];
  retstr->source.pn.pi_ = *(boost::detail::sp_counted_base **)&v36[64];
  if ( v29 )
    _InterlockedAdd((volatile signed __int32 *)(v29 + 12), 1u);
  retstr->eventInfo.eventName = v27;
  retstr->eventInfo.ownerClassName = v28;
  retstr->eventInfo.isScriptable = 1;
  retstr->eventInfo.security = RBX::Security::Permissions::None;
  if ( (v36[0] & 1) != 0 )
    operator delete(*(void **)&v36[16]);
  v30 = *(_QWORD *)&v36[64];
  if ( *(_QWORD *)&v36[64] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v36[64] + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
  if ( v26.pn.pi_ )
  {
    if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26.pn.pi_->_vptr$sp_counted_base + 2))(v26.pn.pi_);
      if ( !_InterlockedSub(&v26.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26.pn.pi_->_vptr$sp_counted_base + 3))(v26.pn.pi_);
    }
  }
  v31 = *(volatile signed __int32 **)&v36[40];
  if ( *(_QWORD *)&v36[40] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v36[40] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  v32 = (boost::detail::sp_counted_base *)*((_QWORD *)&v35 + 1);
  if ( *((_QWORD *)&v35 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  return retstr;
}


// Address: 0x1d3d620 | Name: _ZN3RBX8Instance24getPropertyChangedSignalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Lua::EventInstance *__fastcall RBX::Instance::getPropertyChangedSignal(
        RBX::Lua::EventInstance *__return_ptr retstr,
        RBX::Instance *this,
        const std::string *propertyName)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rdi
  const char *v7; // rbp
  const char *v8; // rsi
  RBX::Reflection::MemberDescriptor *v9; // rax
  RBX::Reflection::MemberDescriptor *v10; // rbx
  RBX::Security::Context v11; // rax
  RBX::Security::Permissions security; // ebp
  const RBX::Name *name; // rbx
  const char *v14; // rbx
  RBX::OnDemandInstance *px; // rbx
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 *v19; // rsi
  __int64 v20; // rbp
  RBX::OnDemandInstance *v21; // rax
  RBX::OnDemandInstance *v22; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,boost::shared_ptr<rbx::signal<void ()> > > >,const RBX::Reflection::PropertyDescriptor *,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > >::value_type *v23; // rax
  RBX::Guid guid; // rcx
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v26; // xmm0_8
  const RBX::Name *v27; // r14
  const RBX::Name *v28; // r13
  boost::weak_ptr<RBX::Instance>::element_type *h; // r12
  boost::detail::sp_counted_base *v30; // rbp
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v31; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v32; // rbx
  int (**v34)(void); // rbp
  const RBX::Name *v35; // r14
  const RBX::Name *v36; // rax
  RBX::Instance *parent; // rcx
  RBX::Instance *v38; // rdi
  void *exception; // r15
  void *v40; // r15
  RBX::Instance v41; // [rsp+0h] [rbp-B8h] BYREF

  descriptor = this->descriptor;
  v7 = (char *)propertyName + 1;
  v8 = (char *)propertyName + 1;
  if ( (*(_BYTE *)propertyName & 1) != 0 )
    v8 = (const char *)*((_QWORD *)propertyName + 2);
  v9 = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
         (const RBX::Reflection::ClassDescriptor *)((char *)descriptor + 40),
         v8);
  *(_QWORD *)&v41.archivable = v9;
  if ( !v9 )
  {
    exception = __cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)propertyName & 1) != 0 )
      v7 = (const char *)*((_QWORD *)propertyName + 2);
    RBX::format((RBX *)&v41, "%s is not a valid property name.", v7);
    std::runtime_error::runtime_error(exception, &v41);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v10 = v9;
  if ( (*(_BYTE *)(&v9->security + 1) & 0x20) == 0 )
  {
    v40 = __cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)propertyName & 1) != 0 )
      v7 = (const char *)*((_QWORD *)propertyName + 2);
    RBX::format((RBX *)&v41, "%s is not a scriptable property.", v7);
    std::runtime_error::runtime_error(v40, &v41);
    __cxa_throw(
      v40,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v11 = RBX::Security::Context::current();
  LODWORD(v41.onDemandPtr.px) = v11.identity.type;
  v41.ancestryChangedSignal.head.px = (rbx::signals::slot_base *)v11.identity.assetId;
  security = v10->security;
  if ( security )
  {
    name = v10->name;
    v14 = (*(_BYTE *)name & 1) != 0 ? (const char *)*((_QWORD *)name + 2) : (char *)name + 1;
    if ( !RBX::Security::Context::isInRole((const RBX::Security::Identity *)&v41.onDemandPtr, security) )
      RBX::Security::Context::throwPermissionError((const RBX::Security::Context *)&v41.onDemandPtr, security, v14);
  }
  px = this->onDemandPtr.px;
  if ( px )
  {
    if ( !*((_QWORD *)px + 11) )
      goto LABEL_24;
  }
  else
  {
    v21 = (RBX::OnDemandInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 6))(this);
    v22 = this->onDemandPtr.px;
    this->onDemandPtr.px = v21;
    if ( v22 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v22 + 8LL))(v22);
      px = this->onDemandPtr.px;
      if ( !*((_QWORD *)px + 11) )
        goto LABEL_24;
    }
    else
    {
      px = v21;
      if ( !*((_QWORD *)v21 + 11) )
        goto LABEL_24;
    }
  }
  v16 = (21
       * ((265LL
         * ((~(*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3))
           + ((*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3)) << 21))
          ^ ((~(*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3))
            + ((*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3)) << 21)) >> 24)))
        ^ ((unsigned __int64)(265LL
                            * ((~(*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3))
                              + ((*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3)) << 21))
                             ^ ((~(*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3))
                               + ((*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3)) << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265LL
          * ((~(*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3))
            + ((*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3)) << 21))
           ^ ((~(*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3))
             + ((*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3)) << 21)) >> 24)))
         ^ ((unsigned __int64)(265LL
                             * ((~(*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3))
                               + ((*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3)) << 21))
                              ^ ((~(*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3))
                                + ((*(_QWORD *)&v41.archivable + (*(_QWORD *)&v41.archivable >> 3)) << 21)) >> 24))) >> 14))) >> 28);
  v17 = 2147483649u * v16;
  v18 = *((_QWORD *)px + 10) - 1LL;
  v19 = *(__int64 **)(*((_QWORD *)px + 14) + 8 * (v18 & v17));
  if ( v19 )
  {
    while ( 1 )
    {
      v19 = (__int64 *)*v19;
      if ( !v19 )
        break;
      v20 = v19[1];
      if ( v20 == v17 )
      {
        if ( v19[2] == *(_QWORD *)&v41.archivable )
        {
          boost::make_shared<RBX::Lua::EventSignalWrapper<void ()(void),rbx::signal<void ()(void)>>,boost::shared_ptr<rbx::signal<void ()(void)>> &>((boost::shared_ptr<rbx::signal<void ()> > *)(v19 + 3));
          v32 = v41.weak_this_.px;
          v34 = v41._vptr$EventSource;
          if ( v41.weak_this_.px )
            _InterlockedAdd(
              (volatile signed __int32 *)&v41.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u);
          RBX::weak_from<RBX::Instance>(
            (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v41.children.object.pn,
            this);
          std::operator+<char>((__int64)&v41, (unsigned __int8 *)propertyName, "Changed");
          v35 = RBX::Name::declare((const std::string *)&v41);
          v36 = qword_2AADF78;
          if ( !qword_2AADF78 )
          {
            v36 = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(&v41) + 1);
            qword_2AADF78 = v36;
          }
          retstr->descriptor = 0;
          retstr->signalWrapper.px = (boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *)v34;
          retstr->signalWrapper.pn.pi_ = (boost::detail::sp_counted_base *)v32;
          if ( v32 )
            _InterlockedAdd(
              (volatile signed __int32 *)&v32->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u);
          retstr->source.px = (boost::weak_ptr<RBX::Instance>::element_type *)v41.children.object.pn.pi_;
          parent = v41.parent;
          retstr->source.pn.pi_ = (boost::detail::sp_counted_base *)v41.parent;
          if ( parent )
            _InterlockedAdd((volatile signed __int32 *)&parent->weak_this_.px + 1, 1u);
          retstr->eventInfo.eventName = v35;
          retstr->eventInfo.ownerClassName = v36;
          retstr->eventInfo.isScriptable = 1;
          retstr->eventInfo.security = RBX::Security::Permissions::None;
          if ( ((__int64)v41._vptr$EventSource & 1) != 0 )
            operator delete(v41.weak_this_.pn.pi_);
          v38 = v41.parent;
          if ( v41.parent && !_InterlockedSub((volatile signed __int32 *)&v41.parent->weak_this_.px + 1, 1u) )
            (*((void (__fastcall **)(RBX::Instance *))v38->_vptr$EventSource + 3))(v38);
          if ( !v32 )
            return retstr;
          if ( !_InterlockedSub(
                  (volatile signed __int32 *)&v32->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                  1u) )
          {
            (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v32->_vptr$EventSource
             + 2))(v32);
            if ( !_InterlockedSub((volatile signed __int32 *)&v32->weak_this_.px + 1, 1u) )
              (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v32->_vptr$EventSource
               + 3))(v32);
          }
          if ( _InterlockedSub(
                 (volatile signed __int32 *)&v32->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                 1u) )
          {
            return retstr;
          }
          (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v32->_vptr$EventSource
           + 2))(v32);
          if ( _InterlockedSub((volatile signed __int32 *)&v32->weak_this_.px + 1, 1u) )
            return retstr;
          goto LABEL_54;
        }
      }
      else if ( (v18 & v20) != (v18 & v17) )
      {
        break;
      }
    }
  }
LABEL_24:
  boost::make_shared<rbx::signal<void ()(void)>>();
  v23 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,boost::shared_ptr<rbx::signal<void ()(void)>>>>,RBX::Reflection::PropertyDescriptor const*,boost::shared_ptr<rbx::signal<void ()(void)>>,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,boost::shared_ptr<rbx::signal<void ()> > > >,const RBX::Reflection::PropertyDescriptor *,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > *)((char *)px + 72),
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,boost::shared_ptr<rbx::signal<void ()> > > >,const RBX::Reflection::PropertyDescriptor *,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > >::key_type *)&v41.archivable);
  guid = v41.guid;
  if ( v41.guid )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v41.guid + 8LL), 1u);
  v23->second.px = (boost::shared_ptr<rbx::signal<void ()> >::element_type *)v41.registry.px;
  pi = (volatile signed __int32 *)v23->second.pn.pi_;
  v23->second.pn.pi_ = (boost::detail::sp_counted_base *)guid;
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  boost::make_shared<RBX::Lua::EventSignalWrapper<void ()(void),rbx::signal<void ()(void)>>,boost::shared_ptr<rbx::signal<void ()(void)>> &>((boost::shared_ptr<rbx::signal<void ()> > *)&v41.RBX::GuidItem<RBX::Instance>);
  *(__m128i *)&v41.propertyChangedSignal.head.px = _mm_load_si128((const __m128i *)&v41);
  v26 = (volatile signed __int32 *)_mm_shuffle_epi32(*(__m128i *)&v41.propertyChangedSignal.head.px, 78).m128i_u64[0];
  if ( v26 )
    _InterlockedAdd(v26 + 2, 1u);
  RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v41.name, this);
  std::operator+<char>((__int64)&v41, (unsigned __int8 *)propertyName, "Changed");
  v27 = RBX::Name::declare((const std::string *)&v41);
  v28 = qword_2AADF78;
  if ( !qword_2AADF78 )
  {
    v28 = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(&v41) + 1);
    qword_2AADF78 = v28;
  }
  if ( v26 )
    _InterlockedAdd(v26 + 2, 1u);
  h = (boost::weak_ptr<RBX::Instance>::element_type *)v41.name.h.h;
  v30 = (boost::detail::sp_counted_base *)v41.children.object.px;
  if ( v41.children.object.px )
    _InterlockedAdd((volatile signed __int32 *)v41.children.object.px + 3, 1u);
  if ( ((__int64)v41._vptr$EventSource & 1) != 0 )
    operator delete(v41.weak_this_.pn.pi_);
  v31 = v41.children.object.px;
  if ( v41.children.object.px && !_InterlockedSub((volatile signed __int32 *)v41.children.object.px + 3, 1u) )
    (*(void (__fastcall **)(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *))(*(_QWORD *)v31 + 24LL))(v31);
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  retstr->descriptor = 0;
  retstr->signalWrapper = *(boost::shared_ptr<RBX::Lua::EventSignalWrapperBase> *)&v41.propertyChangedSignal.head.px;
  retstr->source.px = h;
  retstr->source.pn.pi_ = v30;
  retstr->eventInfo.eventName = v27;
  retstr->eventInfo.ownerClassName = v28;
  retstr->eventInfo.isScriptable = 1;
  *(&retstr->eventInfo.isScriptable + 3) = HIBYTE(v41.xmlId.px);
  *(_WORD *)(&retstr->eventInfo.isScriptable + 1) = *(_WORD *)((char *)&v41.xmlId.px + 5);
  retstr->eventInfo.security = RBX::Security::Permissions::None;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v32 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v41.guid;
  if ( v41.guid )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v41.guid + 8LL), 1u) )
    {
      (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v32->_vptr$EventSource
       + 2))(v32);
      if ( !_InterlockedSub((volatile signed __int32 *)&v32->weak_this_.px + 1, 1u) )
LABEL_54:
        (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v32->_vptr$EventSource
         + 3))(v32);
    }
  }
  return retstr;
}


// Address: 0x1d3dd50 | Name: _ZNK3RBX8Instance11canAddChildEPKS0_b
bool __fastcall RBX::Instance::canAddChild(const RBX::Instance *this, const RBX::Instance *instance, bool checkParent)
{
  const RBX::Instance *v3; // rax
  bool result; // al
  char v5; // cl

  if ( this )
  {
    v3 = this;
    while ( v3 != instance )
    {
      v3 = v3->parent;
      if ( !v3 )
        goto LABEL_5;
    }
    return 0;
  }
LABEL_5:
  if ( checkParent && instance->parent == this
    || (*((unsigned __int8 (__fastcall **)(const RBX::Instance *, const RBX::Instance *))this->_vptr$EventSource + 25))(
         this,
         instance)
    || (*((unsigned __int8 (__fastcall **)(const RBX::Instance *, const RBX::Instance *))instance->_vptr$EventSource + 26))(
         instance,
         this) )
  {
    return 0;
  }
  v5 = (*((__int64 (__fastcall **)(const RBX::Instance *, const RBX::Instance *))this->_vptr$EventSource + 24))(
         this,
         instance);
  result = 1;
  if ( !v5 )
    return (*((bool (__fastcall **)(const RBX::Instance *, const RBX::Instance *))instance->_vptr$EventSource + 27))(
             instance,
             this);
  return result;
}


// Address: 0x1d3ddf0 | Name: _ZNK3RBX8Instance8containsEPKS0_
bool __fastcall RBX::Instance::contains(const RBX::Instance *this, const RBX::Instance *child)
{
  if ( !child )
    return 0;
  while ( child != this )
  {
    child = child->parent;
    if ( !child )
      return 0;
  }
  return 1;
}


// Address: 0x1d3de20 | Name: _ZN3RBX8Instance11createChildERKNS_4NameENS_11CreatorRoleE
__int64 *__fastcall RBX::Instance::createChild(
        __int64 *a1,
        RBX::Instance *this,
        const RBX::Name *className,
        RBX::CreatorRole creatorRole)
{
  RBX::Creatable<RBX::Instance>::createByName(a1, className, creatorRole);
  return a1;
}


// Address: 0x1d3de40 | Name: _ZN3RBX8Instance9readChildEPK10XmlElementRNS_16IReferenceBinderENS_11CreatorRoleE
void __fastcall RBX::Instance::readChild(
        RBX::Instance *this,
        const XmlElement *childElement,
        RBX::IReferenceBinder *binder,
        RBX::CreatorRole creatorRole)
{
  const XmlAttribute *Attribute; // rax
  const XmlAttribute *v7; // rax
  volatile signed __int32 *v8; // rbx
  const RBX::Name *v9; // [rsp+0h] [rbp-38h] BYREF
  RBX::Instance *v10; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-28h]

  v9 = 0;
  Attribute = XmlElement::findAttribute(childElement, tag_class);
  if ( Attribute && XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, &v9) )
  {
    (*((void (__fastcall **)(RBX::Instance **, RBX::Instance *, const RBX::Name *, _QWORD))this->_vptr$EventSource + 19))(
      &v10,
      this,
      v9,
      (unsigned int)creatorRole);
    if ( v10 )
    {
      RBX::Instance::read(v10, childElement, binder, creatorRole);
      if ( v10 )
        RBX::Instance::setParentInternal(v10, this, 0);
    }
    else
    {
      v7 = XmlElement::findAttribute(childElement, name_referent);
      if ( v7 )
        ((void (__fastcall *)(RBX::IReferenceBinder *, XmlNameValuePair *, _QWORD))*binder->_vptr$IReferenceBinder)(
          binder,
          &v7->XmlNameValuePair,
          0);
    }
    v8 = v11;
    if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
}


// Address: 0x1d3df80 | Name: _ZN3RBX8Instance4readEPK10XmlElementRNS_16IReferenceBinderENS_11CreatorRoleE
void __fastcall RBX::Instance::read(
        RBX::Instance *this,
        const XmlElement *element,
        RBX::IReferenceBinder *binder,
        RBX::CreatorRole creatorRole)
{
  const XmlAttribute *Attribute; // rax
  const XmlTag *tag; // r12
  const XmlElement *FirstChildByTag; // rax
  XmlElement *first; // rbp
  const XmlElement *v10; // rax
  const XmlElement *NextChildWithSameTag; // rbp

  Attribute = XmlElement::findAttribute(element, name_referent);
  if ( Attribute )
    ((void (__fastcall *)(RBX::IReferenceBinder *, XmlNameValuePair *, RBX::Instance *))*binder->_vptr$IReferenceBinder)(
      binder,
      &Attribute->XmlNameValuePair,
      this);
  tag = element->tag;
  if ( tag == tag_Item )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_Properties);
    if ( !FirstChildByTag )
      goto LABEL_9;
    first = FirstChildByTag->first;
    if ( !first )
      goto LABEL_9;
    do
    {
      (*((void (__fastcall **)(RBX::Instance *, XmlElement *, RBX::IReferenceBinder *))this->_vptr$EventSource + 37))(
        this,
        first,
        binder);
      first = first->next;
    }
    while ( first );
    if ( element )
    {
LABEL_9:
      v10 = XmlElement::findFirstChildByTag(element, tag);
      if ( v10 )
      {
        NextChildWithSameTag = v10;
        do
        {
          RBX::Instance::readChild(this, NextChildWithSameTag, binder, creatorRole);
          NextChildWithSameTag = XmlElement::findNextChildWithSameTag(element, NextChildWithSameTag);
        }
        while ( NextChildWithSameTag );
      }
    }
  }
  else
  {
    (*((void (__fastcall **)(RBX::Instance *, const XmlElement *, RBX::IReferenceBinder *))this->_vptr$EventSource + 37))(
      this,
      element,
      binder);
  }
}


// Address: 0x1d3e0a0 | Name: _ZN3RBX8Instance12readChildrenEPK10XmlElementRNS_16IReferenceBinderENS_11CreatorRoleE
void __fastcall RBX::Instance::readChildren(
        RBX::Instance *this,
        const XmlElement *element,
        RBX::IReferenceBinder *binder,
        RBX::CreatorRole creatorRole)
{
  const XmlElement *FirstChildByTag; // rax
  const XmlElement *NextChildWithSameTag; // rbx

  if ( element )
  {
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_Item);
    if ( FirstChildByTag )
    {
      NextChildWithSameTag = FirstChildByTag;
      do
      {
        RBX::Instance::readChild(this, NextChildWithSameTag, binder, creatorRole);
        NextChildWithSameTag = XmlElement::findNextChildWithSameTag(element, NextChildWithSameTag);
      }
      while ( NextChildWithSameTag );
    }
  }
}


// Address: 0x1d3e110 | Name: _ZN3RBX8Instance12readPropertyEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Instance::readProperty(
        RBX::Instance *this,
        const XmlElement *propertyElement,
        RBX::IReferenceBinder *binder)
{
  const XmlAttribute *Attribute; // rax
  const char *v6; // rsi
  RBX::Reflection::MemberDescriptor *Descriptor; // rbx
  char name[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_OWORD *)name = 0;
  ptr = 0;
  Attribute = XmlElement::findAttribute(propertyElement, name_name);
  if ( Attribute && XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, (std::string *)name) )
  {
    v6 = (name[0] & 1) != 0 ? (const char *)ptr : &name[1];
    Descriptor = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
                   (const RBX::Reflection::MemberDescriptorContainerBase *)((char *)this->descriptor + 40),
                   v6);
    if ( Descriptor )
    {
      if ( !(*((unsigned __int8 (__fastcall **)(RBX::Reflection::MemberDescriptor *))Descriptor->_vptr$Descriptor + 3))(Descriptor) )
        (*((void (__fastcall **)(RBX::Reflection::MemberDescriptor *, RBX::Instance *, const XmlElement *, RBX::IReferenceBinder *))Descriptor->_vptr$Descriptor
         + 15))(
          Descriptor,
          this,
          propertyElement,
          binder);
    }
  }
  if ( (name[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1d3e1e0 | Name: _ZN3RBX8Instance17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Instance::onServiceProvider(
        RBX::Instance *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::OnDemandInstance *px; // rax
  unsigned __int8 *v5; // rcx
  unsigned __int64 v6; // rax
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::CollectionService *v11; // rax

  px = this->onDemandPtr.px;
  if ( px )
  {
    v5 = (unsigned __int8 *)*((_QWORD *)px + 21);
    v6 = *v5;
    if ( (v6 & 1) != 0 )
    {
      if ( !*((_QWORD *)v5 + 1) )
        return;
    }
    else if ( !(v6 >> 1) )
    {
      return;
    }
    parent = this->parent;
    for ( i = this; parent; parent = parent->parent )
      i = parent;
    descriptor = i->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( i
      && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v11 = RBX::ServiceProvider::create<RBX::CollectionService>((const RBX::ServiceProvider *)i);
      if ( v11 )
        RBX::CollectionService::onTaggedInstanceServiceProvider(v11, this, oldProvider, newProvider);
    }
  }
}


// Address: 0x1d3e2b0 | Name: _ZN3RBX8Instance14readPropertiesEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Instance::readProperties(
        RBX::Instance *this,
        const XmlElement *container,
        RBX::IReferenceBinder *binder)
{
  XmlElement *i; // rbx

  for ( i = container->first; i; i = i->next )
    (*((void (__fastcall **)(RBX::Instance *, XmlElement *, RBX::IReferenceBinder *))this->_vptr$EventSource + 37))(
      this,
      i,
      binder);
}


// Address: 0x1d3e2f0 | Name: _ZN3RBX8Instance13writeChildrenEP10XmlElementNS_11CreatorRoleERN5boost9unordered13unordered_setINS_12SharedStringENS4_4hashIS7_EENSt3__18equal_toIS7_EENSA_9allocatorIS7_EEEE
void __fastcall RBX::Instance::writeChildren(
        RBX::Instance *this,
        XmlElement *container,
        RBX::CreatorRole creatorRole,
        RBX::SharedStringSet *observedSharedStrings)
{
  unsigned __int64 v5; // rax
  _QWORD *px; // rcx
  _QWORD *v7; // rbp
  _QWORD *v8; // r14
  XmlElement *v10; // rax
  _QWORD *p_next; // rcx
  void (__fastcall *v12)(_QWORD *, _QWORD *, __int64); // rax
  char *v13; // [rsp+8h] [rbp-50h] BYREF
  _QWORD v14[9]; // [rsp+10h] [rbp-48h] BYREF

  v14[0] = RBX::itIsInScope;
  v5 = (unsigned __int64)off_2999BC8 + 1;
  v13 = (char *)off_2999BC8 + 1;
  px = this->children.object.px;
  if ( !px )
    goto LABEL_10;
  v7 = (_QWORD *)*px;
  v8 = (_QWORD *)px[1];
  if ( (_QWORD *)*px == v8 )
    goto LABEL_10;
  do
  {
    if ( *(_BYTE *)(*v7 + 56LL) )
    {
      v10 = (XmlElement *)(*(__int64 (__fastcall **)(_QWORD, char **, _QWORD, RBX::SharedStringSet *))(*(_QWORD *)*v7 + 160LL))(
                            *v7,
                            &v13,
                            (unsigned int)creatorRole,
                            observedSharedStrings);
      if ( v10 )
      {
        p_next = &container->last->RBX::Parent<XmlElement>::next;
        if ( !p_next )
          p_next = &container->first;
        *p_next = v10;
        container->last = v10;
      }
    }
    v7 += 2;
  }
  while ( v8 != v7 );
  v5 = (unsigned __int64)v13;
  if ( v13 )
  {
LABEL_10:
    if ( (v5 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v5 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(v14, v14, 2);
    }
  }
}


// Address: 0x1d3e420 | Name: _ZN3RBX8Instance13writeChildrenEP10XmlElementRKN5boost8functionIFbPS0_EEENS_11CreatorRoleERNS3_9unordered13unordered_setINS_12SharedStringENS3_4hashISD_EENSt3__18equal_toISD_EENSG_9allocatorISD_EEEE
void __fastcall RBX::Instance::writeChildren(
        RBX::Instance *this,
        XmlElement *container,
        const boost::function<bool (RBX::Instance *)> *isInScope,
        RBX::CreatorRole creatorRole,
        RBX::SharedStringSet *observedSharedStrings)
{
  _QWORD *px; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rbp
  XmlElement *v11; // rax
  _QWORD *p_next; // rcx

  px = this->children.object.px;
  if ( px )
  {
    v6 = (_QWORD *)*px;
    v7 = (_QWORD *)px[1];
    if ( (_QWORD *)*px != v7 )
    {
      do
      {
        if ( *(_BYTE *)(*v6 + 56LL) )
        {
          v11 = (XmlElement *)(*(__int64 (__fastcall **)(_QWORD, const boost::function<bool (RBX::Instance *)> *, _QWORD, RBX::SharedStringSet *))(*(_QWORD *)*v6 + 160LL))(
                                *v6,
                                isInScope,
                                (unsigned int)creatorRole,
                                observedSharedStrings);
          if ( v11 )
          {
            p_next = &container->last->RBX::Parent<XmlElement>::next;
            if ( !p_next )
              p_next = &container->first;
            *p_next = v11;
            container->last = v11;
          }
        }
        v6 += 2;
      }
      while ( v7 != v6 );
    }
  }
}


// Address: 0x1d3e4b0 | Name: _ZN3RBXL11itIsInScopeEPNS_8InstanceE
bool __fastcall RBX::itIsInScope(RBX::Instance *a1)
{
  return 1;
}


// Address: 0x1d3e4c0 | Name: _ZNK3RBX8Instance15writePropertiesEP10XmlElementRN5boost9unordered13unordered_setINS_12SharedStringENS3_4hashIS6_EENSt3__18equal_toIS6_EENS9_9allocatorIS6_EEEE
void __fastcall RBX::Instance::writeProperties(
        const RBX::Instance *this,
        XmlElement *container,
        RBX::SharedStringSet *observedSharedStrings)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  const RBX::Reflection::PropertyDescriptor **v4; // rbp
  const RBX::Reflection::PropertyDescriptor *v5; // rbx
  XmlElement *v6; // rax
  _QWORD *p_next; // rcx
  const RBX::Reflection::Type *type; // r12
  RBX::SharedString args; // [rsp+10h] [rbp-38h] BYREF

  descriptor = this->descriptor;
  v4 = (const RBX::Reflection::PropertyDescriptor **)*((_QWORD *)descriptor + 5);
  if ( v4 != *((const RBX::Reflection::PropertyDescriptor ***)descriptor + 6) )
  {
    do
    {
      v5 = *v4;
      v6 = RBX::Reflection::PropertyDescriptor::write(*v4, this, 0);
      if ( v6 )
      {
        p_next = &container->last->RBX::Parent<XmlElement>::next;
        if ( !p_next )
          p_next = &container->first;
        *p_next = v6;
        container->last = v6;
        type = v5->type;
        if ( RBX::Reflection::Type::getSingleton<RBX::SharedString>() == type )
        {
          (*((void (__fastcall **)(RBX::SharedString *, int (**)(void), const RBX::Instance *))*v5[1]._vptr$Descriptor
           + 4))(
            &args,
            v5[1]._vptr$Descriptor,
            this);
          boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>>>::emplace_impl<RBX::SharedString>(
            &observedSharedStrings->table_,
            &args,
            &args);
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&args.flyweight.h);
        }
      }
      ++v4;
    }
    while ( v4 != *((const RBX::Reflection::PropertyDescriptor ***)this->descriptor + 6) );
  }
}


// Address: 0x1d3e590 | Name: _ZN3RBX8Instance8writeXmlERKN5boost8functionIFbPS0_EEENS_11CreatorRoleERNS1_9unordered13unordered_setINS_12SharedStringENS1_4hashISB_EENSt3__18equal_toISB_EENSE_9allocatorISB_EEEE
XmlElement *__fastcall RBX::Instance::writeXml(
        RBX::Instance *this,
        const boost::function<bool (RBX::Instance *)> *isInScope,
        RBX::CreatorRole creatorRole,
        RBX::SharedStringSet *observedSharedStrings)
{
  const RBX::Name *v5; // rbx
  XmlElement *v6; // r15
  const XmlTag *v8; // rax
  _QWORD *p_first; // rbx
  const XmlTag *v10; // rbp
  __int64 v11; // r13
  _QWORD *v12; // rax
  const XmlTag *v13; // r13
  RBX::InstanceHandle v14; // rdx
  boost::detail::sp_counted_base *pi; // r13
  const XmlTag *v16; // rbx
  XmlElement *v17; // rax
  _QWORD *p_next; // rcx
  _QWORD *px; // rax
  _QWORD *v20; // rbp
  _QWORD *v21; // rbx
  __int64 v22; // rax
  __int64 *last; // rcx
  RBX::InstanceHandle value; // [rsp+18h] [rbp-40h] BYREF

  if ( !this->archivable )
    return 0;
  v5 = (const RBX::Name *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 5))(this);
  if ( v5 == RBX::Name::getNullName() )
    return 0;
  if ( creatorRole == RBX::CreatorRole::ScriptingCreator )
  {
    if ( (*((_BYTE *)this->descriptor + 724) & 8) == 0 )
      return 0;
  }
  else if ( creatorRole == RBX::CreatorRole::SerializationCreator && (*((_BYTE *)this->descriptor + 724) & 4) == 0 )
  {
    return 0;
  }
  v6 = (XmlElement *)operator new(0x40u);
  v8 = tag_Item;
  *(_OWORD *)&v6->next = 0;
  v6->last = 0;
  v6->tag = v8;
  *(_DWORD *)v6->gap8 = 0;
  p_first = &v6->attributes.first;
  v6->attributes = 0;
  v10 = tag_class;
  v11 = (*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 5))(this);
  v12 = operator new(0x20u);
  *v12 = 0;
  v12[1] = v10;
  *((_DWORD *)v12 + 4) = 1;
  v12[3] = v11;
  if ( v6->attributes.last )
    p_first = &v6->attributes.last->next;
  *p_first = v12;
  v6->attributes.last = (XmlAttribute *)v12;
  v13 = name_referent;
  RBX::InstanceHandle::InstanceHandle(&value, this);
  v14.target.px = (boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *)&value;
  XmlElement::addAttribute<RBX::InstanceHandle>(v6, v13, v14);
  pi = value.target.pn.pi_;
  if ( value.target.pn.pi_ )
  {
    if ( !_InterlockedSub(&value.target.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v16 = tag_Properties;
  v17 = (XmlElement *)operator new(0x40u);
  *(_OWORD *)&v17->next = 0;
  v17->last = 0;
  v17->tag = v16;
  *(_DWORD *)v17->gap8 = 0;
  v17->attributes = 0;
  p_next = &v6->last->RBX::Parent<XmlElement>::next;
  if ( !p_next )
    p_next = &v6->first;
  *p_next = v17;
  v6->last = v17;
  RBX::Instance::writeProperties(this, v17, observedSharedStrings);
  px = this->children.object.px;
  if ( px )
  {
    v20 = (_QWORD *)*px;
    v21 = (_QWORD *)px[1];
    if ( (_QWORD *)*px != v21 )
    {
      do
      {
        if ( *(_BYTE *)(*v20 + 56LL) )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD, const boost::function<bool (RBX::Instance *)> *, _QWORD, RBX::SharedStringSet *))(*(_QWORD *)*v20 + 160LL))(
                  *v20,
                  isInScope,
                  (unsigned int)creatorRole,
                  observedSharedStrings);
          if ( v22 )
          {
            last = (__int64 *)v6->last;
            if ( !last )
              last = (__int64 *)&v6->RBX::Parent<XmlElement>;
            *last = v22;
            v6->last = (XmlElement *)v22;
          }
        }
        v20 += 2;
      }
      while ( v21 != v20 );
    }
  }
  return v6;
}


// Address: 0x1d3e7f0 | Name: _ZNK3RBX8Instance21getPersistentDataCostEv
int __fastcall RBX::Instance::getPersistentDataCost(const RBX::Instance *this)
{
  int v2; // [rsp+4h] [rbp-14h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *> > > func; // [rsp+8h] [rbp-10h] BYREF

  v2 = 4;
  func.f_ = RBX::computeChildCost;
  func.l_.a2_.t_ = &v2;
  RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *>>>>(
    this,
    &func);
  return v2;
}


// Address: 0x1d3e830 | Name: _ZN3RBXL16computeChildCostEN5boost10shared_ptrINS_8InstanceEEEPi
void __fastcall RBX::computeChildCost(boost::shared_ptr<RBX::Instance> instance, int *result)
{
  LODWORD(instance.pn.pi_->_vptr$sp_counted_base) += (*((__int64 (__fastcall **)(int (**)(void), boost::detail::sp_counted_base *, int *))*instance.px->_vptr$EventSource
                                                      + 15))(
                                                       instance.px->_vptr$EventSource,
                                                       instance.pn.pi_,
                                                       result);
}


// Address: 0x1d3e870 | Name: _ZN3RBX8Instance19onDescendantChangedERKN5boost10shared_ptrIS0_EERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Instance::onDescendantChanged(
        RBX::Instance *this,
        const boost::shared_ptr<RBX::Instance> *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::Instance *parent; // rdi

  RBX::Instance::descendantChangedSignal(this, instance, desc);
  parent = this->parent;
  if ( parent )
    (*((void (__fastcall **)(RBX::Instance *, const boost::shared_ptr<RBX::Instance> *, const RBX::Reflection::PropertyDescriptor *))parent->_vptr$EventSource
     + 35))(
      parent,
      instance,
      desc);
}


// Address: 0x1d3e8b0 | Name: _ZNK3RBX8Instance14findChildIndexEPKS0_
int __fastcall RBX::Instance::findChildIndex(const RBX::Instance *this, const RBX::Instance *instance)
{
  void (**v2)(std::exception *__hidden); // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type ***px; // r15
  int v4; // r14d
  boost::detail::sp_counted_base *pi; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **v6; // rbp
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **v7; // rcx
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  void (**v11)(std::exception *__hidden); // [rsp+0h] [rbp-28h] BYREF

  v11 = v2;
  px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type ***)this->children.object.px;
  v4 = -1;
  if ( px )
  {
    pi = instance->weak_this_.pn.pi_;
    if ( !pi )
    {
LABEL_16:
      v11 = off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v11);
    }
    v6 = *px;
    v7 = px[1];
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_16;
      v9 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v9 != use_count );
    if ( v6 != v7 )
    {
      while ( *v6 != instance->weak_this_.px )
      {
        v6 += 2;
        if ( v7 == v6 )
        {
          v6 = v7;
          break;
        }
      }
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( v6 != px[1] )
      return (unsigned __int64)((char *)v6 - (char *)*px) >> 4;
  }
  return v4;
}


// Address: 0x1d3e980 | Name: _ZN3RBX8Instance13onDemandWriteEv
RBX::OnDemandInstance *__fastcall RBX::Instance::onDemandWrite(RBX::Instance *this)
{
  RBX::OnDemandInstance *result; // rax
  RBX::OnDemandInstance *px; // rdi

  result = this->onDemandPtr.px;
  if ( !result )
  {
    result = (RBX::OnDemandInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 6))(this);
    px = this->onDemandPtr.px;
    this->onDemandPtr.px = result;
    if ( px )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)px + 8LL))(px);
      return this->onDemandPtr.px;
    }
  }
  return result;
}


// Address: 0x1d3e9b0 | Name: _ZNK3RBX8Instance11getFullNameEv
RBX::Instance *__fastcall RBX::Instance::getFullName(RBX::Instance *this, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rax
  unsigned __int8 *v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int8 *v9; // rsi
  __int64 v11; // rax
  __int128 v12; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v14[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v15; // [rsp+28h] [rbp-20h]

  v2 = *(_QWORD *)(a2 + 88);
  if ( v2
    && (v3 = *(_QWORD *)(v2 + 24),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    RBX::Instance::getFullName((RBX::Instance *)v14);
    v5 = std::string::append(v14, ".");
    ptr = *(void **)(v5 + 16);
    v12 = *(_OWORD *)v5;
    *(_OWORD *)v5 = 0;
    *(_QWORD *)(v5 + 16) = 0;
    v6 = *(unsigned __int8 **)(a2 + 64);
    v7 = *v6;
    if ( (v7 & 1) != 0 )
    {
      v8 = *((_QWORD *)v6 + 1);
      v9 = (unsigned __int8 *)*((_QWORD *)v6 + 2);
    }
    else
    {
      v9 = v6 + 1;
      v8 = v7 >> 1;
    }
    v11 = std::string::append(&v12, v9, v8);
    this->weak_this_.pn.pi_ = *(boost::detail::sp_counted_base **)(v11 + 16);
    *(_OWORD *)&this->_vptr$EventSource = *(_OWORD *)v11;
    *(_OWORD *)v11 = 0;
    *(_QWORD *)(v11 + 16) = 0;
    if ( (v12 & 1) != 0 )
      operator delete(ptr);
    if ( (v14[0] & 1) != 0 )
      operator delete(v15);
  }
  else
  {
    std::string::basic_string(this, *(_QWORD *)(a2 + 64));
  }
  return this;
}


// Address: 0x1d3eb00 | Name: _ZN3RBX16OnDemandInstance10warnThreadENS_3Lua13WeakThreadRefERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::OnDemandInstance::warnThread(const std::string *warning, __int64 a2)
{
  const char *v2; // rsi
  RBX::Lua::detail::LiveThreadRef *v3; // rbx
  lua_State *L; // rdi

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  RBX::StandardOut::print(MESSAGE_WARNING, v2, RBX::StudioGameStateType::NumStudioGameStateTypes);
  v3 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)warning + 4);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( v3 )
  {
    _InterlockedAdd(&v3->refs.v, 1u);
    L = v3->L;
    if ( L )
    {
      RBX::ScriptContext::getContext(L);
      RBX::ScriptContext::printCallStack(v3->L, 0, 0, 0);
    }
    if ( !_InterlockedSub(&v3->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v3);
      operator delete(v3);
    }
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x1d3ebb0 | Name: _ZN3RBX16OnDemandInstanceC2Ev
void __fastcall RBX::OnDemandInstance::OnDemandInstance(RBX::OnDemandInstance *this)
{
  char *v1; // rax
  __int128 v2; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_QWORD *)this = off_29989A0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 1;
  *((_BYTE *)this + 72) = 0;
  *((_OWORD *)this + 5) = 0x10u;
  *((_DWORD *)this + 24) = 1065353216;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_OWORD *)this + 8) = 0x10u;
  *((_DWORD *)this + 36) = 1065353216;
  *(_OWORD *)((char *)this + 152) = 0;
  v2 = 0;
  ptr = 0;
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_rep(&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  v1 = (char *)operator new(0x30u);
  *v1 = 0;
  *(_OWORD *)(v1 + 8) = 0x10u;
  *((_DWORD *)v1 + 6) = 1065353216;
  *((_OWORD *)v1 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)this
  + 11,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v1);
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
}


// Address: 0x1d3ed40 | Name: _ZN3RBX16OnDemandInstanceD2Ev
void __fastcall RBX::OnDemandInstance::~OnDemandInstance(RBX::OnDemandInstance *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = off_29989A0;
  std::__vector_base<RBX::OnDemandInstance::ThreadWaitingForChild>::~__vector_base((RBX::OnDemandInstance *)((char *)this + 192));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 21);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<rbx::signal<void ()(void)>>>>,std::string const,boost::shared_ptr<rbx::signal<void ()(void)>>,boost::hash<std::string const>,std::equal_to<std::string const>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<rbx::signal<void ()> > > >,const std::string,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const std::string >,std::equal_to<const std::string > > > *)((char *)this + 120));
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,boost::shared_ptr<rbx::signal<void ()(void)>>>>,RBX::Reflection::PropertyDescriptor const*,boost::shared_ptr<rbx::signal<void ()(void)>>,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,boost::shared_ptr<rbx::signal<void ()> > > >,const RBX::Reflection::PropertyDescriptor *,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > *)((char *)this + 72));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 7);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 6);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 5);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 4);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 3);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 2);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 1);
}


// Address: 0x1d3ee00 | Name: _ZN3RBX16OnDemandInstanceD0Ev
void __fastcall RBX::OnDemandInstance::~OnDemandInstance(RBX::OnDemandInstance *this)
{
  RBX::OnDemandInstance::~OnDemandInstance(this);
  operator delete(this);
}


// Address: 0x1d3ee20 | Name: _ZN3RBX16OnDemandInstance12resumeThreadENS_3Lua13WeakThreadRefEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::OnDemandInstance::resumeThread(boost::shared_ptr<RBX::Instance> returnInstance)
{
  std::string *px; // r12
  RBX::ScriptContext *Context; // r15
  __int64 v3; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v4; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  RBX::Lua::detail::LiveThreadRef *v7; // rbx
  RBX::Lua::ThreadRef v8; // [rsp+8h] [rbp-C0h] BYREF
  boost::shared_ptr<RBX::Reflection::Tuple> v9; // [rsp+10h] [rbp-B8h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> arguments; // [rsp+20h] [rbp-A8h] BYREF
  RBX::Reflection::Variant value; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+A0h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  px = returnInstance.px->xmlId.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( px )
  {
    _InterlockedAdd((volatile signed __int32 *)px, 1u);
    returnInstance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)px + 1);
    if ( returnInstance.px )
    {
      Context = RBX::ScriptContext::getContext((lua_State *)returnInstance.px);
      v8.liveThreadRef.px = (RBX::Lua::detail::LiveThreadRef *)px;
      _InterlockedAdd((volatile signed __int32 *)px, 1u);
      value._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
      value.value.holder = 0;
      *(_QWORD *)value.value.data = returnInstance.pn.pi_->_vptr$sp_counted_base;
      v3 = *(_QWORD *)&returnInstance.pn.pi_->use_count_;
      *(_QWORD *)&value.value.data[8] = v3;
      if ( v3 )
        _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
      if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
      {
        *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
        qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
        __cxa_guard_release(&byte_29FB3C8);
      }
      value.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
      RBX::Lua::LuaArguments::convertToReturnValues(&v9, &value);
      arguments = (boost::shared_ptr<const RBX::Reflection::Tuple>)_mm_load_si128((const __m128i *)&v9);
      v9 = 0;
      v4.px = &arguments;
      RBX::ScriptContext::scheduleResume(Context, (RBX::Lua::ThreadRef)&v8, v4);
      pi = arguments.pn.pi_;
      if ( arguments.pn.pi_ )
      {
        if ( !_InterlockedSub(&arguments.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v6 = v9.pn.pi_;
      if ( v9.pn.pi_ )
      {
        if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
          if ( !_InterlockedSub(&v6->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
        }
      }
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      v7 = v8.liveThreadRef.px;
      if ( v8.liveThreadRef.px && !_InterlockedSub(&v8.liveThreadRef.px->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v7);
        operator delete(v7);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
    }
    if ( !_InterlockedSub((volatile signed __int32 *)px, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef((RBX::Lua::detail::LiveThreadRef *)px);
      operator delete(px);
    }
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x1d3f130 | Name: _ZN3RBX8Instance29checkParentWaitingForChildrenEv
void __fastcall RBX::Instance::checkParentWaitingForChildren(RBX::Instance *this)
{
  RBX::Instance *parent; // rax
  RBX::Instance *v3; // rbx
  __int64 px; // rax
  RBX::OnDemandInstance *v5; // rdi
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // r14
  unsigned __int64 v8; // rax
  size_t v9; // rdx
  _BYTE *v10; // rsi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rbp
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  RBX::TimerService *v16; // rdi
  boost::shared_ptr<RBX::Instance> v17; // rdi
  volatile signed __int32 *v18; // rbp
  unsigned __int8 *v19; // rbp
  size_t v20; // r15
  _BYTE *v21; // r12
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  std::vector<RBX::OnDemandInstance::ThreadWaitingForChild>::const_iterator v25; // r15
  unsigned __int8 *v26; // r14
  size_t v27; // rdx
  _BYTE *v28; // rsi
  __int64 v29; // rcx
  __int128 v30; // xmm0
  volatile signed __int32 *v31; // rdi
  __int64 v32; // [rsp+8h] [rbp-90h]
  unsigned __int8 v33; // [rsp+10h] [rbp-88h] BYREF
  _BYTE v34[7]; // [rsp+11h] [rbp-87h] BYREF
  size_t n; // [rsp+18h] [rbp-80h]
  void *s2; // [rsp+20h] [rbp-78h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *returnInstance; // [rsp+28h] [rbp-70h] BYREF
  volatile signed __int32 *v38; // [rsp+30h] [rbp-68h]
  RBX::Lua::WeakThreadRef v39; // [rsp+38h] [rbp-60h] BYREF

  parent = this->parent;
  if ( !parent || !parent->onDemandPtr.px )
    return;
  std::string::basic_string(&v33, this->name.h.h);
  v3 = this->parent;
  px = (__int64)v3->onDemandPtr.px;
  if ( !px )
  {
    px = (*((__int64 (__fastcall **)(RBX::Instance *))v3->_vptr$EventSource + 6))(this->parent);
    v5 = v3->onDemandPtr.px;
    v3->onDemandPtr.px = (RBX::OnDemandInstance *)px;
    if ( v5 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v5 + 8LL))(v5);
      px = (__int64)v3->onDemandPtr.px;
    }
  }
  v6 = *(unsigned __int8 **)(px + 192);
  v7 = *(unsigned __int8 **)(px + 200);
  if ( v6 == v7 )
    goto LABEL_59;
  v32 = px;
  do
  {
    v8 = *v6;
    if ( (v8 & 1) != 0 )
      v9 = *((_QWORD *)v6 + 1);
    else
      v9 = v8 >> 1;
    if ( (v33 & 1) != 0 )
    {
      if ( v9 != n )
        goto LABEL_39;
    }
    else if ( v9 != (unsigned __int64)v33 >> 1 )
    {
      goto LABEL_39;
    }
    v10 = v34;
    if ( (v33 & 1) != 0 )
      v10 = s2;
    if ( (v8 & 1) != 0 )
    {
      if ( v9 && memcmp(*((const void **)v6 + 2), v10, v9) )
        goto LABEL_39;
LABEL_25:
      v13 = (volatile signed __int32 *)*((_QWORD *)v6 + 10);
      if ( v13 )
      {
        v14 = *((_DWORD *)v13 + 2);
        while ( v14 )
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange(v13 + 2, v14 + 1, v14);
          if ( v15 == v14 )
          {
            v16 = (RBX::TimerService *)*((_QWORD *)v6 + 9);
            if ( v16 )
            {
              v10 = (_BYTE *)*((unsigned int *)v6 + 22);
              RBX::TimerService::cancel(v16, (const int)v10);
            }
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *))(*(_QWORD *)v13 + 16LL))(v13, v10);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
            break;
          }
        }
      }
      RBX::Lua::WeakThreadRef::WeakThreadRef(&v39, (const RBX::Lua::WeakThreadRef *)(v6 + 24));
      RBX::shared_from<RBX::Instance>(&returnInstance, this);
      v17.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v39;
      v17.pn.pi_ = (boost::detail::sp_counted_base *)&returnInstance;
      RBX::OnDemandInstance::resumeThread(v17);
      v18 = v38;
      if ( v38 )
      {
        if ( !_InterlockedSub(v38 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      RBX::Lua::WeakThreadRef::~WeakThreadRef(&v39);
      goto LABEL_39;
    }
    if ( !v9 )
      goto LABEL_25;
    v11 = v8 >> 1;
    v12 = 0;
    while ( v6[v12 + 1] == v10[v12] )
    {
      if ( v11 == ++v12 )
        goto LABEL_25;
    }
LABEL_39:
    v6 += 96;
  }
  while ( v6 != v7 );
  px = v32;
  v19 = *(unsigned __int8 **)(v32 + 192);
  v6 = *(unsigned __int8 **)(v32 + 200);
  if ( v19 != v6 )
  {
    v20 = (unsigned __int64)v33 >> 1;
    if ( (v33 & 1) != 0 )
      v20 = n;
    v21 = s2;
    if ( (v33 & 1) == 0 )
      v21 = v34;
    while ( 2 )
    {
      v22 = *v19;
      if ( (v22 & 1) != 0 )
      {
        if ( *((_QWORD *)v19 + 1) != v20 )
          goto LABEL_57;
      }
      else if ( v22 >> 1 != v20 )
      {
        goto LABEL_57;
      }
      if ( (v22 & 1) == 0 )
      {
        if ( !v20 )
          goto LABEL_60;
        v23 = v22 >> 1;
        v24 = 0;
        while ( v19[v24 + 1] == v21[v24] )
        {
          if ( v23 == ++v24 )
            goto LABEL_60;
        }
LABEL_57:
        v19 += 96;
        if ( v19 != v6 )
          continue;
        v25.__i = (std::__wrap_iter<const RBX::OnDemandInstance::ThreadWaitingForChild *>::iterator_type)v6;
LABEL_89:
        px = v32;
        goto LABEL_90;
      }
      break;
    }
    if ( v20 && memcmp(*((const void **)v19 + 2), v21, v20) )
      goto LABEL_57;
LABEL_60:
    if ( v19 == v6 || (v26 = v19 + 96, v19 + 96 == v6) )
    {
      v25.__i = (std::__wrap_iter<const RBX::OnDemandInstance::ThreadWaitingForChild *>::iterator_type)v19;
      goto LABEL_89;
    }
    v25.__i = (std::__wrap_iter<const RBX::OnDemandInstance::ThreadWaitingForChild *>::iterator_type)v19;
    while ( 2 )
    {
      v27 = (unsigned __int64)*v26 >> 1;
      if ( (*v26 & 1) != 0 )
        v27 = *((_QWORD *)v19 + 13);
      if ( (v33 & 1) != 0 )
      {
        if ( v27 != n )
          goto LABEL_79;
      }
      else if ( v27 != (unsigned __int64)v33 >> 1 )
      {
        goto LABEL_79;
      }
      v28 = v34;
      if ( (v33 & 1) != 0 )
        v28 = s2;
      if ( (*v26 & 1) != 0 )
      {
        if ( v27 && memcmp(*((const void **)v19 + 14), v28, v27) )
          goto LABEL_79;
      }
      else if ( v27 )
      {
        v29 = 0;
        while ( v19[v29 + 97] == v28[v29] )
        {
          if ( (unsigned __int64)*v26 >> 1 == ++v29 )
            goto LABEL_86;
        }
LABEL_79:
        if ( (*(_BYTE *)v25.__i & 1) != 0 )
        {
          **((_BYTE **)v25.__i + 2) = 0;
          *((_QWORD *)v25.__i + 1) = 0;
        }
        else
        {
          *(_WORD *)v25.__i = 0;
        }
        std::string::reserve(v25.__i, 0);
        *((_QWORD *)v25.__i + 2) = *((_QWORD *)v26 + 2);
        *(_OWORD *)v25.__i = *(_OWORD *)v26;
        *(_OWORD *)v26 = 0;
        *((_QWORD *)v26 + 2) = 0;
        RBX::Lua::WeakThreadRef::operator=(
          (RBX::Lua::WeakThreadRef *)((char *)v25.__i + 24),
          (const RBX::Lua::WeakThreadRef *)(v19 + 120));
        v30 = *(_OWORD *)(v19 + 168);
        *(_OWORD *)(v19 + 168) = 0;
        v31 = (volatile signed __int32 *)*((_QWORD *)v25.__i + 10);
        *(_OWORD *)((char *)v25.__i + 72) = v30;
        if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        *((_DWORD *)v25.__i + 22) = *((_DWORD *)v19 + 46);
        v25.__i = (std::__wrap_iter<const RBX::OnDemandInstance::ThreadWaitingForChild *>::iterator_type)((char *)v25.__i + 96);
      }
LABEL_86:
      v26 += 96;
      v19 += 96;
      if ( v26 == v6 )
      {
        px = v32;
        v6 = *(unsigned __int8 **)(v32 + 200);
        goto LABEL_90;
      }
      continue;
    }
  }
LABEL_59:
  v25.__i = (std::__wrap_iter<const RBX::OnDemandInstance::ThreadWaitingForChild *>::iterator_type)v6;
LABEL_90:
  std::vector<RBX::OnDemandInstance::ThreadWaitingForChild>::erase(
    (std::vector<RBX::OnDemandInstance::ThreadWaitingForChild> *)(px + 192),
    v25,
    (std::vector<RBX::OnDemandInstance::ThreadWaitingForChild>::const_iterator)v6);
  if ( (v33 & 1) != 0 )
    operator delete(s2);
}


// Address: 0x1d3f6b0 | Name: _ZN3RBX8Instance29findFirstChildByNameRecursiveERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Instance *__fastcall RBX::Instance::findFirstChildByNameRecursive(
        RBX::Instance *this,
        const std::string *findName)
{
  RBX::Instance *ConstFirstChildByName; // r14
  RBX::Instance ***px; // rax
  RBX::Instance **v4; // r13
  __int64 v5; // r12
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rbx
  RBX::Instance *FirstChildByNameRecursive; // rax

  ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(this, findName);
  if ( !ConstFirstChildByName )
  {
    px = (RBX::Instance ***)this->children.object.px;
    if ( px && (v4 = *px, (v5 = (char *)px[1] - (char *)*px) != 0) )
    {
      v6 = v5 >> 4;
      ConstFirstChildByName = 0;
      v7 = 0;
      while ( 1 )
      {
        FirstChildByNameRecursive = RBX::Instance::findFirstChildByNameRecursive(*v4, findName);
        if ( FirstChildByNameRecursive )
          break;
        ++v7;
        v4 += 2;
        if ( v7 >= v6 )
          return ConstFirstChildByName;
      }
      return FirstChildByNameRecursive;
    }
    else
    {
      return 0;
    }
  }
  return ConstFirstChildByName;
}


// Address: 0x1d3f720 | Name: _ZNK3RBX8Instance25findConstFirstChildByNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const RBX::Instance *__fastcall RBX::Instance::findConstFirstChildByName(
        const RBX::Instance *this,
        const std::string *findName)
{
  __int64 *px; // rax
  __int64 v3; // r8
  __int64 v4; // r13
  const RBX::Instance *v5; // r15
  unsigned __int64 v6; // r14
  size_t v7; // r14
  char *v8; // r12
  unsigned __int64 v9; // r13
  unsigned __int64 i; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // eax

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    v3 = *px;
    v4 = px[1] - *px;
    if ( v4 )
    {
      v6 = *(unsigned __int8 *)findName;
      if ( (v6 & 1) != 0 )
      {
        v7 = *((_QWORD *)findName + 1);
        v8 = (char *)*((_QWORD *)findName + 2);
      }
      else
      {
        v7 = v6 >> 1;
        v8 = (char *)findName + 1;
      }
      v9 = v4 >> 4;
      for ( i = 0; i < v9; ++i )
      {
        v5 = *(const RBX::Instance **)(v3 + 16 * i);
        h = v5->name.h.h;
        v12 = (unsigned __int64)*(unsigned __int8 *)h >> 1;
        if ( (*(_BYTE *)h & 1) != 0 )
          v12 = *((_QWORD *)h + 1);
        if ( v12 == v7 )
        {
          if ( (*(_BYTE *)h & 1) != 0 )
          {
            if ( !v7 )
              return v5;
            v14 = v3;
            v15 = memcmp(*((const void **)h + 2), v8, v7);
            v3 = v14;
            if ( !v15 )
              return v5;
          }
          else
          {
            if ( !v7 )
              return v5;
            v13 = 0;
            while ( *((_BYTE *)h + v13 + 1) == v8[v13] )
            {
              if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 == ++v13 )
                return v5;
            }
          }
        }
      }
    }
  }
  return 0;
}


// Address: 0x1d3f890 | Name: _ZN3RBX10ChildAddedC2EPNS_8InstanceE
void __fastcall RBX::ChildAdded::ChildAdded(RBX::ChildAdded *this, RBX::Instance *child)
{
  RBX::shared_from<RBX::Instance>(&this->child.px, child);
}


// Address: 0x1d3f8c0 | Name: _ZN3RBX12ChildRemovedC2EPNS_8InstanceE
void __fastcall RBX::ChildRemoved::ChildRemoved(RBX::ChildRemoved *this, RBX::Instance *child)
{
  RBX::shared_from<RBX::Instance>(&this->child.px, child);
}


// Address: 0x1d3f8f0 | Name: _ZN3RBX8Instance33setParentWithScriptSecurityChecksEPS0_
void __fastcall RBX::Instance::setParentWithScriptSecurityChecks(RBX::Instance *this, RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  __int64 v3; // rsi
  const char *v4; // rsi
  RBX::Security::Context context; // [rsp+8h] [rbp-20h] BYREF

  context = RBX::Security::Context::current();
  descriptor = this->descriptor;
  if ( *((_DWORD *)descriptor + 180) || this->ancestorPermissionMask )
  {
    RBX::Instance::securityCheckMask(this, &context);
    descriptor = this->descriptor;
  }
  if ( (*((_BYTE *)descriptor + 724) & 8) == 0 )
  {
    v3 = *((_QWORD *)instance->descriptor + 1);
    if ( (*(_BYTE *)v3 & 1) != 0 )
      v4 = *(const char **)(v3 + 16);
    else
      v4 = (const char *)(v3 + 1);
    RBX::throw_runtime_error("Cannot change Parent of type %s", v4);
  }
  if ( instance
    && this->parent != instance
    && (*((_DWORD *)instance->descriptor + 180) || instance->ancestorPermissionMask) )
  {
    RBX::Instance::securityCheckMask(instance, &context);
  }
  RBX::Instance::setParentInternal(this, instance, 0);
}


// Address: 0x1d3f9e0 | Name: _ZN3RBX8Instance17setParentInternalEPS0_b
bool __fastcall RBX::Instance::setParentInternal(RBX::Instance *this, RBX::Instance *newParent, bool ignoreLock)
{
  RBX::Instance *parent; // r8
  bool v4; // r14
  RBX::Instance *v6; // rax
  char v7; // bp
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rcx
  RBX::Instance *v10; // rax
  int (**v11)(void); // rax
  RBX::Instance *v12; // rcx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v13; // r15
  __int64 v14; // r12
  __int64 v15; // r14
  __int64 v16; // rax
  _QWORD *i; // r15
  volatile signed __int32 *v18; // rbp
  volatile signed __int32 *v19; // r15
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v20; // r8
  char v21; // al
  const char *v22; // rdx
  boost::detail::sp_counted_base *v23; // rcx
  const char *v24; // r8
  const char *v25; // r9
  boost::detail::sp_counted_base *v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // rax
  volatile signed __int32 *v29; // rbp
  _QWORD *v30; // r14
  __int64 v31; // rbp
  volatile signed __int32 *v32; // r15
  _QWORD *px; // r15
  __int64 v34; // r14
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  volatile signed __int32 *v37; // rbp
  volatile signed __int32 *v38; // rbp
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v39; // rax
  std::vector<boost::shared_ptr<RBX::Instance>> *v40; // rdi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > **v41; // rax
  volatile signed __int32 *v42; // rcx
  int (**v43)(void); // rdi
  int v44; // ecx
  int v45; // eax
  char v46; // al
  int v47; // ecx
  int v48; // edx
  uint8_t v49; // dl
  volatile signed __int32 *guid; // rbp
  volatile signed __int32 *v51; // rbp
  RBX::Instance *v52; // rax
  volatile signed __int32 *v53; // rbx
  volatile signed __int32 *v54; // rbx
  void *v56; // rbx
  boost::detail::sp_counted_base *v57; // rdx
  boost::detail::sp_counted_base *pi; // rdx
  void *v59; // rbx
  RBX::Instance *v60; // rax
  const char *v61; // r8
  const char *v62; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v64; // r8
  void *exception; // rbx
  RBX::Instance beginParent; // [rsp+0h] [rbp-88h] BYREF

  parent = this->parent;
  v4 = 1;
  if ( parent == newParent )
    return v4;
  if ( !ignoreLock && this->isParentLocked )
  {
    RBX::Instance::getFullName(&beginParent, (__int64)this);
    if ( ((__int64)beginParent._vptr$EventSource & 1) != 0 )
      pi = beginParent.weak_this_.pn.pi_;
    else
      pi = (boost::detail::sp_counted_base *)((char *)&beginParent._vptr$EventSource + 1);
    v60 = this->parent;
    v61 = "NULL";
    v62 = "NULL";
    if ( v60 )
    {
      h = v60->name.h.h;
      if ( (*(_BYTE *)h & 1) == 0 )
      {
        v62 = (char *)h + 1;
        if ( !newParent )
          goto LABEL_165;
        goto LABEL_162;
      }
      v62 = (const char *)*((_QWORD *)h + 2);
    }
    if ( !newParent )
      goto LABEL_165;
LABEL_162:
    v64 = newParent->name.h.h;
    if ( (*(_BYTE *)v64 & 1) != 0 )
      v61 = (const char *)*((_QWORD *)v64 + 2);
    else
      v61 = (char *)v64 + 1;
LABEL_165:
    RBX::format(
      (RBX *)&beginParent.xmlId,
      "The Parent property of %s is locked, current parent: %s, new parent %s",
      (const char *)pi,
      v62,
      v61);
    if ( ((__int64)beginParent._vptr$EventSource & 1) != 0 )
      operator delete(beginParent.weak_this_.pn.pi_);
    exception = __cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, &beginParent.xmlId);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( this == newParent )
  {
    RBX::Instance::getFullName(&beginParent, (__int64)this);
    if ( ((__int64)beginParent._vptr$EventSource & 1) != 0 )
      v57 = beginParent.weak_this_.pn.pi_;
    else
      v57 = (boost::detail::sp_counted_base *)((char *)&beginParent._vptr$EventSource + 1);
    RBX::format((RBX *)&beginParent.xmlId, "Attempt to set %s as its own parent", (const char *)v57);
    if ( ((__int64)beginParent._vptr$EventSource & 1) != 0 )
      operator delete(beginParent.weak_this_.pn.pi_);
    v59 = __cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v59, &beginParent.xmlId);
    __cxa_throw(
      v59,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = newParent;
  while ( v6 )
  {
    v6 = v6->parent;
    if ( v6 == this )
    {
      RBX::Instance::getFullName(&beginParent, (__int64)this);
      v7 = (char)beginParent._vptr$EventSource;
      v8 = beginParent.weak_this_.pn.pi_;
      RBX::Instance::getFullName((RBX::Instance *)&beginParent.name, (__int64)newParent);
      if ( (v7 & 1) == 0 )
        v8 = (boost::detail::sp_counted_base *)((char *)&beginParent._vptr$EventSource + 1);
      if ( ((__int64)beginParent.name.h.h & 1) != 0 )
        v9 = beginParent.children.object.pn.pi_;
      else
        v9 = (boost::detail::sp_counted_base *)((char *)&beginParent.name.h.h + 1);
      RBX::format(
        (RBX *)&beginParent.xmlId,
        "Attempt to set parent of %s to %s would result in circular reference",
        (const char *)v8,
        (const char *)v9);
      if ( ((__int64)beginParent.name.h.h & 1) != 0 )
        operator delete(beginParent.children.object.pn.pi_);
      if ( ((__int64)beginParent._vptr$EventSource & 1) != 0 )
        operator delete(beginParent.weak_this_.pn.pi_);
      v56 = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v56, &beginParent.xmlId);
      __cxa_throw(
        v56,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  if ( byte_2AAC598 )
    FLog::FastLog(byte_2AAC598, "Instance %p: Setting parent to: %p. Old parent: %p", this, newParent, parent);
  if ( !this->isSettingParent )
  {
    RBX::shared_from<RBX::Instance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&beginParent,
      this->parent);
    RBX::shared_from<RBX::Instance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&beginParent.name,
      this);
    this->isSettingParent = 1;
    (*((void (__fastcall **)(RBX::Instance *, RBX::Instance *))this->_vptr$EventSource + 21))(this, newParent);
    if ( newParent )
    {
      (*((void (__fastcall **)(RBX::Instance *, RBX::Instance *))newParent->_vptr$EventSource + 22))(newParent, this);
      (*((void (__fastcall **)(RBX::Instance *, RBX::Instance *, RBX::Instance *))newParent->_vptr$EventSource + 23))(
        newParent,
        newParent,
        this);
    }
    v11 = beginParent._vptr$EventSource;
    if ( beginParent._vptr$EventSource )
    {
      if ( newParent )
      {
        v12 = newParent;
        while ( v12 != (RBX::Instance *)beginParent._vptr$EventSource )
        {
          v12 = v12->parent;
          if ( !v12 )
            goto LABEL_26;
        }
      }
      else
      {
LABEL_26:
        RBX::Instance::signalDescendantRemoving(
          (const boost::shared_ptr<RBX::Instance> *)&beginParent.name,
          (RBX::Instance *)beginParent._vptr$EventSource,
          newParent);
        v11 = beginParent._vptr$EventSource;
      }
      (*((void (__fastcall **)(int (**)(void), RBX::Instance *))*v11 + 32))(v11, this);
      v13 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)(beginParent._vptr$EventSource + 9));
      v14 = *(_QWORD *)v13->px;
      v15 = *((_QWORD *)v13->px + 1);
      v16 = v15 - v14;
      if ( v15 - v14 == 16 )
      {
        for ( i = v13->px; v14 != v15; v15 -= 16 )
        {
          v18 = *(volatile signed __int32 **)(v15 - 8);
          if ( v18 )
          {
            if ( !_InterlockedSub(v18 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
              if ( !_InterlockedSub(v18 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
            }
          }
        }
        i[1] = v14;
        v19 = (volatile signed __int32 *)*((_QWORD *)beginParent._vptr$EventSource + 10);
        *(_OWORD *)(beginParent._vptr$EventSource + 9) = 0;
        if ( v19 )
        {
          if ( !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
      }
      else
      {
        if ( v15 != v14 )
        {
          while ( *(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > **)v14 != beginParent.name.h.h )
          {
            v14 += 16;
            if ( v15 == v14 )
              goto LABEL_91;
          }
        }
        if ( v14 != v15 )
        {
          if ( (unsigned __int64)(v16 >> 4) < 0x15 )
          {
            px = v13->px;
            if ( v14 + 16 == v15 )
              goto LABEL_170;
            v34 = v15 - 16;
            v35 = 0;
            do
            {
              v36 = *(_OWORD *)(v14 + 16);
              *(_OWORD *)(v14 + 16) = v35;
              v37 = *(volatile signed __int32 **)(v14 + 8);
              *(_OWORD *)v14 = v36;
              if ( v37 )
              {
                if ( !_InterlockedSub(v37 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
                  v35 = 0;
                  if ( !_InterlockedSub(v37 + 3, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v37 + 24LL))(
                      v37,
                      *(double *)&v36,
                      0.0);
                    v35 = 0;
                  }
                }
              }
              v14 += 16;
            }
            while ( v34 != v14 );
            v15 = px[1];
            if ( v15 != v14 )
            {
LABEL_170:
              do
              {
                v38 = *(volatile signed __int32 **)(v15 - 8);
                if ( v38 )
                {
                  if ( !_InterlockedSub(v38 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
                    if ( !_InterlockedSub(v38 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
                  }
                }
                v15 -= 16;
              }
              while ( v14 != v15 );
            }
            px[1] = v14;
          }
          else
          {
            v27 = *(_QWORD *)(v15 - 16);
            v28 = *(_QWORD *)(v15 - 8);
            if ( v28 )
              _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
            *(_QWORD *)v14 = v27;
            v29 = *(volatile signed __int32 **)(v14 + 8);
            *(_QWORD *)(v14 + 8) = v28;
            if ( v29 )
            {
              if ( !_InterlockedSub(v29 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
                if ( !_InterlockedSub(v29 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
              }
            }
            v30 = v13->px;
            v31 = *((_QWORD *)v13->px + 1);
            v32 = *(volatile signed __int32 **)(v31 - 8);
            if ( v32 )
            {
              if ( !_InterlockedSub(v32 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                if ( !_InterlockedSub(v32 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
              }
            }
            v30[1] = v31 - 16;
          }
        }
      }
LABEL_91:
      this->parent = 0;
      v4 = 1;
    }
    if ( newParent )
    {
      v39 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write(&newParent->children);
      v40 = (std::vector<boost::shared_ptr<RBX::Instance>> *)v39->px;
      v41 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > **)*((_QWORD *)v39->px + 1);
      if ( v41 == *((const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > ***)v40
                  + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
          v40,
          (const boost::shared_ptr<RBX::Instance> *)&beginParent.name);
      }
      else
      {
        *v41 = beginParent.name.h.h;
        v42 = (volatile signed __int32 *)beginParent.children.object.px;
        v41[1] = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)beginParent.children.object.px;
        if ( v42 )
        {
          _InterlockedAdd(v42 + 2, 1u);
          v41 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > **)*((_QWORD *)v40 + 1);
        }
        *((_QWORD *)v40 + 1) = v41 + 2;
      }
    }
    this->parent = newParent;
    v43 = beginParent._vptr$EventSource;
    if ( beginParent._vptr$EventSource )
    {
      v44 = *(_DWORD *)(*((_QWORD *)beginParent._vptr$EventSource + 3) + 720LL);
      v45 = 1 << v44;
      if ( !v44 )
        LOBYTE(v45) = 0;
      v46 = *((_BYTE *)beginParent._vptr$EventSource + 59) | v45;
      if ( newParent )
      {
LABEL_102:
        v47 = *((_DWORD *)newParent->descriptor + 180);
        v48 = 1 << v47;
        if ( !v47 )
          LOBYTE(v48) = 0;
        v49 = newParent->ancestorPermissionMask | v48;
        if ( v46 == v49 )
          goto LABEL_106;
LABEL_105:
        RBX::Instance::updatePermissionsRec(this, v49);
        v43 = beginParent._vptr$EventSource;
LABEL_106:
        if ( v43 )
        {
          beginParent.xmlId.px = (std::string *)off_2998FA8;
          beginParent.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)beginParent.name.h.h;
          beginParent.guid = (RBX::Guid)beginParent.children.object.px;
          if ( beginParent.children.object.px )
            _InterlockedAdd((volatile signed __int32 *)beginParent.children.object.px + 2, 1u);
          rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::operator()(
            (rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *)v43 + 15,
            RBX::Instance::CombinedSignalType::CHILD_REMOVED,
            (const RBX::Instance::ICombinedSignalData *)&beginParent.xmlId);
          beginParent.xmlId.px = (std::string *)off_2998FA8;
          guid = (volatile signed __int32 *)beginParent.guid;
          if ( beginParent.guid )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&beginParent.guid + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 16LL))(guid);
              if ( !_InterlockedSub(guid + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 24LL))(guid);
            }
          }
        }
        if ( newParent )
        {
          beginParent.xmlId.px = (std::string *)off_2998FE8;
          beginParent.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)beginParent.name.h.h;
          beginParent.guid = (RBX::Guid)beginParent.children.object.px;
          if ( beginParent.children.object.px )
            _InterlockedAdd((volatile signed __int32 *)beginParent.children.object.px + 2, 1u);
          rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::operator()(
            &newParent->combinedSignal,
            RBX::Instance::CombinedSignalType::CHILD_ADDED,
            (const RBX::Instance::ICombinedSignalData *)&beginParent.xmlId);
          beginParent.xmlId.px = (std::string *)off_2998FE8;
          v51 = (volatile signed __int32 *)beginParent.guid;
          if ( beginParent.guid )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&beginParent.guid + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
              if ( !_InterlockedSub(v51 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
            }
          }
        }
        if ( beginParent._vptr$EventSource )
        {
          RBX::Instance::childRemovedSignal(
            (RBX::Instance *)beginParent._vptr$EventSource,
            (boost::shared_ptr<RBX::Instance> *)&beginParent.name);
          (*((void (__fastcall **)(int (**)(void), RBX::Instance *))*beginParent._vptr$EventSource + 33))(
            beginParent._vptr$EventSource,
            this);
        }
        if ( newParent )
        {
          (*((void (__fastcall **)(RBX::Instance *, RBX::Instance *))newParent->_vptr$EventSource + 31))(
            newParent,
            this);
          if ( beginParent._vptr$EventSource )
          {
            v52 = (RBX::Instance *)beginParent._vptr$EventSource;
            while ( v52 != newParent )
            {
              v52 = v52->parent;
              if ( !v52 )
                goto LABEL_127;
            }
          }
          else
          {
LABEL_127:
            RBX::Instance::signalDescendantAdded(this, newParent, (RBX::Instance *)beginParent._vptr$EventSource);
          }
          RBX::Instance::childAddedSignal(newParent, (boost::shared_ptr<RBX::Instance> *)&beginParent.name);
          RBX::Instance::checkParentWaitingForChildren(this);
        }
        beginParent.xmlId.px = (std::string *)this;
        beginParent.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)beginParent._vptr$EventSource;
        beginParent.guid = (RBX::Guid)newParent;
        (*((void (__fastcall **)(RBX::Instance *, boost::scoped_ptr<std::string > *))this->_vptr$EventSource + 28))(
          this,
          &beginParent.xmlId);
        RBX::Instance::raisePropertyChanged(this, &stru_2AAD540);
        this->isSettingParent = 0;
        v53 = (volatile signed __int32 *)beginParent.children.object.px;
        if ( beginParent.children.object.px )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)beginParent.children.object.px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
            if ( !_InterlockedSub(v53 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          }
        }
        v54 = (volatile signed __int32 *)beginParent.weak_this_.px;
        if ( beginParent.weak_this_.px )
        {
          if ( !_InterlockedSub(
                  (volatile signed __int32 *)&beginParent.weak_this_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                  1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
            if ( !_InterlockedSub(v54 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
          }
        }
        return v4;
      }
    }
    else
    {
      v46 = 0;
      if ( newParent )
        goto LABEL_102;
    }
    v49 = 0;
    if ( !v46 )
      goto LABEL_106;
    goto LABEL_105;
  }
  v10 = this->parent;
  if ( v10 != newParent )
  {
    if ( v10 )
    {
      std::string::basic_string(&beginParent.xmlId, v10->name.h.h);
      if ( newParent )
      {
LABEL_18:
        std::string::basic_string(&beginParent, newParent->name.h.h);
        goto LABEL_40;
      }
    }
    else
    {
      memset(&beginParent.xmlId, 0, 24);
      LOBYTE(beginParent.xmlId.px) = 8;
      strcpy((char *)&beginParent.xmlId.px + 1, "NULL");
      if ( newParent )
        goto LABEL_18;
    }
    memset(&beginParent, 0, 24);
    LOBYTE(beginParent._vptr$EventSource) = 8;
    strcpy((char *)&beginParent._vptr$EventSource + 1, "NULL");
LABEL_40:
    v20 = this->name.h.h;
    v21 = *(_BYTE *)v20;
    if ( (*(_BYTE *)v20 & 1) != 0 )
    {
      v22 = (const char *)*((_QWORD *)v20 + 2);
      if ( ((__int64)beginParent._vptr$EventSource & 1) == 0 )
      {
LABEL_42:
        v23 = (boost::detail::sp_counted_base *)((char *)&beginParent._vptr$EventSource + 1);
        if ( (v21 & 1) != 0 )
          goto LABEL_43;
        goto LABEL_47;
      }
    }
    else
    {
      v22 = (char *)v20 + 1;
      if ( ((__int64)beginParent._vptr$EventSource & 1) == 0 )
        goto LABEL_42;
    }
    v23 = beginParent.weak_this_.pn.pi_;
    if ( (v21 & 1) != 0 )
    {
LABEL_43:
      v24 = (const char *)*((_QWORD *)v20 + 2);
      if ( ((__int64)beginParent.xmlId.px & 1) == 0 )
      {
LABEL_44:
        v25 = (char *)&beginParent.xmlId.px + 1;
        goto LABEL_49;
      }
LABEL_48:
      v25 = (const char *)beginParent.guid;
LABEL_49:
      RBX::format(
        (RBX *)&beginParent.name,
        "Something unexpectedly tried to set the parent of %s to %s while trying to set the parent of %s. Current parent is %s.",
        v22,
        (const char *)v23,
        v24,
        v25);
      if ( ((__int64)beginParent.name.h.h & 1) != 0 )
        v26 = beginParent.children.object.pn.pi_;
      else
        v26 = (boost::detail::sp_counted_base *)((char *)&beginParent.name.h.h + 1);
      RBX::StandardOut::print(MESSAGE_WARNING, (const char *)v26, RBX::StudioGameStateType::NumStudioGameStateTypes);
      if ( ((__int64)beginParent.name.h.h & 1) != 0 )
      {
        operator delete(beginParent.children.object.pn.pi_);
        if ( ((__int64)beginParent._vptr$EventSource & 1) == 0 )
        {
LABEL_54:
          if ( ((__int64)beginParent.xmlId.px & 1) == 0 )
            return 0;
LABEL_55:
          operator delete(*(void **)&beginParent.guid);
          return 0;
        }
      }
      else if ( ((__int64)beginParent._vptr$EventSource & 1) == 0 )
      {
        goto LABEL_54;
      }
      operator delete(beginParent.weak_this_.pn.pi_);
      if ( ((__int64)beginParent.xmlId.px & 1) == 0 )
        return 0;
      goto LABEL_55;
    }
LABEL_47:
    v24 = (char *)v20 + 1;
    if ( ((__int64)beginParent.xmlId.px & 1) == 0 )
      goto LABEL_44;
    goto LABEL_48;
  }
  return v4;
}


// Address: 0x1d40590 | Name: _ZN3RBX8Instance24signalDescendantRemovingERKN5boost10shared_ptrIS0_EEPS0_S6_
void __fastcall RBX::Instance::signalDescendantRemoving(
        const boost::shared_ptr<RBX::Instance> *instance,
        RBX::Instance *beginParent,
        RBX::Instance *newParent)
{
  RBX::Instance *v4; // rbx
  RBX::Instance *v5; // rax
  const boost::shared_ptr<RBX::Instance> **px; // r13
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance> *i; // rbx

  if ( beginParent && beginParent != newParent )
  {
    v4 = beginParent;
    do
    {
      v5 = newParent;
      while ( v5 )
      {
        v5 = v5->parent;
        if ( v5 == v4 )
          goto LABEL_10;
      }
      (*((void (__fastcall **)(RBX::Instance *, const boost::shared_ptr<RBX::Instance> *))v4->_vptr$EventSource + 30))(
        v4,
        instance);
      v4 = v4->parent;
    }
    while ( v4 && v4 != newParent );
  }
LABEL_10:
  px = (const boost::shared_ptr<RBX::Instance> **)instance->px->children.object.px;
  pi = instance->px->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    for ( i = *px; i != px[1]; ++i )
      RBX::Instance::signalDescendantRemoving(i, beginParent, newParent);
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1d406b0 | Name: _ZNK3RBX8Instance17getPermissionMaskEv
uint8_t __fastcall RBX::Instance::getPermissionMask(const RBX::Instance *this)
{
  int v1; // ecx
  int v2; // eax

  v1 = *((_DWORD *)this->descriptor + 180);
  v2 = 1 << v1;
  if ( !v1 )
    LOBYTE(v2) = 0;
  return this->ancestorPermissionMask | v2;
}


// Address: 0x1d406d0 | Name: _ZN3RBX8Instance20updatePermissionsRecEh
void __fastcall RBX::Instance::updatePermissionsRec(RBX::Instance *this, uint8_t mask)
{
  RBX::Instance ***px; // rax
  int v3; // ecx
  int v4; // edx
  RBX::Instance **v5; // rbx
  RBX::Instance **v6; // r14
  uint8_t v7; // bp

  this->ancestorPermissionMask = mask;
  px = (RBX::Instance ***)this->children.object.px;
  if ( px )
  {
    v3 = *((_DWORD *)this->descriptor + 180);
    v4 = 1 << v3;
    if ( !v3 )
      LOBYTE(v4) = 0;
    v5 = *px;
    v6 = px[1];
    if ( *px != v6 )
    {
      v7 = mask | v4;
      do
      {
        RBX::Instance::updatePermissionsRec(*v5, v7);
        v5 += 2;
      }
      while ( v6 != v5 );
    }
  }
}


// Address: 0x1d40730 | Name: _ZN3RBX8Instance16getSetParentAddrEv
const void *__cdecl RBX::Instance::getSetParentAddr()
{
  return 0;
}


// Address: 0x1d40740 | Name: _ZN3RBX8Instance21signalDescendantAddedEPS0_S1_S1_
void __fastcall RBX::Instance::signalDescendantAdded(
        RBX::Instance *instance,
        RBX::Instance *beginParent,
        RBX::Instance *oldParent)
{
  RBX::Instance *v4; // rbx
  RBX::Instance *v5; // rax
  RBX::Instance ***px; // r13
  boost::detail::sp_counted_base *pi; // r14
  RBX::Instance **i; // rbx

  if ( beginParent && beginParent != oldParent )
  {
    v4 = beginParent;
    do
    {
      v5 = oldParent;
      while ( v5 )
      {
        v5 = v5->parent;
        if ( v5 == v4 )
          goto LABEL_10;
      }
      (*((void (__fastcall **)(RBX::Instance *, RBX::Instance *))v4->_vptr$EventSource + 29))(v4, instance);
      v4 = v4->parent;
    }
    while ( v4 && v4 != oldParent );
  }
LABEL_10:
  px = (RBX::Instance ***)instance->children.object.px;
  pi = instance->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    for ( i = *px; i != px[1]; i += 2 )
      RBX::Instance::signalDescendantAdded(*i, beginParent, oldParent);
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1d40860 | Name: _ZN3RBX8Instance20raisePropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Instance::raisePropertyChanged(
        RBX::Instance *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  RBX::OnDemandInstance *px; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 **v7; // rax
  __int64 *v8; // rdi
  RBX::Instance *parent; // rdi
  RBX::Instance *v10; // r15
  volatile signed __int32 *v11; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v12; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v13; // [rsp+8h] [rbp-30h]
  RBX::Instance::ICombinedSignalData args; // [rsp+10h] [rbp-28h] BYREF
  const RBX::Reflection::PropertyDescriptor *v15; // [rsp+18h] [rbp-20h]

  (*((void (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 36))(this);
  if ( this->parent && byte_2B180D8 && stru_2AAC5A0.value && !RBX::DataModel::currentThreadHasWriteLock(this) )
    RBXCRASH("InvalidAccess", (const char *)&uri_string);
  args._vptr$ICombinedSignalData = (int (**)(void))&off_2999068;
  v15 = descriptor;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::operator()(
    &this->combinedSignal,
    RBX::Instance::CombinedSignalType::PROPERTY_CHANGED,
    &args);
  rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(&this->propertyChangedSignal, descriptor);
  px = this->onDemandPtr.px;
  if ( px )
  {
    if ( *((_QWORD *)px + 11) )
    {
      v4 = (21
          * ((265
            * ((~((unsigned __int64)descriptor + ((unsigned __int64)descriptor >> 3))
              + (((_QWORD)descriptor + ((unsigned __int64)descriptor >> 3)) << 21))
             ^ ((~((unsigned __int64)descriptor + ((unsigned __int64)descriptor >> 3))
               + (((_QWORD)descriptor + ((unsigned __int64)descriptor >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~((unsigned __int64)descriptor + ((unsigned __int64)descriptor >> 3))
               + (((_QWORD)descriptor + ((unsigned __int64)descriptor >> 3)) << 21))
              ^ ((~((unsigned __int64)descriptor + ((unsigned __int64)descriptor >> 3))
                + (((_QWORD)descriptor + ((unsigned __int64)descriptor >> 3)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~((unsigned __int64)descriptor + ((unsigned __int64)descriptor >> 3))
               + (((_QWORD)descriptor + ((unsigned __int64)descriptor >> 3)) << 21))
              ^ ((~((unsigned __int64)descriptor + ((unsigned __int64)descriptor >> 3))
                + (((_QWORD)descriptor + ((unsigned __int64)descriptor >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)descriptor + ((unsigned __int64)descriptor >> 3))
                + (((_QWORD)descriptor + ((unsigned __int64)descriptor >> 3)) << 21))
               ^ ((~((unsigned __int64)descriptor + ((unsigned __int64)descriptor >> 3))
                 + (((_QWORD)descriptor + ((unsigned __int64)descriptor >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v5 = 2147483649u * v4;
      v6 = *((_QWORD *)px + 10) - 1LL;
      v7 = *(__int64 ***)(*((_QWORD *)px + 14) + 8 * (v5 & v6));
      if ( v7 )
      {
        while ( 1 )
        {
          v7 = (__int64 **)*v7;
          if ( !v7 )
            break;
          v8 = v7[1];
          if ( v8 == (__int64 *)v5 )
          {
            if ( v7[2] == (__int64 *)descriptor )
            {
              rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)v7[3]);
              break;
            }
          }
          else if ( (v6 & (unsigned __int64)v8) != (v5 & v6) )
          {
            break;
          }
        }
      }
    }
  }
  parent = this->parent;
  if ( parent )
  {
    (*((void (__fastcall **)(RBX::Instance *, RBX::Instance *, const RBX::Reflection::PropertyDescriptor *))parent->_vptr$EventSource
     + 34))(
      parent,
      this,
      descriptor);
    v10 = this->parent;
    RBX::shared_from<RBX::Instance>(&v12, this);
    (*((void (__fastcall **)(RBX::Instance *, boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **, const RBX::Reflection::PropertyDescriptor *))v10->_vptr$EventSource
     + 35))(
      v10,
      &v12,
      descriptor);
    v11 = v13;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
}


// Address: 0x1d40a60 | Name: _ZN3RBX8Instance17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Instance::onAncestorChanged(RBX::Instance *this, const RBX::AncestorChanged *event)
{
  _QWORD **px; // r12
  boost::detail::sp_counted_base *pi; // r15
  _QWORD *i; // rbx
  volatile signed __int32 *v5; // r15
  volatile signed __int32 *v6; // r15
  volatile signed __int32 *v7; // r15
  volatile signed __int32 *v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v13; // [rsp+8h] [rbp-90h] BYREF
  volatile signed __int32 *v14; // [rsp+10h] [rbp-88h]
  RBX::Instance::ICombinedSignalData args; // [rsp+18h] [rbp-80h] BYREF
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v16; // [rsp+20h] [rbp-78h]
  volatile signed __int32 *v17; // [rsp+28h] [rbp-70h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v18; // [rsp+30h] [rbp-68h]
  volatile signed __int32 *v19; // [rsp+38h] [rbp-60h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v20; // [rsp+40h] [rbp-58h] BYREF
  volatile signed __int32 *v21; // [rsp+48h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> v22; // [rsp+50h] [rbp-48h] BYREF
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v23; // [rsp+60h] [rbp-38h] BYREF
  volatile signed __int32 *v24; // [rsp+68h] [rbp-30h]

  px = (_QWORD **)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    for ( i = *px; i != px[1]; i += 2 )
      (*(void (__fastcall **)(_QWORD, const RBX::AncestorChanged *))(*(_QWORD *)*i + 224LL))(*i, event);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  if ( this->combinedSignal.head.px )
  {
    RBX::shared_from<RBX::Instance>(&v13, event->child);
    RBX::shared_from<RBX::Instance>(&v23, event->newParent);
    args._vptr$ICombinedSignalData = (int (**)(void))off_2999028;
    v16 = v13;
    v17 = v14;
    if ( v14 )
      _InterlockedAdd(v14 + 2, 1u);
    v18 = v23;
    v19 = v24;
    if ( v24 )
    {
      _InterlockedAdd(v24 + 2, 1u);
      v5 = v24;
      if ( v24 )
      {
        if ( !_InterlockedSub(v24 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
    }
    v6 = v14;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::operator()(
      &this->combinedSignal,
      RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED,
      &args);
    args._vptr$ICombinedSignalData = (int (**)(void))off_2999028;
    v7 = v19;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    v8 = v17;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  if ( this->ancestryChangedSignal.head.px )
  {
    RBX::shared_from<RBX::Instance>(&v22.px, event->child);
    RBX::shared_from<RBX::Instance>(&v20, event->newParent);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::operator()(
      &this->ancestryChangedSignal,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(&v20, &v22),
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v10, v9));
    v11 = v21;
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v12 = v22.pn.pi_;
    if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
}


// Address: 0x1d40e70 | Name: _ZNK3RBX8Instance27findConstFirstChildWhichIsAERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
_OWORD *__fastcall RBX::Instance::findConstFirstChildWhichIsA(
        _QWORD *a1,
        const RBX::Instance *this,
        const std::string *className,
        bool recursive)
{
  _OWORD *v4; // r14
  __int64 **px; // rax
  __int64 *v7; // rbx
  __int64 *v8; // r12
  __int64 v9; // r14
  volatile signed __int32 *v10; // rbp
  const char *v11; // rsi
  __int64 *v12; // rax
  __int64 v13; // rbp
  const RBX::Instance *v14; // rsi
  volatile signed __int32 *v15; // rbx
  boost::shared_ptr<const RBX::Instance> ConstFirstChildWhichIsA; // rax
  __int64 v17; // r13
  volatile signed __int32 *v18; // r12
  __int64 v21; // [rsp+0h] [rbp-48h]

  v4 = a1;
  px = (__int64 **)this->children.object.px;
  if ( !px )
    goto LABEL_29;
  v7 = *px;
  v8 = px[1];
  if ( *px == v8 )
  {
LABEL_13:
    v4 = a1;
    if ( recursive )
    {
      v12 = (__int64 *)this->children.object.px;
      v13 = *v12;
      v21 = v12[1];
      if ( *v12 != v21 )
      {
        do
        {
          v14 = *(const RBX::Instance **)v13;
          v15 = *(volatile signed __int32 **)(v13 + 8);
          if ( v15 )
            _InterlockedAdd(v15 + 2, 1u);
          ConstFirstChildWhichIsA = RBX::Instance::findConstFirstChildWhichIsA(v14, className, 1);
          v17 = *a1;
          if ( !*a1 )
          {
            v18 = (volatile signed __int32 *)a1[1];
            if ( v18 )
            {
              if ( !_InterlockedSub(v18 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
                  v18,
                  v14,
                  ConstFirstChildWhichIsA.pn.pi_);
                if ( !_InterlockedSub(v18 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
              }
            }
          }
          if ( v15 )
          {
            if ( !_InterlockedSub(v15 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
                v15,
                v14,
                ConstFirstChildWhichIsA.pn.pi_);
              if ( !_InterlockedSub(v15 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
            }
          }
          if ( v17 )
            return v4;
          v13 += 16;
        }
        while ( v13 != v21 );
      }
    }
LABEL_29:
    *v4 = 0;
    return v4;
  }
  while ( 1 )
  {
    v9 = *v7;
    v10 = (volatile signed __int32 *)v7[1];
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    v11 = (char *)className + 1;
    if ( (*(_BYTE *)className & 1) != 0 )
      v11 = (const char *)*((_QWORD *)className + 2);
    if ( (unsigned __int8)RBX::Reflection::ClassDescriptor::isA(*(_QWORD *)(v9 + 24), v11) )
      break;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v7 += 2;
    if ( v7 == v8 )
      goto LABEL_13;
  }
  *a1 = v9;
  v4 = a1;
  a1[1] = v10;
  return v4;
}


// Address: 0x1d410a0 | Name: _ZNK3RBX8Instance28findConstFirstAncestorByNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::Instance::findConstFirstAncestorByName(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        const RBX::Instance *this,
        const std::string *findName)
{
  RBX::Instance *parent; // r13
  unsigned __int64 v4; // r12
  size_t v5; // r12
  char *v6; // r15
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  __int64 v8; // rdx

  parent = this->parent;
  if ( parent )
  {
    v4 = *(unsigned __int8 *)findName;
    if ( (v4 & 1) != 0 )
    {
      v5 = *((_QWORD *)findName + 1);
      v6 = (char *)*((_QWORD *)findName + 2);
    }
    else
    {
      v5 = v4 >> 1;
      v6 = (char *)findName + 1;
    }
    do
    {
      h = parent->name.h.h;
      if ( (*(_BYTE *)h & 1) != 0 )
      {
        if ( *((_QWORD *)h + 1) != v5 )
          goto LABEL_17;
      }
      else if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 != v5 )
      {
        goto LABEL_17;
      }
      if ( (*(_BYTE *)h & 1) != 0 )
      {
        if ( !v5 || !memcmp(*((const void **)h + 2), v6, v5) )
        {
LABEL_19:
          RBX::shared_from<RBX::Instance const>(a1, parent);
          return a1;
        }
      }
      else
      {
        if ( !v5 )
          goto LABEL_19;
        v8 = 0;
        while ( *((_BYTE *)h + v8 + 1) == v6[v8] )
        {
          if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 == ++v8 )
            goto LABEL_19;
        }
      }
LABEL_17:
      parent = parent->parent;
    }
    while ( parent );
  }
  *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x1d41180 | Name: _ZNK3RBX8Instance29findConstFirstAncestorOfClassERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::Instance::findConstFirstAncestorOfClass(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        const RBX::Instance *this,
        const std::string *className)
{
  RBX::Instance *parent; // r13
  char *v6; // r12
  unsigned __int8 *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rdi
  const void *v10; // rsi
  __int64 v11; // rdx

  parent = this->parent;
  if ( parent )
  {
    v6 = (char *)className + 1;
    do
    {
      v7 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RBX::Instance *))parent->_vptr$EventSource + 5))(parent);
      v8 = (unsigned __int64)*v7 >> 1;
      if ( (*v7 & 1) != 0 )
        v8 = *((_QWORD *)v7 + 1);
      v9 = *(unsigned __int8 *)className;
      if ( (v9 & 1) != 0 )
      {
        if ( v8 != *((_QWORD *)className + 1) )
          goto LABEL_19;
      }
      else if ( v8 != v9 >> 1 )
      {
        goto LABEL_19;
      }
      v10 = v6;
      if ( (v9 & 1) != 0 )
        v10 = (const void *)*((_QWORD *)className + 2);
      if ( (*v7 & 1) != 0 )
      {
        if ( !v8 || !memcmp(*((const void **)v7 + 2), v10, v8) )
        {
LABEL_21:
          RBX::shared_from<RBX::Instance const>(a1, parent);
          return a1;
        }
      }
      else
      {
        if ( !v8 )
          goto LABEL_21;
        v11 = 0;
        while ( v7[v11 + 1] == *((_BYTE *)v10 + v11) )
        {
          if ( (unsigned __int64)*v7 >> 1 == ++v11 )
            goto LABEL_21;
        }
      }
LABEL_19:
      parent = parent->parent;
    }
    while ( parent );
  }
  *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x1d41280 | Name: _ZNK3RBX8Instance30findConstFirstAncestorWhichIsAERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::Instance::findConstFirstAncestorWhichIsA(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        const RBX::Instance *this,
        const std::string *className)
{
  const char *v5; // r12
  const char *v6; // rsi

  v5 = (char *)className + 1;
  while ( 1 )
  {
    this = this->parent;
    if ( !this )
      break;
    v6 = v5;
    if ( (*(_BYTE *)className & 1) != 0 )
      v6 = (const char *)*((_QWORD *)className + 2);
    if ( (unsigned __int8)RBX::Reflection::ClassDescriptor::isA((__int64)this->descriptor, v6) )
    {
      RBX::shared_from<RBX::Instance const>(a1, this);
      return a1;
    }
  }
  *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x1d412f0 | Name: _ZN3RBXL18recurseDescendantsEP9lua_StateRiPNS_8InstanceE
void __fastcall RBX::recurseDescendants(lua_State_0 *L, int *len, RBX::Instance *cur)
{
  const boost::shared_ptr<RBX::Instance> **px; // rax
  const boost::shared_ptr<RBX::Instance> *v4; // rbx
  const boost::shared_ptr<RBX::Instance> *v5; // r12
  int v6; // edx

  px = (const boost::shared_ptr<RBX::Instance> **)cur->children.object.px;
  if ( px )
  {
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        RBX::Lua::InstanceBridge::push(L, v4);
        v6 = *len + 1;
        *len = v6;
        lua_rawseti(L, -2, v6);
        RBX::recurseDescendants(L, len, v4->px);
        ++v4;
      }
      while ( v5 != v4 );
    }
  }
}


// Address: 0x1d41370 | Name: _ZN3RBX8Instance17onDescendantAddedEPS0_
void __fastcall RBX::Instance::onDescendantAdded(RBX::Instance *this, RBX::Instance *instance)
{
  RBX::OnDemandInstance *px; // rbx
  unsigned __int64 v3; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  px = this->onDemandPtr.px;
  if ( px )
  {
    RBX::shared_from<RBX::Instance>(&args.px, instance);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)px + 3,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v3, &args));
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
  }
}


// Address: 0x1d41420 | Name: _ZN3RBX8Instance20onDescendantRemovingERKN5boost10shared_ptrIS0_EE
// attributes: thunk
void __fastcall RBX::Instance::onDescendantRemoving(
        RBX::Instance *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  RBX::Instance::descendantRemovingSignal(this, instance);
}


// Address: 0x1d41430 | Name: _ZN3RBX8Instance12toNewXmlRootEPS0_NS_11CreatorRoleERN5boost9unordered13unordered_setINS_12SharedStringENS3_4hashIS6_EENSt3__18equal_toIS6_EENS9_9allocatorIS6_EEEE
XmlElement *__fastcall RBX::Instance::toNewXmlRoot(
        RBX::Instance *instance,
        RBX::CreatorRole creatorRole,
        RBX::SharedStringSet *observedSharedStrings)
{
  XmlElement *v4; // r15
  __int64 v5; // rbx
  void (__fastcall *v6)(_QWORD *, _QWORD *, __int64); // rax
  _QWORD *p_first; // rax
  unsigned __int64 v9; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v10[8]; // [rsp+8h] [rbp-40h] BYREF

  v4 = RBX::Serializer::newRootElement();
  v10[0] = RBX::isInScope;
  v10[1] = instance;
  v9 = (unsigned __int64)off_2999C30 + 1;
  v5 = (*((__int64 (__fastcall **)(RBX::Instance *, unsigned __int64 *, _QWORD, RBX::SharedStringSet *))instance->_vptr$EventSource
        + 20))(
         instance,
         &v9,
         (unsigned int)creatorRole,
         observedSharedStrings);
  if ( v9 )
  {
    if ( (v9 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v9 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v10, v10, 2);
    }
    v9 = 0;
  }
  if ( v5 )
  {
    p_first = &v4->first;
    if ( v4->last )
      p_first = &v4->last->RBX::Parent<XmlElement>::next;
    *p_first = v5;
    v4->last = (XmlElement *)v5;
  }
  return v4;
}


// Address: 0x1d41530 | Name: _ZN3RBXL9isInScopeEPNS_8InstanceES1_
bool __fastcall RBX::isInScope(RBX::Instance *parent, RBX::Instance *child)
{
  bool result; // al

  result = 1;
  if ( parent != child )
  {
    while ( child )
    {
      child = child->parent;
      if ( child == parent )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1d41560 | Name: _ZN3RBX33shouldForceAllowClonePackagesHackERKN5boost10shared_ptrINS_8InstanceEEEb
bool __fastcall RBX::shouldForceAllowClonePackagesHack(
        const boost::shared_ptr<RBX::Instance> *sourceInstance,
        bool isRootInstance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( isRootInstance )
    return 0;
  descriptor = sourceInstance->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1d415a0 | Name: _ZN3RBX8Instance14cloneInstancesERNSt3__16vectorIN5boost10shared_ptrIS0_EENS1_9allocatorIS5_EEEERKS8_NS_11CreatorRoleEb
void __fastcall RBX::Instance::cloneInstances(
        RBX::Instances *clones,
        const RBX::Instances *instancesToClone,
        RBX::CreatorRole creatorRole,
        bool setTopLevelParents)
{
  std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> instanceMap; // [rsp+8h] [rbp-20h] BYREF

  *(_OWORD *)&instanceMap.__tree_.__pair1_.__value_.__left_ = 0;
  instanceMap.__tree_.__begin_node_ = &instanceMap.__tree_.__pair1_.__value_;
  RBX::Instance::cloneInstances(clones, &instanceMap, instancesToClone, creatorRole, setTopLevelParents, 0);
  std::__tree<std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<RBX::Instance const*,std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>,std::less<RBX::Instance const*>,true>,std::allocator<std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>>>::destroy(
    &instanceMap.__tree_,
    (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__node_pointer)instanceMap.__tree_.__pair1_.__value_.__left_);
}


// Address: 0x1d41600 | Name: _ZN3RBX8Instance14cloneInstancesERNSt3__16vectorIN5boost10shared_ptrIS0_EENS1_9allocatorIS5_EEEERNS1_3mapIPKS0_S5_NS1_4lessISC_EENS6_INS1_4pairIKSC_S5_EEEEEERKS8_NS_11CreatorRoleEbb
void __fastcall RBX::Instance::cloneInstances(
        RBX::Instances *clones,
        std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *instanceMap,
        const RBX::Instances *instancesToClone,
        RBX::CreatorRole creatorRole,
        bool setTopLevelParents,
        bool studioClone)
{
  const RBX::Instance **v6; // rbp
  const RBX::Instance **v7; // rbx
  const boost::shared_ptr<RBX::Instance> *v10; // rbx
  const boost::shared_ptr<RBX::Instance> *v11; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  std::__tree<RBX::Instance *> *p_pair1; // rcx
  boost::shared_ptr<RBX::Instance> *v14; // rcx
  boost::detail::sp_counted_base *pi; // rax
  const boost::shared_ptr<RBX::Instance> *v16; // rbx
  boost::shared_ptr<RBX::Instance> *i; // r14
  std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer begin_node; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v19; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  __int64 v21; // rax
  __int64 v22; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v23; // r13
  _QWORD *v24; // r15
  char v25; // al
  __int64 v26; // r12
  unsigned __int64 v27; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v28; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v29; // rdx
  _QWORD *p_left; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rbp
  bool v33; // zf
  boost::shared_ptr<RBX::Instance> *v34; // r12
  boost::shared_ptr<RBX::Instance> *j; // r15
  _QWORD *v36; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v37; // rax
  const boost::shared_ptr<RBX::Instance> **v38; // rcx
  volatile signed __int32 *v39; // r14
  const boost::shared_ptr<RBX::Instance> *v40; // rbp
  const boost::shared_ptr<RBX::Instance> *v41; // rbx
  std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer v42; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v43; // rdi
  boost::detail::sp_counted_base *v44; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *p_right; // rdi
  boost::detail::sp_counted_base *v46; // rbp
  _QWORD *v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // rbx
  std::vector<boost::shared_ptr<RBX::Instance>> *v50; // r14
  boost::shared_ptr<RBX::Instance> *v51; // rbx
  boost::shared_ptr<RBX::Instance> *k; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *> v53; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *v54; // rax
  RBX::Instance **v55; // rcx
  const boost::shared_ptr<RBX::Instance> *v56; // rbx
  const boost::shared_ptr<RBX::Instance> *v57; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *> v58; // rcx
  std::__tree_node_base<void *> *v59; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v60; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *v61; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v62; // rcx
  boost::shared_ptr<RBX::Instance> *v63; // r14
  boost::shared_ptr<RBX::Instance> *v64; // rbp
  volatile signed __int32 *v65; // rbx
  boost::shared_ptr<RBX::Instance> *v66; // rdi
  boost::shared_ptr<RBX::Instance> *v67[2]; // [rsp+0h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Instance> *v68; // [rsp+10h] [rbp-98h]
  std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *v69; // [rsp+18h] [rbp-90h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v70; // [rsp+20h] [rbp-88h]
  _BOOL4 v71; // [rsp+2Ch] [rbp-7Ch]
  const boost::shared_ptr<RBX::Instance> **v72; // [rsp+30h] [rbp-78h]
  std::__tree<RBX::Instance *> v73; // [rsp+38h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+50h] [rbp-58h] BYREF
  std::vector<boost::shared_ptr<RBX::Instance>> *v75; // [rsp+60h] [rbp-48h]
  boost::_bi::bind_t<void,void (*)(std::set<RBX::Instance *> &,const boost::shared_ptr<RBX::Instance> &),boost::_bi::list2<boost::reference_wrapper<std::set<RBX::Instance *> >,boost::arg<1> > > func; // [rsp+68h] [rbp-40h] BYREF

  v71 = setTopLevelParents;
  v69 = instanceMap;
  v75 = (std::vector<boost::shared_ptr<RBX::Instance>> *)clones;
  *(_OWORD *)&v73.__pair1_.__value_.__left_ = 0;
  v73.__begin_node_ = &v73.__pair1_.__value_;
  func.f_ = RBX::recordInstance;
  func.l_.a1_.t_ = (std::set<RBX::Instance *> *)&v73;
  v6 = *(const RBX::Instance ***)instancesToClone;
  v72 = (const boost::shared_ptr<RBX::Instance> **)instancesToClone;
  v7 = (const RBX::Instance **)*((_QWORD *)instancesToClone + 1);
  if ( v6 == v7 )
  {
    *(_OWORD *)v67 = 0;
    v68 = 0;
  }
  else
  {
    do
    {
      if ( *v6 )
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(std::set<RBX::Instance*> &,boost::shared_ptr<RBX::Instance> const&),boost::_bi::list2<boost::reference_wrapper<std::set<RBX::Instance*>>,boost::arg<1>>>>(
          *v6,
          &func);
      v6 += 2;
    }
    while ( v7 != v6 );
    v10 = *v72;
    v11 = v72[1];
    *(_OWORD *)v67 = 0;
    v68 = 0;
    if ( v10 != v11 )
    {
      do
      {
        px = v10->px;
        if ( v10->px )
        {
          instancesToClone = v73.__pair1_.__value_.__left_;
          if ( !v73.__pair1_.__value_.__left_ )
            goto LABEL_14;
          p_pair1 = (std::__tree<RBX::Instance *> *)&v73.__pair1_;
          do
          {
            if ( *((_QWORD *)instancesToClone + 4) >= (unsigned __int64)px )
              p_pair1 = (std::__tree<RBX::Instance *> *)instancesToClone;
            instancesToClone = (const RBX::Instances *)*((_QWORD *)instancesToClone
                                                       + (*((_QWORD *)instancesToClone + 4) < (unsigned __int64)px));
          }
          while ( instancesToClone );
          if ( p_pair1 == (std::__tree<RBX::Instance *> *)&v73.__pair1_
            || (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px < p_pair1[1].__pair1_.__value_.__left_ )
          {
LABEL_14:
            v14 = v67[1];
            if ( v67[1] == v68 )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                (std::vector<boost::shared_ptr<RBX::Instance>> *)v67,
                v10);
            }
            else
            {
              v67[1]->px = px;
              pi = v10->pn.pi_;
              v14->pn.pi_ = pi;
              if ( pi )
              {
                _InterlockedAdd(&pi->use_count_, 1u);
                v14 = v67[1];
              }
              v67[1] = v14 + 1;
            }
          }
        }
        ++v10;
      }
      while ( v10 != v11 );
      v16 = v67[0];
      for ( i = v67[1]; i != v16; ++v16 )
        RBX::cloneRawInstances(v69, v16, creatorRole, studioClone, 1);
    }
  }
  begin_node = v69->__tree_.__begin_node_;
  v19 = &v69->__tree_.__pair1_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v69->__tree_.__begin_node_ != &v69->__tree_.__pair1_ )
  {
    v70 = &v69->__tree_.__pair1_;
    do
    {
      left = begin_node[4].__left_;
      v21 = *(_QWORD *)&left->__is_black_;
      v22 = *(_QWORD *)(v21 + 40);
      if ( v22 != *(_QWORD *)(v21 + 48) )
      {
        v23 = begin_node[5].__left_;
        do
        {
          v24 = *(_QWORD **)v22;
          v25 = *(_BYTE *)(*(_QWORD *)v22 + 60LL);
          if ( (v25 & 0x40) != 0 || (v25 & 0x18) == 0x18 )
          {
            v26 = v24[8];
            if ( !(_BYTE)byte_29FC380 && __cxa_guard_acquire(&byte_29FC380) )
            {
              qword_29FC378 = (__int64)RBX::Name::lookup("Object");
              __cxa_guard_release(&byte_29FC380);
            }
            if ( *(_QWORD *)(v26 + 8) == qword_29FC378 )
            {
              v27 = (*(__int64 (__fastcall **)(_QWORD *, std::__tree_end_node<std::__tree_node_base<void *> *>::pointer))(*v24 + 144LL))(
                      v24,
                      left);
              v28 = v70;
              v29 = v70->__value_.__left_;
              if ( v70->__value_.__left_ )
              {
                do
                {
                  if ( v29[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v27 )
                    v28 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v29;
                  v29 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v29->__left_
                                                                                        + (v29[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v27));
                }
                while ( v29 );
                if ( v28 != v70
                  && v28[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v27 )
                {
                  v27 = (unsigned __int64)v28[5].__value_.__left_;
                }
              }
              (*(void (__fastcall **)(_QWORD *, std::__tree_end_node<std::__tree_node_base<void *> *>::pointer, unsigned __int64))(*v24 + 152LL))(
                v24,
                v23,
                v27);
            }
            else
            {
              (*(void (__fastcall **)(_QWORD *, std::__tree_end_node<std::__tree_node_base<void *> *>::pointer, std::__tree_end_node<std::__tree_node_base<void *> *>::pointer))(*v24 + 80LL))(
                v24,
                left,
                v23);
            }
          }
          v22 += 8;
        }
        while ( v22 != *(_QWORD *)(*(_QWORD *)&left->__is_black_ + 48LL) );
      }
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v31 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
        v19 = v70;
      }
      else
      {
        v31 = &begin_node[2].__left_->__left_;
        v19 = v70;
        if ( (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer)*v31 != begin_node )
        {
          v32 = (__int64)&begin_node[2];
          do
          {
            v31 = *(_QWORD **)(*(_QWORD *)v32 + 16LL);
            v33 = *v31 == *(_QWORD *)v32;
            v32 = *(_QWORD *)v32 + 16LL;
          }
          while ( !v33 );
        }
      }
      begin_node = (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer)v31;
    }
    while ( v31 != (_QWORD *)v19 );
  }
  v34 = v67[0];
  for ( j = v67[1]; v34 != j; ++v34 )
  {
    v36 = &v19->__value_.__left_->__left_;
    if ( v19->__value_.__left_ )
    {
      v37 = v34->px;
      instancesToClone = v19;
      do
      {
        if ( v36[4] >= (unsigned __int64)v37 )
          instancesToClone = v36;
        v36 = (_QWORD *)v36[v36[4] < (unsigned __int64)v37];
      }
      while ( v36 );
      if ( instancesToClone != v19 && (unsigned __int64)v37 >= *((_QWORD *)instancesToClone + 4) )
      {
        v38 = (const boost::shared_ptr<RBX::Instance> **)v37->children.object.px;
        if ( v38 )
        {
          v39 = (volatile signed __int32 *)v37->children.object.pn.pi_;
          if ( v39 )
            _InterlockedAdd(v39 + 2, 1u);
          v40 = *v38;
          v41 = v38[1];
          if ( *v38 != v41 )
          {
            do
              RBX::recursiveParenting(v69, v40++);
            while ( v41 != v40 );
          }
          if ( v39 )
          {
            if ( !_InterlockedSub(v39 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
              if ( !_InterlockedSub(v39 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
            }
          }
        }
      }
    }
  }
  v42 = v69->__tree_.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v69->__tree_.__begin_node_ != v19 )
  {
    do
    {
      v43 = v42[4].__left_[3].__left_;
      if ( v43 )
      {
        v44 = (boost::detail::sp_counted_base *)v42[6].__left_;
        p_right = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v43[1].__right_;
        args.px = (boost::shared_ptr<RBX::Instance>::element_type *)v42[5].__left_;
        args.pn.pi_ = v44;
        if ( v44 )
          _InterlockedAdd(&v44->use_count_, 1u);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          p_right,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instancesToClone, &args));
        v46 = args.pn.pi_;
        if ( args.pn.pi_ )
        {
          if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
            if ( !_InterlockedSub(&v46->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
          }
        }
      }
      v47 = &v42[1].__left_->__left_;
      if ( v47 )
      {
        do
        {
          v48 = v47;
          v47 = (_QWORD *)*v47;
        }
        while ( v47 );
      }
      else
      {
        v48 = &v42[2].__left_->__left_;
        if ( (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer)*v48 != v42 )
        {
          v49 = (__int64)&v42[2];
          do
          {
            v48 = *(_QWORD **)(*(_QWORD *)v49 + 16LL);
            v33 = *v48 == *(_QWORD *)v49;
            v49 = *(_QWORD *)v49 + 16LL;
          }
          while ( !v33 );
        }
      }
      v42 = (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__iter_pointer)v48;
    }
    while ( v48 != (_QWORD *)v19 );
  }
  v50 = v75;
  if ( v71 )
  {
    v51 = v67[0];
    for ( k = v67[1]; v51 != k; ++v51 )
    {
      v53.__left_ = v19->__value_.__left_;
      if ( v19->__value_.__left_ )
      {
        v54 = v51->px;
        v55 = (RBX::Instance **)v19;
        do
        {
          if ( v53.__left_[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v54 )
            v55 = (RBX::Instance **)v53.__left_;
          v53.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v53.__left_->__left_
                                                                                        + (v53.__left_[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v54));
        }
        while ( v53.__left_ );
        if ( v55 != (RBX::Instance **)v19 && v54 >= v55[4] )
          RBX::Instance::setParentInternal(v55[5], v54->parent, 0);
      }
    }
  }
  v56 = *v72;
  v57 = v72[1];
  if ( *v72 != v57 )
  {
    while ( 1 )
    {
      v58.__left_ = v19->__value_.__left_;
      if ( !v19->__value_.__left_ )
        goto LABEL_99;
      v59 = (std::__tree_node_base<void *> *)v56->px;
      v60 = v19;
      do
      {
        if ( v58.__left_[1].__left_ >= v59 )
          v60 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v58.__left_;
        v58.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v58.__left_->__left_
                                                                                      + (v58.__left_[1].__left_ < v59));
      }
      while ( v58.__left_ );
      if ( v60 == v19 || v59 < v60[4].__value_.__left_ )
        goto LABEL_99;
      v61 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)*((_QWORD *)v50 + 1);
      if ( v61 == *((std::__tree_end_node<std::__tree_node_base<void *> *>::pointer **)v50 + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
          v50,
          (const boost::shared_ptr<RBX::Instance> *)&v60[5]);
LABEL_99:
        if ( ++v56 == v57 )
          break;
      }
      else
      {
        *v61 = v60[5].__value_.__left_;
        v62 = v60[6].__value_.__left_;
        v61[1] = v62;
        if ( v62 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v62->__right_, 1u);
          v61 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)*((_QWORD *)v50 + 1);
        }
        *((_QWORD *)v50 + 1) = v61 + 2;
        if ( ++v56 == v57 )
          break;
      }
    }
  }
  v63 = v67[0];
  if ( v67[0] )
  {
    v64 = v67[1];
    if ( v67[1] == v67[0] )
    {
      v66 = v67[0];
    }
    else
    {
      do
      {
        v65 = (volatile signed __int32 *)v64[-1].pn.pi_;
        if ( v65 )
        {
          if ( !_InterlockedSub(v65 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
            if ( !_InterlockedSub(v65 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
          }
        }
        --v64;
      }
      while ( v63 != v64 );
      v66 = v67[0];
    }
    v67[1] = v63;
    operator delete(v66);
  }
  std::__tree<RBX::Instance *>::destroy(
    &v73,
    (std::__tree<RBX::Instance *>::__node_pointer)v73.__pair1_.__value_.__left_);
}


// Address: 0x1d41db0 | Name: _ZN3RBXL14recordInstanceERNSt3__13setIPNS_8InstanceENS0_4lessIS3_EENS0_9allocatorIS3_EEEERKN5boost10shared_ptrIS2_EE
void __fastcall RBX::recordInstance(std::set<RBX::Instance *> *set, const boost::shared_ptr<RBX::Instance> *i)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  unsigned __int64 v5; // rax
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v7; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rcx

  px = i->px;
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)set->__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &set->__tree_.__pair1_;
    while ( 1 )
    {
      v5 = (unsigned __int64)left[4].__value_.__left_;
      if ( (unsigned __int64)px >= v5 )
      {
        if ( v5 >= (unsigned __int64)px || (p_pair1 = left + 1, (p_left = &left[1].__value_.__left_->__left_) == 0) )
        {
          if ( !p_pair1->__value_.__left_ )
            goto LABEL_13;
          return;
        }
      }
      else
      {
        p_left = &left->__value_.__left_->__left_;
        p_pair1 = left;
        if ( !left->__value_.__left_ )
          goto LABEL_12;
      }
      left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
    }
  }
  left = &set->__tree_.__pair1_;
LABEL_12:
  p_pair1 = left;
  if ( !left->__value_.__left_ )
  {
LABEL_13:
    v7 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v7[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px;
    *(_OWORD *)&v7->__left_ = 0;
    v7->__parent_ = &left->__value_;
    p_pair1->__value_.__left_ = v7;
    v8 = set->__tree_.__begin_node_->__left_;
    if ( v8 )
    {
      set->__tree_.__begin_node_ = v8;
      v7 = p_pair1->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(set->__tree_.__pair1_.__value_.__left_, v7);
    ++set->__tree_.__pair3_.__value_;
  }
}


// Address: 0x1d41e70 | Name: _ZN3RBXL17cloneRawInstancesERNSt3__13mapIPKNS_8InstanceEN5boost10shared_ptrIS2_EENS0_4lessIS4_EENS0_9allocatorINS0_4pairIKS4_S7_EEEEEERKS7_NS_11CreatorRoleEbb
void __fastcall RBX::cloneRawInstances(
        std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *instanceMap,
        const boost::shared_ptr<RBX::Instance> *source,
        RBX::CreatorRole creatorRole,
        bool studioClone,
        bool isRootInstance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  __int64 *v9; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // rcx
  const RBX::Name *v13; // rbp
  RBX::CreatorRole v14; // edx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128i si128; // xmm1
  unsigned __int64 v17; // rbx
  _QWORD *p_left; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v19; // rbp
  unsigned __int64 v20; // rcx
  _QWORD *v21; // rcx
  char *v22; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v23; // rax
  std::__tree_node_base<void *> *v24; // rsi
  unsigned __int64 v25; // xmm0_8
  volatile signed __int32 *v26; // rbp
  volatile signed __int32 *v27; // r14
  const boost::shared_ptr<RBX::Instance> **v28; // rax
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance> *v30; // rbp
  const boost::shared_ptr<RBX::Instance> *v31; // r12
  void *exception; // r14
  const char *v33; // rdx
  bool v35; // [rsp+Ch] [rbp-7Ch]
  __m128i v36; // [rsp+10h] [rbp-78h] BYREF
  char v37; // [rsp+28h] [rbp-60h] BYREF
  char v38; // [rsp+29h] [rbp-5Fh] BYREF
  void *v39; // [rsp+38h] [rbp-50h]
  __m128i v40[4]; // [rsp+40h] [rbp-48h] BYREF

  px = source->px;
  descriptor = source->px->descriptor;
  if ( (*((_BYTE *)descriptor + 724) & 4) != 0 )
  {
    v9 = (__int64 *)source;
    if ( studioClone || px->archivable )
    {
      p_pair1 = &instanceMap->__tree_.__pair1_;
      left = instanceMap->__tree_.__pair1_.__value_.__left_;
      if ( !left )
        goto LABEL_12;
      v12 = &instanceMap->__tree_.__pair1_;
      do
      {
        if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px )
          v12 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
        left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                               + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px));
      }
      while ( left );
      if ( v12 == p_pair1
        || (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px < v12[4].__value_.__left_ )
      {
LABEL_12:
        if ( stru_2AAC5D0.value )
        {
          v13 = (const RBX::Name *)*((_QWORD *)descriptor + 1);
          v14 = creatorRole;
          if ( !isRootInstance )
          {
            DescriptorPtr = Class_getDescriptorPtr(0);
            v14 = RBX::CreatorRole::EngineCreator;
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
              v14 = creatorRole;
          }
          RBX::Creatable<RBX::Instance>::createByName(v36.m128i_i64, v13, v14);
          si128 = _mm_load_si128(&v36);
          v9 = (__int64 *)source;
        }
        else
        {
          RBX::Creatable<RBX::Instance>::createByName(v36.m128i_i64, *((const RBX::Name **)descriptor + 1), creatorRole);
          si128 = _mm_load_si128(&v36);
        }
        v40[0] = si128;
        if ( !si128.m128i_i64[0] )
        {
          exception = __cxa_allocate_exception(0x10u);
          RBX::Instance::getFullName((RBX::Instance *)&v37, *v9);
          if ( (v37 & 1) != 0 )
            v33 = (const char *)v39;
          else
            v33 = &v38;
          RBX::format((RBX *)&v36, "%s cannot be cloned", v33);
          std::runtime_error::runtime_error(exception, &v36);
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v17 = *v9;
        p_left = &p_pair1->__value_.__left_->__left_;
        v35 = studioClone;
        if ( p_pair1->__value_.__left_ )
        {
          v19 = &instanceMap->__tree_.__pair1_;
          while ( 1 )
          {
            v20 = p_left[4];
            if ( v17 >= v20 )
            {
              if ( v20 >= v17
                || (v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(p_left + 1),
                    (v21 = (_QWORD *)p_left[1]) == 0) )
              {
                p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
                goto LABEL_29;
              }
            }
            else
            {
              v21 = (_QWORD *)*p_left;
              v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
              if ( !*p_left )
              {
                p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
                v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
                goto LABEL_29;
              }
            }
            p_left = v21;
          }
        }
        v19 = &instanceMap->__tree_.__pair1_;
LABEL_29:
        v22 = (char *)v19->__value_.__left_;
        if ( !v19->__value_.__left_ )
        {
          v22 = (char *)operator new(0x38u);
          *((_QWORD *)v22 + 4) = v17;
          *(_OWORD *)(v22 + 40) = 0;
          *(_OWORD *)v22 = 0;
          *((_QWORD *)v22 + 2) = p_pair1;
          v19->__value_.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v22;
          v23 = instanceMap->__tree_.__begin_node_->__left_;
          if ( v23 )
          {
            instanceMap->__tree_.__begin_node_ = v23;
            v24 = v19->__value_.__left_;
          }
          else
          {
            v24 = (std::__tree_node_base<void *> *)v22;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
            instanceMap->__tree_.__pair1_.__value_.__left_,
            v24);
          ++instanceMap->__tree_.__pair3_.__value_;
          si128 = _mm_load_si128(v40);
        }
        v25 = _mm_shuffle_epi32(si128, 78).m128i_u64[0];
        v26 = (volatile signed __int32 *)v25;
        if ( v25 )
          _InterlockedAdd((volatile signed __int32 *)(v25 + 8), 1u);
        v27 = (volatile signed __int32 *)*((_QWORD *)v22 + 6);
        *(__m128i *)(v22 + 40) = si128;
        if ( v27 )
        {
          if ( !_InterlockedSub(v27 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( !_InterlockedSub(v27 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
          }
        }
        v28 = (const boost::shared_ptr<RBX::Instance> **)source->px->children.object.px;
        if ( v28 )
        {
          pi = source->px->children.object.pn.pi_;
          if ( pi )
            _InterlockedAdd(&pi->use_count_, 1u);
          v30 = *v28;
          v31 = v28[1];
          if ( *v28 != v31 )
          {
            do
              RBX::cloneRawInstances(instanceMap, v30++, creatorRole, v35, 0);
            while ( v31 != v30 );
          }
          v26 = (volatile signed __int32 *)v25;
          if ( pi )
          {
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        if ( v26 && !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
    }
  }
}


// Address: 0x1d42290 | Name: _ZN3RBXL18recursiveParentingERKNSt3__13mapIPKNS_8InstanceEN5boost10shared_ptrIS2_EENS0_4lessIS4_EENS0_9allocatorINS0_4pairIKS4_S7_EEEEEERKS7_
void __fastcall RBX::recursiveParenting(
        const std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *instanceMap,
        const boost::shared_ptr<RBX::Instance> *source)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v5; // rbx
  const boost::shared_ptr<RBX::Instance> **v6; // rcx
  volatile signed __int32 *pi; // rax
  const boost::shared_ptr<RBX::Instance> *v8; // r13
  const boost::shared_ptr<RBX::Instance> *v9; // r14
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v10; // rcx
  RBX::Instance *parent; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // rax
  volatile signed __int32 *v13; // [rsp+0h] [rbp-38h]

  left = instanceMap->__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    px = source->px;
    p_pair1 = &instanceMap->__tree_.__pair1_;
    v5 = &instanceMap->__tree_.__pair1_;
    do
    {
      if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px )
        v5 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px));
    }
    while ( left );
    if ( v5 != p_pair1 && (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)px >= v5[4].__value_.__left_ )
    {
      v6 = (const boost::shared_ptr<RBX::Instance> **)px->children.object.px;
      if ( v6 )
      {
        pi = (volatile signed __int32 *)px->children.object.pn.pi_;
        if ( pi )
          _InterlockedAdd(pi + 2, 1u);
        v13 = pi;
        v8 = *v6;
        v9 = v6[1];
        if ( *v6 != v9 )
        {
          do
            RBX::recursiveParenting(instanceMap, v8++);
          while ( v9 != v8 );
        }
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
      }
      v10 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
      if ( p_pair1->__value_.__left_ )
      {
        parent = source->px->parent;
        v12 = &instanceMap->__tree_.__pair1_;
        do
        {
          if ( v10[4].__value_.__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)parent )
            v12 = v10;
          v10 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v10[v10[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)parent].__value_.__left_;
        }
        while ( v10 );
        if ( v12 != p_pair1
          && (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)parent >= v12[4].__value_.__left_ )
        {
          RBX::Instance::setParentInternal(
            (RBX::Instance *)v5[5].__value_.__left_,
            (RBX::Instance *)v12[5].__value_.__left_,
            0);
        }
      }
    }
  }
}


// Address: 0x1d42400 | Name: _ZN3RBX8Instance5cloneENS_11CreatorRoleE
__int64 __fastcall RBX::Instance::clone(__int64 a1, RBX::Instance *this, RBX::CreatorRole creatorRole)
{
  volatile signed __int32 *left; // rbx
  _QWORD *v6; // r15
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // rbp
  volatile signed __int32 *v10; // rbx
  void *v11; // rdi
  _QWORD *v12; // rbp
  volatile signed __int32 *v13; // rbx
  void *v14; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v17; // [rsp+10h] [rbp-68h]
  __int128 instancesToClone; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-48h]
  std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > > __x[2]; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)ptr = 0;
  v17 = 0;
  instancesToClone = 0;
  v19 = 0;
  RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)__x, this);
  std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&instancesToClone,
    (boost::shared_ptr<RBX::Instance> *)__x);
  left = (volatile signed __int32 *)__x[0].__pair1_.__value_.__left_;
  if ( __x[0].__pair1_.__value_.__left_ )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&__x[0].__pair1_.__value_.__left_->__right_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 16LL))(left);
      if ( !_InterlockedSub(left + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
    }
  }
  *(_OWORD *)&__x[0].__pair1_.__value_.__left_ = 0;
  __x[0].__begin_node_ = &__x[0].__pair1_.__value_;
  RBX::Instance::cloneInstances(
    ptr,
    (std::map<const RBX::Instance *,boost::shared_ptr<RBX::Instance>> *)__x,
    &instancesToClone,
    creatorRole,
    0,
    0);
  std::__tree<std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<RBX::Instance const*,std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>,std::less<RBX::Instance const*>,true>,std::allocator<std::__value_type<RBX::Instance const*,boost::shared_ptr<RBX::Instance>>>>::destroy(
    __x,
    (std::__tree<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> >,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,boost::shared_ptr<RBX::Instance> > > >::__node_pointer)__x[0].__pair1_.__value_.__left_);
  v6 = ptr[0];
  if ( ptr[1] == ptr[0] )
  {
    *(_OWORD *)a1 = 0;
  }
  else
  {
    *(_QWORD *)a1 = *(_QWORD *)ptr[0];
    v7 = v6[1];
    *(_QWORD *)(a1 + 8) = v7;
    if ( v7 )
      _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  }
  v8 = instancesToClone;
  if ( (_QWORD)instancesToClone )
  {
    v9 = *((_QWORD *)&instancesToClone + 1);
    if ( *((_QWORD *)&instancesToClone + 1) == (_QWORD)instancesToClone )
    {
      v11 = (void *)instancesToClone;
    }
    else
    {
      do
      {
        v10 = *(volatile signed __int32 **)(v9 - 8);
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
        }
        v9 -= 16;
      }
      while ( v8 != v9 );
      v11 = (void *)instancesToClone;
    }
    *((_QWORD *)&instancesToClone + 1) = v8;
    operator delete(v11);
    v6 = ptr[0];
  }
  if ( v6 )
  {
    v12 = ptr[1];
    if ( ptr[1] == v6 )
    {
      v14 = v6;
    }
    else
    {
      do
      {
        v13 = (volatile signed __int32 *)*(v12 - 1);
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        v12 -= 2;
      }
      while ( v6 != v12 );
      v14 = ptr[0];
    }
    ptr[1] = v6;
    operator delete(v14);
  }
  return a1;
}


// Address: 0x1d42700 | Name: _ZN3RBX8Instance8luaCloneEv
__int64 __fastcall RBX::Instance::luaClone(__int64 a1, RBX::Instance *this)
{
  RBX::Instance::clone(a1, this, RBX::CreatorRole::ScriptingCreator);
  return a1;
}


// Address: 0x1d42720 | Name: _ZN3RBX8InstanceC2Ev
void __fastcall RBX::Instance::Instance(RBX::Instance *this)
{
  RBX::Reflection::DescribedBase::DescribedBase(this);
  this->registry.px = 0;
  this->guid = RBX::Guid::generateLocal();
  _InterlockedAdd(&dword_29F13C8, 1u);
  this->_vptr$EventSource = (int (**)(void))off_29989C0;
  *(_DWORD *)&this->archivable = 1;
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert<char const(&)[9]>((const char (*)[9])"Instance");
  *(_OWORD *)&this->ancestryChangedSignal.head.px = 0;
  *(_OWORD *)&this->parent = 0;
  this->children = 0;
  this->combinedSignal.head.px = 0;
  this->descriptor = Class_getDescriptorPtr((RBX::Instance *)&this->name);
}


// Address: 0x1d42850 | Name: _ZN3RBX8Instance15classDescriptorEv
RBX::Reflection::ClassDescriptor *__cdecl RBX::Instance::classDescriptor()
{
  RBX::Instance *v0; // rdi

  return Class_getDescriptorPtr(v0);
}


// Address: 0x1d42860 | Name: _ZN3RBX8InstanceC2EPKc
void __fastcall RBX::Instance::Instance(RBX::Instance *this, const char *name)
{
  char *args; // [rsp+8h] [rbp-30h] BYREF

  args = (char *)name;
  RBX::Reflection::DescribedBase::DescribedBase(this);
  this->registry.px = 0;
  this->guid = RBX::Guid::generateLocal();
  _InterlockedAdd(&dword_29F13C8, 1u);
  this->_vptr$EventSource = (int (**)(void))off_29989C0;
  *(_DWORD *)&this->archivable = 1;
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert<char const*&>((const char **)&args);
  *(_OWORD *)&this->ancestryChangedSignal.head.px = 0;
  *(_OWORD *)&this->parent = 0;
  this->children = 0;
  this->combinedSignal.head.px = 0;
  this->descriptor = Class_getDescriptorPtr((RBX::Instance *)&this->name);
}


// Address: 0x1d429a0 | Name: _ZN3RBX8InstanceD2Ev
void __fastcall RBX::Instance::~Instance(RBX::Instance *this)
{
  RBX::OnDemandInstance *px; // rdi
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$EventSource = (int (**)(void))off_29989C0;
  rbx::signals::signal_base::~signal_base(&this->combinedSignal);
  rbx::signals::signal_base::~signal_base(&this->propertyChangedSignal);
  rbx::signals::signal_base::~signal_base(&this->ancestryChangedSignal);
  px = this->onDemandPtr.px;
  if ( px )
    (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)px + 8LL))(px);
  pi = this->children.object.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&this->name.h);
  _InterlockedSub(&dword_29F13C8, 1u);
  RBX::GuidItem<RBX::Instance>::~GuidItem(&this->RBX::GuidItem<RBX::Instance>);
  RBX::Reflection::DescribedBase::~DescribedBase(this);
}


// Address: 0x1d42a40 | Name: _ZN3RBX8InstanceD0Ev
void __fastcall RBX::Instance::~Instance(RBX::Instance *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1d42a90 | Name: _ZN3RBX8Instance7destroyEv
void __fastcall RBX::Instance::destroy(RBX::Instance *this)
{
  _QWORD *px; // r14
  boost::detail::sp_counted_base *pi; // r15
  _QWORD *v3; // rbx
  _QWORD *i; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  _QWORD *v6; // rbx
  _QWORD *j; // r14
  RBX::OnDemandInstance *v8; // r14
  __int64 **k; // rbx
  __int64 **m; // rbx
  volatile signed __int32 *v11; // rbx
  RBX *exception; // r15
  const char *v13; // rdx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v14; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v15; // [rsp+8h] [rbp-30h]
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( this->isParentLocked && this->parent )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::Instance::getFullName((RBX::Instance *)&v14, (__int64)this);
    if ( ((unsigned __int8)v14 & 1) != 0 )
      v13 = (const char *)ptr;
    else
      v13 = (char *)&v14 + 1;
    RBX::runtime_error(exception, "The Parent property of %s is locked", v13);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = this->children.object.px;
  pi = this->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::shared_from<RBX::Instance>(&v14, this);
  RBX::Instance::setAndLockParent(this, 0);
  if ( px )
  {
    v3 = (_QWORD *)*px;
    for ( i = (_QWORD *)px[1]; i != v3; v3 += 2 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 88LL))(*v3);
  }
  descriptor = this->descriptor;
  v6 = (_QWORD *)*((_QWORD *)descriptor + 22);
  for ( j = (_QWORD *)*((_QWORD *)descriptor + 23); j != v6; ++v6 )
    (*(void (__fastcall **)(_QWORD, RBX::Instance *))(*(_QWORD *)*v6 + 56LL))(*v6, this);
  if ( stru_2AAC5E8.value )
  {
    v8 = this->onDemandPtr.px;
    if ( v8 )
    {
      if ( *((_QWORD *)v8 + 11) )
      {
        for ( k = *(__int64 ***)(*((_QWORD *)v8 + 14) + 8LL * *((_QWORD *)v8 + 10)); k; k = (__int64 **)*k )
          rbx::signals::signal_base::disconnectAll((rbx::signals::signal_base *)k[3]);
      }
      if ( *((_QWORD *)v8 + 17) )
      {
        for ( m = *(__int64 ***)(*((_QWORD *)v8 + 20) + 8LL * *((_QWORD *)v8 + 16)); m; m = (__int64 **)*m )
          rbx::signals::signal_base::disconnectAll((rbx::signals::signal_base *)m[5]);
      }
    }
  }
  v11 = v15;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1d42d40 | Name: _ZN3RBX8Instance16setAndLockParentEPS0_
void __fastcall RBX::Instance::setAndLockParent(RBX::Instance *this, RBX::Instance *instance)
{
  bool isParentLocked; // bp

  isParentLocked = this->isParentLocked;
  this->isParentLocked = 1;
  if ( !RBX::Instance::setParentInternal(this, instance, 1) && !isParentLocked )
    this->isParentLocked = 0;
}


// Address: 0x1d42db0 | Name: _ZN3RBX8Instance7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Instance::setName(RBX::Instance *this, const std::string *value)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  size_t v4; // rdx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r15
  char *v7; // rsi
  __int64 v8; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v9; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v10; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v11; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v12; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v13; // [rsp+0h] [rbp-48h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v14; // [rsp+8h] [rbp-40h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > x[7]; // [rsp+10h] [rbp-38h] BYREF

  h = this->name.h.h;
  v4 = (unsigned __int64)*(unsigned __int8 *)h >> 1;
  if ( (*(_BYTE *)h & 1) != 0 )
    v4 = *((_QWORD *)h + 1);
  v5 = *(unsigned __int8 *)value;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)value + 1);
    if ( v4 != v6 )
      goto LABEL_18;
  }
  else
  {
    v6 = v5 >> 1;
    if ( v4 != v5 >> 1 )
      goto LABEL_18;
  }
  if ( (v5 & 1) != 0 )
    v7 = (char *)*((_QWORD *)value + 2);
  else
    v7 = (char *)value + 1;
  if ( (*(_BYTE *)h & 1) != 0 )
  {
    if ( !v4 || !memcmp(*((const void **)h + 2), v7, v4) )
      return;
  }
  else
  {
    if ( !v4 )
      return;
    v8 = 0;
    while ( *((_BYTE *)h + v8 + 1) == v7[v8] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 == ++v8 )
        return;
    }
  }
LABEL_18:
  if ( v6 < 0x65 )
  {
    boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(
      (boost::multi_index::detail::hashed_index<boost::multi_index::identity<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > >,boost::hash<std::string>,std::equal_to<std::string >,boost::multi_index::detail::nth_layer<1,boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string >,boost::flyweights::hashed_factory_class<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string >,std::string,mpl_::na,mpl_::na,mpl_::na>::index_list,std::allocator<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > > >,boost::mpl::vector0<mpl_::na>,boost::multi_index::detail::hashed_unique_tag>::final_node_type **)&v13,
      value);
    v11 = v13.h;
    _InterlockedExchangeAdd((volatile signed __int32 *)v13.h + 6, 1u);
    v12 = this->name.h.h;
    this->name.h.h = v11;
    x[0].h = v12;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(x);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v13);
  }
  else
  {
    std::string::basic_string(x, value, 0, 100, value);
    boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(x);
    v9 = v14.h;
    _InterlockedExchangeAdd((volatile signed __int32 *)v14.h + 6, 1u);
    v10 = this->name.h.h;
    this->name.h.h = v9;
    v13.h = v10;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v13);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v14);
    if ( ((__int64)x[0].h & 1) != 0 )
      operator delete(x[2].h);
  }
  RBX::Instance::raisePropertyChanged(this, &stru_2AAD4E8);
  RBX::Instance::checkParentWaitingForChildren(this);
}


// Address: 0x1d42f50 | Name: _ZN3RBX8Instance15setTagsInternalENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Instance::setTagsInternal(
        RBX::Instance *this,
        boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::value_type *x)
{
  RBX::OnDemandInstance *px; // rbx
  RBX::OnDemandInstance *v4; // rax
  RBX::OnDemandInstance *v5; // rdi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v6; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v7; // [rsp+8h] [rbp-30h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+10h] [rbp-28h] BYREF

  px = this->onDemandPtr.px;
  if ( !px )
  {
    v4 = (RBX::OnDemandInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 6))(this);
    v5 = this->onDemandPtr.px;
    this->onDemandPtr.px = v4;
    if ( v5 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v5 + 8LL))(v5);
      px = this->onDemandPtr.px;
    }
    else
    {
      px = v4;
    }
  }
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(x);
  _InterlockedExchangeAdd((volatile signed __int32 *)v7.h + 6, 1u);
  v6 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)*((_QWORD *)px + 21);
  *((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)px
  + 21) = v7;
  v8.h = v6;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v7);
  RBX::Instance::raisePropertyChanged(this, &stru_2AAD5F8);
}


// Address: 0x1d42ff0 | Name: _ZN3RBX8Instance18areAttributesEqualERKNS_10Reflection7VariantES4_
bool __fastcall RBX::Instance::areAttributesEqual(
        const RBX::Reflection::Variant *left,
        const RBX::Reflection::Variant *right)
{
  const RBX::Reflection::Type *type; // rbx
  RBX::Reflection::ReflectionType reflectionType; // ecx
  _BOOL4 v4; // eax
  char *data; // r14
  char *v6; // r14
  char *v7; // r14
  char *v8; // r14
  char *v9; // r14
  char *v10; // r14
  char *v11; // r14
  char *v12; // r14
  char *v13; // r14
  const G3D::Matrix3 *v14; // r14
  char *v15; // r14
  char *v16; // r14
  char *v17; // r14
  char *v18; // r14
  char *v19; // r14
  char *v20; // r14
  char *v21; // r14
  char *v22; // r14
  const RBX::Reflection::Type *v23; // rbx
  const RBX::Reflection::Type *v24; // rbx
  char *v25; // r15
  bool v26; // zf
  const RBX::Reflection::Type *v27; // rbx
  char *v28; // r15
  __m128 v29; // rt1
  __m128i v30; // xmm0
  const RBX::Reflection::Type *v31; // rbx
  char *v32; // r15
  const RBX::Reflection::Type *v33; // rbx
  char *v34; // r15
  const RBX::Reflection::Type *v35; // rbx
  char *v36; // r15
  const RBX::Reflection::Type *v37; // rbx
  const RBX::Reflection::Type *v38; // rbx
  char *v39; // r15
  const RBX::Reflection::Type *v40; // rbx
  const RBX::Reflection::Type *v41; // rbx
  char *v42; // r15
  __m128 v43; // rt1
  const RBX::Reflection::Type *v44; // rbx
  char *v45; // r15
  __m128d v46; // rt1
  const RBX::Reflection::Type *v47; // rbx
  __m128 v48; // rt1
  const RBX::Reflection::Type *v49; // rbx
  char *v50; // r15
  __m128 v51; // rt1
  const RBX::Reflection::Type *v52; // rbx
  const RBX::Reflection::Type *v53; // rbx
  const G3D::Matrix3 *v54; // r15
  const RBX::Reflection::Type *v55; // rbx
  char *v56; // r15
  __m128 v57; // rt1
  const RBX::Reflection::Type *v58; // rbx
  char *v59; // r15
  const RBX::Reflection::Type *v60; // rbx
  char *v61; // r15
  const RBX::Reflection::Type *v62; // rbx
  const RBX::Reflection::Type *v63; // rbx
  const RBX::Reflection::Type *v64; // rbx
  char *v65; // r15
  const RBX::Reflection::Type *v66; // rbx
  char *v67; // r15
  const RBX::Reflection::Type *v68; // rbx
  char *v69; // r15
  const RBX::Reflection::Type *v70; // rbx
  char *v71; // r15
  const RBX::Reflection::Type *v72; // rbx
  char *v73; // r15

  type = left->_type;
  reflectionType = left->_type->reflectionType;
  if ( reflectionType == right->_type->reflectionType )
  {
    LOBYTE(v4) = 1;
    switch ( reflectionType )
    {
      case RBX::Reflection::ReflectionType::ReflectionType_Void:
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_Bool:
        if ( RBX::Reflection::Type::getSingleton<bool>() == type )
        {
          data = left->value.data;
          if ( !left->value.holder )
            data = 0;
        }
        else
        {
          data = 0;
        }
        v38 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<bool>() != v38 )
          goto LABEL_259;
        v39 = right->value.data;
        if ( !right->value.holder )
          v39 = 0;
        LOBYTE(v4) = 0;
        if ( !data || !v39 )
          return v4;
        v26 = *data == *v39;
        goto LABEL_231;
      case RBX::Reflection::ReflectionType::ReflectionType_Int:
        if ( RBX::Reflection::Type::getSingleton<int>() == type )
        {
          v6 = left->value.data;
          if ( !left->value.holder )
            v6 = 0;
        }
        else
        {
          v6 = 0;
        }
        v40 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<int>() != v40 )
          goto LABEL_259;
        goto LABEL_226;
      case RBX::Reflection::ReflectionType::ReflectionType_Float:
        if ( RBX::Reflection::Type::getSingleton<float>() == type )
        {
          v7 = left->value.data;
          if ( !left->value.holder )
            v7 = 0;
        }
        else
        {
          v7 = 0;
        }
        v41 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<float>() != v41 )
          goto LABEL_259;
        v42 = right->value.data;
        if ( !right->value.holder )
          v42 = 0;
        LOBYTE(v4) = 0;
        if ( !v7 || !v42 )
          return v4;
        v43.m128_i32[0] = *(_DWORD *)v7;
        v30 = (__m128i)_mm_cmpeq_ss((__m128)*(unsigned int *)v42, v43);
        goto LABEL_196;
      case RBX::Reflection::ReflectionType::ReflectionType_Double:
        if ( RBX::Reflection::Type::getSingleton<double>() == type )
        {
          v8 = left->value.data;
          if ( !left->value.holder )
            v8 = 0;
        }
        else
        {
          v8 = 0;
        }
        v44 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<double>() != v44 )
          goto LABEL_259;
        v45 = right->value.data;
        if ( !right->value.holder )
          v45 = 0;
        LOBYTE(v4) = 0;
        if ( v8 && v45 )
        {
          v46.m128d_f64[0] = *(double *)v8;
          LOBYTE(v4) = *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)v45, v46) & 1;
        }
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_String:
        LOBYTE(v4) = RBX::Reflection::Variant::tryCastAndCompare<std::string>(left, right);
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_Ray:
        if ( RBX::Reflection::Type::getSingleton<RBX::RbxRay>() == type )
        {
          v9 = left->value.data;
          if ( !left->value.holder )
            v9 = 0;
        }
        else
        {
          v9 = 0;
        }
        v47 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::RbxRay>() != v47 )
          goto LABEL_259;
        v36 = right->value.data;
        if ( !right->value.holder )
          v36 = 0;
        LOBYTE(v4) = 0;
        if ( !v9 || !v36 )
          return v4;
        if ( *(float *)v9 == *(float *)v36
          && *((float *)v9 + 1) == *((float *)v36 + 1)
          && *((float *)v9 + 2) == *((float *)v36 + 2)
          && *((float *)v9 + 3) == *((float *)v36 + 3) )
        {
          goto LABEL_160;
        }
        goto LABEL_259;
      case RBX::Reflection::ReflectionType::ReflectionType_Vector2:
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() == type )
        {
          v10 = left->value.data;
          if ( !left->value.holder )
            v10 = 0;
        }
        else
        {
          v10 = 0;
        }
        v49 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v49 )
          goto LABEL_259;
        goto LABEL_165;
      case RBX::Reflection::ReflectionType::ReflectionType_Vector3:
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() == type )
        {
          v11 = left->value.data;
          if ( !left->value.holder )
            v11 = 0;
        }
        else
        {
          v11 = 0;
        }
        v23 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != v23 )
          goto LABEL_259;
        goto LABEL_189;
      case RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16:
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() == type )
        {
          v6 = left->value.data;
          if ( !left->value.holder )
            v6 = 0;
        }
        else
        {
          v6 = 0;
        }
        v52 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() != v52 )
          goto LABEL_259;
        goto LABEL_226;
      case RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16:
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3int16>() == type )
        {
          v12 = left->value.data;
          if ( !left->value.holder )
            v12 = 0;
        }
        else
        {
          v12 = 0;
        }
        v24 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3int16>() != v24 )
          goto LABEL_259;
        v25 = right->value.data;
        if ( !right->value.holder )
          v25 = 0;
        LOBYTE(v4) = 0;
        if ( !v12 || !v25 )
          return v4;
        if ( *(_WORD *)v12 != *(_WORD *)v25 || *((_WORD *)v12 + 1) != *((_WORD *)v25 + 1) )
          goto LABEL_259;
        v26 = *((_WORD *)v12 + 2) == *((_WORD *)v25 + 2);
        goto LABEL_231;
      case RBX::Reflection::ReflectionType::ReflectionType_Rect2d:
        if ( RBX::Reflection::Type::getSingleton<G3D::Rect2D>() == type )
        {
          v13 = left->value.data;
          if ( !left->value.holder )
            v13 = 0;
        }
        else
        {
          v13 = 0;
        }
        v27 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Rect2D>() != v27 )
          goto LABEL_259;
        v28 = right->value.data;
        if ( !right->value.holder )
          v28 = 0;
        LOBYTE(v4) = 0;
        if ( !v13 || !v28 )
          return v4;
        if ( *(float *)v13 != *(float *)v28
          || *((float *)v13 + 1) != *((float *)v28 + 1)
          || *((float *)v13 + 2) != *((float *)v28 + 2) )
        {
          goto LABEL_259;
        }
        v29.m128_i32[0] = *((_DWORD *)v13 + 3);
        v30 = (__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v28 + 3), v29);
        goto LABEL_196;
      case RBX::Reflection::ReflectionType::ReflectionType_CoordinateFrame:
        if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() == type )
        {
          v14 = (const G3D::Matrix3 *)left->value.data;
          if ( !left->value.holder )
            v14 = 0;
        }
        else
        {
          v14 = 0;
        }
        v53 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != v53 )
          goto LABEL_259;
        v54 = (const G3D::Matrix3 *)right->value.data;
        if ( !right->value.holder )
          v54 = 0;
        LOBYTE(v4) = 0;
        if ( !v14 || !v54 )
          return v4;
        if ( v14[1].elt[0][0] != v54[1].elt[0][0]
          || v14[1].elt[0][1] != v54[1].elt[0][1]
          || v14[1].elt[0][2] != v54[1].elt[0][2] )
        {
          goto LABEL_259;
        }
        LOBYTE(v4) = G3D::Matrix3::operator==(v14, v54);
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_Color3:
        if ( RBX::Reflection::Type::getSingleton<G3D::Color3>() == type )
        {
          v11 = left->value.data;
          if ( !left->value.holder )
            v11 = 0;
        }
        else
        {
          v11 = 0;
        }
        v55 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Color3>() != v55 )
          goto LABEL_259;
LABEL_189:
        v56 = right->value.data;
        if ( !right->value.holder )
          v56 = 0;
        LOBYTE(v4) = 0;
        if ( !v11 || !v56 )
          return v4;
        if ( *(float *)v11 != *(float *)v56 || *((float *)v11 + 1) != *((float *)v56 + 1) )
          goto LABEL_259;
        v57.m128_i32[0] = *((_DWORD *)v11 + 2);
        v30 = (__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v56 + 2), v57);
        goto LABEL_196;
      case RBX::Reflection::ReflectionType::ReflectionType_Color3uint8:
        if ( RBX::Reflection::Type::getSingleton<G3D::Color3uint8>() == type )
        {
          v15 = left->value.data;
          if ( !left->value.holder )
            v15 = 0;
        }
        else
        {
          v15 = 0;
        }
        v58 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Color3uint8>() != v58 )
          goto LABEL_259;
        v59 = right->value.data;
        if ( !right->value.holder )
          v59 = 0;
        LOBYTE(v4) = 0;
        if ( !v15 || !v59 )
          return v4;
        if ( __PAIR64__((unsigned __int8)HIBYTE(*(_WORD *)v59), (unsigned __int8)*(_WORD *)v59) != __PAIR64__(
                                                                                                     (unsigned __int8)v15[1],
                                                                                                     (unsigned __int8)*v15) )
          goto LABEL_259;
        v26 = (unsigned int)(*(unsigned __int16 *)v59 | ((unsigned __int8)v59[2] << 16)) >> 16 == (unsigned __int8)v15[2];
        goto LABEL_231;
      case RBX::Reflection::ReflectionType::ReflectionType_UDim:
        if ( RBX::Reflection::Type::getSingleton<RBX::UDim>() == type )
        {
          v16 = left->value.data;
          if ( !left->value.holder )
            v16 = 0;
        }
        else
        {
          v16 = 0;
        }
        v60 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::UDim>() != v60 )
          goto LABEL_259;
        v61 = right->value.data;
        if ( !right->value.holder )
          v61 = 0;
        LOBYTE(v4) = 0;
        if ( !v16 || !v61 )
          return v4;
        if ( *(float *)v16 != *(float *)v61 )
          goto LABEL_259;
        v26 = *((_DWORD *)v16 + 1) == *((_DWORD *)v61 + 1);
        goto LABEL_231;
      case RBX::Reflection::ReflectionType::ReflectionType_UDim2:
        if ( RBX::Reflection::Type::getSingleton<RBX::UDim2>() == type )
        {
          v17 = left->value.data;
          if ( !left->value.holder )
            v17 = 0;
        }
        else
        {
          v17 = 0;
        }
        v31 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::UDim2>() != v31 )
          goto LABEL_259;
        v32 = right->value.data;
        if ( !right->value.holder )
          v32 = 0;
        LOBYTE(v4) = 0;
        if ( !v17 || !v32 )
          return v4;
        if ( *(float *)v17 != *(float *)v32
          || *((_DWORD *)v17 + 1) != *((_DWORD *)v32 + 1)
          || *((float *)v17 + 2) != *((float *)v32 + 2) )
        {
          goto LABEL_259;
        }
        v26 = *((_DWORD *)v17 + 3) == *((_DWORD *)v32 + 3);
        goto LABEL_231;
      case RBX::Reflection::ReflectionType::ReflectionType_Faces:
        if ( RBX::Reflection::Type::getSingleton<RBX::Faces>() == type )
        {
          v6 = left->value.data;
          if ( !left->value.holder )
            v6 = 0;
        }
        else
        {
          v6 = 0;
        }
        v62 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::Faces>() != v62 )
          goto LABEL_259;
        goto LABEL_226;
      case RBX::Reflection::ReflectionType::ReflectionType_Axes:
        if ( RBX::Reflection::Type::getSingleton<RBX::Axes>() == type )
        {
          v6 = left->value.data;
          if ( !left->value.holder )
            v6 = 0;
        }
        else
        {
          v6 = 0;
        }
        v63 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::Axes>() != v63 )
          goto LABEL_259;
        goto LABEL_226;
      case RBX::Reflection::ReflectionType::ReflectionType_Region3:
        LOBYTE(v4) = RBX::Reflection::Variant::tryCastAndCompare<RBX::Region3>(left, right);
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_Region3Int16:
        if ( RBX::Reflection::Type::getSingleton<RBX::Region3int16>() == type )
        {
          v18 = left->value.data;
          if ( !left->value.holder )
            v18 = 0;
        }
        else
        {
          v18 = 0;
        }
        v33 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::Region3int16>() != v33 )
          goto LABEL_259;
        v34 = right->value.data;
        if ( !right->value.holder )
          v34 = 0;
        LOBYTE(v4) = 0;
        if ( !v18 || !v34 )
          return v4;
        if ( *(_WORD *)v18 != *(_WORD *)v34
          || *((_WORD *)v18 + 1) != *((_WORD *)v34 + 1)
          || *((_WORD *)v18 + 2) != *((_WORD *)v34 + 2)
          || *((_WORD *)v18 + 3) != *((_WORD *)v34 + 3)
          || *((_WORD *)v18 + 4) != *((_WORD *)v34 + 4) )
        {
          goto LABEL_259;
        }
        v26 = *((_WORD *)v18 + 5) == *((_WORD *)v34 + 5);
        goto LABEL_231;
      case RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties:
        if ( RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>() == type )
        {
          v9 = left->value.data;
          if ( !left->value.holder )
            v9 = 0;
        }
        else
        {
          v9 = 0;
        }
        v35 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>() != v35 )
          goto LABEL_259;
        v36 = right->value.data;
        if ( !right->value.holder )
          v36 = 0;
        LOBYTE(v4) = 0;
        if ( !v9 || !v36 )
          return v4;
        if ( *v9 != *v36
          || *((float *)v9 + 1) != *((float *)v36 + 1)
          || *((float *)v9 + 3) != *((float *)v36 + 3)
          || *((float *)v9 + 2) != *((float *)v36 + 2) )
        {
          goto LABEL_259;
        }
LABEL_160:
        if ( *((float *)v9 + 4) != *((float *)v36 + 4) )
          goto LABEL_259;
        v48.m128_i32[0] = *((_DWORD *)v9 + 5);
        v30 = (__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v36 + 5), v48);
        goto LABEL_196;
      case RBX::Reflection::ReflectionType::ReflectionType_BrickColor:
        if ( RBX::Reflection::Type::getSingleton<RBX::BrickColor>() == type )
        {
          v6 = left->value.data;
          if ( !left->value.holder )
            v6 = 0;
        }
        else
        {
          v6 = 0;
        }
        v64 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::BrickColor>() != v64 )
          goto LABEL_259;
LABEL_226:
        v65 = right->value.data;
        if ( !right->value.holder )
          v65 = 0;
        LOBYTE(v4) = 0;
        if ( !v6 || !v65 )
          return v4;
        v26 = *(_DWORD *)v6 == *(_DWORD *)v65;
LABEL_231:
        LOBYTE(v4) = v26;
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_Enum:
        LOBYTE(v4) = RBX::Reflection::EnumDescriptor::compareVariantEnums(left, right);
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_ColorSequence:
        if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequence>() == type )
        {
          v19 = left->value.data;
          if ( !left->value.holder )
            v19 = 0;
        }
        else
        {
          v19 = 0;
        }
        v66 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequence>() != v66 )
          goto LABEL_259;
        v67 = right->value.data;
        if ( !right->value.holder )
          v67 = 0;
        LOBYTE(v4) = 0;
        if ( v19 && v67 )
          LOBYTE(v4) = RBX::ColorSequence::operator==((const RBX::ColorSequence *)v19, (const RBX::ColorSequence *)v67);
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint:
        if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>() == type )
        {
          v20 = left->value.data;
          if ( !left->value.holder )
            v20 = 0;
        }
        else
        {
          v20 = 0;
        }
        v68 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>() != v68 )
          goto LABEL_259;
        v69 = right->value.data;
        if ( !right->value.holder )
          v69 = 0;
        LOBYTE(v4) = 0;
        if ( v20 && v69 )
          LOBYTE(v4) = RBX::ColorSequenceKeypoint::operator==(
                         (const RBX::ColorSequenceKeypoint *)v20,
                         (const RBX::ColorSequenceKeypoint *)v69);
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_NumberRange:
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberRange>() == type )
        {
          v10 = left->value.data;
          if ( !left->value.holder )
            v10 = 0;
        }
        else
        {
          v10 = 0;
        }
        v37 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberRange>() != v37 )
          goto LABEL_259;
LABEL_165:
        v50 = right->value.data;
        if ( !right->value.holder )
          v50 = 0;
        LOBYTE(v4) = 0;
        if ( !v10 || !v50 )
          return v4;
        if ( *(float *)v10 != *(float *)v50 )
          goto LABEL_259;
        v51.m128_i32[0] = *((_DWORD *)v10 + 1);
        v30 = (__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v50 + 1), v51);
LABEL_196:
        v4 = _mm_cvtsi128_si32(v30) & 1;
        break;
      case RBX::Reflection::ReflectionType::ReflectionType_NumberSequence:
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequence>() == type )
        {
          v21 = left->value.data;
          if ( !left->value.holder )
            v21 = 0;
        }
        else
        {
          v21 = 0;
        }
        v70 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequence>() != v70 )
          goto LABEL_259;
        v71 = right->value.data;
        if ( !right->value.holder )
          v71 = 0;
        LOBYTE(v4) = 0;
        if ( v21 && v71 )
          LOBYTE(v4) = RBX::NumberSequence::operator==(
                         (const RBX::NumberSequence *)v21,
                         (const RBX::NumberSequence *)v71);
        return v4;
      case RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint:
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>() == type )
        {
          v22 = left->value.data;
          if ( !left->value.holder )
            v22 = 0;
        }
        else
        {
          v22 = 0;
        }
        v72 = right->_type;
        if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>() != v72 )
          goto LABEL_259;
        v73 = right->value.data;
        if ( !right->value.holder )
          v73 = 0;
        LOBYTE(v4) = 0;
        if ( v22 && v73 )
          LOBYTE(v4) = RBX::NumberSequenceKeypoint::operator==(
                         (const RBX::NumberSequenceKeypoint *)v22,
                         (const RBX::NumberSequenceKeypoint *)v73);
        return v4;
      default:
        goto LABEL_259;
    }
  }
  else
  {
LABEL_259:
    LOBYTE(v4) = 0;
  }
  return v4;
}


// Address: 0x1d43be0 | Name: _ZN3RBX8Instance20setAttributeInternalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantE
void __fastcall RBX::Instance::setAttributeInternal(
        RBX::Instance *this,
        const std::string *attributeName,
        const RBX::Reflection::Variant *a3)
{
  bool v5; // bl
  RBX::OnDemandInstance *px; // rbx
  RBX::OnDemandInstance *v7; // rax
  RBX::OnDemandInstance *v8; // rdi
  const RBX::Reflection::Type *type; // r13
  const RBX::Reflection::Type *v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v11; // rdi
  char *v12; // rbx
  __int64 v13; // rax
  const rbx::implementation::type_holder *holder; // rax
  RBX::Reflection::Variant right; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-30h]

  v16 = __readfsqword(0x28u);
  if ( !stru_2AAC618.value )
    goto LABEL_5;
  RBX::Instance::getAttribute(&right, this, this->name.h.h);
  v5 = RBX::Instance::areAttributesEqual(a3, &right);
  if ( right.value.holder )
    right.value.holder->destruct(right.value.data);
  if ( !v5 )
  {
LABEL_5:
    px = this->onDemandPtr.px;
    if ( !px )
    {
      v7 = (RBX::OnDemandInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 6))(this);
      v8 = this->onDemandPtr.px;
      this->onDemandPtr.px = v7;
      if ( v8 )
      {
        (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v8 + 8LL))(v8);
        px = this->onDemandPtr.px;
      }
      else
      {
        px = v7;
      }
    }
    type = a3->_type;
    v10 = RBX::Reflection::Type::getSingleton<void>();
    v11 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*((_QWORD *)px + 22);
    if ( type == v10 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
        v11,
        attributeName);
    }
    else
    {
      v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v11,
                      attributeName);
      *((_QWORD *)v12 + 3) = a3->_type;
      if ( v12 + 24 != (char *)a3 )
      {
        v13 = *((_QWORD *)v12 + 4);
        if ( v13 )
        {
          (*(void (__fastcall **)(_QWORD *))(v13 + 16))((_QWORD *)v12 + 5);
          *((_QWORD *)v12 + 4) = 0;
        }
        holder = a3->value.holder;
        if ( holder )
        {
          holder->construct(a3->value.data, v12 + 40);
          *((_QWORD *)v12 + 4) = a3->value.holder;
        }
      }
    }
    RBX::Instance::raiseAttributeChanged(this, attributeName);
  }
}


// Address: 0x1d43d50 | Name: _ZN3RBX8Instance21raiseAttributeChangedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Instance::raiseAttributeChanged(RBX::Instance *this, const std::string *attributeName)
{
  RBX::OnDemandInstance *px; // r12
  unsigned __int64 v3; // rcx
  char *v4; // r10
  unsigned __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<rbx::signal<void ()> > > >,const std::string,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const std::string >,std::equal_to<const std::string > > >::iterator v10; // rax
  RBX::Instance::ICombinedSignalData v11; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+8h] [rbp-50h] BYREF
  void *v13; // [rsp+18h] [rbp-40h]
  _BYTE v14[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  if ( this->parent && byte_2B180D8 && stru_2AAC5A0.value && !RBX::DataModel::currentThreadHasWriteLock(this) )
    RBXCRASH("InvalidAccess", (const char *)&uri_string);
  v11._vptr$ICombinedSignalData = (int (**)(void))off_29990A8;
  std::string::basic_string(v12, attributeName);
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::operator()(
    &this->combinedSignal,
    RBX::Instance::CombinedSignalType::ATTRIBUTE_CHANGED,
    &v11);
  px = this->onDemandPtr.px;
  if ( px )
  {
    std::string::basic_string(v14, attributeName);
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)px + 7, (__int64)v14);
    if ( (v14[0] & 1) != 0 )
      operator delete(ptr);
    v3 = *(unsigned __int8 *)attributeName;
    if ( (v3 & 1) != 0 )
    {
      v4 = (char *)*((_QWORD *)attributeName + 2);
      v5 = *((_QWORD *)attributeName + 1);
    }
    else
    {
      v4 = (char *)attributeName + 1;
      v5 = v3 >> 1;
    }
    if ( !v5 )
    {
      v7 = 0;
      goto LABEL_21;
    }
    v6 = v5 & 1;
    if ( v5 == 1 )
    {
      v7 = 0;
      if ( !v6 )
        goto LABEL_21;
    }
    else
    {
      v8 = v6 - v5;
      v7 = 0;
      do
      {
        v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
        v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
        v4 += 2;
        v8 += 2LL;
      }
      while ( v8 );
      if ( !v6 )
      {
LABEL_21:
        v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<rbx::signal<void ()(void)>>>>,std::string const,boost::shared_ptr<rbx::signal<void ()(void)>>,boost::hash<std::string const>,std::equal_to<std::string const>>>::find_node_impl<std::string,std::equal_to<std::string const>>(
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<rbx::signal<void ()> > > >,const std::string,boost::shared_ptr<rbx::signal<void ()> >,boost::hash<const std::string >,std::equal_to<const std::string > > > *)((char *)px + 120),
                      2147483649u
                    * ((21
                      * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                       ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                        ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                      attributeName,
                      (const std::equal_to<const std::string > *)px + *((unsigned __int8 *)px + 120) + 121).node_;
        if ( v10.node_ )
          rbx::signal<void ()(void)>::operator()(*((rbx::signal<void ()> **)&v10.node_->value_base_.data_.data_.align_
                                                 + 3));
        goto LABEL_23;
      }
    }
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
    goto LABEL_21;
  }
LABEL_23:
  v11._vptr$ICombinedSignalData = (int (**)(void))off_29990A8;
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
}


// Address: 0x1d43f80 | Name: _ZN3RBX8Instance15setIsArchivableEb
void __fastcall RBX::Instance::setIsArchivable(RBX::Instance *this, bool value)
{
  if ( this->archivable != value )
  {
    this->archivable = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2AAC630);
  }
}


// Address: 0x1d43fa0 | Name: _ZN3RBX8Instance17removeAllChildrenEv
void __fastcall RBX::Instance::removeAllChildren(RBX::Instance *this)
{
  _QWORD *i; // rax
  __int64 v3; // rax
  RBX::Instance *v4; // rdi
  volatile signed __int32 *v5; // rbx

  for ( i = this->children.object.px; i; i = this->children.object.px )
  {
    v3 = i[1];
    v4 = *(RBX::Instance **)(v3 - 16);
    v5 = *(volatile signed __int32 **)(v3 - 8);
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    RBX::Instance::remove(v4);
    if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
}


// Address: 0x1d44050 | Name: _ZN3RBX8Instance9predeleteEPS0_
void __fastcall RBX::Instance::predelete(RBX::Instance *instance)
{
  char **px; // rcx
  char *v2; // rax
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // rsi
  boost::detail::sp_counted_base *pi; // rbx

  px = (char **)instance->children.object.px;
  if ( px )
  {
    v2 = *px;
    v3 = px[1];
    if ( v2 != v3 )
    {
      v4 = v3 - 16 - v2;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v3 - 16 - (_DWORD)v2) >> 4) + 1) & 7) != 0 )
      {
        v5 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v3 - 16 - (_DWORD)v2) >> 4) + 1) & 7);
        do
        {
          *(_QWORD *)(*(_QWORD *)v2 + 88LL) = 0;
          v2 += 16;
          ++v5;
        }
        while ( v5 );
      }
      if ( v4 >= 0x70 )
      {
        do
        {
          *(_QWORD *)(*(_QWORD *)v2 + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 2) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 4) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 6) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 8) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 10) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 12) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 14) + 88LL) = 0;
          v2 += 128;
        }
        while ( v2 != v3 );
      }
    }
    pi = instance->children.object.pn.pi_;
    instance->children = 0;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1d44160 | Name: _ZN3RBX8Instance9predeleteEv
void __fastcall RBX::Instance::predelete(RBX::Instance *this)
{
  char **px; // rcx
  char *v2; // rax
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // rsi
  boost::detail::sp_counted_base *pi; // rbx

  px = (char **)this->children.object.px;
  if ( px )
  {
    v2 = *px;
    v3 = px[1];
    if ( v2 != v3 )
    {
      v4 = v3 - 16 - v2;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v3 - 16 - (_DWORD)v2) >> 4) + 1) & 7) != 0 )
      {
        v5 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v3 - 16 - (_DWORD)v2) >> 4) + 1) & 7);
        do
        {
          *(_QWORD *)(*(_QWORD *)v2 + 88LL) = 0;
          v2 += 16;
          ++v5;
        }
        while ( v5 );
      }
      if ( v4 >= 0x70 )
      {
        do
        {
          *(_QWORD *)(*(_QWORD *)v2 + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 2) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 4) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 6) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 8) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 10) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 12) + 88LL) = 0;
          *(_QWORD *)(*((_QWORD *)v2 + 14) + 88LL) = 0;
          v2 += 128;
        }
        while ( v2 != v3 );
      }
    }
    pi = this->children.object.pn.pi_;
    this->children = 0;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1d44270 | Name: _ZNK3RBX8Instance12askSetParentEPKS0_
bool __fastcall RBX::Instance::askSetParent(const RBX::Instance *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1d44280 | Name: _ZNK3RBX8Instance15askForbidParentEPKS0_
bool __fastcall RBX::Instance::askForbidParent(const RBX::Instance *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1d44290 | Name: _ZNK3RBX8Instance11askAddChildEPKS0_
bool __fastcall RBX::Instance::askAddChild(const RBX::Instance *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1d442a0 | Name: _ZNK3RBX8Instance14askForbidChildEPKS0_
bool __fastcall RBX::Instance::askForbidChild(const RBX::Instance *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1d442b0 | Name: _ZN3RBX8Instance15promoteChildrenEv
void __fastcall RBX::Instance::promoteChildren(RBX::Instance *this)
{
  RBX::Instance ***i; // rax

  for ( i = (RBX::Instance ***)this->children.object.px; i; i = (RBX::Instance ***)this->children.object.px )
  {
    if ( i[1] == *i )
      break;
    RBX::Instance::setParentInternal(**i, this->parent, 0);
  }
}


// Address: 0x1d442f0 | Name: _ZN3RBX8Instance12initOnDemandEv
RBX::OnDemandInstance *__fastcall RBX::Instance::initOnDemand(RBX::Instance *this)
{
  RBX::OnDemandInstance *v1; // rbx

  v1 = (RBX::OnDemandInstance *)operator new(0xD8u);
  RBX::OnDemandInstance::OnDemandInstance(v1);
  return v1;
}


// Address: 0x1d44330 | Name: _ZN3RBX8Instance19baseClassDescriptorEv
RBX::Reflection::ClassDescriptor *__cdecl RBX::Instance::baseClassDescriptor()
{
  if ( !(_BYTE)byte_2A0ACB8 && __cxa_guard_acquire(&byte_2A0ACB8) )
  {
    RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
    __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
    __cxa_guard_release(&byte_2A0ACB8);
  }
  return (RBX::Reflection::ClassDescriptor *)&base;
}


// Address: 0x1d443a0 | Name: _ZN3RBX8Instance9classNameEv
const RBX::Name *__cdecl RBX::Instance::className()
{
  RBX::Instance *v0; // rdi
  const RBX::Name *result; // rax

  result = qword_2AADF78;
  if ( !qword_2AADF78 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(v0) + 1);
    qword_2AADF78 = result;
  }
  return result;
}


// Address: 0x1d443d0 | Name: _ZNK3RBX8Instance12getClassNameEv
const RBX::Name *__fastcall RBX::Instance::getClassName(const RBX::Instance *this)
{
  const RBX::Name *result; // rax

  result = qword_2AADF78;
  if ( !qword_2AADF78 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr((RBX::Instance *)this) + 1);
    qword_2AADF78 = result;
  }
  return result;
}


// Address: 0x1d44400 | Name: _ZN3RBX8Instance20raiseEventInvocationERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS1_11EventSource34RemoteEventInvocationTargetOptionsE
void __fastcall RBX::Instance::raiseEventInvocation(
        RBX::Instance *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions *options)
{
  std::vector<RBX::Reflection::Variant> *v6; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Instance::ICombinedSignalData v8; // [rsp+8h] [rbp-60h] BYREF
  const RBX::Reflection::EventDescriptor *v9; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v10; // [rsp+18h] [rbp-50h] BYREF
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions v11; // [rsp+28h] [rbp-40h]

  if ( this->parent && byte_2B180D8 && stru_2AAC5A0.value && !RBX::DataModel::currentThreadHasWriteLock(this) )
    RBXCRASH("InvalidAccess", (const char *)&uri_string);
  v8._vptr$ICombinedSignalData = (int (**)(void))off_2882618;
  v9 = descriptor;
  v6 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
  std::vector<RBX::Reflection::Variant>::vector(v6, (const std::vector<RBX::Reflection::Variant> *)args);
  boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>::shared_ptr<std::vector<RBX::Reflection::Variant>>(
    &v10,
    v6);
  v11 = *options;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::operator()(
    &this->combinedSignal,
    RBX::Instance::CombinedSignalType::EVENT_INVOCATION,
    &v8);
  v8._vptr$ICombinedSignalData = (int (**)(void))off_2882618;
  pi = v10.pn.pi_;
  if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1d44550 | Name: _ZN3RBX8Instance15humanoidChangedEv
void __fastcall RBX::Instance::humanoidChanged(RBX::Instance *this)
{
  RBX::Instance::ICombinedSignalData v1; // [rsp+0h] [rbp-8h] BYREF

  v1._vptr$ICombinedSignalData = (int (**)(void))&off_29990E8;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::operator()(
    &this->combinedSignal,
    RBX::Instance::CombinedSignalType::HUMANOID_CHANGED,
    &v1);
}


// Address: 0x1d44580 | Name: _ZN3RBX8Instance13onGuidChangedEv
void __fastcall RBX::Instance::onGuidChanged(RBX::Instance *this)
{
  ;
}


// Address: 0x1d44590 | Name: _ZN3RBX8Instance18findAncestorsInSetENSt3__111__wrap_iterIPKN5boost10shared_ptrIS0_EEEES8_
void __fastcall RBX::Instance::findAncestorsInSet(
        std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator _First,
        std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator _Last,
        const boost::shared_ptr<RBX::Instance> *a3)
{
  std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>::iterator_type i; // r12
  RBX::Instance *parent; // rcx
  std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>::iterator_type v6; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v8; // rax

  *_First.__i = 0;
  _First.__i[1].px = 0;
  if ( _Last.__i != a3 )
  {
    i = _Last.__i;
    do
    {
      parent = i->px->parent;
      if ( parent )
      {
LABEL_6:
        v6 = _Last.__i;
        while ( v6->px != parent )
        {
          if ( a3 == ++v6 )
          {
            parent = parent->parent;
            if ( !parent )
              goto LABEL_10;
            goto LABEL_6;
          }
        }
      }
      else
      {
LABEL_10:
        pi = _First.__i->pn.pi_;
        if ( pi == (boost::detail::sp_counted_base *)_First.__i[1].px )
        {
          std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
            (std::vector<boost::shared_ptr<RBX::Instance>> *)_First.__i,
            i);
        }
        else
        {
          pi->_vptr$sp_counted_base = (int (**)(void))i->px;
          v8 = i->pn.pi_;
          *(_QWORD *)&pi->use_count_ = v8;
          if ( v8 )
          {
            _InterlockedAdd(&v8->use_count_, 1u);
            pi = _First.__i->pn.pi_;
          }
          _First.__i->pn.pi_ = pi + 1;
        }
      }
      ++i;
    }
    while ( i != a3 );
  }
}


// Address: 0x1d44700 | Name: _ZNK3RBX8Instance21isCurrentlyArchivableEv
bool __fastcall RBX::Instance::isCurrentlyArchivable(const RBX::Instance *this)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rdi
  bool result; // al

  descriptor = this->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::Instance *)this);
  result = 0;
  if ( !RBX::Reflection::ClassDescriptor::operator==(descriptor, DescriptorPtr)
    && (*((_BYTE *)descriptor + 724) & 4) != 0
    && this->archivable )
  {
    parent = this->parent;
    if ( !parent || RBX::Instance::isCurrentlyArchivable(parent) )
      return 1;
  }
  return result;
}


// Address: 0x1d44770 | Name: _ZN3RBX8Instance20setCanDirtyDataModelEb
void __fastcall RBX::Instance::setCanDirtyDataModel(RBX::Instance *this, bool canDirtyDataModel)
{
  RBX::OnDemandInstance *px; // rax
  RBX::OnDemandInstance *v4; // rdi

  px = this->onDemandPtr.px;
  if ( !px )
  {
    px = (RBX::OnDemandInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 6))(this);
    v4 = this->onDemandPtr.px;
    this->onDemandPtr.px = px;
    if ( v4 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v4 + 8LL))(v4);
      px = this->onDemandPtr.px;
    }
  }
  *((_BYTE *)px + 64) = canDirtyDataModel;
}


// Address: 0x1d447f0 | Name: _ZNK3RBX8Instance17securityCheckMaskERKNS_8Security7ContextE
void __fastcall RBX::Instance::securityCheckMask(const RBX::Instance *this, const RBX::Security::Context *context)
{
  RBX::Security::Permissions v2; // ebp
  uint8_t ancestorPermissionMask; // al
  signed __int8 v4; // al

  v2 = *((_DWORD *)this->descriptor + 180);
  if ( v2 && !RBX::Security::Context::isInRole(&context->identity, v2) )
    RBX::Security::Context::throwPermissionError(context, v2, "Class security check");
  ancestorPermissionMask = this->ancestorPermissionMask;
  if ( ancestorPermissionMask )
  {
    if ( (ancestorPermissionMask & 1) != 0
      && !RBX::Security::Context::isInRole(&context->identity, RBX::Security::Permissions::None) )
    {
      RBX::Security::Context::throwPermissionError(context, RBX::Security::Permissions::None, "Class security check");
    }
    if ( (this->ancestorPermissionMask & 2) != 0
      && !RBX::Security::Context::isInRole(&context->identity, RBX::Security::Permissions::Plugin) )
    {
      RBX::Security::Context::throwPermissionError(context, RBX::Security::Permissions::Plugin, "Class security check");
    }
    if ( (this->ancestorPermissionMask & 4) != 0
      && !RBX::Security::Context::isInRole(&context->identity, (RBX::Security::Permissions)2) )
    {
      RBX::Security::Context::throwPermissionError(context, (RBX::Security::Permissions)2, "Class security check");
    }
    if ( (this->ancestorPermissionMask & 8) != 0
      && !RBX::Security::Context::isInRole(&context->identity, RBX::Security::Permissions::LocalUser) )
    {
      RBX::Security::Context::throwPermissionError(
        context,
        RBX::Security::Permissions::LocalUser,
        "Class security check");
    }
    if ( (this->ancestorPermissionMask & 0x10) != 0
      && !RBX::Security::Context::isInRole(&context->identity, RBX::Security::Permissions::WritePlayer) )
    {
      RBX::Security::Context::throwPermissionError(
        context,
        RBX::Security::Permissions::WritePlayer,
        "Class security check");
    }
    if ( (this->ancestorPermissionMask & 0x20) != 0
      && !RBX::Security::Context::isInRole(&context->identity, RBX::Security::Permissions::RobloxScript) )
    {
      RBX::Security::Context::throwPermissionError(
        context,
        RBX::Security::Permissions::RobloxScript,
        "Class security check");
    }
    v4 = this->ancestorPermissionMask;
    if ( (v4 & 0x40) != 0 )
    {
      if ( !RBX::Security::Context::isInRole(&context->identity, RBX::Security::Permissions::RobloxEngine) )
        RBX::Security::Context::throwPermissionError(
          context,
          RBX::Security::Permissions::RobloxEngine,
          "Class security check");
      v4 = this->ancestorPermissionMask;
    }
    if ( v4 < 0 && !RBX::Security::Context::isInRole(&context->identity, RBX::Security::Permissions::NotAccessible) )
      RBX::Security::Context::throwPermissionError(
        context,
        RBX::Security::Permissions::NotAccessible,
        "Class security check");
  }
}


// Address: 0x1d44990 | Name: _Z22Class_getDescriptorPtrPN3RBX8InstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Instance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v3; // [rsp+21h] [rbp-27h]
  __int16 v4; // [rsp+25h] [rbp-23h]
  char v5; // [rsp+27h] [rbp-21h]
  unsigned __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  result = qword_2AADC30;
  if ( !qword_2AADC30 )
  {
    if ( !(_BYTE)byte_2AADF70 && __cxa_guard_acquire(&byte_2AADF70) )
    {
      if ( !(_BYTE)byte_2A0ACB8 )
      {
        if ( __cxa_guard_acquire(&byte_2A0ACB8) )
        {
          RBX::Reflection::ClassDescriptor::ClassDescriptor((RBX::Reflection::ClassDescriptor *)&base);
          __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &base, &dso_handle);
          __cxa_guard_release(&byte_2A0ACB8);
        }
      }
      LOBYTE(v6) = 0;
      *(_DWORD *)((char *)&v6 + 1) = v3;
      *(_WORD *)((char *)&v6 + 5) = v4;
      HIBYTE(v6) = v5;
      LODWORD(v7) = 27;
      *(_QWORD *)&attributes.flags = v7;
      attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v6;
      RBX::Reflection::ClassDescriptor::ClassDescriptor(
        (RBX::Reflection::ClassDescriptor *)&unk_2AADC38,
        (RBX::Reflection::ClassDescriptor *)&base,
        "Instance",
        0,
        attributes,
        RBX::Security::Permissions::None,
        0);
      __cxa_atexit(
        (void (*)(void *))RBX::ClassRegistrar<RBX::Instance,false>::~ClassRegistrar,
        &unk_2AADC38,
        &dso_handle);
      __cxa_guard_release(&byte_2AADF70);
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AADC38;
    qword_2AADC30 = (RBX::Reflection::ClassDescriptor *)&unk_2AADC38;
  }
  return result;
}


// Address: 0x1d44ae0 | Name: _Z16Class_getNamePtrPN3RBX8InstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Instance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AADF78;
  if ( !qword_2AADF78 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AADF78 = result;
  }
  return result;
}


// Address: 0x1d44b10 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_8Instance21SaveFilter_DEPRECATEDEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Instance::SaveFilter_DEPRECATED>()
{
  if ( !(_BYTE)byte_2A2E730 && __cxa_guard_acquire(&byte_2A2E730) )
  {
    RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *)qword_2A2E678);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::~EnumDesc,
      qword_2A2E678,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E730);
  }
  return (const RBX::Reflection::Type *)qword_2A2E678;
}


// Address: 0x1d44b80 | Name: _Z45_EnumRegistrar_Instance_SaveFilter_DEPRECATEDv
void __cdecl _EnumRegistrar_Instance_SaveFilter_DEPRECATED()
{
  if ( !(_BYTE)byte_2A2E730 )
  {
    if ( __cxa_guard_acquire(&byte_2A2E730) )
    {
      RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *)qword_2A2E678);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::~EnumDesc,
        qword_2A2E678,
        &dso_handle);
      __cxa_guard_release(&byte_2A2E730);
    }
  }
}


// Address: 0x1d4e600 | Name: _GLOBAL__sub_I_Instance.cpp
void __cdecl GLOBAL__sub_I_Instance_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rbx
  char v7; // bp
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rbx
  char *v15; // rbp
  const RBX::Reflection::Type *v16; // rax
  RBX::Reflection::ClassDescriptor *v17; // rbx
  char *v18; // rbp
  const RBX::Reflection::Type *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rbx
  const RBX::Reflection::Type *v21; // rax
  char *v22; // rax
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::Reflection::ClassDescriptor *v24; // rbx
  char *v25; // rbp
  const RBX::Reflection::Type *v26; // rax
  __int64 v27; // r9
  std::tuple<RBX::Reflection::Variant> flags; // [rsp+0h] [rbp-178h] BYREF
  _QWORD v29[12]; // [rsp+70h] [rbp-108h] BYREF
  RBX::Instance attributes; // [rsp+D0h] [rbp-A8h] BYREF
  RBX::Reflection::Descriptor::Attributes v31; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v32; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v33; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v34; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v35; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v36; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v37; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v38; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v39; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v40; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v41; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v43; // 0:r8.1,8:r9.8

  attributes.propertyChangedSignal.head.px = (rbx::signals::slot_base *)__readfsqword(0x28u);
  qword_2AAC580 = (__int64)boost::system::generic_category();
  qword_2AAC588 = (__int64)boost::system::generic_category();
  qword_2AAC590 = (__int64)boost::system::system_category();
  dword_2AAC59C = FLog::RegisterLogGroup("InstanceTreeManipulation", &byte_2AAC598, FastVarType::FASTVARTYPE_STATIC);
  stru_2AAC5A0.value = 0;
  stru_2AAC5A0.name = "LockViolationInstanceCrash";
  dword_2AAC5B0 = FLog::RegisterFlag("LockViolationInstanceCrash", &stru_2AAC5A0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAC5B8.value = 0;
  stru_2AAC5B8.name = "LockViolationInstanceCrashStudio";
  dword_2AAC5C8 = FLog::RegisterFlag(
                    "LockViolationInstanceCrashStudio",
                    &stru_2AAC5B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAC5CC = FLog::RegisterInt("WaitForChildWarnTimeOutTime", &dword_2868658, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAC5D0.value = 0;
  stru_2AAC5D0.name = "AllowPackageLinkAncestoryClone";
  dword_2AAC5E0 = FLog::RegisterFlag("AllowPackageLinkAncestoryClone", &stru_2AAC5D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAC5E8.value = 0;
  stru_2AAC5E8.name = "FixGetPropertyChangedSignalMemoryLeak";
  dword_2AAC5F8 = FLog::RegisterFlag(
                    "FixGetPropertyChangedSignalMemoryLeak",
                    &stru_2AAC5E8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAC600.value = 0;
  stru_2AAC600.name = "TheseAreSomeOfMyBestAttributes";
  dword_2AAC610 = FLog::RegisterFlag("TheseAreSomeOfMyBestAttributes", &stru_2AAC600, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAC618.value = 0;
  stru_2AAC618.name = "AttributeShortCircuit";
  dword_2AAC628 = FLog::RegisterFlag("AttributeShortCircuit", &stru_2AAC618, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAC62C = RBX::Memory::registerCategory("instance/object", RBX::Memory::DeveloperTag::DeveloperTag_Instances);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  LODWORD(attributes.weak_this_.pn.pi_) = 51;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes._vptr$EventSource;
  *(_OWORD *)&flags.__base_.__value_._type = 0x41u;
  RBX::Reflection::PropDescriptor<RBX::Instance,bool>::PropDescriptor<bool (RBX::Instance::*)(void)const,void (RBX::Instance::*)(bool)>(
    &stru_2AAC630,
    "Archivable",
    "Behavior",
    RBX::Instance::getIsArchivable,
    0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    0,
    (__int64)attributes.weak_this_.pn.pi_);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AAC630,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    (RBX::Reflection::PropertyDescriptor::Attributes *)&attributes,
    &stru_2AAC630,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  *(_OWORD *)&flags.__base_.__value_.value.data[80] = 0x41u;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes._vptr$EventSource;
  *(_OWORD *)&flags.__base_.__value_._type = 0x41u;
  RBX::Reflection::PropDescriptor<RBX::Instance,bool>::PropDescriptor<bool (RBX::Instance::*)(void)const,void (RBX::Instance::*)(bool)>(
    &stru_2AAC688,
    "archivable",
    "Behavior",
    RBX::Instance::getIsArchivable,
    0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    (__int64)attributes.weak_this_.px,
    (__int64)attributes.weak_this_.pn.pi_);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AAC688,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,bool (const std::string &),1> *)qword_2AAC6E0,
    0,
    0,
    "IsA",
    (RBX::Security::Permissions)"className",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  qword_2AAC6E0[0] = &off_2999248;
  xmmword_2AAC760 = (unsigned __int64)RBX::Instance::luaIsA;
  dword_2AAC740 = 1;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(std::string const&),1>::~BoundFuncDesc,
    qword_2AAC6E0,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,bool (const std::string &),1> *)qword_2AAC770,
    0,
    0,
    "isA",
    (RBX::Security::Permissions)"className",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  qword_2AAC770[0] = &off_2999248;
  xmmword_2AAC7F0 = (unsigned __int64)RBX::Instance::luaIsA;
  dword_2AAC7D0 = 1;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(std::string const&),1>::~BoundFuncDesc,
    qword_2AAC770,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes._vptr$EventSource;
  LODWORD(flags.__base_.__value_.value.holder) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&,bool),2>::BoundFuncDesc(
    &stru_2AAC800,
    (rbx::signals::slot_base *)RBX::Instance::findFirstChildByName2,
    0,
    (const char *)&stru_456C2E.parent + 7,
    "name",
    (const char *)&stru_464FC1.__base_.__value_,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::Descriptor::Attributes *)&flags.__base_.__value_.value.holder,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&,bool),2>::~BoundFuncDesc,
    &stru_2AAC800,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes._vptr$EventSource;
  LODWORD(flags.__base_.__value_.value.holder) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&,bool),2>::BoundFuncDesc(
    &stru_2AAC888,
    (rbx::signals::slot_base *)RBX::Instance::findFirstChildByName2,
    0,
    "findFirstChild",
    "name",
    (const char *)&stru_464FC1.__base_.__value_,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::Descriptor::Attributes *)&flags.__base_.__value_.value.holder,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&,bool),2>::~BoundFuncDesc,
    &stru_2AAC888,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2AAC910,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::Instance::findFirstChildOfClass,
    0,
    "FindFirstChildOfClass",
    (RBX::Security::Permissions)"className",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AAC910,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes._vptr$EventSource;
  LODWORD(flags.__base_.__value_.value.holder) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&,bool),2>::BoundFuncDesc(
    &stru_2AAC990,
    (rbx::signals::slot_base *)RBX::Instance::findFirstChildWhichIsA,
    0,
    "FindFirstChildWhichIsA",
    "className",
    (const char *)&stru_464FC1.__base_.__value_,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::Descriptor::Attributes *)&flags.__base_.__value_.value.holder,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&,bool),2>::~BoundFuncDesc,
    &stru_2AAC990,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2AACA18,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::Instance::findFirstAncestorByName,
    0,
    "FindFirstAncestor",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AACA18,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2AACA98,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::Instance::findFirstAncestorOfClass,
    0,
    "FindFirstAncestorOfClass",
    (RBX::Security::Permissions)"className",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AACA98,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2AACB18,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (const std::string &),1>::FunctionPtr)RBX::Instance::findFirstAncestorWhichIsA,
    0,
    "FindFirstAncestorWhichIsA",
    (RBX::Security::Permissions)"className",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AACB18,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundFuncDesc);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AACB98,
    DescriptorPtr,
    "Clone",
    RBX::Security::Permissions::None,
    v31);
  qword_2AACB98[0] = &off_2999298;
  xmmword_2AACC00 = 0x69u;
  qword_2AACBD8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AACB98, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AACC10,
    v1,
    "clone",
    RBX::Security::Permissions::None,
    v32);
  qword_2AACC10[0] = &off_2999298;
  xmmword_2AACC78 = 0x69u;
  qword_2AACC50 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AACC10, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v33.isDeprecated = 0;
  v33.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AACC88,
    v2,
    "Remove",
    RBX::Security::Permissions::None,
    v33);
  qword_2AACC88[0] = &off_29992E8;
  *(_OWORD *)&flags.__base_.__value_.value.data[32] = (unsigned __int64)RBX::Instance::remove;
  xmmword_2AACCF0 = (unsigned __int64)RBX::Instance::remove;
  qword_2AACCC8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AACC88, &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v34.isDeprecated = 0;
  v34.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2AACD00,
    v3,
    "remove",
    RBX::Security::Permissions::None,
    v34);
  qword_2AACD00 = &off_29992E8;
  xmmword_2AACD68 = (__int128)_mm_load_si128((const __m128i *)&flags.__base_.__value_.value.data[32]);
  qword_2AACD40 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2AACD00, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v35.isDeprecated = 0;
  v35.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AACD78,
    v4,
    "ClearAllChildren",
    RBX::Security::Permissions::None,
    v35);
  qword_2AACD78[0] = &off_29992E8;
  xmmword_2AACDE0 = (unsigned __int64)RBX::Instance::destroyAllChildrenLua;
  qword_2AACDB8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AACD78, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&stru_2AACDF0,
    v5,
    "Destroy",
    RBX::Security::Permissions::None,
    v36);
  stru_2AACDF0._vptr$Descriptor = (int (**)(void))&off_29992E8;
  xmmword_2AACE58 = 0x59u;
  qword_2AACE30 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &stru_2AACDF0, &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    (RBX::Reflection::PropertyDescriptor::Attributes *)&attributes,
    &stru_2AACDF0,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  px = attributes.weak_this_.px;
  v7 = (char)attributes._vptr$EventSource;
  v8 = Class_getDescriptorPtr(&attributes);
  v37.isDeprecated = v7;
  v37.preferred = (const RBX::Reflection::Descriptor *)px;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AACE68,
    v8,
    "destroy",
    RBX::Security::Permissions::None,
    v37);
  qword_2AACE68[0] = &off_29992E8;
  xmmword_2AACED0 = 0x59u;
  qword_2AACEA8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AACE68, &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v38.isDeprecated = 0;
  v38.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AACEE0,
    v9,
    "children",
    RBX::Security::Permissions::None,
    v38);
  qword_2AACEE0[0] = &off_2999338;
  *(_OWORD *)&flags.__base_.__value_.value.data[32] = (unsigned __int64)RBX::Instance::getChildren2;
  xmmword_2AACF48 = (unsigned __int64)RBX::Instance::getChildren2;
  qword_2AACF20 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AACEE0, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AACF58,
    v10,
    "getChildren",
    RBX::Security::Permissions::None,
    v39);
  qword_2AACF58[0] = &off_2999338;
  xmmword_2AACFC0 = (__int128)_mm_load_si128((const __m128i *)&flags.__base_.__value_.value.data[32]);
  qword_2AACF98 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AACF58, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AACFD0,
    v11,
    "GetChildren",
    RBX::Security::Permissions::None,
    v40);
  qword_2AACFD0[0] = &off_2999338;
  xmmword_2AAD038 = (__int128)_mm_load_si128((const __m128i *)&flags.__base_.__value_.value.data[32]);
  qword_2AAD010 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AACFD0, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v41.isDeprecated = 0;
  v41.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AAD048,
    v12,
    "GetFullName",
    RBX::Security::Permissions::None,
    v41);
  qword_2AAD048[0] = &off_2999388;
  xmmword_2AAD0B0 = (unsigned __int64)RBX::Instance::getFullNameForReflection;
  qword_2AAD088 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AAD048, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,bool (boost::shared_ptr<RBX::Instance>),1> *)&unk_2AAD0C0,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,bool (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Instance::isDescendantOf2,
    0,
    "IsDescendantOf",
    (RBX::Security::Permissions)"ancestor",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2AAD0C0,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    (RBX::Reflection::PropertyDescriptor::Attributes *)&attributes,
    (const RBX::Reflection::MemberDescriptor *)&unk_2AAD0C0,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,bool (boost::shared_ptr<RBX::Instance>),1> *)&unk_2AAD140,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,bool (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Instance::isDescendantOf2,
    0,
    "isDescendantOf",
    (RBX::Security::Permissions)"ancestor",
    *(RBX::Reflection::Descriptor::Attributes *)&attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2AAD140,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,bool (boost::shared_ptr<RBX::Instance>),1> *)&unk_2AAD1C0,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,bool (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Instance::isAncestorOf2,
    0,
    "IsAncestorOf",
    (RBX::Security::Permissions)"descendant",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,bool ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2AAD1C0,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  *(__m128i *)&flags.__base_.__value_.value.holder = _mm_loadu_si128((const __m128i *)&attributes);
  LODWORD(flags.__base_.__value_._type) = 1;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,std::string ()(int),1>::BoundFuncDesc(
    &stru_2AAD240,
    (rbx::signals::slot_base *)RBX::Instance::getReadableDebugId,
    0,
    "GetDebugId",
    (const char *)&stru_43DB66,
    4,
    *(RBX::Reflection::Descriptor::Attributes *)&flags.__base_.__value_._type,
    *(const RBX::Reflection::Descriptor **)flags.__base_.__value_.value.data);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,std::string ()(int),1>::~BoundFuncDesc,
    &stru_2AAD240,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::BoundFuncDesc<RBX::Instance,std::string ()(int),1>::~BoundFuncDesc);
  v42.isDeprecated = 0;
  v42.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2AAD2C0,
    v13,
    "GetDescendants",
    RBX::Security::Permissions::None,
    v42);
  qword_2AAD2C0 = &off_2999448;
  xmmword_2AAD328 = 0;
  qword_2AAD300 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  qword_2AAD2C0 = &off_29993D8;
  xmmword_2AAD338 = (unsigned __int64)RBX::Instance::getDescendants;
  dword_2AAD320 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2AAD2C0, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  LODWORD(attributes.weak_this_.pn.pi_) = 21;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes.weak_this_.pn.pi_;
  *(_OWORD *)&flags.__base_.__value_._type = (unsigned __int64)attributes._vptr$EventSource;
  RBX::Reflection::PropDescriptor<RBX::Instance,std::string>::PropDescriptor<std::string const& (RBX::Instance::*)(void)const,long>(
    &stru_2AAD348,
    "ClassName",
    &stru_458781.gap0,
    (int (**)(void))RBX::Instance::getClassNameStr,
    0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2AAD348,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    (RBX::Reflection::PropertyDescriptor::Attributes *)&attributes,
    &stru_2AAD348,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  *(_QWORD *)flags.__base_.__value_.value.data = attributes.weak_this_.pn.pi_;
  *(_OWORD *)&flags.__base_.__value_._type = *(_OWORD *)&attributes._vptr$EventSource;
  RBX::Reflection::PropDescriptor<RBX::Instance,std::string>::PropDescriptor<std::string const& (RBX::Instance::*)(void)const,long>(
    &stru_2AAD3A0,
    "className",
    &stru_458781.gap0,
    (int (**)(void))RBX::Instance::getClassNameStr,
    0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2AAD3A0,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    (RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_.value.data[56],
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v29[0] = *(_QWORD *)&flags.__base_.__value_.value.data[72];
  *(_OWORD *)&flags.__base_.__value_.value.data[80] = *(_OWORD *)&flags.__base_.__value_.value.data[56];
  v14 = Class_getDescriptorPtr((RBX::Instance *)&flags.__base_.__value_.value.data[56]);
  v15 = (char *)operator new(0x18u);
  *(_QWORD *)v15 = &off_2999658;
  *(_OWORD *)(v15 + 8) = 0x79u;
  attributes.weak_this_.pn.pi_ = (boost::detail::sp_counted_base *)v29[0];
  *(__m128i *)&attributes._vptr$EventSource = _mm_load_si128((const __m128i *)&flags.__base_.__value_.value.data[80]);
  v16 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)flags.__base_.__value_.value.data = attributes.weak_this_.pn.pi_;
  *(__m128i *)&flags.__base_.__value_._type = _mm_load_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AAD3F8,
    v14,
    v16,
    "DataCost",
    &stru_458781.gap0,
    RBX::Security::Permissions::LocalUser,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    RBX::Security::Permissions::LocalUser,
    0);
  stru_2AAD3F8._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2AAD448 = (__int64)v15;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v15 + 24LL))(v15) )
    *((_BYTE *)&stru_2AAD3F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AAD3F8._vptr$Descriptor + 3))(&stru_2AAD3F8) )
    *((_BYTE *)&stru_2AAD3F8.security + 4) &= 0xF3u;
  stru_2AAD3F8._vptr$Descriptor = (int (**)(void))&off_2999598;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2AAD3F8,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  flags.__base_.__value_.value.holder = (const rbx::implementation::type_holder *)attributes._vptr$EventSource;
  LODWORD(flags.__base_.__value_._type) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string,double),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> (std::string,double),2> *)qword_2AAD450,
    0,
    0,
    "WaitForChild",
    "childName",
    "timeOut",
    *(RBX::Reflection::Descriptor::Attributes *)&flags.__base_.__value_._type,
    0);
  qword_2AAD450[0] = &off_29996B8;
  xmmword_2AAD4D8 = (unsigned __int64)RBX::Instance::waitForChild;
  dword_2AAD4B0 = 1;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string,double),2>::~BoundFuncDesc,
    qword_2AAD450,
    &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::BoundFuncDesc<RBX::Instance,boost::shared_ptr<RBX::Instance> ()(std::string,double),2>::~BoundFuncDesc);
  v18 = (char *)operator new(0x28u);
  *(_QWORD *)v18 = &off_2999708;
  *(_OWORD *)(v18 + 8) = (unsigned __int64)RBX::Instance::getName;
  *(_OWORD *)(v18 + 24) = 0x71u;
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  LODWORD(attributes.weak_this_.pn.pi_) = 31;
  v19 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)flags.__base_.__value_.value.data = attributes.weak_this_.pn.pi_;
  *(__m128i *)&flags.__base_.__value_._type = _mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AAD4E8,
    v17,
    v19,
    &stru_440A26.gap0,
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    RBX::Security::Permissions::None,
    0);
  stru_2AAD4E8._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2AAD538 = (__int64)v18;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v18 + 24LL))(v18) )
    *((_BYTE *)&stru_2AAD4E8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AAD4E8._vptr$Descriptor + 3))(&stru_2AAD4E8) )
    *((_BYTE *)&stru_2AAD4E8.security + 4) &= 0xF3u;
  stru_2AAD4E8._vptr$Descriptor = (int (**)(void))&off_2999478;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2AAD4E8,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  LODWORD(attributes.weak_this_.pn.pi_) = 21;
  v20 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v21 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)flags.__base_.__value_.value.data = attributes.weak_this_.pn.pi_;
  *(_OWORD *)&flags.__base_.__value_._type = *(_OWORD *)&attributes._vptr$EventSource;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AAD540,
    v20,
    v21,
    "Parent",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    RBX::Security::Permissions::None,
    0);
  stru_2AAD540._vptr$Descriptor = (int (**)(void))&off_2998DA8;
  qword_2AAD590 = (__int64)&off_2998E68;
  v22 = (char *)operator new(0x28u);
  *(_QWORD *)v22 = &off_2999768;
  *(_OWORD *)(v22 + 8) = (unsigned __int64)RBX::Instance::getParentDangerous;
  *(_OWORD *)(v22 + 24) = (unsigned __int64)RBX::Instance::setParent;
  qword_2AAD598 = (__int64)v22;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Instance,RBX::Instance>::~RefPropDescriptor,
    &stru_2AAD540,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  LODWORD(attributes.weak_this_.pn.pi_) = 19;
  *(_OWORD *)&flags.__base_.__value_.value.data[80] = (unsigned __int64)RBX::Instance::setRobloxLockedLegacy;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes._vptr$EventSource;
  *(_OWORD *)&flags.__base_.__value_._type = (unsigned __int64)RBX::Instance::setRobloxLockedLegacy;
  RBX::Reflection::PropDescriptor<RBX::Instance,bool>::PropDescriptor<bool (RBX::Instance::*)(void)const,void (RBX::Instance::*)(bool)>(
    &stru_2AAD5A0,
    "RobloxLocked",
    &stru_458781.gap0,
    RBX::Instance::getRobloxLockedLegacy,
    0,
    RBX::Security::Permissions::Plugin,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    0,
    (__int64)attributes.weak_this_.pn.pi_);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AAD5A0,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  LODWORD(attributes.weak_this_.pn.pi_) = 14;
  *(_OWORD *)&flags.__base_.__value_.value.data[80] = (unsigned __int64)RBX::Instance::setTags;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes._vptr$EventSource;
  *(_OWORD *)&flags.__base_.__value_._type = (unsigned __int64)RBX::Instance::setTags;
  RBX::Reflection::PropDescriptor<RBX::Instance,RBX::BinaryString>::PropDescriptor<RBX::BinaryString (RBX::Instance::*)(void)const,void (RBX::Instance::*)(RBX::BinaryString)>(
    (RBX::Reflection::PropDescriptor<RBX::Instance,RBX::BinaryString> *)&stru_2AAD5F8,
    "Tags",
    &stru_458781.gap0,
    (RBX::BinaryString (*)(const RBX::Instance *))RBX::Instance::getTags,
    0,
    RBX::Security::Permissions::RobloxEngine,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    0,
    (__int64)attributes.weak_this_.pn.pi_);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2AAD5F8,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Reflection::Variant ()(std::string const&)const,1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Reflection::Variant (const std::string &) const,1> *)&unk_2AAD650,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Reflection::Variant (const std::string &) const,1>::FunctionPtr)RBX::Instance::getAttribute,
    0,
    "GetAttribute",
    (RBX::Security::Permissions)"attribute",
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes));
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Reflection::Variant ()(std::string const&)const,1>::~BoundFuncDesc,
    &unk_2AAD650,
    &dso_handle);
  *(_QWORD *)&flags.__base_.__value_.value.data[80] = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)&flags.__base_.__value_.value.data[88] = 0;
  attributes._vptr$EventSource = *(int (***)(void))&flags.__base_.__value_.value.data[80];
  attributes.weak_this_.px = 0;
  *(_QWORD *)&flags.__base_.__value_.value.data[80] = RBX::Reflection::Type::getSingleton<void>();
  if ( *(_QWORD *)&flags.__base_.__value_.value.data[88] )
  {
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)&flags.__base_.__value_.value.data[88] + 16LL))(v29);
    *(_QWORD *)&flags.__base_.__value_.value.data[88] = 0;
  }
  flags.__base_.__value_.value.data[56] = 0;
  *(_QWORD *)&flags.__base_.__value_.value.data[64] = 0;
  *(__m128i *)flags.__base_.__value_.value.data = _mm_loadu_si128((const __m128i *)&flags.__base_.__value_.value.data[56]);
  flags.__base_.__value_._type = (const RBX::Reflection::Type *)&attributes;
  LODWORD(flags.__base_.__value_.value.holder) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,void ()(std::string const&,RBX::Reflection::Variant),2>::BoundFuncDesc(
    &stru_2AAD6D0,
    (rbx::signals::slot_base *)RBX::Instance::setAttribute,
    0,
    "SetAttribute",
    "attribute",
    "value",
    flags);
  if ( attributes.weak_this_.px )
    ((void (__fastcall *)(boost::detail::weak_count *))attributes.weak_this_.px->weak_this_.pn.pi_)(&attributes.weak_this_.pn);
  if ( *(_QWORD *)&flags.__base_.__value_.value.data[88] )
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)&flags.__base_.__value_.value.data[88] + 16LL))(v29);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,void ()(std::string const&,RBX::Reflection::Variant),2>::~BoundFuncDesc,
    &stru_2AAD6D0,
    &dso_handle);
  v23 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::BoundFuncDesc<RBX::Instance,void ()(std::string const&,RBX::Reflection::Variant),2>::~BoundFuncDesc);
  v43.isDeprecated = 0;
  v43.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AAD758,
    v23,
    "GetAttributes",
    RBX::Security::Permissions::None,
    v43);
  qword_2AAD758[0] = &off_29998E8;
  xmmword_2AAD7C0 = (unsigned __int64)RBX::Instance::getAttributes;
  qword_2AAD798 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AAD758, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  LODWORD(attributes.weak_this_.pn.pi_) = 12;
  *(_OWORD *)&flags.__base_.__value_.value.data[80] = (unsigned __int64)RBX::Instance::setAttributesSerialize;
  *(_QWORD *)flags.__base_.__value_.value.data = attributes._vptr$EventSource;
  *(_OWORD *)&flags.__base_.__value_._type = (unsigned __int64)RBX::Instance::setAttributesSerialize;
  RBX::Reflection::PropDescriptor<RBX::Instance,RBX::BinaryString>::PropDescriptor<RBX::BinaryString (RBX::Instance::*)(void)const,void (RBX::Instance::*)(RBX::BinaryString)>(
    &stru_2AAD7D0,
    "AttributesSerialize",
    &stru_458781.gap0,
    (RBX::BinaryString (*)(const RBX::Instance *))RBX::Instance::getAttributesSerialize,
    0,
    RBX::Security::Permissions::RobloxEngine,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    0,
    (__int64)attributes.weak_this_.pn.pi_);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2AAD7D0,
    &dso_handle);
  v24 = Class_getDescriptorPtr((RBX::Instance *)RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor);
  v25 = (char *)operator new(0x28u);
  *(_QWORD *)v25 = &off_2999938;
  *(_OWORD *)(v25 + 8) = (unsigned __int64)RBX::Instance::getAttributesReplicate;
  *(_OWORD *)(v25 + 24) = (unsigned __int64)RBX::Instance::setAttributesReplicate;
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  LODWORD(attributes.weak_this_.pn.pi_) = 2;
  v26 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)flags.__base_.__value_.value.data = attributes.weak_this_.pn.pi_;
  *(__m128i *)&flags.__base_.__value_._type = _mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AAD828,
    v24,
    v26,
    "AttributesReplicate",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&flags.__base_.__value_._type,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2AAD828._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2AAD878 = (__int64)v25;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v25 + 24LL))(v25) )
    *((_BYTE *)&stru_2AAD828.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AAD828._vptr$Descriptor + 3))(&stru_2AAD828) )
    *((_BYTE *)&stru_2AAD828.security + 4) &= 0xF3u;
  stru_2AAD828._vptr$Descriptor = (int (**)(void))&off_2999478;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2AAD828,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Lua::EventInstance ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Lua::EventInstance (const std::string &),1> *)&unk_2AAD880,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Lua::EventInstance (const std::string &),1>::FunctionPtr)RBX::Instance::getAttributeChangedSignal,
    0,
    "GetAttributeChangedSignal",
    (RBX::Security::Permissions)"attribute",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Lua::EventInstance ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AAD880,
    &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::EventDesc<RBX::Instance,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)>* (RBX::Instance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Instance,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> *(RBX::Instance::*)(bool)> *)&unk_2AAD900,
    RBX::Instance::getOrCreateAttributeChangedSignal,
    0,
    "AttributeChanged",
    (RBX::Security::Permissions)"attribute",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2AAD900, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::EventDesc<RBX::Instance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::Instance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Instance,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::Instance::*)(bool)> *)&unk_2AAD970,
    RBX::Instance::getOrCreateChildAddedSignal,
    0,
    "ChildAdded",
    (RBX::Security::Permissions)"child",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2AAD970, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 1;
  attributes.weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)&unk_2AAD970;
  RBX::Reflection::EventDesc<RBX::Instance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::Instance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Instance,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::Instance::*)(bool)> *)&unk_2AAD9E0,
    RBX::Instance::getOrCreateChildAddedSignal,
    0,
    "childAdded",
    (RBX::Security::Permissions)"child",
    *(RBX::Reflection::Descriptor::Attributes *)&attributes._vptr$EventSource);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2AAD9E0, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::EventDesc<RBX::Instance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::Instance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Instance,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::Instance::*)(bool)> *)&unk_2AADA50,
    RBX::Instance::getOrCreateChildRemovedSignal,
    0,
    "ChildRemoved",
    (RBX::Security::Permissions)"child",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2AADA50, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::EventDesc<RBX::Instance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::Instance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Instance,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::Instance::*)(bool)> *)&unk_2AADAC0,
    RBX::Instance::getOrCreateDescendantAddedSignal,
    0,
    "DescendantAdded",
    (RBX::Security::Permissions)"descendant",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2AADAC0, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::EventDesc<RBX::Instance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::Instance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Instance,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::Instance::*)(bool)> *)&unk_2AADB30,
    RBX::Instance::getOrCreateDescendantRemovingSignal,
    0,
    "DescendantRemoving",
    (RBX::Security::Permissions)"descendant",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2AADB30, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::EventDesc<RBX::Instance,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::Instance::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Instance,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::Instance::*> *)&unk_2868688,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[4],
    "AncestryChanged",
    "child",
    "parent",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2868688, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::EventDesc<RBX::Instance,void ()(RBX::Reflection::PropertyDescriptor const*),rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>,rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)> RBX::Instance::*>::EventDesc(
    (RBX::Instance *)&unk_28686F0,
    (rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *)&inputbuff.encodingTable[4].bitLength,
    "Changed",
    "property",
    RBX::Security::Permissions::None,
    v27,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28686F0, &dso_handle);
  LOBYTE(attributes._vptr$EventSource) = 0;
  attributes.weak_this_.px = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Lua::EventInstance ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Lua::EventInstance (const std::string &),1> *)&unk_2AADBA0,
    (RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Lua::EventInstance (const std::string &),1>::FunctionPtr)RBX::Instance::getPropertyChangedSignal,
    0,
    "GetPropertyChangedSignal",
    (RBX::Security::Permissions)"property",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes._vptr$EventSource);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Instance,RBX::Lua::EventInstance ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2AADBA0,
    &dso_handle);
  qword_2AADC20 = (__int64)RBX::Name::declare(&stru_440A26.gap0);
  qword_2AADC28 = (__int64)RBX::Name::declare("Parent");
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Instance>)(&autoClassRegistrar_1);
  dword_2AADF84 = 0;
  if ( !(_BYTE)byte_2A2E730 && __cxa_guard_acquire(&byte_2A2E730) )
  {
    RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *)qword_2A2E678);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::~EnumDesc,
      qword_2A2E678,
      &dso_handle);
    __cxa_guard_release(&byte_2A2E730);
  }
  dword_2AADF88 = 0;
  if ( !(_BYTE)byte_2A2E730 )
  {
    if ( __cxa_guard_acquire(&byte_2A2E730) )
    {
      RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED> *)qword_2A2E678);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Instance::SaveFilter_DEPRECATED>::~EnumDesc,
        qword_2A2E678,
        &dso_handle);
      __cxa_guard_release(&byte_2A2E730);
    }
  }
}


