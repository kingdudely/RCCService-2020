// Address: 0x1175f00 | Name: _ZN3RBX3Lua17safe_lua_tostringEP9lua_Statei
const char *__fastcall RBX::Lua::safe_lua_tostring(lua_State *L, int idx)
{
  const char *result; // rax

  result = lua_tolstring(L, idx, 0);
  if ( !result )
    return (const char *)&uri_string;
  return result;
}


// Address: 0x1175f20 | Name: _ZN3RBX3Lua22throwable_lua_tostringEP9lua_Statei
const char *__fastcall RBX::Lua::throwable_lua_tostring(lua_State *L, int idx)
{
  size_t v2; // rax
  const char *result; // rax
  size_t v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v2;
  result = luaL_checklstring(L, idx, &v4);
  if ( v4 >= 0x30D40 )
    RBX::throw_runtime_error("String too long");
  return result;
}


// Address: 0x1175f80 | Name: _ZN3RBX3Lua14lua_resetstackEP9lua_Statei
void __fastcall RBX::Lua::lua_resetstack(lua_State *L, int idx)
{
  if ( lua_gettop(L) > idx )
    luaF_close(L, &L->base[idx]);
  lua_settop(L, idx);
}


// Address: 0x1175fc0 | Name: _ZN3RBX3Lua11lua_tofloatEP9lua_Statei
float __fastcall RBX::Lua::lua_tofloat(lua_State *L, int idx)
{
  double v2; // xmm0_8

  v2 = lua_tonumberx(L, idx, 0);
  if ( v2 >= INFINITY )
    return INFINITY;
  if ( v2 <= -INFINITY )
    return -INFINITY;
  if ( v2 > 3.402823466385289e38 )
    return 3.4028235e38;
  if ( v2 >= -3.402823466385289e38 )
    return v2;
  return -3.4028235e38;
}


// Address: 0x1176030 | Name: _ZN3RBX3Lua12Color3Bridge9newColor3EP9lua_State
int __fastcall RBX::Lua::Color3Bridge::newColor3(lua_State *L)
{
  int v1; // eax
  int v2; // r14d
  int v3; // r15d
  __int64 v4; // rbp
  __int64 v5; // rbx
  double v6; // xmm0_8
  float v7; // xmm1_4
  int v8; // r14d
  int v9; // eax
  int v10; // ecx
  _DWORD *v11; // rax
  _BYTE v13[4]; // [rsp+8h] [rbp-40h] BYREF
  _DWORD v14[15]; // [rsp+Ch] [rbp-3Ch]

  v1 = lua_gettop(L);
  v2 = v1;
  v3 = 3;
  if ( v1 < 4 )
    v3 = v1;
  if ( v1 > 0 )
  {
    v4 = 0;
    do
    {
      v5 = v4++;
      v6 = lua_tonumberx(L, v4, 0);
      v7 = INFINITY;
      if ( v6 < INFINITY )
      {
        v7 = -INFINITY;
        if ( v6 > -INFINITY )
        {
          v7 = 3.4028235e38;
          if ( v6 <= 3.402823466385289e38 )
          {
            v7 = -3.4028235e38;
            if ( v6 >= -3.402823466385289e38 )
              v7 = v6;
          }
        }
      }
      *(float *)&v14[v5] = v7;
    }
    while ( v4 < v3 );
  }
  if ( v2 <= 2 )
  {
    v8 = ~v2;
    v9 = -4;
    if ( v8 > -5 )
      v9 = v8;
    v10 = 2;
    if ( v3 > 1 )
      v10 = v3;
    memset(&v13[4 * v3 + 4], 0, 4LL * (unsigned int)(v9 + v10 + 1) + 4);
  }
  v11 = RBX::Lua::allocUserData(L, off_285A588, 0xCu, dword_29F1EA4);
  *v11 = v14[0];
  v11[1] = v14[1];
  v11[2] = v14[2];
  return 1;
}


// Address: 0x1176180 | Name: _ZN3RBX3Lua12Color3Bridge16newColor3FromRGBEP9lua_State
int __fastcall RBX::Lua::Color3Bridge::newColor3FromRGB(lua_State *L)
{
  int v1; // eax
  int v2; // r14d
  int v3; // r15d
  __int64 v4; // rbp
  __int64 v5; // rbx
  double v6; // xmm0_8
  float v7; // xmm1_4
  int v8; // r14d
  int v9; // eax
  int v10; // ecx
  _DWORD *v11; // rax
  _BYTE v13[4]; // [rsp+8h] [rbp-40h] BYREF
  _DWORD v14[15]; // [rsp+Ch] [rbp-3Ch]

  v1 = lua_gettop(L);
  v2 = v1;
  v3 = 3;
  if ( v1 < 4 )
    v3 = v1;
  if ( v1 > 0 )
  {
    v4 = 0;
    do
    {
      v5 = v4++;
      v6 = lua_tonumberx(L, v4, 0);
      v7 = INFINITY;
      if ( v6 < INFINITY )
      {
        v7 = -INFINITY;
        if ( v6 > -INFINITY )
        {
          v7 = 3.4028235e38;
          if ( v6 <= 3.402823466385289e38 )
          {
            v7 = -3.4028235e38;
            if ( v6 >= -3.402823466385289e38 )
              v7 = v6;
          }
        }
      }
      *(float *)&v14[v5] = v7 / 255.0;
    }
    while ( v4 < v3 );
  }
  if ( v2 <= 2 )
  {
    v8 = ~v2;
    v9 = -4;
    if ( v8 > -5 )
      v9 = v8;
    v10 = 2;
    if ( v3 > 1 )
      v10 = v3;
    memset(&v13[4 * v3 + 4], 0, 4LL * (unsigned int)(v9 + v10 + 1) + 4);
  }
  v11 = RBX::Lua::allocUserData(L, off_285A588, 0xCu, dword_29F1EA4);
  *v11 = v14[0];
  v11[1] = v14[1];
  v11[2] = v14[2];
  return 1;
}


// Address: 0x11762d0 | Name: _ZN3RBX3Lua12Color3Bridge11color3ToHSVEP9lua_State
int __fastcall RBX::Lua::Color3Bridge::color3ToHSV(lua_State *L)
{
  __m128 v1; // xmm0
  lua_Number v2; // xmm1_8
  G3D::Color3 *v3; // rax
  G3D::Color3 _rgb; // [rsp+10h] [rbp-28h] BYREF
  __m128 v6; // [rsp+20h] [rbp-18h]
  G3D::Vector3 v7; // 0:kr00_12.12

  if ( lua_gettop(L) <= 0 )
    RBX::throw_runtime_error("Color3.toHSV requires a Color3 argument");
  v3 = (G3D::Color3 *)lua_touserdatatagged(L, 1, dword_29F1EA4);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A588);
  _rgb = *v3;
  v7 = G3D::Color3::toHSV(&_rgb);
  v1.m128_i32[0] = LODWORD(v7.x);
  v1.m128_i32[1] = LODWORD(v7.y);
  *(float *)&v2 = v7.z;
  v6 = v1;
  lua_pushnumber(L, v7.x, v2);
  lua_pushnumber(L, _mm_shuffle_ps(v6, v6, 229).m128_f32[0], v2);
  lua_pushnumber(L, v7.z, v2);
  return 3;
}


// Address: 0x1176380 | Name: _ZN3RBX3Lua12Color3Bridge16newColor3FromHSVEP9lua_State
int __fastcall RBX::Lua::Color3Bridge::newColor3FromHSV(lua_State *L)
{
  double v1; // xmm0_8
  float v2; // xmm1_4
  double v3; // xmm0_8
  float v4; // xmm1_4
  double v5; // xmm0_8
  float v6; // xmm1_4
  __m128 v7; // xmm0
  _DWORD *v8; // rax
  float v10; // [rsp+Ch] [rbp-4Ch]
  G3D::Vector3 _hsv; // [rsp+10h] [rbp-48h] BYREF
  __m128 v12; // [rsp+20h] [rbp-38h]
  __m128 v13; // [rsp+30h] [rbp-28h]
  G3D::Color3 v14; // 0:kr00_12.12

  if ( lua_gettop(L) < 3 )
    RBX::throw_runtime_error("Color3.fromHSV requires three arguments");
  v1 = lua_tonumberx(L, 1, 0);
  v2 = INFINITY;
  if ( v1 < INFINITY )
  {
    if ( v1 > -INFINITY )
    {
      if ( v1 <= 3.402823466385289e38 )
      {
        if ( v1 >= -3.402823466385289e38 )
          v2 = v1;
        else
          v2 = -3.4028235e38;
      }
      else
      {
        v2 = 3.4028235e38;
      }
    }
    else
    {
      v2 = -INFINITY;
    }
  }
  v10 = v2;
  v3 = lua_tonumberx(L, 2, 0);
  v4 = INFINITY;
  if ( v3 < INFINITY )
  {
    if ( v3 > -INFINITY )
    {
      if ( v3 <= 3.402823466385289e38 )
      {
        if ( v3 >= -3.402823466385289e38 )
          v4 = v3;
        else
          v4 = -3.4028235e38;
      }
      else
      {
        v4 = 3.4028235e38;
      }
    }
    else
    {
      v4 = -INFINITY;
    }
  }
  v12.m128_f32[0] = v4;
  v5 = lua_tonumberx(L, 3, 0);
  v6 = INFINITY;
  if ( v5 < INFINITY )
  {
    if ( v5 > -INFINITY )
    {
      if ( v5 <= 3.402823466385289e38 )
      {
        if ( v5 >= -3.402823466385289e38 )
          v6 = v5;
        else
          v6 = -3.4028235e38;
      }
      else
      {
        v6 = 3.4028235e38;
      }
    }
    else
    {
      v6 = -INFINITY;
    }
  }
  _hsv.x = v10;
  v7 = (__m128)v12.m128_u32[0];
  LODWORD(_hsv.y) = v12.m128_i32[0];
  _hsv.z = v6;
  v14 = G3D::Color3::fromHSV(&_hsv);
  v7.m128_i32[0] = LODWORD(v14.r);
  v7.m128_i32[1] = LODWORD(v14.g);
  v12 = v7;
  v13 = _mm_shuffle_ps(v7, v7, 77);
  v8 = RBX::Lua::allocUserData(L, off_285A588, 0xCu, dword_29F1EA4);
  *v8 = v12.m128_i32[0];
  v8[1] = v13.m128_i32[0];
  v8[2] = LODWORD(v14.b);
  return 1;
}


// Address: 0x1176590 | Name: _ZN3RBX3Lua12Color3Bridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::Color3Bridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A588, &stru_289CC90);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11765d0 | Name: _ZN3RBX3Lua12Color3Bridge13registerClassEP9lua_State
void __fastcall RBX::Lua::Color3Bridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<G3D::Color3>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Color3>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D1238));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Color3>::on_eq, 8);
  metaMethods.toString = RBX::Lua::Bridge<G3D::Color3>::on_tostring;
  memset(&metaMethods.add, 0, 40);
  metaMethods.namecall = RBX::Lua::NamecallAtomicBridge<G3D::Color3>::on_namecall;
  RBX::Lua::Bridge<G3D::Color3>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289CCE0;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<G3D::Color3>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<G3D::Color3>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0D8D0,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x1176670 | Name: _ZN3RBX3Lua12Color3Bridge10pushColor3EP9lua_StateRKN3G3D6Color3E
void __fastcall RBX::Lua::Color3Bridge::pushColor3(lua_State *L, const G3D::Color3 *color)
{
  __int64 v2; // rbx
  float b; // ebp
  float *v4; // rax

  v2 = *(_QWORD *)&color->r;
  b = color->b;
  v4 = (float *)RBX::Lua::allocUserData(L, off_285A588, 0xCu, dword_29F1EA4);
  *(_QWORD *)v4 = v2;
  v4[2] = b;
}


// Address: 0x11766a0 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Color3EE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Color3>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  float *v2; // rax
  float *v3; // r14
  const char *v4; // rbx
  float v6; // xmm0_4

  v2 = (float *)lua_touserdatatagged(L, 1, dword_29F1EA4);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A588);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, "r") || !strcmp(v4, "R") )
  {
    v6 = *v3;
  }
  else if ( !strcmp(v4, "g") || !strcmp(v4, "G") )
  {
    v6 = v3[1];
  }
  else
  {
    if ( strcmp(v4, "b") && strcmp(v4, "B") )
      return RBX::Lua::NamecallAtomicBridge<G3D::Color3>::pushExportedFunction(L);
    v6 = v3[2];
  }
  lua_pushnumber(L, v6, v1);
  return 1;
}


// Address: 0x11767a0 | Name: _ZN3RBX3Lua12RbxRayBridge9newRbxRayEP9lua_State
int __fastcall RBX::Lua::RbxRayBridge::newRbxRay(lua_State *L)
{
  int v1; // eax
  int v2; // ebp
  int *v3; // rax
  int *v4; // rax
  _DWORD *v5; // rax
  int v7; // [rsp+0h] [rbp-28h]
  int v8; // [rsp+4h] [rbp-24h]
  int v9; // [rsp+8h] [rbp-20h]
  int v10; // [rsp+Ch] [rbp-1Ch]
  int v11; // [rsp+10h] [rbp-18h]
  int v12; // [rsp+14h] [rbp-14h]

  v1 = lua_gettop(L);
  v12 = 0;
  if ( v1 <= 0 )
  {
    v11 = 0;
    v10 = 0;
    v9 = 0;
LABEL_7:
    v8 = 0;
    v7 = 0;
    goto LABEL_8;
  }
  v2 = v1;
  v3 = (int *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v9 = *v3;
  v10 = v3[1];
  v11 = v3[2];
  if ( v2 < 2 )
    goto LABEL_7;
  v4 = (int *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v4 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v7 = *v4;
  v8 = v4[1];
  v12 = v4[2];
LABEL_8:
  v5 = RBX::Lua::allocUserData(L, off_285A590, 0x18u, dword_2A0D440);
  *v5 = v9;
  v5[1] = v10;
  v5[2] = v11;
  v5[3] = v7;
  v5[4] = v8;
  v5[5] = v12;
  return 1;
}


// Address: 0x1176900 | Name: _ZN3RBX3Lua12RbxRayBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::RbxRayBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A590, &stru_289CD10);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1176940 | Name: _ZN3RBX3Lua12RbxRayBridge13registerClassEP9lua_State
void __fastcall RBX::Lua::RbxRayBridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<RBX::RbxRay>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::RbxRay>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D1248));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::RbxRay>::on_eq, 8);
  metaMethods.toString = RBX::Lua::Bridge<RBX::RbxRay>::on_tostring;
  memset(&metaMethods.add, 0, 40);
  metaMethods.namecall = RBX::Lua::NamecallAtomicBridge<RBX::RbxRay>::on_namecall;
  RBX::Lua::Bridge<RBX::RbxRay>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289CD30;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<RBX::RbxRay>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<RBX::RbxRay>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0D8D4,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x11769e0 | Name: _ZN3RBX3Lua6BridgeINS_6RbxRayEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::RbxRay>::on_index(lua_State *L)
{
  char *v1; // rax
  char *v2; // r15
  const char *v3; // rbx
  __int64 v5; // rbx
  int v6; // ebp
  __m128 v7; // xmm0
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm1_4
  __m128 v11; // xmm2
  char *v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // [rsp+10h] [rbp-48h]
  int v15; // [rsp+18h] [rbp-40h]

  v1 = (char *)lua_touserdatatagged(L, 1, dword_2A0D440);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A590);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "Origin") )
  {
    v5 = *(_QWORD *)v2;
    v6 = *((_DWORD *)v2 + 2);
LABEL_10:
    v13 = RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    *(_QWORD *)v13 = v5;
    v13[2] = v6;
    return 1;
  }
  if ( !strcmp(v3, "Direction") )
  {
    v5 = *(_QWORD *)(v2 + 12);
    v6 = *((_DWORD *)v2 + 5);
    goto LABEL_10;
  }
  if ( strcmp(v3, "unit") && strcmp(v3, "Unit") )
    return RBX::Lua::NamecallAtomicBridge<RBX::RbxRay>::pushExportedFunction(L);
  v7 = (__m128)*(unsigned __int64 *)(v2 + 12);
  v8 = *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32;
  v9 = *((float *)v2 + 5);
  v10 = fsqrt((float)(v9 * v9) + (float)((float)(v8 * v8) + (float)(v7.m128_f32[0] * v7.m128_f32[0])));
  v11 = (__m128)0x3F800000u;
  v11.m128_f32[0] = 1.0 / v10;
  v15 = *((_DWORD *)v2 + 2);
  v14 = *(_QWORD *)v2;
  v12 = (char *)RBX::Lua::allocUserData(L, off_285A590, 0x18u, dword_2A0D440);
  *((_DWORD *)v12 + 2) = v15;
  *(_QWORD *)v12 = v14;
  _mm_storel_ps((double *)(v12 + 12), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v7));
  *((float *)v12 + 5) = v9 * (float)(1.0 / v10);
  return 1;
}


// Address: 0x1176b80 | Name: _ZN3RBX3Lua13Region3Bridge10newRegion3EP9lua_State
int __fastcall RBX::Lua::Region3Bridge::newRegion3(lua_State *L)
{
  int v1; // r14d
  __int64 v2; // rax
  __int64 v3; // r13
  __int128 *p_min; // r12
  __int64 v5; // rbp
  __int64 v6; // rbx
  _DWORD *v7; // rax
  int v8; // r14d
  int v9; // ecx
  int v10; // edx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  _BYTE s[4]; // [rsp+4h] [rbp-E4h] BYREF
  __int64 v16; // [rsp+8h] [rbp-E0h]
  __int128 min; // [rsp+10h] [rbp-D8h] BYREF
  __int64 max_4; // [rsp+20h] [rbp-C8h]
  RBX::Region3 v19; // [rsp+30h] [rbp-B8h]
  RBX::Region3 v20; // [rsp+78h] [rbp-70h] BYREF

  min = 0;
  max_4 = 0;
  v1 = lua_gettop(L);
  v2 = 2;
  if ( v1 < 3 )
    v2 = (unsigned int)v1;
  v16 = v2;
  if ( v1 > 0 )
  {
    v3 = (int)v16;
    p_min = &min;
    v5 = 0;
    do
    {
      v6 = v5 + 1;
      v7 = lua_touserdatatagged(L, (int)v5 + 1, dword_2A07C2C);
      if ( !v7 )
        luaL_typerrorL(L, v5 + 1, off_285A5B8);
      *((_DWORD *)p_min + 2) = v7[2];
      *(_QWORD *)p_min = *(_QWORD *)v7;
      p_min = (__int128 *)((char *)p_min + 12);
      ++v5;
    }
    while ( v6 < v3 );
  }
  if ( v1 <= 1 )
  {
    v8 = ~v1;
    v9 = -3;
    if ( v8 > -4 )
      v9 = v8;
    v10 = 1;
    if ( (int)v16 > 0 )
      v10 = v16;
    memset(&s[12 * (int)v16 + 12], 0, 12LL * (unsigned int)(v9 + v10 + 1) + 12);
  }
  RBX::Region3::Region3(&v20, (const RBX::Vector3 *)&min, (const RBX::Vector3 *)&min + 1);
  v19 = v20;
  v11 = RBX::Lua::allocUserData(L, off_285A598, 0x3Cu, dword_2A0D410);
  v12 = *(_OWORD *)&v19.cframe.rotation.elt[1][1];
  v13 = *(_OWORD *)&v19.cframe.rotation.elt[2][2];
  *v11 = *(_OWORD *)&v19.cframe.rotation.elt[0][0];
  v11[1] = v12;
  v11[2] = v13;
  *(_OWORD *)((char *)v11 + 44) = *(_OWORD *)&v19.cframe.translation.z;
  return 1;
}


// Address: 0x1176d10 | Name: _ZN3RBX3Lua13Region3Bridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::Region3Bridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A598, &stru_289CD60);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1176d50 | Name: _ZN3RBX3Lua13Region3Bridge13registerClassEP9lua_State
void __fastcall RBX::Lua::Region3Bridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<RBX::Region3>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Region3>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D1258));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Region3>::on_eq, 8);
  metaMethods.toString = RBX::Lua::Bridge<RBX::Region3>::on_tostring;
  memset(&metaMethods.add, 0, 40);
  metaMethods.namecall = RBX::Lua::NamecallAtomicBridge<RBX::Region3>::on_namecall;
  RBX::Lua::Bridge<RBX::Region3>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289CD80;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<RBX::Region3>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<RBX::Region3>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0D8D8,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x1176df0 | Name: _ZN3RBX3Lua13Region3Bridge12expandToGridERKNS_7Region3Ef
RBX::Lua::Region3Bridge *__fastcall RBX::Lua::Region3Bridge::expandToGrid(
        RBX::Lua::Region3Bridge *this,
        const RBX::Region3 *a2,
        float a3,
        float a4)
{
  bool isNanInf; // al
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  float x; // [rsp+10h] [rbp-68h]
  float v11; // [rsp+14h] [rbp-64h]
  RBX::Vector3 max; // [rsp+20h] [rbp-58h] BYREF
  RBX::Vector3 min; // [rsp+30h] [rbp-48h] BYREF
  __m128 v14; // [rsp+40h] [rbp-38h]
  __m128 v15; // [rsp+50h] [rbp-28h]
  RBX::Vector3 v16; // 0:kr00_12.12
  RBX::Vector3 v17; // 0:kr14_12.12

  isNanInf = RBX::Math::isNanInf(a4);
  v5 = 0;
  if ( a3 <= 0.0 || isNanInf )
    RBX::throw_runtime_error("Resolution has to be a positive number");
  v16 = RBX::Region3::minPos(a2);
  v5.m128_i32[0] = LODWORD(v16.x);
  v5.m128_i32[1] = LODWORD(v16.y);
  v6 = _mm_shuffle_ps(v5, v5, 229);
  v6.m128_f32[0] = v6.m128_f32[0] * (float)(1.0 / a3);
  v14 = v6;
  v17 = RBX::Region3::maxPos(a2);
  v6.m128_i32[0] = LODWORD(v17.x);
  v6.m128_i32[1] = LODWORD(v17.y);
  v7 = _mm_shuffle_ps(v6, v6, 229);
  v7.m128_f32[0] = v7.m128_f32[0] * (float)(1.0 / a3);
  v15 = v7;
  x = floorf((float)(1.0 / a3) * v16.x) * a3;
  v14.m128_f32[0] = floorf(v14.m128_f32[0]) * a3;
  min.x = x;
  LODWORD(min.y) = v14.m128_i32[0];
  min.z = floorf(v16.z * (float)(1.0 / a3)) * a3;
  v11 = ceilf((float)(1.0 / a3) * v17.x) * a3;
  v15.m128_f32[0] = ceilf(v15.m128_f32[0]) * a3;
  max.x = v11;
  LODWORD(max.y) = v15.m128_i32[0];
  max.z = ceilf((float)(1.0 / a3) * v17.z) * a3;
  RBX::Region3::Region3((RBX::Region3 *)this, &min, &max);
  return this;
}


// Address: 0x1176f80 | Name: _ZN3RBX3Lua6BridgeINS_7Region3EE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Region3>::on_index(lua_State *L)
{
  _OWORD *v1; // rax
  _OWORD *v2; // r15
  const char *v3; // rbx
  _OWORD *v5; // rax
  __int64 v6; // rbx
  int v7; // ebp
  _DWORD *v8; // rax
  __int128 v9; // [rsp+0h] [rbp-58h]
  __int128 v10; // [rsp+10h] [rbp-48h]
  __int128 v11; // [rsp+20h] [rbp-38h]

  v1 = lua_touserdatatagged(L, 1, dword_2A0D410);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A598);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "CFrame") )
  {
    v11 = v2[2];
    v10 = v2[1];
    v9 = *v2;
    v5 = RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
    *v5 = v9;
    v5[1] = v10;
    v5[2] = v11;
  }
  else
  {
    if ( strcmp(v3, "Size") )
      return RBX::Lua::NamecallAtomicBridge<RBX::Region3>::pushExportedFunction(L);
    v6 = *((_QWORD *)v2 + 6);
    v7 = *((_DWORD *)v2 + 14);
    v8 = RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    *(_QWORD *)v8 = v6;
    v8[2] = v7;
  }
  return 1;
}


// Address: 0x1177090 | Name: _ZN3RBX3Lua18Region3int16Bridge15newRegion3int16EP9lua_State
int __fastcall RBX::Lua::Region3int16Bridge::newRegion3int16(lua_State *L)
{
  int v1; // r14d
  __int64 v2; // rax
  __int64 v3; // r13
  __int64 *v4; // r12
  __int64 v5; // rbp
  __int64 v6; // rbx
  _WORD *v7; // rax
  int v8; // r14d
  int v9; // ecx
  int v10; // edx
  __int64 v11; // rbx
  int v12; // ebp
  _DWORD *v13; // rax
  _WORD s[3]; // [rsp+0h] [rbp-4Eh] BYREF
  __int64 v16; // [rsp+6h] [rbp-48h] BYREF
  int v17; // [rsp+Eh] [rbp-40h]
  __int64 v18; // [rsp+16h] [rbp-38h]

  v17 = 0;
  v16 = 0;
  v1 = lua_gettop(L);
  v2 = 2;
  if ( v1 < 3 )
    v2 = (unsigned int)v1;
  v18 = v2;
  if ( v1 > 0 )
  {
    v3 = (int)v18;
    v4 = &v16;
    v5 = 0;
    do
    {
      v6 = v5 + 1;
      v7 = lua_touserdatatagged(L, (int)v5 + 1, dword_2A0D430);
      if ( !v7 )
        luaL_typerrorL(L, v5 + 1, off_285A5C0);
      *((_WORD *)v4 + 2) = v7[2];
      *(_DWORD *)v4 = *(_DWORD *)v7;
      v4 = (__int64 *)((char *)v4 + 6);
      ++v5;
    }
    while ( v6 < v3 );
  }
  if ( v1 <= 1 )
  {
    v8 = ~v1;
    v9 = -3;
    if ( v8 > -4 )
      v9 = v8;
    v10 = 1;
    if ( (int)v18 > 0 )
      v10 = v18;
    memset(&s[3 * (int)v18 + 3], 0, 6LL * (unsigned int)(v9 + v10 + 1) + 6);
  }
  v11 = v16;
  v12 = v17;
  v13 = RBX::Lua::allocUserData(L, off_285A5A0, 0xCu, dword_2A0D420);
  *(_QWORD *)v13 = v11;
  v13[2] = v12;
  return 1;
}


// Address: 0x11771c0 | Name: _ZN3RBX3Lua18Region3int16Bridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::Region3int16Bridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5A0, &stru_289CDA0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1177200 | Name: _ZN3RBX3Lua6BridgeINS_12Region3int16EE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Region3int16>::on_index(lua_State *L)
{
  _WORD *v1; // rax
  _WORD *v2; // rbx
  const char *v3; // r15
  int v4; // r15d
  __int16 v5; // bx
  _WORD *v6; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D420);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5A0);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( strcmp(v3, "Min") )
  {
    if ( strcmp(v3, "Max") )
      RBX::throw_runtime_error("%s is not a valid member of Region3int16", v3);
    v2 += 3;
  }
  v4 = *(_DWORD *)v2;
  v5 = v2[2];
  v6 = RBX::Lua::allocUserData(L, off_285A5C0, 6u, dword_2A0D430);
  v6[2] = v5;
  *(_DWORD *)v6 = v4;
  return 1;
}


// Address: 0x11772c0 | Name: _ZN3RBX3Lua24PhysicalPropertiesBridge21newPhysicalPropertiesEP9lua_State
int __fastcall RBX::Lua::PhysicalPropertiesBridge::newPhysicalProperties(lua_State *L)
{
  int v1; // eax
  __int64 *v2; // rax
  __int64 v3; // rbp
  const RBX::Reflection::Type *v4; // rbx
  bool customEnabled; // bp
  double v6; // xmm0_8
  float v7; // xmm1_4
  double v8; // xmm0_8
  float v9; // xmm1_4
  double v10; // xmm0_8
  float v11; // xmm1_4
  double v12; // xmm0_8
  float v13; // xmm2_4
  double v14; // xmm0_8
  float v15; // xmm1_4
  double v16; // xmm0_8
  float v17; // xmm1_4
  double v18; // xmm0_8
  float v19; // xmm1_4
  double v20; // xmm0_8
  float v21; // xmm2_4
  char *v22; // rax
  __int16 v24; // [rsp+0h] [rbp-48h]
  char v25; // [rsp+2h] [rbp-46h]
  float friction; // [rsp+4h] [rbp-44h]
  float v27; // [rsp+4h] [rbp-44h]
  float density; // [rsp+8h] [rbp-40h]
  float v29; // [rsp+8h] [rbp-40h]
  float v30; // [rsp+8h] [rbp-40h]
  float frictionWeight; // [rsp+Ch] [rbp-3Ch]
  float elasticity; // [rsp+10h] [rbp-38h]
  float v33; // [rsp+10h] [rbp-38h]
  float elasticityWeight; // [rsp+14h] [rbp-34h]
  RBX::PhysicalProperties v35; // [rsp+18h] [rbp-30h] BYREF

  v1 = lua_gettop(L);
  switch ( v1 )
  {
    case 5:
      v8 = lua_tonumberx(L, 1, 0);
      v9 = INFINITY;
      if ( v8 < INFINITY )
      {
        if ( v8 > -INFINITY )
        {
          if ( v8 <= 3.402823466385289e38 )
          {
            if ( v8 >= -3.402823466385289e38 )
              v9 = v8;
            else
              v9 = -3.4028235e38;
          }
          else
          {
            v9 = 3.4028235e38;
          }
        }
        else
        {
          v9 = -INFINITY;
        }
      }
      v30 = v9;
      v14 = lua_tonumberx(L, 2, 0);
      v15 = INFINITY;
      if ( v14 < INFINITY )
      {
        if ( v14 > -INFINITY )
        {
          if ( v14 <= 3.402823466385289e38 )
          {
            if ( v14 >= -3.402823466385289e38 )
              v15 = v14;
            else
              v15 = -3.4028235e38;
          }
          else
          {
            v15 = 3.4028235e38;
          }
        }
        else
        {
          v15 = -INFINITY;
        }
      }
      v27 = v15;
      v16 = lua_tonumberx(L, 3, 0);
      v17 = INFINITY;
      if ( v16 < INFINITY )
      {
        if ( v16 > -INFINITY )
        {
          if ( v16 <= 3.402823466385289e38 )
          {
            if ( v16 >= -3.402823466385289e38 )
              v17 = v16;
            else
              v17 = -3.4028235e38;
          }
          else
          {
            v17 = 3.4028235e38;
          }
        }
        else
        {
          v17 = -INFINITY;
        }
      }
      v33 = v17;
      v18 = lua_tonumberx(L, 4, 0);
      v19 = INFINITY;
      if ( v18 < INFINITY )
      {
        if ( v18 > -INFINITY )
        {
          if ( v18 <= 3.402823466385289e38 )
          {
            if ( v18 >= -3.402823466385289e38 )
              v19 = v18;
            else
              v19 = -3.4028235e38;
          }
          else
          {
            v19 = 3.4028235e38;
          }
        }
        else
        {
          v19 = -INFINITY;
        }
      }
      v20 = lua_tonumberx(L, 5, 0);
      v21 = INFINITY;
      if ( v20 < INFINITY )
      {
        if ( v20 > -INFINITY )
        {
          if ( v20 <= 3.402823466385289e38 )
          {
            if ( v20 >= -3.402823466385289e38 )
              v21 = v20;
            else
              v21 = -3.4028235e38;
          }
          else
          {
            v21 = 3.4028235e38;
          }
        }
        else
        {
          v21 = -INFINITY;
        }
      }
      density = fminf(100.0, fmaxf(0.0099999998, v30));
      elasticity = fminf(1.0, fmaxf(0.0, v33));
      friction = fminf(2.0, fmaxf(0.0, v27));
      frictionWeight = fminf(100.0, fmaxf(0.0, v19));
      elasticityWeight = fminf(100.0, fmaxf(0.0, v21));
      v25 = *(&v35.customEnabled + 2);
      v24 = *(_WORD *)&v35.customEnabled;
      customEnabled = 1;
      break;
    case 3:
      v6 = lua_tonumberx(L, 1, 0);
      v7 = INFINITY;
      if ( v6 < INFINITY )
      {
        if ( v6 > -INFINITY )
        {
          if ( v6 <= 3.402823466385289e38 )
          {
            if ( v6 >= -3.402823466385289e38 )
              v7 = v6;
            else
              v7 = -3.4028235e38;
          }
          else
          {
            v7 = 3.4028235e38;
          }
        }
        else
        {
          v7 = -INFINITY;
        }
      }
      v29 = v7;
      v10 = lua_tonumberx(L, 2, 0);
      v11 = INFINITY;
      if ( v10 < INFINITY )
      {
        if ( v10 > -INFINITY )
        {
          if ( v10 <= 3.402823466385289e38 )
          {
            if ( v10 >= -3.402823466385289e38 )
              v11 = v10;
            else
              v11 = -3.4028235e38;
          }
          else
          {
            v11 = 3.4028235e38;
          }
        }
        else
        {
          v11 = -INFINITY;
        }
      }
      v12 = lua_tonumberx(L, 3, 0);
      v13 = INFINITY;
      if ( v12 < INFINITY )
      {
        if ( v12 > -INFINITY )
        {
          if ( v12 <= 3.402823466385289e38 )
          {
            if ( v12 >= -3.402823466385289e38 )
              v13 = v12;
            else
              v13 = -3.4028235e38;
          }
          else
          {
            v13 = 3.4028235e38;
          }
        }
        else
        {
          v13 = -INFINITY;
        }
      }
      density = fminf(100.0, fmaxf(0.0099999998, v29));
      elasticity = fminf(1.0, fmaxf(0.0, v13));
      friction = fminf(2.0, fmaxf(0.0, v11));
      v25 = *(&v35.customEnabled + 2);
      v24 = *(_WORD *)&v35.customEnabled;
      customEnabled = 1;
      frictionWeight = 1.0;
      elasticityWeight = 1.0;
      break;
    case 1:
      v2 = (__int64 *)lua_touserdatatagged(L, 1, dword_29D54E0);
      if ( v2 )
      {
        v3 = *v2;
        v4 = *(const RBX::Reflection::Type **)(*v2 + 40);
        if ( RBX::Reflection::Type::getSingleton<RBX::PartMaterial>() != v4 )
          RBX::throw_runtime_error("PhysicalProperties.new with 1 argument expects Enum.Material inputs");
        RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(&v35, *(RBX::PartMaterial *)(v3 + 48));
        customEnabled = v35.customEnabled;
        v24 = *(_WORD *)(&v35.customEnabled + 1);
        v25 = *(&v35.customEnabled + 3);
        density = v35.density;
        elasticity = v35.elasticity;
        friction = v35.friction;
        frictionWeight = v35.frictionWeight;
        elasticityWeight = v35.elasticityWeight;
      }
      else
      {
        density = 0.0;
        customEnabled = 0;
        elasticity = 0.0;
        friction = 0.0;
        frictionWeight = 0.0;
        elasticityWeight = 0.0;
      }
      break;
    default:
      RBX::throw_runtime_error("Invalid number of arguments: %d, PhysicalProperties objects expect 1,3 or 5", v1);
  }
  v22 = (char *)RBX::Lua::allocUserData(L, off_285A5A8, 0x18u, dword_2A0D3F0);
  *v22 = customEnabled;
  v22[3] = v25;
  *(_WORD *)(v22 + 1) = v24;
  *((float *)v22 + 1) = density;
  *((float *)v22 + 2) = elasticity;
  *((float *)v22 + 3) = friction;
  *((float *)v22 + 4) = frictionWeight;
  *((float *)v22 + 5) = elasticityWeight;
  return 1;
}


// Address: 0x1177930 | Name: _ZN3RBX3Lua24PhysicalPropertiesBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::PhysicalPropertiesBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5A8, &stru_289CDC0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1177970 | Name: _ZN3RBX3Lua6BridgeINS_18PhysicalPropertiesEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PhysicalProperties>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  float *v2; // rax
  float *v3; // r14
  const char *v4; // rbx
  float v5; // xmm0_4

  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A0D3F0);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5A8);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, "Density") )
  {
    v5 = v3[1];
  }
  else if ( !strcmp(v4, "Friction") )
  {
    v5 = v3[3];
  }
  else if ( !strcmp(v4, "Elasticity") )
  {
    v5 = v3[2];
  }
  else if ( !strcmp(v4, "FrictionWeight") )
  {
    v5 = v3[4];
  }
  else
  {
    if ( strcmp(v4, "ElasticityWeight") )
      RBX::throw_runtime_error("%s is not a valid member of PhysicalProperties", v4);
    v5 = v3[5];
  }
  lua_pushnumber(L, v5, v1);
  return 1;
}


// Address: 0x1177a70 | Name: _ZN3RBX3Lua12Rect2DBridge9newRect2DEP9lua_State
int __fastcall RBX::Lua::Rect2DBridge::newRect2D(lua_State *L)
{
  int v1; // eax
  unsigned int *v2; // rax
  float *v3; // rax
  float v4; // xmm1_4
  __m128 v5; // xmm3
  __m128 v6; // xmm5
  __m128 v7; // xmm4
  __m128 v8; // xmm2
  __m128 v9; // xmm5
  __m128 v10; // xmm4
  double v11; // xmm0_8
  float v12; // xmm1_4
  double v13; // xmm0_8
  float v14; // xmm1_4
  double v15; // xmm0_8
  __m128 v16; // xmm1
  double v17; // xmm0_8
  __m128 v18; // xmm4
  __m128 v19; // xmm1
  __m128 v20; // xmm5
  __m128 v21; // xmm0
  float v23; // [rsp+Ch] [rbp-2Ch]
  __m128 v24; // [rsp+10h] [rbp-28h]
  __m128 v25; // [rsp+10h] [rbp-28h]
  __m128 v26; // [rsp+20h] [rbp-18h]
  float v27; // [rsp+20h] [rbp-18h]

  v1 = lua_gettop(L);
  if ( v1 )
  {
    if ( v1 == 4 )
    {
      v11 = lua_tonumberx(L, 1, 0);
      v12 = INFINITY;
      if ( v11 < INFINITY )
      {
        if ( v11 > -INFINITY )
        {
          if ( v11 <= 3.402823466385289e38 )
          {
            if ( v11 >= -3.402823466385289e38 )
              v12 = v11;
            else
              v12 = -3.4028235e38;
          }
          else
          {
            v12 = 3.4028235e38;
          }
        }
        else
        {
          v12 = -INFINITY;
        }
      }
      v27 = v12;
      v13 = lua_tonumberx(L, 2, 0);
      v14 = INFINITY;
      if ( v13 < INFINITY )
      {
        if ( v13 > -INFINITY )
        {
          if ( v13 <= 3.402823466385289e38 )
          {
            if ( v13 >= -3.402823466385289e38 )
              v14 = v13;
            else
              v14 = -3.4028235e38;
          }
          else
          {
            v14 = 3.4028235e38;
          }
        }
        else
        {
          v14 = -INFINITY;
        }
      }
      v23 = v14;
      v15 = lua_tonumberx(L, 3, 0);
      v16 = (__m128)0x7F800000u;
      if ( v15 < INFINITY )
      {
        if ( v15 > -INFINITY )
        {
          if ( v15 <= 3.402823466385289e38 )
          {
            if ( v15 >= -3.402823466385289e38 )
            {
              v16 = 0;
              v16.m128_f32[0] = v15;
            }
            else
            {
              v16 = (__m128)0xFF7FFFFF;
            }
          }
          else
          {
            v16 = (__m128)0x7F7FFFFFu;
          }
        }
        else
        {
          v16 = (__m128)0xFF800000;
        }
      }
      v25 = v16;
      v17 = lua_tonumberx(L, 4, 0);
      v18 = v16;
      v19 = (__m128)0x7F800000u;
      if ( v17 < INFINITY )
      {
        if ( v17 > -INFINITY )
        {
          if ( v17 <= 3.402823466385289e38 )
          {
            if ( v17 >= -3.402823466385289e38 )
            {
              v19 = 0;
              v19.m128_f32[0] = v17;
            }
            else
            {
              v19 = (__m128)0xFF7FFFFF;
            }
          }
          else
          {
            v19 = (__m128)0x7F7FFFFFu;
          }
        }
        else
        {
          v19 = (__m128)0xFF800000;
        }
      }
      v20 = v25;
      v20.m128_f32[0] = fminf(v25.m128_f32[0], v27);
      v21 = v19;
      v21.m128_f32[0] = fminf(v19.m128_f32[0], v23);
      v9 = _mm_unpacklo_ps(v20, v21);
      v18.m128_f32[0] = fmaxf(v25.m128_f32[0], v27);
      v19.m128_f32[0] = fmaxf(v19.m128_f32[0], v23);
      v10 = _mm_unpacklo_ps(v18, v19);
    }
    else
    {
      if ( v1 != 2 )
        RBX::throw_runtime_error("Invalid number of arguments: %d", v1);
      v2 = (unsigned int *)lua_touserdatatagged(L, 1, dword_2A0D450);
      if ( !v2 )
        luaL_typerrorL(L, 1, off_285A5D0);
      v24 = (__m128)*v2;
      v26 = (__m128)v2[1];
      v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D450);
      if ( !v3 )
        luaL_typerrorL(L, 2, off_285A5D0);
      v4 = v3[1];
      v5 = v24;
      v6 = v24;
      v6.m128_f32[0] = fminf(v24.m128_f32[0], *v3);
      v7 = v26;
      v8 = v26;
      v8.m128_f32[0] = fminf(v26.m128_f32[0], v4);
      v9 = _mm_unpacklo_ps(v6, v8);
      v5.m128_f32[0] = fmaxf(v24.m128_f32[0], *v3);
      v7.m128_f32[0] = fmaxf(v26.m128_f32[0], v4);
      v10 = _mm_unpacklo_ps(v5, v7);
    }
  }
  else
  {
    v9 = 0;
    v10 = 0;
  }
  *(__m128 *)RBX::Lua::allocUserData(L, off_285A5B0, 0x10u, dword_2A0D400) = _mm_movelh_ps(v9, v10);
  return 1;
}


// Address: 0x1177da0 | Name: _ZN3RBX3Lua12Rect2DBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::Rect2DBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5B0, &stru_289CDE0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1177de0 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Rect2DEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Rect2D>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  float *v2; // rax
  float *v3; // r15
  const char *v4; // rbx
  float v5; // xmm0_4
  __int64 v6; // rbx

  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A0D400);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5B0);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, "Min") )
  {
    v6 = *(_QWORD *)v3;
LABEL_9:
    *(_QWORD *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450) = v6;
    return 1;
  }
  if ( !strcmp(v4, "Max") )
  {
    v6 = *((_QWORD *)v3 + 1);
    goto LABEL_9;
  }
  if ( !strcmp(v4, "Width") )
  {
    v5 = v3[2] - *v3;
  }
  else
  {
    if ( strcmp(v4, "Height") )
      RBX::throw_runtime_error("%s is not a valid member of Rect", v4);
    v5 = v3[3] - v3[1];
  }
  lua_pushnumber(L, v5, v1);
  return 1;
}


// Address: 0x1177ee0 | Name: _ZN3RBX3Lua13Vector3Bridge7isCloseEP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::isClose(lua_State *L)
{
  float v1; // xmm1_4
  int v2; // ebp
  const RBX::Vector3 *v3; // rax
  const RBX::Vector3 *v4; // r14
  const RBX::Vector3 *v5; // rax
  const RBX::Vector3 *v6; // r15
  double v7; // xmm0_8
  bool v8; // al

  v2 = lua_gettop(L);
  v3 = (const RBX::Vector3 *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v4 = v3;
  v5 = (const RBX::Vector3 *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v5 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v6 = v5;
  if ( v2 >= 3 )
  {
    v7 = lua_tonumberx(L, 3, 0);
    if ( v7 < INFINITY )
    {
      v1 = 0.0;
      if ( v7 > -INFINITY && v7 <= 3.402823466385289e38 )
        v1 = -3.6893488e19;
    }
  }
  v8 = RBX::Math::fuzzyEq(v4, v6, v1);
  lua_pushboolean(L, v8);
  return 1;
}


// Address: 0x1178010 | Name: _ZN3RBX3Lua13Vector3Bridge3minEP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::min(lua_State *L)
{
  int v1; // ebp
  float *v2; // rax
  int v3; // ebx
  float *v4; // rax
  double *v6; // rax
  RBX *exception; // rbx
  float v9; // [rsp+Ch] [rbp-2Ch]
  __m128 v10; // [rsp+10h] [rbp-28h]

  if ( !stru_2A0D6C0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Vector3::min is not currently enabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v1 = lua_gettop(L);
  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v10 = (__m128)*(unsigned __int64 *)v2;
  v9 = v2[2];
  if ( v1 >= 2 )
  {
    v3 = 2;
    do
    {
      v4 = (float *)lua_touserdatatagged(L, v3, dword_2A07C2C);
      if ( !v4 )
        luaL_typerrorL(L, v3, off_285A5B8);
      v10 = _mm_min_ps(v10, (__m128)*(unsigned __int64 *)v4);
      v9 = fminf(v9, v4[2]);
    }
    while ( v3++ < v1 );
  }
  v6 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v6, v10);
  *((float *)v6 + 2) = v9;
  return 1;
}


// Address: 0x1178160 | Name: _ZN3RBX3Lua13Vector3Bridge3maxEP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::max(lua_State *L)
{
  int v1; // ebp
  float *v2; // rax
  int v3; // ebx
  float *v4; // rax
  double *v6; // rax
  RBX *exception; // rbx
  float v9; // [rsp+Ch] [rbp-2Ch]
  __m128 v10; // [rsp+10h] [rbp-28h]

  if ( !stru_2A0D6C0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Vector3::max is not currently enabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v1 = lua_gettop(L);
  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v10 = (__m128)*(unsigned __int64 *)v2;
  v9 = v2[2];
  if ( v1 >= 2 )
  {
    v3 = 2;
    do
    {
      v4 = (float *)lua_touserdatatagged(L, v3, dword_2A07C2C);
      if ( !v4 )
        luaL_typerrorL(L, v3, off_285A5B8);
      v10 = _mm_max_ps(v10, (__m128)*(unsigned __int64 *)v4);
      v9 = fmaxf(v9, v4[2]);
    }
    while ( v3++ < v1 );
  }
  v6 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v6, v10);
  *((float *)v6 + 2) = v9;
  return 1;
}


// Address: 0x11782b0 | Name: _ZN3RBX3Lua13Vector3Bridge10newVector3EP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::newVector3(lua_State *L)
{
  int v1; // eax
  int v2; // r14d
  int v3; // r15d
  __int64 v4; // rbp
  __int64 v5; // rbx
  double v6; // xmm0_8
  float v7; // xmm1_4
  int v8; // r14d
  int v9; // eax
  int v10; // ecx
  _DWORD *v11; // rax
  _BYTE v13[4]; // [rsp+8h] [rbp-40h] BYREF
  _DWORD v14[15]; // [rsp+Ch] [rbp-3Ch]

  v1 = lua_gettop(L);
  v2 = v1;
  v3 = 3;
  if ( v1 < 4 )
    v3 = v1;
  if ( v1 > 0 )
  {
    v4 = 0;
    do
    {
      v5 = v4++;
      v6 = lua_tonumberx(L, v4, 0);
      v7 = INFINITY;
      if ( v6 < INFINITY )
      {
        v7 = -INFINITY;
        if ( v6 > -INFINITY )
        {
          v7 = 3.4028235e38;
          if ( v6 <= 3.402823466385289e38 )
          {
            v7 = -3.4028235e38;
            if ( v6 >= -3.402823466385289e38 )
              v7 = v6;
          }
        }
      }
      *(float *)&v14[v5] = v7;
    }
    while ( v4 < v3 );
  }
  if ( v2 <= 2 )
  {
    v8 = ~v2;
    v9 = -4;
    if ( v8 > -5 )
      v9 = v8;
    v10 = 2;
    if ( v3 > 1 )
      v10 = v3;
    memset(&v13[4 * v3 + 4], 0, 4LL * (unsigned int)(v9 + v10 + 1) + 4);
  }
  v11 = RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  *v11 = v14[0];
  v11[1] = v14[1];
  v11[2] = v14[2];
  return 1;
}


// Address: 0x11785b0 | Name: _ZN3RBX3Lua13Vector3Bridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::Vector3Bridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5B8, &stru_289CE00);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11785f0 | Name: _ZN3RBX3Lua13Vector3Bridge13registerClassEP9lua_State
void __fastcall RBX::Lua::Vector3Bridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<G3D::Vector3>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Vector3>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D1268));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Vector3>::on_eq, 8);
  *(__m128i *)&metaMethods.add = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)RBX::Lua::Vector3Bridge::on_add,
                                   (__m128i)(unsigned __int64)RBX::Lua::Vector3Bridge::on_sub);
  *(__m128i *)&metaMethods.mul = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)RBX::Lua::Vector3Bridge::on_mul,
                                   (__m128i)(unsigned __int64)RBX::Lua::Vector3Bridge::on_div);
  metaMethods.unm = RBX::Lua::Vector3Bridge::on_unm;
  *(__m128i *)&metaMethods.toString = _mm_unpacklo_epi64(
                                        _mm_loadl_epi64((const __m128i *)&off_29D1270),
                                        (__m128i)(unsigned __int64)RBX::Lua::NamecallAtomicBridge<G3D::Vector3>::on_namecall);
  RBX::Lua::Bridge<G3D::Vector3>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289CE40;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<G3D::Vector3>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<G3D::Vector3>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0DAA0,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x11786d0 | Name: _ZN3RBX3Lua13Vector3Bridge6on_addEP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::on_add(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  double *v4; // rax
  float v6; // [rsp+Ch] [rbp-2Ch]
  __m128 v7; // [rsp+10h] [rbp-28h]

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v7 = _mm_add_ps((__m128)*(unsigned __int64 *)v3, (__m128)*(unsigned __int64 *)v2);
  v6 = v2[2] + v3[2];
  v4 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v4, v7);
  *((float *)v4 + 2) = v6;
  return 1;
}


// Address: 0x1178790 | Name: _ZN3RBX3Lua13Vector3Bridge6on_subEP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::on_sub(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  double *v4; // rax
  float v6; // [rsp+Ch] [rbp-2Ch]
  __m128 v7; // [rsp+10h] [rbp-28h]

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)v2, (__m128)*(unsigned __int64 *)v3);
  v6 = v2[2] - v3[2];
  v4 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v4, v7);
  *((float *)v4 + 2) = v6;
  return 1;
}


// Address: 0x1178850 | Name: _ZN3RBX3Lua13Vector3Bridge6on_mulEP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::on_mul(lua_State *L)
{
  float *v1; // rax
  float *v2; // rax
  __m128 v3; // xmm1
  __m128 v4; // xmm3
  __m128 v5; // xmm2
  __m128 v6; // xmm4
  float *v7; // rax
  double v8; // xmm0_8
  float v9; // xmm3_4
  float v10; // xmm0_4
  double *v11; // rax
  float v13; // [rsp+Ch] [rbp-2Ch]
  float v14; // [rsp+Ch] [rbp-2Ch]
  __m128 v15; // [rsp+10h] [rbp-28h]
  __m128 v16; // [rsp+10h] [rbp-28h]
  __m128 v17; // [rsp+20h] [rbp-18h]

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v1 )
  {
    if ( lua_isnumber(L, 1) )
    {
      v7 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
      if ( !v7 )
        luaL_typerrorL(L, 2, off_285A5B8);
      v15 = (__m128)*(unsigned int *)v7;
      v17 = (__m128)*((unsigned int *)v7 + 1);
      v13 = v7[2];
      v8 = lua_tonumberx(L, 1, 0);
      if ( v8 >= INFINITY )
        goto LABEL_12;
      v5 = v15;
      v9 = v13;
      v6 = v17;
      if ( v8 <= -INFINITY )
        goto LABEL_14;
      if ( v8 <= 3.402823466385289e38 )
        goto LABEL_16;
      goto LABEL_9;
    }
LABEL_21:
    RBX::throw_runtime_error("attempt to multiply a Vector3 with an incompatible value type or nil");
  }
  v15 = (__m128)*(unsigned int *)v1;
  v17 = (__m128)*((unsigned int *)v1 + 1);
  v13 = v1[2];
  v2 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v2 )
  {
    if ( lua_isnumber(L, 2) )
    {
      v8 = lua_tonumberx(L, 2, 0);
      if ( v8 >= INFINITY )
      {
LABEL_12:
        v10 = INFINITY;
        v5 = v15;
        v9 = v13;
        v6 = v17;
        goto LABEL_19;
      }
      v5 = v15;
      v9 = v13;
      v6 = v17;
      if ( v8 <= -INFINITY )
      {
LABEL_14:
        v10 = -INFINITY;
        goto LABEL_19;
      }
      if ( v8 <= 3.402823466385289e38 )
      {
LABEL_16:
        if ( v8 >= -3.402823466385289e38 )
          v10 = v8;
        else
          v10 = -3.4028235e38;
        goto LABEL_19;
      }
LABEL_9:
      v10 = 3.4028235e38;
LABEL_19:
      v5.m128_f32[0] = v5.m128_f32[0] * v10;
      v6.m128_f32[0] = v6.m128_f32[0] * v10;
      v14 = v9 * v10;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  v3 = v15;
  v3.m128_f32[0] = v15.m128_f32[0] * *v2;
  v4 = v17;
  v4.m128_f32[0] = v17.m128_f32[0] * v2[1];
  v14 = v13 * v2[2];
  v5 = v3;
  v6 = v4;
LABEL_20:
  v16 = _mm_unpacklo_ps(v5, v6);
  v11 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v11, v16);
  *((float *)v11 + 2) = v14;
  return 1;
}


// Address: 0x1178aa0 | Name: _ZN3RBX3Lua13Vector3Bridge6on_divEP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::on_div(lua_State *L)
{
  float *v1; // rax
  float *v2; // rax
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  __m128 v6; // xmm4
  float *v7; // rax
  __m128 v8; // xmm0
  float v9; // xmm2_4
  float v10; // xmm5_4
  float v11; // xmm4_4
  double v12; // xmm0_8
  float v13; // xmm0_4
  float v14; // xmm2_4
  double *v15; // rax
  float v17; // [rsp+Ch] [rbp-2Ch]
  float v18; // [rsp+Ch] [rbp-2Ch]
  float v19; // [rsp+Ch] [rbp-2Ch]
  __m128 v20; // [rsp+10h] [rbp-28h]
  float v21; // [rsp+10h] [rbp-28h]
  __m128 v22; // [rsp+10h] [rbp-28h]
  __m128 v23; // [rsp+20h] [rbp-18h]
  float v24; // [rsp+20h] [rbp-18h]

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( v1 )
  {
    v20 = (__m128)*(unsigned int *)v1;
    v23 = (__m128)*((unsigned int *)v1 + 1);
    v17 = v1[2];
    v2 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
    if ( v2 )
    {
      v3 = v20;
      v3.m128_f32[0] = v20.m128_f32[0] / *v2;
      v4 = v23;
      v4.m128_f32[0] = v23.m128_f32[0] / v2[1];
      v18 = v17 / v2[2];
      v5 = v3;
      v6 = v4;
      goto LABEL_27;
    }
    if ( lua_isnumber(L, 2) )
    {
      v12 = lua_tonumberx(L, 2, 0);
      if ( v12 < INFINITY )
      {
        v14 = v17;
        v5 = v20;
        v6 = v23;
        if ( v12 > -INFINITY )
        {
          if ( v12 <= 3.402823466385289e38 )
          {
            if ( v12 >= -3.402823466385289e38 )
              v13 = v12;
            else
              v13 = -3.4028235e38;
          }
          else
          {
            v13 = 3.4028235e38;
          }
        }
        else
        {
          v13 = -INFINITY;
        }
      }
      else
      {
        v13 = INFINITY;
        v14 = v17;
        v5 = v20;
        v6 = v23;
      }
      v5.m128_f32[0] = v5.m128_f32[0] * (float)(1.0 / v13);
      v6.m128_f32[0] = v6.m128_f32[0] * (float)(1.0 / v13);
      v18 = v14 * (float)(1.0 / v13);
      goto LABEL_27;
    }
LABEL_28:
    RBX::throw_runtime_error("attempt to divide a Vector3 with an incompatible value type or nil");
  }
  if ( !lua_isnumber(L, 1) )
    goto LABEL_28;
  v7 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v7 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v24 = *v7;
  v21 = v7[1];
  v8 = (__m128)*((unsigned int *)v7 + 2);
  v19 = v7[2];
  *(double *)v8.m128_u64 = lua_tonumberx(L, 1, 0);
  if ( *(double *)v8.m128_u64 < INFINITY )
  {
    v9 = v19;
    v10 = v21;
    v11 = v24;
    if ( *(double *)v8.m128_u64 > -INFINITY )
    {
      if ( *(double *)v8.m128_u64 <= 3.402823466385289e38 )
      {
        if ( *(double *)v8.m128_u64 >= -3.402823466385289e38 )
          v8.m128_f32[0] = *(double *)v8.m128_u64;
        else
          v8 = (__m128)0xFF7FFFFF;
      }
      else
      {
        v8 = (__m128)0x7F7FFFFFu;
      }
    }
    else
    {
      v8 = (__m128)0xFF800000;
    }
  }
  else
  {
    v8 = (__m128)0x7F800000u;
    v9 = v19;
    v10 = v21;
    v11 = v24;
  }
  v5 = v8;
  v5.m128_f32[0] = v8.m128_f32[0] / v11;
  v6 = v8;
  v6.m128_f32[0] = v8.m128_f32[0] / v10;
  v18 = v8.m128_f32[0] / v9;
LABEL_27:
  v22 = _mm_unpacklo_ps(v5, v6);
  v15 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v15, v22);
  *((float *)v15 + 2) = v18;
  return 1;
}


// Address: 0x1178d60 | Name: _ZN3RBX3Lua13Vector3Bridge6on_unmEP9lua_State
int __fastcall RBX::Lua::Vector3Bridge::on_unm(lua_State *L)
{
  float *v1; // rax
  double *v2; // rax
  float v4; // [rsp+0h] [rbp-28h]
  __m128 v5; // [rsp+10h] [rbp-18h]

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v5 = _mm_xor_ps((__m128)*(unsigned __int64 *)v1, *(__m128 *)&stru_3E4970.x);
  v4 = -v1[2];
  v2 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v2, v5);
  *((float *)v2 + 2) = v4;
  return 1;
}


// Address: 0x1178df0 | Name: _ZN3RBX3Lua13Vector3Bridge18newVector3FromAxisEN3G3D7Vector34AxisE
G3D::Vector3 __fastcall RBX::Lua::Vector3Bridge::newVector3FromAxis(G3D::Vector3::Axis axis)
{
  RBX::NormalId v1; // eax
  const RBX::Vector3 *v2; // rax
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = RBX::Axes::axisToNormalId(axis);
  v2 = RBX::normalIdToVector3(v1);
  *(_QWORD *)&result.x = *(_QWORD *)&v2->x;
  result.z = v2->z;
  return result;
}


// Address: 0x1178e10 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector3EE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector3>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  unsigned __int64 *v2; // rax
  unsigned __int64 *v3; // r15
  const char *v4; // rbx
  __int64 v5; // rax
  __m128 v7; // xmm0
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm1_4
  __m128 v11; // xmm2
  double *v12; // rax
  __m128 v13; // xmm1
  float v14; // xmm0_4
  float v15; // xmm0_4

  v2 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  v5 = *v4 | 0x20LL;
  if ( (unsigned int)(v5 - 120) <= 2 && !v4[1] )
  {
    v15 = *((float *)v3 + v5 - 120);
LABEL_12:
    lua_pushnumber(L, v15, v1);
    return 1;
  }
  if ( strcmp(v4, "unit") && strcmp(v4, "Unit") )
  {
    if ( strcmp(v4, "magnitude") && strcmp(v4, "Magnitude") )
      return RBX::Lua::NamecallAtomicBridge<G3D::Vector3>::pushExportedFunction(L);
    v13 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)v3 + 4), (__m128)*(unsigned __int64 *)((char *)v3 + 4));
    v14 = (float)(*(float *)v3 * *(float *)v3) + v13.m128_f32[0];
    *(_QWORD *)&v1 = _mm_shuffle_ps(v13, v13, 229).m128_u64[0];
    *(float *)&v1 = *(float *)&v1 + v14;
    v15 = fsqrt(*(float *)&v1);
    goto LABEL_12;
  }
  v7 = (__m128)*v3;
  v8 = *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32;
  v9 = *((float *)v3 + 2);
  v10 = fsqrt((float)(v9 * v9) + (float)((float)(v8 * v8) + (float)(v7.m128_f32[0] * v7.m128_f32[0])));
  v11 = (__m128)0x3F800000u;
  v11.m128_f32[0] = 1.0 / v10;
  v12 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v12, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v7));
  *((float *)v12 + 2) = v9 * (float)(1.0 / v10);
  return 1;
}


// Address: 0x1178fb0 | Name: _ZN3RBX3Lua18Vector3int16Bridge15newVector3int16EP9lua_State
int __fastcall RBX::Lua::Vector3int16Bridge::newVector3int16(lua_State *L)
{
  int v1; // eax
  int v2; // r14d
  int v3; // r15d
  __int64 v4; // rbp
  int v5; // r14d
  int v6; // eax
  int v7; // ecx
  _WORD *v8; // rax
  _BYTE v10[4]; // [rsp+8h] [rbp-40h] BYREF
  int v11; // [rsp+Ch] [rbp-3Ch]
  __int16 v12; // [rsp+10h] [rbp-38h]
  __int16 v13; // [rsp+14h] [rbp-34h]

  v1 = lua_gettop(L);
  v2 = v1;
  v3 = 3;
  if ( v1 < 4 )
    v3 = v1;
  if ( v1 > 0 )
  {
    v4 = 0;
    do
    {
      *(&v11 + v4) = lua_tointegerx(L, v4 + 1, 0);
      ++v4;
    }
    while ( v4 < v3 );
  }
  if ( v2 <= 2 )
  {
    v5 = ~v2;
    v6 = -4;
    if ( v5 > -5 )
      v6 = v5;
    v7 = 2;
    if ( v3 > 1 )
      v7 = v3;
    memset(&v10[4 * v3 + 4], 0, 4LL * (unsigned int)(v6 + v7 + 1) + 4);
  }
  v8 = RBX::Lua::allocUserData(L, off_285A5C0, 6u, dword_2A0D430);
  *v8 = v11;
  v8[1] = v12;
  v8[2] = v13;
  return 1;
}


// Address: 0x1179090 | Name: _ZN3RBX3Lua18Vector3int16Bridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::Vector3int16Bridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5C0, &stru_289CED0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11790d0 | Name: _ZN3RBX3Lua18Vector3int16Bridge13registerClassEP9lua_State
void __fastcall RBX::Lua::Vector3int16Bridge::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<G3D::Vector3int16>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Vector3int16>::on_index,
                            _mm_loadl_epi64((const __m128i *)&off_29D1278));
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Vector3int16>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<G3D::Vector3int16>::on_tostring;
  v1.namecall = 0;
  *(__m128i *)&v1.add = _mm_unpacklo_epi64(
                          (__m128i)(unsigned __int64)RBX::Lua::Vector3int16Bridge::on_add,
                          (__m128i)(unsigned __int64)RBX::Lua::Vector3int16Bridge::on_sub);
  *(__m128i *)&v1.mul = _mm_unpacklo_epi64(
                          (__m128i)(unsigned __int64)RBX::Lua::Vector3int16Bridge::on_mul,
                          (__m128i)(unsigned __int64)RBX::Lua::Vector3int16Bridge::on_div);
  v1.unm = RBX::Lua::Vector3int16Bridge::on_unm;
  RBX::Lua::Bridge<G3D::Vector3int16>::registerClassInner(L, &v1);
}


// Address: 0x1179180 | Name: _ZN3RBX3Lua18Vector3int16Bridge6on_addEP9lua_State
int __fastcall RBX::Lua::Vector3int16Bridge::on_add(lua_State *L)
{
  _WORD *v1; // rax
  _WORD *v2; // rbx
  _WORD *v3; // rax
  __int64 v4; // rbp
  int v5; // ebx
  _WORD *v6; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D430);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C0);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D430);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5C0);
  v4 = (unsigned __int16)(v2[2] + v3[2]);
  v5 = ((unsigned __int16)(v2[1] + v3[1]) << 16) | (unsigned __int16)(*v2 + *v3);
  v6 = RBX::Lua::allocUserData(L, off_285A5C0, 6u, dword_2A0D430);
  v6[2] = v4;
  *(_DWORD *)v6 = v5;
  return 1;
}


// Address: 0x1179230 | Name: _ZN3RBX3Lua18Vector3int16Bridge6on_subEP9lua_State
int __fastcall RBX::Lua::Vector3int16Bridge::on_sub(lua_State *L)
{
  _WORD *v1; // rax
  _WORD *v2; // rbx
  _WORD *v3; // rax
  __int64 v4; // rbp
  int v5; // ebx
  _WORD *v6; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D430);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C0);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D430);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5C0);
  v4 = (unsigned __int16)(v2[2] - v3[2]);
  v5 = ((unsigned __int16)(v2[1] - v3[1]) << 16) | (unsigned __int16)(*v2 - *v3);
  v6 = RBX::Lua::allocUserData(L, off_285A5C0, 6u, dword_2A0D430);
  v6[2] = v4;
  *(_DWORD *)v6 = v5;
  return 1;
}


// Address: 0x11792e0 | Name: _ZN3RBX3Lua18Vector3int16Bridge6on_mulEP9lua_State
int __fastcall RBX::Lua::Vector3int16Bridge::on_mul(lua_State *L)
{
  __int16 *v1; // rax
  __int16 v2; // bx
  __int16 v3; // bp
  __int16 v4; // r15
  _WORD *v5; // rax
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // bp
  __int16 v8; // r15
  __int16 *v9; // rax
  double v10; // xmm0_8
  float v11; // xmm0_4
  _WORD *v12; // rax

  v1 = (__int16 *)lua_touserdatatagged(L, 1, dword_2A0D430);
  if ( !v1 )
  {
    v9 = (__int16 *)lua_touserdatatagged(L, 2, dword_2A0D430);
    if ( !v9 )
      luaL_typerrorL(L, 2, off_285A5C0);
    v2 = *v9;
    v3 = v9[1];
    v4 = v9[2];
    v10 = lua_tonumberx(L, 1, 0);
    if ( v10 >= INFINITY )
      goto LABEL_10;
    if ( v10 <= -INFINITY )
      goto LABEL_12;
    if ( v10 <= 3.402823466385289e38 )
      goto LABEL_14;
    goto LABEL_8;
  }
  v2 = *v1;
  v3 = v1[1];
  v4 = v1[2];
  v5 = lua_touserdatatagged(L, 2, dword_2A0D430);
  if ( !v5 )
  {
    v10 = lua_tonumberx(L, 2, 0);
    if ( v10 >= INFINITY )
    {
LABEL_10:
      v11 = INFINITY;
      goto LABEL_17;
    }
    if ( v10 <= -INFINITY )
    {
LABEL_12:
      v11 = -INFINITY;
      goto LABEL_17;
    }
    if ( v10 <= 3.402823466385289e38 )
    {
LABEL_14:
      if ( v10 >= -3.402823466385289e38 )
        v11 = v10;
      else
        v11 = -3.4028235e38;
      goto LABEL_17;
    }
LABEL_8:
    v11 = 3.4028235e38;
LABEL_17:
    v6 = (int)v11 * v2;
    v7 = (int)v11 * v3;
    v8 = (int)v11 * v4;
    goto LABEL_18;
  }
  v6 = *v5 * v2;
  v7 = v5[1] * v3;
  v8 = v5[2] * v4;
LABEL_18:
  v12 = RBX::Lua::allocUserData(L, off_285A5C0, 6u, dword_2A0D430);
  v12[2] = v8;
  *(_DWORD *)v12 = (v7 << 16) | v6;
  return 1;
}


// Address: 0x1179470 | Name: _ZN3RBX3Lua18Vector3int16Bridge6on_divEP9lua_State
int __fastcall RBX::Lua::Vector3int16Bridge::on_div(lua_State *L)
{
  __int16 *v2; // rax
  int v3; // ebp
  int v4; // r15d
  int v5; // r14d
  __int16 *v6; // rax
  int v7; // ecx
  __int16 v8; // dx
  __int16 v9; // ax
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  __int16 *v12; // rax
  int v13; // r14d
  __int16 v14; // bx
  __int16 v15; // bp
  lua_Integer v16; // eax
  int v17; // esi
  int v18; // edi
  unsigned __int64 v19; // rbp
  double v20; // xmm0_8
  float v21; // xmm0_4
  _WORD *v22; // rax

  v2 = (__int16 *)lua_touserdatatagged(L, 1, dword_2A0D430);
  if ( !v2 )
  {
    v12 = (__int16 *)lua_touserdatatagged(L, 2, dword_2A0D430);
    if ( !v12 )
      luaL_typerrorL(L, 2, off_285A5C0);
    v13 = *v12;
    v14 = v12[1];
    v15 = v12[2];
    v16 = lua_tointegerx(L, 1, 0);
    if ( v13 && v14 && v15 )
    {
      v17 = v16 / v13;
      v18 = v16 / v14;
      v10 = (unsigned __int64)(unsigned int)(v16 / v15) << 32;
      v11 = (v18 << 16) | (unsigned int)(unsigned __int16)v17;
      goto LABEL_12;
    }
LABEL_24:
    RBX::throw_runtime_error("Divide by zero exception");
  }
  v3 = *v2;
  v4 = v2[1];
  v5 = v2[2];
  v6 = (__int16 *)lua_touserdatatagged(L, 2, dword_2A0D430);
  if ( v6 )
  {
    v7 = *v6;
    if ( *v6 )
    {
      v8 = v6[1];
      if ( v8 )
      {
        v9 = v6[2];
        if ( v9 )
        {
          v10 = (unsigned __int64)(unsigned int)(v5 / v9) << 32;
          v11 = ((v4 / v8) << 16) | (unsigned int)(unsigned __int16)(v3 / v7);
LABEL_12:
          v19 = v10 | v11;
          goto LABEL_23;
        }
      }
    }
    goto LABEL_24;
  }
  v20 = lua_tonumberx(L, 2, 0);
  if ( v20 < INFINITY )
  {
    if ( v20 > -INFINITY )
    {
      if ( v20 <= 3.402823466385289e38 )
      {
        if ( v20 >= -3.402823466385289e38 )
          v21 = v20;
        else
          v21 = -3.4028235e38;
      }
      else
      {
        v21 = 3.4028235e38;
      }
    }
    else
    {
      v21 = -INFINITY;
    }
  }
  else
  {
    v21 = INFINITY;
  }
  v19 = ((unsigned __int64)(unsigned int)(int)(float)((float)v5 / v21) << 32)
      | ((unsigned __int64)(unsigned __int16)(int)(float)((float)v4 / v21) << 16)
      | (unsigned __int16)(int)(float)((float)v3 / v21);
LABEL_23:
  v22 = RBX::Lua::allocUserData(L, off_285A5C0, 6u, dword_2A0D430);
  v22[2] = WORD2(v19);
  *(_DWORD *)v22 = v19;
  return 1;
}


// Address: 0x11796a0 | Name: _ZN3RBX3Lua18Vector3int16Bridge6on_unmEP9lua_State
int __fastcall RBX::Lua::Vector3int16Bridge::on_unm(lua_State *L)
{
  _WORD *v1; // rax
  __int64 v2; // rbp
  int v3; // ebx
  _WORD *v4; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D430);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C0);
  v2 = (unsigned __int16)-v1[2];
  v3 = -*(_DWORD *)v1;
  v4 = RBX::Lua::allocUserData(L, off_285A5C0, 6u, dword_2A0D430);
  v4[2] = v2;
  *(_DWORD *)v4 = v3;
  return 1;
}


// Address: 0x1179720 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector3int16EE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector3int16>::on_index(lua_State *L)
{
  __int16 *v1; // rax
  __int16 *v2; // r14
  const char *v3; // rbx
  lua_Integer v4; // esi

  v1 = (__int16 *)lua_touserdatatagged(L, 1, dword_2A0D430);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C0);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "x") || !strcmp(v3, "X") )
  {
    v4 = *v2;
  }
  else if ( !strcmp(v3, "y") || !strcmp(v3, "Y") )
  {
    v4 = v2[1];
  }
  else
  {
    if ( strcmp(v3, "z") && strcmp(v3, "Z") )
      RBX::throw_runtime_error("%s is not a valid member of Vector3int16", v3);
    v4 = v2[2];
  }
  lua_pushinteger(L, v4);
  return 1;
}


// Address: 0x1179820 | Name: _ZN3RBX3Lua18Vector2int16Bridge15newVector2int16EP9lua_State
int __fastcall RBX::Lua::Vector2int16Bridge::newVector2int16(lua_State *L)
{
  __int64 v1; // rax
  int v2; // eax
  int v3; // r14d
  int v4; // r15d
  __int64 v5; // rbp
  int v6; // r14d
  int v7; // eax
  int v8; // ecx
  G3D::Vector2int16 *v9; // rax
  int v11[14]; // [rsp+0h] [rbp-38h] BYREF

  *(_QWORD *)v11 = v1;
  v2 = lua_gettop(L);
  v3 = v2;
  v4 = 2;
  if ( v2 < 3 )
    v4 = v2;
  if ( v2 > 0 )
  {
    v5 = 0;
    do
    {
      v11[v5] = lua_tointegerx(L, v5 + 1, 0);
      ++v5;
    }
    while ( v5 < v4 );
  }
  if ( v3 <= 1 )
  {
    v6 = ~v3;
    v7 = -3;
    if ( v6 > -4 )
      v7 = v6;
    v8 = 1;
    if ( v4 > 0 )
      v8 = v4;
    memset(&v11[v4], 0, 4LL * (unsigned int)(v7 + v8 + 1) + 4);
  }
  v9 = (G3D::Vector2int16 *)RBX::Lua::allocUserData(L, off_285A5C8, 4u, dword_2A0D460);
  G3D::Vector2int16::Vector2int16(v9, v11);
  return 1;
}


// Address: 0x11798f0 | Name: _ZN3RBX3Lua18Vector2int16Bridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::Vector2int16Bridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5C8, &stru_289CEF0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1179930 | Name: _ZN3RBX3Lua18Vector2int16Bridge13registerClassEP9lua_State
void __fastcall RBX::Lua::Vector2int16Bridge::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<G3D::Vector2int16>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Vector2int16>::on_index,
                            _mm_loadl_epi64((const __m128i *)&off_29D1288));
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Vector2int16>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<G3D::Vector2int16>::on_tostring;
  v1.namecall = 0;
  *(__m128i *)&v1.add = _mm_unpacklo_epi64(
                          (__m128i)(unsigned __int64)RBX::Lua::Vector2int16Bridge::on_add,
                          (__m128i)(unsigned __int64)RBX::Lua::Vector2int16Bridge::on_sub);
  *(__m128i *)&v1.mul = _mm_unpacklo_epi64(
                          (__m128i)(unsigned __int64)RBX::Lua::Vector2int16Bridge::on_mul,
                          (__m128i)(unsigned __int64)RBX::Lua::Vector2int16Bridge::on_div);
  v1.unm = RBX::Lua::Vector2int16Bridge::on_unm;
  RBX::Lua::Bridge<G3D::Vector2int16>::registerClassInner(L, &v1);
}


// Address: 0x11799e0 | Name: _ZN3RBX3Lua18Vector2int16Bridge6on_addEP9lua_State
int __fastcall RBX::Lua::Vector2int16Bridge::on_add(lua_State *L)
{
  _WORD *v1; // rax
  _WORD *v2; // rbx
  _WORD *v3; // rax
  unsigned __int16 v4; // cx
  int v5; // eax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D460);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C8);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D460);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5C8);
  v4 = *v2 + *v3;
  v5 = (unsigned __int16)v3[1];
  LOWORD(v5) = v2[1] + v5;
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5C8, 4u, dword_2A0D460) = (v5 << 16) | v4;
  return 1;
}


// Address: 0x1179a80 | Name: _ZN3RBX3Lua18Vector2int16Bridge6on_subEP9lua_State
int __fastcall RBX::Lua::Vector2int16Bridge::on_sub(lua_State *L)
{
  _WORD *v1; // rax
  _WORD *v2; // rbx
  _WORD *v3; // rax
  int v4; // edx
  int v5; // ebx

  v1 = lua_touserdatatagged(L, 1, dword_2A0D460);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C8);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D460);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5C8);
  v4 = (unsigned __int16)v2[1];
  LOWORD(v4) = v4 - v3[1];
  v5 = (v4 << 16) | (unsigned __int16)(*v2 - *v3);
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5C8, 4u, dword_2A0D460) = v5;
  return 1;
}


// Address: 0x1179b20 | Name: _ZN3RBX3Lua18Vector2int16Bridge6on_mulEP9lua_State
int __fastcall RBX::Lua::Vector2int16Bridge::on_mul(lua_State *L)
{
  __m128 v1; // xmm2
  int *v2; // rax
  int v3; // ebp
  _DWORD *v4; // rax
  unsigned int v5; // ebx
  int *v6; // rax
  int v7; // r14d
  unsigned int v8; // ebp
  double v9; // xmm0_8
  float v10; // xmm0_4
  double v11; // xmm0_8
  float v12; // xmm0_4
  __m128 v13; // xmm1
  G3D::Vector2int16 v15; // [rsp+Ch] [rbp-2Ch] BYREF
  G3D::Vector2 v; // [rsp+10h] [rbp-28h] BYREF

  v2 = (int *)lua_touserdatatagged(L, 1, dword_2A0D460);
  if ( v2 )
  {
    v3 = *v2;
    v4 = lua_touserdatatagged(L, 2, dword_2A0D460);
    if ( v4 )
    {
      v5 = (HIWORD(*v4) * (v3 & 0xFFFF0000)) | (unsigned __int16)(v3 * *v4);
    }
    else
    {
      v11 = lua_tonumberx(L, 2, 0);
      if ( v11 < INFINITY )
      {
        if ( v11 > -INFINITY )
        {
          if ( v11 <= 3.402823466385289e38 )
          {
            if ( v11 >= -3.402823466385289e38 )
              v12 = v11;
            else
              v12 = -3.4028235e38;
          }
          else
          {
            v12 = 3.4028235e38;
          }
        }
        else
        {
          v12 = -INFINITY;
        }
      }
      else
      {
        v12 = INFINITY;
      }
      v5 = ((int)(float)((float)SHIWORD(v3) * v12) << 16) | (unsigned __int16)(int)(float)((float)(__int16)v3 * v12);
    }
  }
  else
  {
    v6 = (int *)lua_touserdatatagged(L, 2, dword_2A0D460);
    if ( !v6 )
      luaL_typerrorL(L, 2, off_285A5C8);
    v7 = *v6;
    v8 = HIWORD(*v6);
    v9 = lua_tonumberx(L, 1, 0);
    if ( v9 < INFINITY )
    {
      if ( v9 > -INFINITY )
      {
        if ( v9 <= 3.402823466385289e38 )
        {
          if ( v9 >= -3.402823466385289e38 )
            v10 = v9;
          else
            v10 = -3.4028235e38;
        }
        else
        {
          v10 = 3.4028235e38;
        }
      }
      else
      {
        v10 = -INFINITY;
      }
    }
    else
    {
      v10 = INFINITY;
    }
    v13 = 0;
    v13.m128_f32[0] = (float)(__int16)v7 * v10;
    v1.m128_f32[0] = (float)(__int16)v8 * v10;
    _mm_storel_ps((double *)&v, _mm_unpacklo_ps(v13, v1));
    G3D::Vector2int16::Vector2int16(&v15, &v);
    v5 = (unsigned int)v15;
  }
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5C8, 4u, dword_2A0D460) = v5;
  return 1;
}


// Address: 0x1179d40 | Name: _ZN3RBX3Lua18Vector2int16Bridge6on_divEP9lua_State
int __fastcall RBX::Lua::Vector2int16Bridge::on_div(lua_State *L)
{
  int *v1; // rax
  int v2; // ebp
  int *v3; // rax
  int v4; // esi
  int v5; // eax
  int v6; // ebp
  int *v7; // rax
  int v8; // ebp
  __int16 v9; // ax
  unsigned __int16 v10; // si
  int v11; // ebp
  double v12; // xmm0_8
  float v13; // xmm0_4

  v1 = (int *)lua_touserdatatagged(L, 1, dword_2A0D460);
  if ( !v1 )
  {
    v7 = (int *)lua_touserdatatagged(L, 2, dword_2A0D460);
    if ( !v7 )
      luaL_typerrorL(L, 2, off_285A5C8);
    v8 = *v7;
    v9 = lua_tointegerx(L, 1, 0);
    if ( (unsigned int)v8 >= 0x10000 && (_WORD)v8 )
    {
      v10 = v9 / (__int16)v8;
      v5 = (v9 / (v8 >> 16)) << 16;
      v6 = v10;
      goto LABEL_10;
    }
LABEL_22:
    RBX::throw_runtime_error("Divide by zero exception");
  }
  v2 = *v1;
  v3 = (int *)lua_touserdatatagged(L, 2, dword_2A0D460);
  if ( v3 )
  {
    v4 = *v3;
    if ( (unsigned int)*v3 >= 0x10000 && (_WORD)v4 )
    {
      v5 = ((v2 >> 16) / (v4 >> 16)) << 16;
      v6 = (unsigned __int16)((__int16)v2 / (__int16)v4);
LABEL_10:
      v11 = v5 | v6;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  v12 = lua_tonumberx(L, 2, 0);
  if ( v12 < INFINITY )
  {
    if ( v12 > -INFINITY )
    {
      if ( v12 <= 3.402823466385289e38 )
      {
        if ( v12 >= -3.402823466385289e38 )
          v13 = v12;
        else
          v13 = -3.4028235e38;
      }
      else
      {
        v13 = 3.4028235e38;
      }
    }
    else
    {
      v13 = -INFINITY;
    }
  }
  else
  {
    v13 = INFINITY;
  }
  v11 = ((int)(float)((float)SHIWORD(v2) / v13) << 16) | (unsigned __int16)(int)(float)((float)(__int16)v2 / v13);
LABEL_21:
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5C8, 4u, dword_2A0D460) = v11;
  return 1;
}


// Address: 0x1179f00 | Name: _ZN3RBX3Lua18Vector2int16Bridge6on_unmEP9lua_State
int __fastcall RBX::Lua::Vector2int16Bridge::on_unm(lua_State *L)
{
  _DWORD *v1; // rax
  int v2; // ebp

  v1 = lua_touserdatatagged(L, 1, dword_2A0D460);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C8);
  v2 = -*v1;
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5C8, 4u, dword_2A0D460) = v2;
  return 1;
}


// Address: 0x1179f70 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector2int16EE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector2int16>::on_index(lua_State *L)
{
  __int16 *v1; // rax
  __int16 *v2; // r14
  const char *v3; // rbx
  lua_Integer v4; // esi

  v1 = (__int16 *)lua_touserdatatagged(L, 1, dword_2A0D460);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C8);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "x") || !strcmp(v3, "X") )
  {
    v4 = *v2;
  }
  else
  {
    if ( strcmp(v3, "y") && strcmp(v3, "Y") )
      RBX::throw_runtime_error("%s is not a valid member of Vector2int16", v3);
    v4 = v2[1];
  }
  lua_pushinteger(L, v4);
  return 1;
}


// Address: 0x117a040 | Name: _ZN3RBX3Lua13Vector2Bridge10newVector2EP9lua_State
int __fastcall RBX::Lua::Vector2Bridge::newVector2(lua_State *L)
{
  __int64 v1; // rax
  int v2; // eax
  int v3; // r14d
  int v4; // r15d
  __int64 v5; // rbp
  __int64 v6; // rbx
  double v7; // xmm0_8
  float v8; // xmm1_4
  int v9; // r14d
  int v10; // eax
  int v11; // ecx
  _QWORD *v12; // rax
  _QWORD v14[7]; // [rsp+0h] [rbp-38h] BYREF

  v14[0] = v1;
  v2 = lua_gettop(L);
  v3 = v2;
  v4 = 2;
  if ( v2 < 3 )
    v4 = v2;
  if ( v2 > 0 )
  {
    v5 = 0;
    do
    {
      v6 = v5++;
      v7 = lua_tonumberx(L, v5, 0);
      v8 = INFINITY;
      if ( v7 < INFINITY )
      {
        v8 = -INFINITY;
        if ( v7 > -INFINITY )
        {
          v8 = 3.4028235e38;
          if ( v7 <= 3.402823466385289e38 )
          {
            v8 = -3.4028235e38;
            if ( v7 >= -3.402823466385289e38 )
              v8 = v7;
          }
        }
      }
      *((float *)v14 + v6) = v8;
    }
    while ( v5 < v4 );
  }
  if ( v3 <= 1 )
  {
    v9 = ~v3;
    v10 = -3;
    if ( v9 > -4 )
      v10 = v9;
    v11 = 1;
    if ( v4 > 0 )
      v11 = v4;
    memset((char *)v14 + 4 * v4, 0, 4LL * (unsigned int)(v10 + v11 + 1) + 4);
  }
  v12 = RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450);
  *v12 = v14[0];
  return 1;
}


// Address: 0x117a170 | Name: _ZN3RBX3Lua13Vector2Bridge3minEP9lua_State
int __fastcall RBX::Lua::Vector2Bridge::min(lua_State *L)
{
  int v1; // ebp
  unsigned __int64 *v2; // rax
  int v3; // ebx
  unsigned __int64 *v4; // rax
  _DWORD *v6; // rax
  RBX *exception; // rbx
  __m128 v9; // [rsp+0h] [rbp-28h]

  if ( !stru_2A0D6C0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Vector2::min is not currently enabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v1 = lua_gettop(L);
  v2 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5D0);
  v9 = (__m128)*v2;
  if ( v1 >= 2 )
  {
    v3 = 2;
    do
    {
      v4 = (unsigned __int64 *)lua_touserdatatagged(L, v3, dword_2A0D450);
      if ( !v4 )
        luaL_typerrorL(L, v3, off_285A5D0);
      v9 = _mm_min_ps(v9, (__m128)*v4);
    }
    while ( v3++ < v1 );
  }
  v6 = RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450);
  *v6 = v9.m128_i32[0];
  v6[1] = _mm_shuffle_ps(v9, v9, 229).m128_u32[0];
  return 1;
}


// Address: 0x117a2a0 | Name: _ZN3RBX3Lua13Vector2Bridge3maxEP9lua_State
int __fastcall RBX::Lua::Vector2Bridge::max(lua_State *L)
{
  int v1; // ebp
  unsigned __int64 *v2; // rax
  int v3; // ebx
  unsigned __int64 *v4; // rax
  _DWORD *v6; // rax
  RBX *exception; // rbx
  __m128 v9; // [rsp+0h] [rbp-28h]

  if ( !stru_2A0D6C0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Vector2::max is not currently enabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v1 = lua_gettop(L);
  v2 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5D0);
  v9 = (__m128)*v2;
  if ( v1 >= 2 )
  {
    v3 = 2;
    do
    {
      v4 = (unsigned __int64 *)lua_touserdatatagged(L, v3, dword_2A0D450);
      if ( !v4 )
        luaL_typerrorL(L, v3, off_285A5D0);
      v9 = _mm_max_ps(v9, (__m128)*v4);
    }
    while ( v3++ < v1 );
  }
  v6 = RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450);
  *v6 = v9.m128_i32[0];
  v6[1] = _mm_shuffle_ps(v9, v9, 229).m128_u32[0];
  return 1;
}


// Address: 0x117a3d0 | Name: _ZN3RBX3Lua13Vector2Bridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::Vector2Bridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5D0, &stru_289CF10);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117a410 | Name: _ZN3RBX3Lua13Vector2Bridge13registerClassEP9lua_State
void __fastcall RBX::Lua::Vector2Bridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<G3D::Vector2>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Vector2>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D1298));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::Vector2>::on_eq, 8);
  *(__m128i *)&metaMethods.add = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)RBX::Lua::Vector2Bridge::on_add,
                                   (__m128i)(unsigned __int64)RBX::Lua::Vector2Bridge::on_sub);
  *(__m128i *)&metaMethods.mul = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)RBX::Lua::Vector2Bridge::on_mul,
                                   (__m128i)(unsigned __int64)RBX::Lua::Vector2Bridge::on_div);
  metaMethods.unm = RBX::Lua::Vector2Bridge::on_unm;
  *(__m128i *)&metaMethods.toString = _mm_unpacklo_epi64(
                                        _mm_loadl_epi64((const __m128i *)&off_29D12A0),
                                        (__m128i)(unsigned __int64)RBX::Lua::NamecallAtomicBridge<G3D::Vector2>::on_namecall);
  RBX::Lua::Bridge<G3D::Vector2>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289CF30;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<G3D::Vector2>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<G3D::Vector2>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0DAA4,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x117a4f0 | Name: _ZN3RBX3Lua13Vector2Bridge6on_addEP9lua_State
int __fastcall RBX::Lua::Vector2Bridge::on_add(lua_State *L)
{
  unsigned __int64 *v1; // rax
  unsigned __int64 *v2; // rbx
  unsigned __int64 *v3; // rax

  v1 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5D0);
  v2 = v1;
  v3 = (unsigned __int64 *)lua_touserdatatagged(L, 2, dword_2A0D450);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5D0);
  _mm_storel_ps(
    (double *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450),
    _mm_add_ps((__m128)*v3, (__m128)*v2));
  return 1;
}


// Address: 0x117a590 | Name: _ZN3RBX3Lua13Vector2Bridge6on_subEP9lua_State
int __fastcall RBX::Lua::Vector2Bridge::on_sub(lua_State *L)
{
  unsigned __int64 *v1; // rax
  unsigned __int64 *v2; // rbx
  unsigned __int64 *v3; // rax

  v1 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5D0);
  v2 = v1;
  v3 = (unsigned __int64 *)lua_touserdatatagged(L, 2, dword_2A0D450);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5D0);
  _mm_storel_ps(
    (double *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450),
    _mm_sub_ps((__m128)*v2, (__m128)*v3));
  return 1;
}


// Address: 0x117a630 | Name: _ZN3RBX3Lua13Vector2Bridge6on_mulEP9lua_State
int __fastcall RBX::Lua::Vector2Bridge::on_mul(lua_State *L)
{
  const __m128i *v1; // rax
  const __m128i *v2; // rax
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  unsigned __int64 *v5; // rax
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  double v8; // xmm0_8
  __m128 v9; // xmm1
  __m128i si128; // xmm2
  double *v11; // rax
  __m128 v13; // [rsp+0h] [rbp-18h] BYREF

  v1 = (const __m128i *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( v1 )
  {
    v13 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64(v1), 212);
    v2 = (const __m128i *)lua_touserdatatagged(L, 2, dword_2A0D450);
    if ( v2 )
    {
      v3 = (__m128)_mm_loadl_epi64(v2);
      v4 = (__m128)_mm_shuffle_epi32((__m128i)v13, 232);
LABEL_27:
      v13 = _mm_mul_ps(v4, v3);
      goto LABEL_28;
    }
    if ( lua_isnumber(L, 2) )
    {
      v8 = lua_tonumberx(L, 2, 0);
      if ( v8 < INFINITY )
      {
        si128 = _mm_load_si128((const __m128i *)&v13);
        if ( v8 > -INFINITY )
        {
          if ( v8 <= 3.402823466385289e38 )
          {
            if ( v8 >= -3.402823466385289e38 )
            {
              v9 = 0;
              v9.m128_f32[0] = v8;
            }
            else
            {
              v9 = (__m128)0xFF7FFFFF;
            }
          }
          else
          {
            v9 = (__m128)0x7F7FFFFFu;
          }
        }
        else
        {
          v9 = (__m128)0xFF800000;
        }
      }
      else
      {
        v9 = (__m128)0x7F800000u;
        si128 = _mm_load_si128((const __m128i *)&v13);
      }
      v3 = (__m128)_mm_shuffle_epi32(si128, 232);
      v4 = _mm_shuffle_ps(v9, v9, 224);
      goto LABEL_27;
    }
LABEL_29:
    RBX::throw_runtime_error("attempt to multiply a Vector2 with an incompatible value type or nil");
  }
  if ( !lua_isnumber(L, 1) )
    goto LABEL_29;
  v5 = (unsigned __int64 *)lua_touserdatatagged(L, 2, dword_2A0D450);
  if ( !v5 )
    luaL_typerrorL(L, 2, off_285A5D0);
  v6 = (__m128)*v5;
  v13 = v6;
  *(double *)v6.m128_u64 = lua_tonumberx(L, 1, 0);
  if ( *(double *)v6.m128_u64 < INFINITY )
  {
    v7 = v13;
    if ( *(double *)v6.m128_u64 > -INFINITY )
    {
      if ( *(double *)v6.m128_u64 <= 3.402823466385289e38 )
      {
        if ( *(double *)v6.m128_u64 >= -3.402823466385289e38 )
          v6.m128_f32[0] = *(double *)v6.m128_u64;
        else
          v6 = (__m128)0xFF7FFFFF;
      }
      else
      {
        v6 = (__m128)0x7F7FFFFFu;
      }
    }
    else
    {
      v6 = (__m128)0xFF800000;
    }
  }
  else
  {
    v6 = (__m128)0x7F800000u;
    v7 = v13;
  }
  v13 = _mm_mul_ps(v7, _mm_shuffle_ps(v6, v6, 224));
LABEL_28:
  v11 = (double *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450);
  _mm_storel_ps(v11, v13);
  return 1;
}


// Address: 0x117a840 | Name: _ZN3RBX3Lua13Vector2Bridge6on_divEP9lua_State
int __fastcall RBX::Lua::Vector2Bridge::on_div(lua_State *L)
{
  __m128 v1; // xmm0
  const __m128i *v2; // rax
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i v5; // xmm0
  unsigned __int64 *v6; // rax
  G3D::Vector2 *v7; // rax
  double v8; // xmm0_8
  __m128 v9; // xmm3
  double *v10; // rax
  G3D::Vector2 v12; // [rsp+8h] [rbp-30h] BYREF
  __m128 v13; // [rsp+10h] [rbp-28h]

  v12 = 0;
  v2 = (const __m128i *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( v2 )
  {
    v3 = _mm_loadl_epi64(v2);
    v4 = _mm_shuffle_epi32(v3, 212);
    LODWORD(v12.x) = _mm_cvtsi128_si32(v3);
    v13 = (__m128)v4;
    v5 = _mm_shuffle_epi32(v4, 78);
    LODWORD(v12.y) = _mm_cvtsi128_si32(v5);
    v6 = (unsigned __int64 *)lua_touserdatatagged(L, 2, dword_2A0D450);
    if ( v6 )
    {
      v13 = _mm_div_ps((__m128)_mm_shuffle_epi32((__m128i)v13, 232), (__m128)*v6);
      goto LABEL_26;
    }
    if ( lua_isnumber(L, 2) )
    {
      v8 = lua_tonumberx(L, 2, 0);
      if ( v8 < INFINITY )
      {
        v4.m128i_i32[0] = 0;
        if ( v8 > -INFINITY )
        {
          if ( v8 <= 3.402823466385289e38 )
          {
            v4.m128i_i32[0] = -536870912;
            if ( v8 < -3.402823466385289e38 )
              v5 = (__m128i)0xFF7FFFFF;
          }
          else
          {
            v5 = (__m128i)0x7F7FFFFFu;
          }
        }
        else
        {
          v5 = (__m128i)0xFF800000;
        }
      }
      else
      {
        v5 = (__m128i)0x7F800000u;
      }
      *(G3D::Vector2 *)v5.m128i_i8 = G3D::Vector2::operator/(&v12, *(float *)v4.m128i_i32);
      v13 = (__m128)v5;
      goto LABEL_26;
    }
LABEL_27:
    RBX::throw_runtime_error("attempt to divide a Vector2 with an incompatible value type or nil");
  }
  if ( !lua_isnumber(L, 1) )
    goto LABEL_27;
  v7 = (G3D::Vector2 *)lua_touserdatatagged(L, 2, dword_2A0D450);
  if ( !v7 )
    luaL_typerrorL(L, 2, off_285A5D0);
  v12 = *v7;
  *(double *)v1.m128_u64 = lua_tonumberx(L, 1, 0);
  if ( *(double *)v1.m128_u64 < INFINITY )
  {
    if ( *(double *)v1.m128_u64 > -INFINITY )
    {
      if ( *(double *)v1.m128_u64 <= 3.402823466385289e38 )
      {
        if ( *(double *)v1.m128_u64 >= -3.402823466385289e38 )
          v1.m128_f32[0] = *(double *)v1.m128_u64;
        else
          v1 = (__m128)0xFF7FFFFF;
      }
      else
      {
        v1 = (__m128)0x7F7FFFFFu;
      }
    }
    else
    {
      v1 = (__m128)0xFF800000;
    }
  }
  else
  {
    v1 = (__m128)0x7F800000u;
  }
  v9 = v1;
  v9.m128_f32[0] = v1.m128_f32[0] / v12.x;
  v1.m128_f32[0] = v1.m128_f32[0] / v12.y;
  v13 = _mm_unpacklo_ps(v9, v1);
LABEL_26:
  v10 = (double *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450);
  _mm_storel_ps(v10, v13);
  return 1;
}


// Address: 0x117aa80 | Name: _ZN3RBX3Lua13Vector2Bridge6on_unmEP9lua_State
int __fastcall RBX::Lua::Vector2Bridge::on_unm(lua_State *L)
{
  unsigned __int64 *v1; // rax

  v1 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5D0);
  _mm_storel_ps(
    (double *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450),
    _mm_xor_ps((__m128)*v1, *(__m128 *)&stru_3E4970.x));
  return 1;
}


// Address: 0x117aaf0 | Name: _ZN3RBX3Lua13Vector2Bridge5crossERKN3G3D7Vector2ES5_
float __fastcall RBX::Lua::Vector2Bridge::cross(const RBX::Vector2 *lhs, const RBX::Vector2 *rhs)
{
  __m128 v2; // xmm0

  v2 = _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)rhs), 225), (__m128)*(_QWORD *)lhs);
  return v2.m128_f32[0] - _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
}


// Address: 0x117ab10 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector2EE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector2>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  float *v2; // rax
  float *v3; // r15
  const char *v4; // rbx
  __int64 v5; // rax
  __m128 v7; // xmm0
  float v8; // xmm2_4
  float v9; // xmm1_4
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  float v12; // xmm0_4

  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5D0);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  v5 = *v4 | 0x20LL;
  if ( (unsigned int)(v5 - 120) <= 1 && !v4[1] )
  {
    v12 = v3[v5 - 120];
LABEL_12:
    lua_pushnumber(L, v12, v1);
    return 1;
  }
  if ( strcmp(v4, "unit") && strcmp(v4, "Unit") )
  {
    if ( strcmp(v4, "magnitude") && strcmp(v4, "Magnitude") )
      return RBX::Lua::NamecallAtomicBridge<G3D::Vector2>::pushExportedFunction(L);
    v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)v3, (__m128)*(unsigned __int64 *)v3);
    *(_QWORD *)&v1 = _mm_shuffle_ps(v11, v11, 229).m128_u64[0];
    *(float *)&v1 = *(float *)&v1 + v11.m128_f32[0];
    v12 = fsqrt(*(float *)&v1);
    goto LABEL_12;
  }
  v7 = (__m128)*(unsigned __int64 *)v3;
  v8 = *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32;
  v9 = fsqrt((float)(v8 * v8) + (float)(v7.m128_f32[0] * v7.m128_f32[0]));
  v10 = (__m128)0x3F800000u;
  v10.m128_f32[0] = 1.0 / v9;
  _mm_storel_ps(
    (double *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450),
    _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v7));
  return 1;
}


// Address: 0x117ac70 | Name: _ZN3RBX3Lua16BrickColorBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::BrickColorBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5D8, &stru_289CFA0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117acb0 | Name: _ZN3RBX3Lua16BrickColorBridge13newBrickColorEP9lua_State
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::Lua::BrickColorBridge::newBrickColor(lua_State *L)
{
  __int64 v1; // xmm2_8 OVERLAPPED
  int v2; // eax
  int v3; // ebp
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // r12
  double v7; // xmm0_8
  float v8; // xmm1_4
  RBX::BrickColor v9; // eax
  RBX::BrickColor::Number number; // ebx
  lua_Integer v11; // eax
  const char *v13; // rax
  RBX::BrickColor v14; // [rsp+8h] [rbp-40h] BYREF
  _OWORD v15[3]; // [rsp+10h] [rbp-38h]

  v2 = lua_gettop(L);
  v3 = 3;
  if ( v2 < 4 )
    v3 = v2;
  if ( v3 == 1 )
  {
    if ( lua_isnumber(L, 1) )
    {
      v11 = lua_tointegerx(L, 1, 0);
      RBX::BrickColor::BrickColor(&v14, v11);
      number = v14.number;
      goto LABEL_18;
    }
    if ( lua_isstring(L, 1) )
    {
      v13 = lua_tolstring(L, 1, 0);
      v9.number = RBX::BrickColor::parse(v13).number;
    }
    else
    {
      if ( !lua_touserdatatagged(L, 1, dword_29F1EA4) )
        luaL_typerrorL(L, 1, off_285A588);
      v9.number = RBX::BrickColor::closest(*(G3D::Color3 *)(&v1 - 1)).number;
    }
  }
  else
  {
    v4 = v2;
    if ( !v3 )
      *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 194;
    v15[0] = xmmword_3EA480;
    if ( v4 > 0 )
    {
      v5 = 0;
      do
      {
        v6 = v5++;
        v7 = lua_tonumberx(L, v5, 0);
        v8 = INFINITY;
        if ( v7 < INFINITY )
        {
          v8 = -INFINITY;
          if ( v7 > -INFINITY )
          {
            v8 = 3.4028235e38;
            if ( v7 <= 3.402823466385289e38 )
            {
              v8 = -3.4028235e38;
              if ( v7 >= -3.402823466385289e38 )
                v8 = v7;
            }
          }
        }
        *((float *)v15 + v6) = v8;
      }
      while ( v5 < v3 );
    }
    v9.number = RBX::BrickColor::closest(*(G3D::Color4 *)(&v1 - 1)).number;
  }
  number = v9.number;
LABEL_18:
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = number;
  return 1;
}


// Address: 0x117ae80 | Name: _ZN3RBX3LuaL9pushWhiteEP9lua_State
int __fastcall RBX::Lua::pushWhite(lua_State *L)
{
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 1;
  return 1;
}


// Address: 0x117aeb0 | Name: _ZN3RBX3LuaL8pushGrayEP9lua_State
int __fastcall RBX::Lua::pushGray(lua_State *L)
{
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 194;
  return 1;
}


// Address: 0x117aee0 | Name: _ZN3RBX3LuaL12pushDarkGrayEP9lua_State
int __fastcall RBX::Lua::pushDarkGray(lua_State *L)
{
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 199;
  return 1;
}


// Address: 0x117af10 | Name: _ZN3RBX3LuaL9pushBlackEP9lua_State
int __fastcall RBX::Lua::pushBlack(lua_State *L)
{
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 26;
  return 1;
}


// Address: 0x117af40 | Name: _ZN3RBX3LuaL7pushRedEP9lua_State
int __fastcall RBX::Lua::pushRed(lua_State *L)
{
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 21;
  return 1;
}


// Address: 0x117af70 | Name: _ZN3RBX3LuaL10pushYellowEP9lua_State
int __fastcall RBX::Lua::pushYellow(lua_State *L)
{
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 24;
  return 1;
}


// Address: 0x117afa0 | Name: _ZN3RBX3LuaL9pushGreenEP9lua_State
int __fastcall RBX::Lua::pushGreen(lua_State *L)
{
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 28;
  return 1;
}


// Address: 0x117afd0 | Name: _ZN3RBX3LuaL8pushBlueEP9lua_State
int __fastcall RBX::Lua::pushBlue(lua_State *L)
{
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A5D8, 4u, dword_2A0D510) = 23;
  return 1;
}


// Address: 0x117b000 | Name: _ZN3RBX3Lua16BrickColorBridge17paletteBrickColorEi
RBX::BrickColor __fastcall RBX::Lua::BrickColorBridge::paletteBrickColor(int index)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax

  if ( index < 0 || (v1 = RBX::BrickColor::colorPalette(), (int)((v1[1] - *v1) >> 2) <= index) )
    RBX::throw_runtime_error("palette index out of bounds (%d)", index);
  v2 = RBX::BrickColor::colorPalette();
  if ( (__int64)(v2[1] - *v2) >> 2 <= (unsigned __int64)index )
  {
    std::__vector_base_common<true>::__throw_out_of_range(v2);
    JUMPOUT(0x117B053);
  }
  return *(RBX::BrickColor *)(*v2 + 4LL * index);
}


// Address: 0x117b060 | Name: _ZN3RBX3Lua6BridgeINS_10BrickColorEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::BrickColor>::on_index(lua_State *L)
{
  __m128 v1; // xmm0
  lua_Number v2; // xmm1_8
  lua_Integer *v3; // rax
  lua_Integer *v4; // r15
  const char *v5; // rbx
  const std::string *v6; // rax
  unsigned __int64 v7; // rdx
  size_t v8; // rdx
  const char *v9; // rax
  double *v10; // rax
  double v11; // xmm0_8
  G3D::Color3 v13; // 0:kr00_12.12
  G3D::Color3 v14; // 0:kr14_12.12
  G3D::Color3 v15; // 0:kr20_12.12

  v3 = (lua_Integer *)lua_touserdatatagged(L, 1, dword_2A0D510);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A5D8);
  v4 = v3;
  v5 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v5, "number") || !strcmp(v5, "Number") )
  {
    lua_pushinteger(L, *v4);
    return 1;
  }
  if ( !strcmp(v5, "Color") )
  {
    v13 = RBX::BrickColor::color3((const RBX::BrickColor *)v4);
    v1.m128_i32[0] = LODWORD(v13.r);
    v1.m128_i32[1] = LODWORD(v13.g);
    v10 = (double *)RBX::Lua::allocUserData(L, off_285A588, 0xCu, dword_29F1EA4);
    _mm_storel_ps(v10, v1);
    *((_DWORD *)v10 + 2) = LODWORD(v13.b);
    return 1;
  }
  if ( !strcmp(v5, "r") )
  {
    v14 = RBX::BrickColor::color3((const RBX::BrickColor *)v4);
    v1.m128_i32[0] = LODWORD(v14.r);
    *(float *)&v2 = v14.b;
LABEL_16:
    v11 = v1.m128_f32[0];
LABEL_17:
    lua_pushnumber(L, v11, v2);
    return 1;
  }
  if ( !strcmp(v5, "g") )
  {
    v15 = RBX::BrickColor::color3((const RBX::BrickColor *)v4);
    v1.m128_i32[0] = LODWORD(v15.r);
    v1.m128_i32[1] = LODWORD(v15.g);
    *(float *)&v2 = v15.b;
    v1.m128_i32[0] = _mm_shuffle_ps(v1, v1, 229).m128_u32[0];
    goto LABEL_16;
  }
  if ( !strcmp(v5, "b") )
  {
    *(float *)&v2 = RBX::BrickColor::color3((const RBX::BrickColor *)v4).b;
    v11 = *(float *)&v2;
    goto LABEL_17;
  }
  if ( strcmp(v5, "name") && strcmp(v5, &stru_440A26.gap0) )
    RBX::throw_runtime_error("%s is not a valid member of BrickColor", v5);
  v6 = RBX::BrickColor::name((const RBX::BrickColor *)v4);
  v7 = *(unsigned __int8 *)v6;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)v6 + 1);
    v9 = (const char *)*((_QWORD *)v6 + 2);
  }
  else
  {
    v9 = (char *)v6 + 1;
    v8 = v7 >> 1;
  }
  lua_pushlstring(L, v9, v8);
  return 1;
}


// Address: 0x117b240 | Name: _ZN3RBX3Lua21CoordinateFrameBridge18newCoordinateFrameEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::newCoordinateFrame(lua_State *L)
{
  int v1; // ecx
  G3D::Vector3 *v2; // rax
  double v3; // xmm0_8
  float v4; // xmm1_4
  G3D::Vector3 *v5; // rax
  const G3D::Vector3 *v6; // rax
  double v7; // xmm0_8
  float v8; // xmm1_4
  double v9; // xmm0_8
  float v10; // xmm1_4
  double v11; // xmm0_8
  float v12; // xmm1_4
  double v13; // xmm0_8
  float v14; // xmm1_4
  double v15; // xmm0_8
  float v16; // xmm1_4
  double v17; // xmm0_8
  float v18; // xmm1_4
  __int64 i; // rbx
  double v20; // xmm0_8
  float v21; // xmm1_4
  double v22; // xmm0_8
  float v23; // xmm1_4
  double v24; // xmm0_8
  float v25; // xmm1_4
  double v26; // xmm0_8
  float v27; // xmm1_4
  double v28; // xmm0_8
  float v29; // xmm1_4
  double v30; // xmm0_8
  float v31; // xmm1_4
  double v32; // xmm0_8
  float v33; // xmm1_4
  double v34; // xmm0_8
  float v35; // xmm1_4
  double v36; // xmm0_8
  float v37; // xmm1_4
  _OWORD *v38; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm2
  G3D::CoordinateFrame v42; // [rsp+0h] [rbp-88h] BYREF
  G3D::Quat _q; // [rsp+30h] [rbp-58h] BYREF
  G3D::Matrix3 v44[2]; // [rsp+40h] [rbp-48h] BYREF

  *(_OWORD *)&v42.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v42.rotation.elt[1][1] = 0x3F800000u;
  v42.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v42.translation.x, (__m128)0LL);
  v42.translation.z = 0.0;
  v1 = lua_gettop(L);
  switch ( v1 )
  {
    case 0:
      goto LABEL_131;
    case 1:
      v2 = (G3D::Vector3 *)lua_touserdatatagged(L, 1, dword_2A07C2C);
      if ( !v2 )
        goto LABEL_132;
      v42.translation = *v2;
      goto LABEL_131;
    case 2:
      v5 = (G3D::Vector3 *)lua_touserdatatagged(L, 1, dword_2A07C2C);
      if ( !v5 )
LABEL_132:
        luaL_typerrorL(L, 1, off_285A5B8);
      v42.translation = *v5;
      v6 = (const G3D::Vector3 *)lua_touserdatatagged(L, 2, dword_2A07C2C);
      if ( !v6 )
        luaL_typerrorL(L, 2, off_285A5B8);
      G3D::CoordinateFrame::lookAt(&v42, v6);
      goto LABEL_131;
    case 3:
      v3 = lua_tonumberx(L, 1, 0);
      v4 = INFINITY;
      if ( v3 < INFINITY )
      {
        if ( v3 > -INFINITY )
        {
          if ( v3 <= 3.402823466385289e38 )
          {
            if ( v3 >= -3.402823466385289e38 )
              v4 = v3;
            else
              v4 = -3.4028235e38;
          }
          else
          {
            v4 = 3.4028235e38;
          }
        }
        else
        {
          v4 = -INFINITY;
        }
      }
      v42.translation.x = v4;
      v11 = lua_tonumberx(L, 2, 0);
      v12 = INFINITY;
      if ( v11 < INFINITY )
      {
        if ( v11 > -INFINITY )
        {
          if ( v11 <= 3.402823466385289e38 )
          {
            if ( v11 >= -3.402823466385289e38 )
              v12 = v11;
            else
              v12 = -3.4028235e38;
          }
          else
          {
            v12 = 3.4028235e38;
          }
        }
        else
        {
          v12 = -INFINITY;
        }
      }
      v42.translation.y = v12;
      v13 = lua_tonumberx(L, 3, 0);
      v14 = INFINITY;
      if ( v13 >= INFINITY )
        goto LABEL_34;
      if ( v13 > -INFINITY )
      {
        if ( v13 <= 3.402823466385289e38 )
        {
          if ( v13 >= -3.402823466385289e38 )
          {
            v14 = v13;
LABEL_34:
            v42.translation.z = v14;
          }
          else
          {
            v42.translation.z = -3.4028235e38;
          }
        }
        else
        {
          v42.translation.z = 3.4028235e38;
        }
      }
      else
      {
        v42.translation.z = -INFINITY;
      }
LABEL_131:
      v44[0] = v42.rotation;
      *(G3D::Vector3 *)&v44[1].elt[0][0] = v42.translation;
      v38 = RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
      v39 = *(_OWORD *)&v44[0].elt[1][1];
      v40 = *(_OWORD *)&v44[0].elt[2][2];
      *v38 = *(_OWORD *)&v44[0].elt[0][0];
      v38[1] = v39;
      v38[2] = v40;
      return 1;
    case 7:
      v9 = lua_tonumberx(L, 1, 0);
      v10 = INFINITY;
      if ( v9 < INFINITY )
      {
        if ( v9 > -INFINITY )
        {
          if ( v9 <= 3.402823466385289e38 )
          {
            if ( v9 >= -3.402823466385289e38 )
              v10 = v9;
            else
              v10 = -3.4028235e38;
          }
          else
          {
            v10 = 3.4028235e38;
          }
        }
        else
        {
          v10 = -INFINITY;
        }
      }
      v42.translation.x = v10;
      v26 = lua_tonumberx(L, 2, 0);
      v27 = INFINITY;
      if ( v26 < INFINITY )
      {
        if ( v26 > -INFINITY )
        {
          if ( v26 <= 3.402823466385289e38 )
          {
            if ( v26 >= -3.402823466385289e38 )
              v27 = v26;
            else
              v27 = -3.4028235e38;
          }
          else
          {
            v27 = 3.4028235e38;
          }
        }
        else
        {
          v27 = -INFINITY;
        }
      }
      v42.translation.y = v27;
      v28 = lua_tonumberx(L, 3, 0);
      v29 = INFINITY;
      if ( v28 < INFINITY )
      {
        if ( v28 > -INFINITY )
        {
          if ( v28 <= 3.402823466385289e38 )
          {
            if ( v28 >= -3.402823466385289e38 )
              v29 = v28;
            else
              v29 = -3.4028235e38;
          }
          else
          {
            v29 = 3.4028235e38;
          }
        }
        else
        {
          v29 = -INFINITY;
        }
      }
      v42.translation.z = v29;
      _q = (G3D::Quat)xmmword_3EA480;
      v30 = lua_tonumberx(L, 4, 0);
      v31 = INFINITY;
      if ( v30 < INFINITY )
      {
        if ( v30 > -INFINITY )
        {
          if ( v30 <= 3.402823466385289e38 )
          {
            if ( v30 >= -3.402823466385289e38 )
              v31 = v30;
            else
              v31 = -3.4028235e38;
          }
          else
          {
            v31 = 3.4028235e38;
          }
        }
        else
        {
          v31 = -INFINITY;
        }
      }
      _q.x = v31;
      v32 = lua_tonumberx(L, 5, 0);
      v33 = INFINITY;
      if ( v32 < INFINITY )
      {
        if ( v32 > -INFINITY )
        {
          if ( v32 <= 3.402823466385289e38 )
          {
            if ( v32 >= -3.402823466385289e38 )
              v33 = v32;
            else
              v33 = -3.4028235e38;
          }
          else
          {
            v33 = 3.4028235e38;
          }
        }
        else
        {
          v33 = -INFINITY;
        }
      }
      _q.y = v33;
      v34 = lua_tonumberx(L, 6, 0);
      v35 = INFINITY;
      if ( v34 < INFINITY )
      {
        if ( v34 > -INFINITY )
        {
          if ( v34 <= 3.402823466385289e38 )
          {
            if ( v34 >= -3.402823466385289e38 )
              v35 = v34;
            else
              v35 = -3.4028235e38;
          }
          else
          {
            v35 = 3.4028235e38;
          }
        }
        else
        {
          v35 = -INFINITY;
        }
      }
      _q.z = v35;
      v36 = lua_tonumberx(L, 7, 0);
      v37 = INFINITY;
      if ( v36 < INFINITY )
      {
        if ( v36 > -INFINITY )
        {
          if ( v36 <= 3.402823466385289e38 )
          {
            if ( v36 >= -3.402823466385289e38 )
              v37 = v36;
            else
              v37 = -3.4028235e38;
          }
          else
          {
            v37 = 3.4028235e38;
          }
        }
        else
        {
          v37 = -INFINITY;
        }
      }
      _q.w = v37;
      G3D::Matrix3::Matrix3(v44, &_q);
      v42.rotation = v44[0];
      goto LABEL_131;
    case 12:
      v7 = lua_tonumberx(L, 1, 0);
      v8 = INFINITY;
      if ( v7 < INFINITY )
      {
        if ( v7 > -INFINITY )
        {
          if ( v7 <= 3.402823466385289e38 )
          {
            if ( v7 >= -3.402823466385289e38 )
              v8 = v7;
            else
              v8 = -3.4028235e38;
          }
          else
          {
            v8 = 3.4028235e38;
          }
        }
        else
        {
          v8 = -INFINITY;
        }
      }
      v42.translation.x = v8;
      v15 = lua_tonumberx(L, 2, 0);
      v16 = INFINITY;
      if ( v15 < INFINITY )
      {
        if ( v15 > -INFINITY )
        {
          if ( v15 <= 3.402823466385289e38 )
          {
            if ( v15 >= -3.402823466385289e38 )
              v16 = v15;
            else
              v16 = -3.4028235e38;
          }
          else
          {
            v16 = 3.4028235e38;
          }
        }
        else
        {
          v16 = -INFINITY;
        }
      }
      v42.translation.y = v16;
      v17 = lua_tonumberx(L, 3, 0);
      v18 = INFINITY;
      if ( v17 < INFINITY )
      {
        if ( v17 > -INFINITY )
        {
          if ( v17 <= 3.402823466385289e38 )
          {
            if ( v17 >= -3.402823466385289e38 )
              v18 = v17;
            else
              v18 = -3.4028235e38;
          }
          else
          {
            v18 = 3.4028235e38;
          }
        }
        else
        {
          v18 = -INFINITY;
        }
      }
      v42.translation.z = v18;
      for ( i = 0; i != 3; ++i )
      {
        v20 = lua_tonumberx(L, (int)(i * 3) + 4, 0);
        v21 = INFINITY;
        if ( v20 < INFINITY )
        {
          v21 = -INFINITY;
          if ( v20 > -INFINITY )
          {
            v21 = 3.4028235e38;
            if ( v20 <= 3.402823466385289e38 )
            {
              v21 = -3.4028235e38;
              if ( v20 >= -3.402823466385289e38 )
                v21 = v20;
            }
          }
        }
        v42.rotation.elt[i][0] = v21;
        v22 = lua_tonumberx(L, (int)(i * 3) + 5, 0);
        v23 = INFINITY;
        if ( v22 < INFINITY )
        {
          v23 = -INFINITY;
          if ( v22 > -INFINITY )
          {
            v23 = 3.4028235e38;
            if ( v22 <= 3.402823466385289e38 )
            {
              v23 = -3.4028235e38;
              if ( v22 >= -3.402823466385289e38 )
                v23 = v22;
            }
          }
        }
        v42.rotation.elt[i][1] = v23;
        v24 = lua_tonumberx(L, (int)(i * 3) + 6, 0);
        v25 = INFINITY;
        if ( v24 < INFINITY )
        {
          v25 = -INFINITY;
          if ( v24 > -INFINITY )
          {
            v25 = 3.4028235e38;
            if ( v24 <= 3.402823466385289e38 )
            {
              v25 = -3.4028235e38;
              if ( v24 >= -3.402823466385289e38 )
                v25 = v24;
            }
          }
        }
        v42.rotation.elt[i][2] = v25;
      }
      goto LABEL_131;
    default:
      RBX::throw_runtime_error("Invalid number of arguments: %d", v1);
  }
}


// Address: 0x117bbf0 | Name: _ZN3RBX3Lua21CoordinateFrameBridge10fromMatrixEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::fromMatrix(lua_State *L)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbp
  float *v3; // rax
  float *v4; // r12
  float *v5; // rax
  float *v6; // rbx
  float *v7; // rax
  __m128 v8; // xmm2
  float fEntry22; // xmm8_4
  float *v10; // rax
  float *v11; // r14
  float *v12; // r13
  float *v13; // rbp
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm6_4
  float v19; // xmm4_4
  float v20; // xmm1_4
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm2
  G3D::Matrix3 v25; // [rsp+8h] [rbp-A0h] BYREF
  float *v26; // [rsp+30h] [rbp-78h]
  _DWORD *v27; // [rsp+38h] [rbp-70h]
  __int128 v28; // [rsp+40h] [rbp-68h]
  __int128 v29; // [rsp+50h] [rbp-58h]
  __int128 v30; // [rsp+60h] [rbp-48h]

  v1 = lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v4 = v3;
  v5 = (float *)lua_touserdatatagged(L, 3, dword_2A07C2C);
  if ( !v5 )
    luaL_typerrorL(L, 3, off_285A5B8);
  v6 = v5;
  v27 = v2;
  if ( lua_gettop(L) < 4 )
  {
    v14 = *v4;
    v15 = v4[1];
    v16 = v6[2];
    v17 = v15;
    v26 = v4 + 1;
    v12 = v4 + 2;
    v13 = v6 + 2;
    v11 = v6 + 1;
    v18 = v6[1];
    v19 = (float)(v4[2] * *v6) - (float)(v16 * v14);
    v20 = v15 * *v6;
    v25.elt[0][0] = (float)(v17 * v16) - (float)(v4[2] * v18);
    v25.elt[0][1] = v19;
    v25.elt[0][2] = (float)(v18 * v14) - v20;
    G3D::Vector3::unitize((G3D::Vector3 *)&v25, v20);
    v10 = v26;
    v8 = (__m128)*(unsigned __int64 *)&v25.elt[0][0];
    fEntry22 = v25.elt[0][2];
  }
  else
  {
    v7 = (float *)lua_touserdatatagged(L, 4, dword_2A07C2C);
    if ( !v7 )
      luaL_typerrorL(L, 4, off_285A5B8);
    v8 = (__m128)*(unsigned __int64 *)v7;
    fEntry22 = v7[2];
    v10 = v4 + 1;
    v11 = v6 + 1;
    v12 = v4 + 2;
    v13 = v6 + 2;
  }
  G3D::Matrix3::Matrix3(
    &v25,
    *v6,
    v8.m128_f32[0],
    *v10,
    *v11,
    _mm_shuffle_ps(v8, v8, 229).m128_f32[0],
    *v12,
    *v13,
    fEntry22,
    fEntry22);
  *(float *)&v30 = v25.elt[2][2];
  v29 = *(_OWORD *)&v25.elt[1][1];
  v28 = *(_OWORD *)&v25.elt[0][0];
  *(_QWORD *)((char *)&v30 + 4) = *(_QWORD *)v27;
  HIDWORD(v30) = v27[2];
  v21 = RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
  v22 = v29;
  v23 = v30;
  *v21 = v28;
  v21[1] = v22;
  v21[2] = v23;
  return 1;
}


// Address: 0x117be50 | Name: _ZN3RBX3Lua21CoordinateFrameBridge12toWorldSpaceEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::toWorldSpace(lua_State *L)
{
  unsigned int *v1; // rax
  unsigned int *v2; // r13
  int v3; // eax
  int v4; // r14d
  int v5; // ebx
  int v6; // ebx
  const G3D::Matrix3 *v7; // rax
  unsigned int *v8; // rbp
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm6
  char *v12; // rax
  __int128 v13; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _OWORD *v17; // rax
  __int128 v18; // xmm2
  __int128 v20; // [rsp+0h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+10h] [rbp-A8h]
  __int128 v22; // [rsp+20h] [rbp-98h]
  __int128 v23; // [rsp+30h] [rbp-88h]
  __int128 v24; // [rsp+40h] [rbp-78h]
  int v25; // [rsp+50h] [rbp-68h]
  __m128 v26; // [rsp+60h] [rbp-58h]
  __m128 v27; // [rsp+70h] [rbp-48h]

  v1 = (unsigned int *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = lua_gettop(L);
  v4 = v3 - 1;
  if ( v3 == 1 )
  {
    v15 = *(_OWORD *)v2;
    v16 = *((_OWORD *)v2 + 1);
    v22 = *((_OWORD *)v2 + 2);
    v21 = v16;
    v17 = RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
    v18 = v22;
    *v17 = v15;
    v17[1] = v16;
    v17[2] = v18;
    return 1;
  }
  else
  {
    v5 = v3;
    if ( !lua_checkstack(L, v3) )
      RBX::throw_runtime_error("Unable to allocate %d stack frames for result", v4);
    if ( v5 >= 2 )
    {
      v6 = 2;
      do
      {
        v7 = (const G3D::Matrix3 *)lua_touserdatatagged(L, v6, dword_2A0D3D4);
        if ( !v7 )
          luaL_typerrorL(L, v6, off_285A5E0);
        v8 = (unsigned int *)v7;
        G3D::Matrix3::operator*((G3D::Matrix3 *)&v20, (const G3D::Matrix3 *)v2, v7);
        v9 = (__m128)v8[9];
        v10 = (__m128)v8[10];
        v11 = (__m128)v8[11];
        v27 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)(v2 + 9),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), _mm_unpacklo_ps((__m128)v2[2], (__m128)v2[5])),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), _mm_unpacklo_ps((__m128)v2[1], (__m128)v2[4])),
                    _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_unpacklo_ps((__m128)*v2, (__m128)v2[3])))));
        v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] * *((float *)v2 + 8))
                                + (float)((float)(v10.m128_f32[0] * *((float *)v2 + 7))
                                        + (float)(v9.m128_f32[0] * *((float *)v2 + 6))))
                        + *((float *)v2 + 11);
        v26 = v11;
        v25 = v22;
        v24 = v21;
        v23 = v20;
        v12 = (char *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
        *((_DWORD *)v12 + 8) = v25;
        v13 = v23;
        *((_OWORD *)v12 + 1) = v24;
        *(_OWORD *)v12 = v13;
        _mm_storel_ps((double *)(v12 + 36), v27);
        *((_DWORD *)v12 + 11) = v26.m128_i32[0];
      }
      while ( v6++ - 1 < v4 );
    }
  }
  return v4;
}


// Address: 0x117c0a0 | Name: _ZN3RBX3Lua21CoordinateFrameBridge13toObjectSpaceEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::toObjectSpace(lua_State *L)
{
  const G3D::CoordinateFrame *v1; // rax
  const G3D::CoordinateFrame *v2; // r14
  int v3; // eax
  int v4; // ebp
  int v5; // ebx
  int v6; // ebx
  const G3D::CoordinateFrame *v7; // rax
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v15; // xmm4
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm2
  G3D::CoordinateFrame v20; // [rsp+0h] [rbp-88h] BYREF
  G3D::CoordinateFrame v21; // [rsp+30h] [rbp-58h] BYREF

  v1 = (const G3D::CoordinateFrame *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = lua_gettop(L);
  v4 = v3 - 1;
  if ( v3 == 1 )
  {
    *(_OWORD *)&v21.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v21.rotation.elt[1][1] = 0x3F800000u;
    v21.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v21.translation.x, (__m128)0LL);
    v21.translation.z = 0.0;
    G3D::Matrix3::transpose(&v20.rotation, &v2->rotation);
    v21.rotation = v20.rotation;
    G3D::Matrix3::operator-(&v20.rotation, &v21.rotation);
    x_low = (__m128)LODWORD(v2->translation.x);
    y_low = (__m128)LODWORD(v2->translation.y);
    z_low = (__m128)LODWORD(v2->translation.z);
    v15 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v20.rotation.elt[0][2]), (__m128)LODWORD(v20.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v20.rotation.elt[0][1]), (__m128)LODWORD(v20.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v20.rotation.elt[0][0]), (__m128)LODWORD(v20.rotation.elt[1][0])))));
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v20.rotation.elt[2][2])
                      + (float)((float)(y_low.m128_f32[0] * v20.rotation.elt[2][1])
                              + (float)(x_low.m128_f32[0] * v20.rotation.elt[2][0]));
    _mm_storel_ps((double *)&v21.translation.x, v15);
    LODWORD(v21.translation.z) = z_low.m128_i32[0];
    v20 = v21;
    v16 = RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
    v17 = *(_OWORD *)&v20.rotation.elt[1][1];
    v18 = *(_OWORD *)&v20.rotation.elt[2][2];
    *v16 = *(_OWORD *)&v20.rotation.elt[0][0];
    v16[1] = v17;
    v16[2] = v18;
    return 1;
  }
  else
  {
    v5 = v3;
    if ( !lua_checkstack(L, v3) )
      RBX::throw_runtime_error("Unable to allocate %d stack frames for result", v4);
    if ( v5 >= 2 )
    {
      v6 = 2;
      do
      {
        v7 = (const G3D::CoordinateFrame *)lua_touserdatatagged(L, v6, dword_2A0D3D4);
        if ( !v7 )
          luaL_typerrorL(L, v6, off_285A5E0);
        G3D::CoordinateFrame::toObjectSpace(&v21, v2, v7);
        v20 = v21;
        v8 = RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
        v9 = *(_OWORD *)&v20.rotation.elt[1][1];
        v10 = *(_OWORD *)&v20.rotation.elt[2][2];
        *v8 = *(_OWORD *)&v20.rotation.elt[0][0];
        v8[1] = v9;
        v8[2] = v10;
      }
      while ( v6++ - 1 < v4 );
    }
  }
  return v4;
}


// Address: 0x117c320 | Name: _ZN3RBX3Lua21CoordinateFrameBridge17pointToWorldSpaceEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::pointToWorldSpace(lua_State *L)
{
  unsigned int *v1; // rax
  unsigned int *v2; // rbx
  int v3; // eax
  int v4; // r15d
  int v5; // ebp
  int v6; // ebp
  unsigned int *v7; // rax
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm6
  double *v11; // rax
  double *v13; // rax
  float v15; // [rsp+0h] [rbp-48h]
  __m128 v16; // [rsp+10h] [rbp-38h]
  __m128 v17; // [rsp+10h] [rbp-38h]

  v1 = (unsigned int *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = lua_gettop(L);
  v4 = v3 - 1;
  if ( v3 == 1 )
  {
    v17 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)(v2 + 9),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)v2[2], (__m128)v2[5]), (__m128)0LL),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)v2[1], (__m128)v2[4]), (__m128)0LL),
                _mm_mul_ps(_mm_unpacklo_ps((__m128)*v2, (__m128)v2[3]), (__m128)0LL))));
    v15 = (float)((float)(0.0 * *((float *)v2 + 8))
                + (float)((float)(*((float *)v2 + 7) * 0.0) + (float)(*((float *)v2 + 6) * 0.0)))
        + *((float *)v2 + 11);
    v13 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    _mm_storel_ps(v13, v17);
    *((float *)v13 + 2) = v15;
    return 1;
  }
  else
  {
    v5 = v3;
    if ( !lua_checkstack(L, v3) )
      RBX::throw_runtime_error("Unable to allocate %d stack frames for result", v4);
    if ( v5 >= 2 )
    {
      v6 = 2;
      do
      {
        v7 = (unsigned int *)lua_touserdatatagged(L, v6, dword_2A07C2C);
        if ( !v7 )
          luaL_typerrorL(L, v6, off_285A5B8);
        v8 = (__m128)*v7;
        v9 = (__m128)v7[1];
        v10 = (__m128)v7[2];
        v16 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)(v2 + 9),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), _mm_unpacklo_ps((__m128)v2[2], (__m128)v2[5])),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_unpacklo_ps((__m128)v2[1], (__m128)v2[4])),
                    _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), _mm_unpacklo_ps((__m128)*v2, (__m128)v2[3])))));
        v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] * *((float *)v2 + 8))
                                + (float)((float)(v9.m128_f32[0] * *((float *)v2 + 7))
                                        + (float)(v8.m128_f32[0] * *((float *)v2 + 6))))
                        + *((float *)v2 + 11);
        v11 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
        _mm_storel_ps(v11, v16);
        *((_DWORD *)v11 + 2) = v10.m128_i32[0];
      }
      while ( v6++ - 1 < v4 );
    }
  }
  return v4;
}


// Address: 0x117c550 | Name: _ZN3RBX3Lua21CoordinateFrameBridge18pointToObjectSpaceEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::pointToObjectSpace(lua_State *L)
{
  unsigned __int64 *v1; // rax
  unsigned __int64 *v2; // rbx
  int v3; // eax
  int v4; // r15d
  int v5; // ebp
  int v6; // ebp
  unsigned int *v7; // rax
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm5
  double *v11; // rax
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  __m128 v15; // xmm5
  double *v16; // rax
  float v18; // [rsp+0h] [rbp-48h]
  float v19; // [rsp+0h] [rbp-48h]
  __m128 v20; // [rsp+10h] [rbp-38h]
  __m128 v21; // [rsp+10h] [rbp-38h]

  v1 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = lua_gettop(L);
  v4 = v3 - 1;
  if ( v3 == 1 )
  {
    v13 = 0;
    v13.m128_f32[0] = 0.0 - *((float *)v2 + 9);
    v14 = 0;
    v14.m128_f32[0] = 0.0 - *((float *)v2 + 10);
    v15 = 0;
    v15.m128_f32[0] = 0.0 - *((float *)v2 + 11);
    v21 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)v2[3]),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)((char *)v2 + 12)),
              _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), (__m128)*v2)));
    v19 = (float)(v15.m128_f32[0] * *((float *)v2 + 8))
        + (float)((float)(v14.m128_f32[0] * *((float *)v2 + 5)) + (float)(v13.m128_f32[0] * *((float *)v2 + 2)));
    v16 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    _mm_storel_ps(v16, v21);
    *((float *)v16 + 2) = v19;
    return 1;
  }
  else
  {
    v5 = v3;
    if ( !lua_checkstack(L, v3) )
      RBX::throw_runtime_error("Unable to allocate %d stack frames for result", v4);
    if ( v5 >= 2 )
    {
      v6 = 2;
      do
      {
        v7 = (unsigned int *)lua_touserdatatagged(L, v6, dword_2A07C2C);
        if ( !v7 )
          luaL_typerrorL(L, v6, off_285A5B8);
        v8 = (__m128)*v7;
        v9 = (__m128)v7[1];
        v8.m128_f32[0] = v8.m128_f32[0] - *((float *)v2 + 9);
        v9.m128_f32[0] = v9.m128_f32[0] - *((float *)v2 + 10);
        v10 = (__m128)v7[2];
        v10.m128_f32[0] = v10.m128_f32[0] - *((float *)v2 + 11);
        v20 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)v2[3]),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)((char *)v2 + 12)),
                  _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*v2)));
        v18 = (float)(v10.m128_f32[0] * *((float *)v2 + 8))
            + (float)((float)(v9.m128_f32[0] * *((float *)v2 + 5)) + (float)(v8.m128_f32[0] * *((float *)v2 + 2)));
        v11 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
        _mm_storel_ps(v11, v20);
        *((float *)v11 + 2) = v18;
      }
      while ( v6++ - 1 < v4 );
    }
  }
  return v4;
}


// Address: 0x117c760 | Name: _ZN3RBX3Lua21CoordinateFrameBridge18vectorToWorldSpaceEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::vectorToWorldSpace(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  int v3; // eax
  int v4; // r15d
  int v5; // ebp
  int v6; // ebp
  unsigned int *v7; // rax
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm6
  double *v11; // rax
  double *v13; // rax
  float v15; // [rsp+0h] [rbp-48h]
  __m128 v16; // [rsp+10h] [rbp-38h]
  __m128 v17; // [rsp+10h] [rbp-38h]

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = lua_gettop(L);
  v4 = v3 - 1;
  if ( v3 == 1 )
  {
    v17 = _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)*((unsigned int *)v2 + 2), (__m128)*((unsigned int *)v2 + 5)),
              (__m128)0LL),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)*((unsigned int *)v2 + 1), (__m128)*((unsigned int *)v2 + 4)),
                (__m128)0LL),
              _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)v2, (__m128)*((unsigned int *)v2 + 3)), (__m128)0LL)));
    v15 = (float)(0.0 * v2[8]) + (float)((float)(v2[7] * 0.0) + (float)(v2[6] * 0.0));
    v13 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    _mm_storel_ps(v13, v17);
    *((float *)v13 + 2) = v15;
    return 1;
  }
  else
  {
    v5 = v3;
    if ( !lua_checkstack(L, v3) )
      RBX::throw_runtime_error("Unable to allocate %d stack frames for result", v4);
    if ( v5 >= 2 )
    {
      v6 = 2;
      do
      {
        v7 = (unsigned int *)lua_touserdatatagged(L, v6, dword_2A07C2C);
        if ( !v7 )
          luaL_typerrorL(L, v6, off_285A5B8);
        v8 = (__m128)*v7;
        v9 = (__m128)v7[1];
        v10 = (__m128)v7[2];
        v16 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v10, v10, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)v2 + 2), (__m128)*((unsigned int *)v2 + 5))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v9, v9, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)v2 + 1), (__m128)*((unsigned int *)v2 + 4))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v8, v8, 224),
                    _mm_unpacklo_ps((__m128)*(unsigned int *)v2, (__m128)*((unsigned int *)v2 + 3)))));
        v10.m128_f32[0] = (float)(v10.m128_f32[0] * v2[8])
                        + (float)((float)(v9.m128_f32[0] * v2[7]) + (float)(v8.m128_f32[0] * v2[6]));
        v11 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
        _mm_storel_ps(v11, v16);
        *((_DWORD *)v11 + 2) = v10.m128_i32[0];
      }
      while ( v6++ - 1 < v4 );
    }
  }
  return v4;
}


// Address: 0x117c970 | Name: _ZN3RBX3Lua21CoordinateFrameBridge19vectorToObjectSpaceEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::vectorToObjectSpace(lua_State *L)
{
  unsigned __int64 *v1; // rax
  unsigned __int64 *v2; // rbx
  int v3; // eax
  int v4; // r15d
  int v5; // ebp
  int v6; // ebp
  unsigned int *v7; // rax
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm5
  double *v11; // rax
  double *v13; // rax
  float v15; // [rsp+0h] [rbp-48h]
  float v16; // [rsp+0h] [rbp-48h]
  __m128 v17; // [rsp+10h] [rbp-38h]
  __m128 v18; // [rsp+10h] [rbp-38h]

  v1 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = lua_gettop(L);
  v4 = v3 - 1;
  if ( v3 == 1 )
  {
    v18 = _mm_add_ps(
            _mm_mul_ps((__m128)v2[3], (__m128)0LL),
            _mm_add_ps(
              _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)v2 + 12), (__m128)0LL),
              _mm_mul_ps((__m128)*v2, (__m128)0LL)));
    v16 = (float)(0.0 * *((float *)v2 + 8))
        + (float)((float)(*((float *)v2 + 5) * 0.0) + (float)(*((float *)v2 + 2) * 0.0));
    v13 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    _mm_storel_ps(v13, v18);
    *((float *)v13 + 2) = v16;
    return 1;
  }
  else
  {
    v5 = v3;
    if ( !lua_checkstack(L, v3) )
      RBX::throw_runtime_error("Unable to allocate %d stack frames for result", v4);
    if ( v5 >= 2 )
    {
      v6 = 2;
      do
      {
        v7 = (unsigned int *)lua_touserdatatagged(L, v6, dword_2A07C2C);
        if ( !v7 )
          luaL_typerrorL(L, v6, off_285A5B8);
        v8 = (__m128)*v7;
        v9 = (__m128)v7[1];
        v10 = (__m128)v7[2];
        v17 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)v2[3]),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)((char *)v2 + 12)),
                  _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*v2)));
        v15 = (float)(v10.m128_f32[0] * *((float *)v2 + 8))
            + (float)((float)(v9.m128_f32[0] * *((float *)v2 + 5)) + (float)(v8.m128_f32[0] * *((float *)v2 + 2)));
        v11 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
        _mm_storel_ps(v11, v17);
        *((float *)v11 + 2) = v15;
      }
      while ( v6++ - 1 < v4 );
    }
  }
  return v4;
}


// Address: 0x117cb50 | Name: _ZN3RBX3Lua21CoordinateFrameBridge16toEulerAnglesXYZEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::toEulerAnglesXYZ(lua_State *L)
{
  lua_Number v1; // xmm1_8
  const G3D::Matrix3 *v2; // rax
  float rfZAngle; // [rsp+4h] [rbp-14h] BYREF
  float rfYAngle; // [rsp+8h] [rbp-10h] BYREF
  float rfXAngle[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v2 = (const G3D::Matrix3 *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5E0);
  G3D::Matrix3::toEulerAnglesXYZ(v2, rfXAngle, &rfYAngle, &rfZAngle);
  lua_pushnumber(L, rfXAngle[0], v1);
  lua_pushnumber(L, rfYAngle, v1);
  lua_pushnumber(L, rfZAngle, v1);
  return 3;
}


// Address: 0x117cbe0 | Name: _ZN3RBX3Lua21CoordinateFrameBridge16toEulerAnglesYXZEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::toEulerAnglesYXZ(lua_State *L)
{
  lua_Number v1; // xmm1_8
  const G3D::Matrix3 *v2; // rax
  float rfZAngle; // [rsp+4h] [rbp-14h] BYREF
  float rfYAngle; // [rsp+8h] [rbp-10h] BYREF
  float rfXAngle[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v2 = (const G3D::Matrix3 *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5E0);
  G3D::Matrix3::toEulerAnglesYXZ(v2, &rfYAngle, rfXAngle, &rfZAngle);
  lua_pushnumber(L, rfXAngle[0], v1);
  lua_pushnumber(L, rfYAngle, v1);
  lua_pushnumber(L, rfZAngle, v1);
  return 3;
}


// Address: 0x117cc70 | Name: _ZN3RBX3Lua21CoordinateFrameBridge10componentsEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::components(lua_State *L)
{
  lua_Number v1; // xmm1_8
  float *v2; // rax
  float *v3; // rbx

  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v3 = v2;
  lua_pushnumber(L, v2[9], v1);
  lua_pushnumber(L, v3[10], v1);
  lua_pushnumber(L, v3[11], v1);
  lua_pushnumber(L, *v3, v1);
  lua_pushnumber(L, v3[1], v1);
  lua_pushnumber(L, v3[2], v1);
  lua_pushnumber(L, v3[3], v1);
  lua_pushnumber(L, v3[4], v1);
  lua_pushnumber(L, v3[5], v1);
  lua_pushnumber(L, v3[6], v1);
  lua_pushnumber(L, v3[7], v1);
  lua_pushnumber(L, v3[8], v1);
  return 12;
}


// Address: 0x117cd80 | Name: _ZN3RBX3Lua21CoordinateFrameBridge11toAxisAngleEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::toAxisAngle(lua_State *L)
{
  lua_Number v1; // xmm1_8
  const G3D::Matrix3 *v2; // rax
  __int64 v3; // r14
  float z; // ebp
  float *v5; // rax
  float rfRadians; // [rsp+Ch] [rbp-2Ch] BYREF
  G3D::Vector3 rkAxis; // [rsp+10h] [rbp-28h] BYREF

  v2 = (const G3D::Matrix3 *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5E0);
  *(_QWORD *)&rkAxis.x = 0;
  rkAxis.z = 0.0;
  G3D::Matrix3::toAxisAngle(v2, &rkAxis, &rfRadians);
  v3 = *(_QWORD *)&rkAxis.x;
  z = rkAxis.z;
  v5 = (float *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  *(_QWORD *)v5 = v3;
  v5[2] = z;
  lua_pushnumber(L, rfRadians, v1);
  return 2;
}


// Address: 0x117ce20 | Name: _ZN3RBX3Lua21CoordinateFrameBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::CoordinateFrameBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5E0, &stru_289D080);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117ce60 | Name: _ZN3RBX3Lua21CoordinateFrameBridge13registerClassEP9lua_State
void __fastcall RBX::Lua::CoordinateFrameBridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<G3D::CoordinateFrame>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::CoordinateFrame>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D12A8));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128(
                                  (__m128i)(unsigned __int64)RBX::Lua::Bridge<G3D::CoordinateFrame>::on_eq,
                                  8);
  metaMethods.toString = RBX::Lua::Bridge<G3D::CoordinateFrame>::on_tostring;
  *(__m128i *)&metaMethods.add = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)RBX::Lua::CoordinateFrameBridge::on_add,
                                   (__m128i)(unsigned __int64)RBX::Lua::CoordinateFrameBridge::on_sub);
  metaMethods.mul = RBX::Lua::CoordinateFrameBridge::on_mul;
  *(_OWORD *)&metaMethods.div = 0;
  metaMethods.namecall = RBX::Lua::NamecallAtomicBridge<G3D::CoordinateFrame>::on_namecall;
  RBX::Lua::Bridge<G3D::CoordinateFrame>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289D100;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<G3D::CoordinateFrame>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<G3D::CoordinateFrame>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0DAA8,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x117cf20 | Name: _ZN3RBX3Lua21CoordinateFrameBridge6on_addEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::on_add(lua_State *L)
{
  char *v1; // rax
  char *v2; // rbx
  float *v3; // rax
  char *v4; // rax
  float v6; // [rsp+Ch] [rbp-5Ch]
  __int128 v7; // [rsp+10h] [rbp-58h]
  __int128 v8; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+30h] [rbp-38h]
  __m128 v10; // [rsp+40h] [rbp-28h]

  v1 = (char *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v10 = _mm_add_ps((__m128)*(unsigned __int64 *)v3, (__m128)*(unsigned __int64 *)(v2 + 36));
  v6 = *((float *)v2 + 11) + v3[2];
  v9 = *((_DWORD *)v2 + 8);
  v8 = *((_OWORD *)v2 + 1);
  v7 = *(_OWORD *)v2;
  v4 = (char *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
  *((_DWORD *)v4 + 8) = v9;
  *((_OWORD *)v4 + 1) = v8;
  *(_OWORD *)v4 = v7;
  _mm_storel_ps((double *)(v4 + 36), v10);
  *((float *)v4 + 11) = v6;
  return 1;
}


// Address: 0x117d020 | Name: _ZN3RBX3Lua21CoordinateFrameBridge6on_subEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::on_sub(lua_State *L)
{
  char *v1; // rax
  char *v2; // rbx
  float *v3; // rax
  char *v4; // rax
  float v6; // [rsp+Ch] [rbp-5Ch]
  __int128 v7; // [rsp+10h] [rbp-58h]
  __int128 v8; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+30h] [rbp-38h]
  __m128 v10; // [rsp+40h] [rbp-28h]

  v1 = (char *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v10 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v2 + 36), (__m128)*(unsigned __int64 *)v3);
  v6 = *((float *)v2 + 11) - v3[2];
  v9 = *((_DWORD *)v2 + 8);
  v8 = *((_OWORD *)v2 + 1);
  v7 = *(_OWORD *)v2;
  v4 = (char *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
  *((_DWORD *)v4 + 8) = v9;
  *((_OWORD *)v4 + 1) = v8;
  *(_OWORD *)v4 = v7;
  _mm_storel_ps((double *)(v4 + 36), v10);
  *((float *)v4 + 11) = v6;
  return 1;
}


// Address: 0x117d120 | Name: _ZN3RBX3Lua21CoordinateFrameBridge6on_mulEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::on_mul(lua_State *L)
{
  unsigned int *v1; // rax
  unsigned int *v2; // rbx
  char *v3; // rax
  __int128 v4; // xmm0
  __m128 v5; // xmm6
  char *v6; // rax
  __int128 v7; // xmm0
  unsigned int *v8; // rax
  __m128 v9; // xmm2
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  double *v14; // rax
  G3D::Matrix3 v16; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+24h] [rbp-94h] BYREF
  float v18; // [rsp+2Ch] [rbp-8Ch]
  __m128 v19; // [rsp+30h] [rbp-88h]
  __m128 v20; // [rsp+40h] [rbp-78h]
  G3D::Matrix3 v21; // [rsp+50h] [rbp-68h]
  G3D::Matrix3 v22; // [rsp+80h] [rbp-38h] BYREF
  G3D::Vector3 v23; // 0:kr00_12.12

  v1 = (unsigned int *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  *(_OWORD *)&v16.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v16.elt[1][1] = 0x3F800000u;
  v16.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v17, (__m128)0LL);
  v18 = 0.0;
  v3 = (char *)lua_touserdatatagged(L, 2, dword_2A0D3D4);
  if ( v3 )
  {
    v16.elt[2][2] = *((float *)v3 + 8);
    v4 = *(_OWORD *)v3;
    *(_OWORD *)&v16.elt[1][1] = *((_OWORD *)v3 + 1);
    *(_OWORD *)&v16.elt[0][0] = v4;
    v18 = *((float *)v3 + 11);
    v17 = *(_QWORD *)(v3 + 36);
    G3D::Matrix3::operator*(&v22, (const G3D::Matrix3 *)v2, &v16);
    v5 = (__m128)LODWORD(v18);
    v20 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)(v2 + 9),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), _mm_unpacklo_ps((__m128)v2[2], (__m128)v2[5])),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)HIDWORD(v17), (__m128)HIDWORD(v17), 224),
                  _mm_unpacklo_ps((__m128)v2[1], (__m128)v2[4])),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)(unsigned int)v17, (__m128)(unsigned int)v17, 224),
                  _mm_unpacklo_ps((__m128)*v2, (__m128)v2[3])))));
    v5.m128_f32[0] = (float)((float)(v18 * *((float *)v2 + 8))
                           + (float)((float)(*((float *)&v17 + 1) * *((float *)v2 + 7))
                                   + (float)(*(float *)&v17 * *((float *)v2 + 6))))
                   + *((float *)v2 + 11);
    v19 = v5;
    v21 = v22;
    v6 = (char *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
    *((_DWORD *)v6 + 8) = LODWORD(v21.elt[2][2]);
    v7 = *(_OWORD *)&v21.elt[0][0];
    *((_OWORD *)v6 + 1) = *(_OWORD *)&v21.elt[1][1];
    *(_OWORD *)v6 = v7;
    _mm_storel_ps((double *)(v6 + 36), v20);
    *((_DWORD *)v6 + 11) = v19.m128_i32[0];
  }
  else
  {
    v8 = (unsigned int *)lua_touserdatatagged(L, 2, dword_2A07C2C);
    if ( !v8 )
      luaL_typerrorL(L, 2, off_285A5B8);
    v9 = (__m128)*v8;
    v10 = (__m128)v8[1];
    v11 = (__m128)v8[2];
    v12 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), _mm_unpacklo_ps((__m128)v2[2], (__m128)v2[5])),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), _mm_unpacklo_ps((__m128)v2[1], (__m128)v2[4])),
              _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_unpacklo_ps((__m128)*v2, (__m128)v2[3]))));
    v11.m128_f32[0] = (float)(v11.m128_f32[0] * *((float *)v2 + 8))
                    + (float)((float)(v10.m128_f32[0] * *((float *)v2 + 7))
                            + (float)(v9.m128_f32[0] * *((float *)v2 + 6)));
    v13 = *(__m128 *)&up.x;
    v13.m128_f32[0] = v11.m128_f32[0] + *((float *)v2 + 11);
    *(__m128 *)&v22.elt[0][0] = _mm_movelh_ps(_mm_add_ps((__m128)*(unsigned __int64 *)(v2 + 9), v12), v13);
    v23 = G3D::Vector4::xyz((const G3D::Vector4 *)&v22);
    v11.m128_i32[0] = LODWORD(v23.x);
    v11.m128_i32[1] = LODWORD(v23.y);
    v20 = v11;
    v19.m128_i32[0] = LODWORD(v23.z);
    v14 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    _mm_storel_ps(v14, v20);
    *((_DWORD *)v14 + 2) = v19.m128_i32[0];
  }
  return 1;
}


// Address: 0x117d3f0 | Name: _ZN3RBX3Lua21CoordinateFrameBridge18fromEulerAnglesXYZEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::fromEulerAnglesXYZ(lua_State *L)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm2_4
  float v4; // ebp
  char *v5; // rax
  float v7; // [rsp+0h] [rbp-58h]
  __int128 v8; // [rsp+0h] [rbp-58h]
  float v9; // [rsp+10h] [rbp-48h]
  __int128 v10; // [rsp+10h] [rbp-48h]
  G3D::Matrix3 v11; // [rsp+20h] [rbp-38h] BYREF

  v1 = luaL_checknumber(L, 1);
  v9 = v1;
  v2 = luaL_checknumber(L, 2);
  v7 = v2;
  v3 = luaL_checknumber(L, 3);
  G3D::Matrix3::fromEulerAnglesXYZ(&v11, v9, v7, v3);
  v10 = *(_OWORD *)&v11.elt[0][0];
  v8 = *(_OWORD *)&v11.elt[1][1];
  v4 = v11.elt[2][2];
  v5 = (char *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
  *(_OWORD *)v5 = v10;
  *((_OWORD *)v5 + 1) = v8;
  *((float *)v5 + 8) = v4;
  _mm_storel_ps((double *)(v5 + 36), (__m128)0LL);
  *((_DWORD *)v5 + 11) = 0;
  return 1;
}


// Address: 0x117d4b0 | Name: _ZN3RBX3Lua21CoordinateFrameBridge22new_fromEulerAnglesXYZEfff
RBX::Lua::CoordinateFrameBridge *__fastcall RBX::Lua::CoordinateFrameBridge::new_fromEulerAnglesXYZ(
        RBX::Lua::CoordinateFrameBridge *this,
        float a2,
        float a3,
        float a4)
{
  __int128 v4; // xmm0
  G3D::Matrix3 v6; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)&this->gap0 = 0x3F800000u;
  *((_OWORD *)this + 1) = 0x3F800000u;
  *((_DWORD *)this + 8) = 1065353216;
  _mm_storel_ps((double *)(this + 36), (__m128)0LL);
  *((_DWORD *)this + 11) = 0;
  G3D::Matrix3::fromEulerAnglesXYZ(&v6, a2, a3, a4);
  *((_DWORD *)this + 8) = LODWORD(v6.elt[2][2]);
  v4 = *(_OWORD *)&v6.elt[0][0];
  *((_OWORD *)this + 1) = *(_OWORD *)&v6.elt[1][1];
  *(_OWORD *)&this->gap0 = v4;
  return this;
}


// Address: 0x117d510 | Name: _ZN3RBX3Lua21CoordinateFrameBridge18fromEulerAnglesYXZEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::fromEulerAnglesYXZ(lua_State *L)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm2_4
  float v4; // ebp
  char *v5; // rax
  float v7; // [rsp+0h] [rbp-58h]
  __int128 v8; // [rsp+0h] [rbp-58h]
  float v9; // [rsp+10h] [rbp-48h]
  __int128 v10; // [rsp+10h] [rbp-48h]
  G3D::Matrix3 v11; // [rsp+20h] [rbp-38h] BYREF

  v1 = luaL_checknumber(L, 2);
  v9 = v1;
  v2 = luaL_checknumber(L, 1);
  v7 = v2;
  v3 = luaL_checknumber(L, 3);
  G3D::Matrix3::fromEulerAnglesYXZ(&v11, v9, v7, v3);
  v10 = *(_OWORD *)&v11.elt[0][0];
  v8 = *(_OWORD *)&v11.elt[1][1];
  v4 = v11.elt[2][2];
  v5 = (char *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
  *(_OWORD *)v5 = v10;
  *((_OWORD *)v5 + 1) = v8;
  *((float *)v5 + 8) = v4;
  _mm_storel_ps((double *)(v5 + 36), (__m128)0LL);
  *((_DWORD *)v5 + 11) = 0;
  return 1;
}


// Address: 0x117d5d0 | Name: _ZN3RBX3Lua21CoordinateFrameBridge22new_fromEulerAnglesYXZEfff
RBX::Lua::CoordinateFrameBridge *__fastcall RBX::Lua::CoordinateFrameBridge::new_fromEulerAnglesYXZ(
        RBX::Lua::CoordinateFrameBridge *this,
        float a2,
        float a3,
        float a4)
{
  __int128 v4; // xmm0
  G3D::Matrix3 v6; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)&this->gap0 = 0x3F800000u;
  *((_OWORD *)this + 1) = 0x3F800000u;
  *((_DWORD *)this + 8) = 1065353216;
  _mm_storel_ps((double *)(this + 36), (__m128)0LL);
  *((_DWORD *)this + 11) = 0;
  G3D::Matrix3::fromEulerAnglesYXZ(&v6, a3, a2, a4);
  *((_DWORD *)this + 8) = LODWORD(v6.elt[2][2]);
  v4 = *(_OWORD *)&v6.elt[0][0];
  *((_OWORD *)this + 1) = *(_OWORD *)&v6.elt[1][1];
  *(_OWORD *)&this->gap0 = v4;
  return this;
}


// Address: 0x117d630 | Name: _ZN3RBX3Lua21CoordinateFrameBridge13fromAxisAngleEP9lua_State
int __fastcall RBX::Lua::CoordinateFrameBridge::fromAxisAngle(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float v3; // xmm0_4
  __m128 v4; // xmm1
  float v5; // xmm3_4
  float v6; // xmm2_4
  __m128 v7; // xmm4
  char *v8; // rax
  G3D::Vector3 v10; // [rsp+0h] [rbp-68h] BYREF
  __int128 v11; // [rsp+10h] [rbp-58h]
  __int128 v12; // [rsp+20h] [rbp-48h]
  G3D::Matrix3 v13; // [rsp+30h] [rbp-38h] BYREF

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v2 = v1;
  v3 = luaL_checknumber(L, 2);
  v4 = (__m128)*(unsigned __int64 *)v2;
  v5 = *(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32;
  v6 = v2[2];
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = 1.0 / fsqrt((float)(v6 * v6) + (float)((float)(v5 * v5) + (float)(v4.m128_f32[0] * v4.m128_f32[0])));
  _mm_storel_ps((double *)&v10.x, _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v4));
  v10.z = v6 * v7.m128_f32[0];
  G3D::Matrix3::fromAxisAngleFast(&v13, &v10, v3);
  v12 = *(_OWORD *)&v13.elt[0][0];
  v11 = *(_OWORD *)&v13.elt[1][1];
  *(float *)&v2 = v13.elt[2][2];
  v8 = (char *)RBX::Lua::allocUserData(L, off_285A5E0, 0x30u, dword_2A0D3D4);
  *(_OWORD *)v8 = v12;
  *((_OWORD *)v8 + 1) = v11;
  *((_DWORD *)v8 + 8) = (_DWORD)v2;
  _mm_storel_ps((double *)(v8 + 36), (__m128)0LL);
  *((_DWORD *)v8 + 11) = 0;
  return 1;
}


// Address: 0x117d740 | Name: _ZN3RBX3Lua21CoordinateFrameBridge17new_fromAxisAngleERKN3G3D7Vector3Ef
RBX::Lua::CoordinateFrameBridge *__fastcall RBX::Lua::CoordinateFrameBridge::new_fromAxisAngle(
        RBX::Lua::CoordinateFrameBridge *this,
        const G3D::Vector3 *a2,
        float a3)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  float v5; // xmm4_4
  float z; // xmm3_4
  __int128 v7; // xmm0
  G3D::Vector3 v9; // [rsp+8h] [rbp-40h] BYREF
  G3D::Matrix3 v10; // [rsp+18h] [rbp-30h] BYREF

  v3 = (__m128)0x3F800000u;
  *(_OWORD *)&this->gap0 = 0x3F800000u;
  *((_OWORD *)this + 1) = 0x3F800000u;
  *((_DWORD *)this + 8) = 1065353216;
  _mm_storel_ps((double *)(this + 36), (__m128)0LL);
  *((_DWORD *)this + 11) = 0;
  v4 = (__m128)*(unsigned __int64 *)&a2->x;
  v5 = *(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32;
  z = a2->z;
  v3.m128_f32[0] = 1.0 / fsqrt((float)(z * z) + (float)((float)(v5 * v5) + (float)(v4.m128_f32[0] * v4.m128_f32[0])));
  _mm_storel_ps((double *)&v9.x, _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), v4));
  v9.z = z * v3.m128_f32[0];
  G3D::Matrix3::fromAxisAngleFast(&v10, &v9, a3);
  *((_DWORD *)this + 8) = LODWORD(v10.elt[2][2]);
  v7 = *(_OWORD *)&v10.elt[0][0];
  *((_OWORD *)this + 1) = *(_OWORD *)&v10.elt[1][1];
  *(_OWORD *)&this->gap0 = v7;
  return this;
}


// Address: 0x117d7f0 | Name: _ZN3RBX3Lua6BridgeIN3G3D15CoordinateFrameEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::CoordinateFrame>::on_index(lua_State *L)
{
  __m128 v1; // xmm0
  lua_Number v2; // xmm1_8
  char *v3; // rax
  char *v4; // r15
  const char *v5; // rbx
  __int64 v6; // rax
  __int64 v8; // rbx
  int v9; // ebp
  _DWORD *v10; // rax
  double *v11; // rax
  float z; // xmm0_4
  int v13; // esi
  G3D::Vector3 v14; // 0:kr00_12.12
  G3D::Vector3 v15; // 0:kr14_12.12

  v3 = (char *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v4 = v3;
  v5 = luaL_checklstring(L, 2, 0);
  v6 = *v5 | 0x20LL;
  if ( (unsigned int)(v6 - 120) > 2 || v5[1] )
  {
    if ( !strcmp(v5, "p") || !strcmp(v5, (const char *)&stru_42B8FD) )
    {
      v8 = *(_QWORD *)(v4 + 36);
      v9 = *((_DWORD *)v4 + 11);
      v10 = RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
      *(_QWORD *)v10 = v8;
      v10[2] = v9;
    }
    else
    {
      if ( !strcmp(v5, "lookVector") || !strcmp(v5, "LookVector") )
      {
        v14 = G3D::Matrix3::column((const G3D::Matrix3 *)v4, 2);
        v1.m128_i32[0] = LODWORD(v14.x);
        v1.m128_i32[1] = LODWORD(v14.y);
        v11 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
        _mm_storel_ps(v11, _mm_xor_ps(v1, *(__m128 *)&stru_3E4970.x));
        z = -v14.z;
      }
      else
      {
        if ( !strcmp(v5, "rightVector") || !strcmp(v5, "RightVector") )
        {
          v13 = 0;
        }
        else
        {
          if ( strcmp(v5, "upVector") && strcmp(v5, "UpVector") )
            return RBX::Lua::NamecallAtomicBridge<G3D::CoordinateFrame>::pushExportedFunction(L);
          v13 = 1;
        }
        v15 = G3D::Matrix3::column((const G3D::Matrix3 *)v4, v13);
        v1.m128_i32[0] = LODWORD(v15.x);
        v1.m128_i32[1] = LODWORD(v15.y);
        v11 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
        _mm_storel_ps(v11, v1);
        z = v15.z;
      }
      *((float *)v11 + 2) = z;
    }
  }
  else
  {
    lua_pushnumber(L, *(float *)&v4[4 * v6 - 444], v2);
  }
  return 1;
}


// Address: 0x117da10 | Name: _ZN3RBX3Lua14DateTimeBridge11newDateTimeEP9lua_State
int __fastcall RBX::Lua::DateTimeBridge::newDateTime(lua_State *L)
{
  int v1; // eax
  lua_Integer v2; // ebp
  lua_Integer v3; // esi
  lua_Integer v4; // edx
  lua_Integer v5; // r8d
  lua_Integer v6; // r10d
  lua_Integer v7; // r11d
  lua_Integer v8; // r14d
  int v9; // r13d
  int v10; // r12d
  RBX::DateTime::Kind v11; // r15d
  int v12; // ecx
  int v13; // r9d
  int v14; // eax
  RBX::DateTime::Kind v15; // ebx
  __int64 *v16; // rax
  __int64 v17; // rbx
  const RBX::Reflection::Type *v18; // rbp
  lua_Integer v19; // eax
  lua_Integer v20; // ebx
  lua_Integer v21; // ebx
  lua_Integer v22; // ebx
  _DWORD *v23; // rax
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  lua_Integer v27; // [rsp+Ch] [rbp-9Ch]
  lua_Integer v28; // [rsp+18h] [rbp-90h]
  RBX::DateTime::Kind v29; // [rsp+1Ch] [rbp-8Ch]
  lua_Integer v30; // [rsp+20h] [rbp-88h]
  RBX::DateTime::Kind v31; // [rsp+24h] [rbp-84h]
  int v32; // [rsp+28h] [rbp-80h]
  lua_Integer v33; // [rsp+2Ch] [rbp-7Ch]
  RBX::DateTime v34; // [rsp+30h] [rbp-78h] BYREF

  if ( stru_2A0D6A8.value )
  {
    v1 = lua_gettop(L);
    v2 = 8;
    if ( v1 < 9 )
      v2 = v1;
    v3 = 1970;
    v4 = 1;
    v27 = 0;
    v5 = 0;
    v28 = 0;
    v6 = 0;
    v30 = 0;
    v7 = 0;
    v29 = RBX::DateTime::Kind::UTC;
    v33 = 0;
    v32 = 0;
    v31 = RBX::DateTime::Kind::UTC;
    v8 = v2;
    v9 = 0;
    v10 = 0;
    v11 = RBX::DateTime::Kind::UTC;
    v12 = 1;
    v13 = v2;
    v14 = v2;
    v15 = v2;
    switch ( v2 )
    {
      case 0:
        goto LABEL_14;
      case 1:
        goto LABEL_13;
      case 2:
        goto LABEL_12;
      case 3:
        goto LABEL_11;
      case 4:
        goto LABEL_10;
      case 5:
        goto LABEL_9;
      case 6:
        goto LABEL_8;
      case 7:
      case 8:
        v16 = (__int64 *)lua_touserdatatagged(L, 7, dword_29D54E0);
        if ( v16 )
        {
          v17 = *v16;
          v18 = *(const RBX::Reflection::Type **)(*v16 + 40);
          if ( RBX::Reflection::Type::getSingleton<RBX::DateTime::Kind>() != v18 )
            RBX::throw_runtime_error("DateTime.new 7th argument must be DateTimeKind");
          v27 = *(_DWORD *)(v17 + 48);
        }
LABEL_8:
        v19 = luaL_checkinteger(L, 6);
        v5 = v27;
        v27 = v19;
LABEL_9:
        v28 = v27;
        v20 = v5;
        v27 = luaL_checkinteger(L, 5);
        v6 = v20;
LABEL_10:
        v30 = v27;
        v21 = v6;
        v27 = luaL_checkinteger(L, 4);
        v7 = v28;
        v29 = v21;
LABEL_11:
        v22 = v7;
        v4 = luaL_checkinteger(L, 3);
        v33 = v30;
        v32 = v22;
        v31 = v29;
LABEL_12:
        v8 = v4;
        v2 = luaL_checkinteger(L, 2);
        v9 = v33;
        v10 = v32;
        v11 = v31;
LABEL_13:
        v3 = luaL_checkinteger(L, 1);
        v4 = v2;
        v12 = v8;
        v2 = v27;
        v13 = v9;
        v14 = v10;
        v15 = v11;
LABEL_14:
        RBX::DateTime::DateTime(&v34, v3, v4, v12, v2, v13, v14, v15);
        v23 = RBX::Lua::allocUserData(L, off_285A5E8, 0x48u, dword_2A0D3E0);
        *(_QWORD *)v23 = v34.unixTimestamp;
        v23[2] = v34.kind;
        *((_QWORD *)v23 + 8) = v34.timeInfo.tm_zone;
        v24 = *(_OWORD *)&v34.timeInfo.tm_sec;
        v25 = *(_OWORD *)&v34.timeInfo.tm_mon;
        *((_OWORD *)v23 + 3) = *(_OWORD *)&v34.timeInfo.tm_isdst;
        *((_OWORD *)v23 + 2) = v25;
        *((_OWORD *)v23 + 1) = v24;
        break;
      default:
        return 1;
    }
  }
  else
  {
    lua_pushnil(L);
  }
  return 1;
}


// Address: 0x117dc60 | Name: _ZN3RBX3Lua14DateTimeBridge3nowEP9lua_State
int __fastcall RBX::Lua::DateTimeBridge::now(lua_State *L)
{
  RBX::DateTime::Kind v1; // ebp
  __int64 *v2; // rax
  __int64 v3; // rbp
  const RBX::Reflection::Type *v4; // r14
  _DWORD *v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  RBX::DateTime::Kind v9; // [rsp+4h] [rbp-64h] BYREF
  int64_t v10; // [rsp+8h] [rbp-60h]
  RBX::DateTime::Kind v11; // [rsp+10h] [rbp-58h]
  tm v12; // [rsp+18h] [rbp-50h] BYREF

  if ( stru_2A0D6A8.value )
  {
    v1 = RBX::DateTime::Kind::UTC;
    if ( lua_gettop(L) > 0 )
    {
      v2 = (__int64 *)lua_touserdatatagged(L, 1, dword_29D54E0);
      if ( v2 )
      {
        v3 = *v2;
        v4 = *(const RBX::Reflection::Type **)(*v2 + 40);
        if ( RBX::Reflection::Type::getSingleton<RBX::DateTime::Kind>() != v4 )
          RBX::throw_runtime_error("DateTime.now first argument must be DateTimeKind");
        v1 = *(_DWORD *)(v3 + 48);
      }
    }
    v9 = v1;
    v10 = time(0);
    v11 = v1;
    RBX::DateTime::getTimeInfoFromTimestamp(&v12, v10, &v9);
    v5 = RBX::Lua::allocUserData(L, off_285A5E8, 0x48u, dword_2A0D3E0);
    *(_QWORD *)v5 = v10;
    v5[2] = v11;
    *((_QWORD *)v5 + 8) = v12.tm_zone;
    v6 = *(_OWORD *)&v12.tm_sec;
    v7 = *(_OWORD *)&v12.tm_mon;
    *((_OWORD *)v5 + 3) = *(_OWORD *)&v12.tm_isdst;
    *((_OWORD *)v5 + 2) = v7;
    *((_OWORD *)v5 + 1) = v6;
  }
  else
  {
    lua_pushnil(L);
  }
  return 1;
}


// Address: 0x117dd50 | Name: _ZN3RBX3Lua14DateTimeBridge17fromUnixTimestampEP9lua_State
int __fastcall RBX::Lua::DateTimeBridge::fromUnixTimestamp(lua_State *L)
{
  int v1; // eax
  RBX::DateTime::Kind v2; // ecx
  RBX::DateTime::Kind v3; // r14d
  __int64 *v4; // rax
  __int64 v5; // r14
  const RBX::Reflection::Type *v6; // r15
  int64_t v7; // rsi
  _DWORD *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  RBX::DateTime::Kind v12; // [rsp+4h] [rbp-64h] BYREF
  int64_t v13; // [rsp+8h] [rbp-60h]
  RBX::DateTime::Kind v14; // [rsp+10h] [rbp-58h]
  tm v15; // [rsp+18h] [rbp-50h] BYREF

  if ( stru_2A0D6A8.value )
  {
    v1 = lua_gettop(L);
    v2 = 3;
    if ( v1 < 4 )
      v2 = v1;
    v3 = RBX::DateTime::Kind::UTC;
    if ( (unsigned int)(v2 - 2) < 2 )
    {
      v4 = (__int64 *)lua_touserdatatagged(L, 2, dword_29D54E0);
      if ( v4 )
      {
        v5 = *v4;
        v6 = *(const RBX::Reflection::Type **)(*v4 + 40);
        if ( RBX::Reflection::Type::getSingleton<RBX::DateTime::Kind>() != v6 )
          RBX::throw_runtime_error("DateTime.now second argument must be DateTimeKind");
        v3 = *(_DWORD *)(v5 + 48);
      }
    }
    else
    {
      if ( v2 == RBX::DateTime::Kind::UTC )
      {
        v7 = 0;
        goto LABEL_14;
      }
      if ( v2 != RBX::DateTime::Kind::LOCAL )
        return 1;
    }
    v7 = (unsigned int)(int)luaL_checknumber(L, 1);
    v2 = v3;
LABEL_14:
    v12 = v2;
    v13 = v7;
    v14 = v2;
    RBX::DateTime::getTimeInfoFromTimestamp(&v15, v7, &v12);
    v8 = RBX::Lua::allocUserData(L, off_285A5E8, 0x48u, dword_2A0D3E0);
    *(_QWORD *)v8 = v13;
    v8[2] = v14;
    *((_QWORD *)v8 + 8) = v15.tm_zone;
    v9 = *(_OWORD *)&v15.tm_sec;
    v10 = *(_OWORD *)&v15.tm_mon;
    *((_OWORD *)v8 + 3) = *(_OWORD *)&v15.tm_isdst;
    *((_OWORD *)v8 + 2) = v10;
    *((_OWORD *)v8 + 1) = v9;
    return 1;
  }
  lua_pushnil(L);
  return 1;
}


// Address: 0x117de70 | Name: _ZN3RBX3Lua14DateTimeBridge11fromIsoDateEP9lua_State
int __fastcall RBX::Lua::DateTimeBridge::fromIsoDate(lua_State *L)
{
  const char *v1; // rax
  int64_t unixTimestamp; // r14
  RBX::DateTime::Kind kind; // ebp
  _DWORD *v4; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v8; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-A8h]
  tm timeInfo; // [rsp+20h] [rbp-98h]
  RBX::DateTime v11; // [rsp+58h] [rbp-60h] BYREF

  if ( stru_2A0D6A8.value )
  {
    v8 = 0;
    ptr = 0;
    if ( lua_gettop(L) > 0 )
    {
      v1 = lua_tolstring(L, 1, 0);
      std::string::assign(&v8, v1);
    }
    RBX::DateTime::fromIsoDate(&v11, (const std::string *)&v8);
    unixTimestamp = v11.unixTimestamp;
    kind = v11.kind;
    timeInfo = v11.timeInfo;
    v4 = RBX::Lua::allocUserData(L, off_285A5E8, 0x48u, dword_2A0D3E0);
    *(_QWORD *)v4 = unixTimestamp;
    v4[2] = kind;
    *((_QWORD *)v4 + 8) = timeInfo.tm_zone;
    v5 = *(_OWORD *)&timeInfo.tm_sec;
    v6 = *(_OWORD *)&timeInfo.tm_mon;
    *((_OWORD *)v4 + 3) = *(_OWORD *)&timeInfo.tm_isdst;
    *((_OWORD *)v4 + 2) = v6;
    *((_OWORD *)v4 + 1) = v5;
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    lua_pushnil(L);
  }
  return 1;
}


// Address: 0x117dfd0 | Name: _ZN3RBX3Lua14DateTimeBridge8toStringEP9lua_State
int __fastcall RBX::Lua::DateTimeBridge::toString(lua_State *L)
{
  int v1; // ebx
  void *v2; // rax
  void *v3; // r14
  const char *v4; // rax
  const char *v5; // r13
  size_t v6; // rax
  size_t v7; // rbx
  char *v8; // rbp
  size_t v9; // rax
  size_t v10; // rbx
  char *v11; // r12
  size_t v12; // rbp
  size_t v13; // r12
  char *v14; // r13
  size_t v15; // rax
  size_t v16; // rbx
  char *v17; // r12
  size_t v18; // rbp
  const char *v19; // rsi
  size_t v20; // rdx
  struct _Unwind_Exception *v22; // rbx
  __int128 dest; // [rsp+0h] [rbp-B8h] BYREF
  void *v24; // [rsp+10h] [rbp-A8h]
  char v25[16]; // [rsp+20h] [rbp-98h] BYREF
  void *v26; // [rsp+30h] [rbp-88h]
  __int128 v27; // [rsp+40h] [rbp-78h] BYREF
  void *ptr; // [rsp+50h] [rbp-68h]
  __int128 v29; // [rsp+60h] [rbp-58h] BYREF
  void *v30; // [rsp+70h] [rbp-48h]
  char *s; // [rsp+80h] [rbp-38h]

  v1 = lua_gettop(L);
  v2 = lua_touserdatatagged(L, 1, dword_2A0D3E0);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5E8);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  v5 = v4;
  *(_OWORD *)v25 = 0;
  v26 = 0;
  if ( v1 >= 3 )
  {
    s = (char *)luaL_checklstring(L, 3, 0);
    dest = 0;
    v24 = 0;
    v6 = strlen(v5);
    if ( v6 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v7 = v6;
      if ( v6 >= 0x17 )
      {
        v13 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v8 = (char *)operator new(v13);
        v24 = v8;
        *(_QWORD *)&dest = v13 | 1;
        *((_QWORD *)&dest + 1) = v7;
      }
      else
      {
        LOBYTE(dest) = 2 * v6;
        v8 = (char *)&dest + 1;
        if ( !v6 )
        {
LABEL_17:
          v8[v7] = 0;
          v27 = 0;
          ptr = 0;
          v14 = s;
          v15 = strlen(s);
          if ( v15 < 0xFFFFFFFFFFFFFFF0LL )
          {
            v16 = v15;
            if ( v15 >= 0x17 )
            {
              v18 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v17 = (char *)operator new(v18);
              ptr = v17;
              *(_QWORD *)&v27 = v18 | 1;
              *((_QWORD *)&v27 + 1) = v16;
            }
            else
            {
              LOBYTE(v27) = 2 * v15;
              v17 = (char *)&v27 + 1;
              if ( !v15 )
              {
LABEL_24:
                v17[v16] = 0;
                RBX::DateTime::toString(&v29, v3, &dest, &v27);
                if ( (v25[0] & 1) != 0 )
                {
                  *(_BYTE *)v26 = 0;
                  *(_QWORD *)&v25[8] = 0;
                }
                else
                {
                  *(_WORD *)v25 = 0;
                }
                goto LABEL_27;
              }
            }
            memcpy(v17, v14, v16);
            goto LABEL_24;
          }
LABEL_40:
          v22 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&v27);
          if ( (dest & 1) != 0 )
          {
            operator delete(v24);
            if ( (v25[0] & 1) != 0 )
            {
LABEL_45:
              operator delete(v26);
              _Unwind_Resume(v22);
            }
          }
          else if ( (v25[0] & 1) != 0 )
          {
            goto LABEL_45;
          }
          _Unwind_Resume(v22);
        }
      }
      memcpy(v8, v5, v7);
      goto LABEL_17;
    }
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_39:
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_40;
  }
  dest = 0;
  v24 = 0;
  v9 = strlen(v4);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_39;
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = (char *)operator new(v12);
    v24 = v11;
    *(_QWORD *)&dest = v12 | 1;
    *((_QWORD *)&dest + 1) = v10;
    goto LABEL_12;
  }
  LOBYTE(dest) = 2 * v9;
  v11 = (char *)&dest + 1;
  if ( v9 )
LABEL_12:
    memcpy(v11, v5, v10);
  v11[v10] = 0;
  v27 = 0;
  ptr = 0;
  strcpy((char *)&v27, "\nen-us");
  RBX::DateTime::toString(&v29, v3, &dest, &v27);
  if ( (v25[0] & 1) != 0 )
  {
    *(_BYTE *)v26 = 0;
    *(_QWORD *)&v25[8] = 0;
  }
  else
  {
    *(_WORD *)v25 = 0;
  }
LABEL_27:
  std::string::reserve(v25, 0);
  v26 = v30;
  *(_OWORD *)v25 = v29;
  v29 = 0;
  v30 = 0;
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  if ( (dest & 1) != 0 )
    operator delete(v24);
  if ( (v25[0] & 1) != 0 )
  {
    v19 = (const char *)v26;
    v20 = *(_QWORD *)&v25[8];
  }
  else
  {
    v20 = (unsigned __int64)(unsigned __int8)v25[0] >> 1;
    v19 = &v25[1];
  }
  lua_pushlstring(L, v19, v20);
  if ( (v25[0] & 1) != 0 )
    operator delete(v26);
  return 1;
}


// Address: 0x117e3c0 | Name: _ZN3RBX3Lua14DateTimeBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::DateTimeBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5E8, &stru_289D2B0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117e400 | Name: _ZN3RBX3Lua14DateTimeBridge13registerClassEP9lua_State
void __fastcall RBX::Lua::DateTimeBridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<RBX::DateTime>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::DateTime>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D12B8));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::DateTime>::on_eq, 8);
  metaMethods.toString = RBX::Lua::Bridge<RBX::DateTime>::on_tostring;
  memset(&metaMethods.add, 0, 40);
  metaMethods.namecall = RBX::Lua::NamecallAtomicBridge<RBX::DateTime>::on_namecall;
  RBX::Lua::Bridge<RBX::DateTime>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289D300;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<RBX::DateTime>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<RBX::DateTime>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0DAAC,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x117e4a0 | Name: _ZN3RBX3Lua6BridgeINS_8DateTimeEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::DateTime>::on_index(lua_State *L)
{
  lua_Unsigned *v1; // rax
  lua_Unsigned *v2; // r14
  const char *v3; // rbx
  lua_Integer v5; // esi
  lua_Unsigned v6; // esi
  const RBX::Reflection::EnumDescriptor::Item *v7; // rax

  v1 = (lua_Unsigned *)lua_touserdatatagged(L, 1, dword_2A0D3E0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E8);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "Year") )
  {
    v5 = v2[9] + 1900;
LABEL_22:
    lua_pushinteger(L, v5);
    return 1;
  }
  if ( !strcmp(v3, (const char *)&stru_42B8FD.weak_this_.px + 1) )
  {
    v6 = v2[8];
LABEL_16:
    v5 = v6 + 1;
    goto LABEL_22;
  }
  if ( !strcmp(v3, "Day") )
  {
    v5 = v2[7];
    goto LABEL_22;
  }
  if ( !strcmp(v3, "Hour") )
  {
    v5 = v2[6];
    goto LABEL_22;
  }
  if ( !strcmp(v3, "Minute") )
  {
    v5 = v2[5];
    goto LABEL_22;
  }
  if ( !strcmp(v3, "Second") )
  {
    v5 = v2[4];
    goto LABEL_22;
  }
  if ( !strcmp(v3, "WeekDay") )
  {
    v5 = v2[10];
    goto LABEL_22;
  }
  if ( !strcmp(v3, "YearDay") )
  {
    v6 = v2[11];
    goto LABEL_16;
  }
  if ( !strcmp(v3, "IsDst") )
  {
    lua_pushboolean(L, v2[12] == 1);
  }
  else if ( !strcmp(v3, "UnixTimestamp") )
  {
    lua_pushunsigned(L, *v2);
  }
  else
  {
    if ( strcmp(v3, "Kind") )
      return RBX::Lua::NamecallAtomicBridge<RBX::DateTime>::pushExportedFunction(L);
    if ( !(_BYTE)byte_2A0DB68 )
    {
      if ( __cxa_guard_acquire(&byte_2A0DB68) )
      {
        RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DateTime::Kind> *)qword_2A0DAB0);
        __cxa_atexit(
          (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DateTime::Kind>::~EnumDesc,
          qword_2A0DAB0,
          &dso_handle);
        __cxa_guard_release(&byte_2A0DB68);
      }
    }
    v7 = RBX::Reflection::EnumDescriptor::_convertToItem((const RBX::Reflection::EnumDescriptor *)qword_2A0DAB0, v2[2]);
    if ( !v7 )
      return RBX::Lua::NamecallAtomicBridge<RBX::DateTime>::pushExportedFunction(L);
    RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(L, v7);
  }
  return 1;
}


// Address: 0x117e6e0 | Name: _ZN3RBX3Lua10UDimBridge7newUDimEP9lua_State
int __fastcall RBX::Lua::UDimBridge::newUDim(lua_State *L)
{
  int v1; // eax
  int v2; // ebp
  lua_Integer v3; // r14d
  double v4; // xmm0_8
  float v5; // xmm0_4
  float *v6; // rax

  v1 = lua_gettop(L);
  v2 = 3;
  if ( v1 < 4 )
    v2 = v1;
  if ( !v2 )
    *(_QWORD *)RBX::Lua::allocUserData(L, off_285A5F0, 8u, dword_2A0D470) = 0;
  v3 = 0;
  v4 = lua_tonumberx(L, 1, 0);
  if ( v4 < INFINITY )
  {
    if ( v4 > -INFINITY )
    {
      if ( v4 <= 3.402823466385289e38 )
      {
        if ( v4 >= -3.402823466385289e38 )
          v5 = v4;
        else
          v5 = -3.4028235e38;
      }
      else
      {
        v5 = 3.4028235e38;
      }
    }
    else
    {
      v5 = -INFINITY;
    }
  }
  else
  {
    v5 = INFINITY;
  }
  if ( v2 != 1 )
    v3 = lua_tointegerx(L, 2, 0);
  v6 = (float *)RBX::Lua::allocUserData(L, off_285A5F0, 8u, dword_2A0D470);
  *v6 = v5;
  *((_DWORD *)v6 + 1) = v3;
  return 1;
}


// Address: 0x117e7f0 | Name: _ZN3RBX3Lua10UDimBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::UDimBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5F0, &stru_289D350);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117e830 | Name: _ZN3RBX3Lua10UDimBridge13registerClassEP9lua_State
void __fastcall RBX::Lua::UDimBridge::registerClass(lua_State *L)
{
  RBX::Lua::Bridge<RBX::UDim>::MetaMethods v1; // [rsp+0h] [rbp-58h] BYREF

  *(__m128i *)&v1.index = _mm_unpacklo_epi64(
                            (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::UDim>::on_index,
                            _mm_loadl_epi64((const __m128i *)&off_29D12C8));
  *(__m128i *)&v1.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::UDim>::on_eq, 8);
  v1.toString = RBX::Lua::Bridge<RBX::UDim>::on_tostring;
  v1.mul = 0;
  v1.namecall = 0;
  v1.div = 0;
  *(__m128i *)&v1.add = _mm_unpacklo_epi64(
                          (__m128i)(unsigned __int64)RBX::Lua::UDimBridge::on_add,
                          (__m128i)(unsigned __int64)RBX::Lua::UDimBridge::on_sub);
  v1.unm = RBX::Lua::UDimBridge::on_unm;
  RBX::Lua::Bridge<RBX::UDim>::registerClassInner(L, &v1);
}


// Address: 0x117e8d0 | Name: _ZN3RBX3Lua10UDimBridge6on_addEP9lua_State
int __fastcall RBX::Lua::UDimBridge::on_add(lua_State *L)
{
  const RBX::UDim *v1; // rax
  const RBX::UDim *v2; // rbx
  const RBX::UDim *v3; // rax
  RBX::UDim v4; // rbx

  v1 = (const RBX::UDim *)lua_touserdatatagged(L, 1, dword_2A0D470);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F0);
  v2 = v1;
  v3 = (const RBX::UDim *)lua_touserdatatagged(L, 2, dword_2A0D470);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5F0);
  v4 = RBX::UDim::operator+(v2, v3);
  *(RBX::UDim *)RBX::Lua::allocUserData(L, off_285A5F0, 8u, dword_2A0D470) = v4;
  return 1;
}


// Address: 0x117e970 | Name: _ZN3RBX3Lua10UDimBridge6on_subEP9lua_State
int __fastcall RBX::Lua::UDimBridge::on_sub(lua_State *L)
{
  const RBX::UDim *v1; // rax
  const RBX::UDim *v2; // rbx
  const RBX::UDim *v3; // rax
  RBX::UDim v4; // rbx

  v1 = (const RBX::UDim *)lua_touserdatatagged(L, 1, dword_2A0D470);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F0);
  v2 = v1;
  v3 = (const RBX::UDim *)lua_touserdatatagged(L, 2, dword_2A0D470);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5F0);
  v4 = RBX::UDim::operator-(v2, v3);
  *(RBX::UDim *)RBX::Lua::allocUserData(L, off_285A5F0, 8u, dword_2A0D470) = v4;
  return 1;
}


// Address: 0x117ea10 | Name: _ZN3RBX3Lua10UDimBridge6on_unmEP9lua_State
int __fastcall RBX::Lua::UDimBridge::on_unm(lua_State *L)
{
  const RBX::UDim *v1; // rax
  RBX::UDim v2; // rbx

  v1 = (const RBX::UDim *)lua_touserdatatagged(L, 1, dword_2A0D470);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F0);
  v2 = RBX::UDim::operator-(v1);
  *(RBX::UDim *)RBX::Lua::allocUserData(L, off_285A5F0, 8u, dword_2A0D470) = v2;
  return 1;
}


// Address: 0x117ea80 | Name: _ZN3RBX3Lua6BridgeINS_4UDimEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::UDim>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  float *v2; // rax
  float *v3; // r15
  const char *v4; // r14
  __int64 v6; // rbx

  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A0D470);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A5F0);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, "Scale") )
  {
    lua_pushnumber(L, *v3, v1);
  }
  else
  {
    if ( strcmp(v4, "Offset") )
    {
      if ( v4 )
      {
        v6 = *v4;
        if ( ((*__ctype_b_loc())[v6] & 0x100) == 0 )
          RBX::throw_runtime_error(
            "%s is not a valid member of UDim, did you forget to capitalize the first letter?",
            v4);
      }
      RBX::throw_runtime_error("%s is not a valid member of UDim", v4);
    }
    lua_pushinteger(L, *((_DWORD *)v3 + 1));
  }
  return 1;
}


// Address: 0x117eb50 | Name: _ZN3RBX3Lua11UDim2Bridge8newUDim2EP9lua_State
int __fastcall RBX::Lua::UDim2Bridge::newUDim2(lua_State *L)
{
  unsigned int *v1; // rax
  __int64 v2; // r14
  __int64 v3; // rbp
  unsigned int *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  int v7; // eax
  int v8; // esi
  lua_Integer v9; // r14d
  lua_Integer v10; // ebp
  float v11; // xmm0_4
  int v12; // edx
  double v13; // xmm0_8
  float v14; // xmm0_4
  RBX::UDim y; // rbx
  RBX::UDim x; // rbp
  double v17; // xmm0_8
  _QWORD *v18; // rax
  float scaleY; // [rsp+4h] [rbp-34h]
  RBX::UDim2 v21; // [rsp+8h] [rbp-30h] BYREF

  v1 = (unsigned int *)lua_touserdatatagged(L, 1, dword_2A0D470);
  if ( !v1 )
  {
    v7 = lua_gettop(L);
    v8 = 5;
    if ( v7 < 6 )
      v8 = v7;
    scaleY = 0.0;
    v9 = 0;
    v10 = 0;
    v11 = 0.0;
    v12 = v8;
    switch ( v8 )
    {
      case 0:
        goto LABEL_31;
      case 1:
        goto LABEL_21;
      case 2:
        goto LABEL_20;
      case 3:
        goto LABEL_8;
      case 4:
      case 5:
        v9 = lua_tointegerx(L, 4, 0);
LABEL_8:
        v13 = lua_tonumberx(L, 3, 0);
        if ( v13 < INFINITY )
        {
          if ( v13 > -INFINITY )
          {
            if ( v13 <= 3.402823466385289e38 )
            {
              if ( v13 >= -3.402823466385289e38 )
                v14 = v13;
              else
                v14 = -3.4028235e38;
            }
            else
            {
              v14 = 3.4028235e38;
            }
          }
          else
          {
            v14 = -INFINITY;
          }
        }
        else
        {
          v14 = INFINITY;
        }
        scaleY = v14;
LABEL_20:
        v10 = lua_tointegerx(L, 2, 0);
LABEL_21:
        v17 = lua_tonumberx(L, 1, 0);
        if ( v17 < INFINITY )
        {
          if ( v17 > -INFINITY )
          {
            if ( v17 <= 3.402823466385289e38 )
            {
              if ( v17 >= -3.402823466385289e38 )
                v11 = v17;
              else
                v11 = -3.4028235e38;
            }
            else
            {
              v11 = 3.4028235e38;
            }
          }
          else
          {
            v11 = -INFINITY;
          }
        }
        else
        {
          v11 = INFINITY;
        }
        v8 = v10;
        v12 = v9;
LABEL_31:
        RBX::UDim2::UDim2(&v21, v11, v8, scaleY, v12);
        x = v21.x;
        y = v21.y;
        goto LABEL_32;
      default:
        return 1;
    }
  }
  v2 = *v1;
  v3 = v1[1];
  v4 = (unsigned int *)lua_touserdatatagged(L, 2, dword_2A0D470);
  if ( v4 )
  {
    v5 = *v4;
    v6 = (unsigned __int64)v4[1] << 32;
  }
  else
  {
    v6 = 0;
    v5 = 0;
  }
  y = (RBX::UDim)(v5 | v6);
  x = (RBX::UDim)(v2 | (v3 << 32));
LABEL_32:
  v18 = RBX::Lua::allocUserData(L, off_285A5F8, 0x10u, dword_2A0D520);
  *v18 = x;
  v18[1] = y;
  return 1;
}


// Address: 0x117ed50 | Name: _ZN3RBX3Lua11UDim2Bridge10fromOffsetEP9lua_State
int __fastcall RBX::Lua::UDim2Bridge::fromOffset(lua_State *L)
{
  int v1; // eax
  lua_Integer v2; // esi
  lua_Integer v3; // ebp
  RBX::UDim2 v4; // xmm0
  RBX::UDim2 v6; // [rsp+10h] [rbp-28h] BYREF

  v1 = lua_gettop(L);
  v2 = 3;
  if ( v1 < 4 )
    v2 = v1;
  if ( (unsigned int)(v2 - 2) < 2 )
  {
    v3 = lua_tointegerx(L, 2, 0);
  }
  else
  {
    if ( !v2 )
    {
      v3 = 0;
      goto LABEL_10;
    }
    v3 = 0;
    if ( v2 != 1 )
      return 1;
  }
  v2 = lua_tointegerx(L, 1, 0);
LABEL_10:
  RBX::UDim2::UDim2(&v6, 0.0, v2, 0.0, v3);
  v4 = v6;
  *(RBX::UDim2 *)RBX::Lua::allocUserData(L, off_285A5F8, 0x10u, dword_2A0D520) = v4;
  return 1;
}


// Address: 0x117edf0 | Name: _ZN3RBX3Lua11UDim2Bridge9fromScaleEP9lua_State
int __fastcall RBX::Lua::UDim2Bridge::fromScale(lua_State *L)
{
  int v1; // eax
  int v2; // ecx
  float v3; // xmm1_4
  double v4; // xmm0_8
  float v5; // xmm0_4
  double v6; // xmm0_8
  RBX::UDim2 v7; // xmm0
  RBX::UDim2 v9; // [rsp+10h] [rbp-18h] BYREF

  v1 = lua_gettop(L);
  v2 = 3;
  if ( v1 < 4 )
    v2 = v1;
  if ( (unsigned int)(v2 - 2) < 2 )
  {
    v4 = lua_tonumberx(L, 2, 0);
    if ( v4 < INFINITY )
    {
      if ( v4 > -INFINITY )
      {
        if ( v4 <= 3.402823466385289e38 )
        {
          if ( v4 >= -3.402823466385289e38 )
            v3 = v4;
          else
            v3 = -3.4028235e38;
        }
        else
        {
          v3 = 3.4028235e38;
        }
      }
      else
      {
        v3 = -INFINITY;
      }
    }
    else
    {
      v3 = INFINITY;
    }
LABEL_17:
    v6 = lua_tonumberx(L, 1, 0);
    if ( v6 < INFINITY )
    {
      if ( v6 > -INFINITY )
      {
        if ( v6 <= 3.402823466385289e38 )
        {
          if ( v6 >= -3.402823466385289e38 )
            v5 = v6;
          else
            v5 = -3.4028235e38;
        }
        else
        {
          v5 = 3.4028235e38;
        }
      }
      else
      {
        v5 = -INFINITY;
      }
    }
    else
    {
      v5 = INFINITY;
    }
    goto LABEL_26;
  }
  v3 = 0.0;
  if ( v2 )
  {
    if ( v2 != 1 )
      return 1;
    goto LABEL_17;
  }
  v5 = 0.0;
LABEL_26:
  RBX::UDim2::UDim2(&v9, v5, 0, v3, 0);
  v7 = v9;
  *(RBX::UDim2 *)RBX::Lua::allocUserData(L, off_285A5F8, 0x10u, dword_2A0D520) = v7;
  return 1;
}


// Address: 0x117ef70 | Name: _ZN3RBX3Lua11UDim2Bridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::UDim2Bridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A5F8, &stru_289D370);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117efb0 | Name: _ZN3RBX3Lua11UDim2Bridge13registerClassEP9lua_State
void __fastcall RBX::Lua::UDim2Bridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<RBX::UDim2>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::UDim2>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D12D8));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::UDim2>::on_eq, 8);
  metaMethods.toString = RBX::Lua::Bridge<RBX::UDim2>::on_tostring;
  *(__m128i *)&metaMethods.add = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)RBX::Lua::UDim2Bridge::on_add,
                                   (__m128i)(unsigned __int64)RBX::Lua::UDim2Bridge::on_sub);
  *(_OWORD *)&metaMethods.mul = 0;
  metaMethods.unm = RBX::Lua::UDim2Bridge::on_unm;
  metaMethods.namecall = RBX::Lua::NamecallAtomicBridge<RBX::UDim2>::on_namecall;
  RBX::Lua::Bridge<RBX::UDim2>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289D3B0;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<RBX::UDim2>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<RBX::UDim2>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0DB90,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x117f070 | Name: _ZN3RBX3Lua11UDim2Bridge6on_addEP9lua_State
int __fastcall RBX::Lua::UDim2Bridge::on_add(lua_State *L)
{
  const RBX::UDim2 *v1; // rax
  const RBX::UDim2 *v2; // rbx
  const RBX::UDim2 *v3; // rax
  RBX::UDim2 v4; // rax
  RBX::UDim x; // rbx
  RBX::UDim y; // r15
  _QWORD *v7; // rax

  v1 = (const RBX::UDim2 *)lua_touserdatatagged(L, 1, dword_2A0D520);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F8);
  v2 = v1;
  v3 = (const RBX::UDim2 *)lua_touserdatatagged(L, 2, dword_2A0D520);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5F8);
  v4 = RBX::UDim2::operator+(v2, v3);
  x = v4.x;
  y = v4.y;
  v7 = RBX::Lua::allocUserData(L, off_285A5F8, 0x10u, dword_2A0D520);
  *v7 = x;
  v7[1] = y;
  return 1;
}


// Address: 0x117f110 | Name: _ZN3RBX3Lua11UDim2Bridge6on_subEP9lua_State
int __fastcall RBX::Lua::UDim2Bridge::on_sub(lua_State *L)
{
  const RBX::UDim2 *v1; // rax
  const RBX::UDim2 *v2; // rbx
  const RBX::UDim2 *v3; // rax
  RBX::UDim2 v4; // rax
  RBX::UDim x; // rbx
  RBX::UDim y; // r15
  _QWORD *v7; // rax

  v1 = (const RBX::UDim2 *)lua_touserdatatagged(L, 1, dword_2A0D520);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F8);
  v2 = v1;
  v3 = (const RBX::UDim2 *)lua_touserdatatagged(L, 2, dword_2A0D520);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5F8);
  v4 = RBX::UDim2::operator-(v2, v3);
  x = v4.x;
  y = v4.y;
  v7 = RBX::Lua::allocUserData(L, off_285A5F8, 0x10u, dword_2A0D520);
  *v7 = x;
  v7[1] = y;
  return 1;
}


// Address: 0x117f1b0 | Name: _ZN3RBX3Lua11UDim2Bridge6on_unmEP9lua_State
int __fastcall RBX::Lua::UDim2Bridge::on_unm(lua_State *L)
{
  const RBX::UDim2 *v1; // rax
  RBX::UDim2 v2; // rax
  RBX::UDim x; // rbx
  RBX::UDim y; // r15
  _QWORD *v5; // rax

  v1 = (const RBX::UDim2 *)lua_touserdatatagged(L, 1, dword_2A0D520);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F8);
  v2 = RBX::UDim2::operator-(v1);
  x = v2.x;
  y = v2.y;
  v5 = RBX::Lua::allocUserData(L, off_285A5F8, 0x10u, dword_2A0D520);
  *v5 = x;
  v5[1] = y;
  return 1;
}


// Address: 0x117f220 | Name: _ZN3RBX3Lua6BridgeINS_5UDim2EE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::UDim2>::on_index(lua_State *L)
{
  __int64 *v1; // rax
  __int64 *v2; // r14
  const char *v3; // rbx
  __int64 v5; // rbx

  v1 = (__int64 *)lua_touserdatatagged(L, 1, dword_2A0D520);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F8);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "X") || !strcmp(v3, "Width") )
  {
    v5 = *v2;
  }
  else
  {
    if ( strcmp(v3, "Y") && strcmp(v3, "Height") )
      return RBX::Lua::NamecallAtomicBridge<RBX::UDim2>::pushExportedFunction(L);
    v5 = v2[1];
  }
  *(_QWORD *)RBX::Lua::allocUserData(L, off_285A5F0, 8u, dword_2A0D470) = v5;
  return 1;
}


// Address: 0x117f300 | Name: _ZN3RBX3Lua11FacesBridge8newFacesEP9lua_State
int __fastcall RBX::Lua::FacesBridge::newFaces(lua_State *L)
{
  __int64 v1; // rax
  int v2; // eax
  int v3; // r15d
  int v4; // ebx
  int v5; // r12d
  __int64 *v6; // rax
  __int64 v7; // rbp
  const RBX::Reflection::Type *v8; // r13
  int v9; // ebx
  __int64 v11[7]; // [rsp+0h] [rbp-38h] BYREF

  v11[0] = v1;
  v2 = lua_gettop(L);
  v3 = 6;
  if ( v2 < 7 )
    v3 = v2;
  if ( v3 <= 0 )
  {
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = (__int64 *)lua_touserdatatagged(L, ++v4, dword_29D54E0);
      if ( v6 )
      {
        v7 = *v6;
        v8 = *(const RBX::Reflection::Type **)(*v6 + 40);
        if ( RBX::Reflection::Type::getSingleton<RBX::NormalId>() != v8 )
          RBX::throw_runtime_error("Faces.new expects Enum.NormalId inputs");
        v5 |= RBX::normalIdToMask(*(RBX::NormalId *)(v7 + 48));
      }
    }
    while ( v4 < v3 );
  }
  RBX::Faces::Faces((RBX::Faces *)v11, v5);
  v9 = v11[0];
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A600, 4u, dword_2A0D530) = v9;
  return 1;
}


// Address: 0x117f3c0 | Name: _ZN3RBX3Lua11FacesBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::FacesBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A600, &stru_289D3E0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117f400 | Name: _ZN3RBX3Lua6BridgeINS_5FacesEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Faces>::on_index(lua_State *L)
{
  const RBX::Faces *v1; // rax
  const RBX::Faces *v2; // r15
  const char *v3; // rbx
  RBX::NormalId v4; // esi
  bool NormalId; // al
  __int64 v7; // r14

  v1 = (const RBX::Faces *)lua_touserdatatagged(L, 1, dword_2A0D530);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A600);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "Top") )
  {
    v4 = RBX::NormalId::NORM_Y;
  }
  else if ( !strcmp(v3, "Bottom") )
  {
    v4 = RBX::NormalId::NORM_Y_NEG;
  }
  else if ( !strcmp(v3, "Back") )
  {
    v4 = RBX::NormalId::NORM_Z;
  }
  else if ( !strcmp(v3, "Front") )
  {
    v4 = RBX::NormalId::NORM_Z_NEG;
  }
  else if ( !strcmp(v3, "Right") )
  {
    v4 = RBX::NormalId::NORM_X;
  }
  else
  {
    if ( strcmp(v3, "Left") )
    {
      if ( v3 )
      {
        v7 = *v3;
        if ( ((*__ctype_b_loc())[v7] & 0x100) == 0 )
          RBX::throw_runtime_error(
            "%s is not a valid member of Faces, did you forget to capitalize the first letter?",
            v3);
      }
      RBX::throw_runtime_error(
        "%s is not a valid member of Faces. Valid members are Top,Bottom,Left,Right,Back,Front",
        v3);
    }
    v4 = RBX::NormalId::NORM_X_NEG;
  }
  NormalId = RBX::Faces::getNormalId(v2, v4);
  lua_pushboolean(L, NormalId);
  return 1;
}


// Address: 0x117f540 | Name: _ZN3RBX3Lua10AxesBridge7newAxesEP9lua_State
int __fastcall RBX::Lua::AxesBridge::newAxes(lua_State *L)
{
  __int64 v1; // rax
  int v3; // eax
  int v4; // r15d
  int v5; // r13d
  int v6; // r12d
  __int64 *v7; // rax
  __int64 v8; // rbp
  const RBX::Reflection::Type *v9; // rbx
  const RBX::Reflection::Type *v10; // rbx
  const RBX::Reflection::Type *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  G3D::Vector3::Axis v13; // edi
  int v14; // ebx
  __int64 v16[7]; // [rsp+0h] [rbp-38h] BYREF

  v16[0] = v1;
  v3 = lua_gettop(L);
  v4 = 6;
  if ( v3 < 7 )
    v4 = v3;
  if ( v4 <= 0 )
  {
    v6 = 0;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = (__int64 *)lua_touserdatatagged(L, ++v5, dword_29D54E0);
      if ( v7 )
      {
        v8 = *v7;
        v9 = *(const RBX::Reflection::Type **)(*v7 + 40);
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>() != v9 )
        {
          v10 = *(const RBX::Reflection::Type **)(v8 + 40);
          if ( RBX::Reflection::Type::getSingleton<RBX::NormalId>() != v10 )
            RBX::throw_runtime_error("Axes.new expects Enum.Axis or Enum.NormalId inputs");
        }
        v11 = *(const RBX::Reflection::Type **)(v8 + 40);
        v12 = RBX::Reflection::Type::getSingleton<G3D::Vector3::Axis>();
        v13 = *(_DWORD *)(v8 + 48);
        if ( v12 != v11 )
          v13 = RBX::Axes::normalIdToAxis((RBX::NormalId)v13);
        v6 |= RBX::Axes::axisToMask(v13);
      }
    }
    while ( v5 < v4 );
  }
  RBX::Axes::Axes((RBX::Axes *)v16, v6);
  v14 = v16[0];
  *(_DWORD *)RBX::Lua::allocUserData(L, off_285A608, 4u, dword_2A0D540) = v14;
  return 1;
}


// Address: 0x117f620 | Name: _ZN3RBX3Lua10AxesBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::AxesBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A608, &stru_289D400);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117f660 | Name: _ZN3RBX3Lua6BridgeINS_4AxesEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Axes>::on_index(lua_State *L)
{
  const RBX::Axes *v1; // rax
  const RBX::Axes *v2; // r15
  const char *v3; // rbx
  RBX::NormalId v4; // esi
  G3D::Vector3::Axis v5; // esi
  bool Axis; // al
  __int64 v8; // r14

  v1 = (const RBX::Axes *)lua_touserdatatagged(L, 1, dword_2A0D540);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A608);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "X") )
  {
    v5 = G3D::Vector3::Axis::X_AXIS;
LABEL_15:
    Axis = RBX::Axes::getAxis(v2, v5);
    goto LABEL_22;
  }
  if ( !strcmp(v3, "Y") )
  {
    v5 = G3D::Vector3::Axis::Y_AXIS;
    goto LABEL_15;
  }
  if ( !strcmp(v3, "Z") )
  {
    v5 = G3D::Vector3::Axis::Z_AXIS;
    goto LABEL_15;
  }
  if ( !strcmp(v3, "Top") )
  {
    v4 = RBX::NormalId::NORM_Y;
  }
  else if ( !strcmp(v3, "Bottom") )
  {
    v4 = RBX::NormalId::NORM_Y_NEG;
  }
  else if ( !strcmp(v3, "Back") )
  {
    v4 = RBX::NormalId::NORM_Z;
  }
  else if ( !strcmp(v3, "Front") )
  {
    v4 = RBX::NormalId::NORM_Z_NEG;
  }
  else if ( !strcmp(v3, "Right") )
  {
    v4 = RBX::NormalId::NORM_X;
  }
  else
  {
    if ( strcmp(v3, "Left") )
    {
      if ( v3 )
      {
        v8 = *v3;
        if ( ((*__ctype_b_loc())[v8] & 0x100) == 0 )
          RBX::throw_runtime_error(
            "%s is not a valid member of Axes, did you forget to capitalize the first letter?",
            v3);
      }
      RBX::throw_runtime_error(
        "%s is not a valid member of Axes, valid members are X,Y,Z,Top,Bottom,Left,Right,Front,Back",
        v3);
    }
    v4 = RBX::NormalId::NORM_X_NEG;
  }
  Axis = RBX::Axes::getAxisByNormalId(v2, v4);
LABEL_22:
  lua_pushboolean(L, Axis);
  return 1;
}


// Address: 0x117f800 | Name: _ZN3RBX3Lua12CellIDBridge9newCellIDEP9lua_State
int __fastcall RBX::Lua::CellIDBridge::newCellID(lua_State *L)
{
  int v1; // eax
  int v2; // r14d
  int v3; // r12d
  bool v4; // r15
  __int64 i; // rbp
  unsigned __int64 v6; // r8
  double v7; // xmm0_8
  float v8; // xmm1_4
  int v9; // r14d
  int v10; // eax
  _QWORD *v11; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v13; // rbx
  volatile signed __int32 *v14; // rbx
  _DWORD v16[7]; // [rsp+0h] [rbp-78h] BYREF
  float newLocation[3]; // [rsp+1Ch] [rbp-5Ch] BYREF
  RBX::CellID v18; // [rsp+28h] [rbp-50h] BYREF

  v1 = lua_gettop(L);
  v2 = v1;
  v3 = 4;
  if ( v1 < 5 )
    v3 = v1;
  if ( v1 <= 0 )
  {
    v4 = 0;
    if ( v3 < 2 )
    {
LABEL_15:
      v9 = ~v2;
      v10 = -5;
      if ( v9 > -6 )
        v10 = v9;
      memset(&newLocation[v3 + 1], 0, 4LL * (unsigned int)(v10 + 2) + 4);
      goto LABEL_18;
    }
  }
  else
  {
    v4 = lua_toboolean(L, 0) != 0;
    if ( v3 < 2 )
      goto LABEL_15;
  }
  for ( i = 1; i < v3; *(float *)&v16[i++ + 6] = v8 )
  {
    v7 = lua_tonumberx(L, i, 0);
    v8 = INFINITY;
    if ( v7 < INFINITY )
    {
      v8 = -INFINITY;
      if ( v7 > -INFINITY )
      {
        v8 = 3.4028235e38;
        if ( v7 <= 3.402823466385289e38 )
        {
          v8 = -3.4028235e38;
          if ( v7 >= -3.402823466385289e38 )
            v8 = v7;
        }
      }
    }
  }
LABEL_18:
  *(_OWORD *)v16 = 0;
  RBX::CellID::fromParameters(&v18, v4, newLocation, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, v16));
  v11 = RBX::Lua::allocUserData(L, off_285A610, 0x20u, dword_2A0D480);
  *(_OWORD *)v11 = *(_OWORD *)&v18.isNil;
  v11[2] = v18.terrainPart.px;
  pi = v18.terrainPart.pn.pi_;
  v11[3] = v18.terrainPart.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v13 = v18.terrainPart.pn.pi_;
  if ( v18.terrainPart.pn.pi_ )
  {
    if ( !_InterlockedSub(&v18.terrainPart.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v14 = *(volatile signed __int32 **)&v16[2];
  if ( *(_QWORD *)&v16[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v16[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  return 1;
}


// Address: 0x117fa70 | Name: _ZN3RBX3Lua12CellIDBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::CellIDBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A610, &stru_289D420);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x117fab0 | Name: _ZN3RBX3Lua6BridgeINS_6CellIDEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::CellID>::on_index(lua_State *L)
{
  unsigned __int8 *v1; // rax
  unsigned __int8 *v2; // r15
  const char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v6; // rbx
  int v7; // ebp
  _DWORD *v8; // rax
  boost::shared_ptr<RBX::Instance> instance; // [rsp+8h] [rbp-30h] BYREF

  v1 = (unsigned __int8 *)lua_touserdatatagged(L, 1, dword_2A0D480);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A610);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "IsNil") )
  {
    lua_pushboolean(L, *v2);
  }
  else if ( !strcmp(v3, "Location") )
  {
    v6 = *(_QWORD *)(v2 + 4);
    v7 = *((_DWORD *)v2 + 3);
    v8 = RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    *(_QWORD *)v8 = v6;
    v8[2] = v7;
  }
  else
  {
    if ( strcmp(v3, (const char *)&stru_42B8FD.weak_this_.pn.pi_ + 5) )
      RBX::throw_runtime_error("%s is not a valid member of CellId, valid members are IsNil,Location,TerrainPart", v3);
    instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v2 + 2);
    v4 = (boost::detail::sp_counted_base *)*((_QWORD *)v2 + 3);
    instance.pn.pi_ = v4;
    if ( v4 )
      _InterlockedAdd(&v4->use_count_, 1u);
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
  }
  return 1;
}


// Address: 0x117fc30 | Name: _ZN3RBX3Lua20NumberSequenceBridge17newNumberSequenceEP9lua_State
int __fastcall RBX::Lua::NumberSequenceBridge::newNumberSequence(lua_State *L)
{
  double v1; // xmm1_8
  double v2; // xmm2_8
  lua_State *v3; // rbp
  double v4; // xmm0_8
  int v5; // eax
  std::vector<RBX::NumberSequenceKeypoint>::size_type v6; // rax
  int i; // ebx
  lua_State_0 *v8; // r12
  int v9; // eax
  int *v10; // rax
  int v11; // r14d
  int v12; // r13d
  int v13; // ebp
  _DWORD *v14; // r15
  void *v15; // r8
  signed __int64 v16; // r15
  unsigned __int64 v17; // rbx
  __int64 v18; // rsi
  unsigned __int64 v19; // rax
  char *v20; // rax
  __int64 v21; // rdx
  char *v22; // rsi
  char *v23; // rdi
  void *v24; // rbx
  float v25; // xmm1_4
  void *v27[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v28; // [rsp+10h] [rbp-68h]
  lua_Number v29; // [rsp+18h] [rbp-60h]
  void *src; // [rsp+20h] [rbp-58h]
  __int64 v31; // [rsp+28h] [rbp-50h]
  void *ptr[9]; // [rsp+30h] [rbp-48h] BYREF

  v3 = L;
  v29 = lua_tonumberx(L, 1, 0);
  *(double *)&src = lua_tonumberx(L, 2, 0);
  if ( lua_isnumber(L, 1) )
  {
    HIDWORD(v4) = HIDWORD(v29);
    *(float *)&v4 = v29;
    LODWORD(v29) = LODWORD(v4);
    v5 = lua_type(L, 2);
    if ( (unsigned int)(v5 + 1) >= 2 )
    {
      *(_QWORD *)&v2 = LODWORD(v29);
      if ( v5 != 3 )
        goto LABEL_32;
      v25 = *(double *)&src;
      RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)v27, v25, *(float *)&v29);
      RBX::Lua::NumberSequenceBridge::pushNumberSequence(L, (const RBX::NumberSequence *)v27);
    }
    else
    {
      RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)v27, *(float *)&v1);
      RBX::Lua::NumberSequenceBridge::pushNumberSequence(L, (const RBX::NumberSequence *)v27);
    }
  }
  else
  {
    if ( lua_type(L, 1) != 6 )
      RBX::throw_runtime_error("NumberSequence.new(): table of NumberSequenceKeypoints expected.");
    v6 = lua_objlen(L, 1);
    if ( v6 >= 0x15 )
      RBX::throw_runtime_error("NumberSequence.new(): table is too long.");
    *(_OWORD *)v27 = 0;
    v28 = 0;
    std::vector<RBX::NumberSequenceKeypoint>::reserve((std::vector<RBX::NumberSequenceKeypoint> *)v27, v6);
    for ( i = 1; ; i = LODWORD(v29) + 1 )
    {
      lua_rawgeti(v3, 1, i);
      if ( !lua_type(v3, -1) )
        break;
      LODWORD(v29) = i;
      v8 = v3;
      v9 = lua_gettop(v3);
      v10 = (int *)lua_touserdatatagged(v3, v9, dword_2A0D4B0);
      if ( !v10 )
        RBX::throw_runtime_error("NumberSequence.new(): expected 'NumberSequenceKeypoint' at index %d", LODWORD(v29));
      v11 = *v10;
      v12 = v10[1];
      v13 = v10[2];
      lua_settop(v8, -2);
      v14 = v27[1];
      if ( v27[1] == v28 )
      {
        v15 = v27[0];
        v16 = (char *)v27[1] - (char *)v27[0];
        v17 = 0xAAAAAAAAAAAAAAABLL * (((char *)v27[1] - (char *)v27[0]) >> 2);
        if ( v17 + 1 > 0x1555555555555555LL )
        {
          v4 = std::__vector_base_common<true>::__throw_length_error(v27);
LABEL_32:
          RBX::throw_runtime_error("NumberSequence.new() arg #2: Number expected.", v4, v1, v2);
        }
        v18 = 0x1555555555555555LL;
        if ( 0xAAAAAAAAAAAAAAABLL * ((v28 - (char *)v27[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
          goto LABEL_17;
        v19 = 0x5555555555555556LL * ((v28 - (char *)v27[0]) >> 2);
        if ( v19 < v17 + 1 )
          v19 = v17 + 1;
        v18 = v19;
        if ( v19 )
        {
LABEL_17:
          src = v27[0];
          v31 = v18;
          v20 = (char *)operator new(12 * v18);
          v15 = src;
          v21 = v31;
        }
        else
        {
          v21 = 0;
          v20 = 0;
        }
        v22 = &v20[4 * (v16 >> 2)];
        v23 = &v20[12 * v21];
        *(_DWORD *)v22 = v11;
        *((_DWORD *)v22 + 1) = v12;
        *((_DWORD *)v22 + 2) = v13;
        if ( v16 > 0 )
        {
          v24 = v15;
          memcpy(&v22[12 * (v16 / -12)], v15, v16);
          v15 = v24;
        }
        v27[0] = &v22[12 * (v16 / -12)];
        v27[1] = v22 + 12;
        v28 = v23;
        v3 = v8;
        if ( v15 )
          operator delete(v15);
      }
      else
      {
        *(_DWORD *)v27[1] = v11;
        v14[1] = v12;
        v14[2] = v13;
        v27[1] = (char *)v27[1] + 12;
        v3 = v8;
      }
    }
    RBX::NumberSequence::NumberSequence(
      (RBX::NumberSequence *)ptr,
      (const std::vector<RBX::NumberSequenceKeypoint> *)v27,
      1);
    RBX::Lua::NumberSequenceBridge::pushNumberSequence(v3, (const RBX::NumberSequence *)ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
  if ( v27[0] )
  {
    v27[1] = v27[0];
    operator delete(v27[0]);
  }
  return 1;
}


// Address: 0x1180000 | Name: _ZN3RBX3Lua20NumberSequenceBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::NumberSequenceBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A618, &stru_289D440);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1180040 | Name: _ZN3RBX3Lua6BridgeINS_14NumberSequenceEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberSequence>::on_index(lua_State *L)
{
  __int64 *v1; // rax
  __int64 *v2; // r12
  const char *v3; // rbp
  __int64 v4; // rax
  unsigned int v5; // ebp
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // r13d
  _DWORD *v10; // rax

  v1 = (__int64 *)lua_touserdatatagged(L, 1, dword_2A0D490);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A618);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( strcmp(v3, "Keypoints") )
    RBX::throw_runtime_error("'%s' is not a member of NumberSequence", v3);
  lua_createtable(L, -1431655765 * ((unsigned __int64)(v2[1] - *v2) >> 2), 0);
  v4 = *v2;
  if ( v2[1] != *v2 )
  {
    v5 = 1;
    v6 = 0;
    do
    {
      v7 = 3 * v6;
      v8 = *(_QWORD *)(v4 + 4 * v7);
      v9 = *(_DWORD *)(v4 + 4 * v7 + 8);
      v10 = RBX::Lua::allocUserData(L, off_285A628, 0xCu, dword_2A0D4B0);
      *(_QWORD *)v10 = v8;
      v10[2] = v9;
      lua_rawseti(L, -2, v5);
      v6 = v5;
      v4 = *v2;
      ++v5;
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((v2[1] - *v2) >> 2) > v6 );
  }
  return 1;
}


// Address: 0x1180170 | Name: _ZN3RBX3Lua19ColorSequenceBridge16newColorSequenceEP9lua_State
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::Lua::ColorSequenceBridge::newColorSequence(lua_State *L)
{
  lua_State *v1; // rbp
  unsigned __int64 *v2; // rax
  __int64 *v3; // rax
  __int64 v4; // xmm2_8 OVERLAPPED
  std::vector<RBX::ColorSequenceKeypoint>::size_type v5; // rax
  int v6; // ebx
  lua_State_0 *v7; // r15
  int v8; // eax
  _DWORD *v9; // rax
  int v10; // ebp
  _DWORD *v11; // r13
  void *v12; // r12
  signed __int64 v13; // r13
  unsigned __int64 v14; // rbx
  __int64 v15; // r14
  unsigned __int64 v16; // rax
  char *v17; // rax
  char *v18; // rsi
  char *v19; // r14
  void *src[2]; // [rsp+0h] [rbp-98h] BYREF
  char *v22; // [rsp+10h] [rbp-88h]
  __int128 v23; // [rsp+20h] [rbp-78h]
  void *ptr[3]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v25; // [rsp+50h] [rbp-48h]
  RBX::Color3 v26; // 8:xmm4_4.4

  v1 = L;
  v2 = (unsigned __int64 *)lua_touserdatatagged(L, 1, dword_29F1EA4);
  if ( v2 )
  {
    v23 = *v2;
    v3 = (__int64 *)lua_touserdatatagged(L, 2, dword_29F1EA4);
    LODWORD(v4) = v23;
    if ( v3 )
      v4 = *v3;
    RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)src, *(RBX::Color3 *)(&v4 - 1), v26);
    RBX::Lua::ColorSequenceBridge::pushColorSequence(L, (const RBX::ColorSequence *)src);
  }
  else
  {
    if ( lua_type(L, -1) != 6 )
      goto LABEL_31;
    v5 = lua_objlen(L, -1);
    if ( v5 >= 0x15 )
      RBX::throw_runtime_error("ColorSequence.new(): table is too long.");
    *(_OWORD *)src = 0;
    v22 = 0;
    std::vector<RBX::ColorSequenceKeypoint>::reserve((std::vector<RBX::ColorSequenceKeypoint> *)src, v5);
    v6 = 1;
    while ( 1 )
    {
      lua_rawgeti(v1, -1, v6);
      if ( !lua_type(v1, -1) )
        break;
      LODWORD(v23) = v6;
      v7 = v1;
      v8 = lua_gettop(v1);
      v9 = lua_touserdatatagged(v1, v8, dword_2A0D4C0);
      if ( !v9 )
        RBX::throw_runtime_error("ColorSequence.new(): expected 'ColorSequenceKeypoint' at index %d.", (_DWORD)v23);
      v25 = *(_OWORD *)v9;
      v10 = v9[4];
      lua_settop(v7, -2);
      v11 = src[1];
      if ( src[1] == v22 )
      {
        v12 = src[0];
        v13 = (char *)src[1] - (char *)src[0];
        v14 = 0xCCCCCCCCCCCCCCCDLL * (((char *)src[1] - (char *)src[0]) >> 2);
        if ( v14 + 1 > 0xCCCCCCCCCCCCCCCLL )
        {
          std::__vector_base_common<true>::__throw_length_error(src);
LABEL_31:
          RBX::throw_runtime_error("ColorSequence.new(): table expected.");
        }
        v15 = 0xCCCCCCCCCCCCCCCLL;
        if ( 0xCCCCCCCCCCCCCCCDLL * ((v22 - (char *)src[0]) >> 2) > 0x666666666666665LL )
          goto LABEL_18;
        v16 = 0x999999999999999ALL * ((v22 - (char *)src[0]) >> 2);
        if ( v16 < v14 + 1 )
          v16 = v14 + 1;
        v15 = v16;
        if ( v16 )
        {
LABEL_18:
          v17 = (char *)operator new(20 * v15);
        }
        else
        {
          v15 = 0;
          v17 = 0;
        }
        v18 = &v17[4 * (v13 >> 2)];
        v19 = &v17[20 * v15];
        *(_OWORD *)v18 = v25;
        *((_DWORD *)v18 + 4) = v10;
        if ( v13 > 0 )
          memcpy(&v18[20 * (v13 / -20)], v12, v13);
        src[0] = &v18[20 * (v13 / -20)];
        src[1] = v18 + 20;
        v22 = v19;
        if ( v12 )
          operator delete(v12);
      }
      else
      {
        *(_OWORD *)src[1] = v25;
        v11[4] = v10;
        src[1] = (char *)src[1] + 20;
      }
      v6 = v23 + 1;
      v1 = v7;
    }
    RBX::ColorSequence::ColorSequence(
      (RBX::ColorSequence *)ptr,
      (const std::vector<RBX::ColorSequenceKeypoint> *)src,
      1);
    RBX::Lua::ColorSequenceBridge::pushColorSequence(v1, (const RBX::ColorSequence *)ptr);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
  }
  return 1;
}


// Address: 0x11804c0 | Name: _ZN3RBX3Lua19ColorSequenceBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::ColorSequenceBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A620, &stru_289D460);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1180500 | Name: _ZN3RBX3Lua6BridgeINS_13ColorSequenceEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::ColorSequence>::on_index(lua_State *L)
{
  __int64 *v1; // rax
  __int64 *v2; // rbx
  const char *v3; // rbp
  __int64 v4; // rax
  unsigned int v5; // ebp
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  _DWORD *v8; // rax
  __int128 v10; // [rsp+0h] [rbp-38h]
  int v11; // [rsp+10h] [rbp-28h]

  v1 = (__int64 *)lua_touserdatatagged(L, 1, dword_2A0D4A0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A620);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( strcmp(v3, "Keypoints") )
    RBX::throw_runtime_error("'%s' is not a member of ColorSequence", v3);
  lua_createtable(L, -858993459 * ((unsigned __int64)(v2[1] - *v2) >> 2), 0);
  v4 = *v2;
  if ( v2[1] != *v2 )
  {
    v5 = 1;
    v6 = 0;
    do
    {
      v7 = 5 * v6;
      v11 = *(_DWORD *)(v4 + 4 * v7 + 16);
      v10 = *(_OWORD *)(v4 + 4 * v7);
      v8 = RBX::Lua::allocUserData(L, off_285A630, 0x14u, dword_2A0D4C0);
      *(_OWORD *)v8 = v10;
      v8[4] = v11;
      lua_rawseti(L, -2, v5);
      v6 = v5;
      v4 = *v2;
      ++v5;
    }
    while ( 0xCCCCCCCCCCCCCCCDLL * ((v2[1] - *v2) >> 2) > v6 );
  }
  return 1;
}


// Address: 0x1180630 | Name: _ZN3RBX3Lua28NumberSequenceKeypointBridge25newNumberSequenceKeypointEP9lua_State
int __fastcall RBX::Lua::NumberSequenceKeypointBridge::newNumberSequenceKeypoint(lua_State *L)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  float *v4; // rax
  float v6; // [rsp+8h] [rbp-10h]
  float v7; // [rsp+Ch] [rbp-Ch]

  v1 = luaL_checknumber(L, 1);
  v7 = v1;
  v2 = luaL_checknumber(L, 2);
  v6 = v2;
  v3 = lua_tonumberx(L, 3, 0);
  v4 = (float *)RBX::Lua::allocUserData(L, off_285A628, 0xCu, dword_2A0D4B0);
  *v4 = v7;
  v4[1] = v6;
  v4[2] = v3;
  return 1;
}


// Address: 0x11806d0 | Name: _ZN3RBX3Lua28NumberSequenceKeypointBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::NumberSequenceKeypointBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A628, &stru_289D480);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1180710 | Name: _ZN3RBX3Lua6BridgeINS_22NumberSequenceKeypointEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  float *v2; // rax
  float *v3; // r14
  const char *v4; // rbx
  float v5; // xmm0_4

  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A0D4B0);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A628);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, "Time") )
  {
    v5 = *v3;
  }
  else if ( !strcmp(v4, "Value") )
  {
    v5 = v3[1];
  }
  else
  {
    if ( strcmp(v4, "Envelope") )
      RBX::throw_runtime_error("'%s' is not a valid member of NumberSequenceKeypoint", v4);
    v5 = v3[2];
  }
  lua_pushnumber(L, v5, v1);
  return 1;
}


// Address: 0x11807d0 | Name: _ZN3RBX3Lua27ColorSequenceKeypointBridge24newColorSequenceKeypointEP9lua_State
int __fastcall RBX::Lua::ColorSequenceKeypointBridge::newColorSequenceKeypoint(lua_State *L)
{
  _DWORD *v1; // rax
  float v2; // xmm0_4
  __int64 v3; // r14
  int v4; // ebp
  char *v5; // rax
  double v7; // [rsp+8h] [rbp-20h]

  v7 = luaL_checknumber(L, 1);
  v1 = lua_touserdatatagged(L, 2, dword_29F1EA4);
  if ( !v1 )
    RBX::throw_runtime_error("could not parse arg #2 to ColorSequenceKeypoint.new(), Color3 expected.");
  v2 = v7;
  v3 = *(_QWORD *)v1;
  v4 = v1[2];
  v5 = (char *)RBX::Lua::allocUserData(L, off_285A630, 0x14u, dword_2A0D4C0);
  *(float *)v5 = v2;
  *(_QWORD *)(v5 + 4) = v3;
  *((_DWORD *)v5 + 3) = v4;
  *((_DWORD *)v5 + 4) = 0;
  return 1;
}


// Address: 0x1180870 | Name: _ZN3RBX3Lua27ColorSequenceKeypointBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::ColorSequenceKeypointBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A630, &stru_289D4A0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11808b0 | Name: _ZN3RBX3Lua6BridgeINS_21ColorSequenceKeypointEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  char *v2; // rax
  char *v3; // rbx
  const char *v4; // r15
  __int64 v5; // r15
  int v6; // ebx
  _DWORD *v7; // rax

  v2 = (char *)lua_touserdatatagged(L, 1, dword_2A0D4C0);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A630);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, "Time") )
  {
    lua_pushnumber(L, *(float *)v3, v1);
  }
  else
  {
    if ( strcmp(v4, "Value") )
      RBX::throw_runtime_error("'%s' is not a valid member of ColorSequenceKeypoint", v4);
    v5 = *(_QWORD *)(v3 + 4);
    v6 = *((_DWORD *)v3 + 3);
    v7 = RBX::Lua::allocUserData(L, off_285A588, 0xCu, dword_29F1EA4);
    *(_QWORD *)v7 = v5;
    v7[2] = v6;
  }
  return 1;
}


// Address: 0x1180980 | Name: _ZN3RBX3Lua17NumberRangeBridge14newNumberRangeEP9lua_State
int __fastcall RBX::Lua::NumberRangeBridge::newNumberRange(lua_State *L)
{
  float v1; // xmm2_4
  float v2; // xmm0_4
  float v3; // xmm1_4
  RBX::NumberRange v4; // r14
  float v6; // [rsp+Ch] [rbp-1Ch]
  RBX::NumberRange v7; // [rsp+10h] [rbp-18h] BYREF

  v2 = luaL_checknumber(L, 1);
  v6 = v2;
  v3 = v2;
  if ( lua_isnumber(L, 2) )
  {
    v3 = lua_tonumberx(L, 2, 0);
    if ( v6 > v3 )
      RBX::throw_runtime_error("NumberRange: invalid range");
  }
  RBX::NumberRange::NumberRange(&v7, v3, v1);
  v4 = v7;
  *(RBX::NumberRange *)RBX::Lua::allocUserData(L, off_285A638, 8u, dword_2A0D4D0) = v4;
  return 1;
}


// Address: 0x1180a20 | Name: _ZN3RBX3Lua17NumberRangeBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::NumberRangeBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A638, &stru_289D4C0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1180a60 | Name: _ZN3RBX3Lua6BridgeINS_11NumberRangeEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberRange>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  float *v2; // rax
  float *v3; // r14
  const char *v4; // rbx
  float v5; // xmm0_4

  v2 = (float *)lua_touserdatatagged(L, 1, dword_2A0D4D0);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A638);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, "Min") )
  {
    v5 = *v3;
  }
  else
  {
    if ( strcmp(v4, "Max") )
      RBX::throw_runtime_error("'%s' is not a valid member of NumberRange", v4);
    v5 = v3[1];
  }
  lua_pushnumber(L, v5, v1);
  return 1;
}


// Address: 0x1180b10 | Name: _ZN3RBX3Lua15TweenInfoBridge12newTweenInfoEP9lua_State
int __fastcall RBX::Lua::TweenInfoBridge::newTweenInfo(lua_State *L)
{
  int v1; // ebp
  RBX::TweenInfo::TweenEasingStyle v2; // r14d
  RBX::TweenInfo::TweenEasingDirection v3; // ebx
  float v4; // xmm0_4
  float v5; // xmm1_4
  RBX::TweenInfo *v6; // rax
  bool v8; // [rsp+Fh] [rbp-119h] BYREF
  int v9; // [rsp+10h] [rbp-118h] BYREF
  RBX::TweenInfo::TweenEasingStyle newEasingStyle; // [rsp+14h] [rbp-114h] BYREF
  double v11; // [rsp+18h] [rbp-110h] BYREF
  double v12; // [rsp+20h] [rbp-108h] BYREF
  double value; // [rsp+28h] [rbp-100h] BYREF
  RBX::TweenInfo v14; // [rsp+30h] [rbp-F8h]
  RBX::TweenInfo v15; // [rsp+58h] [rbp-D0h] BYREF
  RBX::Lua::LuaArguments v16; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v17; // [rsp+100h] [rbp-28h]

  v17 = __readfsqword(0x28u);
  value = 1.0;
  v12 = 0.0;
  v8 = 0;
  v11 = 0.0;
  v1 = lua_gettop(L);
  v16.returnValue._type = RBX::Reflection::Type::getSingleton<void>();
  v16.returnValue.value.holder = 0;
  v16._vptr$Arguments = (int (**)(void))&off_289CB80;
  v16.offset = 1;
  v16.L = L;
  if ( v1 <= 0 )
  {
    newEasingStyle = RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUAD;
LABEL_17:
    v9 = 1;
    v2 = RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUAD;
    v3 = RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT;
    goto LABEL_18;
  }
  if ( !RBX::Lua::LuaArguments::getDouble(&v16, 0, &value) )
    RBX::throw_runtime_error((const char *)&stru_42B8FD.registry.px + 5);
  newEasingStyle = RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUAD;
  if ( v1 < 2 )
    goto LABEL_17;
  if ( !(_BYTE)byte_2A0DC50 && __cxa_guard_acquire(&byte_2A0DC50) )
  {
    RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *)qword_2A0DB98);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::~EnumDesc,
      qword_2A0DB98,
      &dso_handle);
    __cxa_guard_release(&byte_2A0DC50);
  }
  if ( !RBX::Lua::LuaArguments::getEnum(
          &v16,
          1,
          (const RBX::Reflection::EnumDescriptor *)qword_2A0DB98,
          (int *)&newEasingStyle) )
    RBX::throw_runtime_error("TweenInfo.new second argument expects Enum.EasingStyle input");
  v2 = newEasingStyle;
  v9 = 1;
  v3 = RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT;
  if ( v1 >= 3 )
  {
    if ( !(_BYTE)byte_2A0DD30 && __cxa_guard_acquire(&byte_2A0DD30) )
    {
      RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *)qword_2A0DC78);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::~EnumDesc,
        qword_2A0DC78,
        &dso_handle);
      __cxa_guard_release(&byte_2A0DD30);
    }
    if ( !RBX::Lua::LuaArguments::getEnum(&v16, 2, (const RBX::Reflection::EnumDescriptor *)qword_2A0DC78, &v9) )
      RBX::throw_runtime_error("TweenInfo.new third argument expects Enum.EasingDirection input");
    v3 = v9;
    if ( v1 >= 4 )
    {
      if ( !RBX::Lua::LuaArguments::getDouble(&v16, 3, &v12) )
        RBX::throw_runtime_error("TweenInfo.new fourth arg should be a number for RepeatCount.");
      if ( v1 >= 5 )
      {
        if ( !RBX::Lua::LuaArguments::getBool(&v16, 4, &v8) )
          RBX::throw_runtime_error("TweenInfo.new fifth arg should be a boolean for Reverses.");
        if ( v1 >= 6 && !RBX::Lua::LuaArguments::getDouble(&v16, 5, &v11) )
          RBX::throw_runtime_error("TweenInfo.new sixth arg should be a number for DelayTime.");
      }
    }
  }
LABEL_18:
  v4 = value;
  v5 = v11;
  RBX::TweenInfo::TweenInfo(&v15, v4, v2, v3, (int)v12, v8, v5, 0.0);
  v14 = v15;
  v6 = (RBX::TweenInfo *)RBX::Lua::allocUserData(L, off_285A640, 0x1Cu, dword_2A0D4E0);
  *v6 = v14;
  v16._vptr$Arguments = (int (**)(void))&off_289D5D0;
  if ( v16.returnValue.value.holder )
    v16.returnValue.value.holder->destruct(v16.returnValue.value.data);
  return 1;
}


// Address: 0x1180ee0 | Name: _ZN3RBX3Lua15TweenInfoBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::TweenInfoBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A640, &stru_289D4E0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1180f20 | Name: _ZN3RBX3Lua6BridgeINS_9TweenInfoEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::TweenInfo>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  unsigned __int8 *v3; // rax
  unsigned __int8 *v4; // r15
  const char *v5; // rbx
  int v6; // esi
  __int64 *v7; // rdi
  float v8; // xmm0_4
  double v9; // xmm0_8
  const RBX::Reflection::EnumDescriptor::Item *v11; // rax

  v3 = (unsigned __int8 *)lua_touserdatatagged(L, 1, dword_2A0D4E0);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A640);
  v4 = v3;
  v5 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v5, "Time") )
  {
    v8 = *(float *)v4;
LABEL_12:
    v9 = v8;
LABEL_13:
    lua_pushnumber(L, v9, v1);
    return 1;
  }
  if ( !strcmp(v5, "DelayTime") )
  {
    v8 = *((float *)v4 + 1);
    goto LABEL_12;
  }
  if ( !strcmp(v5, "RepeatCount") )
  {
    v9 = (double)*((int *)v4 + 2);
    goto LABEL_13;
  }
  if ( strcmp(v5, "Reverses") )
  {
    if ( !strcmp(v5, "EasingStyle") )
    {
      if ( !(_BYTE)byte_2A0DC50 && __cxa_guard_acquire(&byte_2A0DC50) )
      {
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle> *)qword_2A0DB98);
        __cxa_atexit(
          (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingStyle>::~EnumDesc,
          qword_2A0DB98,
          &dso_handle);
        __cxa_guard_release(&byte_2A0DC50);
      }
      v6 = *((_DWORD *)v4 + 6);
      v7 = qword_2A0DB98;
    }
    else
    {
      if ( strcmp(v5, "EasingDirection") )
        goto LABEL_26;
      if ( !(_BYTE)byte_2A0DD30 && __cxa_guard_acquire(&byte_2A0DD30) )
      {
        RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection> *)qword_2A0DC78);
        __cxa_atexit(
          (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TweenInfo::TweenEasingDirection>::~EnumDesc,
          qword_2A0DC78,
          &dso_handle);
        __cxa_guard_release(&byte_2A0DD30);
      }
      v6 = *((_DWORD *)v4 + 5);
      v7 = qword_2A0DC78;
    }
    v11 = RBX::Reflection::EnumDescriptor::_convertToItem((const RBX::Reflection::EnumDescriptor *)v7, v6);
    if ( v11 )
    {
      RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(L, v11);
      return 1;
    }
LABEL_26:
    RBX::throw_runtime_error("'%s' is not a valid member of TweenInfo", v5);
  }
  lua_pushboolean(L, v4[12]);
  return 1;
}


// Address: 0x1181130 | Name: _ZN3RBX3Lua29DockWidgetPluginGuiInfoBridge26newDockWidgetPluginGuiInfoEP9lua_State
int __fastcall RBX::Lua::DockWidgetPluginGuiInfoBridge::newDockWidgetPluginGuiInfo(lua_State *L)
{
  int v1; // ebp
  RBX::DockWidgetPluginGuiInfo::InitialDockState v2; // r14d
  RBX::DockWidgetPluginGuiInfo *v3; // rax
  bool v5; // [rsp+Ah] [rbp-FEh] BYREF
  bool v6; // [rsp+Bh] [rbp-FDh] BYREF
  int value; // [rsp+Ch] [rbp-FCh] BYREF
  double v8; // [rsp+10h] [rbp-F8h] BYREF
  double v9; // [rsp+18h] [rbp-F0h] BYREF
  double v10; // [rsp+20h] [rbp-E8h] BYREF
  double v11; // [rsp+28h] [rbp-E0h] BYREF
  RBX::DockWidgetPluginGuiInfo v12; // [rsp+30h] [rbp-D8h]
  RBX::DockWidgetPluginGuiInfo v13; // [rsp+48h] [rbp-C0h] BYREF
  RBX::Lua::LuaArguments v14; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v15; // [rsp+E8h] [rbp-20h]

  v15 = __readfsqword(0x28u);
  v6 = 0;
  v5 = 0;
  v11 = 0.0;
  v10 = 0.0;
  v9 = 0.0;
  v8 = 0.0;
  v1 = lua_gettop(L);
  v14.returnValue._type = RBX::Reflection::Type::getSingleton<void>();
  v14.returnValue.value.holder = 0;
  v14._vptr$Arguments = (int (**)(void))&off_289CB80;
  v14.offset = 1;
  v14.L = L;
  value = 3;
  if ( v1 <= 0 )
  {
    v2 = RBX::DockWidgetPluginGuiInfo::InitialDockState::InitialDockState_Right;
  }
  else
  {
    if ( !(_BYTE)byte_2A0DE10 && __cxa_guard_acquire(&byte_2A0DE10) )
    {
      RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *)qword_2A0DD58);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::~EnumDesc,
        qword_2A0DD58,
        &dso_handle);
      __cxa_guard_release(&byte_2A0DE10);
    }
    if ( !RBX::Lua::LuaArguments::getEnum(&v14, 0, (const RBX::Reflection::EnumDescriptor *)qword_2A0DD58, &value) )
      RBX::throw_runtime_error("DockWidgetPluginGuiInfo.new first argument expects InitialDockState input");
    v2 = value;
    if ( v1 >= 2 )
    {
      if ( !RBX::Lua::LuaArguments::getBool(&v14, 1, &v6) )
        RBX::throw_runtime_error("DockWidgetPluginGuiInfo.new second arg should be a boolean for InitialEnabled.");
      if ( v1 >= 3 )
      {
        if ( !RBX::Lua::LuaArguments::getBool(&v14, 2, &v5) )
          RBX::throw_runtime_error("DockWidgetPluginGuiInfo.new third arg should be a boolean for InitialEnabledShouldOverrideRestore.");
        if ( v1 >= 4 )
        {
          if ( !RBX::Lua::LuaArguments::getDouble(&v14, 3, &v11) )
            RBX::throw_runtime_error("DockWidgetPluginGuiInfo.new fourth argument expects an int for FloatingXSize.");
          if ( v1 >= 5 )
          {
            if ( !RBX::Lua::LuaArguments::getDouble(&v14, 4, &v10) )
              RBX::throw_runtime_error("DockWidgetPluginGuiInfo.new fifth argument expects an int for FloatingYSize.");
            if ( v1 >= 6 )
            {
              if ( !RBX::Lua::LuaArguments::getDouble(&v14, 5, &v9) )
                RBX::throw_runtime_error("DockWidgetPluginGuiInfo.new sixth argument expects an int for MinWidth.");
              if ( v1 >= 7 && !RBX::Lua::LuaArguments::getDouble(&v14, 6, &v8) )
                RBX::throw_runtime_error("DockWidgetPluginGuiInfo.new seventh argument expects an int for MinHeight.");
            }
          }
        }
      }
    }
  }
  RBX::DockWidgetPluginGuiInfo::DockWidgetPluginGuiInfo(&v13, v2, v6, v5, (int)v11, (int)v10, (int)v9, (int)v8);
  v12 = v13;
  v3 = (RBX::DockWidgetPluginGuiInfo *)RBX::Lua::allocUserData(L, off_285A648, 0x18u, dword_2A0D4F0);
  *v3 = v12;
  v14._vptr$Arguments = (int (**)(void))&off_289D5D0;
  if ( v14.returnValue.value.holder )
    v14.returnValue.value.holder->destruct(v14.returnValue.value.data);
  return 1;
}


// Address: 0x1181490 | Name: _ZN3RBX3Lua29DockWidgetPluginGuiInfoBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::DockWidgetPluginGuiInfoBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A648, &stru_289D500);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11814d0 | Name: _ZN3RBX3Lua6BridgeINS_23DockWidgetPluginGuiInfoEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::on_index(lua_State *L)
{
  lua_Number v1; // xmm1_8
  int *v2; // rax
  int *v3; // r14
  const char *v4; // rbx
  double v5; // xmm0_8
  const RBX::Reflection::EnumDescriptor::Item *v6; // rax
  int v7; // esi

  v2 = (int *)lua_touserdatatagged(L, 1, dword_2A0D4F0);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A648);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, (const char *)&stru_42B8FD.onDemandPtr.px + 5) )
  {
    if ( !(_BYTE)byte_2A0DE10 && __cxa_guard_acquire(&byte_2A0DE10) )
    {
      RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::EnumDesc((RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState> *)qword_2A0DD58);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::DockWidgetPluginGuiInfo::InitialDockState>::~EnumDesc,
        qword_2A0DD58,
        &dso_handle);
      __cxa_guard_release(&byte_2A0DE10);
    }
    v6 = RBX::Reflection::EnumDescriptor::_convertToItem((const RBX::Reflection::EnumDescriptor *)qword_2A0DD58, *v3);
    if ( !v6 )
      goto LABEL_24;
    RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(L, v6);
  }
  else
  {
    if ( !strcmp(v4, "InitialEnabled") )
    {
      v7 = *((unsigned __int8 *)v3 + 4);
    }
    else
    {
      if ( strcmp(v4, "InitialEnabledShouldOverrideRestore") )
      {
        if ( !strcmp(v4, "FloatingXSize") )
        {
          v5 = (double)v3[2];
          goto LABEL_19;
        }
        if ( !strcmp(v4, "FloatingYSize") )
        {
          v5 = (double)v3[3];
          goto LABEL_19;
        }
        if ( !strcmp(v4, "MinWidth") )
        {
          v5 = (double)v3[4];
          goto LABEL_19;
        }
        if ( !strcmp(v4, "MinHeight") )
        {
          v5 = (double)v3[5];
LABEL_19:
          lua_pushnumber(L, v5, v1);
          return 1;
        }
LABEL_24:
        RBX::throw_runtime_error("'%s' is not a valid member of DockWidgetPluginGuiInfo", v4);
      }
      v7 = *((unsigned __int8 *)v3 + 5);
    }
    lua_pushboolean(L, v7);
  }
  return 1;
}


// Address: 0x11816a0 | Name: _ZN3RBX3Lua16PluginDragBridge13newPluginDragEP9lua_State
int __fastcall RBX::Lua::PluginDragBridge::newPluginDrag(lua_State *L)
{
  int v1; // ebp
  RBX *v2; // rbp
  _QWORD *v3; // rax
  std::__shared_weak_count *v4; // rcx
  std::__shared_weak_count *v5; // rbx
  RBX *exception; // rbp
  RBX *v8; // rbp
  RBX *v9; // rbp
  RBX *v10; // rbp
  RBX *v11; // rbp
  __int128 v12; // [rsp+0h] [rbp-228h] BYREF
  void *v13; // [rsp+10h] [rbp-218h]
  __int128 v14; // [rsp+20h] [rbp-208h] BYREF
  void *v15; // [rsp+30h] [rbp-1F8h]
  __int128 v16; // [rsp+40h] [rbp-1E8h] BYREF
  void *v17; // [rsp+50h] [rbp-1D8h]
  __int128 v18; // [rsp+60h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+70h] [rbp-1B8h]
  RBX::Vector2 value; // [rsp+78h] [rbp-1B0h] BYREF
  __int128 v21; // [rsp+80h] [rbp-1A8h] BYREF
  void *v22; // [rsp+90h] [rbp-198h]
  __int128 v23; // [rsp+A0h] [rbp-188h] BYREF
  void *v24; // [rsp+B0h] [rbp-178h]
  __int128 v25; // [rsp+C0h] [rbp-168h] BYREF
  void *v26; // [rsp+D0h] [rbp-158h]
  __int64 v27; // [rsp+E0h] [rbp-148h] BYREF
  std::__shared_weak_count *v28; // [rsp+E8h] [rbp-140h]
  _BYTE v29[16]; // [rsp+F0h] [rbp-138h] BYREF
  void *v30; // [rsp+100h] [rbp-128h]
  _BYTE v31[16]; // [rsp+108h] [rbp-120h] BYREF
  void *v32; // [rsp+118h] [rbp-110h]
  _BYTE v33[16]; // [rsp+120h] [rbp-108h] BYREF
  void *v34; // [rsp+130h] [rbp-F8h]
  _BYTE v35[16]; // [rsp+138h] [rbp-F0h] BYREF
  void *v36; // [rsp+148h] [rbp-E0h]
  _BYTE v37[16]; // [rsp+150h] [rbp-D8h] BYREF
  void *v38; // [rsp+160h] [rbp-C8h]
  __int128 v39; // [rsp+168h] [rbp-C0h] BYREF
  void *v40; // [rsp+178h] [rbp-B0h]
  RBX::Lua::LuaArguments v41; // [rsp+180h] [rbp-A8h] BYREF
  unsigned __int64 v42; // [rsp+208h] [rbp-20h]

  v42 = __readfsqword(0x28u);
  v25 = 0;
  v26 = 0;
  v23 = 0;
  v24 = 0;
  v21 = 0;
  v22 = 0;
  RBX::ContentId::ContentId((RBX::ContentId *)&v16, (const char *)&uri_string);
  RBX::ContentId::ContentId((RBX::ContentId *)&v14, (const char *)&uri_string);
  value = 0;
  v1 = lua_gettop(L);
  v41._vptr$Arguments = (int (**)(void))&off_289D5D0;
  v41.returnValue._type = RBX::Reflection::Type::getSingleton<void>();
  v41.returnValue.value.holder = 0;
  v41._vptr$Arguments = (int (**)(void))&off_289CB80;
  v41.offset = 1;
  v41.L = L;
  if ( v1 <= 0 )
    goto LABEL_10;
  if ( !RBX::Lua::LuaArguments::getString(&v41, 0, (std::string *)&v25) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "PluginDrag.new first arg should be a string for Sender.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v1 < 2 )
    goto LABEL_10;
  if ( !RBX::Lua::LuaArguments::getString(&v41, 1, (std::string *)&v23) )
  {
    v10 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v10, "PluginDrag.new second arg should be a string for MimeType.");
    __cxa_throw(
      v10,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v1 < 3 )
  {
LABEL_10:
    v18 = 0;
    ptr = 0;
  }
  else
  {
    if ( !RBX::Lua::LuaArguments::getString(&v41, 2, (std::string *)&v21) )
    {
      v11 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v11, "PluginDrag.new third arg should be a string for Data.");
      __cxa_throw(
        v11,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v18 = 0;
    ptr = 0;
    if ( v1 >= 4 && !RBX::Lua::LuaArguments::getString(&v41, 3, (std::string *)&v18) )
    {
      v2 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v2, "PluginDrag.new fourth arg should be a ContentId for MouseIcon.");
      __cxa_throw(
        v2,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  std::string::basic_string(&v12, &v18);
  RBX::ContentId::CorrectBackslash((std::string *)&v12);
  if ( (v16 & 1) != 0 )
  {
    *(_BYTE *)v17 = 0;
    *((_QWORD *)&v16 + 1) = 0;
  }
  else
  {
    LOWORD(v16) = 0;
  }
  std::string::reserve(&v16, 0);
  v17 = v13;
  v16 = v12;
  v12 = 0;
  v13 = 0;
  if ( v1 >= 5 && !RBX::Lua::LuaArguments::getString(&v41, 4, (std::string *)&v12) )
  {
    v8 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v8, "PluginDrag.new fifth arg should be a ContentId for DragIcon.");
    __cxa_throw(
      v8,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(&v39, &v12);
  RBX::ContentId::CorrectBackslash((std::string *)&v39);
  if ( (v14 & 1) != 0 )
  {
    *(_BYTE *)v15 = 0;
    *((_QWORD *)&v14 + 1) = 0;
  }
  else
  {
    LOWORD(v14) = 0;
  }
  std::string::reserve(&v14, 0);
  v15 = v40;
  v14 = v39;
  if ( v1 >= 6 && !RBX::Lua::LuaArguments::getVector2(&v41, 5, &value) )
  {
    v9 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v9, "PluginDrag.new sixth arg should be a Vector2 for HotSpot.");
    __cxa_throw(
      v9,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v37, &v25);
  std::string::basic_string(v35, &v23);
  std::string::basic_string(v33, &v21);
  std::string::basic_string(v31, &v16);
  std::string::basic_string(v29, &v14);
  RBX::PluginDrag::PluginDrag(&v27, v37, v35, v33, v31, v29, *(double *)&value);
  v3 = RBX::Lua::allocUserData(L, off_285A650, 0x10u, dword_2A0D550);
  *v3 = v27;
  v4 = v28;
  v3[1] = v28;
  if ( v4 )
    _InterlockedAdd64((volatile signed __int64 *)v4 + 1, 1u);
  v5 = v28;
  if ( v28 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v28 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
    if ( (v29[0] & 1) == 0 )
    {
LABEL_26:
      if ( (v31[0] & 1) == 0 )
        goto LABEL_27;
      goto LABEL_49;
    }
  }
  else if ( (v29[0] & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v30);
  if ( (v31[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v33[0] & 1) == 0 )
      goto LABEL_28;
    goto LABEL_50;
  }
LABEL_49:
  operator delete(v32);
  if ( (v33[0] & 1) == 0 )
  {
LABEL_28:
    if ( (v35[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_51;
  }
LABEL_50:
  operator delete(v34);
  if ( (v35[0] & 1) == 0 )
  {
LABEL_29:
    if ( (v37[0] & 1) == 0 )
      goto LABEL_30;
    goto LABEL_52;
  }
LABEL_51:
  operator delete(v36);
  if ( (v37[0] & 1) == 0 )
  {
LABEL_30:
    if ( (v12 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_53;
  }
LABEL_52:
  operator delete(v38);
  if ( (v12 & 1) == 0 )
  {
LABEL_31:
    if ( (v18 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_32;
  }
LABEL_53:
  operator delete(v13);
  if ( (v18 & 1) != 0 )
LABEL_32:
    operator delete(ptr);
LABEL_33:
  v41._vptr$Arguments = (int (**)(void))&off_289D5D0;
  if ( v41.returnValue.value.holder )
    v41.returnValue.value.holder->destruct(v41.returnValue.value.data);
  if ( (v14 & 1) != 0 )
  {
    operator delete(v15);
    if ( (v16 & 1) == 0 )
    {
LABEL_37:
      if ( (v21 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_44;
    }
  }
  else if ( (v16 & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(v17);
  if ( (v21 & 1) == 0 )
  {
LABEL_38:
    if ( (v23 & 1) == 0 )
      goto LABEL_39;
LABEL_45:
    operator delete(v24);
    if ( (v25 & 1) == 0 )
      return 1;
    goto LABEL_40;
  }
LABEL_44:
  operator delete(v22);
  if ( (v23 & 1) != 0 )
    goto LABEL_45;
LABEL_39:
  if ( (v25 & 1) != 0 )
LABEL_40:
    operator delete(v26);
  return 1;
}


// Address: 0x11820c0 | Name: _ZN3RBX3Lua16PluginDragBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::PluginDragBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A650, &stru_289D520);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1182100 | Name: _ZN3RBX3Lua6BridgeINS_10PluginDragEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PluginDrag>::on_index(lua_State *L)
{
  __m128 v1; // xmm0
  const RBX::PluginDrag *v2; // rax
  const RBX::PluginDrag *v3; // r15
  const char *v4; // rbx
  const char *v5; // rsi
  size_t cntrl; // rdx
  RBX *exception; // r14
  RBX::PluginDrag v9; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v2 = (const RBX::PluginDrag *)lua_touserdatatagged(L, 1, dword_2A0D550);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A650);
  v3 = v2;
  v4 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v4, &stru_45E74E.gap0) )
  {
    RBX::PluginDrag::getSender(&v9);
    if ( ((__int64)v9.impl.__ptr_ & 1) != 0 )
    {
      v5 = (const char *)ptr;
      cntrl = (size_t)v9.impl.__cntrl_;
    }
    else
    {
      cntrl = (unsigned __int64)LOBYTE(v9.impl.__ptr_) >> 1;
      v5 = (char *)&v9.impl.__ptr_ + 1;
    }
  }
  else if ( !strcmp(v4, &stru_4686FD.gap0) )
  {
    RBX::PluginDrag::getMimeType(&v9);
    if ( ((__int64)v9.impl.__ptr_ & 1) != 0 )
    {
      v5 = (const char *)ptr;
      cntrl = (size_t)v9.impl.__cntrl_;
    }
    else
    {
      cntrl = (unsigned __int64)LOBYTE(v9.impl.__ptr_) >> 1;
      v5 = (char *)&v9.impl.__ptr_ + 1;
    }
  }
  else if ( !strcmp(v4, &stru_458781.gap0) )
  {
    RBX::PluginDrag::getData(&v9);
    if ( ((__int64)v9.impl.__ptr_ & 1) != 0 )
    {
      v5 = (const char *)ptr;
      cntrl = (size_t)v9.impl.__cntrl_;
    }
    else
    {
      cntrl = (unsigned __int64)LOBYTE(v9.impl.__ptr_) >> 1;
      v5 = (char *)&v9.impl.__ptr_ + 1;
    }
  }
  else if ( !strcmp(v4, &stru_40C849.gap0) )
  {
    RBX::PluginDrag::getMouseIcon(&v9);
    if ( ((__int64)v9.impl.__ptr_ & 1) != 0 )
    {
      v5 = (const char *)ptr;
      cntrl = (size_t)v9.impl.__cntrl_;
    }
    else
    {
      cntrl = (unsigned __int64)LOBYTE(v9.impl.__ptr_) >> 1;
      v5 = (char *)&v9.impl.__ptr_ + 1;
    }
  }
  else
  {
    if ( strcmp(v4, &stru_44AD0B.gap0) )
    {
      if ( strcmp(v4, &stru_48BB9E.gap0) )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "'%s' is not a valid member of PluginDrag", v4);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      *(RBX::Vector2 *)v1.m128_f32 = RBX::PluginDrag::getHotSpot(v3);
      _mm_storel_ps((double *)RBX::Lua::allocUserData(L, off_285A5D0, 8u, dword_2A0D450), v1);
      return 1;
    }
    RBX::PluginDrag::getDragIcon(&v9);
    if ( ((__int64)v9.impl.__ptr_ & 1) != 0 )
    {
      v5 = (const char *)ptr;
      cntrl = (size_t)v9.impl.__cntrl_;
    }
    else
    {
      cntrl = (unsigned __int64)LOBYTE(v9.impl.__ptr_) >> 1;
      v5 = (char *)&v9.impl.__ptr_ + 1;
    }
  }
  lua_pushlstring(L, v5, cntrl);
  if ( ((__int64)v9.impl.__ptr_ & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x11823b0 | Name: _ZN3RBX3Lua12RandomBridge9newRandomEP9lua_State
int __fastcall RBX::Lua::RandomBridge::newRandom(lua_State *L)
{
  int v1; // eax
  int v2; // ecx
  RBX::Random *v3; // rax
  double v4; // xmm0_8
  uint64_t v5; // rbx
  RBX::Random *v6; // rax

  RBX::Lua::RandomBridge::reportUsage("Random.new", &reportStatus);
  v1 = lua_gettop(L);
  v2 = 1;
  if ( v1 < 2 )
    v2 = v1;
  if ( v2 == 1 )
  {
    v4 = luaL_checknumber(L, 1);
    v5 = (unsigned int)(int)v4;
    if ( v4 >= 9.223372036854776e18 )
      v5 = (unsigned int)(int)(v4 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v6 = (RBX::Random *)RBX::Lua::allocUserData(L, off_285A658, 8u, dword_2A0D560);
    RBX::Random::Random(v6, v5);
  }
  else
  {
    if ( v2 )
      luaL_errorL(L, "Random.new requires 0 or 1 argument");
    v3 = (RBX::Random *)RBX::Lua::allocUserData(L, off_285A658, 8u, dword_2A0D560);
    RBX::Random::Random(v3);
  }
  return 1;
}


// Address: 0x11824a0 | Name: _ZN3RBX3Lua12RandomBridge10nextNumberEP9lua_State
int __fastcall RBX::Lua::RandomBridge::nextNumber(lua_State *L)
{
  double v1; // xmm1_8
  double v2; // xmm2_8
  RBX::Random *v3; // rax
  RBX::Random *v4; // rbx
  int v5; // eax
  int v6; // ecx
  double Number; // xmm0_8

  RBX::Lua::RandomBridge::reportUsage("Random:NextNumber", &byte_2A0D6D7);
  v3 = (RBX::Random *)lua_touserdatatagged(L, 1, dword_2A0D560);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A658);
  v4 = v3;
  v5 = lua_gettop(L) - 1;
  v6 = 2;
  if ( v5 < 3 )
    v6 = v5;
  if ( v6 == 2 )
  {
    luaL_checknumber(L, 2);
    v1 = luaL_checknumber(L, 3);
    Number = RBX::Random::nextNumber(v4, v2, v1);
  }
  else
  {
    if ( v6 )
      luaL_errorL(L, "Random:NextNumber requires 0 or 2 arguments");
    Number = RBX::Random::nextNumber(v4);
  }
  lua_pushnumber(L, Number, v1);
  return 1;
}


// Address: 0x1182580 | Name: _ZN3RBX3Lua12RandomBridge11nextIntegerEP9lua_State
int __fastcall RBX::Lua::RandomBridge::nextInteger(lua_State *L)
{
  lua_Number v1; // xmm1_8
  RBX::Random *v2; // rax
  RBX::Random *v3; // r14
  int64_t v4; // r15
  lua_Number v5; // xmm0_8
  int Integer; // eax

  RBX::Lua::RandomBridge::reportUsage("Random:NextInteger", &byte_2A0D6D6);
  v2 = (RBX::Random *)lua_touserdatatagged(L, 1, dword_2A0D560);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A658);
  v3 = v2;
  v4 = (unsigned int)(int)luaL_checknumber(L, 2);
  v5 = luaL_checknumber(L, 3);
  Integer = RBX::Random::nextInteger(v3, v4, (unsigned int)(int)v5);
  lua_pushnumber(L, (double)Integer, v1);
  return 1;
}


// Address: 0x1182620 | Name: _ZN3RBX3Lua12RandomBridge5cloneEP9lua_State
int __fastcall RBX::Lua::RandomBridge::clone(lua_State *L)
{
  __int64 *v1; // rax
  __int64 v2; // rbx

  RBX::Lua::RandomBridge::reportUsage((const char *)&stru_42B8FD.propertyChangedSignal.head.px + 6, &byte_2A0D6D5);
  v1 = (__int64 *)lua_touserdatatagged(L, 1, dword_2A0D560);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A658);
  v2 = *v1;
  *(_QWORD *)RBX::Lua::allocUserData(L, off_285A658, 8u, dword_2A0D560) = v2;
  return 1;
}


// Address: 0x11826a0 | Name: _ZN3RBX3Lua12RandomBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::RandomBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A658, &stru_289D540);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x11826e0 | Name: _ZN3RBX3Lua12RandomBridge13registerClassEP9lua_State
void __fastcall RBX::Lua::RandomBridge::registerClass(lua_State *L)
{
  $5D300358F074049C94A9941B1FFBDA7A f; // [rsp+8h] [rbp-60h] BYREF
  RBX::Lua::Bridge<RBX::Random>::MetaMethods metaMethods; // [rsp+10h] [rbp-58h] BYREF

  *(__m128i *)&metaMethods.index = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Random>::on_index,
                                     _mm_loadl_epi64((const __m128i *)&off_29D12F0));
  *(__m128i *)&metaMethods.gc = _mm_slli_si128((__m128i)(unsigned __int64)RBX::Lua::Bridge<RBX::Random>::on_eq, 8);
  metaMethods.toString = RBX::Lua::Bridge<RBX::Random>::on_tostring;
  memset(&metaMethods.add, 0, 40);
  metaMethods.namecall = RBX::Lua::NamecallAtomicBridge<RBX::Random>::on_namecall;
  RBX::Lua::Bridge<RBX::Random>::registerClassInner(L, &metaMethods);
  f.exportedFunctions = (const luaL_Reg *)&off_289D560;
  boost::call_once<RBX::Lua::NamecallAtomicBridge<RBX::Random>::registerClassAndExportFunctions(lua_State *,RBX::Lua::Bridge<RBX::Random>::MetaMethods const&,luaL_Reg const*)::{lambda(void)#1} &>(
    &stru_2A0DE38,
    (struct __cppobj {const luaL_Reg *exportedFunctions;} *)&f);
}


// Address: 0x1182780 | Name: _ZN3RBX3Lua12RandomBridge11reportUsageEPKcRb
void __fastcall RBX::Lua::RandomBridge::reportUsage(const char *action, bool *reportStatus)
{
  const char *v2; // rdx
  const char *p_label; // rdx
  char v4; // [rsp+8h] [rbp-20h] BYREF
  char label; // [rsp+9h] [rbp-1Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  if ( !*reportStatus )
  {
    *reportStatus = 1;
    if ( (xmmword_2AB7600 & 1) != 0 )
      v2 = (const char *)qword_2AB7610;
    else
      v2 = (char *)&xmmword_2AB7600 + 1;
    RBX::format((RBX *)&v4, "placeId: %s", v2);
    if ( (v4 & 1) != 0 )
      p_label = (const char *)ptr;
    else
      p_label = &label;
    RBX::Analytics::Event::trackEvent("Game", action, p_label, 0, 0);
    if ( (v4 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1182820 | Name: _ZN3RBX3Lua6BridgeINS_6RandomEE8on_indexEP9lua_State
// attributes: thunk
int __fastcall RBX::Lua::Bridge<RBX::Random>::on_index(lua_State *L)
{
  return RBX::Lua::NamecallAtomicBridge<RBX::Random>::pushExportedFunction(L);
}


// Address: 0x1182830 | Name: _ZN3RBX3Lua18PathWaypointBridge15newPathWaypointEP9lua_State
int __fastcall RBX::Lua::PathWaypointBridge::newPathWaypoint(lua_State *L)
{
  int v1; // eax
  RBX::PathWaypoint::Action v2; // r14d
  int v3; // ebp
  RBX::Vector3 *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rbp
  const RBX::Reflection::Type *v7; // r14
  _OWORD *v8; // rax
  dtTilePolyRef polyRef; // xmm1
  RBX::Vector3 v11; // [rsp+0h] [rbp-68h] BYREF
  RBX::PathWaypoint v12; // [rsp+10h] [rbp-58h]
  RBX::PathWaypoint v13; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)&v11.x = 0;
  v11.z = 0.0;
  v1 = lua_gettop(L);
  v2 = RBX::PathWaypoint::Action::ACTION_WALK;
  if ( v1 > 0 )
  {
    v3 = v1;
    v4 = (RBX::Vector3 *)lua_touserdatatagged(L, 1, dword_2A07C2C);
    if ( !v4 )
      luaL_typerrorL(L, 1, off_285A5B8);
    v11 = *v4;
    if ( v3 >= 2 )
    {
      v5 = (__int64 *)lua_touserdatatagged(L, 2, dword_29D54E0);
      if ( v5 )
      {
        v6 = *v5;
        v7 = *(const RBX::Reflection::Type **)(*v5 + 40);
        if ( RBX::Reflection::Type::getSingleton<RBX::PathWaypoint::Action>() != v7 )
          RBX::throw_runtime_error("PathWaypoint.new second argument must be PathWaypointAction");
        v2 = *(_DWORD *)(v6 + 48);
      }
    }
  }
  RBX::PathWaypoint::PathWaypoint(&v13, &v11, v2);
  v12 = v13;
  v8 = RBX::Lua::allocUserData(L, off_285A660, 0x20u, dword_2A0D500);
  polyRef = v12.polyRef;
  *v8 = *(_OWORD *)&v12.position.x;
  v8[1] = polyRef;
  return 1;
}


// Address: 0x1182940 | Name: _ZN3RBX3Lua18PathWaypointBridge20registerClassLibraryEP9lua_State
void __fastcall RBX::Lua::PathWaypointBridge::registerClassLibrary(lua_State *L)
{
  luaL_register(L, off_285A660, &stru_289D5A0);
  lua_setreadonly(L, -1, 1);
  lua_settop(L, -2);
}


// Address: 0x1182980 | Name: _ZN3RBX3Lua6BridgeINS_12PathWaypointEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PathWaypoint>::on_index(lua_State *L)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbx
  const char *v3; // r14
  const RBX::Reflection::EnumDescriptor::Item *v4; // rax
  __int64 v5; // r14
  int v6; // ebx
  _DWORD *v7; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D500);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A660);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, (const char *)&stru_42B8FD) )
  {
    v5 = *(_QWORD *)v2;
    v6 = v2[2];
    v7 = RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
    *(_QWORD *)v7 = v5;
    v7[2] = v6;
  }
  else
  {
    if ( strcmp(v3, "Action") )
      goto LABEL_11;
    if ( !(_BYTE)byte_2A0DEF8 && __cxa_guard_acquire(&byte_2A0DEF8) )
    {
      RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *)qword_2A0DE40);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::~EnumDesc,
        qword_2A0DE40,
        &dso_handle);
      __cxa_guard_release(&byte_2A0DEF8);
    }
    v4 = RBX::Reflection::EnumDescriptor::_convertToItem((const RBX::Reflection::EnumDescriptor *)qword_2A0DE40, v2[3]);
    if ( !v4 )
LABEL_11:
      RBX::throw_runtime_error("'%s' is not a valid member of PathWaypoint", v3);
    RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(L, v4);
  }
  return 1;
}


// Address: 0x1182b30 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeIN3G3D6Color3EE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<G3D::Color3>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A588);
  }
  if ( xmmword_2A0D6D8 == *(&xmmword_2A0D6D8 + 1) || atom == (const RBX::Name *)qword_2A0D6F8 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D6D8 + 1) - xmmword_2A0D6D8) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D6D8 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D6F8 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D6D8) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A588);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D6D8 + v8 + 8), 0);
  return 1;
}


// Address: 0x1182cb0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_6RbxRayEE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::RbxRay>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A590);
  }
  if ( xmmword_2A0D710 == *(&xmmword_2A0D710 + 1) || atom == (const RBX::Name *)qword_2A0D730 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D710 + 1) - xmmword_2A0D710) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D710 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D730 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D710) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A590);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D710 + v8 + 8), 0);
  return 1;
}


// Address: 0x1182e40 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_7Region3EE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::Region3>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A598);
  }
  if ( xmmword_2A0D748 == *(&xmmword_2A0D748 + 1) || atom == (const RBX::Name *)qword_2A0D768 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D748 + 1) - xmmword_2A0D748) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D748 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D768 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D748) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A598);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D748 + v8 + 8), 0);
  return 1;
}


// Address: 0x1183060 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeIN3G3D7Vector3EE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<G3D::Vector3>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A5B8);
  }
  if ( xmmword_2A0D780 == *(&xmmword_2A0D780 + 1) || atom == (const RBX::Name *)qword_2A0D7A0 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D780 + 1) - xmmword_2A0D780) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D780 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D7A0 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D780) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5B8);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D780 + v8 + 8), 0);
  return 1;
}


// Address: 0x11831e0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeIN3G3D7Vector2EE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<G3D::Vector2>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A5D0);
  }
  if ( xmmword_2A0D7B8 == *(&xmmword_2A0D7B8 + 1) || atom == (const RBX::Name *)qword_2A0D7D8 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D7B8 + 1) - xmmword_2A0D7B8) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D7B8 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D7D8 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D7B8) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5D0);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D7B8 + v8 + 8), 0);
  return 1;
}


// Address: 0x11835e0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeIN3G3D15CoordinateFrameEE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<G3D::CoordinateFrame>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A5E0);
  }
  if ( xmmword_2A0D7F0 == *(&xmmword_2A0D7F0 + 1) || atom == (const RBX::Name *)qword_2A0D810 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D7F0 + 1) - xmmword_2A0D7F0) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D7F0 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D810 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D7F0) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5E0);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D7F0 + v8 + 8), 0);
  return 1;
}


// Address: 0x11838a0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_8DateTimeEE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::DateTime>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A5E8);
  }
  if ( xmmword_2A0D828 == *(&xmmword_2A0D828 + 1) || atom == (const RBX::Name *)qword_2A0D848 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D828 + 1) - xmmword_2A0D828) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D828 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D848 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D828) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5E8);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D828 + v8 + 8), 0);
  return 1;
}


// Address: 0x11839f0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_5UDim2EE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::UDim2>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A5F8);
  }
  if ( xmmword_2A0D860 == *(&xmmword_2A0D860 + 1) || atom == (const RBX::Name *)qword_2A0D880 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D860 + 1) - xmmword_2A0D860) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D860 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D880 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D860) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5F8);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D860 + v8 + 8), 0);
  return 1;
}


// Address: 0x1183f30 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_6RandomEE20pushExportedFunctionEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::Random>::pushExportedFunction(lua_State *L)
{
  TString *v2; // rax
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  const char *v12; // rax

  v2 = lua_tostringobject(L, 2);
  if ( !v2 || (atom = v2->tsv.atom) == 0 )
  {
    v12 = luaL_checklstring(L, 2, 0);
    RBX::throw_runtime_error("%s is not a valid member of %s", v12, off_285A658);
  }
  if ( xmmword_2A0D898 == *(&xmmword_2A0D898 + 1) || atom == (const RBX::Name *)qword_2A0D8B8 )
    goto LABEL_9;
  v4 = ((__int64)(*(&xmmword_2A0D898 + 1) - xmmword_2A0D898) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D898 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D8B8 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(v8 + xmmword_2A0D898) )
  {
LABEL_9:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A658);
  }
  lua_pushcclosure(L, *(lua_CFunction *)(xmmword_2A0D898 + v8 + 8), 0);
  return 1;
}


// Address: 0x1184030 | Name: __cxx_global_var_init.312
void __cdecl _cxx_global_var_init_312()
{
  if ( !(_BYTE)qword_2A0D708 )
  {
    unk_2A0D6E8 = 0;
    xmmword_2A0D6D8 = 0;
    qword_2A0D6F8 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D6D8,
      &dso_handle);
    qword_2A0D708 = 1;
  }
}


// Address: 0x11840b0 | Name: __cxx_global_var_init.314
void __cdecl _cxx_global_var_init_314()
{
  if ( !(_BYTE)qword_2A0D740 )
  {
    unk_2A0D720 = 0;
    xmmword_2A0D710 = 0;
    qword_2A0D730 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D710,
      &dso_handle);
    qword_2A0D740 = 1;
  }
}


// Address: 0x1184110 | Name: __cxx_global_var_init.315
void __cdecl _cxx_global_var_init_315()
{
  if ( !(_BYTE)qword_2A0D778 )
  {
    unk_2A0D758 = 0;
    xmmword_2A0D748 = 0;
    qword_2A0D768 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D748,
      &dso_handle);
    qword_2A0D778 = 1;
  }
}


// Address: 0x1184170 | Name: __cxx_global_var_init.316
void __cdecl _cxx_global_var_init_316()
{
  if ( !(_BYTE)qword_2A0D7B0 )
  {
    unk_2A0D790 = 0;
    xmmword_2A0D780 = 0;
    qword_2A0D7A0 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D780,
      &dso_handle);
    qword_2A0D7B0 = 1;
  }
}


// Address: 0x11841d0 | Name: __cxx_global_var_init.317
void __cdecl _cxx_global_var_init_317()
{
  if ( !(_BYTE)qword_2A0D7E8 )
  {
    unk_2A0D7C8 = 0;
    xmmword_2A0D7B8 = 0;
    qword_2A0D7D8 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D7B8,
      &dso_handle);
    qword_2A0D7E8 = 1;
  }
}


// Address: 0x1184230 | Name: __cxx_global_var_init.319
void __cdecl _cxx_global_var_init_319()
{
  if ( !(_BYTE)qword_2A0D820 )
  {
    unk_2A0D800 = 0;
    xmmword_2A0D7F0 = 0;
    qword_2A0D810 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D7F0,
      &dso_handle);
    qword_2A0D820 = 1;
  }
}


// Address: 0x1184290 | Name: __cxx_global_var_init.320
void __cdecl _cxx_global_var_init_320()
{
  if ( !(_BYTE)qword_2A0D858 )
  {
    unk_2A0D838 = 0;
    xmmword_2A0D828 = 0;
    qword_2A0D848 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D828,
      &dso_handle);
    qword_2A0D858 = 1;
  }
}


// Address: 0x11842f0 | Name: __cxx_global_var_init.322
void __cdecl _cxx_global_var_init_322()
{
  if ( !(_BYTE)qword_2A0D890 )
  {
    unk_2A0D870 = 0;
    xmmword_2A0D860 = 0;
    qword_2A0D880 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D860,
      &dso_handle);
    qword_2A0D890 = 1;
  }
}


// Address: 0x1184350 | Name: __cxx_global_var_init.326
void __cdecl _cxx_global_var_init_326()
{
  if ( !(_BYTE)qword_2A0D8C8 )
  {
    unk_2A0D8A8 = 0;
    xmmword_2A0D898 = 0;
    qword_2A0D8B8 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::DenseHashMap<RBX::Name const*,int (*)(lua_State *),boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>::~DenseHashMap,
      &xmmword_2A0D898,
      &dso_handle);
    qword_2A0D8C8 = 1;
  }
}


// Address: 0x1184580 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeIN3G3D6Color3EE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<G3D::Color3>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A588);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A588);
  if ( xmmword_2A0D6D8 == *(&xmmword_2A0D6D8 + 1) || atom == (const RBX::Name *)qword_2A0D6F8 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D6D8 + 1) - xmmword_2A0D6D8) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D6D8 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D6F8 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D6D8) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A588);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D6D8 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D6D8 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x1184ff0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_6RbxRayEE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::RbxRay>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A590);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A590);
  if ( xmmword_2A0D710 == *(&xmmword_2A0D710 + 1) || atom == (const RBX::Name *)qword_2A0D730 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D710 + 1) - xmmword_2A0D710) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D710 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D730 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D710) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A590);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D710 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D710 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x11857a0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_7Region3EE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::Region3>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A598);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A598);
  if ( xmmword_2A0D748 == *(&xmmword_2A0D748 + 1) || atom == (const RBX::Name *)qword_2A0D768 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D748 + 1) - xmmword_2A0D748) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D748 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D768 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D748) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A598);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D748 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D748 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x11866f0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeIN3G3D7Vector3EE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<G3D::Vector3>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A5B8);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A5B8);
  if ( xmmword_2A0D780 == *(&xmmword_2A0D780 + 1) || atom == (const RBX::Name *)qword_2A0D7A0 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D780 + 1) - xmmword_2A0D780) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D780 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D7A0 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D780) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5B8);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D780 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D780 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x1187050 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeIN3G3D7Vector2EE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<G3D::Vector2>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A5D0);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A5D0);
  if ( xmmword_2A0D7B8 == *(&xmmword_2A0D7B8 + 1) || atom == (const RBX::Name *)qword_2A0D7D8 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D7B8 + 1) - xmmword_2A0D7B8) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D7B8 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D7D8 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D7B8) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5D0);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D7B8 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D7B8 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x1187df0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeIN3G3D15CoordinateFrameEE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<G3D::CoordinateFrame>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A5E0);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A5E0);
  if ( xmmword_2A0D7F0 == *(&xmmword_2A0D7F0 + 1) || atom == (const RBX::Name *)qword_2A0D810 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D7F0 + 1) - xmmword_2A0D7F0) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D7F0 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D810 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D7F0) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5E0);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D7F0 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D7F0 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x11885b0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_8DateTimeEE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::DateTime>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A5E8);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A5E8);
  if ( xmmword_2A0D828 == *(&xmmword_2A0D828 + 1) || atom == (const RBX::Name *)qword_2A0D848 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D828 + 1) - xmmword_2A0D828) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D828 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D848 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D828) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5E8);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D828 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D828 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x1188ef0 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_5UDim2EE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::UDim2>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A5F8);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A5F8);
  if ( xmmword_2A0D860 == *(&xmmword_2A0D860 + 1) || atom == (const RBX::Name *)qword_2A0D880 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D860 + 1) - xmmword_2A0D860) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D860 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D880 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D860) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A5F8);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D860 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D860 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x1189740 | Name: _ZN3RBX3Lua20NamecallAtomicBridgeINS_6RandomEE11on_namecallEP9lua_State
int __fastcall RBX::Lua::NamecallAtomicBridge<RBX::Random>::on_namecall(lua_State *L)
{
  TString *namecall; // rcx
  const RBX::Name *atom; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  const RBX::Name *v9; // rdx
  const char *v10; // rsi
  int (__fastcall **v11)(lua_State *); // rcx
  __int64 v12; // rbx

  if ( !L->global->luau )
  {
    namecall = lua_tostringobject(L, -1);
    if ( namecall )
      goto LABEL_3;
LABEL_17:
    RBX::throw_runtime_error("Trying to call method on object of type: `%s` with incorrect arguments.", off_285A658);
  }
  namecall = L->namecall;
  if ( !namecall )
    goto LABEL_17;
LABEL_3:
  atom = namecall->tsv.atom;
  if ( !atom )
    RBX::throw_runtime_error("%s is not a valid member of %s", (const char *)&namecall[1], off_285A658);
  if ( xmmword_2A0D898 == *(&xmmword_2A0D898 + 1) || atom == (const RBX::Name *)qword_2A0D8B8 )
    goto LABEL_10;
  v4 = ((__int64)(*(&xmmword_2A0D898 + 1) - xmmword_2A0D898) >> 4) - 1;
  v5 = (__int64)atom + ((unsigned __int64)atom >> 3);
  v6 = 0;
  while ( 1 )
  {
    v7 = v4 & v5;
    v8 = 16 * v7;
    v9 = *(const RBX::Name **)(xmmword_2A0D898 + 16 * v7);
    if ( v9 == atom )
      break;
    if ( v9 != (const RBX::Name *)qword_2A0D8B8 )
    {
      v5 = v6 + v7 + 1;
      if ( ++v6 <= v4 )
        continue;
    }
    goto LABEL_10;
  }
  if ( !(v8 + xmmword_2A0D898) )
  {
LABEL_10:
    if ( (*(_BYTE *)atom & 1) != 0 )
      v10 = (const char *)*((_QWORD *)atom + 2);
    else
      v10 = (char *)atom + 1;
    RBX::throw_runtime_error("%s is not a valid member of %s", v10, off_285A658);
  }
  v11 = (int (__fastcall **)(lua_State *))(xmmword_2A0D898 + v8 + 8);
  if ( !L->global->luau )
  {
    v12 = xmmword_2A0D898 + v8 + 8;
    lua_settop(L, -2);
    v11 = (int (__fastcall **)(lua_State *))v12;
  }
  return (*v11)(L);
}


// Address: 0x1189c50 | Name: _GLOBAL__sub_I_LuaAtomicClasses.cpp
void __cdecl GLOBAL__sub_I_LuaAtomicClasses_cpp()
{
  qword_2A0D690 = (__int64)boost::system::generic_category();
  qword_2A0D698 = (__int64)boost::system::generic_category();
  qword_2A0D6A0 = (__int64)boost::system::system_category();
  stru_2A0D6A8.value = 0;
  stru_2A0D6A8.name = "EnableDateTimeType";
  dword_2A0D6B8 = FLog::RegisterFlag("EnableDateTimeType", &stru_2A0D6A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A0D6C0.value = 0;
  stru_2A0D6C0.name = "VectorMinMax";
  dword_2A0D6D0 = FLog::RegisterFlag("VectorMinMax", &stru_2A0D6C0, FastVarType::FASTVARTYPE_DYNAMIC);
}


