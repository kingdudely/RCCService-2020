// Address: 0x218e290 | Name: _ZN4Luau15BytecodeBuilderC2EPNS_15BytecodeEncoderE
void __fastcall Luau::BytecodeBuilder::BytecodeBuilder(Luau::BytecodeBuilder *this, Luau::BytecodeEncoder *encoder)
{
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v3; // [rsp+10h] [rbp-38h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = -1;
  *(_OWORD *)((char *)this + 137) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = -1;
  *(_OWORD *)ptr = 0;
  v3 = 0;
  RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::DenseHashTable(
    (Luau::BytecodeBuilder *)((char *)this + 216),
    (const std::vector<int> *)ptr,
    0);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  *((_DWORD *)this + 70) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_DWORD *)this + 98) = 1065353216;
  *((_QWORD *)this + 50) = encoder;
  *((_DWORD *)this + 102) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_QWORD *)this + 54) = 0;
}


// Address: 0x218e500 | Name: _ZN4Luau15BytecodeBuilder13beginFunctionEhb
uint32_t __fastcall Luau::BytecodeBuilder::beginFunction(Luau::BytecodeBuilder *this, uint8_t numparams, bool isvararg)
{
  __int64 v3; // r15
  unsigned __int64 v4; // rbp
  uint32_t v5; // ebp
  __int128 v7; // [rsp+0h] [rbp-58h] BYREF
  void *v8[2]; // [rsp+10h] [rbp-48h]
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v3 = *((_QWORD *)this + 1);
  v4 = v3 - *(_QWORD *)this;
  *(_OWORD *)v8 = 0;
  v9 = 0;
  v7 = 0;
  ptr = 0;
  BYTE1(v8[1]) = numparams;
  BYTE3(v8[1]) = isvararg;
  if ( *((_QWORD *)this + 2) == v3 )
  {
    std::vector<Luau::BytecodeBuilder::Function>::__push_back_slow_path<Luau::BytecodeBuilder::Function const&>(
      this,
      (const Luau::BytecodeBuilder::Function *)&v7);
  }
  else
  {
    std::string::basic_string(v3, &v7);
    *(void **)(v3 + 24) = v8[1];
    std::string::basic_string(v3 + 32, &v9);
    *((_QWORD *)this + 1) += 56LL;
  }
  v5 = -1227133513 * (v4 >> 3);
  *((_DWORD *)this + 6) = v5;
  *((_BYTE *)this + 152) = 0;
  *((_DWORD *)this + 70) = 0;
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  if ( (v7 & 1) != 0 )
    operator delete(v8[0]);
  return v5;
}


// Address: 0x218e630 | Name: _ZN4Luau15BytecodeBuilder11endFunctionEhh
void __fastcall Luau::BytecodeBuilder::endFunction(
        Luau::BytecodeBuilder *this,
        uint8_t maxstacksize,
        uint8_t numupvalues)
{
  __int64 v5; // rdx
  __int64 v6; // r14
  __int64 v7; // rbx
  _WORD *v8; // r15
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rbx
  void *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // rbx
  void *v22; // rdi

  v5 = *((unsigned int *)this + 6);
  v6 = *(_QWORD *)this;
  v7 = 56 * v5;
  *(_BYTE *)(v6 + v7 + 24) = maxstacksize;
  *(_BYTE *)(v6 + v7 + 26) = numupvalues;
  v8 = (_WORD *)((char *)this + 336);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    **((_BYTE **)this + 44) = 0;
    *((_QWORD *)this + 43) = 0;
    LODWORD(v5) = *((_DWORD *)this + 6);
  }
  else
  {
    *v8 = 0;
  }
  Luau::BytecodeBuilder::writeFunction(this, (Luau::BytecodeBuilder *)((char *)this + 336), v5);
  std::string::operator=((soap *)(v7 + v6), (int)v8, v9, v10, v11, v12);
  *((_DWORD *)this + 6) = -1;
  v13 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
  *((_QWORD *)this + 8) = v13;
  v14 = *((_QWORD *)this + 10);
  v15 = *((_QWORD *)this + 11);
  if ( v15 != v14 )
  {
    do
    {
      v16 = v15 - 48;
      v17 = *(void **)(v15 - 24);
      if ( v17 )
      {
        *(_QWORD *)(v15 - 16) = v17;
        operator delete(v17);
      }
      v15 = v16;
    }
    while ( v14 != v16 );
  }
  *((_QWORD *)this + 11) = v14;
  v18 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 14) = *((_QWORD *)this + 13);
  *((_QWORD *)this + 17) = v18;
  *((_QWORD *)this + 37) = *((_QWORD *)this + 36);
  *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
  *((_QWORD *)this + 21) = *((_QWORD *)this + 20);
  *((_QWORD *)this + 23) = 0;
  v19 = *((_QWORD *)this + 27);
  v20 = *((_QWORD *)this + 28);
  if ( v20 != v19 )
  {
    do
    {
      v21 = v20 - 32;
      v22 = *(void **)(v20 - 32);
      if ( v22 )
      {
        *(_QWORD *)(v20 - 24) = v22;
        operator delete(v22);
      }
      v20 = v21;
    }
    while ( v19 != v21 );
  }
  *((_QWORD *)this + 28) = v19;
  *((_QWORD *)this + 30) = 0;
}


// Address: 0x218e7a0 | Name: _ZNK4Luau15BytecodeBuilder13writeFunctionERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEj
void __fastcall Luau::BytecodeBuilder::writeFunction(const Luau::BytecodeBuilder *this, std::string *ss_0, uint32_t id)
{
  __int64 v4; // r15
  __int64 v5; // rbp
  __int64 v6; // rbp
  unsigned __int64 v7; // rbp
  const Luau::BytecodeBuilder *v8; // rbp
  __int64 v9; // rcx
  unsigned __int64 v10; // r13
  unsigned int v11; // ebx
  unsigned __int8 v12; // al
  __int64 v13; // rsi
  __int64 v14; // rdi
  const Luau::BytecodeBuilder *v15; // r14
  __int64 v16; // rbp
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned int v19; // ebp
  __int64 v20; // rbx
  __int64 v21; // rbp
  unsigned int *v22; // rbp
  unsigned int *j; // r13
  unsigned int v24; // r14d
  __int64 v25; // rdx
  unsigned int v26; // ebp
  __int64 v27; // rbp
  unsigned int *v28; // r14
  unsigned int *k; // r15
  unsigned int v30; // ebp
  unsigned int v31; // ebp
  __int64 v32; // rax
  __int64 v33; // rbp
  __int64 v34; // rcx
  char v35; // dl
  bool v36; // zf
  unsigned __int64 v37; // rbp
  int *v38; // r14
  int *v39; // r15
  int v40; // r13d
  int v41; // eax
  unsigned int v42; // ebp
  const Luau::BytecodeBuilder *v43; // rbp
  __int64 v44; // rbp
  __int64 v45; // r14
  __int64 m; // r15
  unsigned int v47; // ebp
  unsigned int v48; // ebp
  unsigned int v49; // ebp
  __int64 v50; // rbp
  unsigned int *v51; // r15
  unsigned int *n; // r14
  unsigned int v53; // ebp
  __int64 v54; // [rsp+0h] [rbp-58h] BYREF
  const Luau::BytecodeBuilder *v55; // [rsp+8h] [rbp-50h]
  __int64 i; // [rsp+10h] [rbp-48h]
  __int64 v57; // [rsp+18h] [rbp-40h]
  __int64 v58; // [rsp+20h] [rbp-38h]

  v4 = *(_QWORD *)this;
  v5 = 56LL * id;
  LOBYTE(v54) = *(_BYTE *)(*(_QWORD *)this + v5 + 24);
  std::string::append(ss_0, &v54, 1);
  LOBYTE(v54) = *(_BYTE *)(v4 + v5 + 25);
  std::string::append(ss_0, &v54, 1);
  LOBYTE(v54) = *(_BYTE *)(v4 + v5 + 26);
  std::string::append(ss_0, &v54, 1);
  v58 = v4;
  v57 = v5;
  LOBYTE(v54) = *(_BYTE *)(v4 + v5 + 27);
  std::string::append(ss_0, &v54, 1);
  v6 = *((_QWORD *)this + 5);
  v55 = this;
  v7 = (unsigned __int64)(v6 - *((_QWORD *)this + 4)) >> 2;
  do
  {
    LOBYTE(v54) = v7 & 0x7F | (((unsigned int)v7 > 0x7F) << 7);
    std::string::append(ss_0, &v54, 1);
    LODWORD(v7) = (unsigned int)v7 >> 7;
  }
  while ( (_DWORD)v7 );
  v8 = v55;
  v9 = *((_QWORD *)v55 + 4);
  if ( *((_QWORD *)v55 + 5) != v9 )
  {
    v10 = 0;
    do
    {
      v12 = *(_BYTE *)(v9 + 4 * v10);
      if ( (unsigned __int8)(v12 - 7) > 0x3Bu
        || (v11 = 2, v13 = 0x809400003F02323LL, !_bittest64(&v13, (unsigned __int8)(v12 - 7))) )
      {
        v11 = 1;
      }
      v14 = *((_QWORD *)v8 + 50);
      if ( v14 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 16LL))(v14, v12);
        v9 = *((_QWORD *)v8 + 4);
      }
      LODWORD(v54) = v12 | *(_DWORD *)(v9 + 4 * v10) & 0xFFFFFF00;
      std::string::append(ss_0, &v54, 4);
      if ( v11 < 2 )
      {
        v18 = 1;
      }
      else
      {
        v15 = v8;
        v16 = 4 * v10 + 4;
        i = v11;
        v17 = v11 - 1LL;
        do
        {
          LODWORD(v54) = *(_DWORD *)(*((_QWORD *)v15 + 4) + v16);
          std::string::append(ss_0, &v54, 4);
          v16 += 4;
          --v17;
        }
        while ( v17 );
        v8 = v15;
        v18 = i;
      }
      v10 += v18;
      v9 = *((_QWORD *)v8 + 4);
    }
    while ( v10 < (*((_QWORD *)v8 + 5) - v9) >> 2 );
  }
  v19 = -1431655765 * ((*((_QWORD *)v8 + 11) - *((_QWORD *)v8 + 10)) >> 4);
  do
  {
    LOBYTE(v54) = v19 & 0x7F | ((v19 > 0x7F) << 7);
    std::string::append(ss_0, &v54, 1);
    v19 >>= 7;
  }
  while ( v19 );
  v20 = *((_QWORD *)v55 + 10);
  for ( i = *((_QWORD *)v55 + 11); v20 != i; v20 += 48 )
  {
    switch ( *(_DWORD *)v20 )
    {
      case 0:
        LOBYTE(v54) = 0;
        goto LABEL_31;
      case 1:
        LOBYTE(v54) = 1;
        std::string::append(ss_0, &v54, 1);
        LOBYTE(v54) = *(_BYTE *)(v20 + 4);
LABEL_31:
        v25 = 1;
        goto LABEL_37;
      case 2:
        LOBYTE(v54) = 2;
        std::string::append(ss_0, &v54, 1);
        v54 = *(_QWORD *)(v20 + 8);
        v25 = 8;
        goto LABEL_37;
      case 3:
        LOBYTE(v54) = 3;
        std::string::append(ss_0, &v54, 1);
        v26 = *(_DWORD *)(v20 + 16);
        do
        {
          LOBYTE(v54) = v26 & 0x7F | ((v26 > 0x7F) << 7);
          std::string::append(ss_0, &v54, 1);
          v26 >>= 7;
        }
        while ( v26 );
        continue;
      case 4:
        LOBYTE(v54) = 4;
        std::string::append(ss_0, &v54, 1);
        LODWORD(v54) = *(_DWORD *)(v20 + 20);
        v25 = 4;
LABEL_37:
        std::string::append(ss_0, &v54, v25);
        break;
      case 5:
        LOBYTE(v54) = 5;
        std::string::append(ss_0, &v54, 1);
        v21 = (*(_QWORD *)(v20 + 32) - *(_QWORD *)(v20 + 24)) >> 2;
        do
        {
          LOBYTE(v54) = v21 & 0x7F | (((unsigned int)v21 > 0x7F) << 7);
          std::string::append(ss_0, &v54, 1);
          LODWORD(v21) = (unsigned int)v21 >> 7;
        }
        while ( (_DWORD)v21 );
        v22 = *(unsigned int **)(v20 + 24);
        for ( j = *(unsigned int **)(v20 + 32); v22 != j; ++v22 )
        {
          v24 = *v22;
          do
          {
            LOBYTE(v54) = v24 & 0x7F | ((v24 > 0x7F) << 7);
            std::string::append(ss_0, &v54, 1);
            v24 >>= 7;
          }
          while ( v24 );
        }
        break;
      default:
        continue;
    }
  }
  v27 = (*((_QWORD *)v55 + 14) - *((_QWORD *)v55 + 13)) >> 2;
  do
  {
    LOBYTE(v54) = v27 & 0x7F | (((unsigned int)v27 > 0x7F) << 7);
    std::string::append(ss_0, &v54, 1);
    LODWORD(v27) = (unsigned int)v27 >> 7;
  }
  while ( (_DWORD)v27 );
  v28 = (unsigned int *)*((_QWORD *)v55 + 13);
  for ( k = (unsigned int *)*((_QWORD *)v55 + 14); v28 != k; ++v28 )
  {
    v30 = *v28;
    do
    {
      LOBYTE(v54) = v30 & 0x7F | ((v30 > 0x7F) << 7);
      std::string::append(ss_0, &v54, 1);
      v30 >>= 7;
    }
    while ( v30 );
  }
  v31 = *(_DWORD *)(v58 + v57 + 28);
  do
  {
    LOBYTE(v54) = v31 & 0x7F | ((v31 > 0x7F) << 7);
    std::string::append(ss_0, &v54, 1);
    v31 >>= 7;
  }
  while ( v31 );
  v32 = *((_QWORD *)v55 + 7);
  v33 = *((_QWORD *)v55 + 8);
  if ( v32 == v33 )
    goto LABEL_54;
  v34 = v32 + 4;
  v35 = 1;
  while ( *(_DWORD *)(v34 - 4) )
  {
    v36 = v33 == v34;
    v34 += 4;
    if ( v36 )
      goto LABEL_52;
  }
  v35 = 0;
LABEL_52:
  if ( (v35 & 1) != 0 )
  {
LABEL_54:
    v37 = (unsigned __int64)(v33 - v32) >> 2;
    do
    {
      LOBYTE(v54) = v37 & 0x7F | (((unsigned int)v37 > 0x7F) << 7);
      std::string::append(ss_0, &v54, 1);
      LODWORD(v37) = (unsigned int)v37 >> 7;
    }
    while ( (_DWORD)v37 );
    v38 = (int *)*((_QWORD *)v55 + 7);
    v39 = (int *)*((_QWORD *)v55 + 8);
    if ( v38 != v39 )
    {
      v40 = 0;
      do
      {
        v41 = v40;
        v40 = *v38;
        v42 = *v38 - v41;
        do
        {
          LOBYTE(v54) = v42 & 0x7F | ((v42 > 0x7F) << 7);
          std::string::append(ss_0, &v54, 1);
          v42 >>= 7;
        }
        while ( v42 );
        ++v38;
      }
      while ( v38 != v39 );
    }
  }
  else
  {
    LOBYTE(v54) = 0;
    std::string::append(ss_0, &v54, 1);
  }
  v43 = v55;
  if ( *((_QWORD *)v55 + 36) == *((_QWORD *)v55 + 37) && *((_QWORD *)v55 + 39) == *((_QWORD *)v55 + 40) )
  {
    LOBYTE(v54) = 0;
    std::string::append(ss_0, &v54, 1);
  }
  else
  {
    LOBYTE(v54) = 1;
    std::string::append(ss_0, &v54, 1);
    v44 = (*((_QWORD *)v43 + 37) - *((_QWORD *)v43 + 36)) >> 4;
    do
    {
      LOBYTE(v54) = v44 & 0x7F | (((unsigned int)v44 > 0x7F) << 7);
      std::string::append(ss_0, &v54, 1);
      LODWORD(v44) = (unsigned int)v44 >> 7;
    }
    while ( (_DWORD)v44 );
    v45 = *((_QWORD *)v55 + 36);
    for ( m = *((_QWORD *)v55 + 37); v45 != m; v45 += 16 )
    {
      v47 = *(_DWORD *)v45;
      do
      {
        LOBYTE(v54) = v47 & 0x7F | ((v47 > 0x7F) << 7);
        std::string::append(ss_0, &v54, 1);
        v47 >>= 7;
      }
      while ( v47 );
      v48 = *(_DWORD *)(v45 + 8);
      do
      {
        LOBYTE(v54) = v48 & 0x7F | ((v48 > 0x7F) << 7);
        std::string::append(ss_0, &v54, 1);
        v48 >>= 7;
      }
      while ( v48 );
      v49 = *(_DWORD *)(v45 + 12);
      do
      {
        LOBYTE(v54) = v49 & 0x7F | ((v49 > 0x7F) << 7);
        std::string::append(ss_0, &v54, 1);
        v49 >>= 7;
      }
      while ( v49 );
      LOBYTE(v54) = *(_BYTE *)(v45 + 4);
      std::string::append(ss_0, &v54, 1);
    }
    v50 = (*((_QWORD *)v55 + 40) - *((_QWORD *)v55 + 39)) >> 2;
    do
    {
      LOBYTE(v54) = v50 & 0x7F | (((unsigned int)v50 > 0x7F) << 7);
      std::string::append(ss_0, &v54, 1);
      LODWORD(v50) = (unsigned int)v50 >> 7;
    }
    while ( (_DWORD)v50 );
    v51 = (unsigned int *)*((_QWORD *)v55 + 39);
    for ( n = (unsigned int *)*((_QWORD *)v55 + 40); v51 != n; ++v51 )
    {
      v53 = *v51;
      do
      {
        LOBYTE(v54) = v53 & 0x7F | ((v53 > 0x7F) << 7);
        std::string::append(ss_0, &v54, 1);
        v53 >>= 7;
      }
      while ( v53 );
    }
  }
}


// Address: 0x218efc0 | Name: _ZN4Luau15BytecodeBuilder15setMainFunctionEj
void __fastcall Luau::BytecodeBuilder::setMainFunction(Luau::BytecodeBuilder *this, uint32_t fid)
{
  *((_DWORD *)this + 7) = fid;
}


// Address: 0x218efd0 | Name: _ZN4Luau15BytecodeBuilder11addConstantERKNS0_11ConstantKeyERKNS0_8ConstantE
int32_t __fastcall Luau::BytecodeBuilder::addConstant(
        Luau::BytecodeBuilder *this,
        const Luau::BytecodeBuilder::ConstantKey *key,
        const Luau::BytecodeBuilder::Constant *value)
{
  __int64 v6; // r10
  __int64 v7; // r9
  Luau::BytecodeBuilder::Constant::Type v8; // edx
  int v9; // esi
  uint64_t v10; // r8
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rdi
  unsigned int v16; // r12d
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r9
  uint64_t v19; // r8
  Luau::BytecodeBuilder::Constant::Type type; // r11d
  unsigned __int64 v21; // rbp
  __int64 i; // rdx
  int v23; // eax
  __int64 v24; // r15
  signed __int64 v25; // rdi
  const Luau::BytecodeBuilder::Constant *v26; // rbp
  char *v27; // r13
  const void *v28; // rsi
  signed __int64 v29; // rbp
  struct _Unwind_Exception *v31; // rax
  struct _Unwind_Exception *v32; // rbx
  void *v33; // rdi
  void **v34; // [rsp+0h] [rbp-38h]

  v6 = *((_QWORD *)this + 20);
  v7 = *((_QWORD *)this + 21);
  if ( v6 == v7
    || (v8 = key->type, v9 = *((_DWORD *)this + 48), v10 = key->value, v8 == v9) && v10 == *((_QWORD *)this + 25) )
  {
LABEL_10:
    v16 = -1431655765 * ((*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) >> 4);
    if ( v16 >= (unsigned int)&unk_800000 )
      RBX::throw_runtime_error("Out of constant registers: exceeded limit %d", (unsigned int)&unk_800000);
    v17 = (v7 - v6) >> 3;
    if ( *((_QWORD *)this + 23) >= v17 >> 2 )
    {
      RBX::detail::DenseHashTable<Luau::BytecodeBuilder::ConstantKey,std::pair<Luau::BytecodeBuilder::ConstantKey,int>,RBX::detail::ItemInterfaceMap<Luau::BytecodeBuilder::ConstantKey,int>,boost::hash<Luau::BytecodeBuilder::ConstantKey>,std::equal_to<Luau::BytecodeBuilder::ConstantKey>>::rehash((Luau::BytecodeBuilder *)((char *)this + 160));
      v6 = *((_QWORD *)this + 20);
      v17 = (*((_QWORD *)this + 21) - v6) >> 3;
    }
    v18 = 0xAAAAAAAAAAAAAAABLL * v17 - 1;
    v19 = key->value;
    type = key->type;
    v21 = (unsigned int)v18
        & (1540483477
         * ((1540483477
           * (HIDWORD(v19)
            ^ (1540483477 * type)
            ^ ((1540483477 * ((unsigned int)v19 ^ ((HIDWORD(v19) ^ (unsigned int)(1540483477 * type)) >> 18))) >> 22)))
          ^ ((1540483477
            * ((1540483477 * ((unsigned int)v19 ^ ((HIDWORD(v19) ^ (unsigned int)(1540483477 * type)) >> 18)))
             ^ ((1540483477
               * (HIDWORD(v19)
                ^ (1540483477 * type)
                ^ ((1540483477 * ((unsigned int)v19 ^ ((HIDWORD(v19) ^ (unsigned int)(1540483477 * type)) >> 18))) >> 22))) >> 17))) >> 19)));
    for ( i = 1; ; ++i )
    {
      v23 = *(_DWORD *)(v6 + 24 * v21);
      if ( v23 == *((_DWORD *)this + 48) && *(_QWORD *)(v6 + 24 * v21 + 8) == *((_QWORD *)this + 25) )
        break;
      if ( v23 == type && *(_QWORD *)(v6 + 24 * v21 + 8) == v19 )
        goto LABEL_21;
      v21 = v18 & (i + v21);
    }
    *(Luau::BytecodeBuilder::ConstantKey *)(v6 + 24 * v21) = *key;
    ++*((_QWORD *)this + 23);
LABEL_21:
    *(_DWORD *)(v6 + 24 * v21 + 16) = v16;
    v24 = *((_QWORD *)this + 11);
    if ( v24 == *((_QWORD *)this + 12) )
    {
      std::vector<Luau::BytecodeBuilder::Constant>::__push_back_slow_path<Luau::BytecodeBuilder::Constant const&>(
        (Luau::BytecodeBuilder *)((char *)this + 80),
        value);
    }
    else
    {
      *(_QWORD *)(v24 + 16) = *((_QWORD *)value + 2);
      *(_OWORD *)v24 = *(_OWORD *)value;
      *(_OWORD *)(v24 + 24) = 0;
      *(_QWORD *)(v24 + 40) = 0;
      v25 = *((_QWORD *)value + 4) - *((_QWORD *)value + 3);
      if ( v25 )
      {
        v34 = (void **)(v24 + 24);
        if ( (unsigned __int64)(v25 >> 2) >> 62 )
        {
          std::__vector_base_common<true>::__throw_length_error(v34);
          v32 = v31;
          v33 = *v34;
          if ( *v34 )
          {
            *(_QWORD *)(v24 + 32) = v33;
            operator delete(v33);
          }
          _Unwind_Resume(v32);
        }
        v26 = value;
        v27 = (char *)operator new(v25);
        *(_QWORD *)(v24 + 32) = v27;
        *(_QWORD *)(v24 + 24) = v27;
        *(_QWORD *)(v24 + 40) = &v27[4 * (v25 >> 2)];
        v28 = (const void *)*((_QWORD *)v26 + 3);
        v29 = *((_QWORD *)v26 + 4) - (_QWORD)v28;
        if ( v29 > 0 )
        {
          memcpy(v27, v28, v29);
          *(_QWORD *)(v24 + 32) = &v27[v29];
        }
      }
      *((_QWORD *)this + 11) += 48LL;
    }
  }
  else
  {
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v7 - v6) >> 3) - 1;
    v12 = (unsigned int)v11
        & (1540483477
         * ((1540483477
           * (HIDWORD(v10)
            ^ (1540483477 * v8)
            ^ ((1540483477 * ((unsigned int)v10 ^ ((HIDWORD(v10) ^ (unsigned int)(1540483477 * v8)) >> 18))) >> 22)))
          ^ ((1540483477
            * ((1540483477 * ((unsigned int)v10 ^ ((HIDWORD(v10) ^ (unsigned int)(1540483477 * v8)) >> 18)))
             ^ ((1540483477
               * (HIDWORD(v10)
                ^ (1540483477 * v8)
                ^ ((1540483477 * ((unsigned int)v10 ^ ((HIDWORD(v10) ^ (unsigned int)(1540483477 * v8)) >> 18))) >> 22))) >> 17))) >> 19)));
    v13 = 0;
    while ( 1 )
    {
      v14 = *(_DWORD *)(v6 + 24 * v12);
      if ( v14 == v8 && *(_QWORD *)(v6 + 24 * v12 + 8) == v10 )
        return *(_DWORD *)(v6 + 24 * v12 + 16);
      if ( v14 != v9 || *(_QWORD *)(v6 + 24 * v12 + 8) != *((_QWORD *)this + 25) )
      {
        v15 = v13 + v12 + 1;
        ++v13;
        v12 = v11 & v15;
        if ( v13 <= v11 )
          continue;
      }
      goto LABEL_10;
    }
  }
  return v16;
}


// Address: 0x218f2e0 | Name: _ZN4Luau15BytecodeBuilder19addStringTableEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
unsigned int __fastcall Luau::BytecodeBuilder::addStringTableEntry(
        Luau::BytecodeBuilder *this,
        const std::string *value)
{
  std::unordered_map<std::string,unsigned int>::mapped_type *v2; // rcx
  unsigned int result; // eax

  v2 = std::unordered_map<std::string,unsigned int>::operator[](
         (std::unordered_map<std::string,unsigned int> *)this + 9,
         value);
  result = *v2;
  if ( !*v2 )
  {
    result = *((_DWORD *)this + 96);
    *v2 = result;
  }
  return result;
}


// Address: 0x218f310 | Name: _ZN4Luau15BytecodeBuilder14addConstantNilEv
int32_t __fastcall Luau::BytecodeBuilder::addConstantNil(Luau::BytecodeBuilder *this)
{
  int32_t v1; // ebx
  int v3; // [rsp+0h] [rbp-48h] BYREF
  char v4; // [rsp+4h] [rbp-44h]
  __int128 v5; // [rsp+8h] [rbp-40h]
  void *ptr[2]; // [rsp+18h] [rbp-30h]
  __int64 v7; // [rsp+28h] [rbp-20h]
  Luau::BytecodeBuilder::ConstantKey key; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  v4 = 0;
  *(_OWORD *)ptr = 0;
  v5 = 0;
  v7 = 0;
  key = 0;
  v1 = Luau::BytecodeBuilder::addConstant(this, &key, (const Luau::BytecodeBuilder::Constant *)&v3);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v1;
}


// Address: 0x218f390 | Name: _ZN4Luau15BytecodeBuilder18addConstantBooleanEb
int32_t __fastcall Luau::BytecodeBuilder::addConstantBoolean(Luau::BytecodeBuilder *this, bool value)
{
  int32_t v2; // ebx
  int v4; // [rsp+0h] [rbp-48h] BYREF
  bool v5; // [rsp+4h] [rbp-44h]
  __int128 v6; // [rsp+8h] [rbp-40h]
  void *ptr[2]; // [rsp+18h] [rbp-30h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  Luau::BytecodeBuilder::ConstantKey key; // [rsp+30h] [rbp-18h] BYREF

  v4 = 1;
  *(_OWORD *)ptr = 0;
  v6 = 0;
  v8 = 0;
  v5 = value;
  key.type = Luau::BytecodeBuilder::Constant::Type::Type_Boolean;
  key.value = value;
  v2 = Luau::BytecodeBuilder::addConstant(this, &key, (const Luau::BytecodeBuilder::Constant *)&v4);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v2;
}


// Address: 0x218f410 | Name: _ZN4Luau15BytecodeBuilder17addConstantNumberEd
__int64 __fastcall Luau::BytecodeBuilder::addConstantNumber(Luau::BytecodeBuilder *this, double a2, double value)
{
  unsigned int v3; // ebx
  int v5; // [rsp+0h] [rbp-48h] BYREF
  char v6; // [rsp+4h] [rbp-44h]
  double v7; // [rsp+8h] [rbp-40h]
  void *ptr[2]; // [rsp+10h] [rbp-38h]
  __int128 v9; // [rsp+20h] [rbp-28h]
  Luau::BytecodeBuilder::ConstantKey key; // [rsp+30h] [rbp-18h] BYREF

  v5 = 2;
  v6 = 0;
  v9 = 0;
  *(_OWORD *)ptr = 0;
  v7 = a2;
  *(_QWORD *)&key.type = 2;
  *(double *)&key.value = a2;
  v3 = Luau::BytecodeBuilder::addConstant(this, &key, (const Luau::BytecodeBuilder::Constant *)&v5);
  if ( ptr[1] )
  {
    *(void **)&v9 = ptr[1];
    operator delete(ptr[1]);
  }
  return v3;
}


// Address: 0x218f490 | Name: _ZN4Luau15BytecodeBuilder17addConstantStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int32_t __fastcall Luau::BytecodeBuilder::addConstantString(Luau::BytecodeBuilder *this, const std::string *value)
{
  std::unordered_map<std::string,unsigned int>::mapped_type *v2; // rax
  std::unordered_map<std::string,unsigned int>::mapped_type v3; // ecx
  int32_t v4; // ebx
  int v6; // [rsp+0h] [rbp-48h] BYREF
  char v7; // [rsp+4h] [rbp-44h]
  __int128 v8; // [rsp+8h] [rbp-40h]
  void *ptr[2]; // [rsp+18h] [rbp-30h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  Luau::BytecodeBuilder::ConstantKey key; // [rsp+30h] [rbp-18h] BYREF

  v2 = std::unordered_map<std::string,unsigned int>::operator[](
         (std::unordered_map<std::string,unsigned int> *)this + 9,
         value);
  v3 = *v2;
  if ( !*v2 )
  {
    v3 = *((_DWORD *)this + 96);
    *v2 = v3;
  }
  v6 = 3;
  v7 = 0;
  v8 = 0;
  *(_OWORD *)ptr = 0;
  v10 = 0;
  DWORD2(v8) = v3;
  key.type = Luau::BytecodeBuilder::Constant::Type::Type_String;
  key.value = v3;
  v4 = Luau::BytecodeBuilder::addConstant(this, &key, (const Luau::BytecodeBuilder::Constant *)&v6);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v4;
}


// Address: 0x218f540 | Name: _ZN4Luau15BytecodeBuilder9addImportEj
int32_t __fastcall Luau::BytecodeBuilder::addImport(Luau::BytecodeBuilder *this, uint32_t iid)
{
  int32_t v2; // ebx
  int v4; // [rsp+0h] [rbp-48h] BYREF
  char v5; // [rsp+4h] [rbp-44h]
  __int128 v6; // [rsp+8h] [rbp-40h]
  void *ptr[2]; // [rsp+18h] [rbp-30h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  Luau::BytecodeBuilder::ConstantKey key; // [rsp+30h] [rbp-18h] BYREF

  v4 = 4;
  v5 = 0;
  v6 = 0;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  HIDWORD(v6) = iid;
  key.type = Luau::BytecodeBuilder::Constant::Type::Type_Import;
  key.value = iid;
  v2 = Luau::BytecodeBuilder::addConstant(this, &key, (const Luau::BytecodeBuilder::Constant *)&v4);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v2;
}


// Address: 0x218f5d0 | Name: _ZN4Luau15BytecodeBuilder16addConstantTableERKNSt3__16vectorIiNS1_9allocatorIiEEEE
int32_t __fastcall Luau::BytecodeBuilder::addConstantTable(Luau::BytecodeBuilder *this, const std::vector<int> *keys)
{
  RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int> >,std::equal_to<std::vector<int> > > *v3; // r15
  const std::pair<std::vector<int>,int> *v4; // rax
  unsigned int v5; // r14d
  __int64 v6; // r13
  void *v7; // rbp
  signed __int64 v8; // rdi
  void **v9; // r12
  char *v10; // r15
  signed __int64 v11; // r12
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  void *v15; // rdi
  _BYTE v16[24]; // [rsp+8h] [rbp-60h] BYREF
  void *src[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-38h]

  v3 = (Luau::BytecodeBuilder *)((char *)this + 216);
  v4 = RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::find(
         (Luau::BytecodeBuilder *)((char *)this + 216),
         keys);
  if ( v4 )
    return *((_DWORD *)v4 + 6);
  v5 = -1431655765 * ((*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) >> 4);
  if ( v5 >= (unsigned int)&unk_800000 )
    RBX::throw_runtime_error("Out of constant registers: exceeded limit %d", (unsigned int)&unk_800000);
  *(_DWORD *)v16 = 5;
  v16[4] = 0;
  *(_OWORD *)src = 0;
  *(_OWORD *)&v16[8] = 0;
  v18 = 0;
  if ( src != (void **)keys )
    std::vector<int>::assign<int *>((std::vector<int> *)src, *(int **)keys, *((int **)keys + 1));
  if ( *((_QWORD *)this + 30) >= (unsigned __int64)(3 * ((__int64)(*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 5)) >> 2 )
    RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::rehash(v3);
  *((_DWORD *)RBX::detail::DenseHashTable<std::vector<int>,std::pair<std::vector<int>,int>,RBX::detail::ItemInterfaceMap<std::vector<int>,int>,boost::hash<std::vector<int>>,std::equal_to<std::vector<int>>>::insert_unsafe(
                v3,
                keys)
  + 6) = v5;
  v6 = *((_QWORD *)this + 11);
  if ( v6 == *((_QWORD *)this + 12) )
  {
    std::vector<Luau::BytecodeBuilder::Constant>::__push_back_slow_path<Luau::BytecodeBuilder::Constant const&>(
      (Luau::BytecodeBuilder *)((char *)this + 80),
      (const Luau::BytecodeBuilder::Constant *)v16);
    v7 = src[0];
    if ( !src[0] )
      return v5;
    goto LABEL_14;
  }
  *(_QWORD *)(v6 + 16) = *(_QWORD *)&v16[16];
  *(_OWORD *)v6 = *(_OWORD *)v16;
  *(_OWORD *)(v6 + 24) = 0;
  *(_QWORD *)(v6 + 40) = 0;
  v7 = src[0];
  v8 = (char *)src[1] - (char *)src[0];
  if ( src[1] != src[0] )
  {
    v9 = (void **)(v6 + 24);
    if ( (unsigned __int64)(v8 >> 2) >> 62 )
    {
      std::__vector_base_common<true>::__throw_length_error(v6 + 24);
      v14 = v13;
      v15 = *v9;
      if ( *v9 )
      {
        *(_QWORD *)(v6 + 32) = v15;
        operator delete(v15);
      }
      if ( src[0] )
      {
        src[1] = src[0];
        operator delete(src[0]);
      }
      _Unwind_Resume(v14);
    }
    v10 = (char *)operator new(v8);
    *(_QWORD *)(v6 + 32) = v10;
    *(_QWORD *)(v6 + 24) = v10;
    *(_QWORD *)(v6 + 40) = &v10[4 * (v8 >> 2)];
    v7 = src[0];
    v11 = (char *)src[1] - (char *)src[0];
    if ( (char *)src[1] - (char *)src[0] > 0 )
    {
      memcpy(v10, src[0], (char *)src[1] - (char *)src[0]);
      *(_QWORD *)(v6 + 32) = &v10[v11];
    }
  }
  *((_QWORD *)this + 11) += 48LL;
  if ( v7 )
  {
LABEL_14:
    src[1] = v7;
    operator delete(v7);
  }
  return v5;
}


// Address: 0x218f7d0 | Name: _ZN4Luau15BytecodeBuilder16addChildFunctionEj
int16_t __fastcall Luau::BytecodeBuilder::addChildFunction(Luau::BytecodeBuilder *this, uint32_t fid)
{
  uint32_t *v2; // rax
  __int64 v3; // rbx
  unsigned int __x[3]; // [rsp+Ch] [rbp-Ch] BYREF

  __x[0] = fid;
  v2 = (uint32_t *)*((_QWORD *)this + 14);
  v3 = ((__int64)v2 - *((_QWORD *)this + 13)) >> 2;
  if ( (unsigned int)v3 >= 0x8000 )
    RBX::throw_runtime_error("Out of closure registers: exceeded limit %d", 0x8000);
  if ( *((uint32_t **)this + 15) == v2 )
  {
    std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 104),
      __x);
  }
  else
  {
    *v2 = fid;
    *((_QWORD *)this + 14) = v2 + 1;
  }
  return v3;
}


// Address: 0x218f830 | Name: _ZN4Luau15BytecodeBuilder7emitABCE10LuauOpcodehhh
void __fastcall Luau::BytecodeBuilder::emitABC(
        Luau::BytecodeBuilder *this,
        LuauOpcode op,
        uint8_t a,
        uint8_t b,
        uint8_t c)
{
  unsigned int v5; // r8d
  unsigned int *v6; // rax
  _DWORD *v7; // rax
  unsigned int __x[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v5 = op | (a << 8) | (b << 16) | (c << 24);
  __x[0] = v5;
  v6 = (unsigned int *)*((_QWORD *)this + 5);
  if ( v6 == *((unsigned int **)this + 6) )
  {
    std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 32),
      __x);
  }
  else
  {
    *v6 = v5;
    *((_QWORD *)this + 5) = v6 + 1;
  }
  v7 = (_DWORD *)*((_QWORD *)this + 8);
  if ( v7 == *((_DWORD **)this + 9) )
  {
    std::vector<int>::__push_back_slow_path<int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 56),
      (const int *)this + 70);
  }
  else
  {
    *v7 = *((_DWORD *)this + 70);
    *((_QWORD *)this + 8) = v7 + 1;
  }
}


// Address: 0x218f8b0 | Name: _ZN4Luau15BytecodeBuilder6emitADE10LuauOpcodehs
void __fastcall Luau::BytecodeBuilder::emitAD(Luau::BytecodeBuilder *this, LuauOpcode op, uint8_t a, int16_t d)
{
  unsigned int v4; // ecx
  unsigned int *v5; // rax
  _DWORD *v6; // rax
  unsigned int __x[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v4 = op | (a << 8) | (d << 16);
  __x[0] = v4;
  v5 = (unsigned int *)*((_QWORD *)this + 5);
  if ( v5 == *((unsigned int **)this + 6) )
  {
    std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 32),
      __x);
  }
  else
  {
    *v5 = v4;
    *((_QWORD *)this + 5) = v5 + 1;
  }
  v6 = (_DWORD *)*((_QWORD *)this + 8);
  if ( v6 == *((_DWORD **)this + 9) )
  {
    std::vector<int>::__push_back_slow_path<int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 56),
      (const int *)this + 70);
  }
  else
  {
    *v6 = *((_DWORD *)this + 70);
    *((_QWORD *)this + 8) = v6 + 1;
  }
}


// Address: 0x218f920 | Name: _ZN4Luau15BytecodeBuilder5emitEE10LuauOpcodei
void __fastcall Luau::BytecodeBuilder::emitE(Luau::BytecodeBuilder *this, LuauOpcode op, int32_t e)
{
  unsigned int v3; // edx
  unsigned int *v4; // rax
  _DWORD *v5; // rax
  unsigned int __x[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v3 = op | (e << 8);
  __x[0] = v3;
  v4 = (unsigned int *)*((_QWORD *)this + 5);
  if ( v4 == *((unsigned int **)this + 6) )
  {
    std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 32),
      __x);
  }
  else
  {
    *v4 = v3;
    *((_QWORD *)this + 5) = v4 + 1;
  }
  v5 = (_DWORD *)*((_QWORD *)this + 8);
  if ( v5 == *((_DWORD **)this + 9) )
  {
    std::vector<int>::__push_back_slow_path<int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 56),
      (const int *)this + 70);
  }
  else
  {
    *v5 = *((_DWORD *)this + 70);
    *((_QWORD *)this + 8) = v5 + 1;
  }
}


// Address: 0x218f990 | Name: _ZN4Luau15BytecodeBuilder7emitAuxEj
void __fastcall Luau::BytecodeBuilder::emitAux(Luau::BytecodeBuilder *this, uint32_t aux)
{
  uint32_t *v2; // rax
  _DWORD *v3; // rax
  unsigned int __x[3]; // [rsp+Ch] [rbp-Ch] BYREF

  __x[0] = aux;
  v2 = (uint32_t *)*((_QWORD *)this + 5);
  if ( v2 == *((uint32_t **)this + 6) )
  {
    std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 32),
      __x);
  }
  else
  {
    *v2 = aux;
    *((_QWORD *)this + 5) = v2 + 1;
  }
  v3 = (_DWORD *)*((_QWORD *)this + 8);
  if ( v3 == *((_DWORD **)this + 9) )
  {
    std::vector<int>::__push_back_slow_path<int const&>(
      (Luau::BytecodeBuilder *)((char *)this + 56),
      (const int *)this + 70);
  }
  else
  {
    *v3 = *((_DWORD *)this + 70);
    *((_QWORD *)this + 8) = v3 + 1;
  }
}


// Address: 0x218fa10 | Name: _ZN4Luau15BytecodeBuilder10patchJumpDEmm
void __fastcall Luau::BytecodeBuilder::patchJumpD(Luau::BytecodeBuilder *this, size_t jumpLabel, size_t targetLabel)
{
  Luau::BytecodeBuilder::Jump v3; // rax
  int v4; // ecx
  unsigned int v5; // eax
  Luau::BytecodeBuilder::Jump *v6; // rax
  Luau::BytecodeBuilder::Jump v7; // [rsp+0h] [rbp-8h] BYREF

  v7 = v3;
  v4 = targetLabel + ~(_DWORD)jumpLabel;
  if ( (__int16)(targetLabel + ~(_WORD)jumpLabel) == v4 )
  {
    *(_DWORD *)(*((_QWORD *)this + 4) + 4 * jumpLabel) |= v4 << 16;
  }
  else
  {
    v5 = -v4;
    if ( -v4 < 1 )
      v5 = targetLabel + ~(_DWORD)jumpLabel;
    if ( v5 > (unsigned int)&unk_7FFFFF )
      RBX::throw_runtime_error("Jump distance is too large: %d", v4);
    *((_BYTE *)this + 152) = 1;
  }
  v7.source = jumpLabel;
  v7.target = targetLabel;
  v6 = (Luau::BytecodeBuilder::Jump *)*((_QWORD *)this + 17);
  if ( (unsigned __int64)v6 >= *((_QWORD *)this + 18) )
  {
    std::vector<Luau::BytecodeBuilder::Jump>::__push_back_slow_path<Luau::BytecodeBuilder::Jump>(
      (Luau::BytecodeBuilder *)((char *)this + 128),
      &v7);
  }
  else
  {
    *v6 = v7;
    *((_QWORD *)this + 17) += 8LL;
  }
}


// Address: 0x218fa90 | Name: _ZN4Luau15BytecodeBuilder10patchSkipCEmm
void __fastcall Luau::BytecodeBuilder::patchSkipC(Luau::BytecodeBuilder *this, size_t jumpLabel, size_t targetLabel)
{
  unsigned int v4; // esi

  v4 = targetLabel + ~(_DWORD)jumpLabel;
  if ( v4 >= 0x100 )
    RBX::throw_runtime_error("Skip distance is too large: %d", v4);
  *(_DWORD *)(*((_QWORD *)this + 4) + 4 * jumpLabel) |= v4 << 24;
}


// Address: 0x218fac0 | Name: _ZN4Luau15BytecodeBuilder20setDebugFunctionNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall Luau::BytecodeBuilder::setDebugFunctionName(Luau::BytecodeBuilder *this, const std::string *name)
{
  std::unordered_map<std::string,unsigned int>::mapped_type *v2; // rax
  std::unordered_map<std::string,unsigned int>::mapped_type v3; // ecx

  v2 = std::unordered_map<std::string,unsigned int>::operator[](
         (std::unordered_map<std::string,unsigned int> *)this + 9,
         name);
  v3 = *v2;
  if ( !*v2 )
  {
    v3 = *((_DWORD *)this + 96);
    *v2 = v3;
  }
  *(_DWORD *)(*(_QWORD *)this + 56LL * *((unsigned int *)this + 6) + 28) = v3;
}


// Address: 0x218faf0 | Name: _ZN4Luau15BytecodeBuilder12setDebugLineEi
void __fastcall Luau::BytecodeBuilder::setDebugLine(Luau::BytecodeBuilder *this, int line)
{
  *((_DWORD *)this + 70) = line;
}


// Address: 0x218fb00 | Name: _ZN4Luau15BytecodeBuilder14pushDebugLocalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEhjj
void __fastcall Luau::BytecodeBuilder::pushDebugLocal(
        Luau::BytecodeBuilder *this,
        const std::string *name,
        uint8_t reg,
        uint32_t startpc,
        uint32_t endpc)
{
  std::unordered_map<std::string,unsigned int>::mapped_type *v8; // rax
  unsigned int v9; // ecx
  Luau::BytecodeBuilder::DebugLocal *v10; // rax
  Luau::BytecodeBuilder::DebugLocal __x; // [rsp+8h] [rbp-30h] BYREF

  v8 = std::unordered_map<std::string,unsigned int>::operator[](
         (std::unordered_map<std::string,unsigned int> *)this + 9,
         name);
  v9 = *v8;
  if ( !*v8 )
  {
    v9 = *((_DWORD *)this + 96);
    *v8 = v9;
  }
  __x.name = v9;
  __x.reg = reg;
  __x.startpc = startpc;
  __x.endpc = endpc;
  v10 = (Luau::BytecodeBuilder::DebugLocal *)*((_QWORD *)this + 37);
  if ( v10 == *((Luau::BytecodeBuilder::DebugLocal **)this + 38) )
  {
    std::vector<Luau::BytecodeBuilder::DebugLocal>::__push_back_slow_path<Luau::BytecodeBuilder::DebugLocal const&>(
      (Luau::BytecodeBuilder *)((char *)this + 288),
      &__x);
  }
  else
  {
    *v10 = __x;
    *((_QWORD *)this + 37) += 16LL;
  }
}


// Address: 0x218fb90 | Name: _ZN4Luau15BytecodeBuilder14pushDebugUpvalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall Luau::BytecodeBuilder::pushDebugUpval(Luau::BytecodeBuilder *this, const std::string *name)
{
  std::unordered_map<std::string,unsigned int>::mapped_type *v2; // rax
  unsigned int v3; // ecx
  unsigned int *v4; // rax
  Luau::BytecodeBuilder::DebugUpval __x; // [rsp+8h] [rbp-10h] BYREF

  v2 = std::unordered_map<std::string,unsigned int>::operator[](
         (std::unordered_map<std::string,unsigned int> *)this + 9,
         name);
  v3 = *v2;
  if ( !*v2 )
  {
    v3 = *((_DWORD *)this + 96);
    *v2 = v3;
  }
  __x.name = v3;
  v4 = (unsigned int *)*((_QWORD *)this + 40);
  if ( v4 == *((unsigned int **)this + 41) )
  {
    std::vector<Luau::BytecodeBuilder::DebugUpval>::__push_back_slow_path<Luau::BytecodeBuilder::DebugUpval const&>(
      (Luau::BytecodeBuilder *)((char *)this + 312),
      &__x);
  }
  else
  {
    *v4 = v3;
    *((_QWORD *)this + 40) = v4 + 1;
  }
}


// Address: 0x218fc00 | Name: _ZNK4Luau15BytecodeBuilder11getBytecodeEv
Luau::BytecodeBuilder *__fastcall Luau::BytecodeBuilder::getBytecode(Luau::BytecodeBuilder *this, unsigned int *a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebp
  unsigned __int8 *v5; // rax
  unsigned __int8 *v6; // r15
  unsigned __int64 v7; // rdx
  unsigned __int8 *v8; // rbp
  unsigned __int8 *v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned int v11; // ebp
  _WORD v13[17]; // [rsp+0h] [rbp-22h] BYREF

  v13[0] = HIWORD(v2);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::string::push_back(this, 1);
  Luau::BytecodeBuilder::writeStringTable((const Luau::BytecodeBuilder *)a2, this);
  v4 = -1227133513 * ((*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 3);
  do
  {
    LOBYTE(v13[0]) = v4 & 0x7F | ((v4 > 0x7F) << 7);
    std::string::append(this, v13, 1);
    v4 >>= 7;
  }
  while ( v4 );
  v5 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)*((_QWORD *)a2 + 1);
  if ( *(unsigned __int8 **)a2 != v6 )
  {
    do
    {
      v7 = *v5;
      v8 = v5 + 1;
      if ( (v7 & 1) != 0 )
      {
        v9 = (unsigned __int8 *)*((_QWORD *)v5 + 2);
        v10 = *((_QWORD *)v5 + 1);
      }
      else
      {
        v10 = v7 >> 1;
        v9 = v5 + 1;
      }
      std::string::append(this, v9, v10);
      v5 = v8 + 55;
    }
    while ( v8 + 55 != v6 );
  }
  v11 = a2[7];
  do
  {
    HIBYTE(v13[0]) = v11 & 0x7F | ((v11 > 0x7F) << 7);
    std::string::append(this, (char *)v13 + 1, 1);
    v11 >>= 7;
  }
  while ( v11 );
  return this;
}


// Address: 0x218fd40 | Name: _ZNK4Luau15BytecodeBuilder16writeStringTableERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall Luau::BytecodeBuilder::writeStringTable(const Luau::BytecodeBuilder *this, std::string *ss_0)
{
  unsigned __int64 v3; // r12
  char *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rsi
  char *v7; // rbx
  __int64 **v8; // rcx
  __int64 *i; // rax
  unsigned __int64 v10; // rbx
  unsigned __int8 **v11; // r14
  unsigned __int8 **v12; // r12
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  _QWORD *v15; // rsi
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  char *v18; // rsi
  struct _Unwind_Exception *v19; // rax
  struct _Unwind_Exception *v20; // rbx
  char v21; // [rsp+Fh] [rbp-49h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-48h] BYREF
  char *v23; // [rsp+20h] [rbp-38h]

  v3 = *((_QWORD *)this + 48);
  *(_OWORD *)ptr = 0;
  v23 = 0;
  if ( !v3 )
  {
    v4 = 0;
    v7 = 0;
    goto LABEL_11;
  }
  if ( v3 >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v20 = v19;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    _Unwind_Resume(v20);
  }
  v4 = (char *)operator new(8 * v3);
  ptr[1] = v4;
  ptr[0] = v4;
  v23 = &v4[8 * v3];
  v5 = v3 - 1;
  if ( (v3 & 3) == 0 )
  {
    v7 = v4;
    if ( v5 < 3 )
      goto LABEL_11;
    goto LABEL_10;
  }
  v6 = 0;
  v7 = v4;
  do
  {
    *(_QWORD *)v7 = 0;
    v7 = (char *)ptr[1] + 8;
    ptr[1] = (char *)ptr[1] + 8;
    ++v6;
  }
  while ( (v3 & 3) != v6 );
  v3 -= v6;
  if ( v5 >= 3 )
  {
    do
    {
LABEL_10:
      *(_QWORD *)v7 = 0;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = 0;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = 0;
      ptr[1] = (char *)ptr[1] + 8;
      *(_QWORD *)ptr[1] = 0;
      v7 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v3 -= 4LL;
    }
    while ( v3 );
  }
LABEL_11:
  v8 = (__int64 **)*((_QWORD *)this + 47);
  if ( v8 )
  {
    *(_QWORD *)&v4[8 * (*((_DWORD *)v8 + 10) - 1)] = v8 + 2;
    for ( i = *v8; i; i = (__int64 *)*i )
      *((_QWORD *)ptr[0] + (unsigned int)(*((_DWORD *)i + 10) - 1)) = i + 2;
    v4 = (char *)ptr[0];
    v7 = (char *)ptr[1];
  }
  v10 = (unsigned __int64)(v7 - v4) >> 3;
  do
  {
    v21 = v10 & 0x7F | (((unsigned int)v10 > 0x7F) << 7);
    std::string::append(ss_0, &v21, 1);
    LODWORD(v10) = (unsigned int)v10 >> 7;
  }
  while ( (_DWORD)v10 );
  v11 = (unsigned __int8 **)ptr[0];
  v12 = (unsigned __int8 **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      v13 = **v11;
      if ( (v13 & 1) != 0 )
        v14 = *((_QWORD *)*v11 + 1);
      else
        v14 = v13 >> 1;
      do
      {
        v21 = v14 & 0x7F | (((unsigned int)v14 > 0x7F) << 7);
        std::string::append(ss_0, &v21, 1);
        LODWORD(v14) = (unsigned int)v14 >> 7;
      }
      while ( (_DWORD)v14 );
      v15 = *v11;
      v16 = **v11;
      if ( (v16 & 1) != 0 )
      {
        v17 = v15[1];
        v18 = (char *)v15[2];
      }
      else
      {
        v18 = (char *)v15 + 1;
        v17 = v16 >> 1;
      }
      std::string::append(ss_0, v18, v17);
      ++v11;
    }
    while ( v11 != v12 );
    v11 = (unsigned __int8 **)ptr[0];
  }
  if ( v11 )
  {
    ptr[1] = v11;
    operator delete(v11);
  }
}


// Address: 0x218ffe0 | Name: _ZN4Luau15BytecodeBuilder11getImportIdEi
uint32_t __fastcall Luau::BytecodeBuilder::getImportId(int32_t id0)
{
  return (id0 << 20) | 0x40000000;
}


// Address: 0x218fff0 | Name: _ZN4Luau15BytecodeBuilder11getImportIdEii
uint32_t __fastcall Luau::BytecodeBuilder::getImportId(int32_t id0, int32_t id1)
{
  return (id0 << 20) | (id1 << 10) | 0x80000000;
}


// Address: 0x2190010 | Name: _ZN4Luau15BytecodeBuilder11getImportIdEiii
uint32_t __fastcall Luau::BytecodeBuilder::getImportId(int32_t id0, int32_t id1, int32_t id2)
{
  return id2 | (id0 << 20) | (id1 << 10) | 0xC0000000;
}


// Address: 0x2190030 | Name: _ZN4Luau15BytecodeBuilder13getStringHashEPKc
uint32_t __fastcall Luau::BytecodeBuilder::getStringHash(const char *key)
{
  size_t v1; // rax
  size_t v2; // rcx
  size_t v3; // rsi

  v1 = strlen(key);
  v2 = v1 >> 5;
  if ( v1 > v1 >> 5 )
  {
    v3 = v1;
    do
    {
      LODWORD(v1) = (32 * v1 + ((unsigned int)v1 >> 2) + (unsigned __int8)key[v3 - 1]) ^ v1;
      v3 += ~v2;
    }
    while ( v3 > v2 );
  }
  return v1;
}


// Address: 0x2190090 | Name: _ZN4Luau15BytecodeBuilder9foldJumpsEv
void __fastcall Luau::BytecodeBuilder::foldJumps(Luau::BytecodeBuilder *this)
{
  unsigned int *v1; // rax
  unsigned int *v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r10
  int v5; // r9d
  __int64 i; // rdi
  unsigned int v7; // esi
  int v8; // esi

  if ( !*((_BYTE *)this + 152) )
  {
    v1 = (unsigned int *)*((_QWORD *)this + 16);
    v2 = (unsigned int *)*((_QWORD *)this + 17);
    if ( v1 != v2 )
    {
      v3 = *((_QWORD *)this + 4);
      while ( 1 )
      {
        v4 = *v1;
        v5 = *(_DWORD *)(v3 + 4 * v4);
        for ( i = (unsigned int)(v4 + (v5 >> 16) + 1); ; i = (unsigned int)i + HIWORD(v7) + 1 )
        {
          v7 = *(_DWORD *)(v3 + 4 * i);
          if ( (v7 & 0x800000FF) != 0x17 )
            break;
        }
        if ( (unsigned __int8)v5 == 23 && (unsigned __int8)v7 == 22 )
          goto LABEL_11;
        v8 = i + ~(_DWORD)v4;
        if ( (__int16)(i + ~(_WORD)v4) == v8 )
          break;
LABEL_12:
        v1[1] = i;
        v1 += 2;
        if ( v1 == v2 )
          return;
      }
      v7 = (unsigned __int16)v5 | (v8 << 16);
LABEL_11:
      *(_DWORD *)(v3 + 4 * v4) = v7;
      goto LABEL_12;
    }
  }
}


// Address: 0x2190140 | Name: _ZN4Luau15BytecodeBuilder11expandJumpsEv
void __fastcall Luau::BytecodeBuilder::expandJumps(Luau::BytecodeBuilder *this)
{
  struct {_BYTE gap0;} *v1; // rdx
  signed __int64 v3; // rbx
  std::vector<unsigned int>::size_type v4; // r14
  __int128 v5; // xmm0
  _DWORD *v6; // r10
  _DWORD *v7; // rdi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r12
  unsigned int v10; // ebp
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  _DWORD *v18; // rax
  const int *v19; // rsi
  char *v20; // rax
  int *v21; // rcx
  int *v22; // rax
  unsigned __int8 v23; // bl
  __int64 v24; // rcx
  unsigned int i; // r14d
  unsigned int *v26; // rax
  const unsigned int *v27; // rsi
  const int *v28; // rbx
  char *v29; // rax
  unsigned int *v30; // rbp
  unsigned int *v31; // r8
  _DWORD *v32; // r9
  __int64 v33; // r11
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rax
  int v37; // edx
  unsigned int *v38; // rbx
  unsigned int v39; // eax
  __int128 v40; // xmm0
  __int64 v41; // rax
  __m128i v42; // xmm1
  int *v43; // rax
  struct _Unwind_Exception *v44; // rax
  struct _Unwind_Exception *v45; // rbx
  _BYTE ptr[24]; // [rsp+0h] [rbp-98h] BYREF
  unsigned int __x; // [rsp+1Ch] [rbp-7Ch] BYREF
  void *v48[2]; // [rsp+20h] [rbp-78h] BYREF
  int *v49; // [rsp+30h] [rbp-68h]
  void *v50[2]; // [rsp+40h] [rbp-58h] BYREF
  char *v51; // [rsp+50h] [rbp-48h]
  unsigned __int64 v52; // [rsp+60h] [rbp-38h]

  if ( *((_BYTE *)this + 152) )
  {
    std::__sort<Luau::BytecodeBuilder::expandJumps(void)::$_0 &,Luau::BytecodeBuilder::Jump *>(
      *((Luau::BytecodeBuilder::Jump **)this + 16),
      *((Luau::BytecodeBuilder::Jump **)this + 17),
      v1);
    v3 = *((_QWORD *)this + 5) - *((_QWORD *)this + 4);
    v4 = v3 >> 2;
    v5 = 0;
    *(_OWORD *)v50 = 0;
    v51 = 0;
    if ( v3 )
    {
      if ( v4 >> 62 )
      {
        std::__vector_base_common<true>::__throw_length_error(v50);
        v45 = v44;
        if ( v50[0] )
        {
          v50[1] = v50[0];
          operator delete(v50[0]);
        }
        _Unwind_Resume(v45);
      }
      v50[0] = operator new(v3);
      v51 = (char *)v50[0] + 4 * v4;
      memset(v50[0], 0, v3);
      v50[1] = v51;
      v5 = 0;
    }
    *(_OWORD *)ptr = v5;
    *(_QWORD *)&ptr[16] = 0;
    *(_OWORD *)v48 = v5;
    v49 = 0;
    std::vector<unsigned int>::reserve((std::vector<unsigned int> *)ptr, v4);
    std::vector<int>::reserve((std::vector<int> *)v48, (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 2);
    v6 = (_DWORD *)*((_QWORD *)this + 5);
    v7 = v6;
    if ( v6 != *((_DWORD **)this + 4) )
    {
      v8 = 0;
      v7 = (_DWORD *)*((_QWORD *)this + 4);
      v9 = 0;
      do
      {
        v11 = v7[v9];
        v12 = *((_QWORD *)this + 16);
        if ( v8 >= (*((_QWORD *)this + 17) - v12) >> 3 )
          goto LABEL_25;
        v13 = *(unsigned int *)(v12 + 8 * v8);
        if ( v9 != v13 )
          goto LABEL_25;
        v14 = *(_DWORD *)(v12 + 8 * v8 + 4) + ~(_DWORD)v13;
        v15 = -v14;
        if ( -v14 < 1 )
          v15 = v14;
        if ( v15 >= 0x2AAB )
        {
          __x = 65559;
          v16 = *(_QWORD *)&ptr[8];
          v17 = *(_QWORD *)&ptr[16];
          if ( *(_QWORD *)&ptr[8] >= *(_QWORD *)&ptr[16] )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>((std::vector<unsigned int> *)ptr, &__x);
            v18 = *(_DWORD **)&ptr[8];
            v17 = *(_QWORD *)&ptr[16];
          }
          else
          {
            **(_DWORD **)&ptr[8] = 65559;
            v18 = (_DWORD *)(v16 + 4);
            *(_QWORD *)&ptr[8] = v18;
          }
          __x = 67;
          if ( (unsigned __int64)v18 >= v17 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>((std::vector<unsigned int> *)ptr, &__x);
          }
          else
          {
            *v18 = 67;
            *(_QWORD *)&ptr[8] = v18 + 1;
          }
          v19 = (const int *)(4 * v9 + *((_QWORD *)this + 7));
          v20 = (char *)v48[1];
          v21 = v49;
          if ( v48[1] == v49 )
          {
            std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)v48, v19);
            v22 = (int *)v48[1];
            v19 = (const int *)(*((_QWORD *)this + 7) + 4 * v9);
            if ( v48[1] == v49 )
            {
LABEL_23:
              std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)v48, v19);
              goto LABEL_24;
            }
          }
          else
          {
            *(_DWORD *)v48[1] = *v19;
            v22 = (int *)(v20 + 4);
            v48[1] = v22;
            if ( v22 == v21 )
              goto LABEL_23;
          }
          *v22 = *v19;
          v48[1] = v22 + 1;
        }
LABEL_24:
        ++v8;
LABEL_25:
        v52 = v8;
        v23 = v11 - 7;
        if ( v23 > 0x3Bu || (v10 = 2, v24 = 0x809400003F02323LL, !_bittest64(&v24, v23)) )
          v10 = 1;
        for ( i = 0; i < v10; ++i )
        {
          v26 = *(unsigned int **)&ptr[8];
          *((_DWORD *)v50[0] + v9) = (*(_QWORD *)&ptr[8] - *(_QWORD *)ptr) >> 2;
          v27 = (const unsigned int *)(4 * v9 + *((_QWORD *)this + 4));
          if ( *(unsigned int **)&ptr[16] == v26 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>((std::vector<unsigned int> *)ptr, v27);
          }
          else
          {
            *v26 = *v27;
            *(_QWORD *)&ptr[8] = v26 + 1;
          }
          v28 = (const int *)(*((_QWORD *)this + 7) + 4 * v9);
          v29 = (char *)v48[1];
          if ( v48[1] == v49 )
          {
            std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)v48, v28);
          }
          else
          {
            *(_DWORD *)v48[1] = *v28;
            v48[1] = v29 + 4;
          }
          ++v9;
        }
        v7 = (_DWORD *)*((_QWORD *)this + 4);
        v6 = (_DWORD *)*((_QWORD *)this + 5);
        v8 = v52;
      }
      while ( v9 < v6 - v7 );
    }
    v30 = (unsigned int *)*((_QWORD *)this + 16);
    v31 = (unsigned int *)*((_QWORD *)this + 17);
    if ( v30 == v31 )
    {
      v33 = *(_QWORD *)ptr;
    }
    else
    {
      v32 = v50[0];
      v33 = *(_QWORD *)ptr;
      do
      {
        v34 = v30[1];
        v35 = -(v34 + ~*v30);
        if ( v35 < 1 )
          v35 = v34 + ~*v30;
        v36 = (unsigned int)v32[*v30];
        v37 = v32[v34] - v36;
        v38 = (unsigned int *)(v33 + 4 * v36);
        if ( (unsigned int)v35 < 0x2AAB )
        {
          v39 = *(unsigned __int16 *)(v33 + 4 * v36) + (v37 << 16) - 0x10000;
        }
        else
        {
          *(_DWORD *)(v33 + 4LL * (unsigned int)(v36 - 1)) = *(unsigned __int8 *)(v33 + 4LL * (unsigned int)(v36 - 1))
                                                           | (v37 << 8);
          v39 = *(unsigned __int16 *)(v33 + 4 * v36) | 0xFFFE0000;
        }
        *v38 = v39;
        v30 += 2;
      }
      while ( v31 != v30 );
    }
    *((_QWORD *)this + 4) = v33;
    *(_QWORD *)ptr = v7;
    v40 = *(_OWORD *)&ptr[8];
    *(_QWORD *)&ptr[8] = v6;
    v41 = *((_QWORD *)this + 6);
    *(_OWORD *)((char *)this + 40) = v40;
    *(_QWORD *)&ptr[16] = v41;
    v42 = _mm_loadu_si128((const __m128i *)((char *)this + 56));
    *(_OWORD *)((char *)this + 56) = *(_OWORD *)v48;
    *(__m128i *)v48 = v42;
    v43 = (int *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = v49;
    v49 = v43;
    if ( v42.m128i_i64[0] )
    {
      v48[1] = (void *)v42.m128i_i64[0];
      operator delete((void *)v42.m128i_i64[0]);
      v7 = *(_DWORD **)ptr;
    }
    if ( v7 )
    {
      *(_QWORD *)&ptr[8] = v7;
      operator delete(v7);
    }
    if ( v50[0] )
    {
      v50[1] = v50[0];
      operator delete(v50[0]);
    }
  }
}


// Address: 0x21905e0 | Name: _ZN4Luau15BytecodeBuilder8getErrorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall Luau::BytecodeBuilder::getError(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int8 *v4; // rbx

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  std::string::push_back(a1, 0);
  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    v4 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = a2 + 1;
    v3 = v2 >> 1;
  }
  std::string::append(a1, v4, v3);
  return a1;
}


// Address: 0x2190c90 | Name: _ZNSt3__17__sort4IRZN4Luau15BytecodeBuilder11expandJumpsEvE3$_0PNS2_4JumpEEEjT0_S7_S7_S7_T_
__int64 __fastcall std::__sort4<Luau::BytecodeBuilder::expandJumps(void)::$_0 &,Luau::BytecodeBuilder::Jump *>(
        Luau::BytecodeBuilder::Jump *__x1,
        Luau::BytecodeBuilder::Jump *__x2,
        Luau::BytecodeBuilder::Jump *__x3,
        Luau::BytecodeBuilder::Jump *__x4,
        struct {_BYTE gap0;} *__c)
{
  uint32_t source; // r10d
  uint32_t v6; // r8d
  Luau::BytecodeBuilder::Jump v7; // r9
  __int64 result; // rax
  Luau::BytecodeBuilder::Jump v9; // r8
  Luau::BytecodeBuilder::Jump v10; // r8
  Luau::BytecodeBuilder::Jump v11; // r8
  Luau::BytecodeBuilder::Jump v12; // r8
  Luau::BytecodeBuilder::Jump v13; // rcx

  source = __x2->source;
  v6 = __x3->source;
  if ( __x2->source < __x1->source )
  {
    v7 = *__x1;
    if ( v6 >= source )
    {
      *__x1 = *__x2;
      *__x2 = v7;
      v6 = __x3->source;
      result = 1;
      if ( __x3->source >= v7.source )
        goto LABEL_11;
      *__x2 = *__x3;
      *__x3 = v7;
      result = 2;
    }
    else
    {
      *__x1 = *__x3;
      *__x3 = v7;
      result = 1;
    }
    v6 = v7.source;
LABEL_11:
    if ( __x4->source >= v6 )
      return result;
    goto LABEL_12;
  }
  result = 0;
  if ( v6 >= source )
    goto LABEL_11;
  v9 = *__x2;
  *__x2 = *__x3;
  *__x3 = v9;
  if ( __x2->source >= __x1->source )
  {
    result = 1;
    if ( __x4->source >= v9.source )
      return result;
  }
  else
  {
    v10 = *__x1;
    *__x1 = *__x2;
    *__x2 = v10;
    result = 2;
    if ( __x4->source >= __x3->source )
      return result;
  }
LABEL_12:
  v11 = *__x3;
  *__x3 = *__x4;
  *__x4 = v11;
  if ( __x3->source >= __x2->source )
    return (unsigned int)(result + 1);
  v12 = *__x2;
  *__x2 = *__x3;
  *__x3 = v12;
  if ( __x2->source >= __x1->source )
    return (unsigned int)(result + 2);
  v13 = *__x1;
  *__x1 = *__x2;
  *__x2 = v13;
  return (unsigned int)(result + 3);
}


