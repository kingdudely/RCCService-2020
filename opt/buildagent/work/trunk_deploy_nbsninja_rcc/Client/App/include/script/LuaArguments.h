// Address: 0xe4bc80 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN3G3D6Color3EEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
G3D::Color3 __fastcall RBX::Reflection::useVariantOrDefault<G3D::Color3>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<G3D::Color3> *defaultArg)
{
  int v7; // ebp
  G3D::Color3 *v8; // rax
  char v11; // bl
  G3D::Color3 *px; // rax
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp-28h]
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v15 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &value, 1, 0) )
  {
    v8 = RBX::Reflection::Variant::convert<G3D::Color3>(&value);
    *(_QWORD *)&result.r = *(_QWORD *)&v8->r;
    result.b = v8->b;
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v11 )
  {
LABEL_8:
    px = defaultArg->px;
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    *(_QWORD *)&result.r = *(_QWORD *)&px->r;
    result.b = px->b;
  }
  return result;
}


// Address: 0x10624d0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9ContentIdEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
__int64 __fastcall RBX::Reflection::useVariantOrDefault<RBX::ContentId>(
        __int64 a1,
        lua_State *a2,
        int a3,
        int a4,
        int a5,
        _QWORD *a6)
{
  int v8; // ebx
  RBX::ContentId *v9; // rsi
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  if ( a4 <= a5 )
  {
    v8 = a4 + a3;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    if ( RBX::Lua::LuaArguments::get(a2, v8, &value, 1, 0) )
    {
      v9 = RBX::Reflection::Variant::convert<RBX::ContentId>(&value);
      std::string::basic_string(a1, v9);
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return a1;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  if ( !*a6 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", a4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(a1, *a6);
  return a1;
}


// Address: 0x10b2360 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN3G3D7Vector3EEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
G3D::Vector3 __fastcall RBX::Reflection::useVariantOrDefault<G3D::Vector3>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<G3D::Vector3> *defaultArg)
{
  int v7; // ebp
  G3D::Vector3 *v8; // rax
  char v11; // bl
  G3D::Vector3 *px; // rax
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp-28h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v15 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &value, 1, 0) )
  {
    v8 = RBX::Reflection::Variant::convert<G3D::Vector3>(&value);
    *(_QWORD *)&result.x = *(_QWORD *)&v8->x;
    result.z = v8->z;
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v11 )
  {
LABEL_8:
    px = defaultArg->px;
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    *(_QWORD *)&result.x = *(_QWORD *)&px->x;
    result.z = px->z;
  }
  return result;
}


// Address: 0x10b4000 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_5HUMAN9StateTypeEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::HUMAN::StateType __fastcall RBX::Reflection::LuaArgHelper<RBX::HUMAN::StateType,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::HUMAN::StateType> *defaultArg)
{
  int result[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( index > numArgs )
    return RBX::Reflection::useVariantOrDefault<RBX::HUMAN::StateType>(L, offset, index, numArgs, defaultArg);
  if ( !(_BYTE)byte_2A07D70 )
  {
    if ( __cxa_guard_acquire(&byte_2A07D70) )
    {
      RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::HUMAN::StateType> *)&unk_2A07CB8);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::HUMAN::StateType>::~EnumDesc,
        &unk_2A07CB8,
        &dso_handle);
      __cxa_guard_release(&byte_2A07D70);
    }
  }
  if ( RBX::Reflection::getEnumValue((const RBX::Reflection::EnumDescriptor *)&unk_2A07CB8, L, index + offset, result) )
    return result[0];
  else
    return RBX::Reflection::useVariantOrDefault<RBX::HUMAN::StateType>(L, offset, index, numArgs, defaultArg);
}


// Address: 0x10b40d0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_5HUMAN9StateTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::HUMAN::StateType __fastcall RBX::Reflection::useVariantOrDefault<RBX::HUMAN::StateType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::HUMAN::StateType> *defaultArg)
{
  RBX::HUMAN::StateType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::HUMAN::StateType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x10b42d0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_8Humanoid6StatusEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Humanoid::Status __fastcall RBX::Reflection::useVariantOrDefault<RBX::Humanoid::Status>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Humanoid::Status> *defaultArg)
{
  RBX::Humanoid::Status v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Humanoid::Status>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x10b6140 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_8Humanoid11R15PartTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Humanoid::R15PartType __fastcall RBX::Reflection::useVariantOrDefault<RBX::Humanoid::R15PartType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Humanoid::R15PartType> *defaultArg)
{
  RBX::Humanoid::R15PartType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Humanoid::R15PartType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1172dd0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIbEET_P9lua_StateiiiRKN5boost10scoped_ptrIS2_EE
bool __fastcall RBX::Reflection::useVariantOrDefault<bool>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<bool> *defaultArg)
{
  int v7; // ebx
  bool Rec; // bl
  char v9; // bp
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+10h] [rbp-B8h]
  __int64 v14; // [rsp+20h] [rbp-A8h]
  RBX::Reflection::Variant value; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v16; // [rsp+A0h] [rbp-28h]

  v16 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_10;
  v7 = index + offset;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  v13 = 0;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  Rec = RBX::Lua::LuaArguments::getRec(L, v7, &value, 1, ptr, 0);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( Rec )
  {
    Rec = *RBX::Reflection::Variant::convert<bool>(&value);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v9 )
  {
LABEL_10:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return Rec;
}


// Address: 0x1172f60 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIiEET_P9lua_StateiiiRKN5boost10scoped_ptrIS2_EE
int __fastcall RBX::Reflection::useVariantOrDefault<int>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<int> *defaultArg)
{
  int v7; // ebp
  bool Rec; // bl
  char v9; // bl
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+10h] [rbp-B8h]
  __int64 v14; // [rsp+20h] [rbp-A8h]
  RBX::Reflection::Variant value; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v16; // [rsp+A0h] [rbp-28h]

  v16 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_10;
  v7 = index + offset;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  v13 = 0;
  *(_OWORD *)ptr = 0;
  v14 = 0;
  Rec = RBX::Lua::LuaArguments::getRec(L, v7, &value, 1, ptr, 0);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( Rec )
  {
    v7 = *RBX::Reflection::Variant::convert<int>(&value);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v9 )
  {
LABEL_10:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x11730e0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIlEET_P9lua_StateiiiRKN5boost10scoped_ptrIS2_EE
__int64 __fastcall RBX::Reflection::useVariantOrDefault<long>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<long> *defaultArg)
{
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rbx
  char v10; // bp
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+10h] [rbp-B8h]
  __int64 v15; // [rsp+20h] [rbp-A8h]
  RBX::Reflection::Variant value; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v17; // [rsp+A0h] [rbp-28h]

  v17 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_10;
  v7 = index + offset;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  v14 = 0;
  *(_OWORD *)ptr = 0;
  v15 = 0;
  LOBYTE(v8) = RBX::Lua::LuaArguments::getRec(L, v7, &value, 1, ptr, 0);
  v9 = v8;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( (_BYTE)v9 )
  {
    v9 = *RBX::Reflection::Variant::convert<long>(&value);
    v10 = 0;
  }
  else
  {
    v10 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v10 )
  {
LABEL_10:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v9;
}


// Address: 0x1173300 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_3Lua13EventInstanceEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Lua::EventInstance *__fastcall RBX::Reflection::useVariantOrDefault<RBX::Lua::EventInstance>(
        RBX::Lua::EventInstance *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Lua::EventInstance> *defaultArg)
{
  int v8; // ebp
  bool Rec; // bp
  RBX::Lua::EventInstance *v10; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v12; // rcx
  RBX::Lua::EventInstance *px; // rax
  boost::detail::sp_counted_base *v14; // rcx
  boost::detail::sp_counted_base *v15; // rcx
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+10h] [rbp-C8h]
  __int64 v20; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v22; // [rsp+A8h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v19 = 0;
    *(_OWORD *)ptr = 0;
    v20 = 0;
    Rec = RBX::Lua::LuaArguments::getRec(L, v8, &value, 1, ptr, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( Rec )
    {
      v10 = RBX::Reflection::Variant::convert<RBX::Lua::EventInstance>(&value);
      *(_OWORD *)&retstr->descriptor = *(_OWORD *)&v10->descriptor;
      pi = v10->signalWrapper.pn.pi_;
      retstr->signalWrapper.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      retstr->source.px = v10->source.px;
      v12 = v10->source.pn.pi_;
      retstr->source.pn.pi_ = v12;
      if ( v12 )
        _InterlockedAdd(&v12->weak_count_, 1u);
      retstr->eventInfo = v10->eventInfo;
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return retstr;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *(_OWORD *)&retstr->descriptor = *(_OWORD *)&px->descriptor;
  v14 = px->signalWrapper.pn.pi_;
  retstr->signalWrapper.pn.pi_ = v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  retstr->source.px = px->source.px;
  v15 = px->source.pn.pi_;
  retstr->source.pn.pi_ = v15;
  if ( v15 )
    _InterlockedAdd(&v15->weak_count_, 1u);
  retstr->eventInfo = px->eventInfo;
  return retstr;
}


// Address: 0x1173520 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS9_EE
__int64 __fastcall RBX::Reflection::useVariantOrDefault<std::string>(
        __int64 a1,
        lua_State *a2,
        int a3,
        int a4,
        int a5,
        _QWORD *a6)
{
  int v8; // ebx
  bool Rec; // bl
  std::string *v10; // rsi
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v14; // [rsp+10h] [rbp-C8h]
  __int64 v15; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v17; // [rsp+A8h] [rbp-30h]

  v17 = __readfsqword(0x28u);
  if ( a4 <= a5 )
  {
    v8 = a4 + a3;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v14 = 0;
    *(_OWORD *)ptr = 0;
    v15 = 0;
    Rec = RBX::Lua::LuaArguments::getRec(a2, v8, &value, 1, ptr, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( Rec )
    {
      v10 = RBX::Reflection::Variant::convert<std::string>(&value);
      std::string::basic_string(a1, v10);
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return a1;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  if ( !*a6 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", a4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(a1, *a6);
  return a1;
}


// Address: 0x11736d0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN5boost10shared_ptrINS_8InstanceEEEEET_P9lua_StateiiiRKNS2_10scoped_ptrIS6_EE
boost::shared_ptr<RBX::Instance>::element_type **__fastcall RBX::Reflection::useVariantOrDefault<boost::shared_ptr<RBX::Instance>>(
        boost::shared_ptr<RBX::Instance>::element_type **a1,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<boost::shared_ptr<RBX::Instance> > *defaultArg)
{
  int v8; // ebp
  bool Rec; // bl
  boost::shared_ptr<RBX::Instance> *v10; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Instance> *px; // rax
  boost::detail::sp_counted_base *v13; // rax
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+10h] [rbp-C8h]
  __int64 v18; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+A8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v17 = 0;
    *(_OWORD *)ptr = 0;
    v18 = 0;
    Rec = RBX::Lua::LuaArguments::getRec(L, v8, &value, 1, ptr, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( Rec )
    {
      v10 = RBX::Reflection::Variant::convert<boost::shared_ptr<RBX::Instance>>(&value);
      *a1 = v10->px;
      pi = v10->pn.pi_;
      a1[1] = (boost::shared_ptr<RBX::Instance>::element_type *)pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return a1;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *a1 = px->px;
  v13 = px->pn.pi_;
  a1[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  return a1;
}


// Address: 0x1173ae0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN5boost10shared_ptrIKNSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEEEET_P9lua_StateiiiRKNS2_10scoped_ptrISD_EE
boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **__fastcall RBX::Reflection::useVariantOrDefault<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>(
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **a1,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > > *defaultArg)
{
  int v8; // ebp
  bool Rec; // bl
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *v10; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *px; // rax
  boost::detail::sp_counted_base *v13; // rax
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+10h] [rbp-C8h]
  __int64 v18; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+A8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v17 = 0;
    *(_OWORD *)ptr = 0;
    v18 = 0;
    Rec = RBX::Lua::LuaArguments::getRec(L, v8, &value, 1, ptr, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( Rec )
    {
      v10 = RBX::Reflection::Variant::convert<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>(&value);
      *a1 = v10->px;
      pi = v10->pn.pi_;
      a1[1] = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return a1;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *a1 = px->px;
  v13 = px->pn.pi_;
  a1[1] = v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  return a1;
}


// Address: 0x1173cb0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_3Lua15WeakFunctionRefEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Lua::WeakFunctionRef *__fastcall RBX::Reflection::useVariantOrDefault<RBX::Lua::WeakFunctionRef>(
        RBX::Lua::WeakFunctionRef *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Lua::WeakFunctionRef> *defaultArg)
{
  int v8; // ebx
  bool Rec; // bl
  RBX::Lua::WeakFunctionRef *v10; // rsi
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v14; // [rsp+10h] [rbp-C8h]
  __int64 v15; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v17; // [rsp+A8h] [rbp-30h]

  v17 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v14 = 0;
    *(_OWORD *)ptr = 0;
    v15 = 0;
    Rec = RBX::Lua::LuaArguments::getRec(L, v8, &value, 1, ptr, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( Rec )
    {
      v10 = RBX::Reflection::Variant::convert<RBX::Lua::WeakFunctionRef>(&value);
      RBX::Lua::WeakFunctionRef::WeakFunctionRef(retstr, v10);
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return retstr;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(retstr, defaultArg->px);
  return retstr;
}


// Address: 0x1173e60 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS0_7VariantEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
// local variable allocation has failed, the output may be wrong!
RBX::Reflection::Variant *__fastcall RBX::Reflection::useVariantOrDefault<RBX::Reflection::Variant>(
        RBX::Reflection::Variant *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Reflection::Variant> *defaultArg)
{
  int v8; // ebp
  bool Rec; // bp
  RBX::Reflection::Variant *v10; // rbp
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v12; // rcx
  RBX::Reflection::Variant *px; // rbp
  const rbx::implementation::type_holder *v14; // rax
  const rbx::implementation::type_holder *v15; // rax
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+10h] [rbp-C8h]
  __int64 v20; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v22; // [rsp+A8h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v19 = 0;
    *(_OWORD *)ptr = 0;
    v20 = 0;
    Rec = RBX::Lua::LuaArguments::getRec(L, v8, &value, 1, ptr, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( Rec )
    {
      v10 = RBX::Reflection::Variant::convert<RBX::Reflection::Variant>(&value);
      retstr->_type = v10->_type;
      retstr->value.holder = 0;
      holder = v10->value.holder;
      if ( holder )
      {
        holder->construct(v10->value.data, retstr->value.data);
        v12 = v10->value.holder;
      }
      else
      {
        v12 = 0;
      }
      retstr->value.holder = v12;
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return retstr;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  retstr->_type = px->_type;
  retstr->value.holder = 0;
  v14 = px->value.holder;
  if ( v14 )
  {
    ((void (__fastcall *)(char *, char *, _QWORD))v14->construct)(
      px->value.data,
      retstr->value.data,
      *(_QWORD *)&offset);
    v15 = px->value.holder;
  }
  else
  {
    v15 = 0;
  }
  retstr->value.holder = v15;
  return retstr;
}


// Address: 0x1174160 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS0_7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SD_EEEEEEEEEET_P9lua_StateiiiRKNS2_10scoped_ptrISP_EE
boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **__fastcall RBX::Reflection::useVariantOrDefault<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **a1,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *defaultArg)
{
  int v8; // ebp
  bool Rec; // bl
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v10; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *px; // rax
  boost::detail::sp_counted_base *v13; // rax
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+10h] [rbp-C8h]
  __int64 v18; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+A8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v17 = 0;
    *(_OWORD *)ptr = 0;
    v18 = 0;
    Rec = RBX::Lua::LuaArguments::getRec(L, v8, &value, 1, ptr, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( Rec )
    {
      v10 = RBX::Reflection::Variant::convert<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(&value);
      *a1 = v10->px;
      pi = v10->pn.pi_;
      a1[1] = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return a1;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *a1 = px->px;
  v13 = px->pn.pi_;
  a1[1] = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  return a1;
}


// Address: 0x1174330 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN5boost10shared_ptrIKNSt3__16vectorINS0_7VariantENS4_9allocatorIS6_EEEEEEEET_P9lua_StateiiiRKNS2_10scoped_ptrISC_EE
boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **__fastcall RBX::Reflection::useVariantOrDefault<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **a1,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > *defaultArg)
{
  int v8; // ebp
  bool Rec; // bl
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v10; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *px; // rax
  boost::detail::sp_counted_base *v13; // rax
  RBX *exception; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+10h] [rbp-C8h]
  __int64 v18; // [rsp+20h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+A8h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    v17 = 0;
    *(_OWORD *)ptr = 0;
    v18 = 0;
    Rec = RBX::Lua::LuaArguments::getRec(L, v8, &value, 1, ptr, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( Rec )
    {
      v10 = RBX::Reflection::Variant::convert<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(&value);
      *a1 = v10->px;
      pi = v10->pn.pi_;
      a1[1] = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return a1;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *a1 = px->px;
  v13 = px->pn.pi_;
  a1[1] = v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  return a1;
}


// Address: 0x1174500 | Name: _ZNK3RBX3Lua12LuaArguments4sizeEv
size_t __fastcall RBX::Lua::LuaArguments::size(const RBX::Lua::LuaArguments *this)
{
  return lua_gettop(this->L) - (__int64)(int)this->offset;
}


// Address: 0x1175b60 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIfEET_P9lua_StateiiiRKN5boost10scoped_ptrIS2_EE
float __fastcall RBX::Reflection::useVariantOrDefault<float>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<float> *defaultArg)
{
  int v7; // ebp
  float result; // xmm0_4
  bool Rec; // bl
  char v10; // bl
  RBX *exception; // rbp
  _OWORD visitedTables[2]; // [rsp+10h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-A8h]
  RBX::Reflection::Variant value; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v15; // [rsp+B0h] [rbp-28h]

  v15 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_10;
  v7 = index + offset;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  result = 0.0;
  memset(visitedTables, 0, sizeof(visitedTables));
  v13 = 0;
  Rec = RBX::Lua::LuaArguments::getRec(L, v7, &value, 1, visitedTables, 0);
  if ( *(_QWORD *)&visitedTables[0] )
  {
    *((_QWORD *)&visitedTables[0] + 1) = *(_QWORD *)&visitedTables[0];
    operator delete(*(void **)&visitedTables[0]);
  }
  if ( Rec )
  {
    result = *RBX::Reflection::Variant::convert<float>(&value);
    v10 = 0;
  }
  else
  {
    v10 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v10 )
  {
LABEL_10:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return result;
}


// Address: 0x1175cf0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIdEET_P9lua_StateiiiRKN5boost10scoped_ptrIS2_EE
double __fastcall RBX::Reflection::useVariantOrDefault<double>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<double> *defaultArg)
{
  int v7; // ebp
  double result; // xmm0_8
  bool Rec; // bl
  char v10; // bl
  RBX *exception; // rbp
  _OWORD visitedTables[2]; // [rsp+10h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-A8h]
  RBX::Reflection::Variant value; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v15; // [rsp+B0h] [rbp-28h]

  v15 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_10;
  v7 = index + offset;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  result = 0.0;
  memset(visitedTables, 0, sizeof(visitedTables));
  v13 = 0;
  Rec = RBX::Lua::LuaArguments::getRec(L, v7, &value, 1, visitedTables, 0);
  if ( *(_QWORD *)&visitedTables[0] )
  {
    *((_QWORD *)&visitedTables[0] + 1) = *(_QWORD *)&visitedTables[0];
    operator delete(*(void **)&visitedTables[0]);
  }
  if ( Rec )
  {
    result = *RBX::Reflection::Variant::convert<double>(&value);
    v10 = 0;
  }
  else
  {
    v10 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v10 )
  {
LABEL_10:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return result;
}


// Address: 0x1184cf0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_6RbxRayEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::RbxRay *__fastcall RBX::Reflection::useVariantOrDefault<RBX::RbxRay>(
        RBX::RbxRay *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::RbxRay> *defaultArg)
{
  int v8; // ebp
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp-30h]

  v12 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    if ( RBX::Lua::LuaArguments::get(L, v8, &value, 1, 0) )
    {
      *retstr = *RBX::Reflection::Variant::convert<RBX::RbxRay>(&value);
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return retstr;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *retstr = *defaultArg->px;
  return retstr;
}


// Address: 0x1185620 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_7Region3EEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::Region3 *__fastcall RBX::Reflection::useVariantOrDefault<RBX::Region3>(
        RBX::Region3 *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Region3> *defaultArg)
{
  int v8; // ebp
  RBX::Region3 *v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm2
  RBX::Region3 *px; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    if ( RBX::Lua::LuaArguments::get(L, v8, &value, 1, 0) )
    {
      v9 = RBX::Reflection::Variant::convert<RBX::Region3>(&value);
      v10 = *(_OWORD *)&v9->cframe.rotation.elt[0][0];
      v11 = *(_OWORD *)&v9->cframe.rotation.elt[1][1];
      v12 = *(_OWORD *)&v9->cframe.rotation.elt[2][2];
      *(_OWORD *)&retstr->cframe.translation.z = *(_OWORD *)&v9->cframe.translation.z;
      *(_OWORD *)&retstr->cframe.rotation.elt[2][2] = v12;
      *(_OWORD *)&retstr->cframe.rotation.elt[1][1] = v11;
      *(_OWORD *)&retstr->cframe.rotation.elt[0][0] = v10;
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return retstr;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v14 = *(_OWORD *)&px->cframe.rotation.elt[0][0];
  v15 = *(_OWORD *)&px->cframe.rotation.elt[1][1];
  v16 = *(_OWORD *)&px->cframe.rotation.elt[2][2];
  *(_OWORD *)&retstr->cframe.translation.z = *(_OWORD *)&px->cframe.translation.z;
  *(_OWORD *)&retstr->cframe.rotation.elt[2][2] = v16;
  *(_OWORD *)&retstr->cframe.rotation.elt[1][1] = v15;
  *(_OWORD *)&retstr->cframe.rotation.elt[0][0] = v14;
  return retstr;
}


// Address: 0x1185c30 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_8NormalIdEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::NormalId __fastcall RBX::Reflection::useVariantOrDefault<RBX::NormalId>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::NormalId> *defaultArg)
{
  RBX::NormalId v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::NormalId>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1186050 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN3G3D7Vector34AxisEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS5_EE
G3D::Vector3::Axis __fastcall RBX::Reflection::useVariantOrDefault<G3D::Vector3::Axis>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<G3D::Vector3::Axis> *defaultArg)
{
  G3D::Vector3::Axis v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<G3D::Vector3::Axis>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1186c20 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN3G3D7Vector2EEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
G3D::Vector2 __fastcall RBX::Reflection::useVariantOrDefault<G3D::Vector2>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<G3D::Vector2> *defaultArg)
{
  int v7; // ebp
  char v9; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+10h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+80h] [rbp-28h]
  G3D::Vector2 result; // 0:xmm0_8.8

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &value, 1, 0) )
  {
    result = *RBX::Reflection::Variant::convert<G3D::Vector2>(&value);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v9 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return result;
}


// Address: 0x11879d0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN3G3D15CoordinateFrameEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
G3D::CoordinateFrame *__fastcall RBX::Reflection::useVariantOrDefault<G3D::CoordinateFrame>(
        G3D::CoordinateFrame *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<G3D::CoordinateFrame> *defaultArg)
{
  int v8; // ebp
  G3D::CoordinateFrame *v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  G3D::CoordinateFrame *px; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp-30h]

  v18 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    if ( RBX::Lua::LuaArguments::get(L, v8, &value, 1, 0) )
    {
      v9 = RBX::Reflection::Variant::convert<G3D::CoordinateFrame>(&value);
      v10 = *(_OWORD *)&v9->rotation.elt[0][0];
      v11 = *(_OWORD *)&v9->rotation.elt[1][1];
      *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&v9->rotation.elt[2][2];
      *(_OWORD *)&retstr->rotation.elt[1][1] = v11;
      *(_OWORD *)&retstr->rotation.elt[0][0] = v10;
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return retstr;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v13 = *(_OWORD *)&px->rotation.elt[0][0];
  v14 = *(_OWORD *)&px->rotation.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&px->rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v14;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v13;
  return retstr;
}


// Address: 0x11881d0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_8DateTimeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::DateTime *__fastcall RBX::Reflection::useVariantOrDefault<RBX::DateTime>(
        RBX::DateTime *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::DateTime> *defaultArg)
{
  int v8; // ebp
  RBX::DateTime *v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  RBX::DateTime *px; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp-30h]

  v18 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    if ( RBX::Lua::LuaArguments::get(L, v8, &value, 1, 0) )
    {
      v9 = RBX::Reflection::Variant::convert<RBX::DateTime>(&value);
      retstr->unixTimestamp = v9->unixTimestamp;
      retstr->kind = v9->kind;
      retstr->timeInfo.tm_zone = v9->timeInfo.tm_zone;
      v10 = *(_OWORD *)&v9->timeInfo.tm_sec;
      v11 = *(_OWORD *)&v9->timeInfo.tm_mon;
      *(_OWORD *)&retstr->timeInfo.tm_isdst = *(_OWORD *)&v9->timeInfo.tm_isdst;
      *(_OWORD *)&retstr->timeInfo.tm_mon = v11;
      *(_OWORD *)&retstr->timeInfo.tm_sec = v10;
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return retstr;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  retstr->unixTimestamp = px->unixTimestamp;
  retstr->kind = px->kind;
  retstr->timeInfo.tm_zone = px->timeInfo.tm_zone;
  v13 = *(_OWORD *)&px->timeInfo.tm_sec;
  v14 = *(_OWORD *)&px->timeInfo.tm_mon;
  *(_OWORD *)&retstr->timeInfo.tm_isdst = *(_OWORD *)&px->timeInfo.tm_isdst;
  *(_OWORD *)&retstr->timeInfo.tm_mon = v14;
  *(_OWORD *)&retstr->timeInfo.tm_sec = v13;
  return retstr;
}


// Address: 0x1188d00 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_5UDim2EEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::UDim2 __fastcall RBX::Reflection::useVariantOrDefault<RBX::UDim2>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::UDim2>_0 *defaultArg)
{
  lua_State *y; // rbp
  RBX::UDim x; // rbx
  RBX::UDim2 *v9; // rax
  char v10; // r12
  RBX::UDim2 *px; // rax
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp-30h]
  RBX::UDim2 result; // 0:rax.16

  v15 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  y = L;
  x = (RBX::UDim)(unsigned int)(index + offset);
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, SLODWORD(x.scale), &value, 1, 0) )
  {
    v9 = RBX::Reflection::Variant::convert<RBX::UDim2>(&value);
    x = v9->x;
    y = (lua_State *)v9->y;
    v10 = 0;
  }
  else
  {
    v10 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v10 )
  {
LABEL_8:
    px = defaultArg->px;
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    x = px->x;
    y = (lua_State *)px->y;
  }
  result.x = x;
  result.y = (RBX::UDim)y;
  return result;
}


// Address: 0x1343b50 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9SoundTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::SoundType __fastcall RBX::Reflection::useVariantOrDefault<RBX::SoundType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::SoundType> *defaultArg)
{
  RBX::SoundType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::SoundType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x13440e0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_10Soundscape12ListenerTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Soundscape::ListenerType __fastcall RBX::Reflection::useVariantOrDefault<RBX::Soundscape::ListenerType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Soundscape::ListenerType> *defaultArg)
{
  RBX::Soundscape::ListenerType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Soundscape::ListenerType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x14a9f20 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_6Camera13CameraPanModeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Camera::CameraPanMode __fastcall RBX::Reflection::useVariantOrDefault<RBX::Camera::CameraPanMode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Camera::CameraPanMode> *defaultArg)
{
  RBX::Camera::CameraPanMode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Camera::CameraPanMode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x14dba30 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_11ChatService9ChatColorEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::ChatService::ChatColor __fastcall RBX::Reflection::useVariantOrDefault<RBX::ChatService::ChatColor>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::ChatService::ChatColor> *defaultArg)
{
  RBX::ChatService::ChatColor v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::ChatService::ChatColor>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x14ddbd0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_11ChatService16ChatCallbackTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::ChatService::ChatCallbackType __fastcall RBX::Reflection::useVariantOrDefault<RBX::ChatService::ChatCallbackType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::ChatService::ChatCallbackType> *defaultArg)
{
  RBX::ChatService::ChatCallbackType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::ChatService::ChatCallbackType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x15920a0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9DataModel8GearTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::DataModel::GearType __fastcall RBX::Reflection::useVariantOrDefault<RBX::DataModel::GearType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::DataModel::GearType> *defaultArg)
{
  RBX::DataModel::GearType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::DataModel::GearType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x15c3c70 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_11InputObject13UserInputTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::InputObject::UserInputType __fastcall RBX::Reflection::useVariantOrDefault<RBX::InputObject::UserInputType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::InputObject::UserInputType> *defaultArg)
{
  RBX::InputObject::UserInputType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::InputObject::UserInputType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x15c3f70 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_7KeyCodeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::KeyCode __fastcall RBX::Reflection::useVariantOrDefault<RBX::KeyCode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::KeyCode> *defaultArg)
{
  RBX::KeyCode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::KeyCode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x15c5440 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_11InputObject14UserInputStateEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::InputObject::UserInputState __fastcall RBX::Reflection::useVariantOrDefault<RBX::InputObject::UserInputState>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::InputObject::UserInputState> *defaultArg)
{
  RBX::InputObject::UserInputState v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::InputObject::UserInputState>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x15dcf10 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_16DataStoreService20DataStoreRequestTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::DataStoreService::DataStoreRequestType __fastcall RBX::Reflection::useVariantOrDefault<RBX::DataStoreService::DataStoreRequestType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::DataStoreService::DataStoreRequestType> *defaultArg)
{
  RBX::DataStoreService::DataStoreRequestType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::DataStoreService::DataStoreRequestType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x17ab8b0 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_9TweenInfo20TweenEasingDirectionEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::TweenInfo::TweenEasingDirection __fastcall RBX::Reflection::LuaArgHelper<RBX::TweenInfo::TweenEasingDirection,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::TweenInfo::TweenEasingDirection> *defaultArg)
{
  int result[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( index > numArgs )
    return RBX::Reflection::useVariantOrDefault<RBX::TweenInfo::TweenEasingDirection>(
             L,
             offset,
             index,
             numArgs,
             defaultArg);
  if ( !(_BYTE)byte_2A0DD30 )
  {
    if ( __cxa_guard_acquire(&byte_2A0DD30) )
    {
      RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *)qword_2A0DC78);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::~EnumDesc,
        qword_2A0DC78,
        &dso_handle);
      __cxa_guard_release(&byte_2A0DD30);
    }
  }
  if ( RBX::Reflection::getEnumValue((const RBX::Reflection::EnumDescriptor *)qword_2A0DC78, L, index + offset, result) )
    return result[0];
  else
    return RBX::Reflection::useVariantOrDefault<RBX::TweenInfo::TweenEasingDirection>(
             L,
             offset,
             index,
             numArgs,
             defaultArg);
}


// Address: 0x17ab980 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_9TweenInfo16TweenEasingStyleEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::TweenInfo::TweenEasingStyle __fastcall RBX::Reflection::LuaArgHelper<RBX::TweenInfo::TweenEasingStyle,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::TweenInfo::TweenEasingStyle> *defaultArg)
{
  int result[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( index > numArgs )
    return RBX::Reflection::useVariantOrDefault<RBX::TweenInfo::TweenEasingStyle>(L, offset, index, numArgs, defaultArg);
  if ( !(_BYTE)byte_2A0DC50 )
  {
    if ( __cxa_guard_acquire(&byte_2A0DC50) )
    {
      RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *)qword_2A0DB98);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::~EnumDesc,
        qword_2A0DB98,
        &dso_handle);
      __cxa_guard_release(&byte_2A0DC50);
    }
  }
  if ( RBX::Reflection::getEnumValue((const RBX::Reflection::EnumDescriptor *)qword_2A0DB98, L, index + offset, result) )
    return result[0];
  else
    return RBX::Reflection::useVariantOrDefault<RBX::TweenInfo::TweenEasingStyle>(L, offset, index, numArgs, defaultArg);
}


// Address: 0x17aba50 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9TweenInfo20TweenEasingDirectionEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::TweenInfo::TweenEasingDirection __fastcall RBX::Reflection::useVariantOrDefault<RBX::TweenInfo::TweenEasingDirection>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::TweenInfo::TweenEasingDirection> *defaultArg)
{
  RBX::TweenInfo::TweenEasingDirection v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::TweenInfo::TweenEasingDirection>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x17abb70 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9TweenInfo16TweenEasingStyleEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::TweenInfo::TweenEasingStyle __fastcall RBX::Reflection::useVariantOrDefault<RBX::TweenInfo::TweenEasingStyle>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::TweenInfo::TweenEasingStyle> *defaultArg)
{
  RBX::TweenInfo::TweenEasingStyle v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::TweenInfo::TweenEasingStyle>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x17cdf60 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_10GuiService10SpecialKeyEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::GuiService::SpecialKey __fastcall RBX::Reflection::useVariantOrDefault<RBX::GuiService::SpecialKey>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::GuiService::SpecialKey> *defaultArg)
{
  RBX::GuiService::SpecialKey v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::GuiService::SpecialKey>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x17ce430 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_10GuiService16CenterDialogTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::GuiService::CenterDialogType __fastcall RBX::Reflection::useVariantOrDefault<RBX::GuiService::CenterDialogType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::GuiService::CenterDialogType> *defaultArg)
{
  RBX::GuiService::CenterDialogType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::GuiService::CenterDialogType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x17cee90 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_10GuiService13UiMessageTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::GuiService::UiMessageType __fastcall RBX::Reflection::useVariantOrDefault<RBX::GuiService::UiMessageType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::GuiService::UiMessageType> *defaultArg)
{
  RBX::GuiService::UiMessageType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::GuiService::UiMessageType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x184e470 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_11InputObject11ModifierKeyEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::InputObject::ModifierKey __fastcall RBX::Reflection::useVariantOrDefault<RBX::InputObject::ModifierKey>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::InputObject::ModifierKey> *defaultArg)
{
  RBX::InputObject::ModifierKey v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::InputObject::ModifierKey>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x18a7800 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_12AssetService9AssetTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::AssetService::AssetType __fastcall RBX::Reflection::useVariantOrDefault<RBX::AssetService::AssetType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::AssetService::AssetType> *defaultArg)
{
  RBX::AssetService::AssetType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::AssetService::AssetType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x18a93e0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_18MarketplaceService12CurrencyTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::MarketplaceService::CurrencyType __fastcall RBX::Reflection::useVariantOrDefault<RBX::MarketplaceService::CurrencyType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::MarketplaceService::CurrencyType> *defaultArg)
{
  RBX::MarketplaceService::CurrencyType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::CurrencyType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x18e5110 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_5Voxel12CellMaterialEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Voxel::CellMaterial __fastcall RBX::Reflection::useVariantOrDefault<RBX::Voxel::CellMaterial>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Voxel::CellMaterial> *defaultArg)
{
  RBX::Voxel::CellMaterial v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellMaterial>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x18e5230 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_5Voxel9CellBlockEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Voxel::CellBlock __fastcall RBX::Reflection::useVariantOrDefault<RBX::Voxel::CellBlock>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Voxel::CellBlock> *defaultArg)
{
  RBX::Voxel::CellBlock v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellBlock>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x18e5350 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_5Voxel15CellOrientationEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Voxel::CellOrientation __fastcall RBX::Reflection::useVariantOrDefault<RBX::Voxel::CellOrientation>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Voxel::CellOrientation> *defaultArg)
{
  RBX::Voxel::CellOrientation v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellOrientation>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x18e5670 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_12Region3int16EEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::Region3int16 __fastcall RBX::Reflection::useVariantOrDefault<RBX::Region3int16>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Region3int16> *defaultArg)
{
  int v7; // ebp
  __int64 v8; // rbx
  RBX::Region3int16 *v9; // rax
  char v10; // r12
  RBX::Region3int16 *px; // rax
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp-30h]
  RBX::Region3int16 result; // 0:rax.12

  v15 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = (int)L;
  v8 = (unsigned int)(index + offset);
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v8, &value, 1, 0) )
  {
    v9 = RBX::Reflection::Variant::convert<RBX::Region3int16>(&value);
    v8 = *(_QWORD *)&v9->minPos.x;
    v7 = *(_DWORD *)&v9->maxPos.y;
    v10 = 0;
  }
  else
  {
    v10 = 1;
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  if ( v10 )
  {
LABEL_8:
    px = defaultArg->px;
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v8 = *(_QWORD *)&px->minPos.x;
    v7 = *(_DWORD *)&px->maxPos.y;
  }
  *(_QWORD *)&result.minPos.x = v8;
  *(_DWORD *)&result.maxPos.y = v7;
  return result;
}


// Address: 0x18e5990 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_5Voxel14WaterCellForceEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Voxel::WaterCellForce __fastcall RBX::Reflection::useVariantOrDefault<RBX::Voxel::WaterCellForce>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Voxel::WaterCellForce> *defaultArg)
{
  RBX::Voxel::WaterCellForce v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Voxel::WaterCellForce>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x18e5ab0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_5Voxel18WaterCellDirectionEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Voxel::WaterCellDirection __fastcall RBX::Reflection::useVariantOrDefault<RBX::Voxel::WaterCellDirection>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Voxel::WaterCellDirection> *defaultArg)
{
  RBX::Voxel::WaterCellDirection v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Voxel::WaterCellDirection>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x18e6490 | Name: _ZN3RBX10Reflection19useVariantOrDefaultIN3G3D12Vector3int16EEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
G3D::Vector3int16 __fastcall RBX::Reflection::useVariantOrDefault<G3D::Vector3int16>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<G3D::Vector3int16> *defaultArg)
{
  unsigned __int64 v7; // rbx
  G3D::Vector3int16 *v8; // rax
  char v9; // bp
  RBX *exception; // rbp
  RBX::Reflection::Variant v12; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp-28h]

  v13 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = (unsigned int)(index + offset);
  v12._type = RBX::Reflection::Type::getSingleton<void>();
  v12.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v12, 1, 0) )
  {
    v8 = RBX::Reflection::Variant::convert<G3D::Vector3int16>(&v12);
    v7 = *(unsigned int *)&v8->x | ((unsigned __int64)(unsigned __int16)v8->z << 32);
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  if ( v12.value.holder )
    v12.value.holder->destruct(v12.value.data);
  if ( v9 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return (G3D::Vector3int16)(*(unsigned int *)defaultArg->px
                             | ((unsigned __int64)(unsigned __int16)defaultArg->px->z << 32));
  }
  return (G3D::Vector3int16)v7;
}


// Address: 0x18e72f0 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_12PartMaterialEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS2_EE
RBX::PartMaterial __fastcall RBX::Reflection::LuaArgHelper<RBX::PartMaterial,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::PartMaterial> *defaultArg)
{
  int result[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( index > numArgs )
    return RBX::Reflection::useVariantOrDefault<RBX::PartMaterial>(L, offset, index, numArgs, defaultArg);
  if ( !(_BYTE)byte_2A080E8 )
  {
    if ( __cxa_guard_acquire(&byte_2A080E8) )
    {
      RBX::Reflection::EnumDesc<RBX::PartMaterial>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartMaterial> *)qword_2A08030);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc,
        qword_2A08030,
        &dso_handle);
      __cxa_guard_release(&byte_2A080E8);
    }
  }
  if ( RBX::Reflection::getEnumValue((const RBX::Reflection::EnumDescriptor *)qword_2A08030, L, index + offset, result) )
    return result[0];
  else
    return RBX::Reflection::useVariantOrDefault<RBX::PartMaterial>(L, offset, index, numArgs, defaultArg);
}


// Address: 0x18e73c0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_12PartMaterialEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::PartMaterial __fastcall RBX::Reflection::useVariantOrDefault<RBX::PartMaterial>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::PartMaterial> *defaultArg)
{
  RBX::PartMaterial v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::PartMaterial>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1909e00 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_18AppShellActionTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::AppShellActionType __fastcall RBX::Reflection::useVariantOrDefault<RBX::AppShellActionType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::AppShellActionType> *defaultArg)
{
  RBX::AppShellActionType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::AppShellActionType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1967480 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_14MembershipTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::MembershipType __fastcall RBX::Reflection::useVariantOrDefault<RBX::MembershipType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::MembershipType> *defaultArg)
{
  RBX::MembershipType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::MembershipType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x19b5b50 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_17StarterGuiService11CoreGuiTypeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::StarterGuiService::CoreGuiType __fastcall RBX::Reflection::useVariantOrDefault<RBX::StarterGuiService::CoreGuiType>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::StarterGuiService::CoreGuiType> *defaultArg)
{
  RBX::StarterGuiService::CoreGuiType v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::StarterGuiService::CoreGuiType>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x19f9ab0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_7Players10ChatOptionEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Players::ChatOption __fastcall RBX::Reflection::useVariantOrDefault<RBX::Players::ChatOption>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Players::ChatOption> *defaultArg)
{
  RBX::Players::ChatOption v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Players::ChatOption>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1a1fc50 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_17GameBasicSettings17TouchMovementModeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::GameBasicSettings::TouchMovementMode __fastcall RBX::Reflection::useVariantOrDefault<RBX::GameBasicSettings::TouchMovementMode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::GameBasicSettings::TouchMovementMode> *defaultArg)
{
  RBX::GameBasicSettings::TouchMovementMode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::GameBasicSettings::TouchMovementMode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1a1feb0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_17GameBasicSettings20ComputerMovementModeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::GameBasicSettings::ComputerMovementMode __fastcall RBX::Reflection::useVariantOrDefault<RBX::GameBasicSettings::ComputerMovementMode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::GameBasicSettings::ComputerMovementMode> *defaultArg)
{
  RBX::GameBasicSettings::ComputerMovementMode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::GameBasicSettings::ComputerMovementMode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1a20110 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_17GameBasicSettings23TouchCameraMovementModeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::GameBasicSettings::TouchCameraMovementMode __fastcall RBX::Reflection::useVariantOrDefault<RBX::GameBasicSettings::TouchCameraMovementMode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::GameBasicSettings::TouchCameraMovementMode> *defaultArg)
{
  RBX::GameBasicSettings::TouchCameraMovementMode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::GameBasicSettings::TouchCameraMovementMode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1a20370 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_17GameBasicSettings26ComputerCameraMovementModeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::GameBasicSettings::ComputerCameraMovementMode __fastcall RBX::Reflection::useVariantOrDefault<RBX::GameBasicSettings::ComputerCameraMovementMode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::GameBasicSettings::ComputerCameraMovementMode> *defaultArg)
{
  RBX::GameBasicSettings::ComputerCameraMovementMode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::GameBasicSettings::ComputerCameraMovementMode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1a3ca40 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_10RibbonToolEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::RibbonTool __fastcall RBX::Reflection::useVariantOrDefault<RBX::RibbonTool>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::RibbonTool> *defaultArg)
{
  RBX::RibbonTool v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::RibbonTool>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1a90260 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_20IkDragCollisionsModeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::IkDragCollisionsMode __fastcall RBX::Reflection::useVariantOrDefault<RBX::IkDragCollisionsMode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::IkDragCollisionsMode> *defaultArg)
{
  RBX::IkDragCollisionsMode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::IkDragCollisionsMode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1adb060 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_6Memory12DeveloperTagEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Memory::DeveloperTag __fastcall RBX::Reflection::useVariantOrDefault<RBX::Memory::DeveloperTag>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Memory::DeveloperTag> *defaultArg)
{
  RBX::Memory::DeveloperTag v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Memory::DeveloperTag>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1bd5130 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_4Text4FontEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Text::Font __fastcall RBX::Reflection::useVariantOrDefault<RBX::Text::Font>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Text::Font> *defaultArg)
{
  RBX::Text::Font v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Text::Font>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1bef9a0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9TweenInfoEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::TweenInfo *__fastcall RBX::Reflection::useVariantOrDefault<RBX::TweenInfo>(
        RBX::TweenInfo *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::TweenInfo> *defaultArg)
{
  int v8; // ebp
  RBX::TweenInfo *v9; // rax
  __int128 v10; // xmm0
  RBX::TweenInfo *px; // rax
  __int128 v12; // xmm0
  RBX *exception; // rbp
  RBX::Reflection::Variant value; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-30h]

  v16 = __readfsqword(0x28u);
  if ( index <= numArgs )
  {
    v8 = index + offset;
    value._type = RBX::Reflection::Type::getSingleton<void>();
    value.value.holder = 0;
    if ( RBX::Lua::LuaArguments::get(L, v8, &value, 1, 0) )
    {
      v9 = RBX::Reflection::Variant::convert<RBX::TweenInfo>(&value);
      v10 = *(_OWORD *)&v9->time;
      *(_OWORD *)&retstr->reverses = *(_OWORD *)&v9->reverses;
      *(_OWORD *)&retstr->time = v10;
      if ( value.value.holder )
        value.value.holder->destruct(value.value.data);
      return retstr;
    }
    if ( value.value.holder )
      value.value.holder->destruct(value.value.data);
  }
  px = defaultArg->px;
  if ( !defaultArg->px )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Argument %d missing or nil", index);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v12 = *(_OWORD *)&px->time;
  *(_OWORD *)&retstr->reverses = *(_OWORD *)&px->reverses;
  *(_OWORD *)&retstr->time = v12;
  return retstr;
}


// Address: 0x1bf7e20 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_10Controller6ButtonEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::Controller::Button __fastcall RBX::Reflection::useVariantOrDefault<RBX::Controller::Button>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Controller::Button> *defaultArg)
{
  RBX::Controller::Button v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::Controller::Button>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1c04940 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_11InputObject13UserInputTypeEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::InputObject::UserInputType __fastcall RBX::Reflection::LuaArgHelper<RBX::InputObject::UserInputType,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::InputObject::UserInputType> *defaultArg)
{
  int result[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( index > numArgs )
    return RBX::Reflection::useVariantOrDefault<RBX::InputObject::UserInputType>(L, offset, index, numArgs, defaultArg);
  if ( !(_BYTE)byte_2A30438 )
  {
    if ( __cxa_guard_acquire(&byte_2A30438) )
    {
      RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *)qword_2A30380);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::~EnumDesc,
        qword_2A30380,
        &dso_handle);
      __cxa_guard_release(&byte_2A30438);
    }
  }
  if ( RBX::Reflection::getEnumValue((const RBX::Reflection::EnumDescriptor *)qword_2A30380, L, index + offset, result) )
    return result[0];
  else
    return RBX::Reflection::useVariantOrDefault<RBX::InputObject::UserInputType>(L, offset, index, numArgs, defaultArg);
}


// Address: 0x1c04ab0 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_7KeyCodeEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS2_EE
RBX::KeyCode __fastcall RBX::Reflection::LuaArgHelper<RBX::KeyCode,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::KeyCode> *defaultArg)
{
  int result[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( index > numArgs )
    return RBX::Reflection::useVariantOrDefault<RBX::KeyCode>(L, offset, index, numArgs, defaultArg);
  if ( !(_BYTE)byte_2A30518 )
  {
    if ( __cxa_guard_acquire(&byte_2A30518) )
    {
      RBX::Reflection::EnumDesc<RBX::KeyCode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeyCode> *)&unk_2A30460);
      __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc, &unk_2A30460, &dso_handle);
      __cxa_guard_release(&byte_2A30518);
    }
  }
  if ( RBX::Reflection::getEnumValue((const RBX::Reflection::EnumDescriptor *)&unk_2A30460, L, index + offset, result) )
    return result[0];
  else
    return RBX::Reflection::useVariantOrDefault<RBX::KeyCode>(L, offset, index, numArgs, defaultArg);
}


// Address: 0x1c05110 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9VRService10UserCFrameEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::VRService::UserCFrame __fastcall RBX::Reflection::useVariantOrDefault<RBX::VRService::UserCFrame>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::VRService::UserCFrame> *defaultArg)
{
  RBX::VRService::UserCFrame v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::VRService::UserCFrame>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1c380e0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9VRService10VRTouchpadEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::VRService::VRTouchpad __fastcall RBX::Reflection::useVariantOrDefault<RBX::VRService::VRTouchpad>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::VRService::VRTouchpad> *defaultArg)
{
  RBX::VRService::VRTouchpad v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::VRService::VRTouchpad>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1c38200 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_9VRService14VRTouchpadModeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
RBX::VRService::VRTouchpadMode __fastcall RBX::Reflection::useVariantOrDefault<RBX::VRService::VRTouchpadMode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::VRService::VRTouchpadMode> *defaultArg)
{
  RBX::VRService::VRTouchpadMode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::VRService::VRTouchpadMode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1c52080 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_29AdvArrowToolJointCreationModeEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::AdvArrowToolJointCreationMode __fastcall RBX::Reflection::useVariantOrDefault<RBX::AdvArrowToolJointCreationMode>(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::AdvArrowToolJointCreationMode> *defaultArg)
{
  RBX::AdvArrowToolJointCreationMode v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( index > numArgs )
    goto LABEL_8;
  v7 = index + offset;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::convert<RBX::AdvArrowToolJointCreationMode>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !defaultArg->px )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", index);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return *defaultArg->px;
  }
  return v7;
}


// Address: 0x1cdb8e0 | Name: _ZN3RBX10Reflection19useVariantOrDefaultINS_13HapticService14VibrationMotorEEET_P9lua_StateiiiRKN5boost10scoped_ptrIS4_EE
__int64 __fastcall RBX::Reflection::useVariantOrDefault<RBX::HapticService::VibrationMotor>(
        lua_State *L,
        int a2,
        int a3,
        int a4,
        unsigned int **a5)
{
  unsigned int v7; // ebp
  char v8; // bl
  RBX *exception; // rbp
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  if ( a3 > a4 )
    goto LABEL_8;
  v7 = a3 + a2;
  v11._type = RBX::Reflection::Type::getSingleton<void>();
  v11.value.holder = 0;
  if ( RBX::Lua::LuaArguments::get(L, v7, &v11, 1, 0) )
  {
    v7 = *RBX::Reflection::Variant::genericConvert<RBX::HapticService::VibrationMotor>(&v11);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v11.value.holder )
    v11.value.holder->destruct(v11.value.data);
  if ( v8 )
  {
LABEL_8:
    if ( !*a5 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Argument %d missing or nil", a3);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    return **a5;
  }
  return v7;
}


