// Address: 0x2181bd0 | Name: _ZN4Luau14compileOrThrowERNS_15BytecodeBuilderEPNS_7AstStatERNS_12AstNameTableERKNS_14CompileOptionsE
void __fastcall Luau::compileOrThrow(
        Luau::BytecodeBuilder *bytecode,
        Luau::AstStat *root,
        Luau::AstNameTable *names,
        const Luau::CompileOptions *options)
{
  const char **v5; // r14
  Luau::AstName v6; // rbp
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 v12; // rdi
  const char *v13; // rax
  __int64 v14; // rbx
  Luau::AstStat *v15; // r15
  Luau::AstExprFunction **v16; // rbp
  Luau::AstExprFunction **v17; // rbx
  uint32_t v18; // eax
  void *ptr[2]; // [rsp+0h] [rbp-238h] BYREF
  __int64 v20; // [rsp+10h] [rbp-228h]
  Luau::BytecodeBuilder *v21; // [rsp+20h] [rbp-218h]
  const Luau::CompileOptions *v22; // [rsp+28h] [rbp-210h]
  Luau::AstStat *body; // [rsp+30h] [rbp-208h]
  Luau::AstName debugname; // [rsp+38h] [rbp-200h] BYREF
  _QWORD v25[2]; // [rsp+40h] [rbp-1F8h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-1E8h] BYREF
  Luau::AstArray<Luau::AstLocal *> args; // [rsp+60h] [rbp-1D8h] BYREF
  Luau::BytecodeBuilder *v28; // [rsp+70h] [rbp-1C8h] BYREF
  Luau::CompileOptions v29; // [rsp+78h] [rbp-1C0h]
  __int128 v30; // [rsp+88h] [rbp-1B0h]
  __int128 v31; // [rsp+98h] [rbp-1A0h]
  __int64 v32; // [rsp+A8h] [rbp-190h]
  __int128 v33; // [rsp+B8h] [rbp-180h]
  __int128 v34; // [rsp+C8h] [rbp-170h]
  __int64 v35; // [rsp+D8h] [rbp-160h]
  __int128 v36; // [rsp+E8h] [rbp-150h] BYREF
  __int128 v37; // [rsp+F8h] [rbp-140h]
  const char *v38; // [rsp+108h] [rbp-130h]
  __int128 v39; // [rsp+118h] [rbp-120h]
  __int128 v40; // [rsp+128h] [rbp-110h]
  __int64 v41; // [rsp+138h] [rbp-100h]
  __int128 v42; // [rsp+148h] [rbp-F0h]
  __int128 v43; // [rsp+158h] [rbp-E0h]
  __int128 v44; // [rsp+168h] [rbp-D0h]
  __int128 v45; // [rsp+178h] [rbp-C0h]
  __int128 v46; // [rsp+188h] [rbp-B0h]
  __int128 v47; // [rsp+198h] [rbp-A0h]
  __int64 v48; // [rsp+1A8h] [rbp-90h]
  Luau::AstExprFunction func; // [rsp+1B0h] [rbp-88h] BYREF

  body = root;
  v21 = bytecode;
  v28 = bytecode;
  v22 = options;
  v29 = *options;
  v31 = 0;
  v30 = 0;
  v32 = 0;
  v34 = 0;
  v33 = 0;
  v35 = 0;
  v37 = 0;
  v36 = 0;
  v38 = 0;
  v40 = 0;
  v39 = 0;
  v41 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v48 = 0;
  v5 = (const char **)off_29A8AF0;
  do
  {
    v6.value = Luau::AstNameTable::getOrAddWithType(names, *v5).value;
    v7 = v36;
    v8 = (__int64)(*((_QWORD *)&v36 + 1) - v36) >> 4;
    if ( *((_QWORD *)&v37 + 1) >= (unsigned __int64)(3 * v8) >> 2 )
    {
      RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::Compiler::Global>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::Compiler::Global>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName>>::rehash((RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::Compiler::Global>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::Compiler::Global>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName> > *)&v36);
      v7 = v36;
      v8 = (__int64)(*((_QWORD *)&v36 + 1) - v36) >> 4;
    }
    v9 = v8 - 1;
    v10 = (unsigned __int64)&v6.value[(unsigned __int64)v6.value >> 3];
    if ( !v6.value )
      v10 = 0;
    v11 = v9 & v10;
    v12 = 16 * v11;
    v13 = *(const char **)(v7 + 16 * v11);
    if ( v13 == v38 )
    {
LABEL_10:
      *(Luau::AstName *)(v7 + v12) = v6;
      ++*((_QWORD *)&v37 + 1);
    }
    else
    {
      v14 = 1;
      while ( v13 != v6.value )
      {
        v11 = v9 & (v14 + v11);
        v12 = 16 * v11;
        v13 = *(const char **)(v7 + 16 * v11);
        ++v14;
        if ( v13 == v38 )
          goto LABEL_10;
      }
    }
    *(_BYTE *)(v7 + 16 * v11 + 8) = 1;
    ++v5;
  }
  while ( v5 != (const char **)&`vtable for'Luau::Compiler::AssignmentVisitor );
  v26[0] = &off_29A8B40;
  v26[1] = &v28;
  v15 = body;
  ((void (__fastcall *)(Luau::AstStat *, _QWORD *))*body->_vptr$AstNode)(body, v26);
  if ( v22->optimizationLevel > 0 )
  {
    func._vptr$AstNode = (int (**)(void))&off_29A8C98;
    func.location.begin = (Luau::Position)&v28;
    ((void (__fastcall *)(Luau::AstStat *, Luau::AstExprFunction *))*body->_vptr$AstNode)(body, &func);
  }
  *(_OWORD *)ptr = 0;
  v20 = 0;
  v25[0] = &off_29A8DD8;
  v25[1] = ptr;
  ((void (__fastcall *)(Luau::AstStat *, _QWORD *))*body->_vptr$AstNode)(body, v25);
  v16 = (Luau::AstExprFunction **)ptr[0];
  v17 = (Luau::AstExprFunction **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
      Luau::Compiler::compileFunction((Luau::Compiler *)&v28, *v16++);
    while ( v17 != v16 );
  }
  args = 0;
  debugname.value = 0;
  Luau::AstExprFunction::AstExprFunction(&func, &v15->location, 0, &args, 1, v15, 0, &debugname, 0);
  v18 = Luau::Compiler::compileFunction((Luau::Compiler *)&v28, &func);
  Luau::BytecodeBuilder::setMainFunction(v21, v18);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  Luau::Compiler::~Compiler((Luau::Compiler *)&v28);
}


// Address: 0x2181f30 | Name: _ZN4Luau14compileOrThrowERNS_15BytecodeBuilderERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS_14CompileOptionsERKNS_12ParseOptionsE
void __fastcall Luau::compileOrThrow(
        Luau::BytecodeBuilder *bytecode,
        const std::string *source,
        const Luau::CompileOptions *options,
        const Luau::ParseOptions *parseOptions)
{
  unsigned __int64 v6; // rdx
  size_t v7; // rdx
  const char *v8; // rbx
  char *exception; // r14
  Luau::Allocator allocator; // [rsp+8h] [rbp-C0h] BYREF
  void *ptr[7]; // [rsp+18h] [rbp-B0h] BYREF
  Luau::ParseResult v12; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v13; // [rsp+98h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  Luau::Allocator::Allocator(&allocator);
  Luau::AstNameTable::AstNameTable((Luau::AstNameTable *)ptr, &allocator);
  v6 = *(unsigned __int8 *)source;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_QWORD *)source + 1);
    v8 = (const char *)*((_QWORD *)source + 2);
  }
  else
  {
    v8 = (char *)source + 1;
    v7 = v6 >> 1;
  }
  Luau::Parser::parse(
    &v12,
    v8,
    v7,
    (Luau::AstNameTable *)ptr,
    &allocator,
    (Luau::ParseOptions)parseOptions->allowTypeAnnotations);
  if ( v12.error.m_initialized )
  {
    exception = (char *)__cxa_allocate_exception(0x30u);
    *(_QWORD *)exception = off_29A9910;
    *(_OWORD *)(exception + 8) = *(_OWORD *)(&v12.error.m_storage.dummy_.aligner_ + 1);
    std::string::basic_string(exception + 24, &v12.error.m_storage.dummy_.aligner_ + 3);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'Luau::ParseError,
      (void (*)(void *))Luau::ParseError::~ParseError);
  }
  Luau::compileOrThrow(bytecode, v12.root, (Luau::AstNameTable *)ptr, options);
  if ( v12.error.m_initialized )
  {
    (**(void (__fastcall ***)(boost::optional_detail::optional_base<Luau::ParseError>::storage_type *))v12.error.m_storage.dummy_.data)(&v12.error.m_storage);
    v12.error.m_initialized = 0;
  }
  if ( v12.mode.m_initialized )
    v12.mode.m_initialized = 0;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  Luau::Allocator::~Allocator(&allocator);
}


// Address: 0x2182100 | Name: _ZN4Luau7compileERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKNS_14CompileOptionsERKNS_12ParseOptionsEPNS_15BytecodeEncoderE
Luau::BytecodeBuilder *__fastcall Luau::compile(
        Luau::BytecodeBuilder *this,
        unsigned __int8 *a2,
        const Luau::CompileOptions *a3,
        Luau::ParseOptions *a4,
        Luau::BytecodeEncoder *a5)
{
  unsigned __int64 v8; // rdx
  size_t v9; // rdx
  const char *v10; // rbx
  unsigned int v11; // ebp
  const char *v12; // rax
  Luau::Allocator allocator; // [rsp+8h] [rbp-280h] BYREF
  void *v15[7]; // [rsp+18h] [rbp-270h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-238h] BYREF
  void *ptr; // [rsp+60h] [rbp-228h]
  Luau::ParseResult v18; // [rsp+208h] [rbp-80h] BYREF
  unsigned __int64 v19; // [rsp+250h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  Luau::Allocator::Allocator(&allocator);
  Luau::AstNameTable::AstNameTable((Luau::AstNameTable *)v15, &allocator);
  v8 = *a2;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)a2 + 1);
    v10 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v10 = (const char *)(a2 + 1);
    v9 = v8 >> 1;
  }
  Luau::Parser::parse(
    &v18,
    v10,
    v9,
    (Luau::AstNameTable *)v15,
    &allocator,
    (Luau::ParseOptions)a4->allowTypeAnnotations);
  if ( !v18.error.m_initialized )
  {
    Luau::BytecodeBuilder::BytecodeBuilder((Luau::BytecodeBuilder *)v16, a5);
    Luau::compileOrThrow((Luau::BytecodeBuilder *)v16, v18.root, (Luau::AstNameTable *)v15, a3);
    Luau::BytecodeBuilder::getBytecode(this);
    Luau::BytecodeBuilder::~BytecodeBuilder((Luau::BytecodeBuilder *)v16);
LABEL_9:
    if ( !v18.error.m_initialized )
      goto LABEL_11;
    goto LABEL_10;
  }
  v11 = Luau::ParseError::getLocation((const Luau::ParseError *)&v18.error.m_storage)->begin.line + 1;
  v12 = (const char *)(*(__int64 (__fastcall **)(boost::optional_detail::optional_base<Luau::ParseError>::storage_type *))(*(_QWORD *)v18.error.m_storage.dummy_.data + 16LL))(&v18.error.m_storage);
  RBX::format((RBX *)v16, ":%d: %s", v11, v12);
  Luau::BytecodeBuilder::getError(this, v16);
  if ( (v16[0] & 1) == 0 )
    goto LABEL_9;
  operator delete(ptr);
  if ( v18.error.m_initialized )
  {
LABEL_10:
    (**(void (__fastcall ***)(boost::optional_detail::optional_base<Luau::ParseError>::storage_type *))v18.error.m_storage.dummy_.data)(&v18.error.m_storage);
    v18.error.m_initialized = 0;
  }
LABEL_11:
  if ( v18.mode.m_initialized )
    v18.mode.m_initialized = 0;
  if ( v15[0] )
  {
    v15[1] = v15[0];
    operator delete(v15[0]);
  }
  Luau::Allocator::~Allocator(&allocator);
  return this;
}


// Address: 0x2182af0 | Name: _ZN4Luau8Compiler15compileFunctionEPNS_15AstExprFunctionE
uint32_t __fastcall Luau::Compiler::compileFunction(Luau::Compiler *this, Luau::AstExprFunction *func)
{
  Luau::Compiler *v3; // r12
  Luau::AstLocal *self; // rbx
  _BOOL8 v5; // rbp
  Luau::BytecodeBuilder *v6; // rdi
  bool vararg; // dl
  uint8_t v8; // si
  size_t size; // rcx
  __int128 *p_dest; // rsi
  int v11; // ebp
  unsigned int v12; // eax
  unsigned int v13; // edx
  Luau::AstLocal *v14; // rsi
  char v15; // bl
  size_t v16; // rbp
  Luau::AstStat *body; // rbx
  Luau::AstStat *v18; // rbp
  int v19; // eax
  const char *value; // r13
  Luau::BytecodeBuilder *v21; // r14
  size_t v22; // rax
  size_t v23; // rbp
  char *v24; // rbx
  size_t v25; // r15
  const char ***v26; // r14
  Luau::BytecodeBuilder *v27; // r13
  const char *v28; // rbx
  size_t v29; // rax
  size_t v30; // rbp
  char *v31; // r15
  size_t v32; // r12
  Luau::AstExprFunction *v33; // r14
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  __int64 v37; // rsi
  unsigned __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rdi
  void *v41; // rdi
  struct _Unwind_Exception *v43; // rax
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  int v46; // [rsp+18h] [rbp-50h]
  uint32_t v47; // [rsp+1Ch] [rbp-4Ch]
  Luau::AstExprFunction *v48; // [rsp+20h] [rbp-48h]
  Luau::Compiler *v49; // [rsp+28h] [rbp-40h]
  const char ***i; // [rsp+30h] [rbp-38h]

  v3 = this;
  v46 = *((_DWORD *)this + 54);
  self = func->self;
  v5 = self != 0;
  v6 = *(Luau::BytecodeBuilder **)this;
  vararg = func->vararg;
  v8 = v5 + LODWORD(func->args.size);
  v49 = v3;
  v47 = Luau::BytecodeBuilder::beginFunction(v6, v8, vararg);
  if ( *((int *)v3 + 4) > 0 )
    Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)v3, func->location.begin.line + 1);
  Luau::BytecodeBuilder::emitABC(
    *(Luau::BytecodeBuilder **)v3,
    (LuauOpcode)(65 - !func->vararg),
    LOBYTE(func->args.size) + v5,
    0,
    0);
  size = func->args.size;
  LODWORD(p_dest) = size - ((self == 0) - 1);
  v11 = *((_DWORD *)v3 + 54);
  v12 = (_DWORD)p_dest + v11;
  if ( (unsigned int)((_DWORD)p_dest + v11) >= 0x100 )
LABEL_57:
    RBX::throw_runtime_error(
      "Out of registers when trying to allocate %d registers: exceeded limit %d",
      (_DWORD)p_dest,
      255);
  *((_DWORD *)v3 + 54) = v12;
  v13 = *((_DWORD *)v3 + 55);
  if ( v13 < v12 )
    v13 = (_DWORD)p_dest + v11;
  *((_DWORD *)v3 + 55) = v13;
  v14 = func->self;
  if ( v14 )
  {
    Luau::Compiler::pushLocal(v3, v14, v11);
    size = func->args.size;
  }
  if ( size )
  {
    v15 = v11 - ((self == 0) - 1);
    v16 = 0;
    do
    {
      Luau::Compiler::pushLocal(v3, func->args.data[v16], v15 + v16);
      ++v16;
    }
    while ( v16 < func->args.size );
  }
  body = func->body;
  v18 = 0;
  if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))body->_vptr$AstNode + 1))(body) == dword_2AD5E48 )
    v18 = body;
  if ( v18[1].location.begin )
  {
    body = 0;
    do
    {
      Luau::Compiler::compileStat(v3, (Luau::AstStat *)v18[1]._vptr$AstNode[(_QWORD)body]);
      body = (Luau::AstStat *)((char *)body + 1);
    }
    while ( (unsigned __int64)body < *(_QWORD *)&v18[1].location.begin );
  }
  LODWORD(p_dest) = (_DWORD)v18;
  if ( !Luau::Compiler::allPathsEndWithReturn(v3, body) )
  {
    if ( *((int *)v3 + 4) > 0 )
      Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)v3, v18->location.end.line + 1);
    Luau::Compiler::closeLocals(v3, 0);
    LODWORD(p_dest) = 22;
    Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v3, LuauOpcode::LOP_RETURN, 0, 1u, 0);
  }
  v48 = func;
  v19 = *((_DWORD *)v3 + 4);
  if ( v19 <= 0 )
    goto LABEL_42;
  value = v48->debugname.value;
  if ( value )
  {
    v21 = *(Luau::BytecodeBuilder **)v3;
    dest = 0;
    ptr = 0;
    v22 = strlen(value);
    if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      *((_DWORD *)v49 + 54) = v46;
      _Unwind_Resume(v43);
    }
    v23 = v22;
    if ( v22 >= 0x17 )
    {
      v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v24 = (char *)operator new(v25);
      ptr = v24;
      *(_QWORD *)&dest = v25 | 1;
      *((_QWORD *)&dest + 1) = v23;
    }
    else
    {
      LOBYTE(dest) = 2 * v22;
      v24 = (char *)&dest + 1;
      if ( !v22 )
        goto LABEL_28;
    }
    memcpy(v24, value, v23);
LABEL_28:
    v24[v23] = 0;
    p_dest = &dest;
    Luau::BytecodeBuilder::setDebugFunctionName(v21, (const std::string *)&dest);
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    v19 = *((_DWORD *)v3 + 4);
  }
  if ( v19 >= 2 )
  {
    v26 = (const char ***)*((_QWORD *)v3 + 31);
    for ( i = (const char ***)*((_QWORD *)v3 + 32); i != v26; ++v26 )
    {
      v27 = *(Luau::BytecodeBuilder **)v3;
      v28 = **v26;
      dest = 0;
      ptr = 0;
      v29 = strlen(v28);
      if ( v29 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        goto LABEL_57;
      }
      v30 = v29;
      if ( v29 >= 0x17 )
      {
        v32 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v31 = (char *)operator new(v32);
        ptr = v31;
        *(_QWORD *)&dest = v32 | 1;
        *((_QWORD *)&dest + 1) = v30;
        v3 = v49;
      }
      else
      {
        LOBYTE(dest) = 2 * v29;
        v31 = (char *)&dest + 1;
        if ( !v29 )
          goto LABEL_39;
      }
      memcpy(v31, v28, v30);
LABEL_39:
      v31[v30] = 0;
      p_dest = &dest;
      Luau::BytecodeBuilder::pushDebugUpval(v27, (const std::string *)&dest);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
    }
  }
LABEL_42:
  v33 = v48;
  if ( *((int *)v3 + 3) > 0 )
    Luau::BytecodeBuilder::foldJumps(*(Luau::BytecodeBuilder **)v3);
  Luau::BytecodeBuilder::expandJumps(*(Luau::BytecodeBuilder **)v3);
  Luau::Compiler::popLocals(v3, 0);
  Luau::BytecodeBuilder::endFunction(
    *(Luau::BytecodeBuilder **)v3,
    *((_BYTE *)v3 + 220),
    (unsigned int)(*((_DWORD *)v3 + 64) - *((_DWORD *)v3 + 62)) >> 3);
  *((_DWORD *)v3 + 55) = 0;
  v34 = *((_QWORD *)v3 + 3);
  v35 = (*((_QWORD *)v3 + 4) - v34) >> 3;
  if ( *((_QWORD *)v3 + 6) >= (unsigned __int64)(0x6666666666666667LL * v35) >> 2 )
  {
    RBX::detail::DenseHashTable<Luau::AstExprFunction *,std::pair<Luau::AstExprFunction *,Luau::Compiler::Function>,RBX::detail::ItemInterfaceMap<Luau::AstExprFunction *,Luau::Compiler::Function>,boost::hash<Luau::AstExprFunction *>,std::equal_to<Luau::AstExprFunction *>>::rehash((Luau::Compiler *)((char *)v3 + 24));
    v34 = *((_QWORD *)v3 + 3);
    v35 = (*((_QWORD *)v3 + 4) - v34) >> 3;
  }
  v36 = 0xCCCCCCCCCCCCCCCDLL * v35 - 1;
  v37 = *((_QWORD *)v3 + 7);
  v38 = v36 & ((unsigned __int64)v33 + ((unsigned __int64)v33 >> 3));
  v39 = v34 + 40 * v38;
  if ( *(_QWORD *)v39 != v37 )
  {
    if ( *(Luau::AstExprFunction **)v39 == v33 )
      goto LABEL_53;
    v40 = 1;
    while ( 1 )
    {
      v38 = v36 & (v40 + v38);
      v39 = v34 + 40 * v38;
      if ( *(_QWORD *)v39 == v37 )
        break;
      ++v40;
      if ( *(Luau::AstExprFunction **)v39 == v33 )
        goto LABEL_53;
    }
  }
  *(_QWORD *)v39 = v33;
  ++*((_QWORD *)v3 + 6);
LABEL_53:
  *(_DWORD *)(v39 + 8) = v47;
  v41 = *(void **)(v39 + 16);
  if ( v41 )
  {
    *(_QWORD *)(v39 + 24) = v41;
    operator delete(v41);
    *(_OWORD *)(v39 + 16) = 0;
    *(_QWORD *)(v39 + 32) = 0;
  }
  *(_QWORD *)(v39 + 16) = *((_QWORD *)v3 + 31);
  *(_QWORD *)(v39 + 24) = *((_QWORD *)v3 + 32);
  *(_QWORD *)(v39 + 32) = *((_QWORD *)v3 + 33);
  *(_OWORD *)((char *)v3 + 248) = 0;
  *((_QWORD *)v3 + 33) = 0;
  *((_DWORD *)v3 + 54) = v46;
  return v47;
}


// Address: 0x2183040 | Name: _ZN4Luau8CompilerD2Ev
void __fastcall Luau::Compiler::~Compiler(Luau::Compiler *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // rdi
  void *v13; // rdi

  v2 = (void *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    *((_QWORD *)this + 38) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 34);
  if ( v3 )
  {
    *((_QWORD *)this + 35) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 31);
  if ( v4 )
  {
    *((_QWORD *)this + 32) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 28);
  if ( v5 )
  {
    *((_QWORD *)this + 29) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 21);
  if ( v6 )
  {
    *((_QWORD *)this + 22) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 15);
  if ( v7 )
  {
    *((_QWORD *)this + 16) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 9);
  if ( v8 )
  {
    *((_QWORD *)this + 10) = v8;
    operator delete(v8);
  }
  v9 = *((_QWORD *)this + 3);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 4);
    if ( v10 == v9 )
    {
      v13 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v11 = v10 - 40;
        v12 = *(void **)(v10 - 24);
        if ( v12 )
        {
          *(_QWORD *)(v10 - 16) = v12;
          operator delete(v12);
        }
        v10 = v11;
      }
      while ( v9 != v11 );
      v13 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v9;
    operator delete(v13);
  }
}


// Address: 0x2183570 | Name: _ZN4Luau8Compiler17AssignmentVisitorD0Ev
// Alternative name is 'j__ZdlPv_1731'
// attributes: thunk
void __fastcall Luau::Compiler::AssignmentVisitor::~AssignmentVisitor(Luau::Compiler::AssignmentVisitor *this)
{
  operator delete(this);
}


// Address: 0x2183750 | Name: _ZN4Luau8Compiler17AssignmentVisitor5visitEPNS_13AstStatAssignE
bool __fastcall Luau::Compiler::AssignmentVisitor::visit(
        Luau::Compiler::AssignmentVisitor *this,
        Luau::AstStatAssign *node)
{
  size_t v4; // r12
  Luau::AstExpr *v5; // rbx
  int v6; // eax
  Luau::Compiler *self; // r13
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  int (**v11)(void); // r9
  int (**v12)(void); // rdi
  __int64 v13; // rbx
  __int64 v14; // rcx
  int (**v15)(void); // rsi
  __int64 v16; // rax
  int v17; // eax
  Luau::Compiler *v18; // r13
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx
  int (**v22)(void); // r9
  unsigned __int64 v23; // rbx
  int (**v24)(void); // rdi
  __int64 v25; // rbx
  __int64 v26; // rcx
  int (**v27)(void); // rsi
  __int64 v28; // rax
  Luau::AstExpr *v29; // rdi
  size_t v30; // rbx
  Luau::AstExpr *v31; // rdi

  if ( node->vars.size )
  {
    v4 = 0;
    do
    {
      v5 = node->vars.data[v4];
      v6 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v5->_vptr$AstNode + 1))(v5);
      if ( v5 && v6 == dword_2AD5D98 )
      {
        self = this->self;
        v8 = *((_QWORD *)self + 9);
        v9 = (*((_QWORD *)self + 10) - v8) >> 6;
        if ( *((_QWORD *)self + 12) >= (unsigned __int64)(3 * v9) >> 2 )
        {
          RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *>>::rehash((Luau::Compiler *)((char *)self + 72));
          v8 = *((_QWORD *)self + 9);
          v9 = (*((_QWORD *)self + 10) - v8) >> 6;
        }
        v10 = v9 - 1;
        v11 = v5[1]._vptr$AstNode;
        v12 = (int (**)(void))*((_QWORD *)self + 13);
        v13 = v10 & ((unsigned __int64)v11 + ((unsigned __int64)v11 >> 3));
        v14 = v13 << 6;
        v15 = *(int (***)(void))(v8 + (v13 << 6));
        if ( v15 == v12 )
        {
LABEL_11:
          *(_QWORD *)(v8 + v14) = v11;
          ++*((_QWORD *)self + 12);
        }
        else
        {
          v16 = 1;
          while ( v15 != v11 )
          {
            v13 = v10 & (v16 + v13);
            v14 = v13 << 6;
            v15 = *(int (***)(void))(v8 + (v13 << 6));
            ++v16;
            if ( v15 == v12 )
              goto LABEL_11;
          }
        }
        *(_BYTE *)(v8 + (v13 << 6) + 11) = 1;
      }
      else
      {
        v17 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v5->_vptr$AstNode + 1))(v5);
        if ( v5 && v17 == dword_2AD5DA8 )
        {
          v18 = this->self;
          v19 = *((_QWORD *)v18 + 15);
          v20 = (*((_QWORD *)v18 + 16) - v19) >> 4;
          if ( *((_QWORD *)v18 + 18) >= (unsigned __int64)(3 * v20) >> 2 )
          {
            RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::Compiler::Global>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::Compiler::Global>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName>>::rehash((Luau::Compiler *)((char *)v18 + 120));
            v19 = *((_QWORD *)v18 + 15);
            v20 = (*((_QWORD *)v18 + 16) - v19) >> 4;
          }
          v21 = v20 - 1;
          v22 = v5[1]._vptr$AstNode;
          v23 = (unsigned __int64)v22 + ((unsigned __int64)v22 >> 3);
          if ( !v22 )
            v23 = 0;
          v24 = (int (**)(void))*((_QWORD *)v18 + 19);
          v25 = v21 & v23;
          v26 = 16 * v25;
          v27 = *(int (***)(void))(v19 + 16 * v25);
          if ( v27 == v24 )
          {
LABEL_23:
            *(_QWORD *)(v19 + v26) = v22;
            ++*((_QWORD *)v18 + 18);
          }
          else
          {
            v28 = 1;
            while ( v27 != v22 )
            {
              v25 = v21 & (v28 + v25);
              v26 = 16 * v25;
              v27 = *(int (***)(void))(v19 + 16 * v25);
              ++v28;
              if ( v27 == v24 )
                goto LABEL_23;
            }
          }
          *(_BYTE *)(v19 + 16 * v25 + 9) = 1;
        }
        else
        {
          v29 = node->vars.data[v4];
          (*(void (__fastcall **)(Luau::AstExpr *, Luau::Compiler::AssignmentVisitor *))v29->_vptr$AstNode)(v29, this);
        }
      }
      ++v4;
    }
    while ( v4 < node->vars.size );
  }
  if ( node->values.size )
  {
    v30 = 0;
    do
    {
      v31 = node->values.data[v30];
      (*(void (__fastcall **)(Luau::AstExpr *, Luau::Compiler::AssignmentVisitor *))v31->_vptr$AstNode)(v31, this);
      ++v30;
    }
    while ( v30 < node->values.size );
  }
  return 0;
}


// Address: 0x2183980 | Name: _ZN4Luau8Compiler17AssignmentVisitor5visitEPNS_15AstStatFunctionE
bool __fastcall Luau::Compiler::AssignmentVisitor::visit(
        Luau::Compiler::AssignmentVisitor *this,
        Luau::AstStatFunction *node)
{
  Luau::AstExpr *name; // rbx
  int v5; // eax
  Luau::Compiler *self; // r12
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  int (**v10)(void); // r9
  int (**v11)(void); // rdi
  __int64 v12; // rbx
  __int64 v13; // rcx
  int (**v14)(void); // rsi
  __int64 v15; // rax
  Luau::AstExpr *v16; // rbx
  int v17; // eax
  Luau::Compiler *v18; // r12
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx
  int (**v22)(void); // r9
  unsigned __int64 v23; // rbx
  int (**v24)(void); // rdi
  __int64 v25; // rbx
  __int64 v26; // rcx
  int (**v27)(void); // rsi
  __int64 v28; // rax

  name = node->name;
  v5 = (*((__int64 (__fastcall **)(Luau::AstExpr *))name->_vptr$AstNode + 1))(name);
  if ( name && v5 == dword_2AD5D98 )
  {
    self = this->self;
    v7 = *((_QWORD *)self + 9);
    v8 = (*((_QWORD *)self + 10) - v7) >> 6;
    if ( *((_QWORD *)self + 12) >= (unsigned __int64)(3 * v8) >> 2 )
    {
      RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *>>::rehash((Luau::Compiler *)((char *)self + 72));
      v7 = *((_QWORD *)self + 9);
      v8 = (*((_QWORD *)self + 10) - v7) >> 6;
    }
    v9 = v8 - 1;
    v10 = name[1]._vptr$AstNode;
    v11 = (int (**)(void))*((_QWORD *)self + 13);
    v12 = v9 & ((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3));
    v13 = v12 << 6;
    v14 = *(int (***)(void))(v7 + (v12 << 6));
    if ( v14 == v11 )
    {
LABEL_9:
      *(_QWORD *)(v7 + v13) = v10;
      ++*((_QWORD *)self + 12);
    }
    else
    {
      v15 = 1;
      while ( v14 != v10 )
      {
        v12 = v9 & (v15 + v12);
        v13 = v12 << 6;
        v14 = *(int (***)(void))(v7 + (v12 << 6));
        ++v15;
        if ( v14 == v11 )
          goto LABEL_9;
      }
    }
    *(_BYTE *)(v7 + (v12 << 6) + 11) = 1;
  }
  else
  {
    v16 = node->name;
    v17 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v16->_vptr$AstNode + 1))(v16);
    if ( v16 && v17 == dword_2AD5DA8 )
    {
      v18 = this->self;
      v19 = *((_QWORD *)v18 + 15);
      v20 = (*((_QWORD *)v18 + 16) - v19) >> 4;
      if ( *((_QWORD *)v18 + 18) >= (unsigned __int64)(3 * v20) >> 2 )
      {
        RBX::detail::DenseHashTable<Luau::AstName,std::pair<Luau::AstName,Luau::Compiler::Global>,RBX::detail::ItemInterfaceMap<Luau::AstName,Luau::Compiler::Global>,boost::hash<Luau::AstName>,std::equal_to<Luau::AstName>>::rehash((Luau::Compiler *)((char *)v18 + 120));
        v19 = *((_QWORD *)v18 + 15);
        v20 = (*((_QWORD *)v18 + 16) - v19) >> 4;
      }
      v21 = v20 - 1;
      v22 = v16[1]._vptr$AstNode;
      v23 = (unsigned __int64)v22 + ((unsigned __int64)v22 >> 3);
      if ( !v22 )
        v23 = 0;
      v24 = (int (**)(void))*((_QWORD *)v18 + 19);
      v25 = v21 & v23;
      v26 = 16 * v25;
      v27 = *(int (***)(void))(v19 + 16 * v25);
      if ( v27 == v24 )
      {
LABEL_21:
        *(_QWORD *)(v19 + v26) = v22;
        ++*((_QWORD *)v18 + 18);
      }
      else
      {
        v28 = 1;
        while ( v27 != v22 )
        {
          v25 = v21 & (v28 + v25);
          v26 = 16 * v25;
          v27 = *(int (***)(void))(v19 + 16 * v25);
          ++v28;
          if ( v27 == v24 )
            goto LABEL_21;
        }
      }
      *(_BYTE *)(v19 + 16 * v25 + 9) = 1;
    }
    else
    {
      ((void (__fastcall *)(Luau::AstExpr *, Luau::Compiler::AssignmentVisitor *))*node->name->_vptr$AstNode)(
        node->name,
        this);
    }
  }
  ((void (__fastcall *)(Luau::AstExprFunction *, Luau::Compiler::AssignmentVisitor *))*node->func->_vptr$AstNode)(
    node->func,
    this);
  return 0;
}


// Address: 0x2183f20 | Name: _ZN4Luau8Compiler15ConstantVisitorD0Ev
// Alternative name is 'j__ZdlPv_1732'
// attributes: thunk
void __fastcall Luau::Compiler::ConstantVisitor::~ConstantVisitor(Luau::Compiler::ConstantVisitor *this)
{
  operator delete(this);
}


// Address: 0x2183f30 | Name: _ZN4Luau8Compiler15ConstantVisitor5visitEPNS_7AstExprE
bool __fastcall Luau::Compiler::ConstantVisitor::visit(Luau::Compiler::ConstantVisitor *this, Luau::AstExpr *node)
{
  Luau::Compiler::Constant v3; // [rsp+8h] [rbp-20h] BYREF

  Luau::Compiler::ConstantVisitor::analyze(&v3, this, node);
  return 0;
}


// Address: 0x2183f60 | Name: _ZN4Luau8Compiler15ConstantVisitor5visitEPNS_12AstStatLocalE
bool __fastcall Luau::Compiler::ConstantVisitor::visit(Luau::Compiler::ConstantVisitor *this, Luau::AstStatLocal *node)
{
  Luau::AstStatLocal *v2; // r13
  Luau::Compiler::ConstantVisitor *v3; // r12
  size_t size; // rbx
  size_t v5; // r14
  Luau::Compiler *self; // r12
  Luau::AstLocal **data; // r15
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  Luau::AstStatLocal *v11; // rdi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  Luau::AstStatLocal *v14; // rax
  __int64 v15; // rbp
  size_t v16; // rax
  size_t v17; // r14
  __int128 v18; // xmm0
  Luau::Compiler *v19; // r15
  Luau::AstLocal **v20; // r12
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  Luau::AstLocal *v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // rbp
  Luau::AstExpr *v27; // r15
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  size_t i; // r14
  Luau::Compiler *v34; // r12
  Luau::AstLocal **v35; // r15
  __int64 v36; // r8
  __int64 v37; // rdx
  int v38; // ebx
  __int64 v39; // rdx
  Luau::AstLocal *v40; // rsi
  Luau::AstLocal *v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rcx
  Luau::AstLocal *v44; // rax
  __int64 v45; // rbp
  __int64 v46; // rbx
  Luau::Compiler::Constant v49; // [rsp+8h] [rbp-50h] BYREF

  v2 = node;
  v3 = this;
  size = node->vars.size;
  if ( !size )
    goto LABEL_35;
  if ( node->values.size )
  {
    v5 = 0;
    while ( 1 )
    {
      self = v3->self;
      data = v2->vars.data;
      v8 = *((_QWORD *)self + 9);
      v9 = (*((_QWORD *)self + 10) - v8) >> 6;
      if ( *((_QWORD *)self + 12) >= (unsigned __int64)(3 * v9) >> 2 )
      {
        RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *>>::rehash((Luau::Compiler *)((char *)self + 72));
        v8 = *((_QWORD *)self + 9);
        v9 = (*((_QWORD *)self + 10) - v8) >> 6;
      }
      v10 = v9 - 1;
      node = (Luau::AstStatLocal *)data[v5];
      v11 = (Luau::AstStatLocal *)*((_QWORD *)self + 13);
      v12 = v10 & ((unsigned __int64)node + ((unsigned __int64)node >> 3));
      v13 = v12 << 6;
      v14 = *(Luau::AstStatLocal **)(v8 + (v12 << 6));
      if ( v14 == v11 )
      {
LABEL_10:
        *(_QWORD *)(v8 + v13) = node;
        ++*((_QWORD *)self + 12);
      }
      else
      {
        v15 = 1;
        while ( v14 != node )
        {
          v12 = v10 & (v15 + v12);
          v13 = v12 << 6;
          v14 = *(Luau::AstStatLocal **)(v8 + (v12 << 6));
          ++v15;
          if ( v14 == v11 )
            goto LABEL_10;
        }
      }
      v3 = this;
      *(_QWORD *)(v8 + (v12 << 6) + 16) = v2->values.data[v5++];
      size = v2->vars.size;
      if ( v5 >= size )
        break;
      if ( v5 >= v2->values.size )
        goto LABEL_15;
    }
    if ( !size )
    {
LABEL_35:
      v16 = v2->values.size;
      size = 0;
      goto LABEL_36;
    }
  }
LABEL_15:
  v16 = v2->values.size;
  if ( !v16 )
    goto LABEL_30;
  v17 = 0;
  do
  {
    node = (Luau::AstStatLocal *)v3;
    Luau::Compiler::ConstantVisitor::analyze(&v49, v3, v2->values.data[v17]);
    if ( v49.type == Luau::Compiler::Constant::Type::Type_Unknown )
      goto LABEL_28;
    v19 = v3->self;
    v20 = v2->vars.data;
    v21 = *((_QWORD *)v19 + 9);
    v22 = (*((_QWORD *)v19 + 10) - v21) >> 6;
    if ( *((_QWORD *)v19 + 12) >= (unsigned __int64)(3 * v22) >> 2 )
    {
      RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *>>::rehash((Luau::Compiler *)((char *)v19 + 72));
      v21 = *((_QWORD *)v19 + 9);
      v22 = (*((_QWORD *)v19 + 10) - v21) >> 6;
    }
    v23 = v22 - 1;
    v24 = v20[v17];
    node = (Luau::AstStatLocal *)((char *)v24 + ((unsigned __int64)v24 >> 3));
    v25 = 0;
    v3 = this;
    do
    {
      node = (Luau::AstStatLocal *)(v23 & (unsigned __int64)node);
      v26 = v21 + ((_QWORD)node << 6);
      if ( *(_QWORD *)v26 == *((_QWORD *)v19 + 13) )
      {
        *(_QWORD *)v26 = v24;
        ++*((_QWORD *)v19 + 12);
        if ( *(_BYTE *)(v26 + 11) )
          goto LABEL_28;
LABEL_18:
        v18 = *(_OWORD *)&v49.type;
        *(Luau::AstArray<char> *)(v26 + 48) = v49.valueString;
        *(_OWORD *)(v26 + 32) = v18;
        goto LABEL_28;
      }
      if ( *(Luau::AstLocal **)v26 == v24 )
        goto LABEL_27;
      node = (Luau::AstStatLocal *)((char *)node + ++v25);
    }
    while ( v25 <= v23 );
    v26 = 0;
LABEL_27:
    if ( !*(_BYTE *)(v26 + 11) )
      goto LABEL_18;
LABEL_28:
    ++v17;
    size = v2->vars.size;
    v16 = v2->values.size;
  }
  while ( v17 < size && v17 < v16 );
LABEL_30:
  if ( size <= v16 )
  {
LABEL_36:
    if ( size < v16 )
    {
      do
        Luau::Compiler::ConstantVisitor::analyze(&v49, v3, v2->values.data[size++]);
      while ( size < v2->values.size );
    }
    return 0;
  }
  if ( v16 && (v27 = v2->values.data[v16 - 1]) != 0 )
  {
    v28 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v27->_vptr$AstNode + 1))(v27);
    LOBYTE(v32) = 1;
    if ( v28 != dword_2AD5DC8 )
      LOBYTE(v32) = (*((unsigned int (__fastcall **)(Luau::AstExpr *, Luau::AstStatLocal *, __int64, __int64, __int64, __int64))v27->_vptr$AstNode
                     + 1))(
                      v27,
                      node,
                      v29,
                      v30,
                      v31,
                      v32) == dword_2AD5DB8;
  }
  else
  {
    LODWORD(v32) = 0;
  }
  for ( i = v2->values.size; i < v2->vars.size; ++i )
  {
    if ( !(_BYTE)v32 )
    {
      v34 = v3->self;
      v35 = v2->vars.data;
      v36 = *((_QWORD *)v34 + 9);
      v37 = (*((_QWORD *)v34 + 10) - v36) >> 6;
      if ( *((_QWORD *)v34 + 12) >= (unsigned __int64)(3 * v37) >> 2 )
      {
        v38 = v32;
        RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *>>::rehash((Luau::Compiler *)((char *)v34 + 72));
        LODWORD(v32) = v38;
        v36 = *((_QWORD *)v34 + 9);
        v37 = (*((_QWORD *)v34 + 10) - v36) >> 6;
      }
      v39 = v37 - 1;
      v40 = v35[i];
      v41 = (Luau::AstLocal *)*((_QWORD *)v34 + 13);
      v42 = v39 & ((unsigned __int64)v40 + ((unsigned __int64)v40 >> 3));
      v43 = v42 << 6;
      v44 = *(Luau::AstLocal **)(v36 + (v42 << 6));
      if ( v44 == v41 )
      {
LABEL_48:
        *(_QWORD *)(v36 + v43) = v40;
        ++*((_QWORD *)v34 + 12);
      }
      else
      {
        v45 = 1;
        while ( v44 != v40 )
        {
          v42 = v39 & (v45 + v42);
          v43 = v42 << 6;
          v44 = *(Luau::AstLocal **)(v36 + (v42 << 6));
          ++v45;
          if ( v44 == v41 )
            goto LABEL_48;
        }
      }
      v46 = v42 << 6;
      v3 = this;
      if ( !*(_BYTE *)(v36 + v46 + 11) )
        *(_DWORD *)(v36 + v46 + 32) = 1;
    }
  }
  return 0;
}


// Address: 0x2184340 | Name: _ZN4Luau8Compiler15ConstantVisitor7analyzeEPNS_7AstExprE
Luau::Compiler::Constant *__fastcall Luau::Compiler::ConstantVisitor::analyze(
        Luau::Compiler::Constant *__return_ptr retstr,
        Luau::Compiler::ConstantVisitor *this,
        Luau::AstExpr *node)
{
  int v6; // eax
  __int128 v7; // xmm0
  Luau::AstArray<char> valueString; // xmm1
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  Luau::Compiler *v13; // r12
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdi
  unsigned __int64 v19; // rdx
  __int64 v20; // rbp
  __int128 v21; // xmm0
  int v23; // eax
  Luau::Compiler *self; // rsi
  __int64 v25; // rax
  __int64 v26; // rcx
  int (**v27)(void); // rdx
  int (**v28)(void); // r8
  unsigned __int64 v29; // rcx
  __int64 v30; // rbp
  __int64 v31; // rbx
  unsigned __int64 v32; // rbp
  unsigned __int64 v33; // rdi
  int (**v34)(void); // rsi
  int v35; // eax
  int v36; // eax
  int v37; // eax
  unsigned __int64 v38; // rbx
  __int128 *v39; // rax
  int v40; // eax
  int (**v41)(void); // rdx
  int v42; // eax
  int v43; // eax
  int v44; // eax
  Luau::Position begin; // rax
  unsigned __int64 i; // rbx
  Luau::AstExpr *v47; // rdx
  int v48; // eax
  int v49; // eax
  Luau::Compiler::Constant::Type type; // ecx
  bool valueBoolean; // al
  int v52; // eax
  int v53; // eax
  Luau::Compiler::Constant la; // [rsp+8h] [rbp-70h] BYREF
  Luau::Compiler::Constant ra; // [rsp+28h] [rbp-50h] BYREF

  retstr->valueBoolean = 0;
  *(_OWORD *)&retstr->valueNumber = 0;
  retstr->valueString.size = 0;
  retstr->type = Luau::Compiler::Constant::Type::Type_Unknown;
  v6 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( node && v6 == dword_2AD5D4C )
    goto LABEL_3;
  v9 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( node && v9 == dword_2AD5D58 )
  {
    retstr->type = Luau::Compiler::Constant::Type::Type_Nil;
    goto LABEL_20;
  }
  v10 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( !node || v10 != dword_2AD5D68 )
  {
    v11 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node && v11 == dword_2AD5D78 )
    {
      retstr->type = Luau::Compiler::Constant::Type::Type_Number;
      *(_QWORD *)&retstr->valueNumber = node[1]._vptr$AstNode;
      if ( retstr->type == Luau::Compiler::Constant::Type::Type_Unknown )
        return retstr;
      goto LABEL_20;
    }
    v12 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node && v12 == dword_2AD5D88 )
    {
      retstr->type = Luau::Compiler::Constant::Type::Type_String;
      retstr->valueString = *(Luau::AstArray<char> *)&node[1]._vptr$AstNode;
      if ( retstr->type == Luau::Compiler::Constant::Type::Type_Unknown )
        return retstr;
      goto LABEL_20;
    }
    v23 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node && v23 == dword_2AD5D98 )
    {
      self = this->self;
      v25 = *((_QWORD *)self + 9);
      v26 = *((_QWORD *)self + 10);
      if ( v25 != v26 )
      {
        v27 = node[1]._vptr$AstNode;
        v28 = (int (**)(void))*((_QWORD *)self + 13);
        if ( v27 != v28 )
        {
          v29 = ((v26 - v25) >> 6) - 1;
          v30 = (__int64)v27 + ((unsigned __int64)v27 >> 3);
          v31 = 0;
          while ( 1 )
          {
            v32 = v29 & v30;
            v33 = v32 << 6;
            v34 = *(int (***)(void))(v25 + (v32 << 6));
            if ( v34 == v27 )
              break;
            if ( v34 != v28 )
            {
              v30 = v31 + v32 + 1;
              if ( ++v31 <= v29 )
                continue;
            }
            goto LABEL_5;
          }
          if ( v33 + v25 && *(_DWORD *)(v25 + v33 + 32) )
          {
            v39 = (__int128 *)(v33 + v25 + 32);
            v7 = *v39;
            valueString = (Luau::AstArray<char>)v39[1];
            goto LABEL_4;
          }
        }
      }
      goto LABEL_5;
    }
    v35 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node && v35 == dword_2AD5DA8 )
      goto LABEL_5;
    v36 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node )
    {
      if ( v36 == dword_2AD5DB8 )
        goto LABEL_5;
    }
    v37 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node && v37 == dword_2AD5DC8 )
    {
      Luau::Compiler::ConstantVisitor::analyze(&la, this, (Luau::AstExpr *)node[1]._vptr$AstNode);
      if ( node[1].location.end )
      {
        v38 = 0;
        do
          Luau::Compiler::ConstantVisitor::analyze(
            &la,
            this,
            *(Luau::AstExpr **)(*(_QWORD *)&node[1].location.begin + 8 * v38++));
        while ( v38 < *(_QWORD *)&node[1].location.end );
      }
      goto LABEL_5;
    }
    v40 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node && v40 == dword_2AD5DD8 )
    {
      v41 = node[1]._vptr$AstNode;
    }
    else
    {
      v42 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
      if ( !node || v42 != dword_2AD5DE8 )
      {
        v43 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
        if ( node && v43 == dword_2AD5DF8 )
        {
          (***(void (__fastcall ****)(_QWORD, Luau::Compiler::ConstantVisitor *))&node[2].location.end)(
            *(_QWORD *)&node[2].location.end,
            this);
          if ( retstr->type == Luau::Compiler::Constant::Type::Type_Unknown )
            return retstr;
          goto LABEL_20;
        }
        v44 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
        if ( node && v44 == dword_2AD5E08 )
        {
          begin = node[1].location.begin;
          if ( begin )
          {
            for ( i = 0; i < *(_QWORD *)&begin; ++i )
            {
              v47 = (Luau::AstExpr *)node[1]._vptr$AstNode[i];
              if ( v47 )
              {
                Luau::Compiler::ConstantVisitor::analyze(&la, this, v47);
                begin = node[1].location.begin;
              }
            }
          }
        }
        else
        {
          v48 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
          if ( node && v48 == dword_2AD5E18 )
          {
            Luau::Compiler::ConstantVisitor::analyze(&la, this, *(Luau::AstExpr **)&node[1].location.begin);
            v49 = (int)node[1]._vptr$AstNode;
            if ( v49 != 1 )
            {
              if ( !v49 )
              {
                type = la.type;
                if ( la.type )
                {
                  retstr->type = Luau::Compiler::Constant::Type::Type_Boolean;
                  if ( type == Luau::Compiler::Constant::Type::Type_Nil )
                  {
                    valueBoolean = 0;
                  }
                  else
                  {
                    valueBoolean = 1;
                    if ( type == Luau::Compiler::Constant::Type::Type_Boolean )
                      valueBoolean = la.valueBoolean;
                  }
                  retstr->valueBoolean = !valueBoolean;
                  if ( retstr->type == Luau::Compiler::Constant::Type::Type_Unknown )
                    return retstr;
                  goto LABEL_20;
                }
              }
              goto LABEL_5;
            }
            if ( la.type == Luau::Compiler::Constant::Type::Type_Number )
            {
              retstr->type = Luau::Compiler::Constant::Type::Type_Number;
              _mm_storel_ps(
                &retstr->valueNumber,
                _mm_xor_ps((__m128)*(unsigned __int64 *)&la.valueNumber, (__m128)xmmword_3E7F80));
              if ( retstr->type == Luau::Compiler::Constant::Type::Type_Unknown )
                return retstr;
              goto LABEL_20;
            }
          }
          else
          {
            v52 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
            if ( node && v52 == dword_2AD5E28 )
            {
              Luau::Compiler::ConstantVisitor::analyze(&la, this, *(Luau::AstExpr **)&node[1].location.begin);
              Luau::Compiler::ConstantVisitor::analyze(&ra, this, *(Luau::AstExpr **)&node[1].location.end);
              Luau::Compiler::ConstantVisitor::analyzeBinary(
                this,
                retstr,
                (Luau::AstExprBinary::Op)node[1]._vptr$AstNode,
                &la,
                &ra);
              if ( retstr->type == Luau::Compiler::Constant::Type::Type_Unknown )
                return retstr;
              goto LABEL_20;
            }
            v53 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
            if ( node && v53 == dword_2AD5E38 )
            {
LABEL_3:
              Luau::Compiler::ConstantVisitor::analyze(&la, this, (Luau::AstExpr *)node[1]._vptr$AstNode);
              v7 = *(_OWORD *)&la.type;
              valueString = la.valueString;
LABEL_4:
              retstr->valueString = valueString;
              *(_OWORD *)&retstr->type = v7;
            }
          }
        }
LABEL_5:
        if ( retstr->type == Luau::Compiler::Constant::Type::Type_Unknown )
          return retstr;
        goto LABEL_20;
      }
      Luau::Compiler::ConstantVisitor::analyze(&la, this, (Luau::AstExpr *)node[1]._vptr$AstNode);
      v41 = (int (**)(void))node[1].location.begin;
    }
    Luau::Compiler::ConstantVisitor::analyze(&la, this, (Luau::AstExpr *)v41);
    if ( retstr->type == Luau::Compiler::Constant::Type::Type_Unknown )
      return retstr;
    goto LABEL_20;
  }
  retstr->type = Luau::Compiler::Constant::Type::Type_Boolean;
  retstr->valueBoolean = (bool)node[1]._vptr$AstNode;
LABEL_20:
  v13 = this->self;
  v14 = *((_QWORD *)v13 + 21);
  v15 = (*((_QWORD *)v13 + 22) - v14) >> 3;
  if ( *((_QWORD *)v13 + 24) >= (unsigned __int64)(0x6666666666666667LL * v15) >> 2 )
  {
    RBX::detail::DenseHashTable<Luau::AstExpr *,std::pair<Luau::AstExpr *,Luau::Compiler::Constant>,RBX::detail::ItemInterfaceMap<Luau::AstExpr *,Luau::Compiler::Constant>,boost::hash<Luau::AstExpr *>,std::equal_to<Luau::AstExpr *>>::rehash((Luau::Compiler *)((char *)v13 + 168));
    v14 = *((_QWORD *)v13 + 21);
    v15 = (*((_QWORD *)v13 + 22) - v14) >> 3;
  }
  v16 = 0xCCCCCCCCCCCCCCCDLL * v15 - 1;
  v17 = (__int64)node + ((unsigned __int64)node >> 3);
  v18 = 0;
  while ( 1 )
  {
    v19 = v16 & v17;
    v20 = v14 + 40 * v19;
    if ( *(_QWORD *)v20 == *((_QWORD *)v13 + 25) )
      break;
    if ( *(Luau::AstExpr **)v20 == node )
      goto LABEL_28;
    v17 = v18 + v19 + 1;
    if ( ++v18 > v16 )
    {
      v20 = 0;
      goto LABEL_28;
    }
  }
  *(_QWORD *)v20 = node;
  ++*((_QWORD *)v13 + 24);
LABEL_28:
  v21 = *(_OWORD *)&retstr->type;
  *(Luau::AstArray<char> *)(v20 + 24) = retstr->valueString;
  *(_OWORD *)(v20 + 8) = v21;
  return retstr;
}


// Address: 0x21848c0 | Name: _ZN4Luau8Compiler15ConstantVisitor13analyzeBinaryERNS0_8ConstantENS_13AstExprBinary2OpERKS2_S7_
void __fastcall Luau::Compiler::ConstantVisitor::analyzeBinary(
        Luau::Compiler::ConstantVisitor *this,
        Luau::Compiler::Constant *result,
        Luau::AstExprBinary::Op op,
        const Luau::Compiler::Constant *la,
        const Luau::Compiler::Constant *ra)
{
  bool v5; // zf
  bool v6; // zf
  bool v7; // cf
  Luau::Compiler::Constant::Type type; // eax
  __int128 v9; // xmm0
  Luau::AstArray<char> valueString; // xmm1
  Luau::Compiler::Constant::Type v11; // eax
  __m128d v12; // rt1
  bool v13; // al
  size_t size; // rdx
  __m128d v15; // rt1
  bool v16; // al
  size_t v17; // rdx
  double v18; // [rsp+0h] [rbp-18h]
  double valueNumber; // [rsp+8h] [rbp-10h]

  switch ( op )
  {
    case Luau::AstExprBinary::Op::Add:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Number;
        result->valueNumber = la->valueNumber + ra->valueNumber;
      }
      break;
    case Luau::AstExprBinary::Op::Sub:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Number;
        result->valueNumber = la->valueNumber - ra->valueNumber;
      }
      break;
    case Luau::AstExprBinary::Op::Mul:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Number;
        result->valueNumber = la->valueNumber * ra->valueNumber;
      }
      break;
    case Luau::AstExprBinary::Op::Div:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Number;
        result->valueNumber = la->valueNumber / ra->valueNumber;
      }
      break;
    case Luau::AstExprBinary::Op::Mod:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Number;
        valueNumber = la->valueNumber;
        v18 = ra->valueNumber;
        result->valueNumber = valueNumber - floor(valueNumber / v18) * v18;
      }
      break;
    case Luau::AstExprBinary::Op::Pow:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Number;
        result->valueNumber = pow(la->valueNumber, ra->valueNumber);
      }
      break;
    case Luau::AstExprBinary::Op::CompareNe:
      if ( la->type && ra->type )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Boolean;
        switch ( la->type )
        {
          case Luau::Compiler::Constant::Type::Type_Nil:
            v5 = ra->type == Luau::Compiler::Constant::Type::Type_Nil;
            goto LABEL_63;
          case Luau::Compiler::Constant::Type::Type_Boolean:
            if ( ra->type != Luau::Compiler::Constant::Type::Type_Boolean )
              goto LABEL_64;
            v5 = la->valueBoolean == ra->valueBoolean;
            goto LABEL_63;
          case Luau::Compiler::Constant::Type::Type_Number:
            if ( ra->type != Luau::Compiler::Constant::Type::Type_Number )
              goto LABEL_64;
            v12.m128d_f64[0] = la->valueNumber;
            v13 = *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)&ra->valueNumber, v12) & 1;
            break;
          case Luau::Compiler::Constant::Type::Type_String:
            if ( ra->type != Luau::Compiler::Constant::Type::Type_String )
              goto LABEL_64;
            size = la->valueString.size;
            if ( size != ra->valueString.size )
              goto LABEL_64;
            v5 = memcmp(la->valueString.data, ra->valueString.data, size) == 0;
LABEL_63:
            v13 = v5;
            break;
          default:
LABEL_64:
            v13 = 0;
            break;
        }
        v16 = !v13;
        goto LABEL_73;
      }
      break;
    case Luau::AstExprBinary::Op::CompareEq:
      if ( la->type && ra->type )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Boolean;
        switch ( la->type )
        {
          case Luau::Compiler::Constant::Type::Type_Nil:
            v6 = ra->type == Luau::Compiler::Constant::Type::Type_Nil;
            goto LABEL_71;
          case Luau::Compiler::Constant::Type::Type_Boolean:
            if ( ra->type != Luau::Compiler::Constant::Type::Type_Boolean )
              goto LABEL_72;
            v6 = la->valueBoolean == ra->valueBoolean;
            goto LABEL_71;
          case Luau::Compiler::Constant::Type::Type_Number:
            if ( ra->type != Luau::Compiler::Constant::Type::Type_Number )
              goto LABEL_72;
            v15.m128d_f64[0] = la->valueNumber;
            v16 = *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)&ra->valueNumber, v15) & 1;
            break;
          case Luau::Compiler::Constant::Type::Type_String:
            if ( ra->type != Luau::Compiler::Constant::Type::Type_String )
              goto LABEL_72;
            v17 = la->valueString.size;
            if ( v17 != ra->valueString.size )
              goto LABEL_72;
            v6 = memcmp(la->valueString.data, ra->valueString.data, v17) == 0;
LABEL_71:
            v16 = v6;
            break;
          default:
LABEL_72:
            v16 = 0;
            break;
        }
LABEL_73:
        result->valueBoolean = v16;
      }
      break;
    case Luau::AstExprBinary::Op::CompareLt:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Boolean;
        result->valueBoolean = ra->valueNumber > la->valueNumber;
      }
      break;
    case Luau::AstExprBinary::Op::CompareLe:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Boolean;
        v7 = ra->valueNumber < la->valueNumber;
        goto LABEL_40;
      }
      break;
    case Luau::AstExprBinary::Op::CompareGt:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Boolean;
        result->valueBoolean = la->valueNumber > ra->valueNumber;
      }
      break;
    case Luau::AstExprBinary::Op::CompareGe:
      if ( la->type == Luau::Compiler::Constant::Type::Type_Number
        && ra->type == Luau::Compiler::Constant::Type::Type_Number )
      {
        result->type = Luau::Compiler::Constant::Type::Type_Boolean;
        v7 = la->valueNumber < ra->valueNumber;
LABEL_40:
        result->valueBoolean = !v7;
      }
      break;
    case Luau::AstExprBinary::Op::And:
      type = la->type;
      if ( la->type )
      {
        if ( type != Luau::Compiler::Constant::Type::Type_Nil
          && (type != Luau::Compiler::Constant::Type::Type_Boolean || la->valueBoolean) )
        {
          la = ra;
        }
        v9 = *(_OWORD *)&la->type;
        valueString = la->valueString;
        goto LABEL_53;
      }
      break;
    case Luau::AstExprBinary::Op::Or:
      v11 = la->type;
      if ( la->type )
      {
        if ( v11 != Luau::Compiler::Constant::Type::Type_Nil
          && (v11 != Luau::Compiler::Constant::Type::Type_Boolean || la->valueBoolean) )
        {
          ra = la;
        }
        v9 = *(_OWORD *)&ra->type;
        valueString = ra->valueString;
LABEL_53:
        result->valueString = valueString;
        *(_OWORD *)&result->type = v9;
      }
      break;
    default:
      return;
  }
}


// Address: 0x2184f30 | Name: _ZN4Luau8Compiler15FunctionVisitorD0Ev
// Alternative name is 'j__ZdlPv_1733'
// attributes: thunk
void __fastcall Luau::Compiler::FunctionVisitor::~FunctionVisitor(Luau::Compiler::FunctionVisitor *this)
{
  operator delete(this);
}


// Address: 0x2184f40 | Name: _ZN4Luau8Compiler15FunctionVisitor5visitEPNS_15AstExprFunctionE
bool __fastcall Luau::Compiler::FunctionVisitor::visit(
        Luau::Compiler::FunctionVisitor *this,
        Luau::AstExprFunction *node)
{
  std::vector<Luau::AstExprFunction *> *functions; // rdi
  Luau::AstExprFunction **v3; // rax
  Luau::AstExprFunction *v5; // [rsp+0h] [rbp-18h] BYREF

  v5 = node;
  ((void (__fastcall *)(Luau::AstStat *, Luau::Compiler::FunctionVisitor *))*node->body->_vptr$AstNode)(
    node->body,
    this);
  functions = this->functions;
  v3 = (Luau::AstExprFunction **)*((_QWORD *)functions + 1);
  if ( v3 == *((Luau::AstExprFunction ***)functions + 2) )
  {
    std::vector<Luau::AstExprFunction *>::__push_back_slow_path<Luau::AstExprFunction * const&>(functions, &v5);
  }
  else
  {
    *v3 = node;
    *((_QWORD *)functions + 1) += 8LL;
  }
  return 0;
}


// Address: 0x21850e0 | Name: _ZN4Luau8Compiler9pushLocalEPNS_8AstLocalEh
void __fastcall Luau::Compiler::pushLocal(Luau::Compiler *this, Luau::AstLocal *local, uint8_t reg)
{
  Luau::AstLocal **v3; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // rbx
  Luau::AstLocal *v12; // [rsp+0h] [rbp-28h] BYREF

  v12 = local;
  v3 = (Luau::AstLocal **)*((_QWORD *)this + 29);
  if ( (unsigned __int64)(((__int64)v3 - *((_QWORD *)this + 28)) >> 3) >= 0xFF )
    RBX::throw_runtime_error("Out of local variables: exceeded limit %d", 200);
  if ( *((Luau::AstLocal ***)this + 30) == v3 )
  {
    std::vector<Luau::AstLocal *>::__push_back_slow_path<Luau::AstLocal * const&>(
      (Luau::Compiler *)((char *)this + 224),
      &v12);
  }
  else
  {
    *v3 = local;
    *((_QWORD *)this + 29) += 8LL;
  }
  v5 = *((_QWORD *)this + 9);
  v6 = (*((_QWORD *)this + 10) - v5) >> 6;
  if ( *((_QWORD *)this + 12) >= (unsigned __int64)(3 * v6) >> 2 )
  {
    RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *>>::rehash((Luau::Compiler *)((char *)this + 72));
    v5 = *((_QWORD *)this + 9);
    v6 = (*((_QWORD *)this + 10) - v5) >> 6;
  }
  v7 = v6 - 1;
  v8 = *((_QWORD *)this + 13);
  v9 = v7 & ((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3));
  v10 = v5 + (v9 << 6);
  if ( *(_QWORD *)v10 == v8 )
  {
LABEL_13:
    *(_QWORD *)v10 = v12;
    ++*((_QWORD *)this + 12);
    goto LABEL_14;
  }
  if ( *(Luau::AstLocal **)v10 != v12 )
  {
    v11 = 1;
    do
    {
      v9 = v7 & (v11 + v9);
      v10 = v5 + (v9 << 6);
      if ( *(_QWORD *)v10 == v8 )
        goto LABEL_13;
      ++v11;
    }
    while ( *(Luau::AstLocal **)v10 != v12 );
  }
LABEL_14:
  *(_BYTE *)(v10 + 8) = reg;
  *(_BYTE *)(v10 + 9) = 1;
  *(_DWORD *)(v10 + 24) = Luau::BytecodeBuilder::getDebugPC(*(const Luau::BytecodeBuilder **)this);
}


// Address: 0x2185210 | Name: _ZN4Luau8Compiler11compileStatEPNS_7AstStatE
void __fastcall Luau::Compiler::compileStat(Luau::Compiler *this, Luau::AstStat *node)
{
  int v3; // eax
  int v4; // r12d
  __int64 v5; // r15
  unsigned __int64 v6; // rbp
  size_t v7; // r15
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  size_t v12; // rbx
  int v13; // eax
  Luau::Compiler::LoopJump *v14; // rax
  int v15; // eax
  int v16; // eax
  int (**v17)(void); // r15
  int v18; // eax
  int v19; // eax
  Luau::Position begin; // rsi
  int v21; // r15d
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned __int64 v24; // rbp
  Luau::Position v25; // rax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // edx
  uint8_t v34; // bp
  Luau::Compiler::RegScope v35; // [rsp+0h] [rbp-38h] BYREF

  if ( *((int *)this + 4) > 0 )
    Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, node->location.begin.line + 1);
  if ( *((int *)this + 5) > 0 )
    Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_COVERAGE, 0, 0, 0);
  v3 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
  if ( node && v3 == dword_2AD5E48 )
  {
    v4 = *((_DWORD *)this + 54);
    v5 = *((_QWORD *)this + 29) - *((_QWORD *)this + 28);
    if ( node[1].location.begin )
    {
      v6 = 0;
      do
        Luau::Compiler::compileStat(this, (Luau::AstStat *)node[1]._vptr$AstNode[v6++]);
      while ( v6 < *(_QWORD *)&node[1].location.begin );
    }
    v7 = v5 >> 3;
    Luau::Compiler::closeLocals(this, v7);
    Luau::Compiler::popLocals(this, v7);
    *((_DWORD *)this + 54) = v4;
    return;
  }
  v8 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
  if ( node && v8 == dword_2AD5E58 )
  {
    Luau::Compiler::compileStatIf(this, (Luau::AstStatIf *)node);
    return;
  }
  v9 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
  if ( node && v9 == dword_2AD5E68 )
  {
    Luau::Compiler::compileStatWhile(this, (Luau::AstStatWhile *)node);
    return;
  }
  v10 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
  if ( node && v10 == dword_2AD5E78 )
  {
    Luau::Compiler::compileStatRepeat(this, (Luau::AstStatRepeat *)node);
    return;
  }
  v11 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
  if ( node && v11 == dword_2AD5E88 )
  {
    Luau::Compiler::closeLocals(this, *(_QWORD *)(*((_QWORD *)this + 38) - 8LL));
    v12 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_JUMP, 0, 0);
    LODWORD(v35.self) = 0;
    goto LABEL_26;
  }
  v13 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
  if ( node && v13 == dword_2AD5E98 )
  {
    Luau::Compiler::closeLocals(this, *(_QWORD *)(*((_QWORD *)this + 38) - 8LL));
    v12 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_JUMP, 0, 0);
    LODWORD(v35.self) = 1;
LABEL_26:
    *(_QWORD *)&v35.oldTop = v12;
    v14 = (Luau::Compiler::LoopJump *)*((_QWORD *)this + 35);
    if ( (unsigned __int64)v14 >= *((_QWORD *)this + 36) )
    {
      std::vector<Luau::Compiler::LoopJump>::__push_back_slow_path<Luau::Compiler::LoopJump>(
        (Luau::Compiler *)((char *)this + 272),
        (Luau::Compiler::LoopJump *)&v35);
    }
    else
    {
      *(Luau::Compiler::RegScope *)v14 = v35;
      *((_QWORD *)this + 35) += 16LL;
    }
    return;
  }
  v15 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
  if ( node && v15 == dword_2AD5EA8 )
  {
    Luau::Compiler::compileStatReturn(this, (Luau::AstStatReturn *)node);
  }
  else
  {
    v16 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
    if ( node && v16 == dword_2AD5EB8 )
    {
      v17 = node[1]._vptr$AstNode;
      v18 = (*((__int64 (__fastcall **)(int (**)(void)))*v17 + 1))(v17);
      if ( v17 && v18 == dword_2AD5DC8 )
      {
        Luau::Compiler::compileExprCall(this, (Luau::AstExprCall *)v17, *((_BYTE *)this + 216), 0, 0, 0);
      }
      else
      {
        v35.self = this;
        v35.oldTop = *((_DWORD *)this + 54);
        Luau::Compiler::compileExprAuto(this, (Luau::AstExpr *)node[1]._vptr$AstNode, &v35);
        *((_DWORD *)v35.self + 54) = v35.oldTop;
      }
    }
    else
    {
      v19 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
      if ( node && v19 == dword_2AD5EC8 )
      {
        begin = node[1].location.begin;
        v21 = *((_DWORD *)this + 54);
        v22 = v21 + begin.line;
        if ( v21 + begin.line >= 0x100 )
          RBX::throw_runtime_error(
            "Out of registers when trying to allocate %d registers: exceeded limit %d",
            begin.line,
            255);
        *((_DWORD *)this + 54) = v22;
        v23 = *((_DWORD *)this + 55);
        if ( v23 < v22 )
          v23 = v21 + begin.line;
        *((_DWORD *)this + 55) = v23;
        if ( begin )
        {
          v24 = 0;
          do
          {
            Luau::Compiler::pushLocal(this, (Luau::AstLocal *)node[1]._vptr$AstNode[v24], v21 + v24);
            ++v24;
            v25 = node[1].location.begin;
          }
          while ( v24 < *(_QWORD *)&v25 );
        }
        else
        {
          LOBYTE(v25.line) = 0;
        }
        Luau::Compiler::compileExprListTop(
          this,
          (const Luau::AstArray<Luau::AstExpr *> *)&node[1].location.end,
          v21,
          v25.line);
      }
      else
      {
        v26 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
        if ( node && v26 == dword_2AD5ED8 )
        {
          Luau::Compiler::compileStatFor(this, (Luau::AstStatFor *)node);
        }
        else
        {
          v27 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
          if ( node && v27 == dword_2AD5EE8 )
          {
            Luau::Compiler::compileStatForIn(this, (Luau::AstStatForIn *)node);
          }
          else
          {
            v28 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
            if ( node && v28 == dword_2AD5EF8 )
            {
              Luau::Compiler::compileStatAssign(this, (Luau::AstStatAssign *)node);
            }
            else
            {
              v29 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
              if ( node && v29 == dword_2AD5F08 )
              {
                Luau::Compiler::compileStatFunction(this, (Luau::AstStatFunction *)node);
              }
              else
              {
                v30 = (*((__int64 (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
                if ( node && v30 == dword_2AD5F18 )
                {
                  v31 = *((_DWORD *)this + 54);
                  v32 = v31 + 1;
                  if ( (unsigned int)(v31 + 1) >= 0x100 )
                    RBX::throw_runtime_error(
                      "Out of registers when trying to allocate %d registers: exceeded limit %d",
                      1,
                      255);
                  *((_DWORD *)this + 54) = v32;
                  v33 = *((_DWORD *)this + 55);
                  if ( v33 < v32 )
                    v33 = v31 + 1;
                  *((_DWORD *)this + 55) = v33;
                  v34 = v31;
                  Luau::Compiler::pushLocal(this, (Luau::AstLocal *)node[1]._vptr$AstNode, v31);
                  Luau::Compiler::compileExprFunction(this, *(Luau::AstExprFunction **)&node[1].location.begin, v34);
                }
                else
                {
                  (*((void (__fastcall **)(Luau::AstStat *))node->_vptr$AstNode + 1))(node);
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x2185730 | Name: _ZN4Luau8Compiler21allPathsEndWithReturnEPNS_7AstStatE
char __fastcall Luau::Compiler::allPathsEndWithReturn(Luau::Compiler *this, Luau::AstStat *end)
{
  int v3; // eax
  Luau::Position begin; // rax
  int v5; // eax
  int v6; // ecx
  char result; // al

  while ( 1 )
  {
    while ( 1 )
    {
      v3 = (*((__int64 (__fastcall **)(Luau::AstStat *))end->_vptr$AstNode + 1))(end);
      if ( !end || v3 != dword_2AD5E48 )
        break;
      begin = end[1].location.begin;
      if ( !*(_QWORD *)&begin )
        return 0;
      end = (Luau::AstStat *)end[1]._vptr$AstNode[*(_QWORD *)&begin - 1];
    }
    v5 = (*((__int64 (__fastcall **)(Luau::AstStat *))end->_vptr$AstNode + 1))(end);
    if ( end )
    {
      if ( v5 == dword_2AD5EA8 )
        break;
    }
    v6 = (*((__int64 (__fastcall **)(Luau::AstStat *))end->_vptr$AstNode + 1))(end);
    result = 0;
    if ( !end || v6 != dword_2AD5E58 )
      return result;
    if ( !*(_QWORD *)&end[1].location.end || !Luau::Compiler::allPathsEndWithReturn(this, end) )
      return 0;
    end = (Luau::AstStat *)end[1].location.end;
  }
  return 1;
}


// Address: 0x21857d0 | Name: _ZN4Luau8Compiler11closeLocalsEm
void __fastcall Luau::Compiler::closeLocals(Luau::Compiler *this, size_t start)
{
  int v2; // r14d
  __int64 v3; // r8
  unsigned __int64 v4; // r10
  __int64 v5; // r15
  unsigned __int64 v6; // r12
  char v7; // r11
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // rbp
  __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  __int64 v14; // rcx
  _BYTE *v15; // rcx

  v3 = *((_QWORD *)this + 28);
  v4 = (*((_QWORD *)this + 29) - v3) >> 3;
  if ( v4 > start )
  {
    v5 = *((_QWORD *)this + 9);
    v6 = ((*((_QWORD *)this + 10) - v5) >> 6) - 1;
    LOBYTE(v2) = -1;
    v7 = 0;
    do
    {
      if ( v5 == *((_QWORD *)this + 10) || (v9 = *(_QWORD *)(v3 + 8 * start), v10 = *((_QWORD *)this + 13), v9 == v10) )
      {
LABEL_10:
        v8 = 0;
      }
      else
      {
        v11 = v9 + (v9 >> 3);
        v12 = 0;
        while ( 1 )
        {
          v13 = v6 & v11;
          v14 = *(_QWORD *)(v5 + (v13 << 6));
          if ( v14 == v9 )
            break;
          if ( v14 != v10 )
          {
            v11 = v12 + v13 + 1;
            if ( ++v12 <= v6 )
              continue;
          }
          goto LABEL_10;
        }
        v8 = v5 + (v13 << 6);
      }
      v15 = (_BYTE *)(v8 + 8);
      if ( !v8 )
        v15 = 0;
      if ( v15[2] )
      {
        LOBYTE(v8) = *v15;
        if ( *v15 >= (unsigned __int8)v2 )
          LODWORD(v8) = v2;
        v7 = 1;
        v2 = v8;
      }
      ++start;
    }
    while ( start < v4 );
    if ( (v7 & 1) != 0 )
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_CLOSEUPVALS, v2, 0, 0);
  }
}


// Address: 0x21858d0 | Name: _ZN4Luau8Compiler9popLocalsEm
void __fastcall Luau::Compiler::popLocals(Luau::Compiler *this, size_t start)
{
  Luau::Compiler *v2; // r12
  __int64 v3; // r9
  __int64 v4; // r8
  size_t v5; // rdx
  size_t v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  __int64 v11; // r10
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r13
  uint32_t DebugPC; // ebp
  Luau::BytecodeBuilder *v19; // rbx
  void *v20; // rdi
  size_t v21; // rax
  size_t v22; // r15
  char *v23; // r14
  size_t v24; // r12
  struct _Unwind_Exception *v25; // rax
  struct _Unwind_Exception *v26; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  uint32_t endpc; // [rsp+1Ch] [rbp-5Ch]
  size_t v30; // [rsp+20h] [rbp-58h]
  Luau::Compiler *v31; // [rsp+28h] [rbp-50h]
  void *src; // [rsp+30h] [rbp-48h]
  size_t v33; // [rsp+38h] [rbp-40h]
  Luau::BytecodeBuilder *v34; // [rsp+40h] [rbp-38h]

  v2 = this;
  v3 = *((_QWORD *)this + 28);
  v4 = *((_QWORD *)this + 29);
  v5 = (v4 - v3) >> 3;
  if ( v5 <= start )
    goto LABEL_25;
  v30 = start;
  v6 = start;
  v31 = this;
  do
  {
    v8 = *((_QWORD *)v2 + 9);
    v9 = *((_QWORD *)v2 + 10);
    if ( v8 == v9 || (v10 = *(_QWORD *)(v3 + 8 * v6), v11 = *((_QWORD *)v2 + 13), v10 == v11) )
    {
LABEL_10:
      v7 = 0;
    }
    else
    {
      v12 = ((v9 - v8) >> 6) - 1;
      v13 = v10 + (v10 >> 3);
      v14 = 0;
      while ( 1 )
      {
        v15 = v12 & v13;
        v16 = *(_QWORD *)(v8 + (v15 << 6));
        if ( v16 == v10 )
          break;
        if ( v16 != v11 )
        {
          v13 = v14 + v15 + 1;
          if ( ++v14 <= v12 )
            continue;
        }
        goto LABEL_10;
      }
      v7 = (v15 << 6) + v8;
    }
    v17 = v7 + 8;
    if ( !v7 )
      v17 = 0;
    *(_BYTE *)(v17 + 1) = 0;
    if ( *((int *)v2 + 4) >= 2 )
    {
      DebugPC = Luau::BytecodeBuilder::getDebugPC(*(const Luau::BytecodeBuilder **)v2);
      v19 = *(Luau::BytecodeBuilder **)v2;
      v20 = **(void ***)(*((_QWORD *)v2 + 28) + 8 * v6);
      dest = 0;
      ptr = 0;
      src = v20;
      v21 = strlen((const char *)v20);
      if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v26 = v25;
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        _Unwind_Resume(v26);
      }
      v22 = v21;
      v33 = v6;
      v34 = v19;
      endpc = DebugPC;
      if ( v21 >= 0x17 )
      {
        v24 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v23 = (char *)operator new(v24);
        ptr = v23;
        *(_QWORD *)&dest = v24 | 1;
        v2 = v31;
        *((_QWORD *)&dest + 1) = v22;
      }
      else
      {
        LOBYTE(dest) = 2 * v21;
        v23 = (char *)&dest + 1;
        if ( !v21 )
          goto LABEL_20;
      }
      memcpy(v23, src, v22);
LABEL_20:
      v23[v22] = 0;
      Luau::BytecodeBuilder::pushDebugLocal(
        v34,
        (const std::string *)&dest,
        *(_BYTE *)v17,
        *(_DWORD *)(v17 + 16),
        endpc);
      v6 = v33;
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      v3 = *((_QWORD *)v2 + 28);
      v4 = *((_QWORD *)v2 + 29);
    }
    ++v6;
    v5 = (v4 - v3) >> 3;
  }
  while ( v6 < v5 );
  start = v30;
LABEL_25:
  if ( v5 >= start )
  {
    if ( v5 > start )
      *((_QWORD *)v2 + 29) = v3 + 8 * start;
  }
  else
  {
    std::vector<Luau::AstLocal *>::__append((Luau::Compiler *)((char *)v2 + 224), start - v5);
  }
}


// Address: 0x2185c70 | Name: _ZN4Luau8Compiler13compileStatIfEPNS_9AstStatIfE
void __fastcall Luau::Compiler::compileStatIf(Luau::Compiler *this, Luau::AstStatIf *stat)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  Luau::AstExpr *condition; // rcx
  Luau::AstExpr *v7; // r8
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbp
  unsigned __int64 v11; // rdi
  Luau::AstExpr *v12; // rdx
  __int64 v13; // rcx
  int *v14; // rax
  int v15; // ecx
  Luau::AstStat *elsebody; // rsi
  Luau::AstStat **p_elsebody; // r12
  Luau::AstStat *thenbody; // rbx
  int v19; // eax
  int (***v20)(void); // rdi
  int (**v21)(void); // rax
  unsigned __int64 v22; // r13
  __int64 v23; // r8
  unsigned __int64 v24; // r10
  __int64 v25; // r11
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rbp
  unsigned __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // rax
  size_t v35; // rax
  size_t *v36; // rbx
  size_t *v37; // rbp
  size_t v38; // r14
  char v39; // al
  Luau::BytecodeBuilder *v40; // rdi
  size_t v41; // r14
  size_t *v42; // r12
  size_t v43; // r14
  size_t v44; // r13
  size_t v45; // r12
  size_t *v46; // rbx
  size_t *v47; // rbp
  size_t *v48; // r13
  size_t v49; // rax
  Luau::Compiler::LoopJump *v50; // rax
  Luau::AstStat *v51; // rbx
  int v52; // eax
  int (***v53)(void); // rdi
  int (**v54)(void); // rax
  unsigned __int64 v55; // r13
  __int64 v56; // r8
  unsigned __int64 v57; // r10
  __int64 v58; // r11
  unsigned __int64 v59; // rdi
  unsigned __int64 v60; // rcx
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rbp
  unsigned __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rsi
  __int64 v67; // rax
  size_t *v68; // r13
  size_t v69; // rax
  Luau::Compiler::LoopJump *v70; // rax
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v72; // [rsp+10h] [rbp-48h]
  Luau::Compiler::LoopJump __x; // [rsp+18h] [rbp-40h] BYREF

  v4 = *((_QWORD *)this + 21);
  v5 = *((_QWORD *)this + 22);
  if ( v4 == v5 )
    goto LABEL_15;
  condition = stat->condition;
  v7 = (Luau::AstExpr *)*((_QWORD *)this + 25);
  if ( v7 == condition )
    goto LABEL_15;
  v8 = 0xCCCCCCCCCCCCCCCDLL * ((v5 - v4) >> 3) - 1;
  v9 = (__int64)condition + ((unsigned __int64)condition >> 3);
  v10 = 0;
  while ( 1 )
  {
    v11 = v8 & v9;
    v12 = *(Luau::AstExpr **)(v4 + 40 * v11);
    if ( v12 == condition )
      break;
    if ( v12 != v7 )
    {
      v9 = v10 + v11 + 1;
      if ( ++v10 <= v8 )
        continue;
    }
    goto LABEL_15;
  }
  v13 = v4 + 40 * v11;
  v14 = (int *)(v13 + 8);
  if ( !v13 )
    goto LABEL_15;
  v15 = *v14;
  if ( !*v14 )
    goto LABEL_15;
  if ( v15 == 1 )
  {
    elsebody = stat->elsebody;
    goto LABEL_88;
  }
  if ( v15 != 2 )
  {
LABEL_15:
    p_elsebody = &stat->elsebody;
    if ( stat->elsebody )
      goto LABEL_38;
    goto LABEL_16;
  }
  elsebody = stat->elsebody;
  if ( *((_BYTE *)v14 + 4) )
  {
    p_elsebody = &stat->elsebody;
    if ( elsebody )
      goto LABEL_38;
LABEL_16:
    thenbody = stat->thenbody;
    v19 = (*((__int64 (__fastcall **)(Luau::AstStat *))thenbody->_vptr$AstNode + 1))(thenbody);
    if ( thenbody && v19 == dword_2AD5E48 )
    {
      if ( *(_QWORD *)&thenbody[1].location.begin != 1 )
        goto LABEL_37;
      v20 = (int (***)(void))*thenbody[1]._vptr$AstNode;
      v21 = *v20;
    }
    else
    {
      v21 = thenbody->_vptr$AstNode;
      v20 = &thenbody->_vptr$AstNode;
    }
    if ( ((unsigned int (__fastcall *)(int (***)(void)))v21[1])(v20) == dword_2AD5E88 )
    {
      v22 = *(_QWORD *)(*((_QWORD *)this + 38) - 8LL);
      v23 = *((_QWORD *)this + 28);
      v24 = (*((_QWORD *)this + 29) - v23) >> 3;
      if ( v24 <= v22 )
      {
LABEL_51:
        *(_OWORD *)ptr = 0;
        v72 = 0;
        Luau::Compiler::compileConditionValue(this, stat->condition, 0, (std::vector<unsigned long> *)ptr, 1);
        v36 = (size_t *)ptr[0];
        v48 = (size_t *)ptr[1];
        if ( ptr[0] == ptr[1] )
          goto LABEL_84;
        do
        {
          v49 = *v36;
          __x.type = Luau::Compiler::LoopJump::Type::Break;
          __x.label = v49;
          v50 = (Luau::Compiler::LoopJump *)*((_QWORD *)this + 35);
          if ( (unsigned __int64)v50 >= *((_QWORD *)this + 36) )
          {
            std::vector<Luau::Compiler::LoopJump>::__push_back_slow_path<Luau::Compiler::LoopJump>(
              (Luau::Compiler *)((char *)this + 272),
              &__x);
          }
          else
          {
            *v50 = __x;
            *((_QWORD *)this + 35) += 16LL;
          }
          ++v36;
        }
        while ( v48 != v36 );
        goto LABEL_83;
      }
      v25 = *((_QWORD *)this + 9);
      v26 = ((*((_QWORD *)this + 10) - v25) >> 6) - 1;
      while ( 1 )
      {
        if ( v25 == *((_QWORD *)this + 10)
          || (v27 = *(_QWORD *)(v23 + 8 * v22), v28 = *((_QWORD *)this + 13), v27 == v28) )
        {
LABEL_30:
          v33 = 0;
        }
        else
        {
          v29 = v27 + (v27 >> 3);
          v30 = 0;
          while ( 1 )
          {
            v31 = v26 & v29;
            v32 = *(_QWORD *)(v25 + (v31 << 6));
            if ( v32 == v27 )
              break;
            if ( v32 != v28 )
            {
              v29 = v30 + v31 + 1;
              if ( ++v30 <= v26 )
                continue;
            }
            goto LABEL_30;
          }
          v33 = v25 + (v31 << 6);
        }
        v34 = v33 + 8;
        if ( !v33 )
          v34 = 0;
        if ( *(_BYTE *)(v34 + 2) )
          break;
        if ( ++v22 >= v24 )
          goto LABEL_51;
      }
    }
LABEL_37:
    if ( !*p_elsebody )
    {
      v51 = stat->thenbody;
      v52 = (*((__int64 (__fastcall **)(Luau::AstStat *))v51->_vptr$AstNode + 1))(v51);
      if ( v51 && v52 == dword_2AD5E48 )
      {
        if ( *(_QWORD *)&v51[1].location.begin != 1 )
          goto LABEL_38;
        v53 = (int (***)(void))*v51[1]._vptr$AstNode;
        v54 = *v53;
      }
      else
      {
        v54 = v51->_vptr$AstNode;
        v53 = &v51->_vptr$AstNode;
      }
      if ( ((unsigned int (__fastcall *)(int (***)(void)))v54[1])(v53) == dword_2AD5E98 )
      {
        v55 = *(_QWORD *)(*((_QWORD *)this + 38) - 8LL);
        v56 = *((_QWORD *)this + 28);
        v57 = (*((_QWORD *)this + 29) - v56) >> 3;
        if ( v57 <= v55 )
        {
LABEL_78:
          *(_OWORD *)ptr = 0;
          v72 = 0;
          Luau::Compiler::compileConditionValue(this, stat->condition, 0, (std::vector<unsigned long> *)ptr, 1);
          v36 = (size_t *)ptr[0];
          v68 = (size_t *)ptr[1];
          if ( ptr[0] == ptr[1] )
            goto LABEL_84;
          do
          {
            v69 = *v36;
            __x.type = Luau::Compiler::LoopJump::Type::Continue;
            __x.label = v69;
            v70 = (Luau::Compiler::LoopJump *)*((_QWORD *)this + 35);
            if ( (unsigned __int64)v70 >= *((_QWORD *)this + 36) )
            {
              std::vector<Luau::Compiler::LoopJump>::__push_back_slow_path<Luau::Compiler::LoopJump>(
                (Luau::Compiler *)((char *)this + 272),
                &__x);
            }
            else
            {
              *v70 = __x;
              *((_QWORD *)this + 35) += 16LL;
            }
            ++v36;
          }
          while ( v68 != v36 );
LABEL_83:
          v36 = (size_t *)ptr[0];
LABEL_84:
          if ( v36 )
          {
            ptr[1] = v36;
            operator delete(v36);
          }
          return;
        }
        v58 = *((_QWORD *)this + 9);
        v59 = ((*((_QWORD *)this + 10) - v58) >> 6) - 1;
        while ( 1 )
        {
          if ( v58 == *((_QWORD *)this + 10)
            || (v60 = *(_QWORD *)(v56 + 8 * v55), v61 = *((_QWORD *)this + 13), v60 == v61) )
          {
LABEL_71:
            v66 = 0;
          }
          else
          {
            v62 = v60 + (v60 >> 3);
            v63 = 0;
            while ( 1 )
            {
              v64 = v59 & v62;
              v65 = *(_QWORD *)(v58 + (v64 << 6));
              if ( v65 == v60 )
                break;
              if ( v65 != v61 )
              {
                v62 = v63 + v64 + 1;
                if ( ++v63 <= v59 )
                  continue;
              }
              goto LABEL_71;
            }
            v66 = v58 + (v64 << 6);
          }
          v67 = v66 + 8;
          if ( !v66 )
            v67 = 0;
          if ( *(_BYTE *)(v67 + 2) )
            break;
          if ( ++v55 >= v57 )
            goto LABEL_78;
        }
      }
    }
LABEL_38:
    *(_OWORD *)ptr = 0;
    v72 = 0;
    Luau::Compiler::compileConditionValue(this, stat->condition, 0, (std::vector<unsigned long> *)ptr, 0);
    Luau::Compiler::compileStat(this, stat->thenbody);
    if ( *p_elsebody && ptr[1] != ptr[0] )
    {
      v39 = Luau::Compiler::allPathsEndWithReturn(this, stat->thenbody);
      v40 = *(Luau::BytecodeBuilder **)this;
      if ( v39 )
      {
        v41 = Luau::BytecodeBuilder::emitLabel(v40);
        Luau::Compiler::compileStat(this, *p_elsebody);
        v36 = (size_t *)ptr[0];
        v42 = (size_t *)ptr[1];
        if ( ptr[0] == ptr[1] )
          goto LABEL_84;
        do
          Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *v36++, v41);
        while ( v42 != v36 );
      }
      else
      {
        v43 = Luau::BytecodeBuilder::emitLabel(v40);
        Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_JUMP, 0, 0);
        v44 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
        Luau::Compiler::compileStat(this, *p_elsebody);
        v45 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
        v46 = (size_t *)ptr[0];
        v47 = (size_t *)ptr[1];
        if ( ptr[0] != ptr[1] )
        {
          do
            Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *v46++, v44);
          while ( v47 != v46 );
        }
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, v43, v45);
      }
    }
    else
    {
      v35 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
      v36 = (size_t *)ptr[0];
      v37 = (size_t *)ptr[1];
      if ( ptr[0] == ptr[1] )
        goto LABEL_84;
      v38 = v35;
      do
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *v36++, v38);
      while ( v37 != v36 );
    }
    goto LABEL_83;
  }
LABEL_88:
  if ( elsebody )
    Luau::Compiler::compileStat(this, elsebody);
}


// Address: 0x2186280 | Name: _ZN4Luau8Compiler16compileStatWhileEPNS_12AstStatWhileE
void __fastcall Luau::Compiler::compileStatWhile(Luau::Compiler *this, Luau::AstStatWhile *stat)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  Luau::AstExpr *condition; // rcx
  Luau::AstExpr *v7; // r8
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbp
  unsigned __int64 v11; // rdi
  Luau::AstExpr *v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int64 *v17; // rcx
  size_t v18; // rbp
  size_t v19; // r14
  size_t v20; // r13
  size_t v21; // r15
  size_t *v22; // rbx
  size_t *v23; // rbp
  __int64 v24; // r13
  unsigned __int64 v25; // r13
  __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  __int64 v28; // rbp
  unsigned __int64 v29; // rbx
  int v30; // eax
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v32; // [rsp+10h] [rbp-48h]
  __int64 v33; // [rsp+18h] [rbp-40h]
  unsigned __int64 __x[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = *((_QWORD *)this + 21);
  v5 = *((_QWORD *)this + 22);
  if ( v4 == v5 )
    goto LABEL_12;
  condition = stat->condition;
  v7 = (Luau::AstExpr *)*((_QWORD *)this + 25);
  if ( v7 == condition )
    goto LABEL_12;
  v8 = 0xCCCCCCCCCCCCCCCDLL * ((v5 - v4) >> 3) - 1;
  v9 = (__int64)condition + ((unsigned __int64)condition >> 3);
  v10 = 0;
  while ( 1 )
  {
    v11 = v8 & v9;
    v12 = *(Luau::AstExpr **)(v4 + 40 * v11);
    if ( v12 == condition )
      break;
    if ( v12 != v7 )
    {
      v9 = v10 + v11 + 1;
      if ( ++v10 <= v8 )
        continue;
    }
    goto LABEL_12;
  }
  v13 = v4 + 40 * v11;
  v14 = (_DWORD *)(v13 + 8);
  if ( !v13 || *v14 != 1 && (*v14 != 2 || *(_BYTE *)(v13 + 12)) )
  {
LABEL_12:
    v15 = *((_QWORD *)this + 35) - *((_QWORD *)this + 34);
    v16 = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 3;
    __x[0] = v16;
    v17 = (unsigned __int64 *)*((_QWORD *)this + 38);
    if ( v17 == *((unsigned __int64 **)this + 39) )
    {
      std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(
        (Luau::Compiler *)((char *)this + 296),
        __x);
    }
    else
    {
      *v17 = v16;
      *((_QWORD *)this + 38) = v17 + 1;
    }
    v18 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    *(_OWORD *)ptr = 0;
    v32 = 0;
    Luau::Compiler::compileConditionValue(this, stat->condition, 0, (std::vector<unsigned long> *)ptr, 0);
    Luau::Compiler::compileStat(this, stat->body);
    v33 = v15;
    v19 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    v20 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_JUMPBACK, 0, 0);
    v21 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, v20, v18);
    v22 = (size_t *)ptr[0];
    v23 = (size_t *)ptr[1];
    v24 = v33;
    if ( ptr[0] != ptr[1] )
    {
      do
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *v22++, v21);
      while ( v23 != v22 );
    }
    v25 = v24 >> 4;
    v26 = *((_QWORD *)this + 34);
    v27 = (*((_QWORD *)this + 35) - v26) >> 4;
    if ( v27 > v25 )
    {
      v28 = (16 * v25) | 8;
      v29 = v25;
      do
      {
        v30 = *(_DWORD *)(v26 + v28 - 8);
        if ( v30 == 1 )
        {
          Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *(_QWORD *)(v26 + v28), v19);
        }
        else if ( !v30 )
        {
          Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *(_QWORD *)(v26 + v28), v21);
        }
        ++v29;
        v26 = *((_QWORD *)this + 34);
        v27 = (*((_QWORD *)this + 35) - v26) >> 4;
        v28 += 16;
      }
      while ( v29 < v27 );
    }
    if ( v25 <= v27 )
    {
      if ( v25 < v27 )
        *((_QWORD *)this + 35) = 16 * v25 + v26;
    }
    else
    {
      std::vector<Luau::Compiler::LoopJump>::__append((Luau::Compiler *)((char *)this + 272), v25 - v27);
    }
    *((_QWORD *)this + 38) -= 8LL;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
}


// Address: 0x2186560 | Name: _ZN4Luau8Compiler17compileStatRepeatEPNS_13AstStatRepeatE
void __fastcall Luau::Compiler::compileStatRepeat(Luau::Compiler *this, Luau::AstStatRepeat *stat)
{
  __int64 v3; // r15
  size_t v4; // rax
  size_t *v5; // rcx
  Luau::AstStat *body; // rbx
  Luau::AstStat *v7; // rbp
  int v8; // r14d
  bool v9; // zf
  unsigned __int64 v10; // rbx
  Luau::AstExpr *condition; // rsi
  __int64 v12; // rax
  __int64 v13; // rdi
  Luau::AstExpr *v14; // r8
  unsigned __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rbp
  unsigned __int64 v18; // rdi
  Luau::AstExpr *v19; // rcx
  __int64 v20; // rcx
  _DWORD *v21; // rax
  size_t v22; // rbp
  size_t v23; // rbx
  size_t v24; // r12
  size_t *v25; // rbp
  size_t *v26; // r14
  unsigned __int64 v27; // r15
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int64 v30; // rbx
  unsigned __int64 v31; // rbp
  int v32; // ecx
  size_t start; // [rsp+0h] [rbp-68h] BYREF
  int v34; // [rsp+Ch] [rbp-5Ch]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v36; // [rsp+20h] [rbp-48h]
  size_t targetLabel; // [rsp+28h] [rbp-40h]
  size_t v38; // [rsp+30h] [rbp-38h]

  v3 = *((_QWORD *)this + 35) - *((_QWORD *)this + 34);
  v4 = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 3;
  start = v4;
  v5 = (size_t *)*((_QWORD *)this + 38);
  if ( v5 == *((size_t **)this + 39) )
  {
    std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(
      (Luau::Compiler *)((char *)this + 296),
      &start);
  }
  else
  {
    *v5 = v4;
    *((_QWORD *)this + 38) = v5 + 1;
  }
  targetLabel = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  body = stat->body;
  v7 = 0;
  if ( (*((unsigned int (__fastcall **)(Luau::AstStat *))body->_vptr$AstNode + 1))(body) == dword_2AD5E48 )
    v7 = body;
  v8 = *((_DWORD *)this + 54);
  v9 = *(_QWORD *)&v7[1].location.begin == 0;
  v34 = v8;
  if ( !v9 )
  {
    v10 = 0;
    do
      Luau::Compiler::compileStat(this, (Luau::AstStat *)v7[1]._vptr$AstNode[v10++]);
    while ( v10 < *(_QWORD *)&v7[1].location.begin );
  }
  v38 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  condition = stat->condition;
  v12 = *((_QWORD *)this + 21);
  v13 = *((_QWORD *)this + 22);
  if ( v12 == v13 )
    goto LABEL_18;
  v14 = (Luau::AstExpr *)*((_QWORD *)this + 25);
  if ( v14 == condition )
    goto LABEL_18;
  v15 = 0xCCCCCCCCCCCCCCCDLL * ((v13 - v12) >> 3) - 1;
  v16 = (__int64)condition + ((unsigned __int64)condition >> 3);
  v17 = 0;
  while ( 1 )
  {
    v18 = v15 & v16;
    v19 = *(Luau::AstExpr **)(v12 + 40 * v18);
    if ( v19 == condition )
      break;
    if ( v19 != v14 )
    {
      v16 = v17 + v18 + 1;
      if ( ++v17 <= v15 )
        continue;
    }
    goto LABEL_18;
  }
  v20 = v12 + 40 * v18;
  v21 = (_DWORD *)(v20 + 8);
  if ( !v20 || *v21 < 2u || *v21 == 2 && !*(_BYTE *)(v20 + 12) )
  {
LABEL_18:
    *(_OWORD *)ptr = 0;
    v36 = 0;
    Luau::Compiler::compileConditionValue(this, condition, 0, (std::vector<unsigned long> *)ptr, 1);
    Luau::Compiler::closeLocals(this, start);
    v22 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_JUMPBACK, 0, 0);
    v23 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::Compiler::closeLocals(this, start);
    v24 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, v22, targetLabel);
    v25 = (size_t *)ptr[0];
    v26 = (size_t *)ptr[1];
    if ( ptr[0] != ptr[1] )
    {
      do
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *v25++, v23);
      while ( v26 != v25 );
      v25 = (size_t *)ptr[0];
    }
    v8 = v34;
    if ( v25 )
    {
      ptr[1] = v25;
      operator delete(v25);
    }
  }
  else
  {
    Luau::Compiler::closeLocals(this, start);
    v24 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  }
  Luau::Compiler::popLocals(this, start);
  v27 = v3 >> 4;
  v28 = *((_QWORD *)this + 34);
  v29 = (*((_QWORD *)this + 35) - v28) >> 4;
  if ( v29 > v27 )
  {
    v30 = (16 * v27) | 8;
    v31 = v27;
    do
    {
      v32 = *(_DWORD *)(v28 + v30 - 8);
      if ( v32 == 1 )
      {
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *(_QWORD *)(v28 + v30), v38);
      }
      else if ( !v32 )
      {
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *(_QWORD *)(v28 + v30), v24);
      }
      ++v31;
      v28 = *((_QWORD *)this + 34);
      v29 = (*((_QWORD *)this + 35) - v28) >> 4;
      v30 += 16;
    }
    while ( v31 < v29 );
  }
  if ( v27 <= v29 )
  {
    if ( v27 < v29 )
      *((_QWORD *)this + 35) = 16 * v27 + v28;
  }
  else
  {
    std::vector<Luau::Compiler::LoopJump>::__append((Luau::Compiler *)((char *)this + 272), v27 - v29);
  }
  *((_QWORD *)this + 38) -= 8LL;
  *((_DWORD *)this + 54) = v8;
}


// Address: 0x21868e0 | Name: _ZN4Luau8Compiler17compileStatReturnEPNS_13AstStatReturnE
void __fastcall Luau::Compiler::compileStatReturn(Luau::Compiler *this, Luau::AstStatReturn *stat)
{
  int v4; // ebx
  size_t size; // rsi
  Luau::AstExpr *v6; // rbp
  int v7; // eax
  int v8; // r13d
  unsigned int v9; // eax
  unsigned int v10; // ecx
  size_t v11; // rbx
  bool v12; // bp
  uint8_t v13; // cl
  Luau::AstExpr *v14; // rax
  int v15; // r15d
  uint8_t v16; // al
  __int64 v17; // rax
  __int64 v18; // rcx
  int (**v19)(void); // rdx
  int (**v20)(void); // r8
  int v21; // r9d
  unsigned __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rbp
  unsigned __int64 v25; // rbx
  int (**v26)(void); // rsi
  __int64 v27; // rax
  __int64 v28; // rcx
  Luau::AstExpr *v29; // rbp
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rdx
  int (**v34)(void); // rsi
  int (**v35)(void); // r9
  int v36; // r10d
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rbx
  unsigned __int64 v40; // rcx
  int (**v41)(void); // rdi
  _BYTE *v42; // rax
  int v43; // [rsp+0h] [rbp-34h]

  v4 = *((_DWORD *)this + 54);
  size = stat->list.size;
  if ( size != 1 )
  {
LABEL_6:
    if ( size )
    {
      v43 = v4;
      v8 = *((_DWORD *)this + 54);
      v9 = size + v8;
      if ( (unsigned int)(size + v8) >= 0x100 )
        RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", size, 255);
      *((_DWORD *)this + 54) = v9;
      v10 = *((_DWORD *)this + 55);
      if ( v10 < v9 )
        v10 = size + v8;
      *((_DWORD *)this + 55) = v10;
      v11 = 0;
      v12 = 0;
      do
      {
        v13 = v11 + v8;
        v14 = stat->list.data[v11++];
        if ( v11 == size )
        {
          v12 = Luau::Compiler::compileExprTempMultRet(this, v14, v13);
        }
        else
        {
          v15 = *((_DWORD *)this + 54);
          *((_DWORD *)this + 54) = v13 + 1;
          Luau::Compiler::compileExpr(this, v14, v13, 1);
          *((_DWORD *)this + 54) = v15;
        }
        size = stat->list.size;
      }
      while ( v11 < size );
      v4 = v43;
    }
    else
    {
      v12 = 0;
      LOBYTE(v8) = 0;
    }
    goto LABEL_17;
  }
  v6 = *stat->list.data;
  v7 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v6->_vptr$AstNode + 1))(v6);
  if ( !v6 || v7 != dword_2AD5D98 || LOBYTE(v6[1].location.begin.line) )
    goto LABEL_5;
  v17 = *((_QWORD *)this + 9);
  v18 = *((_QWORD *)this + 10);
  if ( v17 == v18 || (v19 = v6[1]._vptr$AstNode, v20 = (int (**)(void))*((_QWORD *)this + 13), v19 == v20) )
  {
    v27 = 0;
  }
  else
  {
    v21 = v4;
    v22 = ((v18 - v17) >> 6) - 1;
    v23 = (__int64)v19 + ((unsigned __int64)v19 >> 3);
    v24 = 0;
    while ( 1 )
    {
      v25 = v22 & v23;
      v26 = *(int (***)(void))(v17 + (v25 << 6));
      if ( v26 == v19 )
        break;
      if ( v26 != v20 )
      {
        v23 = v24 + v25 + 1;
        if ( ++v24 <= v22 )
          continue;
      }
      v27 = 0;
      goto LABEL_30;
    }
    v27 = (v25 << 6) + v17;
LABEL_30:
    v4 = v21;
  }
  v28 = v27 + 8;
  if ( !v27 )
    v28 = 0;
  if ( !*(_BYTE *)(v28 + 1) )
  {
LABEL_5:
    size = stat->list.size;
    goto LABEL_6;
  }
  v29 = *stat->list.data;
  v30 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v29->_vptr$AstNode + 1))(v29);
  v31 = 0;
  if ( v30 != dword_2AD5D98 )
    v29 = 0;
  v32 = *((_QWORD *)this + 9);
  v33 = *((_QWORD *)this + 10);
  if ( v32 != v33 )
  {
    v34 = v29[1]._vptr$AstNode;
    v35 = (int (**)(void))*((_QWORD *)this + 13);
    if ( v35 == v34 )
    {
      v31 = 0;
    }
    else
    {
      v36 = v4;
      v37 = ((v33 - v32) >> 6) - 1;
      v38 = (__int64)v34 + ((unsigned __int64)v34 >> 3);
      v31 = 0;
      v39 = 0;
      while ( 1 )
      {
        v40 = v37 & v38;
        v41 = *(int (***)(void))(v32 + (v40 << 6));
        if ( v41 == v34 )
          break;
        if ( v41 != v35 )
        {
          v38 = v39 + v40 + 1;
          if ( ++v39 <= v37 )
            continue;
        }
        goto LABEL_45;
      }
      v31 = (v40 << 6) + v32;
LABEL_45:
      v4 = v36;
    }
  }
  v42 = (_BYTE *)(v31 + 8);
  if ( !v31 )
    v42 = 0;
  LOBYTE(v8) = *v42;
  v12 = 0;
LABEL_17:
  Luau::Compiler::closeLocals(this, 0);
  if ( v12 )
    v16 = 0;
  else
    v16 = LOBYTE(stat->list.size) + 1;
  Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_RETURN, v8, v16, 0);
  *((_DWORD *)this + 54) = v4;
}


// Address: 0x2186bd0 | Name: _ZN4Luau8Compiler15compileExprCallEPNS_11AstExprCallEhhbb
void __fastcall Luau::Compiler::compileExprCall(
        Luau::Compiler *this,
        Luau::AstExprCall *expr,
        uint8_t target,
        uint8_t targetCount,
        bool targetTop,
        bool multRet)
{
  Luau::AstExprCall *v7; // r14
  int v9; // edi
  _BOOL4 self; // eax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  uint8_t v13; // r12
  unsigned int v14; // ecx
  unsigned int v15; // edx
  Luau::AstExpr *func; // r15
  Luau::AstExpr *v17; // r12
  int (**v18)(void); // r15
  int v19; // eax
  int v20; // ebx
  int v21; // ebx
  size_t size; // rax
  char v23; // bl
  size_t v24; // r15
  bool v25; // r12
  uint8_t v26; // cl
  int v27; // ebp
  Luau::AstExpr *v28; // rbx
  Luau::AstExpr *v29; // rbp
  Luau::BytecodeBuilder *v30; // r15
  void *begin; // rdi
  size_t v32; // rax
  const char *v33; // rbx
  void *v34; // rbp
  size_t v35; // r15
  Luau::AstExpr *v36; // rsi
  int v37; // ebx
  size_t v38; // rax
  size_t v39; // r15
  int32_t v40; // ebx
  Luau::BytecodeBuilder *v41; // r15
  uint8_t StringHash; // al
  uint8_t v43; // al
  unsigned __int64 v44; // r15
  uint8_t v45; // cl
  char v46; // bl
  unsigned __int64 v47; // rbp
  __int64 v48; // rax
  __int64 v49; // rcx
  Luau::AstExprCall *v50; // rdx
  Luau::AstExprCall *v51; // r8
  unsigned __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // rbp
  unsigned __int64 v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rcx
  Luau::AstExprCall **v58; // r15
  int v59; // eax
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rdx
  Luau::AstExprCall *v63; // r9
  unsigned __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rbx
  unsigned __int64 v67; // rcx
  Luau::AstExprCall *v68; // rdi
  uint8_t *v69; // rax
  uint8_t v70; // [rsp+Bh] [rbp-8Dh]
  uint8_t v71; // [rsp+Ch] [rbp-8Ch]
  int BuiltinFunctionId; // [rsp+10h] [rbp-88h]
  Luau::AstExpr *v73; // [rsp+10h] [rbp-88h]
  uint8_t v74; // [rsp+18h] [rbp-80h]
  Luau::Compiler::Builtin builtin; // [rsp+20h] [rbp-78h] BYREF
  void *ptr; // [rsp+30h] [rbp-68h]
  int v78; // [rsp+40h] [rbp-58h]
  _BOOL4 v79; // [rsp+44h] [rbp-54h]
  unsigned __int64 v80; // [rsp+48h] [rbp-50h]
  __int64 v81; // [rsp+50h] [rbp-48h]
  Luau::BytecodeBuilder *v82; // [rsp+58h] [rbp-40h]
  void *src; // [rsp+60h] [rbp-38h]

  v79 = multRet;
  v78 = target;
  v7 = expr;
  if ( *((int *)this + 4) > 0 )
    Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, expr->location.begin.line + 1);
  v9 = *((_DWORD *)this + 54);
  self = expr->self;
  LODWORD(expr) = LODWORD(expr->args.size) + self + 1;
  if ( (unsigned int)expr < targetCount )
    LODWORD(expr) = targetCount;
  v81 = *((unsigned int *)this + 54);
  if ( targetTop )
  {
    LODWORD(expr) = (_DWORD)expr - targetCount;
    v11 = (_DWORD)expr + v9;
    if ( (unsigned int)((_DWORD)expr + v9) >= 0x100 )
      goto LABEL_84;
    *((_DWORD *)this + 54) = v11;
    v12 = *((_DWORD *)this + 55);
    if ( v12 < v11 )
      v12 = (_DWORD)expr + v9;
    *((_DWORD *)this + 55) = v12;
    v13 = v9 - targetCount;
    if ( *((int *)this + 3) <= 0 )
      goto LABEL_10;
  }
  else
  {
    v14 = (_DWORD)expr + v9;
    if ( (unsigned int)((_DWORD)expr + v9) >= 0x100 )
      RBX::throw_runtime_error(
        "Out of registers when trying to allocate %d registers: exceeded limit %d",
        (_DWORD)expr,
        255);
    *((_DWORD *)this + 54) = v14;
    v15 = *((_DWORD *)this + 55);
    if ( v15 < v14 )
      v15 = (_DWORD)expr + v9;
    *((_DWORD *)this + 55) = v15;
    v13 = v9;
    if ( *((int *)this + 3) <= 0 )
    {
LABEL_10:
      BuiltinFunctionId = -1;
      goto LABEL_16;
    }
  }
  builtin = Luau::Compiler::getBuiltin(this, v7->func);
  expr = (Luau::AstExprCall *)&builtin;
  BuiltinFunctionId = Luau::Compiler::getBuiltinFunctionId(this, &builtin);
  LOBYTE(self) = v7->self;
LABEL_16:
  v80 = targetCount;
  v74 = targetCount;
  v70 = v13;
  if ( self )
  {
    func = v7->func;
    v17 = 0;
    if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))func->_vptr$AstNode + 1))(func) == dword_2AD5DD8 )
      v17 = func;
    v18 = v17[1]._vptr$AstNode;
    v19 = (*((__int64 (__fastcall **)(int (**)(void)))*v18 + 1))(v18);
    if ( !v18 || v19 != dword_2AD5D98 || *((_BYTE *)v18 + 32) )
      goto LABEL_22;
    v48 = *((_QWORD *)this + 9);
    v49 = *((_QWORD *)this + 10);
    if ( v48 == v49
      || (v50 = (Luau::AstExprCall *)v18[3], v51 = (Luau::AstExprCall *)*((_QWORD *)this + 13), v50 == v51) )
    {
LABEL_64:
      v56 = 0;
    }
    else
    {
      v52 = ((v49 - v48) >> 6) - 1;
      v53 = (__int64)v50 + ((unsigned __int64)v50 >> 3);
      v54 = 0;
      while ( 1 )
      {
        v55 = v52 & v53;
        expr = *(Luau::AstExprCall **)(v48 + (v55 << 6));
        if ( expr == v50 )
          break;
        if ( expr != v51 )
        {
          v53 = v54 + v55 + 1;
          if ( ++v54 <= v52 )
            continue;
        }
        goto LABEL_64;
      }
      v56 = (v55 << 6) + v48;
    }
    v57 = v56 + 8;
    if ( !v56 )
      v57 = 0;
    if ( *(_BYTE *)(v57 + 1) )
    {
      v58 = (Luau::AstExprCall **)v17[1]._vptr$AstNode;
      v59 = ((__int64 (__fastcall *)(Luau::AstExprCall **))(*v58)->location.begin)(v58);
      v60 = 0;
      if ( v59 != dword_2AD5D98 )
        v58 = 0;
      v61 = *((_QWORD *)this + 9);
      v62 = *((_QWORD *)this + 10);
      v13 = v70;
      if ( v61 != v62 )
      {
        expr = v58[3];
        v63 = (Luau::AstExprCall *)*((_QWORD *)this + 13);
        if ( v63 == expr )
        {
          v60 = 0;
        }
        else
        {
          v64 = ((v62 - v61) >> 6) - 1;
          v65 = (__int64)expr + ((unsigned __int64)expr >> 3);
          v60 = 0;
          v66 = 0;
          while ( 1 )
          {
            v67 = v64 & v65;
            v68 = *(Luau::AstExprCall **)(v61 + (v67 << 6));
            if ( v68 == expr )
              break;
            if ( v68 != v63 )
            {
              v65 = v66 + v67 + 1;
              if ( ++v66 <= v64 )
                continue;
            }
            goto LABEL_80;
          }
          v60 = (v67 << 6) + v61;
        }
      }
LABEL_80:
      v69 = (uint8_t *)(v60 + 8);
      if ( !v60 )
        v69 = 0;
      v71 = *v69;
    }
    else
    {
LABEL_22:
      expr = (Luau::AstExprCall *)v17[1]._vptr$AstNode;
      v13 = v70;
      v20 = *((_DWORD *)this + 54);
      *((_DWORD *)this + 54) = v70 + 1;
      Luau::Compiler::compileExpr(this, expr, v70, 1);
      *((_DWORD *)this + 54) = v20;
      v71 = v70;
    }
  }
  else
  {
    if ( BuiltinFunctionId < 0 )
    {
      expr = (Luau::AstExprCall *)v7->func;
      v21 = *((_DWORD *)this + 54);
      *((_DWORD *)this + 54) = v13 + 1;
      Luau::Compiler::compileExpr(this, expr, v13, 1);
      *((_DWORD *)this + 54) = v21;
    }
    v71 = 0;
  }
  size = v7->args.size;
  if ( size )
  {
    v23 = v13 + 1;
    v24 = 0;
    v25 = 0;
    do
    {
      expr = (Luau::AstExprCall *)v7->args.data[v24++];
      v26 = v23 + v7->self;
      if ( v24 == size )
      {
        v25 = Luau::Compiler::compileExprTempMultRet(this, expr, v23 + v7->self);
      }
      else
      {
        v27 = *((_DWORD *)this + 54);
        *((_DWORD *)this + 54) = v26 + 1;
        Luau::Compiler::compileExpr(this, expr, v26, 1);
        *((_DWORD *)this + 54) = v27;
      }
      size = v7->args.size;
      ++v23;
    }
    while ( v24 < size );
    if ( v7->self )
      goto LABEL_33;
  }
  else
  {
    v25 = 0;
    if ( v7->self )
    {
LABEL_33:
      v28 = v7->func;
      v29 = 0;
      if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))v28->_vptr$AstNode + 1))(v28) == dword_2AD5DD8 )
        v29 = v28;
      v30 = *(Luau::BytecodeBuilder **)this;
      begin = (void *)v29[1].location.begin;
      builtin = 0;
      ptr = 0;
      src = begin;
      v32 = strlen((const char *)begin);
      if ( v32 < 0xFFFFFFFFFFFFFFF0LL )
      {
        v33 = (const char *)v32;
        v73 = v29;
        if ( v32 >= 0x17 )
        {
          v82 = v30;
          v39 = (v32 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v34 = operator new(v39);
          ptr = v34;
          builtin.object.value = (const char *)(v39 | 1);
          builtin.method.value = v33;
          v30 = v82;
        }
        else
        {
          LOBYTE(builtin.object.value) = 2 * v32;
          v34 = (char *)&builtin.object.value + 1;
          if ( !v32 )
            goto LABEL_44;
        }
        memcpy(v34, src, (size_t)v33);
LABEL_44:
        v33[(_QWORD)v34] = 0;
        v40 = Luau::BytecodeBuilder::addConstantString(v30, (const std::string *)&builtin);
        if ( ((__int64)builtin.object.value & 1) != 0 )
          operator delete(ptr);
        v41 = *(Luau::BytecodeBuilder **)this;
        StringHash = Luau::BytecodeBuilder::getStringHash(*(const char **)&v73[1].location.begin);
        Luau::BytecodeBuilder::emitABC(v41, LuauOpcode::LOP_NAMECALL, v70, v71, StringHash);
        Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, v40);
        goto LABEL_47;
      }
      std::__basic_string_common<true>::__throw_length_error(&builtin);
LABEL_84:
      RBX::throw_runtime_error(
        "Out of registers when trying to allocate %d registers: exceeded limit %d",
        (_DWORD)expr,
        255);
    }
  }
  if ( BuiltinFunctionId >= 0 )
  {
    v35 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_FASTCALL, BuiltinFunctionId, 0, 0);
    v36 = v7->func;
    v37 = *((_DWORD *)this + 54);
    *((_DWORD *)this + 54) = v70 + 1;
    Luau::Compiler::compileExpr(this, v36, v70, 1);
    *((_DWORD *)this + 54) = v37;
    v38 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    Luau::BytecodeBuilder::patchSkipC(*(Luau::BytecodeBuilder **)this, v35, v38);
  }
LABEL_47:
  if ( v25 )
    v43 = 0;
  else
    v43 = LOBYTE(v7->args.size) + v7->self + 1;
  v44 = v80;
  if ( v79 )
    v45 = 0;
  else
    v45 = v74 + 1;
  Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_CALL, v70, v43, v45);
  if ( !targetTop && v74 )
  {
    v46 = v78;
    v47 = 0;
    do
    {
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_MOVE, v46 + v47, v70 + v47, 0);
      ++v47;
    }
    while ( v47 < v44 );
  }
  *((_DWORD *)this + 54) = v81;
}


// Address: 0x2187230 | Name: _ZN4Luau8Compiler15compileExprAutoEPNS_7AstExprERNS0_8RegScopeE
uint8_t __fastcall Luau::Compiler::compileExprAuto(
        Luau::Compiler *this,
        Luau::AstExpr *node,
        Luau::Compiler::RegScope *a3)
{
  Luau::AstExpr *v3; // r14
  int v4; // eax
  int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  int (**v11)(void); // r9
  int (**v12)(void); // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  int (**v15)(void); // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r10
  __int64 v21; // rdx
  int (**v22)(void); // rsi
  int (**v23)(void); // r9
  unsigned __int64 v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  int (**v28)(void); // rax
  _BYTE *v29; // rax

  v3 = node;
  v4 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( !node || v4 != dword_2AD5D98 || LOBYTE(node[1].location.begin.line) )
    goto LABEL_4;
  v9 = *((_QWORD *)this + 9);
  v10 = *((_QWORD *)this + 10);
  if ( v9 == v10 || (v11 = node[1]._vptr$AstNode, v12 = (int (**)(void))*((_QWORD *)this + 13), v11 == v12) )
  {
LABEL_15:
    v16 = 0;
  }
  else
  {
    v13 = ((v10 - v9) >> 6) - 1;
    node = (Luau::AstExpr *)((char *)v11 + ((unsigned __int64)v11 >> 3));
    v14 = 0;
    while ( 1 )
    {
      node = (Luau::AstExpr *)(v13 & (unsigned __int64)node);
      v15 = *(int (***)(void))(v9 + ((_QWORD)node << 6));
      if ( v15 == v11 )
        break;
      if ( v15 != v12 )
      {
        node = (Luau::AstExpr *)((char *)node + ++v14);
        if ( v14 <= v13 )
          continue;
      }
      goto LABEL_15;
    }
    v16 = ((_QWORD)node << 6) + v9;
  }
  v17 = v16 + 8;
  if ( !v16 )
    v17 = 0;
  if ( *(_BYTE *)(v17 + 1) )
  {
    v18 = (*((__int64 (__fastcall **)(Luau::AstExpr *, Luau::AstExpr *))v3->_vptr$AstNode + 1))(v3, node);
    v19 = 0;
    if ( v18 != dword_2AD5D98 )
      v3 = 0;
    v20 = *((_QWORD *)this + 9);
    v21 = *((_QWORD *)this + 10);
    if ( v20 != v21 )
    {
      v22 = v3[1]._vptr$AstNode;
      v23 = (int (**)(void))*((_QWORD *)this + 13);
      if ( v23 == v22 )
      {
        v19 = 0;
      }
      else
      {
        v24 = ((v21 - v20) >> 6) - 1;
        v25 = (__int64)v22 + ((unsigned __int64)v22 >> 3);
        v19 = 0;
        v26 = 0;
        while ( 1 )
        {
          v27 = v24 & v25;
          v28 = *(int (***)(void))(v20 + (v27 << 6));
          if ( v28 == v22 )
            break;
          if ( v28 != v23 )
          {
            v25 = v26 + v27 + 1;
            if ( ++v26 <= v24 )
              continue;
          }
          goto LABEL_31;
        }
        v19 = (v27 << 6) + v20;
      }
    }
LABEL_31:
    v29 = (_BYTE *)(v19 + 8);
    if ( !v19 )
      v29 = 0;
    LOBYTE(v5) = *v29;
  }
  else
  {
LABEL_4:
    v5 = *((_DWORD *)this + 54);
    v6 = v5 + 1;
    if ( (unsigned int)(v5 + 1) >= 0x100 )
      RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", 1, 255);
    *((_DWORD *)this + 54) = v6;
    v7 = *((_DWORD *)this + 55);
    if ( v7 < v6 )
      v7 = v5 + 1;
    *((_DWORD *)this + 55) = v7;
    Luau::Compiler::compileExpr(this, v3, v5, 1);
  }
  return v5;
}


// Address: 0x21873e0 | Name: _ZN4Luau8Compiler18compileExprListTopERKNS_8AstArrayIPNS_7AstExprEEEhh
void __fastcall Luau::Compiler::compileExprListTop(
        Luau::Compiler *this,
        const Luau::AstArray<Luau::AstExpr *> *list,
        uint8_t target,
        uint8_t targetCount)
{
  size_t size; // rdx
  size_t v6; // rbp
  size_t v7; // rbx
  __int64 v8; // rbx
  Luau::AstExpr **data; // rax
  size_t v10; // rcx
  size_t v11; // r15
  Luau::AstExprCall *v12; // rbx
  int v13; // eax
  int v14; // eax
  char v15; // cl
  uint8_t v16; // r15
  int v17; // esi
  char v18; // bl
  size_t v19; // rax
  size_t v20; // rbp
  uint8_t v21; // r13
  Luau::Compiler::RegScope v23; // [rsp+8h] [rbp-40h] BYREF

  size = list->size;
  v6 = targetCount;
  if ( size == targetCount )
  {
    if ( size )
    {
      v7 = 0;
      do
      {
        Luau::Compiler::compileExpr(this, list->data[v7], v7 + target, 1);
        ++v7;
      }
      while ( v7 < list->size );
    }
  }
  else if ( size <= targetCount )
  {
    if ( size )
    {
      data = list->data;
      if ( size == 1 )
      {
        v10 = 0;
      }
      else
      {
        v11 = 0;
        do
        {
          Luau::Compiler::compileExpr(this, data[v11], target + v11, 1);
          ++v11;
          data = list->data;
          v10 = list->size - 1;
        }
        while ( v11 < v10 );
      }
      v12 = (Luau::AstExprCall *)data[v10];
      v13 = (*((__int64 (__fastcall **)(Luau::AstExprCall *))v12->_vptr$AstNode + 1))(v12);
      if ( v12 && v13 == dword_2AD5DC8 )
      {
        Luau::Compiler::compileExprCall(
          this,
          v12,
          LOBYTE(list->size) + target - 1,
          targetCount + 1 - LOBYTE(list->size),
          1,
          0);
      }
      else
      {
        v14 = (*((__int64 (__fastcall **)(Luau::AstExprCall *))v12->_vptr$AstNode + 1))(v12);
        v15 = list->size;
        v16 = v15 + target - 1;
        if ( v12 && v14 == dword_2AD5DB8 )
        {
          if ( *((int *)this + 4) > 0 )
          {
            v17 = v12->location.begin.line + 1;
            v18 = v15;
            Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, v17);
            v15 = v18;
          }
          Luau::BytecodeBuilder::emitABC(
            *(Luau::BytecodeBuilder **)this,
            LuauOpcode::LOP_GETVARARGS,
            v16,
            targetCount + 2 - v15,
            0);
        }
        else
        {
          Luau::Compiler::compileExpr(this, v12, v16, 1);
          v19 = list->size;
          if ( v19 < v6 )
          {
            v20 = v6 - v19;
            v21 = v19 + target;
            do
            {
              Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_LOADNIL, v21++, 0, 0);
              --v20;
            }
            while ( v20 );
          }
        }
      }
    }
    else if ( targetCount )
    {
      do
      {
        Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_LOADNIL, target++, 0, 0);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( targetCount )
    {
      v8 = 0;
      do
      {
        Luau::Compiler::compileExpr(this, list->data[v8], target + v8, 1);
        ++v8;
      }
      while ( v6 != v8 );
      size = list->size;
    }
    if ( size > v6 )
    {
      do
      {
        v23.self = this;
        v23.oldTop = *((_DWORD *)this + 54);
        Luau::Compiler::compileExprAuto(this, list->data[v6], &v23);
        *((_DWORD *)v23.self + 54) = v23.oldTop;
        ++v6;
      }
      while ( v6 < list->size );
    }
  }
}


// Address: 0x21876b0 | Name: _ZN4Luau8Compiler14compileStatForEPNS_10AstStatForE
void __fastcall Luau::Compiler::compileStatFor(Luau::Compiler *this, Luau::AstStatFor *stat)
{
  int v4; // edx
  unsigned __int64 v5; // rax
  unsigned __int64 *v6; // rcx
  bool v7; // zf
  int v8; // r13d
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // rsi
  uint8_t v14; // al
  Luau::AstLocal *var; // rdi
  Luau::AstLocal *v16; // r10
  unsigned __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rbx
  Luau::AstLocal *v22; // rbp
  int v23; // ebp
  Luau::AstExpr *step; // rsi
  __int64 v25; // r13
  size_t v26; // r14
  size_t v27; // rbx
  size_t v28; // r15
  unsigned __int64 v29; // r13
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rbp
  unsigned __int64 v33; // rbx
  int v34; // ecx
  unsigned int v35; // eax
  int v36; // [rsp+Ch] [rbp-5Ch]
  uint8_t target; // [rsp+10h] [rbp-58h]
  unsigned __int64 __x; // [rsp+18h] [rbp-50h] BYREF
  size_t targetLabel; // [rsp+20h] [rbp-48h]
  size_t jumpLabel; // [rsp+28h] [rbp-40h]
  __int64 v41; // [rsp+30h] [rbp-38h]

  v4 = *((_DWORD *)this + 54);
  v5 = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 3;
  __x = v5;
  v6 = (unsigned __int64 *)*((_QWORD *)this + 38);
  v7 = v6 == *((unsigned __int64 **)this + 39);
  v36 = v4;
  v41 = *((_QWORD *)this + 35) - *((_QWORD *)this + 34);
  if ( v7 )
  {
    std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(
      (Luau::Compiler *)((char *)this + 296),
      &__x);
    v8 = *((_DWORD *)this + 54);
  }
  else
  {
    *v6 = v5;
    *((_QWORD *)this + 38) = v6 + 1;
    v8 = v4;
  }
  v9 = v8 + 3;
  if ( (unsigned int)(v8 + 3) >= 0x100 )
    RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", 3, 255);
  *((_DWORD *)this + 54) = v9;
  v10 = *((_DWORD *)this + 55);
  if ( v10 < v9 )
    v10 = v8 + 3;
  *((_DWORD *)this + 55) = v10;
  target = v8;
  v11 = (unsigned __int8)v8 + 2;
  v12 = *((_QWORD *)this + 9);
  v13 = *((_QWORD *)this + 10);
  v14 = v8 + 2;
  if ( v12 != v13 )
  {
    var = stat->var;
    v16 = (Luau::AstLocal *)*((_QWORD *)this + 13);
    v14 = v8 + 2;
    if ( var != v16 )
    {
      v17 = ((v13 - v12) >> 6) - 1;
      v18 = (__int64)var + ((unsigned __int64)var >> 3);
      v19 = 0;
      while ( 1 )
      {
        v20 = v17 & v18;
        v21 = v20 << 6;
        v22 = *(Luau::AstLocal **)(v12 + (v20 << 6));
        if ( v22 == var )
          break;
        if ( v22 != v16 )
        {
          v18 = v19 + v20 + 1;
          if ( ++v19 <= v17 )
            continue;
        }
        v14 = v8 + 2;
        goto LABEL_14;
      }
      v14 = v8 + 2;
      if ( v21 + v12 )
      {
        v14 = v8 + 2;
        if ( *(_BYTE *)(v12 + v21 + 11) )
        {
          v35 = v8 + 4;
          if ( (unsigned int)(v8 + 4) >= 0x100 )
            RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", 1, 255);
          *((_DWORD *)this + 54) = v35;
          if ( v10 < v35 )
            v10 = v8 + 4;
          *((_DWORD *)this + 55) = v10;
          v14 = v8 + 3;
        }
      }
    }
  }
LABEL_14:
  v23 = v14;
  Luau::Compiler::pushLocal(this, stat->var, v14);
  Luau::Compiler::compileExpr(this, stat->from, v8 + 2, 1);
  Luau::Compiler::compileExpr(this, stat->to, v8, 1);
  step = stat->step;
  if ( step )
    Luau::Compiler::compileExpr(this, step, v8 + 1, 1);
  else
    Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_LOADN, v8 + 1, 1u, 0);
  jumpLabel = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_FORNPREP, v8, 0);
  targetLabel = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  v25 = v41;
  if ( v11 != v23 )
    Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_MOVE, v23, v11, 0);
  Luau::Compiler::compileStat(this, stat->body);
  Luau::Compiler::closeLocals(this, __x);
  if ( *((int *)this + 4) > 0 )
    Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, stat->location.begin.line + 1);
  v26 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  v27 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_FORNLOOP, target, 0);
  v28 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, jumpLabel, v28);
  Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, v27, targetLabel);
  Luau::Compiler::popLocals(this, __x);
  v29 = v25 >> 4;
  v30 = *((_QWORD *)this + 34);
  v31 = (*((_QWORD *)this + 35) - v30) >> 4;
  if ( v31 > v29 )
  {
    v32 = (16 * v29) | 8;
    v33 = v29;
    do
    {
      v34 = *(_DWORD *)(v30 + v32 - 8);
      if ( v34 == 1 )
      {
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *(_QWORD *)(v30 + v32), v26);
      }
      else if ( !v34 )
      {
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *(_QWORD *)(v30 + v32), v28);
      }
      ++v33;
      v30 = *((_QWORD *)this + 34);
      v31 = (*((_QWORD *)this + 35) - v30) >> 4;
      v32 += 16;
    }
    while ( v33 < v31 );
  }
  if ( v29 <= v31 )
  {
    if ( v29 < v31 )
      *((_QWORD *)this + 35) = 16 * v29 + v30;
  }
  else
  {
    std::vector<Luau::Compiler::LoopJump>::__append((Luau::Compiler *)((char *)this + 272), v29 - v31);
  }
  *((_QWORD *)this + 38) -= 8LL;
  *((_DWORD *)this + 54) = v36;
}


// Address: 0x2187ac0 | Name: _ZN4Luau8Compiler16compileStatForInEPNS_12AstStatForInE
void __fastcall Luau::Compiler::compileStatForIn(Luau::Compiler *this, Luau::AstStatForIn *stat)
{
  int v3; // r12d
  unsigned __int64 v4; // rax
  unsigned __int64 *v5; // rcx
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edx
  uint8_t v10; // bl
  int v11; // ebp
  unsigned int v12; // eax
  size_t size; // rcx
  int v14; // esi
  unsigned int v15; // edx
  uint8_t v16; // r13
  size_t v17; // rbx
  size_t v18; // rax
  LuauOpcode v19; // ebp
  size_t v20; // rax
  LuauOpcode v21; // r12d
  Luau::AstExpr *v22; // rbp
  int v23; // eax
  Luau::AstExpr *v24; // rcx
  Luau::Compiler::Builtin Builtin; // rax
  const char *value; // rbp
  Luau::Compiler::Builtin v27; // rax
  size_t v28; // rbx
  size_t v29; // r13
  size_t v30; // r12
  size_t v31; // r14
  unsigned __int64 v32; // r12
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rbp
  unsigned __int64 v36; // rbx
  int v37; // ecx
  int v38; // [rsp+8h] [rbp-50h]
  uint8_t a; // [rsp+Ch] [rbp-4Ch]
  Luau::AstArray<Luau::AstExpr *>_0 *jumpLabel; // [rsp+10h] [rbp-48h]
  size_t jumpLabela; // [rsp+10h] [rbp-48h]
  unsigned __int64 __x; // [rsp+18h] [rbp-40h] BYREF
  __int64 v43; // [rsp+20h] [rbp-38h]

  v3 = *((_DWORD *)this + 54);
  v4 = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 3;
  __x = v4;
  v5 = (unsigned __int64 *)*((_QWORD *)this + 38);
  v6 = *((_QWORD *)this + 35) - *((_QWORD *)this + 34);
  v38 = v3;
  if ( v5 == *((unsigned __int64 **)this + 39) )
  {
    std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(
      (Luau::Compiler *)((char *)this + 296),
      &__x);
    v7 = *((_DWORD *)this + 54);
  }
  else
  {
    *v5 = v4;
    *((_QWORD *)this + 38) = v5 + 1;
    v7 = v3;
  }
  v43 = v6;
  v8 = v7 + 3;
  if ( (unsigned int)(v7 + 3) >= 0x100 )
    RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", 3, 255);
  *((_DWORD *)this + 54) = v8;
  v9 = *((_DWORD *)this + 55);
  if ( v9 < v8 )
    v9 = v7 + 3;
  *((_DWORD *)this + 55) = v9;
  v10 = v7;
  Luau::Compiler::compileExprListTop(this, &stat->values, v7, 3u);
  jumpLabel = &stat->values;
  v11 = *((_DWORD *)this + 54);
  if ( (unsigned int)(v11 + 3) >= 0x100 )
    RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", 3, 255);
  v12 = *((_DWORD *)this + 55);
  if ( v12 < v11 + 3 )
    v12 = v11 + 3;
  *((_DWORD *)this + 55) = v12;
  size = stat->vars.size;
  v14 = 2;
  if ( (unsigned int)size > 2 )
    v14 = size;
  v15 = v14 + v11;
  if ( (unsigned int)(v14 + v11) >= 0x100 )
    RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", v14, 255);
  v16 = v10;
  *((_DWORD *)this + 54) = v15;
  if ( v12 < v15 )
    v12 = v14 + v11;
  *((_DWORD *)this + 55) = v12;
  if ( size )
  {
    v17 = 0;
    do
    {
      Luau::Compiler::pushLocal(this, stat->vars.data[v17], v17 + v11);
      ++v17;
      v18 = stat->vars.size;
    }
    while ( v17 < v18 );
  }
  else
  {
    v18 = 0;
  }
  v19 = LuauOpcode::LOP_FORGLOOP;
  a = v16;
  if ( v18 > 2 || *((int *)this + 3) <= 0 )
  {
    v21 = LuauOpcode::LOP_JUMP;
    goto LABEL_39;
  }
  v20 = stat->values.size;
  v21 = LuauOpcode::LOP_JUMP;
  if ( v20 == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(Luau::AstExpr *))(**(_QWORD **)jumpLabel->data + 8LL))(*jumpLabel->data) == dword_2AD5DC8 )
    {
      v22 = *jumpLabel->data;
      v23 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v22->_vptr$AstNode + 1))(v22);
      v24 = 0;
      if ( v23 == dword_2AD5DC8 )
        v24 = v22;
      Builtin = Luau::Compiler::getBuiltin(this, (Luau::AstExpr *)v24[1]._vptr$AstNode);
      if ( Builtin.object.value )
        goto LABEL_30;
      value = Builtin.method.value;
      if ( !Builtin.method.value )
        goto LABEL_30;
      if ( strcmp(Builtin.method.value, "ipairs") )
      {
        if ( strcmp(value, "pairs") )
        {
LABEL_30:
          v19 = LuauOpcode::LOP_FORGLOOP;
          goto LABEL_39;
        }
        goto LABEL_37;
      }
      v21 = LuauOpcode::LOP_FORGPREP_INEXT;
      v19 = LuauOpcode::LOP_FORGLOOP_INEXT;
      goto LABEL_39;
    }
    v20 = stat->values.size;
  }
  if ( v20 == 2 )
  {
    v27 = Luau::Compiler::getBuiltin(this, *jumpLabel->data);
    if ( !v27.object.value && v27.method.value && !strcmp(v27.method.value, "next") )
    {
LABEL_37:
      v21 = LuauOpcode::LOP_FORGPREP_NEXT;
      v19 = LuauOpcode::LOP_FORGLOOP_NEXT;
    }
  }
LABEL_39:
  jumpLabela = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, v21, v16, 0);
  v28 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  Luau::Compiler::compileStat(this, stat->body);
  Luau::Compiler::closeLocals(this, __x);
  if ( *((int *)this + 4) > 0 )
    Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, stat->location.begin.line + 1);
  v29 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  v30 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, v19, a, 0);
  if ( v19 == LuauOpcode::LOP_FORGLOOP )
    Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, stat->vars.size);
  v31 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, jumpLabela, v30);
  Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, v30, v28);
  Luau::Compiler::popLocals(this, __x);
  v32 = v43 >> 4;
  v33 = *((_QWORD *)this + 34);
  v34 = (*((_QWORD *)this + 35) - v33) >> 4;
  if ( v34 > v43 >> 4 )
  {
    v35 = (16 * v32) | 8;
    v36 = v43 >> 4;
    do
    {
      v37 = *(_DWORD *)(v33 + v35 - 8);
      if ( v37 == 1 )
      {
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *(_QWORD *)(v33 + v35), v29);
      }
      else if ( !v37 )
      {
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *(_QWORD *)(v33 + v35), v31);
      }
      ++v36;
      v33 = *((_QWORD *)this + 34);
      v34 = (*((_QWORD *)this + 35) - v33) >> 4;
      v35 += 16;
    }
    while ( v36 < v34 );
  }
  if ( v32 <= v34 )
  {
    if ( v32 < v34 )
      *((_QWORD *)this + 35) = 16 * v32 + v33;
  }
  else
  {
    std::vector<Luau::Compiler::LoopJump>::__append((Luau::Compiler *)((char *)this + 272), v32 - v34);
  }
  *((_QWORD *)this + 38) -= 8LL;
  *((_DWORD *)this + 54) = v38;
}


// Address: 0x2187f30 | Name: _ZN4Luau8Compiler17compileStatAssignEPNS_13AstStatAssignE
void __fastcall Luau::Compiler::compileStatAssign(Luau::Compiler *this, Luau::AstStatAssign *stat)
{
  size_t size; // r15
  Luau::Compiler::LValue v4; // rax
  Luau::AstExpr *v5; // rsi
  uint8_t v6; // bp
  size_t v7; // r15
  char *v8; // rbp
  size_t v9; // rbx
  __int64 v10; // rbp
  Luau::Compiler::LValue v11; // rax
  size_t v12; // rsi
  int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // rbp
  size_t v17; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v19; // [rsp+10h] [rbp-48h]
  Luau::Compiler::RegScope rs; // [rsp+20h] [rbp-38h] BYREF

  rs.self = this;
  rs.oldTop = *((_DWORD *)this + 54);
  size = stat->vars.size;
  if ( size == 1 )
  {
    if ( stat->values.size == 1 )
    {
      v4 = Luau::Compiler::compileLValue(this, *stat->vars.data, &rs);
      *(Luau::Compiler::LValue *)ptr = v4;
      v5 = *stat->values.data;
      if ( v4.kind )
      {
        v6 = Luau::Compiler::compileExprAuto(this, v5, &rs);
        if ( *((int *)this + 4) > 0 )
          Luau::BytecodeBuilder::setDebugLine(
            *(Luau::BytecodeBuilder **)this,
            (*stat->vars.data)->location.begin.line + 1);
        Luau::Compiler::compileAssign(this, (const Luau::Compiler::LValue *)ptr, v6);
      }
      else
      {
        Luau::Compiler::compileExpr(this, v5, v4.reg, 0);
      }
      goto LABEL_23;
    }
    goto LABEL_10;
  }
  *(_OWORD *)ptr = 0;
  v19 = 0;
  if ( size )
  {
    if ( !(size >> 60) )
      goto LABEL_11;
    std::__vector_base_common<true>::__throw_length_error(ptr);
LABEL_10:
    *(_OWORD *)ptr = 0;
    v19 = 0;
LABEL_11:
    v7 = 16 * size;
    ptr[0] = operator new(v7);
    v8 = (char *)ptr[0] + v7;
    v19 = (char *)ptr[0] + v7;
    v9 = 0;
    memset(ptr[0], 0, v7);
    ptr[1] = v8;
    v10 = 8;
    do
    {
      v11 = Luau::Compiler::compileLValue(this, stat->vars.data[v9], &rs);
      *(Luau::Compiler::LValue *)((char *)ptr[0] + v10 - 8) = v11;
      ++v9;
      v10 += 16;
    }
    while ( v9 < stat->vars.size );
  }
  Luau::Compiler::resolveAssignConflicts(this, (std::vector<Luau::Compiler::LValue> *)ptr);
  v12 = stat->vars.size;
  v13 = *((_DWORD *)this + 54);
  v14 = v13 + v12;
  if ( (unsigned int)(v13 + v12) >= 0x100 )
    RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", v12, 255);
  *((_DWORD *)this + 54) = v14;
  v15 = *((_DWORD *)this + 55);
  if ( v15 < v14 )
    v15 = v13 + v12;
  *((_DWORD *)this + 55) = v15;
  Luau::Compiler::compileExprListTop(this, &stat->values, v13, v12);
  if ( stat->vars.size )
  {
    v16 = 0;
    v17 = 0;
    do
    {
      if ( *((int *)this + 4) > 0 )
        Luau::BytecodeBuilder::setDebugLine(
          *(Luau::BytecodeBuilder **)this,
          stat->vars.data[v17]->location.begin.line + 1);
      Luau::Compiler::compileAssign(this, (const Luau::Compiler::LValue *)((char *)ptr[0] + v16), v13 + v17++);
      v16 += 16;
    }
    while ( v17 < stat->vars.size );
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
LABEL_23:
  *((_DWORD *)rs.self + 54) = rs.oldTop;
}


// Address: 0x21881d0 | Name: _ZN4Luau8Compiler19compileStatFunctionEPNS_15AstStatFunctionE
void __fastcall Luau::Compiler::compileStatFunction(Luau::Compiler *this, Luau::AstStatFunction *stat)
{
  Luau::AstStatFunction *v2; // r14
  Luau::AstExpr *name; // rbp
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  uint8_t v9; // bp
  __int64 v10; // rax
  __int64 v11; // rcx
  int (**v12)(void); // r9
  int (**v13)(void); // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rbp
  int (**v16)(void); // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  Luau::AstExpr *v19; // rbp
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r10
  __int64 v23; // rdx
  int (**v24)(void); // r11
  int (**v25)(void); // r9
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rbp
  unsigned __int64 v29; // rax
  int (**v30)(void); // rdi
  uint8_t *v31; // rax
  Luau::Compiler::RegScope v32; // [rsp+0h] [rbp-38h] BYREF
  Luau::Compiler::LValue lv; // [rsp+10h] [rbp-28h] BYREF

  v2 = stat;
  name = stat->name;
  v5 = (*((__int64 (__fastcall **)(Luau::AstExpr *))name->_vptr$AstNode + 1))(name);
  if ( !name || v5 != dword_2AD5D98 || LOBYTE(name[1].location.begin.line) )
    goto LABEL_4;
  v10 = *((_QWORD *)this + 9);
  v11 = *((_QWORD *)this + 10);
  if ( v10 == v11 || (v12 = name[1]._vptr$AstNode, v13 = (int (**)(void))*((_QWORD *)this + 13), v12 == v13) )
  {
LABEL_14:
    v17 = 0;
  }
  else
  {
    v14 = ((v11 - v10) >> 6) - 1;
    stat = (Luau::AstStatFunction *)((char *)v12 + ((unsigned __int64)v12 >> 3));
    v15 = 0;
    while ( 1 )
    {
      stat = (Luau::AstStatFunction *)(v14 & (unsigned __int64)stat);
      v16 = *(int (***)(void))(v10 + ((_QWORD)stat << 6));
      if ( v16 == v12 )
        break;
      if ( v16 != v13 )
      {
        stat = (Luau::AstStatFunction *)((char *)stat + ++v15);
        if ( v15 <= v14 )
          continue;
      }
      goto LABEL_14;
    }
    v17 = ((_QWORD)stat << 6) + v10;
  }
  v18 = v17 + 8;
  if ( !v17 )
    v18 = 0;
  if ( *(_BYTE *)(v18 + 1) )
  {
    v19 = v2->name;
    v20 = (*((__int64 (__fastcall **)(Luau::AstExpr *, Luau::AstStatFunction *))v19->_vptr$AstNode + 1))(v19, stat);
    v21 = 0;
    if ( v20 != dword_2AD5D98 )
      v19 = 0;
    v22 = *((_QWORD *)this + 9);
    v23 = *((_QWORD *)this + 10);
    if ( v22 != v23 )
    {
      v24 = v19[1]._vptr$AstNode;
      v25 = (int (**)(void))*((_QWORD *)this + 13);
      if ( v25 == v24 )
      {
        v21 = 0;
      }
      else
      {
        v26 = ((v23 - v22) >> 6) - 1;
        v27 = (__int64)v24 + ((unsigned __int64)v24 >> 3);
        v21 = 0;
        v28 = 0;
        while ( 1 )
        {
          v29 = v26 & v27;
          v30 = *(int (***)(void))(v22 + (v29 << 6));
          if ( v30 == v24 )
            break;
          if ( v30 != v25 )
          {
            v27 = v28 + v29 + 1;
            if ( ++v28 <= v26 )
              continue;
          }
          goto LABEL_30;
        }
        v21 = (v29 << 6) + v22;
      }
    }
LABEL_30:
    v31 = (uint8_t *)(v21 + 8);
    if ( !v21 )
      v31 = 0;
    Luau::Compiler::compileExpr(this, v2->func, *v31, 0);
  }
  else
  {
LABEL_4:
    v32.self = this;
    v6 = *((_DWORD *)this + 54);
    v32.oldTop = v6;
    v7 = v6 + 1;
    if ( v6 + 1 >= 0x100 )
      RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", 1, 255);
    *((_DWORD *)this + 54) = v7;
    v8 = *((_DWORD *)this + 55);
    if ( v8 < v7 )
      v8 = v6 + 1;
    *((_DWORD *)this + 55) = v8;
    v9 = v6;
    Luau::Compiler::compileExpr(this, v2->func, v6, 1);
    lv = Luau::Compiler::compileLValue(this, v2->name, &v32);
    Luau::Compiler::compileAssign(this, &lv, v9);
    *((_DWORD *)v32.self + 54) = v32.oldTop;
  }
}


// Address: 0x21883f0 | Name: _ZN4Luau8Compiler19compileExprFunctionEPNS_15AstExprFunctionEh
void __fastcall Luau::Compiler::compileExprFunction(Luau::Compiler *this, Luau::AstExprFunction *expr, uint8_t target)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  Luau::AstExprFunction *v8; // rdx
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  Luau::AstExprFunction *v14; // rcx
  __int64 v15; // rbx
  int16_t v16; // ax
  __int64 v17; // r13
  __int64 i; // r15
  __int64 v19; // rax
  Luau::AstLocal *v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rcx
  Luau::AstLocal *v23; // r8
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rbx
  unsigned __int64 v27; // rdx
  Luau::AstLocal *v28; // rbp
  uint8_t *v29; // rcx
  uint8_t v30; // cl
  Luau::BytecodeBuilder *v31; // rdi
  LuauOpcode v32; // esi
  uint8_t Upval; // al

  v6 = *((_QWORD *)this + 3);
  v7 = *((_QWORD *)this + 4);
  if ( v6 == v7 || (v8 = (Luau::AstExprFunction *)*((_QWORD *)this + 7), v8 == expr) )
  {
    v11 = 0;
  }
  else
  {
    v9 = 0xCCCCCCCCCCCCCCCDLL * ((v7 - v6) >> 3) - 1;
    v10 = (__int64)expr + ((unsigned __int64)expr >> 3);
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v13 = v9 & v10;
      v14 = *(Luau::AstExprFunction **)(v6 + 40 * v13);
      if ( v14 == expr )
        break;
      if ( v14 != v8 )
      {
        v10 = v12 + v13 + 1;
        if ( ++v12 <= v9 )
          continue;
      }
      goto LABEL_9;
    }
    v11 = v6 + 40 * v13;
  }
LABEL_9:
  v15 = v11 + 8;
  if ( !v11 )
    v15 = 0;
  v16 = Luau::BytecodeBuilder::addChildFunction(*(Luau::BytecodeBuilder **)this, *(_DWORD *)v15);
  Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_NEWCLOSURE, target, v16);
  v17 = *(_QWORD *)(v15 + 8);
  for ( i = *(_QWORD *)(v15 + 16); v17 != i; v17 += 8 )
  {
    v20 = *(Luau::AstLocal **)v17;
    if ( *(_QWORD *)(*(_QWORD *)v17 + 32LL) == expr->functionDepth - 1 )
    {
      v21 = *((_QWORD *)this + 9);
      v22 = *((_QWORD *)this + 10);
      if ( v21 == v22 || (v23 = (Luau::AstLocal *)*((_QWORD *)this + 13), v23 == v20) )
      {
LABEL_21:
        v19 = 0;
      }
      else
      {
        v24 = ((v22 - v21) >> 6) - 1;
        v25 = (__int64)v20 + ((unsigned __int64)v20 >> 3);
        v26 = 0;
        while ( 1 )
        {
          v27 = v24 & v25;
          v28 = *(Luau::AstLocal **)(v21 + (v27 << 6));
          if ( v28 == v20 )
            break;
          if ( v28 != v23 )
          {
            v25 = v26 + v27 + 1;
            if ( ++v26 <= v24 )
              continue;
          }
          goto LABEL_21;
        }
        v19 = (v27 << 6) + v21;
      }
      v29 = (uint8_t *)(v19 + 8);
      if ( !v19 )
        v29 = 0;
      v30 = *v29;
      v31 = *(Luau::BytecodeBuilder **)this;
      v32 = LuauOpcode::LOP_MOVE;
    }
    else
    {
      Upval = Luau::Compiler::getUpval(this, v20);
      v31 = *(Luau::BytecodeBuilder **)this;
      v30 = Upval;
      v32 = LuauOpcode::LOP_GETUPVAL;
    }
    Luau::BytecodeBuilder::emitABC(v31, v32, 0, v30, 0);
  }
}


// Address: 0x21885c0 | Name: _ZN4Luau8Compiler21compileConditionValueEPNS_7AstExprEPKhRNSt3__16vectorImNS5_9allocatorImEEEEb
void __fastcall Luau::Compiler::compileConditionValue(
        Luau::Compiler *this,
        Luau::AstExpr *node,
        const uint8_t *target,
        std::vector<unsigned long> *skipJump,
        bool onlyTruth)
{
  uint8_t v5; // r15
  uint8_t *v6; // r12
  Luau::AstExprBinary *v7; // r14
  Luau::Compiler *v8; // r13
  char *v9; // rax
  unsigned __int64 v10; // rsi
  Luau::AstExpr *v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  Luau::AstExpr *v14; // rbp
  char *v15; // rcx
  int *v16; // rax
  int v17; // ecx
  int v18; // eax
  Luau::AstExprBinary::Op op; // eax
  size_t v20; // rax
  size_t *v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  Luau::AstExprBinary *v24; // rcx
  int v25; // eax
  uint8_t v26; // r12
  size_t v27; // rax
  size_t *v28; // rcx
  size_t v29; // rax
  size_t *v30; // rbp
  unsigned __int64 v31; // rbx
  size_t v32; // r14
  size_t v33; // rax
  size_t *v34; // rcx
  std::vector<unsigned long> *v35; // [rsp+8h] [rbp-60h]
  unsigned __int64 __x[2]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v37; // [rsp+20h] [rbp-48h]
  unsigned __int64 v38[7]; // [rsp+30h] [rbp-38h] BYREF

  while ( 1 )
  {
    v5 = onlyTruth;
    v35 = skipJump;
    v6 = (uint8_t *)target;
    v7 = (Luau::AstExprBinary *)node;
    v8 = this;
    v9 = (char *)*((_QWORD *)this + 21);
    v10 = *((_QWORD *)this + 22);
    if ( v9 != (char *)v10 )
    {
      v11 = (Luau::AstExpr *)*((_QWORD *)this + 25);
      if ( v11 != v7 )
      {
        v12 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v10 - (_QWORD)v9) >> 3) - 1;
        v10 = (unsigned __int64)v7 + ((unsigned __int64)v7 >> 3);
        v13 = 0;
        while ( 1 )
        {
          v10 &= v12;
          v14 = *(Luau::AstExpr **)&v9[40 * v10];
          if ( v14 == v7 )
            break;
          if ( v14 != v11 )
          {
            v10 += ++v13;
            if ( v13 <= v12 )
              continue;
          }
          goto LABEL_14;
        }
        v15 = &v9[40 * v10];
        v16 = (int *)(v15 + 8);
        if ( v15 )
        {
          v17 = *v16;
          if ( *v16 )
            break;
        }
      }
    }
LABEL_14:
    v18 = (*((__int64 (__fastcall **)(Luau::AstExprBinary *))v7->_vptr$AstNode + 1))(v7);
    if ( !v7 || v18 != dword_2AD5E28 )
      goto LABEL_24;
    op = v7->op;
    if ( (unsigned int)(op - 7) < 6 )
    {
      if ( v6 )
        Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v8, LuauOpcode::LOP_LOADB, *v6, v5, 0);
      v20 = Luau::Compiler::compileCompareJump(v8, v7, v5 != 1);
      __x[0] = v20;
      v21 = (size_t *)*((_QWORD *)v35 + 1);
      if ( v21 == *((size_t **)v35 + 2) )
      {
        std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(v35, __x);
      }
      else
      {
        *v21 = v20;
        *((_QWORD *)v35 + 1) = v21 + 1;
      }
      return;
    }
    if ( (unsigned int)(op - 13) <= 1 )
    {
      if ( v5 == (op == Luau::AstExprBinary::Op::And) )
      {
        *(_OWORD *)__x = 0;
        v37 = 0;
        Luau::Compiler::compileConditionValue(v8, v7->left, 0, (std::vector<unsigned long> *)__x, v5 != 1);
        Luau::Compiler::compileConditionValue(v8, v7->right, v6, v35, v5);
        v29 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)v8);
        v30 = (size_t *)__x[0];
        v31 = __x[1];
        if ( __x[0] != __x[1] )
        {
          v32 = v29;
          do
            Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)v8, *v30++, v32);
          while ( (size_t *)v31 != v30 );
          v30 = (size_t *)__x[0];
        }
        if ( v30 )
        {
          __x[1] = (unsigned __int64)v30;
          operator delete(v30);
        }
        return;
      }
      Luau::Compiler::compileConditionValue(v8, v7->left, v6, v35, v5);
      node = v7->right;
      this = v8;
      target = v6;
      skipJump = v35;
      onlyTruth = v5;
    }
    else
    {
LABEL_24:
      v22 = (*((__int64 (__fastcall **)(Luau::AstExprBinary *))v7->_vptr$AstNode + 1))(v7);
      v24 = 0;
      if ( v22 == dword_2AD5E18 )
        v24 = v7;
      if ( v6 || !v24 || v24->op )
      {
        v25 = (*((__int64 (__fastcall **)(Luau::AstExprBinary *, unsigned __int64, __int64, Luau::AstExprBinary *))v7->_vptr$AstNode
               + 1))(
                v7,
                v10,
                v23,
                v24);
        if ( !v7 || v25 != dword_2AD5D4C )
        {
          __x[0] = (unsigned __int64)v8;
          LODWORD(__x[1]) = *((_DWORD *)v8 + 54);
          if ( v6 )
          {
            v26 = *v6;
            Luau::Compiler::compileExpr(v8, v7, v26, 1);
          }
          else
          {
            v26 = Luau::Compiler::compileExprAuto(v8, v7, (Luau::Compiler::RegScope *)__x);
          }
          v27 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)v8);
          v38[0] = v27;
          v28 = (size_t *)*((_QWORD *)v35 + 1);
          if ( (unsigned __int64)v28 >= *((_QWORD *)v35 + 2) )
          {
            std::vector<unsigned long>::__push_back_slow_path<unsigned long>(v35, v38);
          }
          else
          {
            *v28 = v27;
            *((_QWORD *)v35 + 1) = v28 + 1;
          }
          Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)v8, (LuauOpcode)(26 - v5), v26, 0);
          *(_DWORD *)(__x[0] + 216) = __x[1];
          return;
        }
        node = *(Luau::AstExpr **)&v7->op;
        onlyTruth = v5;
        this = v8;
        target = v6;
      }
      else
      {
        node = v24->left;
        onlyTruth = v5 ^ 1;
        target = 0;
        this = v8;
      }
      skipJump = v35;
    }
  }
  if ( v17 == 1 )
  {
    if ( onlyTruth )
      return;
  }
  else if ( v17 == 2 )
  {
    if ( onlyTruth != (*((_BYTE *)v16 + 4) != 0) )
      return;
  }
  else if ( !onlyTruth )
  {
    return;
  }
  if ( v6 )
    Luau::Compiler::compileExpr(v8, v7, *v6, 1);
  v33 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)v8);
  __x[0] = v33;
  v34 = (size_t *)*((_QWORD *)v35 + 1);
  if ( (unsigned __int64)v34 >= *((_QWORD *)v35 + 2) )
  {
    std::vector<unsigned long>::__push_back_slow_path<unsigned long>(v35, __x);
  }
  else
  {
    *v34 = v33;
    *((_QWORD *)v35 + 1) = v34 + 1;
  }
  Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)v8, LuauOpcode::LOP_JUMP, 0, 0);
}


// Address: 0x2188a00 | Name: _ZN4Luau8Compiler18compileCompareJumpEPNS_13AstExprBinaryEb
size_t __fastcall Luau::Compiler::compileCompareJump(Luau::Compiler *this, Luau::AstExprBinary *expr, bool not_)
{
  uint8_t v5; // r14
  uint8_t v6; // r15
  LuauOpcode v7; // r13d
  size_t v8; // r12
  Luau::BytecodeBuilder *v9; // rdi
  Luau::Compiler::RegScope v11; // [rsp+8h] [rbp-40h] BYREF

  v11.self = this;
  v11.oldTop = *((_DWORD *)this + 54);
  v5 = Luau::Compiler::compileExprAuto(this, expr->left, &v11);
  v6 = Luau::Compiler::compileExprAuto(this, expr->right, &v11);
  switch ( expr->op )
  {
    case Luau::AstExprBinary::Op::CompareNe:
      not_ ^= 1u;
      goto LABEL_6;
    case Luau::AstExprBinary::Op::CompareEq:
LABEL_6:
      v7 = 3 * not_ + 27;
      break;
    case Luau::AstExprBinary::Op::CompareLt:
    case Luau::AstExprBinary::Op::CompareGt:
      v7 = 3 * not_ + 29;
      break;
    case Luau::AstExprBinary::Op::CompareLe:
    case Luau::AstExprBinary::Op::CompareGe:
      v7 = 3 * not_ + 28;
      break;
    default:
      v7 = LuauOpcode::LOP_NOP;
      break;
  }
  v8 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
  v9 = *(Luau::BytecodeBuilder **)this;
  if ( (unsigned int)(expr->op - 11) > 1 )
  {
    Luau::BytecodeBuilder::emitAD(v9, v7, v5, 0);
    Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, v6);
  }
  else
  {
    Luau::BytecodeBuilder::emitAD(v9, v7, v6, 0);
    Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, v5);
  }
  *((_DWORD *)v11.self + 54) = v11.oldTop;
  return v8;
}


// Address: 0x2188b30 | Name: _ZN4Luau8Compiler11compileExprEPNS_7AstExprEhb
void __fastcall Luau::Compiler::compileExpr(Luau::Compiler *this, Luau::AstExpr *node, uint8_t target, bool targetTemp)
{
  double v4; // xmm1_8
  bool v5; // r15
  uint8_t v6; // r14
  Luau::AstExprGlobal *v7; // r13
  Luau::Compiler *v8; // r12
  __int64 v9; // rax
  __int64 v10; // rsi
  Luau::AstExpr *v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  Luau::AstExpr *v16; // rbp
  __int64 v17; // rcx
  const Luau::Compiler::Constant *v18; // rsi
  int v19; // eax
  int v20; // eax
  Luau::BytecodeBuilder *v21; // rdi
  uint8_t v22; // dl
  LuauOpcode v23; // esi
  uint8_t value; // cl
  int v25; // eax
  int v26; // eax
  int v27; // eax
  uint32_t v28; // ebp
  Luau::BytecodeBuilder *v29; // rdi
  int v30; // eax
  Luau::BytecodeBuilder *v31; // rbx
  int (**v32)(void); // rsi
  size_t v33; // rbp
  char *v34; // r13
  int v35; // eax
  Luau::AstLocal *v36; // rsi
  uint8_t Upval; // al
  int v38; // eax
  int32_t v39; // ebp
  Luau::BytecodeBuilder *v40; // rdi
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  Luau::AstLocal *v44; // r8
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // rbp
  unsigned __int64 v48; // rbx
  Luau::AstLocal *v49; // rdx
  __int64 v50; // rax
  uint8_t *v51; // rcx
  int v52; // eax
  uint8_t v53; // dl
  bool v54; // r8
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  uint8_t v60; // al
  unsigned int v61; // ecx
  LuauOpcode v62; // esi
  int v63; // eax
  int v64; // eax
  struct _Unwind_Exception *v65; // rax
  Luau::Compiler::RegScope dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  while ( 1 )
  {
    v5 = targetTemp;
    v6 = target;
    v7 = (Luau::AstExprGlobal *)node;
    v8 = this;
    if ( *((int *)this + 4) > 0 )
      Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, node->location.begin.line + 1);
    if ( *((int *)this + 5) >= 2 )
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_COVERAGE, 0, 0, 0);
    v9 = *((_QWORD *)this + 21);
    v10 = *((_QWORD *)this + 22);
    if ( v9 != v10 )
    {
      v11 = (Luau::AstExpr *)*((_QWORD *)this + 25);
      if ( v11 != v7 )
      {
        v12 = 0xCCCCCCCCCCCCCCCDLL * ((v10 - v9) >> 3) - 1;
        v13 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
        v14 = 0;
        while ( 1 )
        {
          v15 = v12 & v13;
          v16 = *(Luau::AstExpr **)(v9 + 40 * v15);
          if ( v16 == v7 )
            break;
          if ( v16 != v11 )
          {
            v13 = v14 + v15 + 1;
            if ( ++v14 <= v12 )
              continue;
          }
          goto LABEL_15;
        }
        v17 = v9 + 40 * v15;
        v18 = (const Luau::Compiler::Constant *)(v17 + 8);
        if ( v17 )
        {
          if ( v18->type )
          {
            Luau::Compiler::compileExprConstant(v8, v18, v6);
            return;
          }
        }
      }
    }
LABEL_15:
    v19 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v19 == dword_2AD5D4C )
      goto LABEL_17;
    v20 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v20 == dword_2AD5D58 )
    {
      v21 = *(Luau::BytecodeBuilder **)v8;
      v22 = v6;
      v23 = LuauOpcode::LOP_LOADNIL;
      value = 0;
LABEL_24:
      Luau::BytecodeBuilder::emitABC(v21, v23, v22, value, 0);
      return;
    }
    v25 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v25 == dword_2AD5D68 )
    {
      v21 = *(Luau::BytecodeBuilder **)v8;
      value = (uint8_t)v7->name.value;
      v22 = v6;
      v23 = LuauOpcode::LOP_LOADB;
      goto LABEL_24;
    }
    v26 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v26 == dword_2AD5D78 )
    {
      v27 = Luau::BytecodeBuilder::addConstantNumber(*(Luau::BytecodeBuilder **)v8, v4);
      v28 = v27;
      v29 = *(Luau::BytecodeBuilder **)v8;
      if ( v27 > 0x7FFF )
      {
        Luau::BytecodeBuilder::emitAD(v29, LuauOpcode::LOP_LOADKX, v6, 0);
        Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)v8, v28);
      }
      else
      {
        Luau::BytecodeBuilder::emitAD(v29, LuauOpcode::LOP_LOADK, v6, v27);
      }
      return;
    }
    v30 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v30 == dword_2AD5D88 )
    {
      v31 = *(Luau::BytecodeBuilder **)v8;
      v32 = (int (**)(void))v7->name.value;
      v33 = (size_t)v7[1]._vptr$AstNode;
      dest = 0;
      ptr = 0;
      if ( v33 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        *((_DWORD *)dest.self + 54) = dest.oldTop;
        _Unwind_Resume(v65);
      }
      if ( v33 >= 0x17 )
      {
        v34 = (char *)operator new((v33 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        ptr = v34;
        dest.self = (Luau::Compiler *)((v33 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1);
        *(_QWORD *)&dest.oldTop = v33;
      }
      else
      {
        LOBYTE(dest.self) = 2 * v33;
        v34 = (char *)&dest.self + 1;
        if ( !v33 )
        {
LABEL_45:
          v34[v33] = 0;
          v39 = Luau::BytecodeBuilder::addConstantString(v31, (const std::string *)&dest);
          if ( ((__int64)dest.self & 1) != 0 )
            operator delete(ptr);
          v40 = *(Luau::BytecodeBuilder **)v8;
          if ( v39 > 0x7FFF )
          {
            Luau::BytecodeBuilder::emitAD(v40, LuauOpcode::LOP_LOADKX, v6, 0);
            Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)v8, v39);
          }
          else
          {
            Luau::BytecodeBuilder::emitAD(v40, LuauOpcode::LOP_LOADK, v6, v39);
          }
          return;
        }
      }
      memcpy(v34, v32, v33);
      goto LABEL_45;
    }
    v35 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v35 == dword_2AD5D98 )
    {
      v36 = (Luau::AstLocal *)v7->name.value;
      if ( LOBYTE(v7[1]._vptr$AstNode) )
      {
        Upval = Luau::Compiler::getUpval(v8, v36);
        v21 = *(Luau::BytecodeBuilder **)v8;
        value = Upval;
        v22 = v6;
        v23 = LuauOpcode::LOP_GETUPVAL;
      }
      else
      {
        v42 = *((_QWORD *)v8 + 9);
        v43 = *((_QWORD *)v8 + 10);
        if ( v42 == v43 || (v44 = (Luau::AstLocal *)*((_QWORD *)v8 + 13), v44 == v36) )
        {
LABEL_62:
          v50 = 0;
        }
        else
        {
          v45 = ((v43 - v42) >> 6) - 1;
          v46 = (__int64)v36 + ((unsigned __int64)v36 >> 3);
          v47 = 0;
          while ( 1 )
          {
            v48 = v45 & v46;
            v49 = *(Luau::AstLocal **)(v42 + (v48 << 6));
            if ( v49 == v36 )
              break;
            if ( v49 != v44 )
            {
              v46 = v47 + v48 + 1;
              if ( ++v47 <= v45 )
                continue;
            }
            goto LABEL_62;
          }
          v50 = (v48 << 6) + v42;
        }
        v51 = (uint8_t *)(v50 + 8);
        if ( !v50 )
          v51 = 0;
        value = *v51;
        v21 = *(Luau::BytecodeBuilder **)v8;
        v22 = v6;
        v23 = LuauOpcode::LOP_MOVE;
      }
      goto LABEL_24;
    }
    v38 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v38 == dword_2AD5DA8 )
    {
      Luau::Compiler::compileExprGlobal(v8, v7, v6);
      return;
    }
    v41 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v41 == dword_2AD5DB8 )
    {
      if ( *((int *)v8 + 4) > 0 )
        Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)v8, v7->location.begin.line + 1);
      v21 = *(Luau::BytecodeBuilder **)v8;
      v22 = v6;
      v23 = LuauOpcode::LOP_GETVARARGS;
      value = 2;
      goto LABEL_24;
    }
    v52 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v52 == dword_2AD5DC8 )
    {
      if ( v5 && (v53 = v6, *((_DWORD *)v8 + 54) - 1 == v6) )
      {
        v54 = 1;
      }
      else
      {
        v53 = v6;
        v54 = 0;
      }
      Luau::Compiler::compileExprCall(v8, (Luau::AstExprCall *)v7, v53, 1u, v54, 0);
      return;
    }
    v55 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v55 == dword_2AD5DD8 )
    {
      Luau::Compiler::compileExprIndexName(v8, (Luau::AstExprIndexName *)v7, v6);
      return;
    }
    v56 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v56 == dword_2AD5DE8 )
    {
      Luau::Compiler::compileExprIndexExpr(v8, (Luau::AstExprIndexExpr *)v7, v6);
      return;
    }
    v57 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v57 == dword_2AD5DF8 )
    {
      Luau::Compiler::compileExprFunction(v8, (Luau::AstExprFunction *)v7, v6);
      return;
    }
    v58 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v58 == dword_2AD5E08 )
    {
      Luau::Compiler::compileExprTable(v8, (Luau::AstExprTable *)v7, v6, v5);
      return;
    }
    v59 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 )
    {
      if ( v59 == dword_2AD5E18 )
        break;
    }
    v63 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( v7 && v63 == dword_2AD5E28 )
    {
      Luau::Compiler::compileExprBinary(v8, (Luau::AstExprBinary *)v7, v6, v5);
      return;
    }
    v64 = (*((__int64 (__fastcall **)(Luau::AstExprGlobal *))v7->_vptr$AstNode + 1))(v7);
    if ( !v7 || v64 != dword_2AD5E38 )
      return;
LABEL_17:
    node = (Luau::AstExpr *)v7->name.value;
    target = v6;
    targetTemp = v5;
    this = v8;
  }
  dest.self = v8;
  dest.oldTop = *((_DWORD *)v8 + 54);
  v60 = Luau::Compiler::compileExprAuto(v8, (Luau::AstExpr *)v7[1]._vptr$AstNode, &dest);
  v61 = (unsigned int)v7->name.value;
  v62 = v61 + 50;
  if ( v61 >= 3 )
    v62 = LuauOpcode::LOP_NOP;
  Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v8, v62, v6, v60, 0);
  *((_DWORD *)dest.self + 54) = dest.oldTop;
}


// Address: 0x21891e0 | Name: _ZN4Luau8Compiler19compileExprConstantEPKNS0_8ConstantEh
void __fastcall Luau::Compiler::compileExprConstant(
        Luau::Compiler *this,
        const Luau::Compiler::Constant *cv,
        uint8_t target)
{
  double v3; // xmm1_8
  uint8_t v4; // r15
  Luau::BytecodeBuilder *v6; // rdi
  LuauOpcode v7; // esi
  uint8_t valueBoolean; // cl
  double valueNumber; // xmm0_8
  int v10; // ecx
  Luau::BytecodeBuilder *v11; // rdi
  LuauOpcode v12; // esi
  Luau::BytecodeBuilder *v13; // r12
  char *data; // rcx
  size_t size; // rbp
  char *v16; // rbx
  signed int v17; // ebx
  int32_t v18; // ebp
  Luau::BytecodeBuilder *v19; // rdi
  struct _Unwind_Exception *v20; // rax
  struct _Unwind_Exception *v21; // rbx
  __int128 dest; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  char *v24; // [rsp+20h] [rbp-58h]
  double v25; // [rsp+28h] [rbp-50h]
  long double v26; // [rsp+30h] [rbp-48h]

  v4 = target;
  switch ( cv->type )
  {
    case Luau::Compiler::Constant::Type::Type_Nil:
      v6 = *(Luau::BytecodeBuilder **)this;
      v7 = LuauOpcode::LOP_LOADNIL;
      valueBoolean = 0;
      goto LABEL_14;
    case Luau::Compiler::Constant::Type::Type_Boolean:
      v6 = *(Luau::BytecodeBuilder **)this;
      valueBoolean = cv->valueBoolean;
      v7 = LuauOpcode::LOP_LOADB;
LABEL_14:
      Luau::BytecodeBuilder::emitABC(v6, v7, target, valueBoolean, 0);
      return;
    case Luau::Compiler::Constant::Type::Type_Number:
      valueNumber = cv->valueNumber;
      if ( valueNumber >= -32768.0 )
      {
        v3 = 32767.0;
        if ( valueNumber <= 32767.0 )
        {
          v10 = (__int16)(int)valueNumber;
          v3 = (double)v10;
          if ( valueNumber == (double)v10 )
          {
            v3 = 0.0;
            if ( valueNumber != 0.0 || (v25 = cv->valueNumber, v26 = valueNumber, (SWORD4(v26) & 0x8000u) == 0) )
            {
              v11 = *(Luau::BytecodeBuilder **)this;
              v12 = LuauOpcode::LOP_LOADN;
LABEL_17:
              Luau::BytecodeBuilder::emitAD(v11, v12, target, v10);
              return;
            }
          }
        }
      }
      v17 = Luau::BytecodeBuilder::addConstantNumber(*(Luau::BytecodeBuilder **)this, v3);
      v11 = *(Luau::BytecodeBuilder **)this;
      target = v4;
      if ( v17 <= 0x7FFF )
      {
        LOWORD(v10) = v17;
        v12 = LuauOpcode::LOP_LOADK;
        goto LABEL_17;
      }
      Luau::BytecodeBuilder::emitAD(v11, LuauOpcode::LOP_LOADKX, v4, 0);
      Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, v17);
      return;
    case Luau::Compiler::Constant::Type::Type_String:
      v13 = *(Luau::BytecodeBuilder **)this;
      data = cv->valueString.data;
      size = cv->valueString.size;
      dest = 0;
      ptr = 0;
      if ( size >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v21 = v20;
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        _Unwind_Resume(v21);
      }
      if ( size >= 0x17 )
      {
        v24 = data;
        v16 = (char *)operator new((size + 16) & 0xFFFFFFFFFFFFFFF0LL);
        ptr = v16;
        *(_QWORD *)&dest = (size + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        data = v24;
        *((_QWORD *)&dest + 1) = size;
      }
      else
      {
        LOBYTE(dest) = 2 * size;
        v16 = (char *)&dest + 1;
        if ( !size )
          goto LABEL_20;
      }
      memcpy(v16, data, size);
LABEL_20:
      v16[size] = 0;
      v18 = Luau::BytecodeBuilder::addConstantString(v13, (const std::string *)&dest);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      v19 = *(Luau::BytecodeBuilder **)this;
      if ( v18 > 0x7FFF )
      {
        Luau::BytecodeBuilder::emitAD(v19, LuauOpcode::LOP_LOADKX, v4, 0);
        Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, v18);
      }
      else
      {
        Luau::BytecodeBuilder::emitAD(v19, LuauOpcode::LOP_LOADK, v4, v18);
      }
      return;
    default:
      return;
  }
}


// Address: 0x2189440 | Name: _ZN4Luau8Compiler8getUpvalEPNS_8AstLocalE
uint8_t __fastcall Luau::Compiler::getUpval(Luau::Compiler *this, Luau::AstLocal *local)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  Luau::AstLocal *v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  Luau::AstLocal *v14; // rsi
  __int64 v15; // rax
  _QWORD *v16; // rax
  Luau::AstLocal *v18; // [rsp+0h] [rbp-18h] BYREF

  v18 = local;
  v4 = *((_QWORD *)this + 31);
  v5 = *((_QWORD *)this + 32) - v4;
  if ( v5 )
  {
    v6 = v5 >> 3;
    v7 = 0;
    while ( *(Luau::AstLocal **)(v4 + 8 * v7) != local )
    {
      if ( ++v7 >= v6 )
      {
        if ( v6 >= 0xC8 )
          RBX::throw_runtime_error(
            "Out of upvalue registers when trying to allocate %s: exceeded limit %d",
            local->name.value,
            200);
        goto LABEL_6;
      }
    }
  }
  else
  {
LABEL_6:
    v8 = *((_QWORD *)this + 9);
    v9 = (*((_QWORD *)this + 10) - v8) >> 6;
    if ( *((_QWORD *)this + 12) >= (unsigned __int64)(3 * v9) >> 2 )
    {
      RBX::detail::DenseHashTable<Luau::AstLocal *,std::pair<Luau::AstLocal *,Luau::Compiler::Local>,RBX::detail::ItemInterfaceMap<Luau::AstLocal *,Luau::Compiler::Local>,boost::hash<Luau::AstLocal *>,std::equal_to<Luau::AstLocal *>>::rehash((Luau::Compiler *)((char *)this + 72));
      v8 = *((_QWORD *)this + 9);
      v9 = (*((_QWORD *)this + 10) - v8) >> 6;
    }
    v10 = v9 - 1;
    v11 = (Luau::AstLocal *)*((_QWORD *)this + 13);
    v12 = v10 & ((unsigned __int64)local + ((unsigned __int64)local >> 3));
    v13 = v12 << 6;
    v14 = *(Luau::AstLocal **)(v8 + (v12 << 6));
    if ( v14 == v11 )
    {
LABEL_12:
      *(_QWORD *)(v8 + v13) = local;
      ++*((_QWORD *)this + 12);
    }
    else
    {
      v15 = 1;
      while ( v14 != local )
      {
        v12 = v10 & (v15 + v12);
        v13 = v12 << 6;
        v14 = *(Luau::AstLocal **)(v8 + (v12 << 6));
        ++v15;
        if ( v14 == v11 )
          goto LABEL_12;
      }
    }
    *(_BYTE *)(v8 + (v12 << 6) + 10) = 1;
    v16 = (_QWORD *)*((_QWORD *)this + 32);
    if ( v16 == *((_QWORD **)this + 33) )
    {
      std::vector<Luau::AstLocal *>::__push_back_slow_path<Luau::AstLocal * const&>(
        (Luau::Compiler *)((char *)this + 248),
        &v18);
      v7 = *((_QWORD *)this + 32);
    }
    else
    {
      *v16 = v18;
      v7 = *((_QWORD *)this + 32) + 8LL;
      *((_QWORD *)this + 32) = v7;
    }
    LOBYTE(v7) = ((unsigned int)(v7 - *((_DWORD *)this + 62)) >> 3) - 1;
  }
  return v7;
}


// Address: 0x2189590 | Name: _ZN4Luau8Compiler17compileExprGlobalEPNS_13AstExprGlobalEh
void __fastcall Luau::Compiler::compileExprGlobal(Luau::Compiler *this, Luau::AstExprGlobal *expr, uint8_t target)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  const char *value; // r15
  const char *v7; // r8
  Luau::AstName *v8; // r14
  unsigned __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  __int64 v13; // rdi
  const char *v14; // rax
  Luau::AstName *p_name; // rsi
  Luau::BytecodeBuilder *v16; // rbp
  size_t v17; // rax
  size_t v18; // rbx
  char *v19; // r13
  Luau::AstName *v20; // rbp
  size_t v21; // r14
  int v22; // ebx
  uint32_t ImportId; // ebx
  int32_t v24; // eax
  int v25; // ecx
  Luau::BytecodeBuilder *v26; // r15
  const char *v27; // r13
  size_t v28; // rax
  size_t v29; // rbx
  char *v30; // r14
  size_t v31; // rbp
  const char **v32; // r15
  Luau::BytecodeBuilder *v33; // rbp
  uint8_t StringHash; // al
  struct _Unwind_Exception *v35; // rax
  struct _Unwind_Exception *v36; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  int v39; // [rsp+1Ch] [rbp-3Ch]
  Luau::BytecodeBuilder *v40; // [rsp+20h] [rbp-38h]

  v4 = *((_QWORD *)this + 15);
  v5 = *((_QWORD *)this + 16);
  v39 = target;
  if ( v4 == v5 || (value = expr->name.value, v7 = (const char *)*((_QWORD *)this + 19), value == v7) )
  {
LABEL_9:
    p_name = &expr->name;
    if ( *((int *)this + 3) <= 0 )
    {
      v8 = p_name;
      goto LABEL_28;
    }
    value = p_name->value;
    v8 = p_name;
  }
  else
  {
    v8 = &expr->name;
    v9 = ((v5 - v4) >> 4) - 1;
    v10 = (__int64)&value[(unsigned __int64)value >> 3];
    if ( !value )
      v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      v12 = v9 & v10;
      v13 = 16 * v12;
      v14 = *(const char **)(v4 + 16 * v12);
      if ( v14 == value )
        break;
      if ( v14 != v7 )
      {
        v10 = v11 + v12 + 1;
        if ( ++v11 <= v9 )
          continue;
      }
      goto LABEL_9;
    }
    v25 = *((_DWORD *)this + 3);
    if ( v13 + v4 && v25 > 0 )
    {
      if ( *(_BYTE *)(v4 + v13 + 9) )
        goto LABEL_28;
    }
    else if ( v25 <= 0 )
    {
      goto LABEL_28;
    }
  }
  v16 = *(Luau::BytecodeBuilder **)this;
  dest = 0;
  ptr = 0;
  v17 = strlen(value);
  if ( v17 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_38;
  v18 = v17;
  if ( v17 >= 0x17 )
  {
    v40 = v16;
    v20 = v8;
    v21 = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v19 = (char *)operator new(v21);
    ptr = v19;
    *(_QWORD *)&dest = v21 | 1;
    v8 = v20;
    v16 = v40;
    *((_QWORD *)&dest + 1) = v18;
    goto LABEL_17;
  }
  LOBYTE(dest) = 2 * v17;
  v19 = (char *)&dest + 1;
  if ( v17 )
LABEL_17:
    memcpy(v19, value, v18);
  v19[v18] = 0;
  v22 = Luau::BytecodeBuilder::addConstantString(v16, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v22 <= 1023 )
  {
    ImportId = Luau::BytecodeBuilder::getImportId(v22);
    v24 = Luau::BytecodeBuilder::addImport(*(Luau::BytecodeBuilder **)this, ImportId);
    if ( v24 < 0x8000 )
    {
      Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_GETIMPORT, v39, v24);
      goto LABEL_37;
    }
  }
LABEL_28:
  v26 = *(Luau::BytecodeBuilder **)this;
  v27 = v8->value;
  dest = 0;
  ptr = 0;
  v28 = strlen(v27);
  if ( v28 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_38:
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v36 = v35;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v36);
  }
  v29 = v28;
  v40 = (Luau::BytecodeBuilder *)v8;
  if ( v28 >= 0x17 )
  {
    v31 = (v28 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v30 = (char *)operator new(v31);
    ptr = v30;
    *(_QWORD *)&dest = v31 | 1;
    *((_QWORD *)&dest + 1) = v29;
  }
  else
  {
    LOBYTE(dest) = 2 * v28;
    v30 = (char *)&dest + 1;
    if ( !v28 )
      goto LABEL_34;
  }
  memcpy(v30, v27, v29);
LABEL_34:
  v30[v29] = 0;
  ImportId = Luau::BytecodeBuilder::addConstantString(v26, (const std::string *)&dest);
  v32 = (const char **)v40;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v33 = *(Luau::BytecodeBuilder **)this;
  StringHash = Luau::BytecodeBuilder::getStringHash(*v32);
  Luau::BytecodeBuilder::emitABC(v33, LuauOpcode::LOP_GETGLOBAL, v39, 0, StringHash);
LABEL_37:
  Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, ImportId);
}


// Address: 0x2189850 | Name: _ZN4Luau8Compiler20compileExprIndexNameEPNS_16AstExprIndexNameEh
void __fastcall Luau::Compiler::compileExprIndexName(
        Luau::Compiler *this,
        Luau::AstExprIndexName *expr,
        uint8_t target)
{
  unsigned __int64 v3; // r12
  Luau::Compiler *v4; // r13
  Luau::AstExpr *v5; // r14
  int v6; // eax
  Luau::AstExpr *v7; // r15
  int v8; // eax
  Luau::AstExprIndexName *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  int (**v12)(void); // rdx
  int (**v13)(void); // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbp
  unsigned __int64 v17; // rbx
  int (**v18)(void); // rsi
  __int64 v19; // rax
  int v20; // edx
  const char *v21; // rbp
  size_t v22; // rax
  size_t v23; // rbx
  char *v24; // r15
  size_t v25; // r12
  Luau::BytecodeBuilder *v26; // rbp
  const char *begin; // r15
  size_t v28; // rax
  size_t v29; // rbx
  Luau::BytecodeBuilder *v30; // r14
  size_t v31; // rbp
  int v32; // r14d
  Luau::BytecodeBuilder *v33; // rax
  Luau::BytecodeBuilder *v34; // rbp
  const char *v35; // r15
  size_t v36; // rax
  char *v37; // rbx
  int v38; // ebp
  int v39; // ebp
  size_t v40; // r14
  uint32_t v41; // eax
  uint32_t v42; // ebx
  int32_t v43; // eax
  Luau::AstExprIndexName *v44; // rbx
  uint8_t v45; // bp
  const char *value; // rbx
  size_t v47; // rax
  size_t v48; // r14
  char *v49; // r15
  char v50; // r13
  int32_t v51; // r14d
  uint8_t v52; // bl
  Luau::BytecodeBuilder *v53; // rbp
  uint8_t StringHash; // al
  struct _Unwind_Exception *v55; // rax
  struct _Unwind_Exception *v56; // rbx
  __int128 dest; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  int32_t v59[2]; // [rsp+20h] [rbp-68h]
  int v60; // [rsp+2Ch] [rbp-5Ch]
  Luau::BytecodeBuilder *v61; // [rsp+30h] [rbp-58h]
  Luau::AstExprIndexName *v62; // [rsp+38h] [rbp-50h]
  Luau::Compiler::RegScope v63; // [rsp+40h] [rbp-48h] BYREF
  Luau::BytecodeBuilder *v64; // [rsp+50h] [rbp-38h]

  LODWORD(v3) = target;
  v4 = this;
  if ( *((int *)this + 4) > 0 )
    Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, expr->location.begin.line + 1);
  v5 = expr->expr;
  v6 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v5->_vptr$AstNode + 1))(v5);
  v62 = expr;
  if ( v5 && v6 == dword_2AD5DD8 )
  {
    v7 = (Luau::AstExpr *)v5[1]._vptr$AstNode;
    v8 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v7->_vptr$AstNode + 1))(v7);
    v9 = expr;
    if ( v8 != dword_2AD5DA8 || !v7 )
      goto LABEL_61;
  }
  else
  {
    v7 = expr->expr;
    if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))v7->_vptr$AstNode + 1))(v7) != dword_2AD5DA8 )
      goto LABEL_61;
    v9 = 0;
    v5 = v62;
    if ( !v7 )
      goto LABEL_61;
  }
  v10 = *((_QWORD *)this + 15);
  v11 = *((_QWORD *)this + 16);
  if ( v10 == v11 || (v12 = v7[1]._vptr$AstNode, v13 = (int (**)(void))*((_QWORD *)this + 19), v12 == v13) )
  {
LABEL_18:
    v19 = 0;
  }
  else
  {
    v14 = ((v11 - v10) >> 4) - 1;
    v15 = (__int64)v12 + ((unsigned __int64)v12 >> 3);
    if ( !v12 )
      v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      v17 = v14 & v15;
      v18 = *(int (***)(void))(v10 + 16 * v17);
      if ( v18 == v12 )
        break;
      if ( v18 != v13 )
      {
        v15 = v16 + v17 + 1;
        if ( ++v16 <= v14 )
          continue;
      }
      goto LABEL_18;
    }
    v19 = 16 * v17 + v10;
  }
  v20 = *((_DWORD *)this + 3);
  if ( v19 && v20 > 0 )
  {
    if ( *(_BYTE *)(v19 + 9) || *(_BYTE *)(v19 + 8) )
      goto LABEL_61;
  }
  else if ( v20 <= 0 )
  {
    goto LABEL_61;
  }
  v61 = (Luau::BytecodeBuilder *)v9;
  *(_QWORD *)v59 = *(_QWORD *)this;
  v21 = (const char *)v7[1]._vptr$AstNode;
  dest = 0;
  ptr = 0;
  v22 = strlen(v21);
  if ( v22 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_71;
  v23 = v22;
  v60 = v3;
  if ( v22 >= 0x17 )
  {
    v25 = (v22 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v24 = (char *)operator new(v25);
    ptr = v24;
    *(_QWORD *)&dest = v25 | 1;
    *((_QWORD *)&dest + 1) = v23;
    goto LABEL_30;
  }
  LOBYTE(dest) = 2 * v22;
  v24 = (char *)&dest + 1;
  if ( v22 )
LABEL_30:
    memcpy(v24, v21, v23);
  v24[v23] = 0;
  v59[0] = Luau::BytecodeBuilder::addConstantString(*(Luau::BytecodeBuilder **)v59, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v26 = *(Luau::BytecodeBuilder **)this;
  begin = (const char *)v5[1].location.begin;
  dest = 0;
  ptr = 0;
  v28 = strlen(begin);
  if ( v28 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_71:
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v56 = v55;
    if ( (dest & 1) != 0 )
    {
      operator delete(ptr);
      _Unwind_Resume(v56);
    }
    _Unwind_Resume(v55);
  }
  v29 = v28;
  if ( v28 >= 0x17 )
  {
    v30 = v26;
    v31 = (v28 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (unsigned __int64)operator new(v31);
    ptr = (void *)v3;
    *(_QWORD *)&dest = v31 | 1;
    v26 = v30;
    *((_QWORD *)&dest + 1) = v29;
    goto LABEL_38;
  }
  LOBYTE(dest) = 2 * v28;
  v3 = (unsigned __int64)&dest + 1;
  if ( v28 )
LABEL_38:
    memcpy((void *)v3, begin, v29);
  *(_BYTE *)(v3 + v29) = 0;
  v32 = Luau::BytecodeBuilder::addConstantString(v26, (const std::string *)&dest);
  LOBYTE(v3) = v60;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v33 = v61;
  if ( !v61 )
  {
    v38 = -1;
    goto LABEL_53;
  }
  v34 = *(Luau::BytecodeBuilder **)this;
  v35 = (const char *)*((_QWORD *)v61 + 4);
  dest = 0;
  ptr = 0;
  v36 = strlen(v35);
  if ( v36 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_71;
  v3 = v36;
  if ( v36 >= 0x17 )
  {
    v64 = v34;
    v39 = v32;
    v40 = (v36 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v37 = (char *)operator new(v40);
    ptr = v37;
    *(_QWORD *)&dest = v40 | 1;
    v32 = v39;
    v34 = v64;
    *((_QWORD *)&dest + 1) = v3;
  }
  else
  {
    LOBYTE(dest) = 2 * v36;
    v37 = (char *)&dest + 1;
    if ( !v36 )
      goto LABEL_50;
  }
  memcpy(v37, v35, v3);
LABEL_50:
  v37[v3] = 0;
  v38 = Luau::BytecodeBuilder::addConstantString(v34, (const std::string *)&dest);
  LOBYTE(v3) = v60;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v33 = v61;
LABEL_53:
  if ( v59[0] <= 1023 && v32 <= 1023 && v38 <= 1023 )
  {
    v41 = v33 ? Luau::BytecodeBuilder::getImportId(v59[0], v32, v38) : Luau::BytecodeBuilder::getImportId(v59[0], v32);
    v42 = v41;
    v43 = Luau::BytecodeBuilder::addImport(*(Luau::BytecodeBuilder **)this, v41);
    if ( v43 < 0x8000 )
    {
      Luau::BytecodeBuilder::emitAD(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_GETIMPORT, v3, v43);
      Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, v42);
      return;
    }
  }
LABEL_61:
  v63.self = this;
  v63.oldTop = *((_DWORD *)this + 54);
  v44 = v62;
  v45 = Luau::Compiler::compileExprAuto(this, v62->expr, &v63);
  v61 = *(Luau::BytecodeBuilder **)this;
  value = v44->index.value;
  dest = 0;
  ptr = 0;
  v47 = strlen(value);
  if ( v47 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_71;
  }
  v48 = v47;
  if ( v47 >= 0x17 )
  {
    *(_QWORD *)v59 = this;
    v50 = v3;
    v3 = (v47 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v49 = (char *)operator new(v3);
    ptr = v49;
    *(_QWORD *)&dest = v3 | 1;
    *((_QWORD *)&dest + 1) = v48;
    LOBYTE(v3) = v50;
    v4 = *(Luau::Compiler **)v59;
  }
  else
  {
    LOBYTE(dest) = 2 * v47;
    v49 = (char *)&dest + 1;
    if ( !v47 )
      goto LABEL_67;
  }
  memcpy(v49, value, v48);
LABEL_67:
  v49[v48] = 0;
  v51 = Luau::BytecodeBuilder::addConstantString(v61, (const std::string *)&dest);
  v52 = v45;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v53 = *(Luau::BytecodeBuilder **)v4;
  StringHash = Luau::BytecodeBuilder::getStringHash(v62->index.value);
  Luau::BytecodeBuilder::emitABC(v53, LuauOpcode::LOP_GETTABLEKS, v3, v52, StringHash);
  Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)v4, v51);
  *((_DWORD *)v63.self + 54) = v63.oldTop;
}


// Address: 0x2189dd0 | Name: _ZN4Luau8Compiler20compileExprIndexExprEPNS_16AstExprIndexExprEh
void __fastcall Luau::Compiler::compileExprIndexExpr(
        Luau::Compiler *this,
        Luau::AstExprIndexExpr *expr,
        uint8_t target)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  Luau::AstExpr *index; // rcx
  Luau::AstExpr *v9; // r8
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  Luau::AstExpr *v14; // rdx
  __int64 v15; // r15
  double v16; // xmm0_8
  uint8_t v17; // al
  uint8_t v18; // r15
  uint8_t v19; // al
  Luau::Compiler::RegScope v20; // [rsp+8h] [rbp-40h] BYREF

  v20.self = this;
  v20.oldTop = *((_DWORD *)this + 54);
  v6 = *((_QWORD *)this + 21);
  v7 = *((_QWORD *)this + 22);
  if ( v6 == v7 )
    goto LABEL_14;
  index = expr->index;
  v9 = (Luau::AstExpr *)*((_QWORD *)this + 25);
  if ( index == v9 )
    goto LABEL_14;
  v10 = 0xCCCCCCCCCCCCCCCDLL * ((v7 - v6) >> 3) - 1;
  v11 = (__int64)index + ((unsigned __int64)index >> 3);
  v12 = 0;
  while ( 1 )
  {
    v13 = v10 & v11;
    v14 = *(Luau::AstExpr **)(v6 + 40 * v13);
    if ( v14 == index )
      break;
    if ( v14 != v9 )
    {
      v11 = v12 + v13 + 1;
      if ( ++v12 <= v10 )
        continue;
    }
    goto LABEL_14;
  }
  v15 = v6 + 40 * v13 + 8;
  if ( v6 + 40 * v13
    && *(_DWORD *)v15 == 3
    && (v16 = *(double *)(v6 + 40 * v13 + 16), v16 <= 256.0)
    && v16 >= 1.0
    && v16 == (double)(int)v16 )
  {
    v17 = Luau::Compiler::compileExprAuto(this, expr->expr, &v20);
    Luau::BytecodeBuilder::emitABC(
      *(Luau::BytecodeBuilder **)this,
      LuauOpcode::LOP_GETTABLEN,
      target,
      v17,
      (int)*(double *)(v15 + 8) - 1);
  }
  else
  {
LABEL_14:
    v18 = Luau::Compiler::compileExprAuto(this, expr->expr, &v20);
    v19 = Luau::Compiler::compileExprAuto(this, expr->index, &v20);
    Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_GETTABLE, target, v18, v19);
  }
  *((_DWORD *)v20.self + 54) = v20.oldTop;
}


// Address: 0x2189f80 | Name: _ZN4Luau8Compiler16compileExprTableEPNS_12AstExprTableEhb
void __fastcall Luau::Compiler::compileExprTable(
        Luau::Compiler *this,
        Luau::AstExprTable *expr,
        uint8_t target,
        bool targetTemp)
{
  size_t size; // rax
  unsigned int v5; // r13d
  int v6; // r15d
  size_t v7; // rbp
  unsigned int v8; // r12d
  Luau::AstExpr *v9; // rdi
  bool v10; // cl
  uint8_t v11; // bp
  unsigned int v12; // edx
  unsigned int v13; // edi
  unsigned int v14; // ecx
  Luau::Compiler *v15; // rbx
  unsigned int v16; // edx
  Luau::AstExpr **data; // rcx
  bool v18; // r14
  Luau::BytecodeBuilder **v19; // r14
  __int64 v20; // rcx
  Luau::AstExpr **v21; // rax
  Luau::AstExpr *v22; // rbx
  Luau::BytecodeBuilder *v23; // rax
  void *v24; // rsi
  size_t begin; // r13
  char *v26; // r14
  int32_t v27; // eax
  char *v28; // rcx
  int32_t v29; // eax
  Luau::BytecodeBuilder *v30; // rdi
  Luau::Compiler *v31; // rbx
  __int64 v32; // rax
  __int64 v33; // r15
  unsigned int v34; // eax
  Luau::Compiler *v35; // r13
  unsigned int v36; // ecx
  Luau::AstExprTable *v37; // rcx
  uint8_t v38; // bp
  int v39; // ebx
  size_t v40; // r14
  Luau::AstExpr **v41; // rax
  Luau::AstExpr *v42; // r12
  int (**v43)(void); // r13
  size_t v44; // rbx
  __int64 v45; // r12
  char *v46; // r15
  uint8_t v47; // al
  __int64 v48; // rax
  int v49; // ebp
  uint8_t v50; // bl
  uint8_t v51; // al
  int32_t v52; // ebp
  uint8_t v53; // bl
  Luau::BytecodeBuilder *v54; // r15
  char *v55; // rdi
  uint8_t StringHash; // al
  uint8_t v57; // bl
  uint8_t v58; // [rsp+Fh] [rbp-B9h]
  Luau::AstExpr *nodea; // [rsp+10h] [rbp-B8h]
  Luau::AstExpr *nodeb; // [rsp+10h] [rbp-B8h]
  Luau::AstExprTable *v62; // [rsp+18h] [rbp-B0h]
  void *v63[2]; // [rsp+20h] [rbp-A8h] BYREF
  char *v64; // [rsp+30h] [rbp-98h]
  Luau::Compiler *v65; // [rsp+40h] [rbp-88h]
  int v66; // [rsp+4Ch] [rbp-7Ch]
  Luau::Compiler::RegScope dest; // [rsp+50h] [rbp-78h] BYREF
  void *ptr; // [rsp+60h] [rbp-68h]
  uint32_t aux[2]; // [rsp+70h] [rbp-58h]
  void *src; // [rsp+78h] [rbp-50h]
  int __x; // [rsp+84h] [rbp-44h] BYREF
  __int64 v72; // [rsp+88h] [rbp-40h]
  __int64 v73; // [rsp+90h] [rbp-38h]

  size = expr->pairs.size;
  if ( size )
  {
    v66 = target;
    v65 = this;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v62 = expr;
    do
    {
      v9 = expr->pairs.data[v7];
      if ( v9 )
      {
        expr = v62;
        v10 = (*((unsigned int (__fastcall **)(Luau::AstExpr *))v9->_vptr$AstNode + 1))(v9) == dword_2AD5D88;
        size = v62->pairs.size;
      }
      else
      {
        v10 = 0;
      }
      v8 += v9 == 0;
      v5 += v9 != 0;
      v6 += v10;
      v7 += 2LL;
    }
    while ( v7 < size );
    v11 = 0;
    do
      v12 = 1 << v11++;
    while ( v12 < v5 );
    v13 = *((_DWORD *)v65 + 54);
    v58 = v66;
    v72 = v13;
    if ( !targetTemp )
    {
      v14 = v13 + 1;
      if ( v13 + 1 >= 0x100 )
        RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", 1, 255);
      v15 = v65;
      *((_DWORD *)v65 + 54) = v14;
      v16 = *((_DWORD *)v15 + 55);
      if ( v16 < v14 )
        v16 = v13 + 1;
      *((_DWORD *)v15 + 55) = v16;
      v58 = v13;
    }
    if ( v8 || (unsigned int)(v6 - 1) > 0x1F || v5 != v6 )
    {
      v18 = size
         && (data = expr->pairs.data, !data[size - 2])
         && (*((unsigned int (__fastcall **)(Luau::AstExpr *))data[size - 1]->_vptr$AstNode + 1))(data[size - 1]) == dword_2AD5DB8;
      v31 = v65;
      if ( !v5 )
        v11 = 0;
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v65, LuauOpcode::LOP_NEWTABLE, v58, v11, 0);
      Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)v65, v8 - v18);
    }
    else
    {
      *(_OWORD *)v63 = 0;
      v64 = 0;
      v19 = (Luau::BytecodeBuilder **)v65;
      if ( size )
      {
        v20 = 0;
        while ( 1 )
        {
          v21 = expr->pairs.data;
          *(_QWORD *)aux = v20;
          v22 = v21[v20];
          if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))v22->_vptr$AstNode + 1))(v22) != dword_2AD5D88 )
            v22 = 0;
          v23 = *v19;
          v24 = v22[1]._vptr$AstNode;
          begin = (size_t)v22[1].location.begin;
          dest = 0;
          ptr = 0;
          if ( begin >= 0xFFFFFFFFFFFFFFF0LL )
          {
            std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_94:
            std::__basic_string_common<true>::__throw_length_error(v63);
LABEL_95:
            RBX::throw_runtime_error(
              "Out of registers when trying to allocate %d registers: exceeded limit %d",
              (_DWORD)src,
              255);
          }
          nodea = (Luau::AstExpr *)v23;
          if ( begin >= 0x17 )
            break;
          LOBYTE(dest.self) = 2 * begin;
          v26 = (char *)&dest.self + 1;
          if ( begin )
            goto LABEL_30;
LABEL_31:
          v26[begin] = 0;
          v19 = (Luau::BytecodeBuilder **)v65;
          v27 = Luau::BytecodeBuilder::addConstantString((Luau::BytecodeBuilder *)nodea, (const std::string *)&dest);
          expr = v62;
          __x = v27;
          v28 = (char *)v63[1];
          if ( v63[1] < v64 )
          {
            *(_DWORD *)v63[1] = v27;
            v63[1] = v28 + 4;
            if ( ((__int64)dest.self & 1) == 0 )
              goto LABEL_36;
LABEL_35:
            operator delete(ptr);
            expr = v62;
            goto LABEL_36;
          }
          std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v63, &__x);
          expr = v62;
          if ( ((__int64)dest.self & 1) != 0 )
            goto LABEL_35;
LABEL_36:
          v20 = *(_QWORD *)aux + 2LL;
          if ( *(_QWORD *)aux + 2LL >= expr->pairs.size )
            goto LABEL_37;
        }
        src = v24;
        v26 = (char *)operator new((begin + 16) & 0xFFFFFFFFFFFFFFF0LL);
        ptr = v26;
        dest.self = (Luau::Compiler *)((begin + 16) & 0xFFFFFFFFFFFFFFF0LL | 1);
        *(_QWORD *)&dest.oldTop = begin;
        v24 = src;
LABEL_30:
        memcpy(v26, v24, begin);
        goto LABEL_31;
      }
LABEL_37:
      v29 = Luau::BytecodeBuilder::addConstantTable(*v19, (const std::vector<int> *)v63);
      v30 = *v19;
      if ( v29 > 0x7FFF )
      {
        if ( !v6 )
          v11 = 0;
        Luau::BytecodeBuilder::emitABC(v30, LuauOpcode::LOP_NEWTABLE, v58, v11, 0);
        Luau::BytecodeBuilder::emitAux(*v19, 0);
      }
      else
      {
        Luau::BytecodeBuilder::emitAD(v30, LuauOpcode::LOP_DUPTABLE, v58, v29);
      }
      if ( v63[0] )
      {
        v63[1] = v63[0];
        operator delete(v63[0]);
      }
      v31 = v65;
    }
    v32 = 16;
    if ( v8 < 0x10 )
      v32 = v8;
    v33 = *((unsigned int *)v31 + 54);
    src = (void *)v32;
    v34 = v33 + v32;
    if ( v34 >= 0x100 )
      goto LABEL_95;
    v35 = v31;
    *((_DWORD *)v31 + 54) = v34;
    v36 = *((_DWORD *)v31 + 55);
    if ( v36 < v34 )
      v36 = v34;
    *((_DWORD *)v31 + 55) = v36;
    v37 = v62;
    v38 = v66;
    if ( v62->pairs.size )
    {
      aux[0] = 1;
      v39 = 0;
      v40 = 0;
      v73 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v41 = v37->pairs.data;
          v42 = v41[v40];
          nodeb = *(Luau::AstExpr **)((char *)v41 + ((8 * v40) | 8));
          if ( *((int *)v35 + 4) > 0 )
            Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)v35, nodeb->location.begin.line + 1);
          if ( *((int *)v35 + 5) >= 2 )
            Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v35, LuauOpcode::LOP_COVERAGE, 0, 0, 0);
          if ( v39 )
            break;
LABEL_58:
          if ( !v42 )
          {
            v39 = 0;
            goto LABEL_65;
          }
          dest.self = v35;
          dest.oldTop = *((_DWORD *)v35 + 54);
          if ( (*((unsigned int (__fastcall **)(Luau::AstExpr *))v42->_vptr$AstNode + 1))(v42) == dword_2AD5D88 )
          {
            v43 = v42[1]._vptr$AstNode;
            v44 = (size_t)v42[1].location.begin;
            *(_OWORD *)v63 = 0;
            v64 = 0;
            if ( v44 >= 0xFFFFFFFFFFFFFFF0LL )
              goto LABEL_94;
            v45 = v33;
            if ( v44 >= 0x17 )
            {
              v46 = (char *)operator new((v44 + 16) & 0xFFFFFFFFFFFFFFF0LL);
              v64 = v46;
              v63[0] = (void *)((v44 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1);
              v63[1] = (void *)v44;
            }
            else
            {
              LOBYTE(v63[0]) = 2 * v44;
              v46 = (char *)v63 + 1;
              if ( !v44 )
                goto LABEL_73;
            }
            memcpy(v46, v43, v44);
LABEL_73:
            v46[v44] = 0;
            v35 = v65;
            v52 = Luau::BytecodeBuilder::addConstantString(*(Luau::BytecodeBuilder **)v65, (const std::string *)v63);
            v53 = Luau::Compiler::compileExprAuto(v35, nodeb, &dest);
            v54 = *(Luau::BytecodeBuilder **)v35;
            v55 = (char *)v63 + 1;
            if ( ((__int64)v63[0] & 1) != 0 )
              v55 = v64;
            StringHash = Luau::BytecodeBuilder::getStringHash(v55);
            Luau::BytecodeBuilder::emitABC(v54, LuauOpcode::LOP_SETTABLEKS, v53, v58, StringHash);
            Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)v35, v52);
            if ( ((__int64)v63[0] & 1) != 0 )
              operator delete(v64);
            v33 = v45;
            goto LABEL_78;
          }
          v50 = Luau::Compiler::compileExprAuto(v35, v42, &dest);
          v51 = Luau::Compiler::compileExprAuto(v35, nodeb, &dest);
          Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v35, LuauOpcode::LOP_SETTABLE, v51, v58, v50);
LABEL_78:
          *((_DWORD *)dest.self + 54) = dest.oldTop;
          v40 += 2LL;
          v39 = 0;
          v37 = v62;
          if ( v40 >= v62->pairs.size )
            goto LABEL_79;
        }
        if ( v39 == (_DWORD)src || v42 )
        {
          Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v35, LuauOpcode::LOP_SETLIST, v58, v33, v39 + 1);
          Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)v35, aux[0]);
          aux[0] += v39;
          goto LABEL_58;
        }
LABEL_65:
        v47 = v33 + v39;
        v40 += 2LL;
        if ( v40 == v62->pairs.size )
        {
          LOBYTE(v48) = Luau::Compiler::compileExprTempMultRet(v35, nodeb, v47);
          v73 = v48;
        }
        else
        {
          v49 = *((_DWORD *)v35 + 54);
          *((_DWORD *)v35 + 54) = v47 + 1;
          Luau::Compiler::compileExpr(v35, nodeb, v47, 1);
          *((_DWORD *)v35 + 54) = v49;
        }
        v37 = v62;
        ++v39;
        if ( v40 >= v62->pairs.size )
        {
LABEL_79:
          v38 = v66;
          if ( v39 )
          {
            if ( (v73 & 1) != 0 )
              v57 = 0;
            else
              v57 = v39 + 1;
            Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v35, LuauOpcode::LOP_SETLIST, v58, v33, v57);
            Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)v35, aux[0]);
          }
          break;
        }
      }
    }
    if ( v58 != v38 )
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)v35, LuauOpcode::LOP_MOVE, v38, v58, 0);
    *((_DWORD *)v35 + 54) = v72;
  }
  else
  {
    Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_NEWTABLE, target, 0, 0);
    Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, 0);
  }
}


// Address: 0x218a7a0 | Name: _ZN4Luau8Compiler17compileExprBinaryEPNS_13AstExprBinaryEhb
void __fastcall Luau::Compiler::compileExprBinary(
        Luau::Compiler *this,
        Luau::AstExprBinary *expr,
        uint8_t target,
        bool targetTemp)
{
  double v4; // xmm1_8
  __int64 v8; // rax
  __int64 v9; // rdi
  Luau::AstExpr *right; // rcx
  Luau::AstExpr *v11; // r8
  unsigned __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbp
  unsigned __int64 v15; // rdi
  Luau::AstExpr *v16; // rdx
  size_t v17; // r15
  uint8_t v18; // bp
  size_t v19; // r14
  char *v20; // rax
  char *v21; // rcx
  __int64 v22; // rbp
  int v23; // eax
  Luau::AstExpr *const *v24; // rbp
  Luau::AstExpr **v25; // rcx
  signed __int64 v26; // rax
  unsigned __int64 v27; // rsi
  int v28; // r15d
  unsigned int v29; // edx
  unsigned int v30; // esi
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // rsi
  __int64 v33; // rcx
  unsigned int v34; // eax
  uint8_t v35; // r15
  Luau::AstExpr *left; // rsi
  uint8_t v37; // al
  Luau::AstExprBinary::Op v38; // ecx
  LuauOpcode v39; // esi
  uint8_t v40; // r15
  uint8_t v41; // al
  Luau::AstExprBinary::Op op; // ecx
  LuauOpcode v43; // esi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  void *v45; // [rsp+10h] [rbp-68h]
  Luau::Compiler::RegScope v46; // [rsp+20h] [rbp-58h] BYREF
  __int128 v47; // [rsp+30h] [rbp-48h]

  v46.self = this;
  v46.oldTop = *((_DWORD *)this + 54);
  switch ( expr->op )
  {
    case Luau::AstExprBinary::Op::Add:
    case Luau::AstExprBinary::Op::Sub:
    case Luau::AstExprBinary::Op::Mul:
    case Luau::AstExprBinary::Op::Div:
    case Luau::AstExprBinary::Op::Mod:
    case Luau::AstExprBinary::Op::Pow:
      v8 = *((_QWORD *)this + 21);
      v9 = *((_QWORD *)this + 22);
      if ( v8 == v9 )
        goto LABEL_31;
      right = expr->right;
      v11 = (Luau::AstExpr *)*((_QWORD *)this + 25);
      if ( v11 == right )
        goto LABEL_31;
      v12 = 0xCCCCCCCCCCCCCCCDLL * ((v9 - v8) >> 3) - 1;
      v13 = (__int64)right + ((unsigned __int64)right >> 3);
      v14 = 0;
      while ( 1 )
      {
        v15 = v12 & v13;
        v16 = *(Luau::AstExpr **)(v8 + 40 * v15);
        if ( v16 == right )
          break;
        if ( v16 != v11 )
        {
          v13 = v14 + v15 + 1;
          if ( ++v14 <= v12 )
            continue;
        }
        goto LABEL_31;
      }
      v33 = v8 + 40 * v15;
      if ( !v33 || *(_DWORD *)(v33 + 8) != 3 )
      {
LABEL_31:
        left = expr->left;
        goto LABEL_32;
      }
      v34 = Luau::BytecodeBuilder::addConstantNumber(*(Luau::BytecodeBuilder **)this, v4);
      v35 = v34;
      left = expr->left;
      if ( v34 > 0xFF )
      {
LABEL_32:
        v40 = Luau::Compiler::compileExprAuto(this, left, &v46);
        v41 = Luau::Compiler::compileExprAuto(this, expr->right, &v46);
        op = expr->op;
        v43 = LuauOpcode::LOP_NOP;
        if ( (unsigned int)op < Luau::AstExprBinary::Op::Concat )
          v43 = op + 33;
        Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, v43, target, v40, v41);
        goto LABEL_35;
      }
      v37 = Luau::Compiler::compileExprAuto(this, left, &v46);
      v38 = expr->op;
      v39 = LuauOpcode::LOP_NOP;
      if ( (unsigned int)v38 < Luau::AstExprBinary::Op::Concat )
        v39 = v38 + 39;
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, v39, target, v37, v35);
LABEL_35:
      *((_DWORD *)v46.self + 54) = v46.oldTop;
      return;
    case Luau::AstExprBinary::Op::Concat:
      v47 = *(_OWORD *)&expr->left;
      v20 = (char *)operator new(0x10u);
      ptr[0] = v20;
      v21 = v20 + 16;
      v45 = v20 + 16;
      *(_OWORD *)v20 = v47;
      ptr[1] = v20 + 16;
      while ( 1 )
      {
        v22 = *((_QWORD *)v21 - 1);
        v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        if ( !v22 || v23 != dword_2AD5E28 || *(_DWORD *)(v22 + 24) != 6 )
          break;
        *((_QWORD *)ptr[1] - 1) = *(_QWORD *)(v22 + 32);
        v24 = (Luau::AstExpr *const *)(v22 + 40);
        if ( ptr[1] == v45 )
        {
          std::vector<Luau::AstExpr *>::__push_back_slow_path<Luau::AstExpr * const&>(
            (std::vector<Luau::AstExpr *> *)ptr,
            v24);
          v21 = (char *)ptr[1];
        }
        else
        {
          *(_QWORD *)ptr[1] = *v24;
          v21 = (char *)ptr[1] + 8;
          ptr[1] = (char *)ptr[1] + 8;
        }
      }
      v25 = (Luau::AstExpr **)ptr[0];
      v26 = (char *)ptr[1] - (char *)ptr[0];
      v27 = (unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 3;
      v28 = *((_DWORD *)this + 54);
      v29 = v28 + v27;
      if ( (unsigned int)(v28 + v27) >= 0x100 )
        RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", v27, 255);
      *((_DWORD *)this + 54) = v29;
      v30 = *((_DWORD *)this + 55);
      if ( v30 < v29 )
        v30 = v29;
      *((_DWORD *)this + 55) = v30;
      if ( v26 )
      {
        v31 = 0;
        do
        {
          Luau::Compiler::compileExpr(this, v25[v31], v28 + v31, 1);
          ++v31;
          v25 = (Luau::AstExpr **)ptr[0];
          v32 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
        }
        while ( v31 < v32 );
      }
      else
      {
        LOBYTE(v32) = 0;
      }
      Luau::BytecodeBuilder::emitABC(
        *(Luau::BytecodeBuilder **)this,
        LuauOpcode::LOP_CONCAT,
        target,
        v28,
        v28 + v32 - 1);
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      goto LABEL_35;
    case Luau::AstExprBinary::Op::CompareNe:
    case Luau::AstExprBinary::Op::CompareEq:
    case Luau::AstExprBinary::Op::CompareLt:
    case Luau::AstExprBinary::Op::CompareLe:
    case Luau::AstExprBinary::Op::CompareGt:
    case Luau::AstExprBinary::Op::CompareGe:
      v17 = Luau::Compiler::compileCompareJump(this, expr, 0);
      v18 = target;
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_LOADB, target, 0, 1u);
      v19 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_LOADB, v18, 1u, 0);
      Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, v17, v19);
      goto LABEL_35;
    case Luau::AstExprBinary::Op::And:
    case Luau::AstExprBinary::Op::Or:
      Luau::Compiler::compileExprAndOr(this, expr, target, targetTemp);
      goto LABEL_35;
    default:
      goto LABEL_35;
  }
}


// Address: 0x218aba0 | Name: _ZN4Luau8Compiler22compileExprTempMultRetEPNS_7AstExprEh
bool __fastcall Luau::Compiler::compileExprTempMultRet(Luau::Compiler *this, Luau::AstExpr *node, uint8_t target)
{
  int v4; // eax
  int v5; // edx
  int v6; // ebp
  int v8; // eax
  int v9; // r15d

  v4 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( node && v4 == dword_2AD5DC8 )
  {
    v5 = target;
    v6 = *((_DWORD *)this + 54);
    *((_DWORD *)this + 54) = v5;
    Luau::Compiler::compileExprCall(this, (Luau::AstExprCall *)node, v5, 0, 1, 1);
    *((_DWORD *)this + 54) = v6;
    return 1;
  }
  else
  {
    v8 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node && v8 == dword_2AD5DB8 )
    {
      v9 = *((_DWORD *)this + 54);
      *((_DWORD *)this + 54) = target;
      if ( *((int *)this + 4) > 0 )
        Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, node->location.begin.line + 1);
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_GETVARARGS, target, 0, 0);
      *((_DWORD *)this + 54) = v9;
      return 1;
    }
    else
    {
      Luau::Compiler::compileExpr(this, node, target, 1);
      return 0;
    }
  }
}


// Address: 0x218aca0 | Name: _ZN4Luau8Compiler16compileExprAndOrEPNS_13AstExprBinaryEhb
void __fastcall Luau::Compiler::compileExprAndOr(
        Luau::Compiler *this,
        Luau::AstExprBinary *expr,
        uint8_t target,
        bool targetTemp)
{
  Luau::AstExpr **p_left; // r13
  __int64 v8; // r10
  __int64 v9; // rcx
  Luau::AstExpr *v10; // r9
  Luau::AstExpr *v11; // r8
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  Luau::AstExpr *v16; // rbp
  __int64 v17; // rax
  int *v18; // rdx
  int v19; // esi
  Luau::AstExpr **v20; // rbp
  bool v21; // al
  Luau::AstExprBinary::Op v22; // ecx
  bool v23; // di
  Luau::AstExpr **v24; // rbp
  Luau::AstExpr **v25; // rdx
  unsigned __int64 v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // rdi
  unsigned __int64 v29; // rcx
  Luau::AstExpr **v30; // rax
  Luau::AstExpr *right; // rbp
  int v32; // eax
  unsigned int ConstantIndex; // eax
  uint8_t v34; // bp
  uint8_t v35; // al
  int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // edx
  size_t v39; // rax
  size_t *v40; // rbx
  size_t *v41; // rbp
  size_t v42; // r12
  __int64 v43; // rax
  __int64 v44; // rcx
  int (**v45)(void); // rdx
  int (**v46)(void); // r8
  unsigned __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rbp
  unsigned __int64 v50; // rbx
  int (**v51)(void); // rsi
  __int64 v52; // rax
  __int64 v53; // rcx
  uint8_t v54; // r13
  Luau::AstExpr *v55; // rbp
  int v56; // eax
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rdx
  int (**v60)(void); // rsi
  int (**v61)(void); // r9
  unsigned __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rbx
  unsigned __int64 v65; // rcx
  int (**v66)(void); // rdi
  uint8_t *v67; // rcx
  uint8_t v68; // [rsp+7h] [rbp-61h] BYREF
  Luau::AstExprBinary::Op op; // [rsp+8h] [rbp-60h]
  _BOOL4 v70; // [rsp+Ch] [rbp-5Ch]
  Luau::Compiler::RegScope v71; // [rsp+10h] [rbp-58h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v73; // [rsp+30h] [rbp-38h]

  v70 = targetTemp;
  op = expr->op;
  v71.self = this;
  v71.oldTop = *((_DWORD *)this + 54);
  p_left = &expr->left;
  v8 = *((_QWORD *)this + 21);
  v9 = *((_QWORD *)this + 22);
  if ( v8 == v9 )
    goto LABEL_13;
  v10 = *p_left;
  v11 = (Luau::AstExpr *)*((_QWORD *)this + 25);
  if ( *p_left == v11 )
    goto LABEL_13;
  v12 = 0xCCCCCCCCCCCCCCCDLL * ((v9 - v8) >> 3) - 1;
  v13 = (__int64)v10 + ((unsigned __int64)v10 >> 3);
  v14 = 0;
  while ( 1 )
  {
    v15 = v12 & v13;
    v16 = *(Luau::AstExpr **)(v8 + 40 * v15);
    if ( v16 == v10 )
      break;
    if ( v16 != v11 )
    {
      v13 = v14 + v15 + 1;
      if ( ++v14 <= v12 )
        continue;
    }
    goto LABEL_13;
  }
  v17 = v8 + 40 * v15;
  v18 = (int *)(v17 + 8);
  if ( !v17 )
  {
LABEL_13:
    v20 = &expr->left;
    while ( 1 )
    {
LABEL_15:
      v24 = (Luau::AstExpr **)*v20;
      if ( v8 != v9 )
      {
        v25 = (Luau::AstExpr **)*((_QWORD *)this + 25);
        if ( v25 != v24 )
        {
          v26 = 0xCCCCCCCCCCCCCCCDLL * ((v9 - v8) >> 3) - 1;
          v27 = (__int64)v24 + ((unsigned __int64)v24 >> 3);
          v28 = 0;
          while ( 1 )
          {
            v29 = v26 & v27;
            v30 = *(Luau::AstExpr ***)(v8 + 40 * v29);
            if ( v30 == v24 )
              break;
            if ( v30 != v25 )
            {
              v27 = v28 + v29 + 1;
              if ( ++v28 <= v26 )
                continue;
            }
            goto LABEL_24;
          }
          if ( v8 + 40 * v29 && *(_DWORD *)(v8 + 40 * v29 + 8) )
            goto LABEL_33;
        }
      }
LABEL_24:
      if ( ((unsigned int (__fastcall *)(Luau::AstExpr **))(*v24)->location.begin)(v24) == dword_2AD5E28 )
        break;
      if ( ((unsigned int (__fastcall *)(Luau::AstExpr **))(*v24)->location.begin)(v24) != dword_2AD5D4C )
        goto LABEL_28;
      v20 = v24 + 3;
      v8 = *((_QWORD *)this + 21);
      v9 = *((_QWORD *)this + 22);
    }
    if ( (unsigned int)(*((_DWORD *)v24 + 6) - 7) >= 8 )
    {
LABEL_28:
      right = expr->right;
      v32 = (*((__int64 (__fastcall **)(Luau::AstExpr *))right->_vptr$AstNode + 1))(right);
      if ( right && v32 == dword_2AD5D98 && !LOBYTE(right[1].location.begin.line) )
      {
        v43 = *((_QWORD *)this + 9);
        v44 = *((_QWORD *)this + 10);
        if ( v43 == v44 || (v45 = right[1]._vptr$AstNode, v46 = (int (**)(void))*((_QWORD *)this + 13), v45 == v46) )
        {
LABEL_52:
          v52 = 0;
        }
        else
        {
          v47 = ((v44 - v43) >> 6) - 1;
          v48 = (__int64)v45 + ((unsigned __int64)v45 >> 3);
          v49 = 0;
          while ( 1 )
          {
            v50 = v47 & v48;
            v51 = *(int (***)(void))(v43 + (v50 << 6));
            if ( v51 == v45 )
              break;
            if ( v51 != v46 )
            {
              v48 = v49 + v50 + 1;
              if ( ++v49 <= v47 )
                continue;
            }
            goto LABEL_52;
          }
          v52 = (v50 << 6) + v43;
        }
        v53 = v52 + 8;
        if ( !v52 )
          v53 = 0;
        if ( *(_BYTE *)(v53 + 1) )
        {
          v54 = Luau::Compiler::compileExprAuto(this, *p_left, &v71);
          v55 = expr->right;
          v56 = (*((__int64 (__fastcall **)(Luau::AstExpr *))v55->_vptr$AstNode + 1))(v55);
          v57 = 0;
          if ( v56 != dword_2AD5D98 )
            v55 = 0;
          v58 = *((_QWORD *)this + 9);
          v59 = *((_QWORD *)this + 10);
          if ( v58 != v59 )
          {
            v60 = v55[1]._vptr$AstNode;
            v61 = (int (**)(void))*((_QWORD *)this + 13);
            if ( v61 == v60 )
            {
              v57 = 0;
            }
            else
            {
              v62 = ((v59 - v58) >> 6) - 1;
              v63 = (__int64)v60 + ((unsigned __int64)v60 >> 3);
              v57 = 0;
              v64 = 0;
              while ( 1 )
              {
                v65 = v62 & v63;
                v66 = *(int (***)(void))(v58 + (v65 << 6));
                if ( v66 == v60 )
                  break;
                if ( v66 != v61 )
                {
                  v63 = v64 + v65 + 1;
                  if ( ++v64 <= v62 )
                    continue;
                }
                goto LABEL_70;
              }
              v57 = (v65 << 6) + v58;
            }
          }
LABEL_70:
          v67 = (uint8_t *)(v57 + 8);
          if ( !v57 )
            v67 = 0;
          Luau::BytecodeBuilder::emitABC(
            *(Luau::BytecodeBuilder **)this,
            (LuauOpcode)(46 - (op == Luau::AstExprBinary::Op::And)),
            target,
            v54,
            *v67);
          goto LABEL_45;
        }
      }
      ConstantIndex = Luau::Compiler::getConstantIndex(this, expr->right);
      v34 = ConstantIndex;
      if ( ConstantIndex <= 0xFF )
      {
        v35 = Luau::Compiler::compileExprAuto(this, *p_left, &v71);
        Luau::BytecodeBuilder::emitABC(
          *(Luau::BytecodeBuilder **)this,
          (LuauOpcode)(48 - (op == Luau::AstExprBinary::Op::And)),
          target,
          v35,
          v34);
        goto LABEL_45;
      }
    }
LABEL_33:
    LOBYTE(v36) = target;
    if ( !v70 )
    {
      v36 = *((_DWORD *)this + 54);
      v37 = v36 + 1;
      if ( (unsigned int)(v36 + 1) >= 0x100 )
        RBX::throw_runtime_error("Out of registers when trying to allocate %d registers: exceeded limit %d", 1, 255);
      *((_DWORD *)this + 54) = v37;
      v38 = *((_DWORD *)this + 55);
      if ( v38 < v37 )
        v38 = v36 + 1;
      *((_DWORD *)this + 55) = v38;
    }
    v68 = v36;
    *(_OWORD *)ptr = 0;
    v73 = 0;
    Luau::Compiler::compileConditionValue(
      this,
      *p_left,
      &v68,
      (std::vector<unsigned long> *)ptr,
      op != Luau::AstExprBinary::Op::And);
    Luau::Compiler::compileExpr(this, expr->right, v68, 1);
    v39 = Luau::BytecodeBuilder::emitLabel(*(Luau::BytecodeBuilder **)this);
    v40 = (size_t *)ptr[0];
    v41 = (size_t *)ptr[1];
    if ( ptr[0] != ptr[1] )
    {
      v42 = v39;
      do
        Luau::BytecodeBuilder::patchJumpD(*(Luau::BytecodeBuilder **)this, *v40++, v42);
      while ( v41 != v40 );
    }
    if ( v68 != target )
      Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_MOVE, target, v68, 0);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    goto LABEL_45;
  }
  v19 = *v18;
  v20 = p_left;
  if ( !*v18 )
    goto LABEL_15;
  if ( v19 == 1 )
  {
    v21 = 0;
    v22 = op;
    v23 = v70;
  }
  else
  {
    v21 = 1;
    v22 = op;
    v23 = v70;
    if ( v19 == 2 )
      v21 = *((_BYTE *)v18 + 4) != 0;
  }
  Luau::Compiler::compileExpr(this, *(&expr->left + (v21 ^ (v22 == Luau::AstExprBinary::Op::And) ^ 1u)), target, v23);
LABEL_45:
  *((_DWORD *)v71.self + 54) = v71.oldTop;
}


// Address: 0x218b330 | Name: _ZN4Luau8Compiler16getConstantIndexEPNS_7AstExprE
int32_t __fastcall Luau::Compiler::getConstantIndex(Luau::Compiler *this, Luau::AstExpr *node)
{
  double v2; // xmm1_8
  __int64 v3; // r9
  __int64 v4; // rbp
  int32_t v5; // r14d
  Luau::AstExpr *v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  Luau::AstExpr *v11; // rax
  Luau::BytecodeBuilder *v13; // r14
  const void *v14; // r15
  size_t v15; // r13
  char *v16; // r12
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v3 = *((_QWORD *)this + 21);
  v4 = *((_QWORD *)this + 22);
  v5 = -1;
  if ( v3 != v4 )
  {
    v6 = (Luau::AstExpr *)*((_QWORD *)this + 25);
    if ( v6 != node )
    {
      v7 = 0xCCCCCCCCCCCCCCCDLL * ((v4 - v3) >> 3) - 1;
      v8 = (__int64)node + ((unsigned __int64)node >> 3);
      v9 = 0;
      while ( 1 )
      {
        v10 = v7 & v8;
        v11 = *(Luau::AstExpr **)(v3 + 40 * v10);
        if ( v11 == node )
          break;
        if ( v11 != v6 )
        {
          v8 = v9 + v10 + 1;
          if ( ++v9 <= v7 )
            continue;
        }
        return v5;
      }
      if ( v3 + 40 * v10 )
      {
        switch ( *(_DWORD *)(v3 + 40 * v10 + 8) )
        {
          case 1:
            return Luau::BytecodeBuilder::addConstantNil(*(Luau::BytecodeBuilder **)this);
          case 2:
            return Luau::BytecodeBuilder::addConstantBoolean(
                     *(Luau::BytecodeBuilder **)this,
                     *(_BYTE *)(v3 + 40 * v10 + 12));
          case 3:
            return Luau::BytecodeBuilder::addConstantNumber(*(Luau::BytecodeBuilder **)this, v2);
          case 4:
            v13 = *(Luau::BytecodeBuilder **)this;
            v14 = *(const void **)(v3 + 40 * v10 + 24);
            v15 = *(_QWORD *)(v3 + 40 * v10 + 32);
            dest = 0;
            ptr = 0;
            if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
            {
              std::__basic_string_common<true>::__throw_length_error(&dest);
              v18 = v17;
              if ( (dest & 1) != 0 )
                operator delete(ptr);
              _Unwind_Resume(v18);
            }
            if ( v15 >= 0x17 )
            {
              v16 = (char *)operator new((v15 + 16) & 0xFFFFFFFFFFFFFFF0LL);
              ptr = v16;
              *(_QWORD *)&dest = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
              *((_QWORD *)&dest + 1) = v15;
            }
            else
            {
              LOBYTE(dest) = 2 * v15;
              v16 = (char *)&dest + 1;
              if ( !v15 )
                goto LABEL_19;
            }
            memcpy(v16, v14, v15);
LABEL_19:
            v16[v15] = 0;
            v5 = Luau::BytecodeBuilder::addConstantString(v13, (const std::string *)&dest);
            if ( (dest & 1) != 0 )
              operator delete(ptr);
            break;
          default:
            return v5;
        }
      }
    }
  }
  return v5;
}


// Address: 0x218b880 | Name: _ZN4Luau8Compiler10getBuiltinEPNS_7AstExprE
Luau::Compiler::Builtin __fastcall Luau::Compiler::getBuiltin(Luau::Compiler *this, Luau::AstExpr *node)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rcx
  int (**v7)(void); // r10
  int (**v8)(void); // r8
  unsigned __int64 v9; // rcx
  Luau::Compiler::Builtin result; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  int (**v14)(void); // rsi
  int v15; // eax
  const char **v16; // r15
  int value; // ecx
  __int64 v18; // r9
  __int64 v19; // r10
  const char *v20; // r8
  unsigned __int64 v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rsi
  unsigned __int64 v24; // rcx
  __int64 v25; // rdi
  const char *v26; // rdx
  int v27; // ecx
  __int64 v28; // r9
  __int64 v29; // rcx
  const char *v30; // r8
  unsigned __int64 v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // rbx
  unsigned __int64 v34; // rsi
  __int64 v35; // rdi
  Luau::AstExpr *v36; // rsi

  v4 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( node && v4 == dword_2AD5D98 )
  {
    v5 = *((_QWORD *)this + 9);
    v6 = *((_QWORD *)this + 10);
    if ( v5 != v6 )
    {
      v7 = node[1]._vptr$AstNode;
      v8 = (int (**)(void))*((_QWORD *)this + 13);
      if ( v7 != v8 )
      {
        v9 = ((v6 - v5) >> 6) - 1;
        result = (Luau::Compiler::Builtin)((unsigned __int64)v7 + ((unsigned __int64)v7 >> 3));
        v11 = 0;
        while ( 1 )
        {
          v12 = v9 & (unsigned __int64)result.object.value;
          v13 = v12 << 6;
          v14 = *(int (***)(void))(v5 + (v12 << 6));
          if ( v14 == v7 )
            break;
          if ( v14 != v8 )
          {
            result.object.value = (const char *)(v11 + v12 + 1);
            if ( ++v11 <= v9 )
              continue;
          }
          goto LABEL_47;
        }
        if ( v13 + v5 )
        {
          if ( !*(_BYTE *)(v5 + v13 + 11) )
          {
            v36 = *(Luau::AstExpr **)(v5 + v13 + 16);
            if ( v36 )
              return Luau::Compiler::getBuiltin(this, v36);
          }
        }
      }
    }
LABEL_46:
    result.method.value = 0;
    goto LABEL_47;
  }
  v15 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( node && v15 == dword_2AD5DD8 )
  {
    v16 = (const char **)node[1]._vptr$AstNode;
    LODWORD(result.object.value) = (*((__int64 (__fastcall **)(const char **))*v16 + 1))(v16);
    result.method.value = 0;
    if ( v16 )
    {
      value = (int)result.object.value;
      result.object.value = 0;
      if ( value != dword_2AD5DA8 )
        return result;
      v18 = *((_QWORD *)this + 15);
      v19 = *((_QWORD *)this + 16);
      if ( v18 == v19 )
      {
        result.object.value = v16[3];
        result.method.value = (const char *)node[1].location.begin;
        return result;
      }
      result.object.value = v16[3];
      v20 = (const char *)*((_QWORD *)this + 19);
      if ( result.object.value == v20 )
        goto LABEL_43;
      v21 = ((v19 - v18) >> 4) - 1;
      v22 = (__int64)&result.object.value[(unsigned __int64)result.object.value >> 3];
      if ( !result.object.value )
        v22 = 0;
      v23 = 0;
      while ( 1 )
      {
        v24 = v21 & v22;
        v25 = 16 * v24;
        v26 = *(const char **)(v18 + 16 * v24);
        if ( v26 == result.object.value )
          break;
        if ( v26 != v20 )
        {
          v22 = v23 + v24 + 1;
          if ( ++v23 <= v21 )
            continue;
        }
        goto LABEL_43;
      }
      if ( !(v25 + v18) || !*(_BYTE *)(v18 + v25 + 8) && !*(_BYTE *)(v18 + v25 + 9) )
      {
LABEL_43:
        result.method.value = (const char *)node[1].location.begin;
        return result;
      }
      goto LABEL_46;
    }
  }
  else
  {
    LODWORD(result.object.value) = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    result.method.value = 0;
    if ( node )
    {
      v27 = (int)result.object.value;
      result.object.value = 0;
      if ( v27 != dword_2AD5DA8 )
        return result;
      v28 = *((_QWORD *)this + 15);
      v29 = *((_QWORD *)this + 16);
      if ( v28 != v29 )
      {
        result.method.value = (const char *)node[1]._vptr$AstNode;
        v30 = (const char *)*((_QWORD *)this + 19);
        if ( result.method.value == v30 )
          goto LABEL_47;
        v31 = ((v29 - v28) >> 4) - 1;
        v32 = (__int64)&result.method.value[(unsigned __int64)result.method.value >> 3];
        if ( !result.method.value )
          v32 = 0;
        v33 = 0;
        while ( 1 )
        {
          v34 = v31 & v32;
          v35 = 16 * v34;
          result.object.value = *(const char **)(v28 + 16 * v34);
          if ( result.object.value == result.method.value )
            break;
          if ( result.object.value != v30 )
          {
            v32 = v33 + v34 + 1;
            if ( ++v33 <= v31 )
              continue;
          }
          goto LABEL_47;
        }
        if ( !(v35 + v28) || !*(_BYTE *)(v28 + v35 + 9) )
          goto LABEL_47;
        goto LABEL_46;
      }
      result.method.value = (const char *)node[1]._vptr$AstNode;
    }
  }
LABEL_47:
  result.object.value = 0;
  return result;
}


// Address: 0x218bb10 | Name: _ZN4Luau8Compiler20getBuiltinFunctionIdERKNS0_7BuiltinE
int __fastcall Luau::Compiler::getBuiltinFunctionId(Luau::Compiler *this, const Luau::Compiler::Builtin *builtin)
{
  const char *value; // rbx
  const char *v3; // rbx
  const char *v5; // rbx
  const char *v6; // r15

  value = builtin->object.value;
  if ( !builtin->object.value )
  {
    v5 = builtin->method.value;
    if ( v5 )
    {
      if ( !strcmp(builtin->method.value, "assert") )
        return 1;
      if ( !strcmp(v5, "type") )
        return 40;
    }
    return -1;
  }
  if ( !strcmp(value, "math") )
  {
    v6 = builtin->method.value;
    if ( v6 )
    {
      if ( !strcmp(builtin->method.value, "abs") )
        return 2;
      if ( !strcmp(v6, "acos") )
        return 3;
      if ( !strcmp(v6, "asin") )
        return 4;
      if ( !strcmp(v6, "atan2") )
        return 5;
      if ( !strcmp(v6, "atan") )
        return 6;
      if ( !strcmp(v6, "ceil") )
        return 7;
      if ( !strcmp(v6, "cosh") )
        return 8;
      if ( !strcmp(v6, "cos") )
        return 9;
      if ( !strcmp(v6, "deg") )
        return 10;
      if ( !strcmp(v6, "exp") )
        return 11;
      if ( !strcmp(v6, "floor") )
        return 12;
      if ( !strcmp(v6, "fmod") )
        return 13;
      if ( !strcmp(v6, "frexp") )
        return 14;
      if ( !strcmp(v6, "ldexp") )
        return 15;
      if ( !strcmp(v6, "log10") )
        return 16;
      if ( !strcmp(v6, "log") )
        return 17;
      if ( !strcmp(v6, "max") )
        return 18;
      if ( !strcmp(v6, "min") )
        return 19;
      if ( !strcmp(v6, "modf") )
        return 20;
      if ( !strcmp(v6, "pow") )
        return 21;
      if ( !strcmp(v6, "rad") )
        return 22;
      if ( !strcmp(v6, "sinh") )
        return 23;
      if ( !strcmp(v6, "sin") )
        return 24;
      if ( !strcmp(v6, "sqrt") )
        return 25;
      if ( !strcmp(v6, "tanh") )
        return 26;
      if ( !strcmp(v6, "tan") )
        return 27;
    }
  }
  if ( strcmp(value, "bit32") )
    return -1;
  v3 = builtin->method.value;
  if ( !v3 )
    return -1;
  if ( !strcmp(builtin->method.value, "arshift") )
    return 28;
  if ( !strcmp(v3, "band") )
    return 29;
  if ( !strcmp(v3, "bnot") )
    return 30;
  if ( !strcmp(v3, "bor") )
    return 31;
  if ( !strcmp(v3, "bxor") )
    return 32;
  if ( !strcmp(v3, "btest") )
    return 33;
  if ( !strcmp(v3, "extract") )
    return 34;
  if ( !strcmp(v3, "lrotate") )
    return 35;
  if ( !strcmp(v3, "lshift") )
    return 36;
  if ( !strcmp(v3, "replace") )
    return 37;
  if ( strcmp(v3, "rrotate") )
  {
    if ( !strcmp(v3, "rshift") )
      return 39;
    return -1;
  }
  return 38;
}


// Address: 0x218c0b0 | Name: _ZN4Luau8Compiler13compileLValueEPNS_7AstExprERNS0_8RegScopeE
Luau::Compiler::LValue __fastcall Luau::Compiler::compileLValue(
        Luau::Compiler *this,
        Luau::AstExpr *node,
        Luau::Compiler::RegScope *rs)
{
  int v6; // eax
  int (**v7)(void); // rsi
  unsigned __int64 v8; // rsi
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  uint8_t v12; // r12
  int v13; // eax
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rcx
  int (**v18)(void); // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  int (**v23)(void); // rax
  __int64 v24; // r9
  uint8_t *v25; // rax
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rdx
  Luau::Position begin; // r10
  __int64 v30; // r8
  unsigned __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // rdx
  unsigned __int64 v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // r12
  double v37; // xmm0_8
  uint8_t v38; // al
  int v39; // ecx
  Luau::Compiler::LValue result; // 0:rax.16

  if ( *((int *)this + 4) > 0 )
    Luau::BytecodeBuilder::setDebugLine(*(Luau::BytecodeBuilder **)this, node->location.begin.line + 1);
  v6 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( node && v6 == dword_2AD5D98 )
  {
    v7 = node[1]._vptr$AstNode;
    if ( LOBYTE(node[1].location.begin.line) )
    {
      v8 = (unsigned __int64)Luau::Compiler::getUpval(this, (Luau::AstLocal *)v7) << 40;
      v9 = 1;
      v10 = 0;
      v11 = 0;
      v12 = 0;
LABEL_42:
      result.name.value = 0;
      goto LABEL_43;
    }
    v16 = *((_QWORD *)this + 9);
    v17 = *((_QWORD *)this + 10);
    if ( v16 == v17 || (v18 = (int (**)(void))*((_QWORD *)this + 13), v18 == v7) )
    {
LABEL_19:
      v24 = 0;
    }
    else
    {
      v19 = ((v17 - v16) >> 6) - 1;
      v20 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
      v21 = 0;
      while ( 1 )
      {
        v22 = v19 & v20;
        v23 = *(int (***)(void))(v16 + (v22 << 6));
        if ( v23 == v7 )
          break;
        if ( v23 != v18 )
        {
          v20 = v21 + v22 + 1;
          if ( ++v21 <= v19 )
            continue;
        }
        goto LABEL_19;
      }
      v24 = (v22 << 6) + v16;
    }
    v25 = (uint8_t *)(v24 + 8);
    if ( !v24 )
      v25 = 0;
    v12 = *v25;
    v10 = 0;
LABEL_23:
    v11 = 0;
    v8 = 0;
    v9 = 0;
    goto LABEL_42;
  }
  v13 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
  if ( node && v13 == dword_2AD5DA8 )
  {
    result.name.value = (const char *)node[1]._vptr$AstNode;
    v9 = 2;
    v10 = 0;
    v11 = 0;
    v8 = 0;
    v12 = 0;
  }
  else
  {
    v15 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
    if ( node && v15 == dword_2AD5DD8 )
    {
      v12 = Luau::Compiler::compileExprAuto(this, (Luau::AstExpr *)node[1]._vptr$AstNode, rs);
      result.name.value = (const char *)node[1].location.begin;
      v9 = 3;
      v10 = 0;
      v11 = 0;
      v8 = 0;
    }
    else
    {
      v26 = (*((__int64 (__fastcall **)(Luau::AstExpr *))node->_vptr$AstNode + 1))(node);
      v10 = 0;
      v12 = 0;
      if ( !node )
        goto LABEL_23;
      v11 = 0;
      v8 = 0;
      v9 = 0;
      result.name.value = 0;
      if ( v26 == dword_2AD5DE8 )
      {
        v27 = *((_QWORD *)this + 21);
        v28 = *((_QWORD *)this + 22);
        if ( v27 == v28 )
          goto LABEL_40;
        begin = node[1].location.begin;
        v30 = *((_QWORD *)this + 25);
        if ( begin == v30 )
          goto LABEL_40;
        v31 = 0xCCCCCCCCCCCCCCCDLL * ((v28 - v27) >> 3) - 1;
        v32 = *(_QWORD *)&begin + (*(unsigned __int64 *)&begin >> 3);
        v33 = 0;
        while ( 1 )
        {
          v34 = v31 & v32;
          v35 = *(_QWORD *)(v27 + 40 * v34);
          if ( v35 == begin )
            break;
          if ( v35 != v30 )
          {
            v32 = v33 + v34 + 1;
            if ( ++v33 <= v31 )
              continue;
          }
          goto LABEL_40;
        }
        v36 = v27 + 40 * v34 + 8;
        if ( v27 + 40 * v34
          && *(_DWORD *)v36 == 3
          && (v37 = *(double *)(v27 + 40 * v34 + 16), v37 <= 256.0)
          && v37 >= 1.0
          && v37 == (double)(int)v37 )
        {
          v38 = Luau::Compiler::compileExprAuto(this, (Luau::AstExpr *)node[1]._vptr$AstNode, rs);
          v39 = (int)*(double *)(v36 + 8);
          v12 = v38;
          v10 = (unsigned __int64)(unsigned int)(v39 - 1) << 56;
          v9 = 4;
          v11 = 0;
        }
        else
        {
LABEL_40:
          v12 = Luau::Compiler::compileExprAuto(this, (Luau::AstExpr *)node[1]._vptr$AstNode, rs);
          v11 = (unsigned __int64)Luau::Compiler::compileExprAuto(this, *(Luau::AstExpr **)&node[1].location.begin, rs) << 48;
          v9 = 5;
          v10 = 0;
        }
        v8 = 0;
        goto LABEL_42;
      }
    }
  }
LABEL_43:
  *(_QWORD *)&result.kind = v9 | v11 | v8 | v10 | ((unsigned __int64)v12 << 32);
  return result;
}


// Address: 0x218c3b0 | Name: _ZN4Luau8Compiler13compileAssignERKNS0_6LValueEh
void __fastcall Luau::Compiler::compileAssign(Luau::Compiler *this, const Luau::Compiler::LValue *lv, uint8_t source)
{
  uint8_t v3; // r14
  Luau::BytecodeBuilder *v5; // rdi
  uint8_t upval; // cl
  LuauOpcode v7; // esi
  Luau::BytecodeBuilder *v8; // r12
  char *value; // r15
  size_t v10; // rax
  size_t v11; // rbx
  char *v12; // r15
  Luau::BytecodeBuilder *v13; // r12
  char *v14; // r15
  size_t v15; // rax
  size_t v16; // rbx
  char *v17; // r15
  uint8_t index; // r8
  size_t v19; // r12
  int32_t v20; // r15d
  Luau::BytecodeBuilder *v21; // rbx
  uint8_t StringHash; // al
  uint8_t v23; // dl
  uint8_t v24; // r8
  LuauOpcode v25; // esi
  uint8_t v26; // cl
  Luau::BytecodeBuilder *v27; // rdi
  size_t v28; // r12
  Luau::BytecodeBuilder *v29; // rbx
  uint8_t reg; // r12
  uint8_t v31; // al
  struct _Unwind_Exception *v32; // rax
  struct _Unwind_Exception *v33; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  Luau::BytecodeBuilder *v36; // [rsp+18h] [rbp-40h]
  void *src; // [rsp+20h] [rbp-38h]

  v3 = source;
  switch ( lv->kind )
  {
    case Luau::Compiler::LValue::Kind::Kind_Local:
      v5 = *(Luau::BytecodeBuilder **)this;
      source = lv->reg;
      upval = v3;
      v7 = LuauOpcode::LOP_MOVE;
      goto LABEL_13;
    case Luau::Compiler::LValue::Kind::Kind_Upvalue:
      v5 = *(Luau::BytecodeBuilder **)this;
      upval = lv->upval;
      v7 = LuauOpcode::LOP_SETUPVAL;
LABEL_13:
      index = 0;
      goto LABEL_15;
    case Luau::Compiler::LValue::Kind::Kind_Global:
      v8 = *(Luau::BytecodeBuilder **)this;
      value = (char *)lv->name.value;
      dest = 0;
      ptr = 0;
      v10 = strlen(value);
      if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_28;
      v11 = v10;
      src = value;
      if ( v10 >= 0x17 )
      {
        v36 = v8;
        v19 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v12 = (char *)operator new(v19);
        ptr = v12;
        *(_QWORD *)&dest = v19 | 1;
        v8 = v36;
        *((_QWORD *)&dest + 1) = v11;
      }
      else
      {
        LOBYTE(dest) = 2 * v10;
        v12 = (char *)&dest + 1;
        if ( !v10 )
          goto LABEL_19;
      }
      memcpy(v12, src, v11);
LABEL_19:
      v12[v11] = 0;
      v20 = Luau::BytecodeBuilder::addConstantString(v8, (const std::string *)&dest);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      v21 = *(Luau::BytecodeBuilder **)this;
      StringHash = Luau::BytecodeBuilder::getStringHash(lv->name.value);
      v23 = v3;
      v24 = StringHash;
      v25 = LuauOpcode::LOP_SETGLOBAL;
      v26 = 0;
      v27 = v21;
      goto LABEL_27;
    case Luau::Compiler::LValue::Kind::Kind_IndexName:
      v13 = *(Luau::BytecodeBuilder **)this;
      v14 = (char *)lv->name.value;
      dest = 0;
      ptr = 0;
      v15 = strlen(v14);
      if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
      {
LABEL_28:
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v33 = v32;
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        _Unwind_Resume(v33);
      }
      v16 = v15;
      src = v14;
      if ( v15 >= 0x17 )
      {
        v36 = v13;
        v28 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v17 = (char *)operator new(v28);
        ptr = v17;
        *(_QWORD *)&dest = v28 | 1;
        v13 = v36;
        *((_QWORD *)&dest + 1) = v16;
      }
      else
      {
        LOBYTE(dest) = 2 * v15;
        v17 = (char *)&dest + 1;
        if ( !v15 )
          goto LABEL_24;
      }
      memcpy(v17, src, v16);
LABEL_24:
      v17[v16] = 0;
      v20 = Luau::BytecodeBuilder::addConstantString(v13, (const std::string *)&dest);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      v29 = *(Luau::BytecodeBuilder **)this;
      reg = lv->reg;
      v31 = Luau::BytecodeBuilder::getStringHash(lv->name.value);
      v23 = v3;
      v24 = v31;
      v25 = LuauOpcode::LOP_SETTABLEKS;
      v27 = v29;
      v26 = reg;
LABEL_27:
      Luau::BytecodeBuilder::emitABC(v27, v25, v23, v26, v24);
      Luau::BytecodeBuilder::emitAux(*(Luau::BytecodeBuilder **)this, v20);
      return;
    case Luau::Compiler::LValue::Kind::Kind_IndexNumber:
      Luau::BytecodeBuilder::emitABC(
        *(Luau::BytecodeBuilder **)this,
        LuauOpcode::LOP_SETTABLEN,
        source,
        lv->reg,
        lv->number);
      return;
    case Luau::Compiler::LValue::Kind::Kind_IndexExpr:
      v5 = *(Luau::BytecodeBuilder **)this;
      upval = lv->reg;
      index = lv->index;
      v7 = LuauOpcode::LOP_SETTABLE;
LABEL_15:
      Luau::BytecodeBuilder::emitABC(v5, v7, source, upval, index);
      return;
    default:
      return;
  }
}


// Address: 0x218c660 | Name: _ZN4Luau8Compiler22resolveAssignConflictsERNSt3__16vectorINS0_6LValueENS1_9allocatorIS3_EEEE
void __fastcall Luau::Compiler::resolveAssignConflicts(Luau::Compiler *this, std::vector<Luau::Compiler::LValue> *vars)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // r13
  __int64 v5; // rbp
  int v6; // eax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  char v9; // dl
  int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // esi
  char v13; // r12
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // al
  int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // esi
  char v20; // r12
  unsigned __int64 v21; // rcx
  __int64 v22; // rsi
  _OWORD v23[18]; // [rsp+0h] [rbp-158h] BYREF
  unsigned __int64 v24; // [rsp+120h] [rbp-38h]

  v24 = __readfsqword(0x28u);
  memset(v23, 0, 32);
  v2 = *(_QWORD *)vars;
  if ( *((_QWORD *)vars + 1) != *(_QWORD *)vars )
  {
    v4 = 0;
    v5 = 6;
    do
    {
      v6 = *(_DWORD *)(v2 + v5 - 6);
      if ( (unsigned int)(v6 - 3) >= 3 )
      {
        if ( !v6 )
        {
          v21 = *(unsigned __int8 *)(v2 + v5 - 2);
          v22 = *((_QWORD *)v23 + (v21 >> 6));
          if ( !_bittest64(&v22, v21) )
          {
            *((_QWORD *)v23 + (v21 >> 6)) = v22 | (1LL << v21);
            *((_BYTE *)&v23[2] + v21) = v21;
          }
        }
      }
      else
      {
        v7 = *(unsigned __int8 *)(v2 + v5 - 2);
        v8 = *((_QWORD *)v23 + (v7 >> 6));
        if ( _bittest64(&v8, v7) )
        {
          v9 = *((_BYTE *)&v23[2] + v7);
          if ( v9 == (_BYTE)v7 )
          {
            v10 = *((_DWORD *)this + 54);
            v11 = v10 + 1;
            if ( (unsigned int)(v10 + 1) >= 0x100 )
              goto LABEL_24;
            *((_DWORD *)this + 54) = v11;
            v12 = *((_DWORD *)this + 55);
            if ( v12 < v11 )
              v12 = v10 + 1;
            *((_DWORD *)this + 55) = v12;
            v13 = v10;
            Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_MOVE, v10, v7, 0);
            *((_BYTE *)&v23[2] + *(unsigned __int8 *)(v2 + v5 - 2)) = v13;
            v9 = *((_BYTE *)&v23[2] + *(unsigned __int8 *)(v2 + v5 - 2));
            v6 = *(_DWORD *)(v2 + v5 - 6);
          }
          *(_BYTE *)(v2 + v5 - 2) = v9;
        }
        if ( v6 == 5 )
        {
          v14 = *(unsigned __int8 *)(v2 + v5);
          v15 = *((_QWORD *)v23 + (v14 >> 6));
          if ( _bittest64(&v15, v14) )
          {
            v16 = *((_BYTE *)&v23[2] + v14);
            if ( v16 == (_BYTE)v14 )
            {
              v17 = *((_DWORD *)this + 54);
              v18 = v17 + 1;
              if ( (unsigned int)(v17 + 1) >= 0x100 )
LABEL_24:
                RBX::throw_runtime_error(
                  "Out of registers when trying to allocate %d registers: exceeded limit %d",
                  1,
                  255);
              *((_DWORD *)this + 54) = v18;
              v19 = *((_DWORD *)this + 55);
              if ( v19 < v18 )
                v19 = v17 + 1;
              *((_DWORD *)this + 55) = v19;
              v20 = v17;
              Luau::BytecodeBuilder::emitABC(*(Luau::BytecodeBuilder **)this, LuauOpcode::LOP_MOVE, v17, v14, 0);
              *((_BYTE *)&v23[2] + *(unsigned __int8 *)(v2 + v5)) = v20;
              v16 = *((_BYTE *)&v23[2] + *(unsigned __int8 *)(v2 + v5));
            }
            *(_BYTE *)(v2 + v5) = v16;
          }
        }
      }
      ++v4;
      v2 = *(_QWORD *)vars;
      v5 += 16;
    }
    while ( v4 < (__int64)(*((_QWORD *)vars + 1) - *(_QWORD *)vars) >> 4 );
  }
}


