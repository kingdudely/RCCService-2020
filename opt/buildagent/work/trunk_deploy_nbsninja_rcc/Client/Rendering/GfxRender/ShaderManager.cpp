// Address: 0x1ffe030 | Name: _ZN3RBX8Graphics13ShaderManagerC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::ShaderManager::ShaderManager(
        RBX::Graphics::ShaderManager *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  this->visualEngine = visualEngine;
  this->shaders.table_.current_ = 0;
  *(_OWORD *)&this->shaders.table_.bucket_count_ = 0x10u;
  this->shaders.table_.mlf_ = 1.0;
  *(_OWORD *)&this->shaders.table_.max_load_ = 0;
  this->shaderPrograms.table_.current_ = 0;
  *(_OWORD *)&this->shaderPrograms.table_.bucket_count_ = 0x10u;
  this->shaderPrograms.table_.mlf_ = 1.0;
  *(_OWORD *)&this->shaderPrograms.table_.max_load_ = 0;
}


// Address: 0x1ffe070 | Name: _ZN3RBX8Graphics13ShaderManagerD2Ev
void __fastcall RBX::Graphics::ShaderManager::~ShaderManager(RBX::Graphics::ShaderManager *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::ShaderProgram>>>,std::string,boost::shared_ptr<RBX::Graphics::ShaderProgram>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->shaderPrograms.table_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Shader>>>,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->shaders.table_);
}


// Address: 0x1ffe090 | Name: _ZN3RBX8Graphics13ShaderManager11loadShadersERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_SA_b
void __fastcall RBX::Graphics::ShaderManager::loadShaders(
        RBX::Graphics::ShaderManager *this,
        const std::string *folder,
        const std::string *packName,
        const std::string *variant,
        bool consoleOutput)
{
  _BOOL4 v5; // r12d
  unsigned __int64 v8; // rdx
  char *v9; // r14
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  FILE *Utf8; // rax
  FILE *v15; // r15
  size_t v16; // rax
  __int64 v17; // rbx
  char *v18; // r12
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  char *v21; // rbp
  char *v22; // rcx
  __int64 v23; // rbp
  size_t v24; // rax
  __int64 v25; // rbx
  _OWORD *v26; // rdi
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  _OWORD *v29; // r12
  signed int v30; // ebx
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // r15
  char *v33; // rbx
  size_t v34; // rax
  unsigned __int64 v35; // rcx
  size_t v36; // r13
  _BYTE *v37; // rax
  unsigned __int64 v38; // rcx
  __int64 v39; // rsi
  FILE *v40; // rbx
  int v41; // r14d
  size_t v42; // rax
  size_t v43; // rbx
  char *v44; // r13
  size_t v45; // rbp
  char *v46; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Shader> > >,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v52; // rbx
  size_t v53; // rax
  size_t v54; // rbx
  char *v55; // r13
  unsigned int v56; // ebx
  __int64 v57; // rdx
  __int64 v58; // r13
  size_t v59; // rax
  size_t v60; // rbp
  char *v61; // rbx
  size_t v62; // r14
  size_t v63; // rax
  size_t v64; // rbx
  char *v65; // r14
  size_t v66; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Shader> > >,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v67; // rax
  __int64 v68; // rdx
  volatile signed __int32 *v69; // rcx
  volatile signed __int32 *v70; // rbx
  volatile signed __int32 *v71; // rbx
  size_t v72; // rbp
  _QWORD **v73; // rax
  RBX *v74; // r14
  FILE *v75; // r12
  void *v76; // rbp
  _QWORD *i; // rbx
  __int64 v78; // rdi
  FLog::Channel v79; // bl
  int size; // r15d
  const char *v81; // r13
  int v82; // eax
  FLog::Channel v83; // bl
  size_t v84; // r14
  RBX::Time v85; // xmm0_8
  size_t v86; // rbx
  RBX::Time v87; // xmm0_8
  RBX *v88; // rbx
  const char *v89; // rsi
  const char *v90; // rdx
  RBX *exception; // rbx
  const char *v92; // rsi
  const char *v93; // rsi
  RBX *v94; // rbx
  RBX *v95; // r14
  __int128 dest; // [rsp+0h] [rbp-108h] BYREF
  void *v97; // [rsp+10h] [rbp-F8h]
  char v98; // [rsp+27h] [rbp-E1h]
  const std::string *v99; // [rsp+28h] [rbp-E0h]
  void *v100[2]; // [rsp+30h] [rbp-D8h] BYREF
  void *ptr; // [rsp+40h] [rbp-C8h]
  const std::string *v102; // [rsp+48h] [rbp-C0h]
  RBX::Graphics::ShaderManager *v103; // [rsp+50h] [rbp-B8h]
  void *v104; // [rsp+58h] [rbp-B0h]
  char *sarg; // [rsp+60h] [rbp-A8h]
  char *v106; // [rsp+68h] [rbp-A0h]
  char *s; // [rsp+70h] [rbp-98h]
  FILE *stream; // [rsp+78h] [rbp-90h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Shader> > >,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+80h] [rbp-88h]
  _BOOL4 v110; // [rsp+8Ch] [rbp-7Ch]
  __int128 v111; // [rsp+90h] [rbp-78h] BYREF
  void *v112; // [rsp+A0h] [rbp-68h]
  double sec; // [rsp+A8h] [rbp-60h]
  __int64 v114; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v115; // [rsp+B8h] [rbp-50h]
  int v116; // [rsp+C0h] [rbp-48h] BYREF
  int v117; // [rsp+C4h] [rbp-44h]
  unsigned __int16 v118; // [rsp+C8h] [rbp-40h]
  unsigned __int16 v119; // [rsp+CAh] [rbp-3Eh]
  __int64 v120; // [rsp+D0h] [rbp-38h]

  v5 = consoleOutput;
  v120 = *((_QWORD *)this->visualEngine + 1);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v103 = this;
  v98 = *(_BYTE *)(*((_QWORD *)this->visualEngine + 213) + 33LL);
  std::operator+<char>((__int64)&dest, (unsigned __int8 *)folder, "/shaders_");
  v8 = *(unsigned __int8 *)packName;
  v9 = (char *)packName + 1;
  if ( (v8 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)packName + 2);
    v11 = *((_QWORD *)packName + 1);
  }
  else
  {
    v11 = v8 >> 1;
    v10 = (char *)packName + 1;
  }
  v12 = std::string::append(&dest, v10, v11);
  ptr = *(void **)(v12 + 16);
  *(_OWORD *)v100 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  v13 = std::string::append(v100, ".pack");
  v112 = *(void **)(v13 + 16);
  v111 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  if ( ((__int64)v100[0] & 1) != 0 )
    operator delete(ptr);
  v99 = packName;
  if ( (dest & 1) != 0 )
    operator delete(v97);
  Utf8 = RBX::FileSystem::openFileReadUtf8((const std::string *)&v111);
  v15 = Utf8;
  if ( !Utf8 )
  {
LABEL_153:
    v89 = v9;
    if ( (*(_BYTE *)v99 & 1) != 0 )
      v89 = (const char *)*((_QWORD *)v99 + 2);
    if ( (v111 & 1) != 0 )
      v90 = (const char *)v112;
    else
      v90 = (char *)&v111 + 1;
    RBX::throw_runtime_error("Error opening shader pack %s (%s)", v89, v90);
  }
  v16 = fread(&v116, 1u, 0x10u, Utf8);
  stream = v15;
  if ( v16 != 16 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading %d bytes", 16);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v116 != 1398293074 )
  {
    v92 = v9;
    if ( (*(_BYTE *)v99 & 1) != 0 )
      v92 = (const char *)*((_QWORD *)v99 + 2);
    RBX::throw_runtime_error("Error: shader pack %s is corrupted", v92);
  }
  if ( v117 != 6 )
  {
    v93 = v9;
    if ( (*(_BYTE *)v99 & 1) != 0 )
      v93 = (const char *)*((_QWORD *)v99 + 2);
    RBX::throw_runtime_error("Error: shader pack %s is outdated (expected version %d, got %d instead)", v93, 6, v117);
  }
  v110 = v5;
  v17 = v118;
  v106 = v9;
  if ( !v118 )
  {
    v18 = 0;
    v21 = 0;
    goto LABEL_23;
  }
  v18 = (char *)operator new((unsigned __int64)v118 << 6);
  v19 = v17 - 1;
  if ( (v17 & 7) == 0 )
  {
    v21 = v18;
    if ( v19 < 7 )
      goto LABEL_23;
    goto LABEL_20;
  }
  v20 = 0;
  v21 = v18;
  do
  {
    *((_OWORD *)v21 + 3) = 0;
    *((_OWORD *)v21 + 2) = 0;
    *((_OWORD *)v21 + 1) = 0;
    *(_OWORD *)v21 = 0;
    v21 += 64;
    ++v20;
  }
  while ( (v17 & 7) != v20 );
  v17 -= v20;
  if ( v19 >= 7 )
  {
LABEL_20:
    v22 = v21 + 512;
    do
    {
      *((_OWORD *)v21 + 3) = 0;
      *((_OWORD *)v21 + 2) = 0;
      *((_OWORD *)v21 + 1) = 0;
      *(_OWORD *)v21 = 0;
      *((_OWORD *)v22 - 25) = 0;
      *((_OWORD *)v22 - 26) = 0;
      *((_OWORD *)v22 - 27) = 0;
      *((_OWORD *)v22 - 28) = 0;
      *((_OWORD *)v22 - 21) = 0;
      *((_OWORD *)v22 - 22) = 0;
      *((_OWORD *)v22 - 23) = 0;
      *((_OWORD *)v22 - 24) = 0;
      *((_OWORD *)v22 - 17) = 0;
      *((_OWORD *)v22 - 18) = 0;
      *((_OWORD *)v22 - 19) = 0;
      *((_OWORD *)v22 - 20) = 0;
      *((_OWORD *)v22 - 13) = 0;
      *((_OWORD *)v22 - 14) = 0;
      *((_OWORD *)v22 - 15) = 0;
      *((_OWORD *)v22 - 16) = 0;
      *((_OWORD *)v22 - 9) = 0;
      *((_OWORD *)v22 - 10) = 0;
      *((_OWORD *)v22 - 11) = 0;
      *((_OWORD *)v22 - 12) = 0;
      *((_OWORD *)v22 - 5) = 0;
      *((_OWORD *)v22 - 6) = 0;
      *((_OWORD *)v22 - 7) = 0;
      *((_OWORD *)v22 - 8) = 0;
      *((_OWORD *)v22 - 1) = 0;
      *((_OWORD *)v22 - 2) = 0;
      *((_OWORD *)v22 - 3) = 0;
      *((_OWORD *)v22 - 4) = 0;
      v21 = v22;
      v22 += 512;
      v17 -= 8;
    }
    while ( v17 );
    v21 = v22 - 512;
  }
LABEL_23:
  v23 = v21 - v18;
  v24 = fread(v18, 1u, (int)(v23 & 0xFFFFFFC0), v15);
  s = v18;
  if ( v24 != (v23 & 0xFFFFFFC0) )
  {
    v94 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v94, "Unexpected end of file while reading %d bytes", v23 & 0xFFFFFFC0);
    __cxa_throw(
      v94,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v25 = v119;
  if ( v119 )
  {
    v26 = operator new(96LL * v119);
    v27 = v25 - 1;
    if ( (v25 & 7) != 0 )
    {
      v28 = 0;
      v29 = v26;
      do
      {
        v29[5] = 0;
        v29[4] = 0;
        v29[3] = 0;
        v29[2] = 0;
        v29[1] = 0;
        *v29 = 0;
        v29 += 6;
        ++v28;
      }
      while ( (v25 & 7) != v28 );
      v25 -= v28;
      if ( v27 < 7 )
        goto LABEL_33;
      goto LABEL_32;
    }
    v29 = v26;
    if ( v27 >= 7 )
    {
      do
      {
LABEL_32:
        v29[5] = 0;
        v29[4] = 0;
        v29[3] = 0;
        v29[2] = 0;
        v29[1] = 0;
        *v29 = 0;
        v29[11] = 0;
        v29[10] = 0;
        v29[9] = 0;
        v29[8] = 0;
        v29[7] = 0;
        v29[6] = 0;
        v29[17] = 0;
        v29[16] = 0;
        v29[15] = 0;
        v29[14] = 0;
        v29[13] = 0;
        v29[12] = 0;
        v29[23] = 0;
        v29[22] = 0;
        v29[21] = 0;
        v29[20] = 0;
        v29[19] = 0;
        v29[18] = 0;
        v29[29] = 0;
        v29[28] = 0;
        v29[27] = 0;
        v29[26] = 0;
        v29[25] = 0;
        v29[24] = 0;
        v29[35] = 0;
        v29[34] = 0;
        v29[33] = 0;
        v29[32] = 0;
        v29[31] = 0;
        v29[30] = 0;
        v29[41] = 0;
        v29[40] = 0;
        v29[39] = 0;
        v29[38] = 0;
        v29[37] = 0;
        v29[36] = 0;
        v29[47] = 0;
        v29[46] = 0;
        v29[45] = 0;
        v29[44] = 0;
        v29[43] = 0;
        v29[42] = 0;
        v29 += 48;
        v25 -= 8;
      }
      while ( v25 );
    }
  }
  else
  {
    v29 = 0;
    v26 = 0;
  }
LABEL_33:
  v30 = ((_DWORD)v29 - (_DWORD)v26) & 0xFFFFFFE0;
  v104 = v26;
  if ( fread(v26, 1u, v30, stream) != v30 )
  {
    v95 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v95, "Unexpected end of file while reading %d bytes", v30);
    __cxa_throw(
      v95,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v102 = variant;
  if ( !v23 )
    goto LABEL_42;
  v31 = v23 >> 6;
  v32 = 0;
  v33 = s;
  while ( 1 )
  {
    v34 = strlen(v33);
    v35 = *(unsigned __int8 *)variant;
    if ( (v35 & 1) != 0 )
      break;
    if ( v34 == v35 >> 1 )
      goto LABEL_40;
LABEL_41:
    ++v32;
    v33 += 64;
    if ( v32 >= v31 )
      goto LABEL_42;
  }
  if ( v34 != *((_QWORD *)variant + 1) )
    goto LABEL_41;
LABEL_40:
  if ( (unsigned int)std::string::compare(variant, 0, -1, v33, v34) )
    goto LABEL_41;
  if ( (v32 & 0x80000000) != 0LL )
  {
LABEL_42:
    if ( (*(_BYTE *)v99 & 1) != 0 )
      v106 = (char *)*((_QWORD *)v99 + 2);
    if ( (*(_BYTE *)v102 & 1) != 0 )
      v102 = (const std::string *)*((_QWORD *)v102 + 2);
    else
      v102 = (const std::string *)((char *)v102 + 1);
    RBX::throw_runtime_error("Error: shader pack %s does not have variant %s", v106, (const char *)v102);
  }
  if ( v104 != v29 )
  {
    p_table = &v103->shaders.table_;
    v9 = (char *)v104;
    while ( (unsigned __int8)v9[89] != (_DWORD)v32 )
    {
LABEL_121:
      v9 += 96;
      if ( v9 == (char *)v29 )
        goto LABEL_127;
    }
    v36 = *((unsigned int *)v9 + 21);
    *(_OWORD *)v100 = 0;
    ptr = 0;
    if ( v36 )
    {
      v37 = operator new(v36);
      v100[1] = v37;
      v100[0] = v37;
      ptr = &v37[v36];
      v38 = v36 - 1;
      if ( (v36 & 3) != 0 )
      {
        v39 = 0;
        do
        {
          *v37 = 0;
          v37 = ++v100[1];
          ++v39;
        }
        while ( (v36 & 3) != v39 );
        v36 -= v39;
      }
      if ( v38 >= 3 )
      {
        do
        {
          *v37 = 0;
          *(_BYTE *)++v100[1] = 0;
          *(_BYTE *)++v100[1] = 0;
          *(_BYTE *)++v100[1] = 0;
          v37 = ++v100[1];
          v36 -= 4LL;
        }
        while ( v36 );
      }
    }
    v40 = stream;
    fseek(stream, *((unsigned int *)v9 + 20), 0);
    sarg = v9;
    v41 = *((_DWORD *)v9 + 21);
    if ( fread(v100[0], 1u, v41, v40) != v41 )
    {
      v88 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v88, "Unexpected end of file while reading %d bytes", v41);
      __cxa_throw(
        v88,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v9 = sarg;
    if ( !v98 )
      goto LABEL_84;
    dest = 0;
    v97 = 0;
    v42 = strlen(sarg);
    if ( v42 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_125;
    v43 = v42;
    if ( v42 >= 0x17 )
    {
      v45 = (v42 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v44 = (char *)operator new(v45);
      v97 = v44;
      *(_QWORD *)&dest = v45 | 1;
      *((_QWORD *)&dest + 1) = v43;
    }
    else
    {
      LOBYTE(dest) = 2 * v42;
      v44 = (char *)&dest + 1;
      if ( !v42 )
      {
LABEL_65:
        v44[v43] = 0;
        if ( (dest & 1) != 0 )
        {
          v46 = (char *)v97;
          v47 = *((_QWORD *)&dest + 1);
        }
        else
        {
          v47 = (unsigned __int64)(unsigned __int8)dest >> 1;
          v46 = (char *)&dest + 1;
        }
        if ( !v47 )
        {
          v49 = 0;
          goto LABEL_77;
        }
        v48 = v47 & 1;
        if ( v47 == 1 )
        {
          v49 = 0;
          if ( !v48 )
            goto LABEL_77;
        }
        else
        {
          v50 = v48 - v47;
          v49 = 0;
          do
          {
            v51 = v49 ^ (*v46 + (v49 >> 2) + (v49 << 6) + 2654435769u);
            v49 = v51 ^ (v46[1] + (v51 >> 2) + (v51 << 6) + 2654435769u);
            v46 += 2;
            v50 += 2LL;
          }
          while ( v50 );
          if ( !v48 )
          {
LABEL_77:
            v52.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Shader>>>,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          p_table,
                          2147483649u
                        * ((21
                          * ((265 * ((~v49 + (v49 << 21)) ^ ((~v49 + (v49 << 21)) >> 24)))
                           ^ ((265 * ((~v49 + (v49 << 21)) ^ ((~v49 + (v49 << 21)) >> 24))) >> 14)))
                         ^ ((21
                           * ((265 * ((~v49 + (v49 << 21)) ^ ((~v49 + (v49 << 21)) >> 24)))
                            ^ ((265 * ((~v49 + (v49 << 21)) ^ ((~v49 + (v49 << 21)) >> 24))) >> 14))) >> 28)),
                          (const std::string *)&dest,
                          (const std::equal_to<std::string > *)&v103->shaders.table_.funcs_[(unsigned __int8)v103->shaders.table_.current_]).node_;
            if ( (dest & 1) != 0 )
              operator delete(v97);
            if ( v52.node_ )
            {
              dest = 0;
              v97 = 0;
              v53 = strlen(v9);
              if ( v53 >= 0xFFFFFFFFFFFFFFF0LL )
                goto LABEL_125;
              v54 = v53;
              if ( v53 >= 0x17 )
              {
                v72 = (v53 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                v55 = (char *)operator new(v72);
                v97 = v55;
                *(_QWORD *)&dest = v72 | 1;
                *((_QWORD *)&dest + 1) = v54;
              }
              else
              {
                LOBYTE(dest) = 2 * v53;
                v55 = (char *)&dest + 1;
                if ( !v53 )
                {
LABEL_117:
                  v55[v54] = 0;
                  v73 = (_QWORD **)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Shader>>>,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                     p_table,
                                     &dest);
                  (*(void (__fastcall **)(_QWORD *, void **))(*v73[3] + 40LL))(v73[3], v100);
                  variant = v102;
                  if ( (dest & 1) != 0 )
                    operator delete(v97);
LABEL_119:
                  if ( v100[0] )
                  {
                    v100[1] = v100[0];
                    operator delete(v100[0]);
                  }
                  goto LABEL_121;
                }
              }
              memcpy(v55, v9, v54);
              goto LABEL_117;
            }
LABEL_84:
            v56 = v9[88];
            if ( v56 == 99 )
            {
              v57 = 2;
            }
            else
            {
              v57 = 0;
              if ( v56 != 118 )
              {
                if ( v56 != 112 )
                {
                  v74 = (RBX *)__cxa_allocate_exception(0x10u);
                  RBX::runtime_error(v74, "Unknown shader type %c", v56);
                  __cxa_throw(
                    v74,
                    (struct type_info *)&`typeinfo for'std::runtime_error,
                    (void (*)(void *))&std::runtime_error::~runtime_error);
                }
                v57 = 1;
              }
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, void **))(*(_QWORD *)v120 + 104LL))(
              &v114,
              v120,
              v57,
              v100);
            v58 = v114;
            dest = 0;
            v97 = 0;
            v59 = strlen(v9);
            if ( v59 >= 0xFFFFFFFFFFFFFFF0LL )
            {
LABEL_125:
              std::__basic_string_common<true>::__throw_length_error(&dest);
              std::__basic_string_common<true>::__throw_length_error(&dest);
              goto LABEL_153;
            }
            v60 = v59;
            if ( v59 >= 0x17 )
            {
              v62 = (v59 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v61 = (char *)operator new(v62);
              v97 = v61;
              *(_QWORD *)&dest = v62 | 1;
              *((_QWORD *)&dest + 1) = v60;
              v9 = sarg;
            }
            else
            {
              LOBYTE(dest) = 2 * v59;
              v61 = (char *)&dest + 1;
              if ( !v59 )
              {
LABEL_95:
                v61[v60] = 0;
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v58 + 32LL))(v58, &dest);
                variant = v102;
                if ( (dest & 1) != 0 )
                  operator delete(v97);
                dest = 0;
                v97 = 0;
                v63 = strlen(v9);
                if ( v63 >= 0xFFFFFFFFFFFFFFF0LL )
                  goto LABEL_125;
                v64 = v63;
                if ( v63 >= 0x17 )
                {
                  v66 = (v63 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v65 = (char *)operator new(v66);
                  v97 = v65;
                  *(_QWORD *)&dest = v66 | 1;
                  *((_QWORD *)&dest + 1) = v64;
                }
                else
                {
                  LOBYTE(dest) = 2 * v63;
                  v65 = (char *)&dest + 1;
                  if ( !v63 )
                    goto LABEL_103;
                }
                memcpy(v65, sarg, v64);
LABEL_103:
                v65[v64] = 0;
                v67 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Shader>>>,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        p_table,
                        &dest);
                v68 = v114;
                v69 = v115;
                v9 = sarg;
                if ( v115 )
                  _InterlockedAdd(v115 + 2, 1u);
                *((_QWORD *)v67 + 3) = v68;
                v70 = (volatile signed __int32 *)*((_QWORD *)v67 + 4);
                *((_QWORD *)v67 + 4) = v69;
                if ( v70 )
                {
                  if ( !_InterlockedSub(v70 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
                    if ( !_InterlockedSub(v70 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
                  }
                }
                if ( (dest & 1) != 0 )
                  operator delete(v97);
                v71 = v115;
                if ( v115 )
                {
                  if ( !_InterlockedSub(v115 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
                    if ( !_InterlockedSub(v71 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
                  }
                }
                goto LABEL_119;
              }
            }
            memcpy(v61, v9, v60);
            goto LABEL_95;
          }
        }
        v49 ^= (v49 << 6) + 2654435769u + (v49 >> 2) + *v46;
        goto LABEL_77;
      }
    }
    memcpy(v44, v9, v43);
    goto LABEL_65;
  }
LABEL_127:
  v75 = stream;
  v76 = v104;
  if ( v98 )
  {
    if ( v103->shaderPrograms.table_.size_ )
    {
      for ( i = &v103->shaderPrograms.table_.buckets_[v103->shaderPrograms.table_.bucket_count_].next_->next_;
            i;
            i = (_QWORD *)*i )
      {
        v78 = i[5];
        if ( v78 )
          (*(void (__fastcall **)(__int64, double))(*(_QWORD *)v78 + 40LL))(v78, 0.0);
      }
    }
  }
  v79 = byte_2B132B8;
  if ( byte_2B132B8 )
  {
    size = v103->shaders.table_.size_;
    if ( (*(_BYTE *)v99 & 1) != 0 )
      v106 = (char *)*((_QWORD *)v99 + 2);
    if ( (*(_BYTE *)variant & 1) != 0 )
      v81 = (const char *)*((_QWORD *)variant + 2);
    else
      v81 = (char *)variant + 1;
    v82 = ftell(v75);
    FLog::FastLogFormatted(v79, "Loaded %d shaders from pack %s variant %s (%d bytes)", size, v106, v81, v82);
    v83 = byte_2B132B8;
    v76 = v104;
    if ( byte_2B132B8 )
    {
      v84 = v103->shaders.table_.size_;
      v85.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      FLog::FastLogFormatted(v83, "Compiled %d shaders in %d ms", v84, (int)((v85.sec - sec) * 1000.0));
    }
  }
  if ( v110 )
  {
    v86 = v103->shaders.table_.size_;
    v87.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    RBX::StandardOut::printf(MESSAGE_OUTPUT, "Loaded %d shaders in %d ms", v86, (int)((v87.sec - sec) * 1000.0));
  }
  if ( v76 )
    operator delete(v76);
  if ( s )
    operator delete(s);
  fclose(v75);
  if ( (v111 & 1) != 0 )
    operator delete(v112);
}


// Address: 0x1fff420 | Name: _ZN3RBX8Graphics13ShaderManager18getOrCreateProgramEPKNS1_9StringRefEm
_QWORD *__fastcall RBX::Graphics::ShaderManager::getOrCreateProgram(
        _QWORD *a1,
        RBX::Graphics::ShaderManager *this,
        const RBX::Graphics::ShaderManager::StringRef *names,
        size_t count)
{
  RBX::Graphics::ShaderManager *v6; // r14
  __int64 v7; // rbx
  __int64 i; // rbp
  const char *data; // r14
  size_t v10; // r13
  char *v11; // rax
  size_t v12; // rax
  size_t v13; // rbx
  char *v14; // rbp
  char *v15; // r13
  RBX::Graphics::ShaderManager *v16; // rbp
  size_t v17; // r14
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::ShaderProgram> > >,std::string,boost::shared_ptr<RBX::Graphics::ShaderProgram>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rbx
  _QWORD *v25; // rbp
  __int64 v26; // rax
  size_t v27; // rax
  size_t v28; // rbx
  char *v29; // r15
  size_t v30; // rbp
  char *v31; // r14
  __int128 v32; // xmm0
  volatile signed __int32 *v33; // rbx
  __int64 v34; // rax
  volatile signed __int32 *v35; // rbx
  void *v37; // rax
  __int128 dest; // [rsp+0h] [rbp-178h] BYREF
  void *ptr; // [rsp+10h] [rbp-168h]
  _QWORD *v40; // [rsp+18h] [rbp-160h]
  __int128 v41; // [rsp+20h] [rbp-158h]
  RBX::Graphics::ShaderManager *v42; // [rsp+38h] [rbp-140h]
  char s[256]; // [rsp+40h] [rbp-138h] BYREF
  unsigned __int64 v44; // [rsp+140h] [rbp-38h]

  v6 = this;
  v40 = a1;
  v44 = __readfsqword(0x28u);
  if ( count )
  {
    v42 = this;
    v7 = 0;
    for ( i = 0; i != count; ++i )
    {
      data = names[i].data;
      v10 = strlen(data);
      memcpy(&s[v7], data, v10);
      s[v7 + v10] = 44;
      v7 += v10 + 1;
    }
    v11 = &s[v7];
    v6 = v42;
  }
  else
  {
    v11 = s;
  }
  *v11 = 0;
  dest = 0;
  ptr = 0;
  v12 = strlen(s);
  if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(&dest);
  v13 = v12;
  if ( v12 >= 0x17 )
  {
    v16 = v6;
    v17 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v15 = (char *)operator new(v17);
    ptr = v15;
    *(_QWORD *)&dest = v17 | 1;
    v6 = v16;
    *((_QWORD *)&dest + 1) = v13;
    v14 = (char *)&dest + 1;
    goto LABEL_11;
  }
  LOBYTE(dest) = 2 * v12;
  v14 = (char *)&dest + 1;
  v15 = (char *)&dest + 1;
  if ( v12 )
LABEL_11:
    memcpy(v15, s, v13);
  v15[v13] = 0;
  if ( (dest & 1) != 0 )
  {
    v14 = (char *)ptr;
    v18 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v18 = (unsigned __int64)(unsigned __int8)dest >> 1;
  }
  if ( !v18 )
  {
    v20 = 0;
    goto LABEL_24;
  }
  v19 = v18 & 1;
  if ( v18 == 1 )
  {
    v20 = 0;
    if ( !v19 )
      goto LABEL_24;
LABEL_23:
    v20 ^= (v20 << 6) + 2654435769u + (v20 >> 2) + *v14;
    goto LABEL_24;
  }
  v21 = v19 - v18;
  v20 = 0;
  do
  {
    v22 = v20 ^ (*v14 + (v20 >> 2) + (v20 << 6) + 2654435769u);
    v20 = v22 ^ (v14[1] + (v22 >> 2) + (v22 << 6) + 2654435769u);
    v14 += 2;
    v21 += 2LL;
  }
  while ( v21 );
  if ( v19 )
    goto LABEL_23;
LABEL_24:
  v23 = 265 * ((~v20 + (v20 << 21)) ^ ((~v20 + (v20 << 21)) >> 24));
  v24.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::ShaderProgram>>>,std::string,boost::shared_ptr<RBX::Graphics::ShaderProgram>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &v6->shaderPrograms.table_,
                2147483649u * ((21 * (v23 ^ (v23 >> 14))) ^ ((21 * (v23 ^ (v23 >> 14))) >> 28)),
                (const std::string *)&dest,
                (const std::equal_to<std::string > *)&v6->shaderPrograms.table_.funcs_[(unsigned __int8)v6->shaderPrograms.table_.current_]).node_;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v24.node_ )
  {
    v25 = v40;
    *v40 = *((_QWORD *)&v24.node_->value_base_.data_.data_.align_ + 3);
    v26 = *((_QWORD *)&v24.node_->value_base_.data_.data_.align_ + 4);
    v25[1] = v26;
    if ( v26 )
      _InterlockedAdd((volatile signed __int32 *)(v26 + 8), 1u);
    return v25;
  }
  RBX::Graphics::ShaderManager::createProgram(v6, s, names, count);
  dest = 0;
  ptr = 0;
  v27 = strlen(s);
  if ( v27 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v37);
  }
  v28 = v27;
  if ( v27 >= 0x17 )
  {
    v30 = (v27 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v29 = (char *)operator new(v30);
    ptr = v29;
    *(_QWORD *)&dest = v30 | 1;
    *((_QWORD *)&dest + 1) = v28;
    goto LABEL_34;
  }
  LOBYTE(dest) = 2 * v27;
  v29 = (char *)&dest + 1;
  if ( v27 )
LABEL_34:
    memcpy(v29, s, v28);
  v29[v28] = 0;
  v31 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::ShaderProgram>>>,std::string,boost::shared_ptr<RBX::Graphics::ShaderProgram>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v6->shaderPrograms.table_,
                  &dest);
  v32 = v41;
  v41 = 0;
  v33 = (volatile signed __int32 *)*((_QWORD *)v31 + 4);
  *(_OWORD *)(v31 + 24) = v32;
  v25 = v40;
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  *v25 = *((_QWORD *)v31 + 3);
  v34 = *((_QWORD *)v31 + 4);
  v25[1] = v34;
  if ( v34 )
    _InterlockedAdd((volatile signed __int32 *)(v34 + 8), 1u);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v35 = (volatile signed __int32 *)*((_QWORD *)&v41 + 1);
  if ( *((_QWORD *)&v41 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  return v25;
}


// Address: 0x1fff890 | Name: _ZN3RBX8Graphics13ShaderManager13createProgramEPKcPKNS1_9StringRefEm
__int64 *__fastcall RBX::Graphics::ShaderManager::createProgram(
        __int64 *a1,
        RBX::Graphics::ShaderManager *this,
        char *key,
        const RBX::Graphics::ShaderManager::StringRef *names,
        size_t count)
{
  __int64 v5; // r13
  const char *data; // r15
  size_t v7; // rax
  size_t v8; // r14
  char *v9; // r12
  size_t v10; // rbp
  char *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Shader> > >,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rbp
  __int64 v18; // rsi
  __int64 v19; // rdx
  volatile signed __int32 *v20; // rbp
  __int64 *v21; // r12
  __int64 v22; // r14
  char *v23; // r13
  size_t v24; // rax
  size_t v25; // rbp
  char *v26; // r15
  size_t v27; // rbx
  volatile signed __int32 *v28; // rbx
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  double v32; // xmm0_8
  struct _Unwind_Exception *v33; // rax
  struct _Unwind_Exception *v34; // rbx
  volatile signed __int32 *v35; // rbp
  volatile signed __int32 *v36; // rbp
  volatile signed __int32 *v37; // rbp
  __int128 dest; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  __int64 *v40; // [rsp+18h] [rbp-90h]
  RBX::Graphics::ShaderManager *v41; // [rsp+20h] [rbp-88h]
  char *s; // [rsp+28h] [rbp-80h]
  const RBX::Graphics::ShaderManager::StringRef *v43; // [rsp+30h] [rbp-78h]
  size_t v44; // [rsp+38h] [rbp-70h]
  __int128 v45; // [rsp+40h] [rbp-68h] BYREF
  __int128 v46; // [rsp+50h] [rbp-58h]
  __int128 v47; // [rsp+60h] [rbp-48h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Shader> > >,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+70h] [rbp-38h]

  v43 = names;
  s = key;
  v41 = this;
  v40 = a1;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v44 = count;
  if ( !count )
  {
LABEL_30:
    v21 = v40;
    (*(void (__fastcall **)(__int64 *, _QWORD, __int128 *, size_t))(**((_QWORD **)v41->visualEngine + 1) + 112LL))(
      v40,
      *((_QWORD *)v41->visualEngine + 1),
      &v45,
      v44);
    v22 = *v21;
    dest = 0;
    ptr = 0;
    v23 = s;
    v24 = strlen(s);
    if ( v24 >= 0xFFFFFFFFFFFFFFF0LL )
    {
LABEL_55:
      v32 = std::__basic_string_common<true>::__throw_length_error(&dest);
      v34 = v33;
      v35 = (volatile signed __int32 *)*((_QWORD *)&v47 + 1);
      if ( *((_QWORD *)&v47 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v47 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v35 + 16LL))(v35, v32);
          if ( !_InterlockedSub(v35 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
        }
      }
      v36 = (volatile signed __int32 *)*((_QWORD *)&v46 + 1);
      if ( *((_QWORD *)&v46 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v46 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v36 + 16LL))(v36, v32);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
      v37 = (volatile signed __int32 *)*((_QWORD *)&v45 + 1);
      if ( *((_QWORD *)&v45 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v45 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v37 + 16LL))(v37, v32);
          if ( !_InterlockedSub(v37 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
        }
      }
      _Unwind_Resume(v34);
    }
    v25 = v24;
    if ( v24 >= 0x17 )
    {
      v27 = (v24 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v26 = (char *)operator new(v27);
      ptr = v26;
      *(_QWORD *)&dest = v27 | 1;
      *((_QWORD *)&dest + 1) = v25;
    }
    else
    {
      LOBYTE(dest) = 2 * v24;
      v26 = (char *)&dest + 1;
      if ( !v24 )
      {
LABEL_36:
        v26[v25] = 0;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 32LL))(v22, &dest);
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        goto LABEL_41;
      }
    }
    memcpy(v26, v23, v25);
    goto LABEL_36;
  }
  p_table = &v41->shaders.table_;
  v5 = 0;
  while ( 1 )
  {
    data = v43[v5].data;
    dest = 0;
    ptr = 0;
    v7 = strlen(data);
    if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_55;
    }
    v8 = v7;
    if ( v7 >= 0x17 )
    {
      v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v9 = (char *)operator new(v10);
      ptr = v9;
      *(_QWORD *)&dest = v10 | 1;
      *((_QWORD *)&dest + 1) = v8;
LABEL_8:
      memcpy(v9, data, v8);
      goto LABEL_9;
    }
    LOBYTE(dest) = 2 * v7;
    v9 = (char *)&dest + 1;
    if ( v7 )
      goto LABEL_8;
LABEL_9:
    v9[v8] = 0;
    if ( (dest & 1) != 0 )
    {
      v11 = (char *)ptr;
      v12 = *((_QWORD *)&dest + 1);
      if ( !*((_QWORD *)&dest + 1) )
        goto LABEL_15;
    }
    else
    {
      v12 = (unsigned __int64)(unsigned __int8)dest >> 1;
      v11 = (char *)&dest + 1;
      if ( !v12 )
      {
LABEL_15:
        v14 = 0;
        goto LABEL_20;
      }
    }
    v13 = v12 & 1;
    if ( v12 == 1 )
    {
      v14 = 0;
      if ( v13 )
        goto LABEL_19;
    }
    else
    {
      v15 = v13 - v12;
      v14 = 0;
      do
      {
        v16 = v14 ^ (*v11 + (v14 >> 2) + (v14 << 6) + 2654435769u);
        v14 = v16 ^ (v11[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
        v11 += 2;
        v15 += 2LL;
      }
      while ( v15 );
      if ( v13 )
LABEL_19:
        v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v11;
    }
LABEL_20:
    v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Shader>>>,std::string,boost::shared_ptr<RBX::Graphics::Shader>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  p_table,
                  2147483649u
                * ((21
                  * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                   ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                    ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
                  (const std::string *)&dest,
                  (const std::equal_to<std::string > *)&v41->shaders.table_.funcs_[(unsigned __int8)v41->shaders.table_.current_]).node_;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    if ( !v17.node_ )
      break;
    v18 = *((_QWORD *)&v17.node_->value_base_.data_.data_.align_ + 3);
    v19 = *((_QWORD *)&v17.node_->value_base_.data_.data_.align_ + 4);
    if ( v19 )
      _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 1u);
    *((_QWORD *)&v45 + 2 * v5) = v18;
    v20 = (volatile signed __int32 *)*((_QWORD *)&v45 + 2 * v5 + 1);
    *((_QWORD *)&v45 + 2 * v5 + 1) = v19;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
    if ( ++v5 >= v44 )
      goto LABEL_30;
  }
  if ( byte_2B132B8 )
    FLog::FastLogS(byte_2B132B8, "Error: shader %s is not available", v43[v5].data);
  v21 = v40;
  *(_OWORD *)v40 = 0;
LABEL_41:
  v28 = (volatile signed __int32 *)*((_QWORD *)&v47 + 1);
  if ( *((_QWORD *)&v47 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v47 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  v29 = (volatile signed __int32 *)*((_QWORD *)&v46 + 1);
  if ( *((_QWORD *)&v46 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v46 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  v30 = (volatile signed __int32 *)*((_QWORD *)&v45 + 1);
  if ( *((_QWORD *)&v45 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v45 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  return v21;
}


// Address: 0x2000f70 | Name: _GLOBAL__sub_I_ShaderManager.cpp
void __cdecl GLOBAL__sub_I_ShaderManager_cpp()
{
  qword_2ABA070 = (__int64)boost::system::generic_category();
  qword_2ABA078 = (__int64)boost::system::generic_category();
  qword_2ABA080 = (__int64)boost::system::system_category();
}


