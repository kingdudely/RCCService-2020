// Address: 0x1193a80 | Name: _ZN3RBX3Lua6BridgeIPKNS0_18AllEnumDescriptorsEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_index(lua_State *L)
{
  const char *v1; // r14
  const RBX::Reflection::EnumDescriptor *v2; // rax

  v1 = luaL_checklstring(L, 2, 0);
  v2 = RBX::Reflection::EnumDescriptor::inlineNameStrToEnumDescriptorLookup(v1);
  if ( v2 )
  {
    RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::push(L, v2);
  }
  else
  {
    if ( strcmp(v1, "GetEnums") )
      RBX::throw_runtime_error("%s is not a valid EnumItem", v1);
    lua_pushcclosure(L, RBX::Lua::pushAllEnumsList, 0);
  }
  return 1;
}


// Address: 0x1193b00 | Name: _ZN3RBX3LuaL16pushAllEnumsListEP9lua_State
int __fastcall RBX::Lua::pushAllEnumsList(lua_State *L)
{
  lua_Number v1; // xmm1_8
  std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 v2; // rbx
  std::vector<const RBX::Reflection::EnumDescriptor *>::const_iterator_0 v3; // r15
  int v4; // eax
  int v5; // ebp
  lua_Number v6; // xmm0_8

  if ( !lua_touserdatatagged(L, 1, dword_2A0DF78) )
    luaL_typerrorL(L, 1, off_285A670);
  v2.__i = RBX::Reflection::EnumDescriptor::enumsBegin().__i;
  v3.__i = RBX::Reflection::EnumDescriptor::enumsEnd().__i;
  v4 = RBX::Reflection::EnumDescriptor::allEnumSize();
  lua_createtable(L, v4, 0);
  if ( v2.__i != v3.__i )
  {
    v5 = 1;
    do
    {
      v6 = (double)v5++;
      lua_pushnumber(L, v6, v1);
      RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::push(L, *v2.__i);
      lua_rawset(L, -3);
      ++v2.__i;
    }
    while ( v3.__i != v2.__i );
  }
  return 1;
}


// Address: 0x1193bb0 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptorEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_index(lua_State *L)
{
  const RBX::Reflection::EnumDescriptor **v1; // rax
  const RBX::Reflection::EnumDescriptor **v2; // rbx
  const char *v3; // r14
  const RBX::Reflection::EnumDescriptor::Item *v4; // rax

  v1 = (const RBX::Reflection::EnumDescriptor **)lua_touserdatatagged(L, 1, dword_2A0DF88);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A678);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  v4 = RBX::Reflection::EnumDescriptor::inlineNameStrToItemLookup(*v2, v3);
  if ( v4 )
  {
    RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(L, v4);
  }
  else
  {
    if ( strcmp(v3, "GetEnumItems") )
      RBX::throw_runtime_error("%s is not a valid EnumItem", v3);
    lua_pushcclosure(L, RBX::Lua::pushEnumList, 0);
  }
  return 1;
}


// Address: 0x1193c60 | Name: _ZN3RBX3LuaL12pushEnumListEP9lua_State
int __fastcall RBX::Lua::pushEnumList(lua_State *L)
{
  lua_Number v1; // xmm1_8
  void *v2; // rax
  void *v3; // r14
  const RBX::Reflection::EnumDescriptor::Item **v4; // rbx
  int v5; // ebp
  lua_Number v6; // xmm0_8

  v2 = lua_touserdatatagged(L, 1, dword_2A0DF88);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A678);
  v3 = v2;
  lua_createtable(L, *(_DWORD *)(*(_QWORD *)v2 + 80LL), 0);
  v4 = *(const RBX::Reflection::EnumDescriptor::Item ***)(*(_QWORD *)v3 + 56LL);
  if ( v4 != *(const RBX::Reflection::EnumDescriptor::Item ***)(*(_QWORD *)v3 + 64LL) )
  {
    v5 = 1;
    do
    {
      v6 = (double)v5++;
      lua_pushnumber(L, v6, v1);
      RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(L, *v4);
      lua_rawset(L, -3);
      ++v4;
    }
    while ( v4 != *(const RBX::Reflection::EnumDescriptor::Item ***)(*(_QWORD *)v3 + 64LL) );
  }
  return 1;
}


// Address: 0x1193d10 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptor4ItemEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  const RBX::Reflection::EnumDescriptor::Item **v3; // rax
  const RBX::Reflection::EnumDescriptor::Item **v4; // rbx
  const char *v5; // r15
  RBX::Security::Identities type; // eax
  RBX::Reflection::Logging::ReflectionLogger *v7; // rdi
  RBX::Security::Identity v9; // [rsp+0h] [rbp-28h] BYREF

  v3 = (const RBX::Reflection::EnumDescriptor::Item **)lua_touserdatatagged(L, 1, dword_29D54E0);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A680);
  v4 = v3;
  v5 = luaL_checklstring(L, 2, 0);
  if ( stru_2A0ADD8.value )
  {
    type = RBX::Security::Context::current().identity.type;
    RBX::Security::Identity::Identity(&v9, type, 0);
    v7 = *(&qword_2A0AE60 + (unsigned int)v9.type);
    if ( v7 )
      RBX::Reflection::Logging::ReflectionLogger::logFieldAccess(v7, *v4, 1u);
  }
  if ( !strcmp(v5, &stru_440A26.gap0) )
  {
    RBX::Lua::lua_pushstring(L, (*v4)->name);
  }
  else if ( !strcmp(v5, "Value") )
  {
    lua_pushnumber(L, (double)(int)(*v4)->value, v1);
  }
  else
  {
    if ( strcmp(v5, "EnumType") )
      RBX::throw_runtime_error("%s is not a valid member", v5);
    RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::push(L, (*v4)->owner);
  }
  return 1;
}


// Address: 0x1193e30 | Name: _ZN3RBX3Lua5Enums15declareAllEnumsEP9lua_State
void __fastcall RBX::Lua::Enums::declareAllEnums(lua_State *L)
{
  RBX::Lua::SingletonBridge<RBX::Lua::AllEnumDescriptors const*>::push(L, &item);
  lua_setfield(L, -10002, "Enum");
}


// Address: 0x1193e60 | Name: _ZN3RBX3Lua5Enums8getValueEP9lua_StatejRNS_10Reflection7VariantE
bool __fastcall RBX::Lua::Enums::getValue(lua_State *L, unsigned int index, RBX::Reflection::Variant *value)
{
  const RBX::Reflection::EnumDescriptor::Item **v4; // rax

  v4 = (const RBX::Reflection::EnumDescriptor::Item **)lua_touserdatatagged(L, index, dword_29D54E0);
  return v4 && RBX::Reflection::EnumDescriptor::Item::convertToValue(*v4, value);
}


// Address: 0x1193e90 | Name: _ZN3RBX3Lua6BridgeIPKNS0_18AllEnumDescriptorsEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_tostring(lua_State *L)
{
  lua_pushstring(L, "Enums");
  return 1;
}


// Address: 0x1193eb0 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptorEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_tostring(lua_State *L)
{
  void *v1; // rax
  __int64 v2; // rsi
  const char *v3; // rsi

  v1 = lua_touserdatatagged(L, 1, dword_2A0DF88);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A678);
  v2 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
  if ( (*(_BYTE *)v2 & 1) != 0 )
    v3 = *(const char **)(v2 + 16);
  else
    v3 = (const char *)(v2 + 1);
  lua_pushstring(L, v3);
  return 1;
}


// Address: 0x1193f10 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptor4ItemEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_tostring(lua_State *L)
{
  __int64 *v1; // rax
  __int64 v2; // rax
  __int64 v3; // rdx
  const char *v4; // rdx
  __int64 v5; // rcx
  const char *v6; // rcx
  const char *p_s; // rsi
  char v9; // [rsp+8h] [rbp-20h] BYREF
  char s; // [rsp+9h] [rbp-1Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  v1 = (__int64 *)lua_touserdatatagged(L, 1, dword_29D54E0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A680);
  v2 = *v1;
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 40) + 8LL);
  if ( (*(_BYTE *)v3 & 1) != 0 )
    v4 = *(const char **)(v3 + 16);
  else
    v4 = (const char *)(v3 + 1);
  v5 = *(_QWORD *)(v2 + 8);
  if ( (*(_BYTE *)v5 & 1) != 0 )
    v6 = *(const char **)(v5 + 16);
  else
    v6 = (const char *)(v5 + 1);
  RBX::format((RBX *)&v9, "Enum.%s.%s", v4, v6);
  if ( (v9 & 1) != 0 )
    p_s = (const char *)ptr;
  else
    p_s = &s;
  lua_pushstring(L, p_s);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1193fe0 | Name: _GLOBAL__sub_I_LuaEnum.cpp
void __cdecl GLOBAL__sub_I_LuaEnum_cpp()
{
  qword_2A0DF98 = (__int64)boost::system::generic_category();
  qword_2A0DFA0 = (__int64)boost::system::generic_category();
  qword_2A0DFA8 = (__int64)boost::system::system_category();
}


