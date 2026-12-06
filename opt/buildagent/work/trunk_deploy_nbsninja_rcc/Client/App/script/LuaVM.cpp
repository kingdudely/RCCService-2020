// Address: 0x1f1e670 | Name: _ZN3RBX8Security14rbxVersionHashEj
uint32_t __fastcall RBX::Security::rbxVersionHash(uint32_t x)
{
  return (1903222836 * ((x >> 29) & 1))
       ^ (1290162045 * ((x >> 30) & 1))
       ^ (-789008969 * ((x >> 22) & 1))
       ^ (1406186862 * ((x >> 23) & 1))
       ^ (-425948551 * (HIBYTE(x) & 1))
       ^ (-688066823 * ((x >> 25) & 1))
       ^ (-2136183945 * ((x >> 26) & 1))
       ^ (1755610319 * ((x >> 27) & 1))
       ^ (-1832227731 * ((x >> 28) & 1))
       ^ (1751002561 * (HIWORD(x) & 1))
       ^ (-77655071 * ((x >> 17) & 1))
       ^ (-1961528848 * ((x >> 18) & 1))
       ^ (511939434 * ((x >> 19) & 1))
       ^ (-617959894 * ((x >> 20) & 1))
       ^ (-1533080972 * ((x >> 21) & 1))
       ^ (-1325379629 * ((x >> 11) & 1))
       ^ (2044108804 * ((x >> 12) & 1))
       ^ (2022857651 * ((x >> 13) & 1))
       ^ (238161685 * ((x >> 14) & 1))
       ^ (-615063082 * ((x >> 15) & 1))
       ^ (-837173799 * ((x >> 7) & 1))
       ^ (-48340924 * ((x >> 8) & 1))
       ^ (187422224 * ((x >> 9) & 1))
       ^ (-1061183314 * ((x >> 10) & 1))
       ^ (-1105831639 * ((x >> 4) & 1))
       ^ (-601338700 * ((x >> 5) & 1))
       ^ (1772158486 * ((x >> 6) & 1))
       ^ (1009349478 * ((x >> 2) & 1))
       ^ (1995428539 * ((x >> 3) & 1))
       ^ (-1324812590 * ((x >> 1) & 1))
       ^ ((int)x >> 31)
       & 0xDB8CBB83
       ^ (1163870996 * (x & 1));
}


// Address: 0x1f1e880 | Name: _ZN3RBX8Security21multiplicativeInverseExx
__int64 __fastcall RBX::Security::multiplicativeInverse(__int64 a, __int64 n)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax

  if ( a )
  {
    v2 = 1;
    v3 = 0;
    v4 = n;
    do
    {
      v5 = v2;
      v2 = v3 - v2 * (v4 / a);
      v6 = a * (v4 / a);
      v7 = v4;
      v3 = v5;
      v4 = a;
      a = v7 - v6;
    }
    while ( v7 != v6 );
    v8 = n & (v5 >> 63);
  }
  else
  {
    v5 = 0;
    v8 = 0;
  }
  return v8 + v5;
}


// Address: 0x1f1e8e0 | Name: _ZN5LuaVM7compileERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS_13CompileTargetE
unsigned __int8 *__fastcall LuaVM::compile(unsigned __int8 *a1, int a2, unsigned int a3)
{
  bool v4; // r12
  void *v5; // r14
  char v6; // bp
  bool v7; // bp
  unsigned __int64 v8; // rax
  size_t v9; // r12
  unsigned int v10; // eax
  size_t v11; // r13
  void *v12; // r15
  char *v13; // rdx
  int v14; // r12d
  unsigned __int64 v15; // rsi
  const void *v16; // rdi
  unsigned __int64 v17; // rax
  bool v18; // cl
  char v19; // al
  unsigned __int64 v20; // rdx
  unsigned __int8 *v21; // rdi
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rsi
  size_t srcSize[2]; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  unsigned int v27; // [rsp+28h] [rbp-50h]
  int v28; // [rsp+2Ch] [rbp-4Ch] BYREF
  __int128 v29; // [rsp+30h] [rbp-48h]

  v29 = xmmword_3E55A0;
  if ( !stru_2AB7538.value && !stru_2AB7550.value && a3 == 1 )
  {
    v4 = 1;
LABEL_5:
    v5 = operator new(8u);
    *(_QWORD *)v5 = &off_29A4098;
    v6 = 1;
    goto LABEL_7;
  }
  v4 = a3 == 1;
  if ( a3 <= 1 )
    goto LABEL_5;
  v6 = 0;
  v5 = 0;
LABEL_7:
  Luau::compile((Luau::BytecodeBuilder *)srcSize);
  if ( !v6 )
  {
    *((_QWORD *)a1 + 2) = ptr;
    *(_OWORD *)a1 = *(_OWORD *)srcSize;
    *(_OWORD *)srcSize = 0;
    ptr = 0;
    if ( !v5 )
      return a1;
    goto LABEL_38;
  }
  v7 = v4;
  if ( (srcSize[0] & 1) != 0 )
    LODWORD(v8) = srcSize[1];
  else
    v8 = (unsigned __int64)LOBYTE(srcSize[0]) >> 1;
  v28 = v8;
  v9 = (unsigned int)v8;
  v10 = ZSTD_compressBound((unsigned int)v8);
  v11 = v10;
  if ( v10 )
  {
    v12 = operator new(v10);
    memset(v12, 0, v11);
  }
  else
  {
    v12 = 0;
  }
  if ( (srcSize[0] & 1) != 0 )
    v13 = (char *)ptr;
  else
    v13 = (char *)srcSize + 1;
  v14 = ZSTD_compress(v12, v11, v13, v9, 8 * (unsigned int)v7 + 1);
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *a1 = 8;
  strcpy((char *)a1 + 1, "RSB1");
  std::string::append(a1, &v28, 4);
  std::string::append(a1, v12, v14);
  v15 = (unsigned __int64)*a1 >> 1;
  v16 = (const void *)*((_QWORD *)a1 + 2);
  if ( (*a1 & 1) != 0 )
    LODWORD(v15) = *((_DWORD *)a1 + 2);
  else
    v16 = a1 + 1;
  v27 = XXH32(v16, v15, 0x2Au);
  v17 = *a1;
  v18 = (v17 & 1) == 0;
  if ( (v17 & 1) != 0 )
  {
    if ( !*((_QWORD *)a1 + 1) )
      goto LABEL_33;
  }
  else if ( !(v17 >> 1) )
  {
    goto LABEL_33;
  }
  v19 = 0;
  v20 = 0;
  do
  {
    v21 = a1 + 1;
    if ( !v18 )
      v21 = (unsigned __int8 *)*((_QWORD *)a1 + 2);
    v21[v20] ^= v19 + *((_BYTE *)&v27 + (v20 & 3));
    ++v20;
    v22 = *a1;
    v18 = (v22 & 1) == 0;
    if ( (v22 & 1) != 0 )
      v23 = *((_QWORD *)a1 + 1);
    else
      v23 = v22 >> 1;
    v19 += 41;
  }
  while ( v20 < v23 );
LABEL_33:
  if ( v12 )
    operator delete(v12);
  if ( (srcSize[0] & 1) != 0 )
    operator delete(ptr);
  if ( v5 )
LABEL_38:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
  return a1;
}


// Address: 0x1f1ebc0 | Name: _ZN5LuaVM16transpileAndLoadEP9lua_StateRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEPKc
int __fastcall LuaVM::transpileAndLoad(lua_State *L, const std::string *code, const char *chunkname)
{
  unsigned __int64 v4; // rdx
  size_t v5; // rdx
  char *v6; // rsi
  const char *v7; // r8
  unsigned __int64 v8; // rax
  int v9; // ebx
  unsigned __int8 v11; // [rsp+0h] [rbp-A8h] BYREF
  char v12; // [rsp+1h] [rbp-A7h] BYREF
  unsigned __int64 v13; // [rsp+8h] [rbp-A0h]
  void *v14; // [rsp+10h] [rbp-98h]
  int v15; // [rsp+18h] [rbp-90h]
  unsigned __int8 v16; // [rsp+28h] [rbp-80h]
  _BYTE v17[15]; // [rsp+29h] [rbp-7Fh] BYREF
  void *ptr; // [rsp+38h] [rbp-70h]
  char out[8]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-60h]
  unsigned __int64 v21; // [rsp+90h] [rbp-18h]

  v21 = __readfsqword(0x28u);
  v4 = *(unsigned __int8 *)code;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)code + 1);
    v6 = (char *)*((_QWORD *)code + 2);
  }
  else
  {
    v6 = (char *)code + 1;
    v5 = v4 >> 1;
  }
  Luau::transpile((Luau *)&v11, v6, v5, 0);
  if ( (v16 & 1) != 0 )
  {
    if ( *(_QWORD *)&v17[7] )
      goto LABEL_6;
  }
  else if ( (unsigned __int64)v16 >> 1 )
  {
LABEL_6:
    luaO_chunkid(out, chunkname, 0x50u);
    if ( (v16 & 1) != 0 )
      v7 = (const char *)ptr;
    else
      v7 = v17;
    lua_pushfstringL(L, "%s:%d: %s", out, v15 + 1, v7);
    v9 = 3;
    if ( (v16 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  if ( (v11 & 1) != 0 )
  {
    v8 = v13;
    *(_QWORD *)out = v14;
  }
  else
  {
    *(_QWORD *)out = &v12;
    v8 = (unsigned __int64)v11 >> 1;
  }
  v20 = v8;
  v9 = lua_load(L, getS, out, chunkname);
  if ( (v16 & 1) == 0 )
    goto LABEL_14;
LABEL_13:
  operator delete(ptr);
LABEL_14:
  if ( (v11 & 1) != 0 )
    operator delete(v14);
  return v9;
}


// Address: 0x1f1ed40 | Name: _ZL4getSP9lua_StatePvPm
const char *__fastcall getS(lua_State *L, void *ud, size_t *size)
{
  size_t v3; // rax

  v3 = *((_QWORD *)ud + 1);
  if ( !v3 )
    return 0;
  *size = v3;
  *((_QWORD *)ud + 1) = 0;
  return *(const char **)ud;
}


// Address: 0x1f1ed60 | Name: _ZN5LuaVM4loadEP9lua_StateRKN3RBX15ProtectedStringEPKc
int __fastcall LuaVM::load(lua_State *L, const RBX::ProtectedString *source, const char *chunkname)
{
  const char *p_data; // rdx
  size_t v5; // rcx
  int v7; // ebx
  unsigned __int8 v8; // [rsp+8h] [rbp-40h] BYREF
  char data; // [rsp+9h] [rbp-3Fh] BYREF
  size_t v10; // [rsp+10h] [rbp-38h]
  void *ptr; // [rsp+18h] [rbp-30h]
  __int128 v12; // [rsp+20h] [rbp-28h]

  if ( unk_4C24D4 )
    source = RBX::SharedString::getContents((const RBX::SharedString *)source + 6);
  if ( !L->global->luau )
    return LuaVM::transpileAndLoad(L, source, chunkname);
  v12 = xmmword_3E55A0;
  Luau::compile((Luau::BytecodeBuilder *)&v8);
  if ( (v8 & 1) != 0 )
  {
    p_data = (const char *)ptr;
    v5 = v10;
  }
  else
  {
    v5 = (unsigned __int64)v8 >> 1;
    p_data = &data;
  }
  v7 = luau_load(L, chunkname, p_data, v5);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  return v7;
}


// Address: 0x1f1ee50 | Name: _ZN5LuaVM6getKeyEv
unsigned int __cdecl LuaVM::getKey()
{
  return HIDWORD(qword_2AB7568);
}


// Address: 0x1f1ee60 | Name: _ZN5LuaVM13getModKeyCoreEjb
unsigned int __fastcall LuaVM::getModKeyCore(uint32_t versionKey, bool useLegacyEncoding)
{
  return 6700417 * qword_2AB7568 * (RBX::Security::rbxVersionHash(875913489 * versionKey) | 1);
}


// Address: 0x1f1ee80 | Name: _ZN5LuaVM10getKeyCoreEv
unsigned int __cdecl LuaVM::getKeyCore()
{
  return HIDWORD(qword_2AB7568);
}


// Address: 0x1f1ee90 | Name: _ZN5LuaVM20useSecureReplicationEv
bool __cdecl LuaVM::useSecureReplication()
{
  return 1;
}


// Address: 0x1f1eea0 | Name: _ZN5LuaVM17canCompileScriptsEv
bool __cdecl LuaVM::canCompileScripts()
{
  return 1;
}


// Address: 0x1f1eeb0 | Name: _ZN5LuaVM15getBytecodeCoreERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void __fastcall LuaVM::getBytecodeCore(CoreScripts::CoreScriptInfo *a1, const std::string *name)
{
  CoreScripts::CoreScriptInfo::CoreScriptInfo(a1);
}


// Address: 0x1f1ef20 | Name: _Z20lua_vmhooked_handlerP9lua_State
void __fastcall lua_vmhooked_handler(lua_State *L)
{
  __int64 v1; // rax
  RBX::DataModel *v2; // rax
  RBX::DataModel *v3; // rbx
  std::mutex *v4; // r14
  unsigned int args[5]; // [rsp+0h] [rbp-14h] BYREF

  args[0] = HIDWORD(v1);
  BYTE2(qword_2A10EA8) |= 0x10u;
  v2 = RBX::DataModel::get(*(RBX::Instance **)(*((_QWORD *)L->userdata + 3) + 8LL));
  if ( v2 )
  {
    v3 = v2;
    args[0] = 0x100000;
    v4 = (std::mutex *)((char *)v2 + 856);
    std::mutex::lock((std::mutex *)((char *)v2 + 856));
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::emplace_impl<unsigned int const&>(
      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int> > > *)((char *)v3 + 896),
      args,
      args);
    unk_2A2C87C |= args[0];
    std::mutex::unlock(v4);
  }
}


// Address: 0x1f1efb0 | Name: _ZN5LuaVM21BytecodeEncoderClientD0Ev
// Alternative name is 'j__ZdlPv_1705'
// attributes: thunk
void __fastcall LuaVM::BytecodeEncoderClient::~BytecodeEncoderClient(LuaVM::BytecodeEncoderClient *this)
{
  operator delete(this);
}


// Address: 0x1f1efc0 | Name: _ZN5LuaVM21BytecodeEncoderClient8encodeOpEh
uint8_t __fastcall LuaVM::BytecodeEncoderClient::encodeOp(LuaVM::BytecodeEncoderClient *this, uint8_t op)
{
  return -29 * op;
}


// Address: 0x1f1efe0 | Name: _GLOBAL__sub_I_LuaVM.cpp
void __cdecl GLOBAL__sub_I_LuaVM_cpp()
{
  unsigned __int64 v0; // rsi
  char *v1; // rax
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  __int128 v16; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  qword_2AB7520 = (__int64)boost::system::generic_category();
  qword_2AB7528 = (__int64)boost::system::generic_category();
  qword_2AB7530 = (__int64)boost::system::system_category();
  stru_2AB7538.value = 0;
  stru_2AB7538.name = "AllowLuauTypes";
  dword_2AB7548 = FLog::RegisterFlag("AllowLuauTypes", &stru_2AB7538, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB7550.value = 0;
  stru_2AB7550.name = "StudioEnableLuauTypeChecking";
  dword_2AB7560 = FLog::RegisterFlag("StudioEnableLuauTypeChecking", &stru_2AB7550, FastVarType::FASTVARTYPE_STATIC);
  v16 = 0;
  ptr = 0;
  do
  {
    do
    {
      while ( 1 )
      {
        RBX::Guid::generateStandardGUID((std::string *)&v16);
        if ( (v16 & 1) == 0 )
          break;
        v0 = *((_QWORD *)&v16 + 1);
        v1 = (char *)ptr;
        if ( *((_QWORD *)&v16 + 1) )
          goto LABEL_4;
      }
      v0 = (unsigned __int64)(unsigned __int8)v16 >> 1;
      v1 = (char *)&v16 + 1;
    }
    while ( !v0 );
LABEL_4:
    v2 = v0 & 1;
    if ( v0 == 1 )
    {
      v3 = 0;
LABEL_11:
      v3 ^= (v3 << 6) + 2654435769u + (v3 >> 2) + *v1;
      goto LABEL_12;
    }
    v4 = v2 - v0;
    v3 = 0;
    do
    {
      v5 = v3 ^ (*v1 + (v3 >> 2) + (v3 << 6) + 2654435769u);
      v3 = v5 ^ (v1[1] + (v5 >> 2) + (v5 << 6) + 2654435769u);
      v1 += 2;
      v4 += 2LL;
    }
    while ( v4 );
    if ( v2 )
      goto LABEL_11;
LABEL_12:
    v6 = 2 * v3;
  }
  while ( !v6 );
  v7 = v6 | 1u;
  v8 = 0x100000000LL;
  v9 = 1;
  v10 = 0;
  v11 = v7;
  do
  {
    v12 = v9;
    v9 = v10 - v9 * (v8 / v11);
    v13 = v11 * (v8 / v11);
    v14 = v8;
    v10 = v12;
    v8 = v11;
    v11 = v14 - v13;
  }
  while ( v14 != v13 );
  v15 = v7 | (v12 << 32);
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  qword_2AB7568 = v15;
}


