// Address: 0xd9cc70 | Name: __cxx_global_var_init.87
void __cdecl _cxx_global_var_init_87()
{
  if ( !(_BYTE)qword_29D54E8 )
  {
    dword_29D54E0 = RBX::Lua::generateTypeId();
    qword_29D54E8 = 1;
  }
}


// Address: 0xe4b510 | Name: __cxx_global_var_init.99
void __cdecl _cxx_global_var_init_99()
{
  if ( !(_BYTE)qword_29F1EA8 )
  {
    dword_29F1EA4 = RBX::Lua::generateTypeId();
    qword_29F1EA8 = 1;
  }
}


// Address: 0x10b0bb0 | Name: __cxx_global_var_init.488
void __cdecl _cxx_global_var_init_488()
{
  if ( !(_BYTE)qword_2A07C30 )
  {
    dword_2A07C2C = RBX::Lua::generateTypeId();
    qword_2A07C30 = 1;
  }
}


// Address: 0x1171840 | Name: _ZN3RBX3Lua6BridgeIN3G3D15CoordinateFrameEE8getValueINS_10Reflection7VariantEEEbP9lua_StatejRT_
bool __fastcall RBX::Lua::Bridge<G3D::CoordinateFrame>::getValue<RBX::Reflection::Variant>(
        lua_State *L,
        unsigned int index,
        RBX::Reflection::Variant *value)
{
  char *v4; // rax
  char *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v10; // xmm0

  v4 = (char *)lua_touserdatatagged(L, index, dword_2A0D3D4);
  if ( !v4 )
    return 0;
  v5 = v4;
  value->_type = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
  {
    xmmword_29FE2F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
    qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
    __cxa_guard_release(&byte_29FE308);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE2F0 )
  {
    *(_DWORD *)&value->value.data[32] = *((_DWORD *)v5 + 8);
    v10 = *(_OWORD *)v5;
    *(_OWORD *)&value->value.data[16] = *((_OWORD *)v5 + 1);
    *(_OWORD *)value->value.data = v10;
    *(_QWORD *)&value->value.data[36] = *(_QWORD *)(v5 + 36);
    *(_DWORD *)&value->value.data[44] = *((_DWORD *)v5 + 11);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    v7 = *(_OWORD *)v5;
    v8 = *((_OWORD *)v5 + 1);
    *(_OWORD *)&value->value.data[32] = *((_OWORD *)v5 + 2);
    *(_OWORD *)&value->value.data[16] = v8;
    *(_OWORD *)value->value.data = v7;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2F0;
  }
  return 1;
}


// Address: 0x1174520 | Name: __cxx_global_var_init.39
void __cdecl _cxx_global_var_init_39()
{
  if ( !(_BYTE)qword_2A0D3D8 )
  {
    dword_2A0D3D4 = RBX::Lua::generateTypeId();
    qword_2A0D3D8 = 1;
  }
}


// Address: 0x1174550 | Name: __cxx_global_var_init.40
void __cdecl _cxx_global_var_init_40()
{
  if ( !(_BYTE)qword_2A0D3E8 )
  {
    dword_2A0D3E0 = RBX::Lua::generateTypeId();
    qword_2A0D3E8 = 1;
  }
}


// Address: 0x1174580 | Name: __cxx_global_var_init.41
void __cdecl _cxx_global_var_init_41()
{
  if ( !(_BYTE)qword_2A0D3F8 )
  {
    dword_2A0D3F0 = RBX::Lua::generateTypeId();
    qword_2A0D3F8 = 1;
  }
}


// Address: 0x11745b0 | Name: __cxx_global_var_init.42
void __cdecl _cxx_global_var_init_42()
{
  if ( !(_BYTE)qword_2A0D408 )
  {
    dword_2A0D400 = RBX::Lua::generateTypeId();
    qword_2A0D408 = 1;
  }
}


// Address: 0x11745e0 | Name: __cxx_global_var_init.43
void __cdecl _cxx_global_var_init_43()
{
  if ( !(_BYTE)qword_2A0D418 )
  {
    dword_2A0D410 = RBX::Lua::generateTypeId();
    qword_2A0D418 = 1;
  }
}


// Address: 0x1174610 | Name: __cxx_global_var_init.44
void __cdecl _cxx_global_var_init_44()
{
  if ( !(_BYTE)qword_2A0D428 )
  {
    dword_2A0D420 = RBX::Lua::generateTypeId();
    qword_2A0D428 = 1;
  }
}


// Address: 0x1174640 | Name: __cxx_global_var_init.46
void __cdecl _cxx_global_var_init_46()
{
  if ( !(_BYTE)qword_2A0D438 )
  {
    dword_2A0D430 = RBX::Lua::generateTypeId();
    qword_2A0D438 = 1;
  }
}


// Address: 0x1174670 | Name: __cxx_global_var_init.47
void __cdecl _cxx_global_var_init_47()
{
  if ( !(_BYTE)qword_2A0D448 )
  {
    dword_2A0D440 = RBX::Lua::generateTypeId();
    qword_2A0D448 = 1;
  }
}


// Address: 0x11746a0 | Name: __cxx_global_var_init.48
void __cdecl _cxx_global_var_init_48()
{
  if ( !(_BYTE)qword_2A0D458 )
  {
    dword_2A0D450 = RBX::Lua::generateTypeId();
    qword_2A0D458 = 1;
  }
}


// Address: 0x11746d0 | Name: __cxx_global_var_init.49
void __cdecl _cxx_global_var_init_49()
{
  if ( !(_BYTE)qword_2A0D468 )
  {
    dword_2A0D460 = RBX::Lua::generateTypeId();
    qword_2A0D468 = 1;
  }
}


// Address: 0x1174700 | Name: __cxx_global_var_init.50
void __cdecl _cxx_global_var_init_50()
{
  if ( !(_BYTE)qword_2A0D478 )
  {
    dword_2A0D470 = RBX::Lua::generateTypeId();
    qword_2A0D478 = 1;
  }
}


// Address: 0x1174730 | Name: __cxx_global_var_init.51
void __cdecl _cxx_global_var_init_51()
{
  if ( !(_BYTE)qword_2A0D488 )
  {
    dword_2A0D480 = RBX::Lua::generateTypeId();
    qword_2A0D488 = 1;
  }
}


// Address: 0x1174760 | Name: __cxx_global_var_init.52
void __cdecl _cxx_global_var_init_52()
{
  if ( !(_BYTE)qword_2A0D498 )
  {
    dword_2A0D490 = RBX::Lua::generateTypeId();
    qword_2A0D498 = 1;
  }
}


// Address: 0x1174790 | Name: __cxx_global_var_init.53
void __cdecl _cxx_global_var_init_53()
{
  if ( !(_BYTE)qword_2A0D4A8 )
  {
    dword_2A0D4A0 = RBX::Lua::generateTypeId();
    qword_2A0D4A8 = 1;
  }
}


// Address: 0x11747c0 | Name: __cxx_global_var_init.54
void __cdecl _cxx_global_var_init_54()
{
  if ( !(_BYTE)qword_2A0D4B8 )
  {
    dword_2A0D4B0 = RBX::Lua::generateTypeId();
    qword_2A0D4B8 = 1;
  }
}


// Address: 0x11747f0 | Name: __cxx_global_var_init.55
void __cdecl _cxx_global_var_init_55()
{
  if ( !(_BYTE)qword_2A0D4C8 )
  {
    dword_2A0D4C0 = RBX::Lua::generateTypeId();
    qword_2A0D4C8 = 1;
  }
}


// Address: 0x1174820 | Name: __cxx_global_var_init.56
void __cdecl _cxx_global_var_init_56()
{
  if ( !(_BYTE)qword_2A0D4D8 )
  {
    dword_2A0D4D0 = RBX::Lua::generateTypeId();
    qword_2A0D4D8 = 1;
  }
}


// Address: 0x1174850 | Name: __cxx_global_var_init.57
void __cdecl _cxx_global_var_init_57()
{
  if ( !(_BYTE)qword_2A0D4E8 )
  {
    dword_2A0D4E0 = RBX::Lua::generateTypeId();
    qword_2A0D4E8 = 1;
  }
}


// Address: 0x1174880 | Name: __cxx_global_var_init.58
void __cdecl _cxx_global_var_init_58()
{
  if ( !(_BYTE)qword_2A0D4F8 )
  {
    dword_2A0D4F0 = RBX::Lua::generateTypeId();
    qword_2A0D4F8 = 1;
  }
}


// Address: 0x11748b0 | Name: __cxx_global_var_init.59
void __cdecl _cxx_global_var_init_59()
{
  if ( !(_BYTE)qword_2A0D508 )
  {
    dword_2A0D500 = RBX::Lua::generateTypeId();
    qword_2A0D508 = 1;
  }
}


// Address: 0x11748e0 | Name: __cxx_global_var_init.61
void __cdecl _cxx_global_var_init_61()
{
  if ( !(_BYTE)qword_2A0D518 )
  {
    dword_2A0D510 = RBX::Lua::generateTypeId();
    qword_2A0D518 = 1;
  }
}


// Address: 0x1174910 | Name: __cxx_global_var_init.62
void __cdecl _cxx_global_var_init_62()
{
  if ( !(_BYTE)qword_2A0D528 )
  {
    dword_2A0D520 = RBX::Lua::generateTypeId();
    qword_2A0D528 = 1;
  }
}


// Address: 0x1174940 | Name: __cxx_global_var_init.63
void __cdecl _cxx_global_var_init_63()
{
  if ( !(_BYTE)qword_2A0D538 )
  {
    dword_2A0D530 = RBX::Lua::generateTypeId();
    qword_2A0D538 = 1;
  }
}


// Address: 0x1174970 | Name: __cxx_global_var_init.64
void __cdecl _cxx_global_var_init_64()
{
  if ( !(_BYTE)qword_2A0D548 )
  {
    dword_2A0D540 = RBX::Lua::generateTypeId();
    qword_2A0D548 = 1;
  }
}


// Address: 0x11749a0 | Name: __cxx_global_var_init.65
void __cdecl _cxx_global_var_init_65()
{
  if ( !(_BYTE)qword_2A0D558 )
  {
    dword_2A0D550 = RBX::Lua::generateTypeId();
    qword_2A0D558 = 1;
  }
}


// Address: 0x11749d0 | Name: __cxx_global_var_init.66
void __cdecl _cxx_global_var_init_66()
{
  if ( !(_BYTE)qword_2A0D568 )
  {
    dword_2A0D560 = RBX::Lua::generateTypeId();
    qword_2A0D568 = 1;
  }
}


// Address: 0x1174a00 | Name: __cxx_global_var_init.67
void __cdecl _cxx_global_var_init_67()
{
  if ( !(_BYTE)qword_2A0D578 )
  {
    typeId = RBX::Lua::generateTypeId();
    qword_2A0D578 = 1;
  }
}


// Address: 0x1174a30 | Name: __cxx_global_var_init.68
void __cdecl _cxx_global_var_init_68()
{
  if ( !(_BYTE)qword_2A0D588 )
  {
    dword_2A0D580 = RBX::Lua::generateTypeId();
    qword_2A0D588 = 1;
  }
}


// Address: 0x1184ae0 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Color3EE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Color3>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  int v4; // esi
  __m128 v5; // rt1

  v1 = (float *)lua_touserdatatagged(L, 1, dword_29F1EA4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A588);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_29F1EA4);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A588);
  v4 = 0;
  if ( *v2 == *v3 && v2[1] == v3[1] )
  {
    v5.m128_f32[0] = v2[2];
    v4 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v3 + 2), v5)) & 1;
  }
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x11852a0 | Name: _ZN3RBX3Lua6BridgeINS_6RbxRayEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::RbxRay>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  int v4; // esi
  __m128 v5; // rt1

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D440);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A590);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D440);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A590);
  v4 = 0;
  if ( *v2 == *v3 && v2[1] == v3[1] && v2[2] == v3[2] && v2[3] == v3[3] && v2[4] == v3[4] )
  {
    v5.m128_f32[0] = v2[5];
    v4 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v3 + 5), v5)) & 1;
  }
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1185a50 | Name: _ZN3RBX3Lua6BridgeINS_7Region3EE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Region3>::on_eq(lua_State *L)
{
  const G3D::Matrix3 *v1; // rax
  const G3D::Matrix3 *v2; // rbx
  const G3D::Matrix3 *v3; // rax
  _BOOL4 v4; // esi

  v1 = (const G3D::Matrix3 *)lua_touserdatatagged(L, 1, dword_2A0D410);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A598);
  v2 = v1;
  v3 = (const G3D::Matrix3 *)lua_touserdatatagged(L, 2, dword_2A0D410);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A598);
  v4 = 0;
  if ( v2[1].elt[1][0] == v3[1].elt[1][0]
    && v2[1].elt[1][1] == v3[1].elt[1][1]
    && v2[1].elt[1][2] == v3[1].elt[1][2]
    && v2[1].elt[0][0] == v3[1].elt[0][0]
    && v2[1].elt[0][1] == v3[1].elt[0][1]
    && v2[1].elt[0][2] == v3[1].elt[0][2] )
  {
    v4 = G3D::Matrix3::operator==(v2, v3);
  }
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1186650 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector3EE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector3>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  int v4; // esi
  __m128 v5; // rt1

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A07C2C);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B8);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A07C2C);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5B8);
  v4 = 0;
  if ( *v2 == *v3 && v2[1] == v3[1] )
  {
    v5.m128_f32[0] = v2[2];
    v4 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v3 + 2), v5)) & 1;
  }
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x11869a0 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector3int16EE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector3int16>::on_eq(lua_State *L)
{
  _WORD *v1; // rax
  _WORD *v2; // rbx
  _WORD *v3; // rax
  _BOOL4 v4; // esi

  v1 = lua_touserdatatagged(L, 1, dword_2A0D430);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C0);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D430);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5C0);
  v4 = 0;
  if ( *v2 == *v3 && v2[1] == v3[1] )
    v4 = v2[2] == v3[2];
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1186a40 | Name: _ZN3RBX3Lua6BridgeIN3G3D12Vector2int16EE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector2int16>::on_eq(lua_State *L)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbx
  _DWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D460);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5C8);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D460);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5C8);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x1186fb0 | Name: _ZN3RBX3Lua6BridgeIN3G3D7Vector2EE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Vector2>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  __m128 v4; // rt1
  int v5; // esi

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D450);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5D0);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D450);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5D0);
  if ( *v2 == *v3 )
  {
    v4.m128_f32[0] = v2[1];
    v5 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v3 + 1), v4)) & 1;
  }
  else
  {
    v5 = 0;
  }
  lua_pushboolean(L, v5);
  return 1;
}


// Address: 0x1187d40 | Name: _ZN3RBX3Lua6BridgeIN3G3D15CoordinateFrameEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::CoordinateFrame>::on_eq(lua_State *L)
{
  const G3D::Matrix3 *v1; // rax
  const G3D::Matrix3 *v2; // rbx
  const G3D::Matrix3 *v3; // rax
  _BOOL4 v4; // esi

  v1 = (const G3D::Matrix3 *)lua_touserdatatagged(L, 1, dword_2A0D3D4);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E0);
  v2 = v1;
  v3 = (const G3D::Matrix3 *)lua_touserdatatagged(L, 2, dword_2A0D3D4);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5E0);
  v4 = 0;
  if ( v2[1].elt[0][0] == v3[1].elt[0][0] && v2[1].elt[0][1] == v3[1].elt[0][1] && v2[1].elt[0][2] == v3[1].elt[0][2] )
    v4 = G3D::Matrix3::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1188860 | Name: _ZN3RBX3Lua6BridgeINS_8DateTimeEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::DateTime>::on_eq(lua_State *L)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D3E0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5E8);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D3E0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5E8);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x1188ac0 | Name: _ZN3RBX3Lua6BridgeINS_4UDimEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::UDim>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  int v4; // esi

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D470);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F0);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D470);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5F0);
  v4 = *v2 == *v3 && *((_DWORD *)v2 + 1) == *((_DWORD *)v3 + 1);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1188e40 | Name: _ZN3RBX3Lua6BridgeINS_5UDim2EE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::UDim2>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  _BOOL4 v4; // esi

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D520);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5F8);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D520);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5F8);
  v4 = 0;
  if ( *v2 == *v3 && *((_DWORD *)v2 + 1) == *((_DWORD *)v3 + 1) && v2[2] == v3[2] )
    v4 = *((_DWORD *)v2 + 3) == *((_DWORD *)v3 + 3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x11899f0 | Name: _ZN3RBX3Lua6BridgeINS_6RandomEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Random>::on_eq(lua_State *L)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D560);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A658);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D560);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A658);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x1191b00 | Name: __cxx_global_var_init.50_0
void __cdecl _cxx_global_var_init_50_0()
{
  if ( !(_BYTE)qword_2A0DF40 )
  {
    dword_2A0DF3C = ++dword_2A0DF38;
    qword_2A0DF40 = 1;
  }
}


// Address: 0x1191b30 | Name: __cxx_global_var_init.51_0
void __cdecl _cxx_global_var_init_51_0()
{
  if ( !(_BYTE)qword_2A0DF50 )
  {
    dword_2A0DF48 = ++dword_2A0DF38;
    qword_2A0DF50 = 1;
  }
}


// Address: 0x1191b60 | Name: __cxx_global_var_init.52_0
void __cdecl _cxx_global_var_init_52_0()
{
  if ( !(_BYTE)qword_2A0DF60 )
  {
    dword_2A0DF58 = ++dword_2A0DF38;
    qword_2A0DF60 = 1;
  }
}


// Address: 0x1191b90 | Name: __cxx_global_var_init.54_0
void __cdecl _cxx_global_var_init_54_0()
{
  if ( !(_BYTE)qword_2A0DF70 )
  {
    dword_2A0DF68 = ++dword_2A0DF38;
    qword_2A0DF70 = 1;
  }
}


// Address: 0x1191bc0 | Name: __cxx_global_var_init.56_0
void __cdecl _cxx_global_var_init_56_0()
{
  if ( !(_BYTE)qword_2A0DF80 )
  {
    dword_2A0DF78 = ++dword_2A0DF38;
    qword_2A0DF80 = 1;
  }
}


// Address: 0x1191bf0 | Name: __cxx_global_var_init.57_0
void __cdecl _cxx_global_var_init_57_0()
{
  if ( !(_BYTE)qword_2A0DF90 )
  {
    dword_2A0DF88 = ++dword_2A0DF38;
    qword_2A0DF90 = 1;
  }
}


// Address: 0x1191c20 | Name: _ZN3RBX3Lua6BridgeINS_4AxesEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Axes>::on_eq(lua_State *L)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbx
  _DWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D540);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A608);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D540);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A608);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x1191cb0 | Name: _ZN3RBX3Lua6BridgeINS_6CellIDEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::CellID>::on_gc(lua_State *L)
{
  void *v1; // rax
  volatile signed __int32 *v2; // rbx

  v1 = lua_touserdatatagged(L, 1, dword_2A0D480);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A610);
  v2 = (volatile signed __int32 *)*((_QWORD *)v1 + 3);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  return 0;
}


// Address: 0x1191d20 | Name: _ZN3RBX3Lua6BridgeINS_6CellIDEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::CellID>::on_eq(lua_State *L)
{
  const RBX::CellID *v1; // rax
  const RBX::CellID *v2; // rbx
  const RBX::CellID *v3; // rax
  bool v4; // al

  v1 = (const RBX::CellID *)lua_touserdatatagged(L, 1, dword_2A0D480);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A610);
  v2 = v1;
  v3 = (const RBX::CellID *)lua_touserdatatagged(L, 2, dword_2A0D480);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A610);
  v4 = RBX::CellID::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1191db0 | Name: _ZN3RBX3Lua6BridgeINS_5FacesEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Faces>::on_eq(lua_State *L)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbx
  _DWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D530);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A600);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D530);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A600);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x1191e40 | Name: _ZN3RBX3Lua6BridgeINS_10BrickColorEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::BrickColor>::on_eq(lua_State *L)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbx
  _DWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0D510);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5D8);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D510);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5D8);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x1191f00 | Name: _ZN3RBX3Lua6BridgeINS_12Region3int16EE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Region3int16>::on_eq(lua_State *L)
{
  _WORD *v1; // rax
  _WORD *v2; // rbx
  _WORD *v3; // rax
  _BOOL4 v4; // esi

  v1 = lua_touserdatatagged(L, 1, dword_2A0D420);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5A0);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D420);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5A0);
  v4 = 0;
  if ( *v2 == *v3 && v2[1] == v3[1] && v2[2] == v3[2] && v2[3] == v3[3] && v2[4] == v3[4] )
    v4 = v2[5] == v3[5];
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1192080 | Name: _ZN3RBX3Lua6BridgeIN5boost13intrusive_ptrINS0_13WeakThreadRef4NodeEEEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_gc(lua_State *L)
{
  RBX::Lua::WeakThreadRef::Node **v1; // rax
  RBX::Lua::WeakThreadRef::Node *v2; // rbx

  v1 = (RBX::Lua::WeakThreadRef::Node **)lua_touserdatatagged(L, 1, dword_2A0DF3C);
  if ( !v1 )
    luaL_typerrorL(L, 1, RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::className);
  v2 = *v1;
  if ( *v1 && !_InterlockedSub(&v2->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v2);
    operator delete(v2);
  }
  return 0;
}


// Address: 0x11920e0 | Name: _ZN3RBX3Lua6BridgeIN5boost13intrusive_ptrINS0_13WeakThreadRef4NodeEEEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_eq(lua_State *L)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0DF3C);
  if ( !v1 )
    luaL_typerrorL(L, 1, RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::className);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0DF3C);
  if ( !v3 )
    luaL_typerrorL(L, 2, RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::className);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x11921a0 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS2_8functionIFNS3_IKNS_10Reflection5TupleEEES8_EEEEEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_gc(
        lua_State *L)
{
  void *v1; // rax
  volatile signed __int32 *v2; // rbx

  v1 = lua_touserdatatagged(L, 1, dword_2A0DF48);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285AB38);
  v2 = (volatile signed __int32 *)*((_QWORD *)v1 + 1);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  return 0;
}


// Address: 0x1192210 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS2_8functionIFNS3_IKNS_10Reflection5TupleEEES8_EEEEEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_eq(
        lua_State *L)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0DF48);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285AB38);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0DF48);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285AB38);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x11922a0 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS_8InstanceEEEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_gc(lua_State *L)
{
  void *v1; // rax
  volatile signed __int32 *v2; // rbx

  v1 = lua_touserdatatagged(L, 1, dword_2A0DF58);
  if ( !v1 )
    luaL_typerrorL(L, 1, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  v2 = (volatile signed __int32 *)*((_QWORD *)v1 + 1);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  return 0;
}


// Address: 0x1192310 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS_8InstanceEEEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::on_eq(lua_State *L)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  v1 = lua_touserdatatagged(L, 1, dword_2A0DF58);
  if ( !v1 )
    luaL_typerrorL(L, 1, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0DF58);
  if ( !v3 )
    luaL_typerrorL(L, 2, RBX::Lua::Bridge<boost::shared_ptr<RBX::Instance>>::className);
  lua_pushboolean(L, *v2 == *v3);
  return 1;
}


// Address: 0x11923d0 | Name: _ZN3RBX3Lua6BridgeIN3rbx7signals10connectionEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<rbx::signals::connection>::on_gc(lua_State *L)
{
  volatile signed __int32 **v1; // rax
  volatile signed __int32 *v2; // rdi

  v1 = (volatile signed __int32 **)lua_touserdatatagged(L, 1, dword_2A0D580);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A6B0);
  v2 = *v1;
  if ( *v1 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  return 0;
}


// Address: 0x1192420 | Name: _ZN3RBX3Lua6BridgeIN3rbx7signals10connectionEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<rbx::signals::connection>::on_eq(lua_State *L)
{
  const rbx::signals::connection *v1; // rax
  const rbx::signals::connection *v2; // rbx
  const rbx::signals::connection *v3; // rax
  bool v4; // al

  v1 = (const rbx::signals::connection *)lua_touserdatatagged(L, 1, dword_2A0D580);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A6B0);
  v2 = v1;
  v3 = (const rbx::signals::connection *)lua_touserdatatagged(L, 2, dword_2A0D580);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A6B0);
  v4 = rbx::signals::connection::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x11924e0 | Name: _ZN3RBX3Lua6BridgeINS0_7LibraryEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::Library>::on_gc(lua_State *L)
{
  void **v1; // rax

  v1 = (void **)lua_touserdatatagged(L, 1, dword_2A0DF68);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A698);
  if ( (*(_BYTE *)v1 & 1) != 0 )
    operator delete(v1[2]);
  return 0;
}


// Address: 0x1192530 | Name: _ZN3RBX3Lua6BridgeINS0_7LibraryEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::Library>::on_eq(lua_State *L)
{
  unsigned __int8 *v2; // rax
  unsigned __int8 *v3; // r15
  unsigned __int8 *v4; // rax
  const void **v5; // r8
  char v6; // r9
  unsigned __int64 v7; // rcx
  size_t v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  _BOOL4 v11; // esi
  const void *v12; // rax
  unsigned __int8 *v13; // r15
  __int64 v14; // rdx

  v2 = (unsigned __int8 *)lua_touserdatatagged(L, 1, dword_2A0DF68);
  if ( !v2 )
    luaL_typerrorL(L, 1, off_285A698);
  v3 = v2;
  v4 = (unsigned __int8 *)lua_touserdatatagged(L, 2, dword_2A0DF68);
  if ( !v4 )
    luaL_typerrorL(L, 2, off_285A698);
  v5 = (const void **)v3;
  v6 = *v3;
  v7 = (unsigned __int64)*v3 >> 1;
  v8 = v7;
  if ( (*v3 & 1) != 0 )
    v8 = *((_QWORD *)v3 + 1);
  v9 = *v4;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)v4 + 1);
  else
    v10 = v9 >> 1;
  v11 = 0;
  if ( v8 == v10 )
  {
    if ( (v9 & 1) != 0 )
      v12 = (const void *)*((_QWORD *)v4 + 2);
    else
      v12 = v4 + 1;
    v13 = v3 + 1;
    if ( (v6 & 1) != 0 )
    {
      if ( v8 )
        v11 = memcmp(v5[2], v12, v8) == 0;
      else
        v11 = 1;
    }
    else
    {
      v11 = 1;
      if ( v8 )
      {
        v14 = 0;
        while ( v13[v14] == *((_BYTE *)v12 + v14) )
        {
          if ( v7 == ++v14 )
            goto LABEL_22;
        }
        v11 = 0;
      }
    }
  }
LABEL_22:
  lua_pushboolean(L, v11);
  return 1;
}


// Address: 0x1192720 | Name: _ZN3RBX3Lua6BridgeINS0_13EventInstanceEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_gc(lua_State *L)
{
  volatile signed __int32 **v1; // rax
  volatile signed __int32 **v2; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rbx

  v1 = (volatile signed __int32 **)lua_touserdatatagged(L, 1, typeId);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A6A8);
  v2 = v1;
  v3 = v1[4];
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  v4 = v2[2];
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  return 0;
}


// Address: 0x11927b0 | Name: _ZN3RBX3Lua6BridgeINS0_13EventInstanceEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_eq(lua_State *L)
{
  const RBX::Lua::EventInstance *v1; // rax
  const RBX::Lua::EventInstance *v2; // rbx
  const RBX::Lua::EventInstance *v3; // rax
  bool v4; // al

  v1 = (const RBX::Lua::EventInstance *)lua_touserdatatagged(L, 1, typeId);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A6A8);
  v2 = v1;
  v3 = (const RBX::Lua::EventInstance *)lua_touserdatatagged(L, 2, typeId);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A6A8);
  v4 = RBX::Lua::EventInstance::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1192960 | Name: _ZN3RBX3Lua6BridgeIPKNS0_18AllEnumDescriptorsEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::AllEnumDescriptors const*>::on_eq(lua_State *L)
{
  __int64 *v1; // rax
  __int64 v2; // r14
  _QWORD *v3; // rax

  v1 = (__int64 *)lua_touserdatatagged(L, 1, dword_2A0DF78);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A670);
  v2 = *v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0DF78);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A670);
  lua_pushboolean(L, v2 == *v3);
  return 1;
}


// Address: 0x1192a20 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptorEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor const*>::on_eq(lua_State *L)
{
  __int64 *v1; // rax
  __int64 v2; // r14
  _QWORD *v3; // rax

  v1 = (__int64 *)lua_touserdatatagged(L, 1, dword_2A0DF88);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A678);
  v2 = *v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0DF88);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A678);
  lua_pushboolean(L, v2 == *v3);
  return 1;
}


// Address: 0x1192ae0 | Name: _ZN3RBX3Lua6BridgeIPKNS_10Reflection14EnumDescriptor4ItemEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Reflection::EnumDescriptor::Item const*>::on_eq(lua_State *L)
{
  __int64 *v1; // rax
  __int64 v2; // r14
  _QWORD *v3; // rax

  v1 = (__int64 *)lua_touserdatatagged(L, 1, dword_29D54E0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A680);
  v2 = *v1;
  v3 = lua_touserdatatagged(L, 2, dword_29D54E0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A680);
  lua_pushboolean(L, v2 == *v3);
  return 1;
}


// Address: 0x1192ba0 | Name: _ZN3RBX3Lua6BridgeINS_22NumberSequenceKeypointEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberSequenceKeypoint>::on_eq(lua_State *L)
{
  const RBX::NumberSequenceKeypoint *v1; // rax
  const RBX::NumberSequenceKeypoint *v2; // rbx
  const RBX::NumberSequenceKeypoint *v3; // rax
  bool v4; // al

  v1 = (const RBX::NumberSequenceKeypoint *)lua_touserdatatagged(L, 1, dword_2A0D4B0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A628);
  v2 = v1;
  v3 = (const RBX::NumberSequenceKeypoint *)lua_touserdatatagged(L, 2, dword_2A0D4B0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A628);
  v4 = RBX::NumberSequenceKeypoint::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1192cf0 | Name: _ZN3RBX3Lua6BridgeINS_21ColorSequenceKeypointEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::ColorSequenceKeypoint>::on_eq(lua_State *L)
{
  const RBX::ColorSequenceKeypoint *v1; // rax
  const RBX::ColorSequenceKeypoint *v2; // rbx
  const RBX::ColorSequenceKeypoint *v3; // rax
  bool v4; // al

  v1 = (const RBX::ColorSequenceKeypoint *)lua_touserdatatagged(L, 1, dword_2A0D4C0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A630);
  v2 = v1;
  v3 = (const RBX::ColorSequenceKeypoint *)lua_touserdatatagged(L, 2, dword_2A0D4C0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A630);
  v4 = RBX::ColorSequenceKeypoint::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1192e40 | Name: _ZN3RBX3Lua6BridgeINS_14NumberSequenceEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberSequence>::on_gc(lua_State *L)
{
  void **v1; // rax
  void *v2; // rdi

  v1 = (void **)lua_touserdatatagged(L, 1, dword_2A0D490);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A618);
  v2 = *v1;
  if ( *v1 )
  {
    v1[1] = v2;
    operator delete(v2);
  }
  return 0;
}


// Address: 0x1192e90 | Name: _ZN3RBX3Lua6BridgeINS_14NumberSequenceEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberSequence>::on_eq(lua_State *L)
{
  const RBX::NumberSequence *v1; // rax
  const RBX::NumberSequence *v2; // rbx
  const RBX::NumberSequence *v3; // rax
  bool v4; // al

  v1 = (const RBX::NumberSequence *)lua_touserdatatagged(L, 1, dword_2A0D490);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A618);
  v2 = v1;
  v3 = (const RBX::NumberSequence *)lua_touserdatatagged(L, 2, dword_2A0D490);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A618);
  v4 = RBX::NumberSequence::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1192fe0 | Name: _ZN3RBX3Lua6BridgeINS_13ColorSequenceEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::ColorSequence>::on_gc(lua_State *L)
{
  void **v1; // rax
  void *v2; // rdi

  v1 = (void **)lua_touserdatatagged(L, 1, dword_2A0D4A0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A620);
  v2 = *v1;
  if ( *v1 )
  {
    v1[1] = v2;
    operator delete(v2);
  }
  return 0;
}


// Address: 0x1193030 | Name: _ZN3RBX3Lua6BridgeINS_13ColorSequenceEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::ColorSequence>::on_eq(lua_State *L)
{
  const RBX::ColorSequence *v1; // rax
  const RBX::ColorSequence *v2; // rbx
  const RBX::ColorSequence *v3; // rax
  bool v4; // al

  v1 = (const RBX::ColorSequence *)lua_touserdatatagged(L, 1, dword_2A0D4A0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A620);
  v2 = v1;
  v3 = (const RBX::ColorSequence *)lua_touserdatatagged(L, 2, dword_2A0D4A0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A620);
  v4 = RBX::ColorSequence::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1193180 | Name: _ZN3RBX3Lua6BridgeINS_11NumberRangeEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::NumberRange>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  __m128 v4; // rt1
  int v5; // esi

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D4D0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A638);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D4D0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A638);
  if ( *v2 == *v3 )
  {
    v4.m128_f32[0] = v2[1];
    v5 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v3 + 1), v4)) & 1;
  }
  else
  {
    v5 = 0;
  }
  lua_pushboolean(L, v5);
  return 1;
}


// Address: 0x11932b0 | Name: _ZN3RBX3Lua6BridgeINS_18PhysicalPropertiesEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PhysicalProperties>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  int v4; // esi
  __m128 v5; // rt1

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D3F0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5A8);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D3F0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5A8);
  v4 = 0;
  if ( *(_BYTE *)v2 == *(_BYTE *)v3 && v2[1] == v3[1] && v2[3] == v3[3] && v2[2] == v3[2] && v2[4] == v3[4] )
  {
    v5.m128_f32[0] = v2[5];
    v4 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v3 + 5), v5)) & 1;
  }
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1193380 | Name: _ZN3RBX3Lua6BridgeIN3G3D6Rect2DEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<G3D::Rect2D>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  int v4; // esi
  __m128 v5; // rt1

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D400);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A5B0);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D400);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A5B0);
  v4 = 0;
  if ( *v2 == *v3 && v2[1] == v3[1] && v2[2] == v3[2] )
  {
    v5.m128_f32[0] = v2[3];
    v4 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)v3 + 3), v5)) & 1;
  }
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1193470 | Name: _ZN3RBX3Lua6BridgeINS_9TweenInfoEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::TweenInfo>::on_eq(lua_State *L)
{
  float *v1; // rax
  float *v2; // rbx
  float *v3; // rax
  _BOOL4 v4; // esi

  v1 = (float *)lua_touserdatatagged(L, 1, dword_2A0D4E0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A640);
  v2 = v1;
  v3 = (float *)lua_touserdatatagged(L, 2, dword_2A0D4E0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A640);
  v4 = 0;
  if ( *v2 == *v3
    && v2[1] == v3[1]
    && *((_DWORD *)v2 + 2) == *((_DWORD *)v3 + 2)
    && *((_BYTE *)v2 + 12) == *((_BYTE *)v3 + 12)
    && v2[4] == v3[4]
    && *((_DWORD *)v2 + 5) == *((_DWORD *)v3 + 5) )
  {
    v4 = *((_DWORD *)v2 + 6) == *((_DWORD *)v3 + 6);
  }
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1193600 | Name: _ZN3RBX3Lua6BridgeINS_23DockWidgetPluginGuiInfoEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::DockWidgetPluginGuiInfo>::on_eq(lua_State *L)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbx
  _DWORD *v3; // rax
  _BOOL4 v4; // esi

  v1 = lua_touserdatatagged(L, 1, dword_2A0D4F0);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A648);
  v2 = v1;
  v3 = lua_touserdatatagged(L, 2, dword_2A0D4F0);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A648);
  v4 = 0;
  if ( *v2 == *v3
    && *((_BYTE *)v2 + 4) == *((_BYTE *)v3 + 4)
    && *((_BYTE *)v2 + 5) == *((_BYTE *)v3 + 5)
    && v2[2] == v3[2]
    && v2[3] == v3[3]
    && v2[4] == v3[4] )
  {
    v4 = v2[5] == v3[5];
  }
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1193780 | Name: _ZN3RBX3Lua6BridgeINS_10PluginDragEE5on_gcEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PluginDrag>::on_gc(lua_State *L)
{
  void *v1; // rax
  volatile signed __int64 *v2; // rbx

  v1 = lua_touserdatatagged(L, 1, dword_2A0D550);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A650);
  v2 = (volatile signed __int64 *)*((_QWORD *)v1 + 1);
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  return 0;
}


// Address: 0x11937e0 | Name: _ZN3RBX3Lua6BridgeINS_10PluginDragEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PluginDrag>::on_eq(lua_State *L)
{
  const RBX::PluginDrag *v1; // rax
  const RBX::PluginDrag *v2; // rbx
  const RBX::PluginDrag *v3; // rax
  bool v4; // al

  v1 = (const RBX::PluginDrag *)lua_touserdatatagged(L, 1, dword_2A0D550);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A650);
  v2 = v1;
  v3 = (const RBX::PluginDrag *)lua_touserdatatagged(L, 2, dword_2A0D550);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A650);
  v4 = RBX::PluginDrag::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


// Address: 0x1193930 | Name: _ZN3RBX3Lua6BridgeINS_12PathWaypointEE5on_eqEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::PathWaypoint>::on_eq(lua_State *L)
{
  const RBX::PathWaypoint *v1; // rax
  const RBX::PathWaypoint *v2; // rbx
  const RBX::PathWaypoint *v3; // rax
  bool v4; // al

  v1 = (const RBX::PathWaypoint *)lua_touserdatatagged(L, 1, dword_2A0D500);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A660);
  v2 = v1;
  v3 = (const RBX::PathWaypoint *)lua_touserdatatagged(L, 2, dword_2A0D500);
  if ( !v3 )
    luaL_typerrorL(L, 2, off_285A660);
  v4 = RBX::PathWaypoint::operator==(v2, v3);
  lua_pushboolean(L, v4);
  return 1;
}


