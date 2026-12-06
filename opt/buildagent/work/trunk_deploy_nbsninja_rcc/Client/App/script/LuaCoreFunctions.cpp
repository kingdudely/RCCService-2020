// Address: 0x11de3b0 | Name: _ZN14LuaOsExtensionL11os_difftimeEP9lua_State
int __fastcall LuaOsExtension::os_difftime(lua_State *L)
{
  lua_Number v1; // xmm1_8
  time_t v2; // r14
  lua_Number v3; // xmm0_8
  double v4; // xmm0_8

  v2 = (unsigned int)(int)luaL_checknumber(L, 1);
  v3 = luaL_optnumber(L, 2, 0.0, v1);
  v4 = difftime(v2, (unsigned int)(int)v3);
  lua_pushnumber(L, v4, v1);
  return 1;
}


// Address: 0x11de400 | Name: _ZN14LuaOsExtensionL7os_timeEP9lua_State
int __fastcall LuaOsExtension::os_time(lua_State *L)
{
  lua_Number v1; // xmm1_8
  lua_Integer v3; // r14d
  lua_Integer v4; // ebp
  lua_Integer v5; // ebp
  time_t v6; // rax
  lua_Integer v7; // ebp
  int v8; // r14d
  lua_Integer v9; // ebp
  lua_Integer v10; // ebp
  int v11; // ebp
  boost::posix_time::ptime v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  boost::date_time::int_adapter<long>::int_type value; // rdx
  int v19; // eax
  boost::gregorian::date v21; // [rsp+10h] [rbp-58h] BYREF
  tm timetm; // [rsp+18h] [rbp-50h] BYREF

  if ( lua_type(L, 1) > 0 )
  {
    luaL_checktype(L, 1, 6);
    lua_settop(L, 1);
    lua_getfield(L, -1, "sec");
    v3 = 0;
    v4 = 0;
    if ( lua_isnumber(L, -1) )
      v4 = lua_tointegerx(L, -1, 0);
    lua_settop(L, -2);
    timetm.tm_sec = v4;
    lua_getfield(L, -1, "min");
    if ( lua_isnumber(L, -1) )
      v3 = lua_tointegerx(L, -1, 0);
    lua_settop(L, -2);
    timetm.tm_min = v3;
    lua_getfield(L, -1, "hour");
    if ( lua_isnumber(L, -1) )
      v5 = lua_tointegerx(L, -1, 0);
    else
      v5 = 12;
    lua_settop(L, -2);
    timetm.tm_hour = v5;
    lua_getfield(L, -1, "day");
    if ( !lua_isnumber(L, -1) )
      luaL_errorL(L, &ft_standard_glyph_names[-1833462], "day");
    v7 = lua_tointegerx(L, -1, 0);
    lua_settop(L, -2);
    timetm.tm_mday = v7;
    lua_getfield(L, -1, "month");
    if ( !lua_isnumber(L, -1) )
      luaL_errorL(L, &ft_standard_glyph_names[-1833462], "month");
    v8 = -1;
    v9 = lua_tointegerx(L, -1, 0);
    lua_settop(L, -2);
    timetm.tm_mon = v9 - 1;
    lua_getfield(L, -1, "year");
    if ( !lua_isnumber(L, -1) )
      luaL_errorL(L, &ft_standard_glyph_names[-1833462], "year");
    v10 = lua_tointegerx(L, -1, 0);
    lua_settop(L, -2);
    timetm.tm_year = v10 - 1900;
    lua_getfield(L, -1, "isdst");
    if ( lua_type(L, -1) )
      v8 = lua_toboolean(L, -1);
    v11 = -2;
    lua_settop(L, -2);
    timetm.tm_isdst = v8;
    v12.time_.time_count_.value_ = boost::posix_time::ptime_from_tm(&timetm).time_.time_count_.value_;
    boost::gregorian::date::date(
      &v21,
      (boost::gregorian::date::year_type_0)1970,
      (boost::gregorian::date::month_type_0)1,
      (boost::gregorian::date::day_type)1);
    v13 = v21.days_ + 2;
    v14 = v13 + 0x7FFFFFFFFFFFFFFELL;
    if ( (unsigned int)v13 >= 3 )
      v14 = 86400000000LL * v21.days_;
    v15 = v14 - 0x7FFFFFFFFFFFFFFELL;
    if ( (unsigned __int64)(v12.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) >= 3 && v15 > 2 )
    {
      LODWORD(v12.time_.time_count_.value_) -= v14;
      goto LABEL_44;
    }
    if ( v12.time_.time_count_.value_ != 0x8000000000000000LL )
    {
      if ( v12.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
        goto LABEL_44;
      if ( v12.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFFLL && v15 > 2 )
      {
LABEL_37:
        value = v12.time_.time_count_.value_ - v14;
LABEL_39:
        v19 = 0;
        if ( value != 0x8000000000000000LL )
          v19 = -2;
        v11 = -1;
        if ( value != 0x7FFFFFFFFFFFFFFFLL )
          v11 = v19;
        goto LABEL_43;
      }
    }
    if ( v14 == 0x7FFFFFFFFFFFFFFELL )
    {
LABEL_43:
      LODWORD(v12.time_.time_count_.value_) = v11;
LABEL_44:
      v6 = SLODWORD(v12.time_.time_count_.value_) / 1000000;
      if ( v6 != -1 )
        goto LABEL_45;
      goto LABEL_9;
    }
    v16 = v12.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFFLL;
    if ( v12.time_.time_count_.value_ == 0x8000000000000000LL )
    {
      v17 = 0x8000000000000000LL;
    }
    else
    {
      if ( v12.time_.time_count_.value_ != 0x7FFFFFFFFFFFFFFFLL )
      {
        value = v12.time_.time_count_.value_;
        if ( v16 < 2 )
          goto LABEL_39;
        goto LABEL_34;
      }
      v17 = 0x7FFFFFFFFFFFFFFFLL;
    }
    value = v17;
    if ( v14 == v17 )
      value = 0x7FFFFFFFFFFFFFFELL;
    if ( v16 < 2 || v14 == v17 )
      goto LABEL_39;
LABEL_34:
    if ( v14 == 0x8000000000000000LL )
    {
      v11 = -1;
      goto LABEL_43;
    }
    if ( v14 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v11 = 0;
      goto LABEL_43;
    }
    goto LABEL_37;
  }
  v6 = time(0);
  if ( v6 != -1 )
  {
LABEL_45:
    lua_pushnumber(L, (double)(int)v6, v1);
    return 1;
  }
LABEL_9:
  lua_pushnil(L);
  return 1;
}


// Address: 0x11de870 | Name: _ZN14LuaOsExtensionL7os_dateEP9lua_State
int __fastcall LuaOsExtension::os_date(lua_State *L)
{
  const char *v1; // r14
  __int64 v2; // rax
  time_t timer; // [rsp+8h] [rbp-50h] BYREF
  struct tm tp; // [rsp+10h] [rbp-48h] BYREF

  v1 = luaL_checklstring(L, 1, 0);
  if ( lua_type(L, 2) <= 0 )
    v2 = time(0);
  else
    v2 = (unsigned int)(int)luaL_checknumber(L, 2);
  timer = v2;
  if ( *v1 != 33 )
  {
    if ( v2 >= 0 && localtime_r(&timer, &tp) )
      goto LABEL_9;
LABEL_12:
    lua_pushnil(L);
    return 1;
  }
  if ( !gmtime_r(&timer, &tp) )
    goto LABEL_12;
  ++v1;
LABEL_9:
  if ( strcmp(v1, "*t") )
    RBX::throw_runtime_error("os.date's first argument must be either '*t' or '!*t'");
  lua_createtable(L, 0, 9);
  lua_pushinteger(L, tp.tm_sec);
  lua_setfield(L, -2, "sec");
  lua_pushinteger(L, tp.tm_min);
  lua_setfield(L, -2, "min");
  lua_pushinteger(L, tp.tm_hour);
  lua_setfield(L, -2, "hour");
  lua_pushinteger(L, tp.tm_mday);
  lua_setfield(L, -2, "day");
  lua_pushinteger(L, tp.tm_mon + 1);
  lua_setfield(L, -2, "month");
  lua_pushinteger(L, tp.tm_year + 1900);
  lua_setfield(L, -2, "year");
  lua_pushinteger(L, tp.tm_wday + 1);
  lua_setfield(L, -2, "wday");
  lua_pushinteger(L, tp.tm_yday + 1);
  lua_setfield(L, -2, "yday");
  if ( tp.tm_isdst >= 0 )
  {
    lua_pushboolean(L, tp.tm_isdst);
    lua_setfield(L, -2, "isdst");
  }
  return 1;
}


// Address: 0x11dea80 | Name: _ZN16LuaMathExtension5noiseEP9lua_State
int __fastcall LuaMathExtension::noise(lua_State *L)
{
  lua_Number v1; // xmm1_8
  lua_Number v3; // xmm0_8
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm0_4
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // xmm7_8
  float v11; // xmm1_4
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned __int8 v15; // cl
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm0_4
  __int64 v20; // rsi
  unsigned __int8 v21; // cl
  float v22; // xmm13_4
  __int64 v23; // rdx
  float v24; // xmm2_4
  __int64 v25; // rdx
  float v26; // xmm15_4
  unsigned __int8 v27; // cl
  float v28; // xmm10_4
  __int64 v29; // rbx
  float v30; // xmm11_4
  __int64 v31; // r9
  unsigned __int8 v32; // cl
  float v33; // xmm2_4
  float v34; // xmm9_4
  unsigned __int8 v35; // cl
  float v36; // xmm14_4
  float v37; // xmm6_4
  unsigned __int8 v38; // cl
  float v39; // xmm6_4
  lua_Number v40; // xmm1_8
  unsigned __int8 v41; // cl
  float v42; // xmm8_4
  float v43; // xmm4_4
  float v44; // xmm13_4
  float v45; // xmm10_4
  float v46; // xmm2_4
  float v47; // xmm9_4
  float v48; // xmm13_4
  float v49; // xmm2_4
  float v50; // xmm13_4
  float v51; // xmm2_4
  float v52; // xmm4_4
  float v53; // xmm10_4
  float v54; // xmm14_4
  float v55; // xmm6_4
  unsigned __int8 v56; // al
  float v57; // xmm2_4
  float v58; // xmm5_4
  float v59; // xmm10_4
  float v60; // xmm6_4
  float v61; // xmm10_4
  float v62; // xmm6_4
  float v63; // xmm4_4
  float v64; // xmm14_4
  float v65; // xmm8_4
  float v67; // [rsp+4h] [rbp-74h]
  double xa; // [rsp+8h] [rbp-70h]
  float x; // [rsp+8h] [rbp-70h]
  double v70; // [rsp+10h] [rbp-68h]
  float v71; // [rsp+10h] [rbp-68h]
  float v72; // [rsp+20h] [rbp-58h]
  float v73; // [rsp+20h] [rbp-58h]
  float v74; // [rsp+30h] [rbp-48h]
  float v75; // [rsp+40h] [rbp-38h]
  float v76; // [rsp+40h] [rbp-38h]
  float v77; // [rsp+50h] [rbp-28h]

  xa = luaL_checknumber(L, 1);
  v70 = luaL_optnumber(L, 2, 0.0, v1);
  v3 = luaL_optnumber(L, 3, 0.0, v1);
  v4 = xa;
  v67 = v4;
  v5 = v70;
  *(float *)&v3 = v3;
  v71 = *(float *)&v3;
  v75 = floorf(v4);
  v72 = floorf(v5);
  v6 = floorf(v71);
  v10 = LODWORD(v4);
  v7 = (unsigned __int8)(int)v75;
  v8 = (unsigned __int8)(int)v72;
  v9 = (unsigned __int8)(int)v6;
  *(float *)&v10 = v4 - v75;
  v11 = v5 - v72;
  v12 = v8 + byte_4B96B0[v7];
  v13 = v9 + byte_4B96B0[v12];
  v14 = v8 + byte_4B96B0[v7 + 1];
  v15 = byte_4B96B0[v13] & 0xF;
  v16 = *(float *)&v10;
  if ( v15 >= 8u )
    v16 = v5 - v72;
  v17 = v71 - v6;
  v18 = v5 - v72;
  v19 = v71 - v6;
  if ( v15 >= 4u )
  {
    v18 = v67 - v75;
    if ( (byte_4B96B0[v13] & 0xD | 2) != 0xE )
      v18 = v17;
  }
  if ( (byte_4B96B0[v13] & 1) != 0 )
    v16 = -v16;
  v20 = v9 + byte_4B96B0[v14];
  if ( (byte_4B96B0[v13] & 2) != 0 )
    v18 = -v18;
  v74 = v18;
  v21 = byte_4B96B0[v20] & 0xF;
  v22 = *(float *)&v10 + -1.0;
  if ( v21 >= 8u )
    v22 = v11;
  v23 = byte_4B96B0[v12 + 1];
  v24 = v11;
  if ( v21 < 4u || (v24 = *(float *)&v10 + -1.0, (byte_4B96B0[v20] & 0xD | 2) == 0xE) )
  {
    if ( (byte_4B96B0[v20] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  v24 = v19;
  if ( (byte_4B96B0[v20] & 1) != 0 )
LABEL_15:
    v22 = -v22;
LABEL_16:
  v25 = v9 + v23;
  if ( (byte_4B96B0[v20] & 2) != 0 )
    v24 = -v24;
  v26 = v11 + -1.0;
  v27 = byte_4B96B0[v25] & 0xF;
  v28 = v67 - v75;
  if ( v27 >= 8u )
    v28 = v11 + -1.0;
  v29 = byte_4B96B0[v14 + 1];
  v30 = v11 + -1.0;
  if ( v27 < 4u || (v30 = v67 - v75, (byte_4B96B0[v25] & 0xD | 2) == 0xE) )
  {
    if ( (byte_4B96B0[v25] & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
  v30 = v19;
  if ( (byte_4B96B0[v25] & 1) != 0 )
LABEL_23:
    v28 = -v28;
LABEL_24:
  v31 = v29 + v9;
  v76 = v24;
  if ( (byte_4B96B0[v25] & 2) != 0 )
    v30 = -v30;
  v32 = byte_4B96B0[v31] & 0xF;
  v33 = *(float *)&v10 + -1.0;
  if ( v32 >= 8u )
    v33 = v11 + -1.0;
  v34 = v11 + -1.0;
  if ( v32 < 4u || (v34 = *(float *)&v10 + -1.0, (byte_4B96B0[v31] & 0xD | 2) == 0xE) )
  {
    if ( (byte_4B96B0[v31] & 1) == 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
  v34 = v19;
  if ( (byte_4B96B0[v31] & 1) != 0 )
LABEL_31:
    v33 = -v33;
LABEL_32:
  if ( (byte_4B96B0[v31] & 2) != 0 )
    v34 = -v34;
  v35 = byte_4B96B0[v13 + 1] & 0xF;
  v36 = *(float *)&v10;
  if ( v35 >= 8u )
    v36 = v11;
  v37 = v11;
  if ( v35 < 4u || (v37 = *(float *)&v10, (byte_4B96B0[v13 + 1] & 0xD | 2) == 0xE) )
  {
    if ( (byte_4B96B0[v13 + 1] & 1) == 0 )
      goto LABEL_40;
    goto LABEL_39;
  }
  v37 = v19 + -1.0;
  if ( (byte_4B96B0[v13 + 1] & 1) != 0 )
LABEL_39:
    v36 = -v36;
LABEL_40:
  if ( (byte_4B96B0[v13 + 1] & 2) != 0 )
    v37 = -v37;
  v73 = v37;
  v38 = byte_4B96B0[v20 + 1] & 0xF;
  v39 = *(float *)&v10 + -1.0;
  if ( v38 >= 8u )
    v39 = v11;
  x = v11;
  if ( v38 >= 4u )
  {
    v11 = *(float *)&v10 + -1.0;
    if ( (byte_4B96B0[v20 + 1] & 0xD | 2) != 0xE )
      v11 = v19 + -1.0;
  }
  if ( (byte_4B96B0[v20 + 1] & 1) != 0 )
    v39 = -v39;
  if ( (byte_4B96B0[v20 + 1] & 2) != 0 )
    v11 = -v11;
  v77 = v11;
  HIDWORD(v40) = HIDWORD(v10);
  v41 = byte_4B96B0[v25 + 1];
  v42 = *(float *)&v10;
  if ( (v41 & 0xFu) >= 8 )
    v42 = v26;
  v43 = v16 + v74;
  v44 = v22 + v76;
  v45 = v28 + v30;
  v46 = v33 + v34;
  v47 = v26;
  if ( (v41 & 0xFu) >= 4 )
  {
    v47 = *(float *)&v10;
    if ( (v41 & 0xD | 2) != 0xE )
      v47 = v19 + -1.0;
  }
  *(float *)&v40 = (float)((float)(*(float *)&v10 * *(float *)&v10) * *(float *)&v10)
                 * (float)((float)((float)((float)(*(float *)&v10 * 6.0) + -15.0) * *(float *)&v10) + 10.0);
  v48 = v44 - v43;
  v49 = v46 - v45;
  if ( (v41 & 1) != 0 )
    v42 = -v42;
  v50 = v48 * *(float *)&v40;
  v51 = v49 * *(float *)&v40;
  if ( (v41 & 2) != 0 )
    v47 = -v47;
  v52 = v43 + v50;
  v53 = v45 + v51;
  v54 = v36 + v73;
  v55 = v39 + v77;
  v56 = byte_4B96B0[v31 + 1] & 0xF;
  v57 = *(float *)&v10 + -1.0;
  if ( v56 >= 8u )
    v57 = v26;
  v58 = (float)(x * (float)(x * x)) * (float)((float)((float)((float)(x * 6.0) + -15.0) * x) + 10.0);
  v59 = v53 - v52;
  v60 = v55 - v54;
  if ( v56 >= 4u )
  {
    v26 = *(float *)&v10 + -1.0;
    if ( (byte_4B96B0[v31 + 1] & 0xD | 2) != 0xE )
      v26 = v19 + -1.0;
  }
  v61 = v59 * v58;
  v62 = v60 * *(float *)&v40;
  if ( (byte_4B96B0[v31 + 1] & 1) != 0 )
    v57 = -v57;
  v63 = v52 + v61;
  v64 = v54 + v62;
  v65 = v42 + v47;
  if ( (byte_4B96B0[v31 + 1] & 2) != 0 )
    v26 = -v26;
  *(float *)&v40 = (float)((float)(*(float *)&v40 * (float)((float)(v57 + v26) - v65)) + v65) - v64;
  lua_pushnumber(
    L,
    (float)((float)((float)((float)(v19 * (float)(v19 * v19))
                          * (float)((float)((float)((float)(6.0 * v19) + -15.0) * v19) + 10.0))
                  * (float)((float)((float)(v58 * *(float *)&v40) + v64) - v63))
          + v63),
    v40);
  return 1;
}


// Address: 0x11defb0 | Name: _ZN16LuaMathExtension5clampEP9lua_State
int __fastcall LuaMathExtension::clamp(lua_State *L)
{
  __m128d v1; // xmm0
  double v2; // xmm0_8
  double v3; // xmm2_8
  unsigned __int64 v4; // xmm1_8
  __m128d v6; // [rsp+10h] [rbp-28h]
  __m128d v7; // [rsp+20h] [rbp-18h]

  v1.m128d_f64[0] = luaL_checknumber(L, 1);
  v7 = v1;
  v6.m128d_f64[0] = luaL_checknumber(L, 2);
  v2 = luaL_checknumber(L, 3);
  if ( v6.m128d_f64[0] > v2 )
    luaL_errorL(L, &byte_CD3571[-8846124]);
  v3 = _mm_cmplt_sd(v7, v6).m128d_f64[0];
  v4 = ~*(_QWORD *)&v3 & COERCE_UNSIGNED_INT64(fmin(v2, v7.m128d_f64[0]));
  lua_pushnumber(L, COERCE_LUA_NUMBER(*(_QWORD *)&v3 & *(_QWORD *)&v6.m128d_f64[0] | v4), *(lua_Number *)&v4);
  return 1;
}


// Address: 0x11df050 | Name: _ZN16LuaMathExtension4signEP9lua_State
int __fastcall LuaMathExtension::sign(lua_State *L)
{
  __m128d v1; // xmm0
  unsigned __int64 v2; // xmm3_8
  double v3; // xmm1_8

  v1.m128d_f64[0] = luaL_checknumber(L, 1);
  v2 = *(_OWORD *)&_mm_cmplt_sd(v1, (__m128d)0LL) & 0xBFF0000000000000LL;
  v3 = _mm_cmplt_sd((__m128d)0LL, v1).m128d_f64[0];
  lua_pushnumber(
    L,
    COERCE_LUA_NUMBER(*(_QWORD *)&v3 & 0x3FF0000000000000LL | ~*(_QWORD *)&v3 & v2),
    COERCE_LUA_NUMBER(~*(_QWORD *)&v3 & v2));
  return 1;
}


// Address: 0x11df0a0 | Name: _ZN17LuaDebugExtensionL15debug_tracebackEP9lua_State
int __fastcall LuaDebugExtension::debug_traceback(lua_State *L)
{
  int v1; // ebx
  lua_State *v2; // r15
  const char *v3; // r14
  lua_Integer v4; // eax
  const char *v5; // rsi
  char s[16]; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v9; // [rsp+18h] [rbp-40h] BYREF
  void *v10; // [rsp+28h] [rbp-30h]

  v1 = 0;
  v2 = L;
  if ( lua_type(L, 1) == 7 )
  {
    v2 = lua_tothread(L, 1);
    v1 = 1;
  }
  v3 = lua_tolstring(L, v1 + 1, 0);
  if ( !v3 && lua_type(L, v1 + 1) > 0 )
    RBX::throw_runtime_error("When calling debug.traceback, the message must be a string");
  v4 = luaL_optinteger(L, v1 | 2, v2 == L);
  if ( v4 < 0 )
    RBX::throw_runtime_error("When calling debug.traceback, the level must be a non-negative integer");
  *(_OWORD *)s = 0;
  ptr = 0;
  if ( L->global->luau )
  {
    luau_backtrace((lua_State *)&v9, (__int64)v2, v4);
    if ( (s[0] & 1) != 0 )
    {
      *(_BYTE *)ptr = 0;
      *(_QWORD *)&s[8] = 0;
    }
    else
    {
      *(_WORD *)s = 0;
    }
    std::string::reserve(s, 0);
    ptr = v10;
    *(_OWORD *)s = v9;
    if ( v3 )
      goto LABEL_13;
  }
  else
  {
    RBX::ScriptContext::printCallStack(v2, (std::string *)s, "\n", v4);
    if ( v3 )
    {
LABEL_13:
      lua_pushstring(L, v3);
      lua_pushlstring(L, "\n", 1u);
    }
  }
  if ( (s[0] & 1) != 0 )
    v5 = (const char *)ptr;
  else
    v5 = &s[1];
  lua_pushstring(L, v5);
  if ( v3 )
    lua_concat(L, 3);
  if ( (s[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x11df260 | Name: _ZN17LuaDebugExtensionL18debug_profileBeginEP9lua_State
int __fastcall LuaDebugExtension::debug_profileBegin(lua_State *L)
{
  const char *v1; // rax
  const char *v2; // r15
  RBX::ScriptContext *v3; // r14
  size_t v4; // rax
  size_t v5; // r13
  char *v6; // r12
  size_t v7; // rbx
  struct _Unwind_Exception *v9; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v1 = luaL_optlstring(L, 1, 0, 0);
  if ( !v1 )
    RBX::throw_runtime_error("debug.profilebegin(string) parameter must be string, got an unexpected type. Not opening profile block.");
  v2 = v1;
  v3 = *(RBX::ScriptContext **)(*((_QWORD *)L->userdata + 3) + 8LL);
  if ( v3 )
  {
    dest = 0;
    ptr = 0;
    v4 = strlen(v1);
    if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      v9 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      _Unwind_Resume(v9);
    }
    v5 = v4;
    if ( v4 >= 0x17 )
    {
      v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v6 = (char *)operator new(v7);
      ptr = v6;
      *(_QWORD *)&dest = v7 | 1;
      *((_QWORD *)&dest + 1) = v5;
    }
    else
    {
      LOBYTE(dest) = 2 * v4;
      v6 = (char *)&dest + 1;
      if ( !v4 )
      {
LABEL_9:
        v6[v5] = 0;
        RBX::ScriptContext::pushProfilerUserActiveRegion(v3, (std::string *)&dest);
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        return 0;
      }
    }
    memcpy(v6, v2, v5);
    goto LABEL_9;
  }
  return 0;
}


// Address: 0x11df380 | Name: _ZN17LuaDebugExtensionL16debug_profileEndEP9lua_State
int __fastcall LuaDebugExtension::debug_profileEnd(lua_State *L)
{
  RBX::ScriptContext *v2; // rdi
  const char *v3; // rdx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(RBX::ScriptContext **)(*((_QWORD *)L->userdata + 3) + 8LL);
  if ( v2 && !RBX::ScriptContext::popProfilerUserActiveRegion(v2) )
  {
    v5 = 0;
    ptr = 0;
    RBX::ScriptContext::printCallStack(L, (std::string *)&v5, "\n", 0);
    if ( (v5 & 1) != 0 )
      v3 = (const char *)ptr;
    else
      v3 = (char *)&v5 + 1;
    RBX::StandardOut::printf(MESSAGE_WARNING, "debug.profileEnd() - No active profile annotation. At: %s", v3);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
  return 0;
}


// Address: 0x11df430 | Name: _ZN16LuaUtf8Extension9graphemesEP9lua_State
int __fastcall LuaUtf8Extension::graphemes(lua_State *L)
{
  uint32_t v1; // ebp
  const char *v2; // rbx
  lua_Integer v3; // r14d
  lua_Integer v4; // eax
  lua_Integer v5; // r15d
  bool v6; // sf
  lua_Integer v7; // eax
  uint32_t v8; // r13d
  int first; // r12d
  std::pair<unsigned long,unsigned long> SpanOfCodepointAt; // rax
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // rcx
  lua_Integer n; // [rsp+8h] [rbp-50h]
  size_t length[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (unsigned int)L;
  v2 = luaL_checklstring(L, 1, length);
  v3 = luaL_optinteger(L, 2, 1);
  v4 = luaL_optinteger(L, 3, -1);
  if ( !v3 )
  {
    v5 = 0;
    v6 = v4 < 0;
    if ( !v4 )
      goto LABEL_7;
LABEL_4:
    if ( v6 )
      v7 = LODWORD(length[0]) + v4;
    else
      v7 = v4 - 1;
    goto LABEL_11;
  }
  if ( v3 < 0 )
  {
    v5 = LODWORD(length[0]) + v3;
    v6 = v4 < 0;
    if ( !v4 )
      goto LABEL_7;
    goto LABEL_4;
  }
  v5 = v3 - 1;
  v6 = v4 < 0;
  if ( v4 )
    goto LABEL_4;
LABEL_7:
  v7 = 0;
LABEL_11:
  n = v7;
  v8 = -1;
  while ( 1 )
  {
    SpanOfCodepointAt = utf8::getSpanOfCodepointAt(v2, length[0], v5 - (v8 != -1));
    first = SpanOfCodepointAt.first;
    SpanOfCodepointAt.second += SpanOfCodepointAt.first;
    if ( SpanOfCodepointAt.first < SpanOfCodepointAt.second )
    {
      v11 = 0;
      do
      {
        v12 = (unsigned __int8)v2[SpanOfCodepointAt.first];
        v13 = byte_6143A0[v12];
        if ( v11 )
          v1 = v12 & 0x3F | (v1 << 6);
        else
          v1 = v12 & (0xFFu >> v13);
        v11 = byte_6143A0[16 * v11 + 256 + v13];
        if ( v11 == 1 )
          luaL_errorL(L, (const char *)&loc_1277D8A - 14660080);
        ++SpanOfCodepointAt.first;
      }
      while ( SpanOfCodepointAt.first < SpanOfCodepointAt.second );
      if ( (_BYTE)v11 )
        luaL_errorL(L, (const char *)&loc_1299CE0 - 14799174);
    }
    if ( v8 != -1 && RBX::isGraphemeBreak(v1, v8) )
      break;
    v8 = v1;
    v5 = first;
    if ( first <= 0 )
    {
      v5 = first;
      break;
    }
  }
  lua_pushvalue(L, 1);
  lua_pushinteger(L, v5);
  lua_pushinteger(L, n);
  lua_pushcclosure(L, LuaUtf8Extension::iter_graphemes, 3);
  return 1;
}


// Address: 0x11df610 | Name: _ZN16LuaUtf8ExtensionL14iter_graphemesEP9lua_State
int __fastcall LuaUtf8Extension::iter_graphemes(lua_State *L)
{
  lua_State *v1; // rbx
  const char *v2; // r13
  lua_Integer v3; // ebp
  unsigned int v4; // eax
  __int64 v5; // rdx
  int v6; // ecx
  size_t v7; // rax
  size_t v8; // rsi
  uint32_t v9; // ebp
  uint32_t v10; // edi
  size_t v11; // r15
  size_t v12; // rbx
  unsigned int v13; // r12d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  uint32_t v17; // eax
  size_t v18; // rcx
  lua_Integer v19; // esi
  lua_State *v20; // rdi
  lua_Integer v21; // ebx
  lua_Integer v23; // [rsp+4h] [rbp-54h]
  size_t v25; // [rsp+18h] [rbp-40h] BYREF
  size_t v26; // [rsp+20h] [rbp-38h]

  v1 = L;
  v2 = luaL_checklstring(L, -10003, &v25);
  v3 = luaL_checkinteger(L, -10004);
  v4 = luaL_checkinteger(L, -10005);
  v6 = 0;
  if ( v3 <= v4 )
  {
    v7 = v3;
    v8 = v25;
    if ( v25 > v3 )
    {
      v23 = v3;
      v9 = 0;
      v10 = -1;
      v11 = v7;
      v26 = v7;
      v12 = v7;
      v13 = 0;
      do
      {
        v14 = (unsigned __int8)v2[v11];
        v15 = byte_6143A0[v14];
        if ( v13 )
          v9 = v14 & 0x3F | (v9 << 6);
        else
          v9 = v14 & (0xFFu >> v15);
        v16 = v15 + 16LL * v13 + 256;
        v13 = byte_6143A0[v16];
        if ( byte_6143A0[v16] )
        {
          v17 = v10;
          v18 = v12;
          if ( (_BYTE)v13 == 1 )
            luaL_errorL(L, (const char *)&loc_10D0C55 - 13408273, v5, v12);
        }
        else
        {
          v17 = v9;
          v18 = v11;
          if ( v10 != -1 )
          {
            if ( RBX::isGraphemeBreak(v10, v9) )
            {
              v21 = v12 + 1;
              lua_pushinteger(L, v21);
              lua_replace(L, -10004);
              lua_pushinteger(L, v23 + 1);
              v20 = L;
              v19 = v21;
              goto LABEL_18;
            }
            v8 = v25;
            v17 = v9;
            v18 = v11;
          }
        }
        ++v11;
        v12 = v18;
        v10 = v17;
      }
      while ( v11 < v8 );
      v1 = L;
      v3 = v23;
      v6 = 0;
      v7 = v26;
      if ( (_BYTE)v13 )
        luaL_errorL(L, (const char *)&loc_11C553F - 13908999, v5, 0);
    }
    if ( v8 > v7 )
    {
      lua_pushinteger(v1, v8);
      lua_replace(v1, -10004);
      lua_pushinteger(v1, v3 + 1);
      v19 = v25;
      v20 = v1;
LABEL_18:
      lua_pushinteger(v20, v19);
      return 2;
    }
  }
  return v6;
}


// Address: 0x11df810 | Name: _ZN16LuaUtf8Extension12nfcnormalizeEP9lua_State
int __fastcall LuaUtf8Extension::nfcnormalize(lua_State *L)
{
  lua_State *v1; // rbp
  const char *v2; // r12
  size_t v3; // rax
  size_t v4; // rcx
  uint32_t v5; // edi
  unsigned int v6; // r14d
  uint32_t v7; // ebp
  unsigned int v8; // r15d
  uint32_t v9; // r13d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  const char *v15; // rsi
  size_t v16; // rdx
  char *v18; // [rsp+0h] [rbp-68h] BYREF
  size_t v19; // [rsp+8h] [rbp-60h] BYREF
  char s[16]; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  lua_State_0 *v22; // [rsp+28h] [rbp-40h]
  char buffer[52]; // [rsp+34h] [rbp-34h] BYREF

  v1 = L;
  v2 = luaL_checklstring(L, 1, &v19);
  *(_OWORD *)s = 0;
  ptr = 0;
  std::string::reserve(s, v19);
  v3 = v19;
  if ( v19 )
  {
    v22 = L;
    v4 = 0;
    v5 = -1;
    v6 = 1;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = v5;
      v10 = (unsigned __int8)v2[v4];
      v11 = byte_6143A0[v10];
      if ( v8 )
        v7 = v10 & 0x3F | (v7 << 6);
      else
        v7 = v10 & (0xFFu >> v11);
      v12 = 16LL * v8 + v11 + 256;
      v8 = byte_6143A0[v12];
      if ( byte_6143A0[v12] )
      {
        if ( (_BYTE)v8 == 1 )
        {
          v18 = (char *)&loc_1318EFF;
          luaL_errorL(v22, (const char *)&loc_1318EFF - 15800624);
        }
      }
      else
      {
        v5 = v7;
        if ( v9 != -1 )
        {
          if ( ucdn_compose((uint32_t *)&v18, v9, v7) )
          {
            v5 = (unsigned int)v18;
            v3 = v19;
          }
          else
          {
            v13 = utf8::encode(v9, buffer);
            std::string::append(s, buffer, v13);
            v3 = v19;
            v5 = v7;
          }
        }
      }
      v4 = v6++;
    }
    while ( v3 > v4 );
    if ( (_BYTE)v8 )
    {
      v18 = (char *)&loc_1456457 + 8;
      luaL_errorL(v22, (const char *)&loc_1456457 - 16579520);
    }
    v1 = v22;
    if ( v5 != -1 )
    {
      v14 = utf8::encode(v5, (char *)&v18);
      std::string::append(s, &v18, v14);
    }
  }
  if ( (s[0] & 1) != 0 )
  {
    v15 = (const char *)ptr;
    v16 = *(_QWORD *)&s[8];
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)s[0] >> 1;
    v15 = &s[1];
  }
  lua_pushlstring(v1, v15, v16);
  if ( (s[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x11dfa40 | Name: _ZN16LuaUtf8Extension12nfdnormalizeEP9lua_State
int __fastcall LuaUtf8Extension::nfdnormalize(lua_State *L)
{
  lua_State *v1; // rbx
  const char *v2; // r12
  size_t v3; // rax
  size_t v4; // rbp
  uint32_t v5; // r15d
  unsigned int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  uint32_t v10; // edi
  unsigned __int64 v11; // r12
  int v12; // eax
  unsigned __int64 v13; // r12
  int v14; // eax
  const char *v15; // rsi
  size_t v16; // rdx
  uint32_t a[2]; // [rsp+8h] [rbp-C0h] BYREF
  char s[16]; // [rsp+10h] [rbp-B8h] BYREF
  void *ptr; // [rsp+20h] [rbp-A8h]
  size_t v21; // [rsp+30h] [rbp-98h] BYREF
  uint32_t b; // [rsp+3Ch] [rbp-8Ch] BYREF
  lua_State_0 *v23; // [rsp+40h] [rbp-88h]
  const char *v24; // [rsp+48h] [rbp-80h]
  uint32_t v25[30]; // [rsp+50h] [rbp-78h]

  v1 = L;
  v2 = luaL_checklstring(L, 1, &v21);
  *(_OWORD *)s = 0;
  ptr = 0;
  std::string::reserve(s, v21);
  v3 = v21;
  if ( v21 )
  {
    v23 = L;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v24 = v2;
    do
    {
      v7 = (unsigned __int8)v2[v4];
      v8 = byte_6143A0[v7];
      if ( v6 )
        v5 = v7 & 0x3F | (v5 << 6);
      else
        v5 = v7 & (0xFFu >> v8);
      v9 = 16LL * v6 + v8 + 256;
      v6 = byte_6143A0[v9];
      if ( byte_6143A0[v9] )
      {
        if ( (_BYTE)v6 == 1 )
        {
          *(_QWORD *)a = &loc_14A9A2D;
          luaL_errorL(v23, (const char *)&loc_14A9A2D - 17441886);
        }
      }
      else
      {
        a[0] = v5;
        v10 = v5;
        v11 = 0;
        while ( ucdn_decompose(v10, a, &b) )
        {
          v25[v11] = b;
          if ( v11 > 0xE )
          {
            ++v11;
            break;
          }
          ++v11;
          v10 = a[0];
        }
        v12 = utf8::encode(a[0], (char *)&b);
        std::string::append(s, &b, v12);
        if ( (int)v11 - 1 >= 0 )
        {
          v13 = v11 - 1;
          do
          {
            v14 = utf8::encode(v25[v13], (char *)&b);
            std::string::append(s, &b, v14);
            --v13;
          }
          while ( (v13 & 0x80000000) == 0LL );
        }
        v3 = v21;
        v2 = v24;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 > v4 );
    v1 = v23;
    if ( (_BYTE)v6 )
    {
      *(_QWORD *)a = (char *)&loc_163F42E + 1;
      luaL_errorL(v23, (const char *)&loc_163F42E - 18582423);
    }
  }
  if ( (s[0] & 1) != 0 )
  {
    v15 = (const char *)ptr;
    v16 = *(_QWORD *)&s[8];
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)s[0] >> 1;
    v15 = &s[1];
  }
  lua_pushlstring(v1, v15, v16);
  if ( (s[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x11dfdd0 | Name: _GLOBAL__sub_I_LuaCoreFunctions.cpp
void __cdecl GLOBAL__sub_I_LuaCoreFunctions_cpp()
{
  qword_2A108C8 = (__int64)boost::system::generic_category();
  qword_2A108D0 = (__int64)boost::system::generic_category();
  qword_2A108D8 = (__int64)boost::system::system_category();
}


