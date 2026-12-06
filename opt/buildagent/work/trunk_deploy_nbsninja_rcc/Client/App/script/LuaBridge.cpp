// Address: 0x1189cd0 | Name: _ZN3RBX3Lua13allocUserDataEP9lua_StatePKcmi
void *__fastcall RBX::Lua::allocUserData(lua_State *L, const char *className, size_t size, int typeId)
{
  void *v4; // r15

  v4 = lua_newuserdata(L, size, typeId);
  lua_getfield(L, -10000, className);
  lua_setmetatable(L, -2);
  return v4;
}


// Address: 0x1189d10 | Name: _ZN3RBX3Lua14generateTypeIdEv
int __cdecl RBX::Lua::generateTypeId()
{
  return ++dword_2A0DF38;
}


// Address: 0x1189d20 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Color3EE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<G3D::Color3>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1189d50 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Color3EE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Color3>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  char v7[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_29F1EA4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A588);
  RBX::StringConverter<G3D::Color3>::convertToString((int)v7, (int)v1, v2, v3, v4, v5, v7[0]);
  RBX::Lua::lua_pushstring(L, (const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1189de0 | Name: _ZN3RBX3Lua6BridgeINS_6RbxRayEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::RbxRay>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1189ea0 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector3int16EE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<G3D::Vector3int16>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1189ed0 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector3int16EE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector3int16>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v7; // [rsp+0h] [rbp-28h] BYREF
  char v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]
  void *v10; // [rsp+18h] [rbp-10h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D430);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C0);
  RBX::StringConverter<G3D::Vector3int16>::convertToString((int)&v7, (int)v1, v2, v3, v4, v5, v7, v8, (int)ptr, v10);
  RBX::Lua::lua_pushstring(L, (const std::string *)&v7);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1189f60 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector2int16EE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<G3D::Vector2int16>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1189f90 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector2int16EE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector2int16>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  char v7[8]; // [rsp+0h] [rbp-28h] BYREF
  int v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D460);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C8);
  RBX::StringConverter<G3D::Vector2int16>::convertToString((int)v7, (int)v1, v2, v3, v4, v5, v7[0], v8, ptr);
  RBX::Lua::lua_pushstring(L, (const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a020 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector3EE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<G3D::Vector3>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a050 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector3EE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector3>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v7; // [rsp+0h] [rbp-28h] BYREF
  void *v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B8);
  RBX::StringConverter<G3D::Vector3>::convertToString((int)&v7, (int)v1, v2, v3, v4, v5, v7, v8);
  RBX::Lua::lua_pushstring(L, (const std::string *)&v7);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a0e0 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector2EE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<G3D::Vector2>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a110 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector2EE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector2>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  char v7[8]; // [rsp+0h] [rbp-28h] BYREF
  int v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5D0);
  RBX::StringConverter<G3D::Vector2>::convertToString((int)v7, (int)v1, v2, v3, v4, v5, v7[0], v8, ptr);
  RBX::Lua::lua_pushstring(L, (const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a1a0 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Rect2DEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<G3D::Rect2D>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a1d0 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Rect2DEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Rect2D>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v7; // [rsp+0h] [rbp-28h] BYREF
  char v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]
  void *v10; // [rsp+18h] [rbp-10h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D400);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B0);
  RBX::StringConverter<G3D::Rect2D>::convertToString((int)&v7, (int)v1, v2, v3, v4, v5, v7, v8, (int)ptr, v10);
  RBX::Lua::lua_pushstring(L, (const std::string *)&v7);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a260 | Name: _ZN3RBX3Lua6BridgeINS_18PhysicalPropertiesEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::PhysicalProperties>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a290 | Name: _ZN3RBX3Lua6BridgeINS_18PhysicalPropertiesEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PhysicalProperties>::on_tostring(lua_State *L)
{
  int v2; // [rsp+0h] [rbp-28h] BYREF
  char v3; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]
  void *v5; // [rsp+18h] [rbp-10h]

  if ( !lua_touserdatatagged(L, 1, dword_2A0D3F0) )
    luaL_typerrorL(L, 1, off_285A5A8);
  RBX::StringConverter<RBX::PhysicalProperties>::convertToString((int)&v2, v2, v3, (int)ptr, v5);
  RBX::Lua::lua_pushstring(L, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a320 | Name: _ZN3RBX3Lua6BridgeINS_10BrickColorEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::BrickColor>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a350 | Name: _ZN3RBX3Lua6BridgeINS_10BrickColorEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::BrickColor>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D510);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5D8);
  RBX::StringConverter<RBX::BrickColor>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a3e0 | Name: _ZN3RBX3Lua6BridgeIN3G3D15CoordinateFrameEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<G3D::CoordinateFrame>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a410 | Name: _ZN3RBX3Lua6BridgeIN3G3D15CoordinateFrameEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::CoordinateFrame>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  RBX::StringConverter<G3D::CoordinateFrame>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a4a0 | Name: _ZN3RBX3Lua6BridgeINS_5FacesEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Faces>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a4d0 | Name: _ZN3RBX3Lua6BridgeINS_5FacesEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Faces>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v7; // [rsp+0h] [rbp-28h] BYREF
  void *v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D530);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A600);
  RBX::StringConverter<RBX::Faces>::convertToString((int)&v7, (int)v1, v2, v3, v4, v5, v7, v8);
  RBX::Lua::lua_pushstring(L, (const std::string *)&v7);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a560 | Name: _ZN3RBX3Lua6BridgeINS_4AxesEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Axes>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a590 | Name: _ZN3RBX3Lua6BridgeINS_4AxesEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Axes>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v7; // [rsp+0h] [rbp-28h] BYREF
  void *v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D540);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A608);
  RBX::StringConverter<RBX::Axes>::convertToString((int)&v7, (int)v1, v2, v3, v4, v5, v7, v8);
  RBX::Lua::lua_pushstring(L, (const std::string *)&v7);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a620 | Name: _ZN3RBX3Lua6BridgeINS_6CellIDEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::CellID>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a6e0 | Name: _ZN3RBX3Lua6BridgeINS_8DateTimeEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::DateTime>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a710 | Name: _ZN3RBX3Lua6BridgeINS_8DateTimeEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::DateTime>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  char v7[8]; // [rsp+0h] [rbp-28h] BYREF
  int v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D3E0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E8);
  RBX::StringConverter<RBX::DateTime>::convertToString((int)v7, (int)v1, v2, v3, v4, v5, v7[0], v8, ptr);
  RBX::Lua::lua_pushstring(L, (const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a7a0 | Name: _ZN3RBX3Lua6BridgeINS_4UDimEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::UDim>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a7d0 | Name: _ZN3RBX3Lua6BridgeINS_4UDimEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::UDim>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  char v7[8]; // [rsp+0h] [rbp-28h] BYREF
  int v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D470);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F0);
  RBX::StringConverter<RBX::UDim>::convertToString((int)v7, (int)v1, v2, v3, v4, v5, v7[0], v8, ptr);
  RBX::Lua::lua_pushstring(L, (const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a860 | Name: _ZN3RBX3Lua6BridgeINS_5UDim2EE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::UDim2>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a920 | Name: _ZN3RBX3Lua6BridgeINS_7Region3EE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Region3>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118a950 | Name: _ZN3RBX3Lua6BridgeINS_7Region3EE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Region3>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  char v7[8]; // [rsp+0h] [rbp-28h] BYREF
  int v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D410);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A598);
  RBX::StringConverter<RBX::Region3>::convertToString((int)v7, (int)v1, v2, v3, v4, v5, v7[0], v8, ptr);
  RBX::Lua::lua_pushstring(L, (const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118a9e0 | Name: _ZN3RBX3Lua6BridgeINS_6RandomEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Random>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x118aa10 | Name: _ZN3RBX3Lua6BridgeINS_6RandomEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Random>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D560);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A658);
  RBX::StringConverter<RBX::Random>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x118aaa0 | Name: _ZN3RBX3Lua6BridgeINS_4AxesEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Axes>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::Axes>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1340),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Axes>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Axes>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::Axes>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Axes>::registerClassInner(L, &v1);
}


// Address: 0x118ab10 | Name: _ZN3RBX3Lua6BridgeINS_4AxesEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Axes>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::Axes>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A608);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A608);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118ada0 | Name: _ZN3RBX3Lua6BridgeINS_6CellIDEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::CellID>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::CellID>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1348),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::CellID>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::CellID>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::CellID>::on_eq);
  v1.toString = RBX::Lua::Bridge<RBX::CellID>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::CellID>::registerClassInner(L, &v1);
}


// Address: 0x118ae20 | Name: _ZN3RBX3Lua6BridgeINS_6CellIDEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::CellID>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::CellID>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A610);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A610);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118b0b0 | Name: _ZN3RBX3Lua6BridgeINS_8DateTimeEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::DateTime>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::DateTime>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1350),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::DateTime>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::DateTime>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::DateTime>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::DateTime>::registerClassInner(L, &v1);
}


// Address: 0x118b120 | Name: _ZN3RBX3Lua6BridgeINS_8DateTimeEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::DateTime>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::DateTime>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5E8);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5E8);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118b3b0 | Name: _ZN3RBX3Lua6BridgeINS_5FacesEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Faces>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::Faces>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1358),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Faces>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Faces>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::Faces>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Faces>::registerClassInner(L, &v1);
}


// Address: 0x118b420 | Name: _ZN3RBX3Lua6BridgeINS_5FacesEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Faces>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::Faces>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A600);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A600);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118b6b0 | Name: _ZN3RBX3Lua6BridgeINS_10BrickColorEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::BrickColor>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::BrickColor>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1360),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::BrickColor>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::BrickColor>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::BrickColor>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::BrickColor>::registerClassInner(L, &v1);
}


// Address: 0x118b720 | Name: _ZN3RBX3Lua6BridgeINS_10BrickColorEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::BrickColor>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::BrickColor>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5D8);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5D8);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118b9b0 | Name: _ZN3RBX3Lua6BridgeINS_7Region3EE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Region3>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::Region3>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1368),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Region3>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Region3>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::Region3>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Region3>::registerClassInner(L, &v1);
}


// Address: 0x118ba20 | Name: _ZN3RBX3Lua6BridgeINS_7Region3EE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Region3>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::Region3>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A598);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A598);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118bcb0 | Name: _ZN3RBX3Lua6BridgeINS_12Region3int16EE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Region3int16>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::Region3int16>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1370),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Region3int16>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Region3int16>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::Region3int16>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Region3int16>::registerClassInner(L, &v1);
}


// Address: 0x118bd20 | Name: _ZN3RBX3Lua6BridgeINS_12Region3int16EE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Region3int16>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::Region3int16>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5A0);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5A0);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118bfb0 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Color3EE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<G3D::Color3>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<G3D::Color3>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D1378),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Color3>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Color3>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<G3D::Color3>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<G3D::Color3>::registerClassInner(L, &v1);
}


// Address: 0x118c020 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Color3EE18registerClassInnerEP9lua_StateRKNS4_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<G3D::Color3>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<G3D::Color3>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A588);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A588);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118c2b0 | Name: _ZN3RBX3Lua6BridgeIN5boost13intrusive_ptrINS0_13WeakThreadRef4NodeEEEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node> >::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D1380),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_eq);
  v1.toString = RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::registerClassInner(L, &v1);
}


// Address: 0x118c330 | Name: _ZN3RBX3Lua6BridgeIN5boost13intrusive_ptrINS0_13WeakThreadRef4NodeEEEE18registerClassInnerEP9lua_StateRKNS7_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node> >::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::className);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::className);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118c5c0 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS2_8functionIFNS3_IKNS_10Reflection5TupleEEES8_EEEEEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::registerClass(
        lua_State *L)
{
  RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > >::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D1398),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_eq);
  v1.toString = RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::registerClassInner(
    L,
    &v1);
}


// Address: 0x118c640 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS2_8functionIFNS3_IKNS_10Reflection5TupleEEES8_EEEEEE18registerClassInnerEP9lua_StateRKNSC_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > >::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285AB38);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285AB38);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118c8d0 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS_8InstanceEEEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance> >::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128 *)&v1.index = _mm_movelh_ps(
                           (__m128)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_index,
                           (__m128)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_eq);
  v1.toString = RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::registerClassInner(L, &v1);
}


// Address: 0x118c940 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS_8InstanceEEEE18registerClassInnerEP9lua_StateRKNS6_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance> >::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118cbd0 | Name: _ZN3RBX3Lua6BridgeIN3rbx7signals10connectionEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<rbx::signals::connection>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<rbx::signals::connection>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D13D0),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<rbx::signals::connection>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<rbx::signals::connection>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<rbx::signals::connection>::on_eq);
  v1.toString = RBX::Lua::Bridge<rbx::signals::connection>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<rbx::signals::connection>::registerClassInner(L, &v1);
}


// Address: 0x118cc50 | Name: _ZN3RBX3Lua6BridgeIN3rbx7signals10connectionEE18registerClassInnerEP9lua_StateRKNS5_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<rbx::signals::connection>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<rbx::signals::connection>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A6B0);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A6B0);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118cee0 | Name: _ZN3RBX3Lua6BridgeINS0_7LibraryEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Lua::Library>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::Lua::Library>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D13E0),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::Library>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::Library>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::Library>::on_eq);
  v1.toString = RBX::Lua::Bridge<RBX::Lua::Library>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Lua::Library>::registerClassInner(L, &v1);
}


// Address: 0x118cf60 | Name: _ZN3RBX3Lua6BridgeINS0_7LibraryEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Lua::Library>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::Lua::Library>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A698);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A698);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118d1f0 | Name: _ZN3RBX3Lua6BridgeINS0_13EventInstanceEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Lua::EventInstance>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::Lua::EventInstance>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D13F0),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_eq);
  v1.toString = RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Lua::EventInstance>::registerClassInner(L, &v1);
}


// Address: 0x118d270 | Name: _ZN3RBX3Lua6BridgeINS0_13EventInstanceEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Lua::EventInstance>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::Lua::EventInstance>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A6A8);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A6A8);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118d500 | Name: _ZN3RBX3Lua6BridgeIPKNS0_18AllEnumDescriptorsEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<const RBX::Lua::AllEnumDescriptors *>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D1400),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_eq,
                         8);
  v1.toString = RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::registerClassInner(L, &v1);
}


// Address: 0x118d570 | Name: _ZN3RBX3Lua6BridgeIPKNS0_18AllEnumDescriptorsEE18registerClassInnerEP9lua_StateRKNS5_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<const RBX::Lua::AllEnumDescriptors *>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A670);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A670);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118d800 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptorEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<const RBX::Reflection::EnumDescriptor *>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1418),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_eq,
                         8);
  v1.toString = RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::registerClassInner(L, &v1);
}


// Address: 0x118d870 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptorEE18registerClassInnerEP9lua_StateRKNS6_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<const RBX::Reflection::EnumDescriptor *>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A678);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A678);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118db00 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptor4ItemEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<const RBX::Reflection::EnumDescriptor::Item *>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1430),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_eq,
                         8);
  v1.toString = RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::registerClassInner(L, &v1);
}


// Address: 0x118db70 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptor4ItemEE18registerClassInnerEP9lua_StateRKNS7_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<const RBX::Reflection::EnumDescriptor::Item *>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A680);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A680);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118de00 | Name: _ZN3RBX3Lua6BridgeINS_22NumberSequenceKeypointEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1448),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::on_eq,
                         8);
  v1.toString = RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::registerClassInner(L, &v1);
}


// Address: 0x118de70 | Name: _ZN3RBX3Lua6BridgeINS_22NumberSequenceKeypointEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A628);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A628);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118e100 | Name: _ZN3RBX3Lua6BridgeINS_21ColorSequenceKeypointEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1450),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::registerClassInner(L, &v1);
}


// Address: 0x118e170 | Name: _ZN3RBX3Lua6BridgeINS_21ColorSequenceKeypointEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A630);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A630);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118e400 | Name: _ZN3RBX3Lua6BridgeINS_14NumberSequenceEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::NumberSequence>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::NumberSequence>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1458),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::NumberSequence>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::NumberSequence>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::NumberSequence>::on_eq);
  v1.toString = RBX::Lua::Bridge<RBX::NumberSequence>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::NumberSequence>::registerClassInner(L, &v1);
}


// Address: 0x118e480 | Name: _ZN3RBX3Lua6BridgeINS_14NumberSequenceEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::NumberSequence>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::NumberSequence>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A618);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A618);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118e710 | Name: _ZN3RBX3Lua6BridgeINS_13ColorSequenceEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::ColorSequence>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::ColorSequence>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1460),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::ColorSequence>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::ColorSequence>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::ColorSequence>::on_eq);
  v1.toString = RBX::Lua::Bridge<RBX::ColorSequence>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::ColorSequence>::registerClassInner(L, &v1);
}


// Address: 0x118e790 | Name: _ZN3RBX3Lua6BridgeINS_13ColorSequenceEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::ColorSequence>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::ColorSequence>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A620);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A620);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118ea20 | Name: _ZN3RBX3Lua6BridgeINS_11NumberRangeEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::NumberRange>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::NumberRange>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1468),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::NumberRange>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::NumberRange>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::NumberRange>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::NumberRange>::registerClassInner(L, &v1);
}


// Address: 0x118ea90 | Name: _ZN3RBX3Lua6BridgeINS_11NumberRangeEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::NumberRange>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::NumberRange>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A638);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A638);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118ed20 | Name: _ZN3RBX3Lua6BridgeINS_18PhysicalPropertiesEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::PhysicalProperties>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::PhysicalProperties>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1470),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::PhysicalProperties>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::PhysicalProperties>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::PhysicalProperties>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::PhysicalProperties>::registerClassInner(L, &v1);
}


// Address: 0x118ed90 | Name: _ZN3RBX3Lua6BridgeINS_18PhysicalPropertiesEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::PhysicalProperties>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::PhysicalProperties>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5A8);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5A8);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118f020 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Rect2DEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<G3D::Rect2D>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<G3D::Rect2D>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1478),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Rect2D>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Rect2D>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<G3D::Rect2D>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<G3D::Rect2D>::registerClassInner(L, &v1);
}


// Address: 0x118f090 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Rect2DEE18registerClassInnerEP9lua_StateRKNS4_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<G3D::Rect2D>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<G3D::Rect2D>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5B0);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5B0);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118f320 | Name: _ZN3RBX3Lua6BridgeINS_9TweenInfoEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::TweenInfo>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::TweenInfo>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1480),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::TweenInfo>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::TweenInfo>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::TweenInfo>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::TweenInfo>::registerClassInner(L, &v1);
}


// Address: 0x118f390 | Name: _ZN3RBX3Lua6BridgeINS_9TweenInfoEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::TweenInfo>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::TweenInfo>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A640);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A640);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118f620 | Name: _ZN3RBX3Lua6BridgeINS_23DockWidgetPluginGuiInfoEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1488),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::on_eq,
                         8);
  v1.toString = RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::registerClassInner(L, &v1);
}


// Address: 0x118f690 | Name: _ZN3RBX3Lua6BridgeINS_23DockWidgetPluginGuiInfoEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A648);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A648);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118f920 | Name: _ZN3RBX3Lua6BridgeINS_10PluginDragEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::PluginDrag>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::PluginDrag>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D1490),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::PluginDrag>::on_newindex);
  *(__m128i *)&v1.gc = _mm_unpacklo_epi64(
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::PluginDrag>::on_gc,
                         (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::PluginDrag>::on_eq);
  v1.toString = RBX::Lua::Bridge<RBX::PluginDrag>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::PluginDrag>::registerClassInner(L, &v1);
}


// Address: 0x118f9a0 | Name: _ZN3RBX3Lua6BridgeINS_10PluginDragEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::PluginDrag>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::PluginDrag>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A650);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A650);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118fc30 | Name: _ZN3RBX3Lua6BridgeINS_6RandomEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::Random>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::Random>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D1498),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Random>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Random>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::Random>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Random>::registerClassInner(L, &v1);
}


// Address: 0x118fca0 | Name: _ZN3RBX3Lua6BridgeINS_6RandomEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::Random>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::Random>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A658);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A658);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x118ff30 | Name: _ZN3RBX3Lua6BridgeINS_12PathWaypointEE13registerClassEP9lua_State
void __fastcall RBX::Lua::Bridge<RBX::PathWaypoint>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::PathWaypoint>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D14A0),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::PathWaypoint>::on_newindex);
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::PathWaypoint>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::PathWaypoint>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::PathWaypoint>::registerClassInner(L, &v1);
}


// Address: 0x118ffa0 | Name: _ZN3RBX3Lua6BridgeINS_12PathWaypointEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::PathWaypoint>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::PathWaypoint>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A660);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A660);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1190230 | Name: _ZN3RBX3Lua6BridgeINS_6RbxRayEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::RbxRay>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::RbxRay>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A590);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A590);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11904c0 | Name: _ZN3RBX3Lua6BridgeINS_4UDimEE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::UDim>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::UDim>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5F0);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5F0);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1190750 | Name: _ZN3RBX3Lua6BridgeINS_5UDim2EE18registerClassInnerEP9lua_StateRKNS3_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<RBX::UDim2>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<RBX::UDim2>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5F8);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5F8);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11909e0 | Name: _ZN3RBX3Lua6BridgeIN3G3D15CoordinateFrameEE18registerClassInnerEP9lua_StateRKNS4_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<G3D::CoordinateFrame>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<G3D::CoordinateFrame>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5E0);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5E0);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1190c70 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector3EE18registerClassInnerEP9lua_StateRKNS4_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<G3D::Vector3>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<G3D::Vector3>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5B8);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5B8);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1190f00 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector3int16EE18registerClassInnerEP9lua_StateRKNS4_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<G3D::Vector3int16>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<G3D::Vector3int16>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5C0);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5C0);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1191190 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector2EE18registerClassInnerEP9lua_StateRKNS4_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<G3D::Vector2>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<G3D::Vector2>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5D0);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5D0);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1191420 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector2int16EE18registerClassInnerEP9lua_StateRKNS4_11MetaMethodsE
void __fastcall RBX::Lua::Bridge<G3D::Vector2int16>::registerClassInner(
        lua_State *L,
        const RBX::Lua::Bridge<G3D::Vector2int16>::MetaMethods *metaMethods)
{
  luaL_newmetatable(L, off_285A5C8);
  RBX::Lua::protect_metatable(L, -1);
  lua_pushstring(L, "__type");
  lua_pushstring(L, off_285A5C8);
  lua_settable(L, -3);
  if ( metaMethods->index )
  {
    lua_pushstring(L, "__index");
    lua_pushcclosure(L, metaMethods->index, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->newIndex )
  {
    lua_pushstring(L, "__newindex");
    lua_pushcclosure(L, metaMethods->newIndex, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->gc )
  {
    lua_pushstring(L, "__gc");
    lua_pushcclosure(L, metaMethods->gc, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->eq )
  {
    lua_pushstring(L, "__eq");
    lua_pushcclosure(L, metaMethods->eq, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->toString )
  {
    lua_pushstring(L, "__tostring");
    lua_pushcclosure(L, metaMethods->toString, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->namecall )
  {
    lua_pushstring(L, "__namecall");
    lua_pushcclosure(L, metaMethods->namecall, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->add )
  {
    lua_pushstring(L, "__add");
    lua_pushcclosure(L, metaMethods->add, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->sub )
  {
    lua_pushstring(L, "__sub");
    lua_pushcclosure(L, metaMethods->sub, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->mul )
  {
    lua_pushstring(L, "__mul");
    lua_pushcclosure(L, metaMethods->mul, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->div )
  {
    lua_pushstring(L, "__div");
    lua_pushcclosure(L, metaMethods->div, 0);
    lua_settable(L, -3);
  }
  if ( metaMethods->unm )
  {
    lua_pushstring(L, "__unm");
    lua_pushcclosure(L, metaMethods->unm, 0);
    lua_settable(L, -3);
  }
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11916b0 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS0_18AllEnumDescriptorsEE13registerClassEP9lua_State
void __fastcall RBX::Lua::SingletonBridge<RBX::Lua::AllEnumDescriptors const*>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<const RBX::Lua::AllEnumDescriptors *>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)&off_29D1400),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_newindex);
  *(_OWORD *)&v1.gc = 0;
  v1.toString = RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::registerClassInner(L, &v1);
}


// Address: 0x1191710 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS0_18AllEnumDescriptorsEE20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::SingletonBridge<RBX::Lua::AllEnumDescriptors const*>::registerClassLibrary(lua_State *L)
{
  lua_pushlightuserdata(L, RBX::Lua::SingletonBridge<RBX::Lua::AllEnumDescriptors const*>::push);
  lua_createtable(L, 0, 0);
  lua_rawset(L, -10000);
}


// Address: 0x1191740 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS0_18AllEnumDescriptorsEE4pushEP9lua_StateS4_
void __fastcall RBX::Lua::SingletonBridge<RBX::Lua::AllEnumDescriptors const*>::push(
        lua_State *L,
        const RBX::Lua::AllEnumDescriptors *item)
{
  const char *v2; // r15
  _QWORD *v3; // r12

  lua_pushlightuserdata(L, RBX::Lua::SingletonBridge<RBX::Lua::AllEnumDescriptors const*>::push);
  lua_rawget(L, -10000);
  lua_pushlightuserdata(L, (void *)item);
  lua_rawget(L, -2);
  if ( !lua_type(L, -1) )
  {
    lua_settop(L, -2);
    v2 = off_285A670;
    v3 = lua_newuserdata(L, 8u, dword_2A0DF78);
    lua_getfield(L, -10000, v2);
    lua_setmetatable(L, -2);
    *v3 = item;
    lua_pushlightuserdata(L, (void *)item);
    lua_pushvalue(L, -2);
    lua_rawset(L, -4);
  }
  lua_remove(L, -2);
}


// Address: 0x1191820 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS_10Reflection14EnumDescriptorEE13registerClassEP9lua_State
void __fastcall RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<const RBX::Reflection::EnumDescriptor *>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1418),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_newindex);
  *(_OWORD *)&v1.gc = 0;
  v1.toString = RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::registerClassInner(L, &v1);
}


// Address: 0x1191880 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS_10Reflection14EnumDescriptorEE20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::registerClassLibrary(lua_State *L)
{
  lua_pushlightuserdata(L, RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::push);
  lua_createtable(L, 0, 0);
  lua_rawset(L, -10000);
}


// Address: 0x11918b0 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS_10Reflection14EnumDescriptorEE4pushEP9lua_StateS5_
void __fastcall RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::push(
        lua_State *L,
        const RBX::Reflection::EnumDescriptor *item)
{
  const char *v2; // r15
  _QWORD *v3; // r12

  lua_pushlightuserdata(L, RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor const*>::push);
  lua_rawget(L, -10000);
  lua_pushlightuserdata(L, item);
  lua_rawget(L, -2);
  if ( !lua_type(L, -1) )
  {
    lua_settop(L, -2);
    v2 = off_285A678;
    v3 = lua_newuserdata(L, 8u, dword_2A0DF88);
    lua_getfield(L, -10000, v2);
    lua_setmetatable(L, -2);
    *v3 = item;
    lua_pushlightuserdata(L, item);
    lua_pushvalue(L, -2);
    lua_rawset(L, -4);
  }
  lua_remove(L, -2);
}


// Address: 0x1191990 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS_10Reflection14EnumDescriptor4ItemEE13registerClassEP9lua_State
void __fastcall RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<const RBX::Reflection::EnumDescriptor::Item *>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            _mm_loadl_epi64((const __m128i *)off_29D1430),
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_newindex);
  *(_OWORD *)&v1.gc = 0;
  v1.toString = RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_tostring;
  memset(&v1.namecall, 0, 48);
  RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::registerClassInner(L, &v1);
}


// Address: 0x11919f0 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS_10Reflection14EnumDescriptor4ItemEE20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::registerClassLibrary(
        lua_State *L)
{
  lua_pushlightuserdata(L, RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push);
  lua_createtable(L, 0, 0);
  lua_rawset(L, -10000);
}


// Address: 0x1191a20 | Name: _ZN3RBX3Lua15SingletonBridgeIPKNS_10Reflection14EnumDescriptor4ItemEE4pushEP9lua_StateS6_
void __fastcall RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(
        lua_State *L,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  const char *v2; // r15
  _QWORD *v3; // r12

  lua_pushlightuserdata(L, RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push);
  lua_rawget(L, -10000);
  lua_pushlightuserdata(L, (void *)item);
  lua_rawget(L, -2);
  if ( !lua_type(L, -1) )
  {
    lua_settop(L, -2);
    v2 = off_285A680;
    v3 = lua_newuserdata(L, 8u, dword_29D54E0);
    lua_getfield(L, -10000, v2);
    lua_setmetatable(L, -2);
    *v3 = item;
    lua_pushlightuserdata(L, (void *)item);
    lua_pushvalue(L, -2);
    lua_rawset(L, -4);
  }
  lua_remove(L, -2);
}


// Address: 0x1191ed0 | Name: _ZN3RBX3Lua6BridgeINS_12Region3int16EE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Region3int16>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1191fc0 | Name: _ZN3RBX3Lua6BridgeINS_12Region3int16EE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Region3int16>::on_tostring(lua_State *L)
{
  void *v1; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  char v7[8]; // [rsp+0h] [rbp-28h] BYREF
  int v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D420);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5A0);
  RBX::StringConverter<RBX::Region3int16>::convertToString((int)v7, (int)v1, v2, v3, v4, v5, v7[0], v8, ptr);
  RBX::Lua::lua_pushstring(L, (const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1192050 | Name: _ZN3RBX3Lua6BridgeIN5boost13intrusive_ptrINS0_13WeakThreadRef4NodeEEEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_newindex(
        lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1192170 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS2_8functionIFNS3_IKNS_10Reflection5TupleEEES8_EEEEEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_newindex(
        lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x11923a0 | Name: _ZN3RBX3Lua6BridgeIN3rbx7signals10connectionEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<rbx::signals::connection>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x11924b0 | Name: _ZN3RBX3Lua6BridgeINS0_7LibraryEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Lua::Library>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1192660 | Name: _ZN3RBX3Lua6BridgeINS0_7LibraryEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::Library>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0DF68);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A698);
  RBX::StringConverter<RBX::Lua::Library>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x11926f0 | Name: _ZN3RBX3Lua6BridgeINS0_13EventInstanceEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1192930 | Name: _ZN3RBX3Lua6BridgeIPKNS0_18AllEnumDescriptorsEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x11929f0 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptorEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1192ab0 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptor4ItemEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1192b70 | Name: _ZN3RBX3Lua6BridgeINS_22NumberSequenceKeypointEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1192cc0 | Name: _ZN3RBX3Lua6BridgeINS_21ColorSequenceKeypointEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1192e10 | Name: _ZN3RBX3Lua6BridgeINS_14NumberSequenceEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::NumberSequence>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1192f20 | Name: _ZN3RBX3Lua6BridgeINS_14NumberSequenceEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberSequence>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D490);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A618);
  RBX::StringConverter<RBX::NumberSequence>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1192fb0 | Name: _ZN3RBX3Lua6BridgeINS_13ColorSequenceEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::ColorSequence>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x11930c0 | Name: _ZN3RBX3Lua6BridgeINS_13ColorSequenceEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::ColorSequence>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D4A0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A620);
  RBX::StringConverter<RBX::ColorSequence>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1193150 | Name: _ZN3RBX3Lua6BridgeINS_11NumberRangeEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::NumberRange>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1193220 | Name: _ZN3RBX3Lua6BridgeINS_11NumberRangeEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberRange>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D4D0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A638);
  RBX::StringConverter<RBX::NumberRange>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1193440 | Name: _ZN3RBX3Lua6BridgeINS_9TweenInfoEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::TweenInfo>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1193540 | Name: _ZN3RBX3Lua6BridgeINS_9TweenInfoEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::TweenInfo>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D4E0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A640);
  RBX::StringConverter<RBX::TweenInfo>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x11935d0 | Name: _ZN3RBX3Lua6BridgeINS_23DockWidgetPluginGuiInfoEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x11936c0 | Name: _ZN3RBX3Lua6BridgeINS_23DockWidgetPluginGuiInfoEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D4F0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A648);
  RBX::StringConverter<RBX::DockWidgetPluginGuiInfo>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1193750 | Name: _ZN3RBX3Lua6BridgeINS_10PluginDragEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::PluginDrag>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1193870 | Name: _ZN3RBX3Lua6BridgeINS_10PluginDragEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PluginDrag>::on_tostring(lua_State *L)
{
  void *v1; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D550);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A650);
  RBX::StringConverter<RBX::PluginDrag>::convertToString(v3, v1);
  RBX::Lua::lua_pushstring(L, (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1193900 | Name: _ZN3RBX3Lua6BridgeINS_12PathWaypointEE11on_newindexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<RBX::PathWaypoint>::on_newindex(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s cannot be assigned to", v1);
}


// Address: 0x1193a50 | Name: _GLOBAL__sub_I_LuaBridge.cpp
void __cdecl GLOBAL__sub_I_LuaBridge_cpp()
{
  qword_2A0DF20 = (__int64)boost::system::generic_category();
  qword_2A0DF28 = (__int64)boost::system::generic_category();
  qword_2A0DF30 = (__int64)boost::system::system_category();
}


