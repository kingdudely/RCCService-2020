// Address: 0x119d320 | Name: _ZN3RBX15StringConverterINS_3Lua7LibraryEE15convertToStringERKS2_
__int64 __fastcall RBX::StringConverter<RBX::Lua::Library>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x119d330 | Name: _ZN3RBX3Lua6BridgeINS0_7LibraryEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::Library>::on_index(lua_State *L)
{
  const std::string *v1; // rax
  const std::string *v2; // r14
  const char *v3; // r15

  v1 = (const std::string *)lua_touserdatatagged(L, 1, dword_2A0DF68);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A698);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "GetApi") )
  {
    lua_pushcclosure(L, RBX::Lua::getApi, 0);
  }
  else if ( !strcmp(v3, &stru_440A26.gap0) )
  {
    RBX::Lua::lua_pushstring(L, v2);
  }
  else
  {
    lua_pushlightuserdata(L, RBX::Lua::registerLibraryTable);
    lua_rawget(L, -10000);
    RBX::Lua::lua_pushstring(L, v2);
    lua_gettable(L, -2);
    lua_pushstring(L, v3);
    lua_gettable(L, -2);
    lua_remove(L, -2);
    lua_remove(L, -2);
  }
  return 1;
}


// Address: 0x119d440 | Name: _ZN3RBX3LuaL6getApiEP9lua_State
int __fastcall RBX::Lua::getApi(lua_State *L)
{
  lua_Number v1; // xmm1_8
  const std::string *v2; // rbx
  const char *v3; // r13
  size_t v4; // rax
  size_t v5; // rbx
  char *v6; // rbp
  size_t v7; // r14
  char v8; // bl
  _QWORD *v9; // rbp
  _QWORD *v10; // rax
  char *v11; // rbp
  int v12; // r14d
  char *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rbp
  _QWORD *v19; // [rsp+8h] [rbp-70h] BYREF
  void *v20; // [rsp+10h] [rbp-68h]
  int narray[2]; // [rsp+18h] [rbp-60h]
  __int128 dest; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  int idx; // [rsp+44h] [rbp-34h]

  v19 = &v19;
  v20 = &v19;
  *(_QWORD *)narray = 0;
  v2 = (const std::string *)lua_touserdatatagged(L, 1, dword_2A0DF68);
  if ( !v2 )
LABEL_29:
    luaL_typerrorL(L, 1, off_285A698);
  lua_pushlightuserdata(L, RBX::Lua::registerLibraryTable);
  lua_rawget(L, -10000);
  RBX::Lua::lua_pushstring(L, v2);
  lua_gettable(L, -2);
  idx = lua_gettop(L);
  lua_pushnil(L);
  while ( lua_next(L, idx) )
  {
    if ( !lua_isstring(L, -2) )
      goto LABEL_18;
    v3 = RBX::Lua::safe_lua_tostring(L, -2);
    dest = 0;
    ptr = 0;
    v4 = strlen(v3);
    if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_29;
    }
    v5 = v4;
    if ( v4 >= 0x17 )
    {
      v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v6 = (char *)operator new(v7);
      ptr = v6;
      *(_QWORD *)&dest = v7 | 1;
      *((_QWORD *)&dest + 1) = v5;
LABEL_10:
      memcpy(v6, v3, v5);
      goto LABEL_11;
    }
    LOBYTE(dest) = 2 * v4;
    v6 = (char *)&dest + 1;
    if ( v4 )
      goto LABEL_10;
LABEL_11:
    v6[v5] = 0;
    v8 = dest & 1;
    if ( (dest & 1) == 0 )
    {
      if ( !((unsigned __int64)(unsigned __int8)dest >> 1) )
        goto LABEL_16;
LABEL_15:
      v9 = operator new(0x28u);
      *v9 = 0;
      std::string::basic_string(v9 + 2, &dest);
      v9[1] = &v19;
      v10 = v19;
      *v9 = v19;
      v10[1] = v9;
      v19 = v9;
      ++*(_QWORD *)narray;
      v8 = dest & 1;
      goto LABEL_16;
    }
    if ( *((_QWORD *)&dest + 1) )
      goto LABEL_15;
LABEL_16:
    if ( v8 )
      operator delete(ptr);
LABEL_18:
    lua_settop(L, -2);
  }
  lua_settop(L, -3);
  lua_createtable(L, narray[0], 0);
  v11 = (char *)v20;
  if ( &v19 != v20 )
  {
    v12 = 1;
    v13 = (char *)v20;
    do
    {
      lua_pushnumber(L, (double)v12, v1);
      RBX::Lua::lua_pushstring(L, (const std::string *)(v11 + 16));
      lua_settable(L, -3);
      ++v12;
      v13 = (char *)*((_QWORD *)v13 + 1);
      v11 = v13;
    }
    while ( &v19 != (_QWORD **)v13 );
  }
  if ( *(_QWORD *)narray )
  {
    v14 = v19;
    v15 = v20;
    v16 = *(_QWORD *)v20;
    *(_QWORD *)(v16 + 8) = v19[1];
    *(_QWORD *)v14[1] = v16;
    *(_QWORD *)narray = 0;
    if ( v15 != &v19 )
    {
      do
      {
        v17 = (_QWORD *)v15[1];
        if ( (v15[2] & 1) != 0 )
          operator delete((void *)v15[4]);
        operator delete(v15);
        v15 = v17;
      }
      while ( v17 != &v19 );
    }
  }
  return 1;
}


// Address: 0x119d7c0 | Name: _ZN3RBX3LuaL20registerLibraryTableEP9lua_State
void __fastcall RBX::Lua::registerLibraryTable(lua_State *L)
{
  lua_pushlightuserdata(L, RBX::Lua::registerLibraryTable);
  lua_createtable(L, 0, 0);
  lua_rawset(L, -10000);
}


// Address: 0x119d7f0 | Name: _ZN3RBX3Lua13LibraryBridge17saveLibraryResultEP9lua_StateiNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Lua::LibraryBridge::saveLibraryResult(lua_State_0 *L, int a2, __int64 a3)
{
  const char *v4; // rsi
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v7[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v8; // [rsp+28h] [rbp-30h]
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+40h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  if ( a2 == 1 )
  {
    if ( lua_type(L, -1) == 6 )
    {
      lua_pushstring(L, "Help");
      lua_rawget(L, -2);
      if ( lua_type(L, -1) != 8 )
        std::string::assign(&v5, "Libraries must contain a \"Help\" function");
      lua_settop(L, -2);
    }
    else
    {
      std::string::assign(&v5, "Libraries should return exactly 1 table");
    }
  }
  else
  {
    std::string::assign(&v5, "Libraries should return exactly 1 result, and shouldn't wait");
  }
  lua_pushlightuserdata(L, RBX::Lua::registerLibraryTable);
  lua_rawget(L, -10000);
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)&v5 + 1) )
    {
LABEL_10:
      RBX::Lua::lua_pushstring(L, (const std::string *)a3);
      RBX::Lua::lua_pushstring(L, (const std::string *)&v5);
      lua_rawset(L, -3);
      goto LABEL_16;
    }
  }
  else if ( (unsigned __int64)(unsigned __int8)v5 >> 1 )
  {
    goto LABEL_10;
  }
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v4 = *(const char **)(a3 + 16);
  else
    v4 = (const char *)(a3 + 1);
  lua_pushstring(L, v4);
  lua_pushvalue(L, -3);
  lua_rawset(L, -3);
LABEL_16:
  lua_settop(L, -2);
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)&v5 + 1) )
    {
LABEL_18:
      lua_pushlightuserdata(L, RBX::Lua::LibraryBridge::push);
      lua_rawget(L, -10000);
      RBX::Lua::lua_pushstring(L, (const std::string *)a3);
      RBX::Lua::lua_pushstring(L, (const std::string *)&v5);
      lua_rawset(L, -3);
      lua_settop(L, -2);
      goto LABEL_19;
    }
  }
  else if ( (unsigned __int64)(unsigned __int8)v5 >> 1 )
  {
    goto LABEL_18;
  }
  std::string::basic_string(v7, a3);
  std::string::basic_string(v9, v7);
  RBX::Lua::LibraryBridge::push(L, (const RBX::Lua::Library *)v9);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  lua_settop(L, -2);
LABEL_19:
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x119da70 | Name: _ZN3RBX3Lua13LibraryBridge4pushEP9lua_StateRKNS0_7LibraryE
void __fastcall RBX::Lua::LibraryBridge::push(lua_State *L, const RBX::Lua::Library *item)
{
  void *v2; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  lua_pushlightuserdata(L, RBX::Lua::LibraryBridge::push);
  lua_rawget(L, -10000);
  RBX::Lua::lua_pushstring(L, item);
  lua_rawget(L, -2);
  if ( !lua_type(L, -1) )
  {
    lua_settop(L, -2);
    std::string::basic_string(v3, item);
    v2 = RBX::Lua::allocUserData(L, off_285A698, 0x18u, dword_2A0DF68);
    std::string::basic_string(v2, v3);
    if ( (v3[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Lua::lua_pushstring(L, item);
    lua_pushvalue(L, -2);
    lua_rawset(L, -4);
  }
  lua_remove(L, -2);
}


// Address: 0x119db70 | Name: _ZN3RBX3Lua13LibraryBridge4findEP9lua_StateRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
int __fastcall RBX::Lua::LibraryBridge::find(lua_State *L, const std::string *libraryName)
{
  int v2; // eax

  lua_pushlightuserdata(L, RBX::Lua::LibraryBridge::push);
  lua_rawget(L, -10000);
  RBX::Lua::lua_pushstring(L, libraryName);
  lua_rawget(L, -2);
  if ( lua_type(L, -1) )
  {
    if ( lua_isstring(L, -1) )
    {
      lua_pushnil(L);
      v2 = lua_gettop(L);
      lua_insert(L, v2 - 1);
      lua_remove(L, -3);
      return 2;
    }
    else
    {
      lua_remove(L, -2);
      return 1;
    }
  }
  else
  {
    lua_settop(L, -3);
    return 0;
  }
}


// Address: 0x119dc30 | Name: _ZN3RBX3Lua13LibraryBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::LibraryBridge::registerClassLibrary(lua_State *L)
{
  lua_pushlightuserdata(L, RBX::Lua::LibraryBridge::push);
  lua_createtable(L, 0, 0);
  lua_rawset(L, -10000);
  lua_pushlightuserdata(L, RBX::Lua::registerLibraryTable);
  lua_createtable(L, 0, 0);
  lua_rawset(L, -10000);
}


// Address: 0x119dc90 | Name: _GLOBAL__sub_I_LuaLibrary.cpp
void __cdecl GLOBAL__sub_I_LuaLibrary_cpp()
{
  qword_2A0E080 = (__int64)boost::system::generic_category();
  qword_2A0E088 = (__int64)boost::system::generic_category();
  qword_2A0E090 = (__int64)boost::system::system_category();
}


