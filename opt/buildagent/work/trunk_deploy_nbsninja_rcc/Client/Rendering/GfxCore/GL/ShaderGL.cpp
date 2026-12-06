// Address: 0x2761720 | Name: _ZN3RBX8Graphics8ShaderGLC2EPNS0_6DeviceENS0_6Shader4TypeERKNSt3__16vectorIcNS6_9allocatorIcEEEE
void __fastcall RBX::Graphics::ShaderGL::ShaderGL(
        RBX::Graphics::ShaderGL *this,
        RBX::Graphics::Device *device,
        RBX::Graphics::Shader::Type type,
        const std::vector<char> *bytecode)
{
  RBX::Graphics::Shader::Shader(this, device, type);
  *(_QWORD *)this = off_29CA6D0;
  *(_QWORD *)((char *)this + 60) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  RBX::Graphics::ShaderGL::reload(this, bytecode);
}


// Address: 0x27617d0 | Name: _ZN3RBX8Graphics8ShaderGLD2Ev
void __fastcall RBX::Graphics::ShaderGL::~ShaderGL(RBX::Graphics::ShaderGL *this)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi

  *(_QWORD *)this = off_29CA6D0;
  _glewDeleteShader(*((_DWORD *)this + 15));
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 10);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 9);
    }
    else
    {
      do
      {
        v4 = v3 - 32;
        if ( (*(_BYTE *)(v3 - 32) & 1) != 0 )
          operator delete(*(void **)(v3 - 16));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 9);
    }
    *((_QWORD *)this + 10) = v2;
    operator delete(v5);
  }
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x2761860 | Name: _ZN3RBX8Graphics8ShaderGLD0Ev
void __fastcall RBX::Graphics::ShaderGL::~ShaderGL(RBX::Graphics::ShaderGL *this)
{
  RBX::Graphics::ShaderGL::~ShaderGL(this);
  operator delete(this);
}


// Address: 0x2761880 | Name: _ZN3RBX8Graphics8ShaderGL6reloadERKNSt3__16vectorIcNS2_9allocatorIcEEEE
void __fastcall RBX::Graphics::ShaderGL::reload(RBX::Graphics::ShaderGL *this, const std::vector<char> *bytecode)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // r15
  _BYTE *v6; // rax
  _BYTE *v7; // rdx
  unsigned __int64 v8; // r12
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  char *v11; // rbp
  char *v12; // r13
  bool v13; // r15
  unsigned __int64 v14; // r12
  char *v15; // rbx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r12
  char *v18; // r13
  char *v19; // r14
  __int64 i; // rdx
  size_t v21; // rdx
  char *v22; // rax
  __int64 v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // r15
  char *v26; // rdi
  unsigned int *v27; // rax
  unsigned __int64 v28; // rbx
  char *v29; // rbx
  char *v30; // r12
  char *v31; // rax
  __int64 v32; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *begin_node; // rbx
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // r14
  char *v38; // r12
  unsigned __int64 v39; // rbp
  unsigned __int8 *v40; // rbx
  signed __int64 v41; // r13
  char *v42; // r14
  char *v43; // rbp
  signed __int64 v44; // rdx
  char *v45; // rax
  char *v46; // r14
  int v47; // r15d
  size_t v48; // rdx
  char *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rbx
  char *v52; // rcx
  std::__tree<std::string>::__parent_pointer v53; // r8
  char v54; // al
  std::__tree_node_base<void *> *v55; // rbx
  char *v56; // rax
  PFNGLGETSHADERINFOLOGPROC *v57; // rax
  char v58; // dl
  const char *v59; // r14
  unsigned __int8 v60; // al
  unsigned __int64 v61; // rsi
  bool v62; // cl
  unsigned __int64 v63; // r15
  signed __int64 v64; // r12
  unsigned __int64 v65; // r13
  std::__tree_node_base<void *> *v66; // rax
  char *v67; // r13
  char *v68; // r15
  signed __int64 v69; // rdx
  char *v70; // rbp
  size_t v71; // rdx
  char *v72; // rax
  char *v73; // rbp
  signed __int64 v74; // rbp
  __int64 v75; // rax
  unsigned __int64 v76; // rax
  char *v77; // rcx
  std::__tree_node_base<void *> *v78; // rax
  std::__tree<std::string>::__parent_pointer v79; // rcx
  unsigned __int64 v80; // rdx
  int v81; // r14d
  const char *ShaderAttributeName; // rax
  const char *v83; // r12
  size_t v84; // rax
  size_t v85; // rbx
  char *v86; // r13
  size_t v87; // r15
  int v88; // eax
  unsigned __int8 v89; // al
  unsigned __int64 v90; // rdx
  bool v91; // cl
  unsigned __int64 v92; // rbx
  int v93; // r14d
  std::__tree<std::string> *v94; // r15
  char *v95; // rbp
  char *v96; // r15
  char *v97; // rbx
  char *v98; // rax
  __int64 v99; // r15
  __int64 v100; // rax
  __int64 v101; // rbx
  std::__tree<std::string> *v102; // rax
  std::__tree<std::string> *v103; // r9
  char v104; // r11
  char *v105; // r12
  char *v106; // rbp
  void *v107; // r15
  char *v108; // r13
  unsigned __int64 v109; // r14
  char *v110; // rax
  unsigned __int64 v111; // rcx
  char *v112; // rcx
  __int64 v113; // r10
  char *v114; // r15
  char *v115; // rdx
  char *v116; // rbp
  char *v117; // r12
  unsigned __int64 v118; // r14
  char *v119; // rax
  unsigned __int64 v120; // rcx
  char *v121; // rcx
  char *v122; // r15
  char *v123; // rdx
  char v124; // cl
  _BYTE *v125; // rax
  char *v126; // rdi
  __int64 v127; // rbx
  unsigned __int64 v128; // r8
  __int64 v129; // rsi
  __int64 v130; // rdi
  unsigned __int64 v131; // r8
  __int64 v132; // rsi
  __int64 v133; // rdi
  unsigned __int64 v134; // rdx
  __int64 v135; // rbx
  __int128 v136; // xmm1
  __int128 v137; // xmm1
  __int128 v138; // xmm1
  __int128 v139; // xmm1
  __int64 v140; // rbx
  __int64 v141; // rdi
  __int64 v142; // rsi
  __int64 v143; // rdx
  __int128 v144; // xmm1
  __int64 v145; // rbx
  __int128 v146; // xmm1
  __int128 v147; // xmm1
  __int128 v148; // xmm1
  __int128 v149; // xmm1
  __int64 v150; // rbx
  __int64 v151; // rdi
  __int64 v152; // rsi
  __int64 v153; // rdx
  __int128 v154; // xmm1
  __int64 v155; // rbp
  char *v156; // r14
  _QWORD *v157; // r15
  __int64 v158; // rax
  __int64 v159; // rbx
  void *v160; // rdi
  RBX::Graphics::ShaderGL *v161; // rcx
  GLuint v162; // edi
  unsigned __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rsi
  __int64 v166; // rdi
  __int128 v167; // xmm1
  __int128 v168; // xmm1
  __int128 v169; // xmm1
  __int128 v170; // xmm1
  __int64 v171; // rsi
  __int64 v172; // rdx
  __int128 v173; // xmm1
  void (__fastcall *v174)(_QWORD, _QWORD, _QWORD, _QWORD); // r14
  size_t begin_node_low; // rbx
  char *v176; // rax
  unsigned int v177; // ebp
  char *v178; // r15
  size_t v179; // rax
  std::runtime_error *exception; // rbp
  std::runtime_error *v181; // rbp
  std::__tree_node_base<void *> *v182; // rbx
  char *v183; // r14
  size_t v184; // rbp
  void *v185; // rbp
  __int128 v186; // [rsp+0h] [rbp-2E8h] BYREF
  void *v187; // [rsp+10h] [rbp-2D8h]
  std::__tree<std::string>::__parent_pointer __parent[2]; // [rsp+20h] [rbp-2C8h] BYREF
  void *ptr; // [rsp+30h] [rbp-2B8h]
  int __x[4]; // [rsp+40h] [rbp-2A8h] BYREF
  void *s2; // [rsp+50h] [rbp-298h]
  std::__tree<std::string> *p_s; // [rsp+60h] [rbp-288h]
  RBX::Graphics::ShaderGL *v193; // [rsp+68h] [rbp-280h]
  std::__tree_node_base<void *> *v194; // [rsp+70h] [rbp-278h]
  int v195; // [rsp+7Ch] [rbp-26Ch]
  int v196[4]; // [rsp+80h] [rbp-268h] BYREF
  void *v197; // [rsp+90h] [rbp-258h]
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v198; // [rsp+A0h] [rbp-248h]
  unsigned int *v199; // [rsp+A8h] [rbp-240h]
  std::__tree<std::string> s; // [rsp+B0h] [rbp-238h] BYREF
  int v201; // [rsp+C8h] [rbp-220h]
  unsigned __int64 v202; // [rsp+2B0h] [rbp-38h]

  v193 = this;
  v202 = __readfsqword(0x28u);
  v3 = *(_QWORD *)bytecode;
  v4 = *((_QWORD *)bytecode + 1);
  v186 = 0;
  v187 = 0;
  v5 = v4 - v3;
  if ( v4 - v3 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_283;
  if ( v5 > 0x16 )
  {
    v6 = operator new((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v187 = v6;
    *(_QWORD *)&v186 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&v186 + 1) = v4 - v3;
    if ( v3 == v4 )
      goto LABEL_12;
LABEL_4:
    if ( v5 < 0x20 || (unsigned __int64)v6 < v4 && v3 < (unsigned __int64)&v6[v5] )
    {
      v7 = v6;
      goto LABEL_8;
    }
    v163 = v5 & 0xFFFFFFFFFFFFFFE0LL;
    v164 = ((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v5 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v166 = v164 - ((((v5 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v165 = 0;
      do
      {
        v167 = *(_OWORD *)(v3 + v165 + 16);
        *(_OWORD *)&v6[v165] = *(_OWORD *)(v3 + v165);
        *(_OWORD *)&v6[v165 + 16] = v167;
        v168 = *(_OWORD *)(v3 + v165 + 48);
        *(_OWORD *)&v6[v165 + 32] = *(_OWORD *)(v3 + v165 + 32);
        *(_OWORD *)&v6[v165 + 48] = v168;
        v169 = *(_OWORD *)(v3 + v165 + 80);
        *(_OWORD *)&v6[v165 + 64] = *(_OWORD *)(v3 + v165 + 64);
        *(_OWORD *)&v6[v165 + 80] = v169;
        v170 = *(_OWORD *)(v3 + v165 + 112);
        *(_OWORD *)&v6[v165 + 96] = *(_OWORD *)(v3 + v165 + 96);
        *(_OWORD *)&v6[v165 + 112] = v170;
        v165 += 128;
        v166 += 4;
      }
      while ( v166 );
      if ( (((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_280;
    }
    else
    {
      v165 = 0;
      if ( (((unsigned __int8)(((v5 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_280:
        if ( v5 == v163 )
        {
LABEL_10:
          v6 += v5;
          goto LABEL_12;
        }
        v7 = &v6[v163];
        v3 += v163;
LABEL_8:
        v8 = v4 - v3;
        v9 = 0;
        do
        {
          v7[v9] = *(_BYTE *)(v3 + v9);
          ++v9;
        }
        while ( v8 != v9 );
        goto LABEL_10;
      }
    }
    v171 = v165 + 16;
    v172 = -v164;
    do
    {
      v173 = *(_OWORD *)(v3 + v171);
      *(_OWORD *)&v6[v171 - 16] = *(_OWORD *)(v3 + v171 - 16);
      *(_OWORD *)&v6[v171] = v173;
      v171 += 32;
      ++v172;
    }
    while ( v172 );
    goto LABEL_280;
  }
  LOBYTE(v186) = 2 * v5;
  v6 = (char *)&v186 + 1;
  if ( v3 != v4 )
    goto LABEL_4;
LABEL_12:
  *v6 = 0;
  if ( *(_BYTE *)(*((_QWORD *)v193 + 1) + 236LL) )
  {
    *(_OWORD *)__parent = 0;
    ptr = 0;
    if ( (v186 & 1) != 0 )
      v10 = *((_QWORD *)&v186 + 1);
    else
      v10 = (unsigned __int64)(unsigned __int8)v186 >> 1;
    std::string::reserve(__parent, v10 + 138);
    v15 = (char *)&v186 + 1;
    if ( (v186 & 1) != 0 )
    {
      v15 = (char *)v187;
      v16 = *((_QWORD *)&v186 + 1);
    }
    else
    {
      v16 = (unsigned __int64)(unsigned __int8)v186 >> 1;
    }
    v17 = 0;
LABEL_22:
    v18 = &v15[v17];
    v19 = &v15[v16];
    for ( i = v19 - &v15[v17]; i >= 12; i = v19 - (v22 + 1) )
    {
      v21 = i - 11;
      if ( !v21 )
        break;
      v22 = (char *)memchr(v18, 117, v21);
      if ( !v22 )
        break;
      if ( !(*(_QWORD *)v22 ^ 0x206D726F66696E75LL | *((unsigned int *)v22 + 2) ^ 0x34636576LL) )
      {
        if ( v22 == v19 )
          break;
        v23 = v22 - v15;
        if ( v22 - v15 == -1 )
          break;
        v24 = std::string::find(&v186, 59, v23);
        if ( v24 == -1 )
          break;
        v25 = v24;
        std::string::append(__parent, &v186, v17, v23 - v17);
        v26 = (char *)&v186 + 1;
        if ( (v186 & 1) != 0 )
          v26 = (char *)v187;
        if ( sscanf(&v26[v23], "uniform vec4 CB%d [%d];", __x, v196) != 2 )
        {
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "failed to parse uniforms in a shader");
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        sprintf((char *)&s, "layout(std140) uniform block_CB%d { vec4 CB%d[%d]; }", __x[0], __x[0], v196[0]);
        std::string::append(__parent, (const char *)&s);
        if ( (v186 & 1) != 0 )
        {
          v15 = (char *)v187;
          v16 = *((_QWORD *)&v186 + 1);
        }
        else
        {
          v16 = (unsigned __int64)(unsigned __int8)v186 >> 1;
          v15 = (char *)&v186 + 1;
        }
        v17 = v25;
        if ( v16 >= v25 )
          goto LABEL_22;
        goto LABEL_40;
      }
      v18 = v22 + 1;
    }
    v25 = v17;
LABEL_40:
    std::string::append(__parent, &v186, v25, -1);
    s2 = v187;
    *(_OWORD *)__x = v186;
    v186 = *(_OWORD *)__parent;
    v187 = ptr;
    *(_OWORD *)__parent = *(_OWORD *)__x;
    ptr = s2;
    if ( (__x[0] & 1) != 0 )
      operator delete(ptr);
    v27 = (unsigned int *)((char *)v193 + 56);
    goto LABEL_108;
  }
  LODWORD(p_s) = *((_DWORD *)v193 + 14);
  memset(&s, 0, sizeof(s));
  v11 = (char *)v187;
  v12 = (char *)&v186 + 1;
  v13 = (v186 & 1) == 0;
  if ( (v186 & 1) != 0 )
  {
    v14 = *((_QWORD *)&v186 + 1);
    v12 = (char *)v187;
  }
  else
  {
    v14 = (unsigned __int64)(unsigned __int8)v186 >> 1;
  }
  v199 = (unsigned int *)((char *)v193 + 56);
  v28 = 0;
LABEL_45:
  v29 = &v12[v28];
  v30 = &v12[v14];
  while ( v30 - v29 >= 12 )
  {
    v31 = (char *)memchr(v29, 117, v30 - v29 - 11);
    if ( !v31 )
      break;
    if ( !(*(_QWORD *)v31 ^ 0x206D726F66696E75LL | *((unsigned int *)v31 + 2) ^ 0x34636576LL) )
    {
      if ( v31 != v30 )
      {
        v32 = v31 - v12;
        if ( v31 - v12 != -1 )
        {
          if ( v13 )
            v11 = (char *)&v186 + 1;
          if ( sscanf(&v11[v32], "uniform vec4 CB%d[", __x) != 1 )
          {
            v181 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
            std::runtime_error::runtime_error(v181, "failed to parse uniforms in a shader");
            __cxa_throw(
              v181,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          left = s.__pair1_.__value_.__left_;
          if ( s.__pair1_.__value_.__left_ == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)s.__pair3_.__value_ )
          {
            std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)&s, __x);
          }
          else
          {
            LODWORD(s.__pair1_.__value_.__left_->__left_) = __x[0];
            s.__pair1_.__value_.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&left->__left_ + 4);
          }
          v28 = v32 + 1;
          v11 = (char *)v187;
          v13 = (v186 & 1) == 0;
          if ( (v186 & 1) != 0 )
          {
            v14 = *((_QWORD *)&v186 + 1);
            v12 = (char *)v187;
            if ( *((_QWORD *)&v186 + 1) >= v28 )
              goto LABEL_45;
          }
          else
          {
            v14 = (unsigned __int64)(unsigned __int8)v186 >> 1;
            v12 = (char *)&v186 + 1;
            if ( v14 >= v28 )
              goto LABEL_45;
          }
        }
      }
      break;
    }
    v29 = v31 + 1;
  }
  begin_node = (std::__tree_node_base<void *> *)s.__begin_node_;
  v198 = s.__pair1_.__value_.__left_;
  if ( s.__begin_node_ == s.__pair1_.__value_.__left_ )
    goto LABEL_105;
  v195 = (unsigned __int8)(16 * ((_DWORD)p_s == 0)) | 0x46;
  do
  {
    std::to_string((int)v196);
    v35 = std::string::insert(v196, 0, "CB");
    ptr = *(void **)(v35 + 16);
    *(_OWORD *)__parent = *(_OWORD *)v35;
    *(_OWORD *)v35 = 0;
    *(_QWORD *)(v35 + 16) = 0;
    v36 = std::string::append(__parent, "[");
    s2 = *(void **)(v36 + 16);
    *(_OWORD *)__x = *(_OWORD *)v36;
    *(_OWORD *)v36 = 0;
    *(_QWORD *)(v36 + 16) = 0;
    if ( ((__int64)__parent[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v196[0] & 1) != 0 )
      operator delete(v197);
    std::operator+<char>((__int64)__parent, v195, (unsigned __int8 *)__x);
    v194 = begin_node;
    v37 = 0;
    while ( 1 )
    {
      if ( (v186 & 1) != 0 )
      {
        v38 = (char *)v187;
        v39 = *((_QWORD *)&v186 + 1);
      }
      else
      {
        v39 = (unsigned __int64)(unsigned __int8)v186 >> 1;
        v38 = (char *)&v186 + 1;
      }
      LOBYTE(p_s) = __x[0] & 1;
      if ( (__x[0] & 1) != 0 )
      {
        v40 = (unsigned __int8 *)s2;
        v41 = *(_QWORD *)&__x[2];
        if ( v39 < v37 )
          goto LABEL_99;
      }
      else
      {
        v41 = (unsigned __int64)LOBYTE(__x[0]) >> 1;
        v40 = (unsigned __int8 *)__x + 1;
        if ( v39 < v37 )
          goto LABEL_99;
      }
      if ( v41 )
      {
        v42 = &v38[v37];
        v43 = &v38[v39];
        v44 = v43 - v42;
        if ( v43 - v42 >= v41 )
        {
          v47 = *v40;
          while ( 1 )
          {
            v48 = v44 - v41 + 1;
            if ( !v48 || (v49 = (char *)memchr(v42, v47, v48)) == 0 )
            {
LABEL_85:
              v45 = v43;
              v46 = v43;
              goto LABEL_87;
            }
            v46 = v49;
            if ( !memcmp(v49, v40, v41) )
              break;
            v42 = v46 + 1;
            v44 = v43 - v42;
            if ( v43 - v42 < v41 )
              goto LABEL_85;
          }
          v45 = v46;
        }
        else
        {
          v45 = v43;
          v46 = v43;
        }
LABEL_87:
        v50 = v45 - v38;
        if ( v46 == v43 )
          v50 = -1;
        v37 = v50;
      }
      if ( v37 )
        break;
LABEL_93:
      if ( ((__int64)__parent[0] & 1) != 0 )
      {
        v52 = (char *)ptr;
        v53 = __parent[1];
      }
      else
      {
        v53 = (std::__tree<std::string>::__parent_pointer)((unsigned __int64)LOBYTE(__parent[0]) >> 1);
        v52 = (char *)__parent + 1;
      }
      std::string::replace(&v186, v37, v41, v52, v53);
LABEL_97:
      if ( ((__int64)__parent[0] & 1) != 0 )
        v37 += (unsigned __int64)__parent[1];
      else
        v37 += (unsigned __int64)LOBYTE(__parent[0]) >> 1;
    }
    if ( v37 != -1 )
    {
      v51 = v38[v37 - 1];
      if ( ((*__ctype_b_loc())[v51] & 0x400) != 0 )
        goto LABEL_97;
      goto LABEL_93;
    }
LABEL_99:
    v54 = (char)p_s;
    if ( ((__int64)__parent[0] & 1) != 0 )
    {
      operator delete(ptr);
      v54 = __x[0] & 1;
    }
    v55 = v194;
    if ( v54 )
      operator delete(s2);
    begin_node = (std::__tree_node_base<void *> *)((char *)&v55->__left_ + 4);
  }
  while ( begin_node != v198 );
  begin_node = (std::__tree_node_base<void *> *)s.__begin_node_;
LABEL_105:
  if ( begin_node )
  {
    s.__pair1_.__value_.__left_ = begin_node;
    operator delete(begin_node);
  }
  v27 = v199;
LABEL_108:
  LODWORD(v3) = _glewCreateShader(dword_4991C8[*v27]);
  if ( (v186 & 1) != 0 )
  {
    LODWORD(__parent[0]) = DWORD2(v186);
    v56 = (char *)v187;
  }
  else
  {
    LODWORD(__parent[0]) = (unsigned __int8)v186 >> 1;
    v56 = (char *)&v186 + 1;
  }
  *(_QWORD *)__x = v56;
  _glewShaderSource(v3, 1, (const GLchar *const *)__x, (const GLint *)__parent);
  _glewCompileShader(v3);
  v2 = (unsigned __int64)&_glewGetShaderiv;
  p_s = &s;
  _glewGetShaderiv(v3, 0x8B81u, (GLint *)&s);
  LODWORD(v194) = v3;
  v57 = &_glewGetShaderInfoLog;
  if ( LODWORD(s.__begin_node_) != 1 )
    goto LABEL_284;
  RBX::Graphics::dumpInfoLog<int (*)(unsigned int,unsigned int),void (*)(unsigned int,int,int *,char *)>(
    v3,
    RBX::Graphics::getShaderParameter,
    _glewGetShaderInfoLog);
  v58 = *(_BYTE *)(*((_QWORD *)v193 + 1) + 296LL);
  v59 = "in ";
  if ( !v58 )
    v59 = "attribute ";
  *(_OWORD *)&s.__pair1_.__value_.__left_ = 0;
  s.__begin_node_ = &s.__pair1_.__value_;
  v60 = v186;
  v61 = (unsigned __int64)(unsigned __int8)v186 >> 1;
  v62 = (v186 & 1) == 0;
  v63 = *((_QWORD *)&v186 + 1);
  if ( (v186 & 1) != 0 )
    v61 = *((_QWORD *)&v186 + 1);
  if ( v61 )
  {
    v64 = 3;
    if ( !v58 )
      v64 = 10;
    v65 = 0;
    while ( 2 )
    {
      if ( v62 )
      {
        v63 = v60 >> 1;
        v66 = (std::__tree_node_base<void *> *)((char *)&v186 + 1);
        if ( v63 < v65 )
          goto LABEL_154;
      }
      else
      {
        v66 = (std::__tree_node_base<void *> *)v187;
        if ( v63 < v65 )
          goto LABEL_154;
      }
      v67 = (char *)v66 + v65;
      v68 = (char *)v66 + v63;
      v69 = v68 - v67;
      if ( v68 - v67 < v64 )
        goto LABEL_154;
      v198 = v66;
      v2 = *(unsigned __int8 *)v59;
      v70 = v67;
      while ( 1 )
      {
        v71 = v69 - v64 + 1;
        if ( !v71 )
          goto LABEL_154;
        v72 = (char *)memchr(v70, v2, v71);
        if ( !v72 )
          goto LABEL_154;
        v73 = v72;
        if ( !memcmp(v72, v59, v64) )
          break;
        v70 = v73 + 1;
        v69 = v68 - v70;
        if ( v68 - v70 < v64 )
          goto LABEL_154;
      }
      if ( v73 == v68 )
        goto LABEL_154;
      v74 = v73 - (char *)v198;
      if ( v74 == -1 )
        goto LABEL_154;
      v75 = std::string::find(&v186, 10, v74);
      if ( v75 == -1 )
        goto LABEL_154;
      v65 = v75;
      v2 = std::string::find(&v186, 59, v74);
      v76 = std::string::rfind(&v186, 32, v65);
      if ( v74 )
      {
        v77 = (char *)&v186 + 1;
        if ( (v186 & 1) != 0 )
          v77 = (char *)v187;
        if ( v2 <= v76 || v76 == -1 || v2 == -1 || v77[v74 - 1] != 10 )
        {
LABEL_151:
          v60 = v186;
          v80 = (unsigned __int64)(unsigned __int8)v186 >> 1;
          v62 = (v186 & 1) == 0;
          v63 = *((_QWORD *)&v186 + 1);
          if ( (v186 & 1) != 0 )
            v80 = *((_QWORD *)&v186 + 1);
          if ( v65 < v80 )
            continue;
          goto LABEL_154;
        }
      }
      else if ( v2 <= v76 || v2 == -1 || v76 == -1 )
      {
        goto LABEL_151;
      }
      break;
    }
    std::string::basic_string(__x, &v186, v76 + 1, ~v76 + v2, &v186);
    v2 = (unsigned __int64)std::__tree<std::string>::__find_equal<std::string>(&s, __parent, (const std::string *)__x);
    if ( !*(_QWORD *)v2 )
    {
      v78 = (std::__tree_node_base<void *> *)operator new(0x38u);
      v78[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)s2;
      *(_OWORD *)&v78[1].__left_ = *(_OWORD *)__x;
      *(_OWORD *)__x = 0;
      s2 = 0;
      v79 = __parent[0];
      *(_OWORD *)&v78->__left_ = 0;
      v78->__parent_ = v79;
      *(_QWORD *)v2 = v78;
      if ( s.__begin_node_->__left_ )
      {
        s.__begin_node_ = s.__begin_node_->__left_;
        v78 = *(std::__tree_node_base<void *> **)v2;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(s.__pair1_.__value_.__left_, v78);
      ++s.__pair3_.__value_;
    }
    if ( (__x[0] & 1) != 0 )
      operator delete(s2);
    goto LABEL_151;
  }
LABEL_154:
  LODWORD(v3) = 0;
  v81 = 0;
  while ( 2 )
  {
    ShaderAttributeName = RBX::Graphics::VertexLayoutGL::getShaderAttributeName(v3);
    v83 = ShaderAttributeName;
    if ( ShaderAttributeName )
    {
      *(_OWORD *)__x = 0;
      s2 = 0;
      v84 = strlen(ShaderAttributeName);
      if ( v84 < 0xFFFFFFFFFFFFFFF0LL )
      {
        v85 = v84;
        if ( v84 >= 0x17 )
        {
          v87 = (v84 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v86 = (char *)operator new(v87);
          s2 = v86;
          *(_QWORD *)__x = v87 | 1;
          *(_QWORD *)&__x[2] = v85;
        }
        else
        {
          LOBYTE(__x[0]) = 2 * v84;
          v86 = (char *)__x + 1;
          if ( !v84 )
          {
LABEL_162:
            v86[v85] = 0;
            v2 = std::__tree<std::string>::__count_unique<std::string>(p_s, (const std::string *)__x);
            if ( (__x[0] & 1) != 0 )
              operator delete(s2);
            v88 = 1 << v3;
            if ( !v2 )
              v88 = 0;
            v81 |= v88;
            goto LABEL_167;
          }
        }
        memcpy(v86, v83, v85);
        goto LABEL_162;
      }
      std::__basic_string_common<true>::__throw_length_error(__x);
LABEL_283:
      std::__basic_string_common<true>::__throw_length_error(&v186);
LABEL_284:
      v174 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))*v57;
      (*(void (__fastcall **)(_QWORD, __int64, std::__tree<std::string> *))v2)((unsigned int)v3, 35716, &s);
      begin_node_low = SLODWORD(s.__begin_node_);
      if ( SLODWORD(s.__begin_node_) <= 0 )
        goto LABEL_290;
      v176 = (char *)operator new(SLODWORD(s.__begin_node_));
      v177 = (unsigned int)v194;
      v178 = v176;
      memset(v176, 0, begin_node_low);
      v174(v177, (unsigned int)begin_node_low, 0, v178);
      memset(&s, 0, sizeof(s));
      v179 = strlen(v178);
      if ( v179 >= 0xFFFFFFFFFFFFFFF0LL )
        std::__basic_string_common<true>::__throw_length_error(&s);
      v182 = (std::__tree_node_base<void *> *)v179;
      if ( v179 >= 0x17 )
      {
        v184 = (v179 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v183 = (char *)operator new(v184);
        s.__pair3_.__value_ = (unsigned __int64)v183;
        s.__begin_node_ = (std::__tree<std::string>::__iter_pointer)(v184 | 1);
        s.__pair1_.__value_.__left_ = v182;
      }
      else
      {
        LOBYTE(s.__begin_node_) = 2 * v179;
        v183 = (char *)&s.__begin_node_ + 1;
        if ( !v179 )
          goto LABEL_297;
      }
      memcpy(v183, v178, (size_t)v182);
LABEL_297:
      *((_BYTE *)&v182->__left_ + (_QWORD)v183) = 0;
      operator delete(v178);
      goto LABEL_298;
    }
LABEL_167:
    LODWORD(v3) = v3 + 1;
    if ( (unsigned int)v3 < 0x10 )
      continue;
    break;
  }
  std::__tree<std::string>::destroy(p_s, (std::__tree<std::string>::__node_pointer)s.__pair1_.__value_.__left_);
  *((_DWORD *)v193 + 16) = v81;
  *(_OWORD *)v196 = 0;
  v197 = 0;
  v89 = v186;
  v90 = (unsigned __int64)(unsigned __int8)v186 >> 1;
  v91 = (v186 & 1) == 0;
  v92 = *((_QWORD *)&v186 + 1);
  if ( (v186 & 1) != 0 )
    v90 = *((_QWORD *)&v186 + 1);
  v93 = (int)v194;
  if ( v90 )
  {
    v94 = 0;
    while ( 1 )
    {
      if ( v91 )
      {
        v92 = v89 >> 1;
        v95 = (char *)&v186 + 1;
        if ( v92 < (unsigned __int64)v94 )
          goto LABEL_258;
      }
      else
      {
        v95 = (char *)v187;
        if ( v92 < (unsigned __int64)v94 )
          goto LABEL_258;
      }
      v96 = (char *)v94 + (_QWORD)v95;
      v97 = &v95[v92];
      while ( 1 )
      {
        if ( v97 - v96 < 4 )
          goto LABEL_258;
        v98 = (char *)memchr(v96, 47, v97 - v96 - 3);
        if ( !v98 )
          goto LABEL_258;
        if ( *(_DWORD *)v98 == 606351151 )
          break;
        v96 = v98 + 1;
      }
      if ( v98 == v97 )
        goto LABEL_258;
      v99 = v98 - v95;
      if ( v98 - v95 == -1 )
        goto LABEL_258;
      v100 = std::string::find(&v186, 61, v98 - v95);
      if ( v100 == -1 )
        goto LABEL_258;
      v101 = v100;
      v102 = (std::__tree<std::string> *)std::string::find(&v186, 10, v100);
      if ( v102 == (std::__tree<std::string> *)-1LL )
        goto LABEL_258;
      v103 = v102;
      v104 = v186;
      v105 = (char *)v187;
      v106 = (char *)&v186 + v99 + 5;
      if ( (v186 & 1) != 0 )
        v106 = (char *)v187 + v99 + 4;
      v107 = v187;
      if ( (v186 & 1) == 0 )
        v107 = (char *)&v186 + 1;
      v108 = (char *)v107 + v101;
      *(_OWORD *)__x = 0;
      s2 = 0;
      v109 = (_BYTE *)v107 + v101 - v106;
      if ( v109 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(__x);
LABEL_289:
        std::__basic_string_common<true>::__throw_length_error(__parent);
LABEL_290:
        memset(&s, 0, sizeof(s));
LABEL_298:
        _glewDeleteShader((GLuint)v194);
        v185 = __cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v185, &s);
        __cxa_throw(
          v185,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      p_s = v102;
      if ( v109 > 0x16 )
      {
        LOBYTE(v195) = v186;
        v198 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v101;
        v110 = (char *)operator new((v109 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        s2 = v110;
        *(_QWORD *)__x = (v109 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *(_QWORD *)&__x[2] = (_BYTE *)v107 + v101 - v106;
        v103 = p_s;
        v101 = (__int64)v198;
        v104 = v195;
        if ( v106 == v108 )
          goto LABEL_202;
      }
      else
      {
        LOBYTE(__x[0]) = 2 * v109;
        v110 = (char *)__x + 1;
        if ( v106 == v108 )
          goto LABEL_202;
      }
      v111 = (unsigned __int64)v107 + v101 - (_QWORD)v106;
      if ( v111 < 0x20 || v110 < v108 && v106 < &v110[v101 - (_QWORD)v106 + (_QWORD)v107] )
      {
        v112 = v110;
        goto LABEL_196;
      }
      v113 = v101;
      v128 = v111 & 0xFFFFFFFFFFFFFFE0LL;
      v129 = ((unsigned __int8)(((v111 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v111 & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
        break;
      v135 = v129 - ((((v111 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v130 = 0;
      do
      {
        v136 = *(_OWORD *)&v106[v130 + 16];
        *(_OWORD *)&v110[v130] = *(_OWORD *)&v106[v130];
        *(_OWORD *)&v110[v130 + 16] = v136;
        v137 = *(_OWORD *)&v106[v130 + 48];
        *(_OWORD *)&v110[v130 + 32] = *(_OWORD *)&v106[v130 + 32];
        *(_OWORD *)&v110[v130 + 48] = v137;
        v138 = *(_OWORD *)&v106[v130 + 80];
        *(_OWORD *)&v110[v130 + 64] = *(_OWORD *)&v106[v130 + 64];
        *(_OWORD *)&v110[v130 + 80] = v138;
        v139 = *(_OWORD *)&v106[v130 + 112];
        *(_OWORD *)&v110[v130 + 96] = *(_OWORD *)&v106[v130 + 96];
        *(_OWORD *)&v110[v130 + 112] = v139;
        v130 += 128;
        v135 += 4;
      }
      while ( v135 );
      if ( (((unsigned __int8)(((v111 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
        goto LABEL_247;
LABEL_249:
      if ( v128 != v111 )
      {
        v112 = &v110[v128];
        v106 += v128;
        v101 = v113;
LABEL_196:
        v113 = v101;
        v114 = (char *)v107 + v101 - (_QWORD)v106;
        v115 = 0;
        do
        {
          v115[(_QWORD)v112] = v115[(_QWORD)v106];
          ++v115;
        }
        while ( v114 != v115 );
      }
      v110 += v109;
      v105 = (char *)v187;
      v107 = v187;
      if ( (v104 & 1) == 0 )
        v107 = (char *)&v186 + 1;
      v101 = v113;
LABEL_202:
      *v110 = 0;
      v116 = (char *)&v186 + v101 + 2;
      if ( (v104 & 1) != 0 )
        v116 = &v105[v101 + 1];
      v117 = (char *)v103 + (_QWORD)v107;
      *(_OWORD *)__parent = 0;
      ptr = 0;
      v118 = (char *)v103 + (_QWORD)v107 - v116;
      if ( v118 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_289;
      if ( v118 <= 0x16 )
      {
        LOBYTE(__parent[0]) = 2 * v118;
        v119 = (char *)__parent + 1;
        if ( v116 == v117 )
          goto LABEL_215;
LABEL_207:
        v120 = (unsigned __int64)v107 + (char *)v103 - v116;
        if ( v120 < 0x20 || v119 < v117 && v116 < &v119[(char *)v103 - v116 + (_QWORD)v107] )
        {
          v121 = v119;
LABEL_211:
          v122 = (char *)v107 + (char *)v103 - v116;
          v123 = 0;
          do
          {
            v123[(_QWORD)v121] = v123[(_QWORD)v116];
            ++v123;
          }
          while ( v122 != v123 );
          goto LABEL_213;
        }
        v131 = v120 & 0xFFFFFFFFFFFFFFE0LL;
        v132 = ((unsigned __int8)(((v120 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v120 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v145 = v132 - ((((v120 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v133 = 0;
          do
          {
            v146 = *(_OWORD *)&v116[v133 + 16];
            *(_OWORD *)&v119[v133] = *(_OWORD *)&v116[v133];
            *(_OWORD *)&v119[v133 + 16] = v146;
            v147 = *(_OWORD *)&v116[v133 + 48];
            *(_OWORD *)&v119[v133 + 32] = *(_OWORD *)&v116[v133 + 32];
            *(_OWORD *)&v119[v133 + 48] = v147;
            v148 = *(_OWORD *)&v116[v133 + 80];
            *(_OWORD *)&v119[v133 + 64] = *(_OWORD *)&v116[v133 + 64];
            *(_OWORD *)&v119[v133 + 80] = v148;
            v149 = *(_OWORD *)&v116[v133 + 112];
            *(_OWORD *)&v119[v133 + 96] = *(_OWORD *)&v116[v133 + 96];
            *(_OWORD *)&v119[v133 + 112] = v149;
            v133 += 128;
            v145 += 4;
          }
          while ( v145 );
          if ( (((unsigned __int8)(((v120 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
            goto LABEL_254;
        }
        else
        {
          v133 = 0;
          if ( (((unsigned __int8)(((v120 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_256;
LABEL_254:
          v150 = (__int64)&v116[v133 + 16];
          v151 = (__int64)&v119[v133 + 16];
          v152 = 32 * v132;
          v153 = 0;
          do
          {
            v154 = *(_OWORD *)(v150 + v153);
            *(_OWORD *)(v151 + v153 - 16) = *(_OWORD *)(v150 + v153 - 16);
            *(_OWORD *)(v151 + v153) = v154;
            v153 += 32;
          }
          while ( v152 != v153 );
        }
LABEL_256:
        if ( v131 != v120 )
        {
          v121 = &v119[v131];
          v116 += v131;
          goto LABEL_211;
        }
LABEL_213:
        v119 += v118;
        goto LABEL_215;
      }
      v119 = (char *)operator new((v118 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      ptr = v119;
      __parent[0] = (std::__tree<std::string>::__parent_pointer)((v118 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1);
      __parent[1] = (std::__tree<std::string>::__parent_pointer)v118;
      v103 = p_s;
      if ( v116 != v117 )
        goto LABEL_207;
LABEL_215:
      *v119 = 0;
      v124 = (__int64)__parent[0] & 1;
      v93 = (int)v194;
      if ( ((__int64)__parent[0] & 1) != 0 )
      {
        if ( !__parent[1] )
          goto LABEL_236;
LABEL_219:
        v125 = (char *)__parent + 1;
        if ( v124 )
          v125 = ptr;
        if ( *v125 != 115 )
          goto LABEL_236;
        std::string::basic_string(&s, __x);
        v126 = (char *)__parent + 1;
        if ( ((__int64)__parent[0] & 1) != 0 )
          v126 = (char *)ptr;
        v201 = strtol(v126 + 1, 0, 10);
        v127 = *(_QWORD *)&v196[2];
        if ( *(void **)&v196[2] == v197 )
        {
          std::vector<RBX::Graphics::ShaderGL::Sampler>::__push_back_slow_path<RBX::Graphics::ShaderGL::Sampler const&>(
            (std::vector<RBX::Graphics::ShaderGL::Sampler> *)v196,
            (const RBX::Graphics::ShaderGL::Sampler *)&s);
          if ( ((__int64)s.__begin_node_ & 1) != 0 )
            goto LABEL_234;
        }
        else
        {
          std::string::basic_string(*(_QWORD *)&v196[2], &s);
          *(_DWORD *)(v127 + 24) = v201;
          *(_QWORD *)&v196[2] += 32LL;
          if ( ((__int64)s.__begin_node_ & 1) == 0 )
            goto LABEL_235;
LABEL_234:
          operator delete((void *)s.__pair3_.__value_);
        }
LABEL_235:
        v124 = (__int64)__parent[0] & 1;
        goto LABEL_236;
      }
      if ( (unsigned __int64)LOBYTE(__parent[0]) >> 1 )
        goto LABEL_219;
LABEL_236:
      if ( v124 )
        operator delete(ptr);
      if ( (__x[0] & 1) != 0 )
        operator delete(s2);
      v89 = v186;
      v134 = (unsigned __int64)(unsigned __int8)v186 >> 1;
      v91 = (v186 & 1) == 0;
      v92 = *((_QWORD *)&v186 + 1);
      if ( (v186 & 1) != 0 )
        v134 = *((_QWORD *)&v186 + 1);
      v94 = p_s;
      if ( (unsigned __int64)p_s >= v134 )
        goto LABEL_258;
    }
    v130 = 0;
    if ( (((unsigned __int8)(((v111 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_249;
LABEL_247:
    v140 = (__int64)&v106[v130 + 16];
    v141 = (__int64)&v110[v130 + 16];
    v142 = 32 * v129;
    v143 = 0;
    do
    {
      v144 = *(_OWORD *)(v140 + v143);
      *(_OWORD *)(v141 + v143 - 16) = *(_OWORD *)(v140 + v143 - 16);
      *(_OWORD *)(v141 + v143) = v144;
      v143 += 32;
    }
    while ( v142 != v143 );
    goto LABEL_249;
  }
LABEL_258:
  v155 = *((_QWORD *)v193 + 9);
  if ( v155 )
  {
    v156 = (char *)v193 + 72;
    v157 = (_QWORD *)((char *)v193 + 80);
    v158 = *((_QWORD *)v193 + 10);
    if ( v158 == v155 )
    {
      v160 = (void *)*((_QWORD *)v193 + 9);
    }
    else
    {
      do
      {
        v159 = v158 - 32;
        if ( (*(_BYTE *)(v158 - 32) & 1) != 0 )
          operator delete(*(void **)(v158 - 16));
        v158 = v159;
      }
      while ( v155 != v159 );
      v160 = *(void **)v156;
    }
    *v157 = v155;
    operator delete(v160);
    *(_OWORD *)v156 = 0;
    *((_QWORD *)v156 + 2) = 0;
    v161 = v193;
    v93 = (int)v194;
  }
  else
  {
    v157 = (_QWORD *)((char *)v193 + 80);
    v161 = v193;
  }
  *((_QWORD *)v161 + 9) = *(_QWORD *)v196;
  *v157 = *(_QWORD *)&v196[2];
  *((_QWORD *)v161 + 11) = v197;
  v162 = *((_DWORD *)v161 + 15);
  if ( v162 )
    _glewDeleteShader(v162);
  *((_DWORD *)v193 + 15) = v93;
  if ( (v186 & 1) != 0 )
    operator delete(v187);
}


// Address: 0x27630f0 | Name: _ZN3RBX8Graphics15ShaderProgramGLC2EPNS0_6DeviceEPKN5boost10shared_ptrINS0_6ShaderEEEm
void __fastcall RBX::Graphics::ShaderProgramGL::ShaderProgramGL(
        RBX::Graphics::ShaderProgramGL *this,
        RBX::Graphics::Device *device,
        const boost::shared_ptr<RBX::Graphics::Shader> *shaderList,
        size_t shaderCount)
{
  RBX::Graphics::ShaderProgram::ShaderProgram(this, device, shaderList, shaderCount);
  *(_QWORD *)this = off_29CA710;
  *((_DWORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  RBX::Graphics::ShaderProgramGL::reload(this);
}


// Address: 0x2763160 | Name: _ZN3RBX8Graphics15ShaderProgramGLD2Ev
void __fastcall RBX::Graphics::ShaderProgramGL::~ShaderProgramGL(RBX::Graphics::ShaderProgramGL *this)
{
  void *v2; // rdi

  *(_QWORD *)this = off_29CA710;
  _glewDeleteProgram(*((_DWORD *)this + 28));
  RBX::Graphics::DeviceContextGL::invalidateCachedProgram(*(RBX::Graphics::DeviceContextGL **)(*((_QWORD *)this + 1)
                                                                                             + 304LL));
  v2 = (void *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_QWORD *)this + 16) = v2;
    operator delete(v2);
  }
  RBX::Graphics::ShaderProgram::~ShaderProgram(this);
}


// Address: 0x27631d0 | Name: _ZN3RBX8Graphics15ShaderProgramGLD0Ev
void __fastcall RBX::Graphics::ShaderProgramGL::~ShaderProgramGL(RBX::Graphics::ShaderProgramGL *this)
{
  RBX::Graphics::ShaderProgramGL::~ShaderProgramGL(this);
  operator delete(this);
}


// Address: 0x27631f0 | Name: _ZN3RBX8Graphics15ShaderProgramGL6reloadEv
void __fastcall RBX::Graphics::ShaderProgramGL::reload(RBX::Graphics::ShaderProgramGL *this)
{
  __int64 v1; // rax
  __int64 v2; // r12
  GLuint v3; // r15d
  GLuint v4; // ebp
  int v5; // ebx
  GLuint Program; // r13d
  unsigned int i; // ebp
  const char *ShaderAttributeName; // rax
  RBX::Graphics::ShaderProgramGL *v9; // rbp
  GLuint v10; // edi
  unsigned int v11; // r14d
  __int64 *v12; // rbx
  unsigned int v13; // edi
  __int64 *v14; // r15
  GLuint v15; // r12d
  int v16; // r14d
  __int64 v17; // rsi
  int v18; // r13d
  __int64 v19; // rbp
  unsigned __int64 v20; // r14
  GLint SamplerLocation; // eax
  int v22; // r13d
  __int64 v23; // rsi
  __int64 v24; // rbp
  unsigned __int64 v25; // rbx
  GLint v26; // eax
  char v27; // r15
  int v28; // ebp
  GLsizei v29; // r14d
  __int64 v30; // rbx
  __int128 v31; // xmm0
  _BYTE *v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rsi
  int v35; // r15d
  signed int j; // r13d
  int UniformLocation; // ebx
  __int64 v38; // r8
  _DWORD *v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rdi
  unsigned __int64 v42; // rsi
  bool v43; // cf
  bool v44; // cc
  std::vector<RBX::Graphics::ShaderProgramGL::CBuffer>::size_type v45; // rsi
  GLuint k; // ebp
  GLuint UniformBlockIndex; // eax
  RBX::Graphics::ShaderProgramGL *v48; // rbp
  void *v49; // rdi
  PFNGLGETPROGRAMINFOLOGPROC v50; // rbx
  size_t v51; // rbp
  void *v52; // r14
  size_t v53; // rax
  size_t v54; // rbp
  char *v55; // r15
  size_t v56; // r12
  void *exception; // rbp
  void *ptr[2]; // [rsp+10h] [rbp-B8h] BYREF
  _BYTE *v59; // [rsp+20h] [rbp-A8h]
  RBX::Graphics::ShaderProgramGL *v60; // [rsp+28h] [rbp-A0h]
  __int64 v61; // [rsp+30h] [rbp-98h]
  __int64 v62; // [rsp+38h] [rbp-90h]
  void *v63[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v64; // [rsp+50h] [rbp-78h]
  GLenum v65; // [rsp+64h] [rbp-64h] BYREF
  __int64 v66; // [rsp+68h] [rbp-60h]
  char s[16]; // [rsp+70h] [rbp-58h] BYREF
  char *v68; // [rsp+80h] [rbp-48h]
  unsigned __int64 v69; // [rsp+90h] [rbp-38h]

  v69 = __readfsqword(0x28u);
  v1 = *((_QWORD *)this + 7);
  v60 = this;
  v2 = *((_QWORD *)this + 9);
  v3 = *(_DWORD *)(v2 + 60);
  v4 = *(_DWORD *)(v1 + 60);
  v61 = v1;
  v5 = *(_DWORD *)(v1 + 64);
  Program = _glewCreateProgram();
  _glewAttachShader(Program, v4);
  _glewAttachShader(Program, v3);
  for ( i = 0; i != 16; ++i )
  {
    if ( _bittest(&v5, i) )
    {
      ShaderAttributeName = RBX::Graphics::VertexLayoutGL::getShaderAttributeName(i);
      _glewBindAttribLocation(Program, i, ShaderAttributeName);
    }
  }
  _glewLinkProgram(Program);
  _glewGetProgramiv(Program, 0x8B82u, (GLint *)s);
  if ( *(_DWORD *)s != 1 )
  {
    v50 = _glewGetProgramInfoLog;
    _glewGetProgramiv(Program, 0x8B84u, (GLint *)s);
    v51 = *(int *)s;
    if ( *(int *)s <= 0 )
    {
LABEL_65:
      *(_OWORD *)s = 0;
      v68 = 0;
      goto LABEL_72;
    }
    v52 = operator new(*(int *)s);
    memset(v52, 0, v51);
    v50(Program, v51, 0, (GLchar *)v52);
    *(_OWORD *)s = 0;
    v68 = 0;
    v53 = strlen((const char *)v52);
    if ( v53 >= 0xFFFFFFFFFFFFFFF0LL )
      std::__basic_string_common<true>::__throw_length_error(s);
    v54 = v53;
    if ( v53 >= 0x17 )
    {
      v56 = (v53 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v55 = (char *)operator new(v56);
      v68 = v55;
      *(_QWORD *)s = v56 | 1;
      *(_QWORD *)&s[8] = v54;
    }
    else
    {
      s[0] = 2 * v53;
      v55 = &s[1];
      if ( !v53 )
        goto LABEL_71;
    }
    memcpy(v55, v52, v54);
LABEL_71:
    v55[v54] = 0;
    operator delete(v52);
LABEL_72:
    _glewDeleteProgram(Program);
    exception = __cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, s);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Graphics::dumpInfoLog<int (*)(unsigned int,unsigned int),void (*)(unsigned int,int,int *,char *)>(
    Program,
    RBX::Graphics::getProgramParameter,
    _glewGetProgramInfoLog);
  v9 = v60;
  v10 = *((_DWORD *)v60 + 28);
  if ( v10 )
    _glewDeleteProgram(v10);
  *((_DWORD *)v60 + 28) = Program;
  RBX::Graphics::DeviceContextGL::invalidateCachedProgram(*(RBX::Graphics::DeviceContextGL **)(*((_QWORD *)v9 + 1)
                                                                                             + 304LL));
  v11 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 1) + 128LL))(*((_QWORD *)v9 + 1)) + 44);
  v12 = (__int64 *)(v61 + 72);
  RBX::Graphics::validateSamplers(
    *((_DWORD *)v9 + 28),
    (const std::vector<RBX::Graphics::ShaderGL::Sampler> *)(v61 + 72),
    v11);
  v13 = *((_DWORD *)v9 + 28);
  v62 = v2;
  v14 = (__int64 *)(v2 + 72);
  RBX::Graphics::validateSamplers(v13, (const std::vector<RBX::Graphics::ShaderGL::Sampler> *)(v2 + 72), v11);
  v15 = *((_DWORD *)v9 + 28);
  v16 = 0;
  if ( *(_QWORD *)(v61 + 72) == *(_QWORD *)(v61 + 80) )
  {
    v18 = 0;
  }
  else
  {
    _glewUseProgram(v15);
    v17 = *(_QWORD *)(v61 + 72);
    v18 = 0;
    if ( *(_QWORD *)(v61 + 80) != v17 )
    {
      v19 = 0;
      v20 = 0;
      v18 = 0;
      do
      {
        SamplerLocation = RBX::Graphics::getSamplerLocation(v15, (const std::string *)(v19 + v17));
        if ( SamplerLocation < 0 )
        {
          v17 = *v12;
        }
        else
        {
          _glewUniform1i(SamplerLocation, *(_DWORD *)(*v12 + v19 + 24));
          v17 = *v12;
          v18 |= 1 << *(_BYTE *)(*v12 + v19 + 24);
        }
        ++v20;
        v19 += 32;
      }
      while ( v20 < (*(_QWORD *)(v61 + 80) - v17) >> 5 );
    }
    _glewUseProgram(0);
    v9 = v60;
    v15 = *((_DWORD *)v60 + 28);
    v16 = 0;
  }
  v22 = *((_DWORD *)v9 + 27) | v18;
  *((_DWORD *)v9 + 27) = v22;
  if ( *(_QWORD *)(v62 + 72) != *(_QWORD *)(v62 + 80) )
  {
    _glewUseProgram(v15);
    v23 = *(_QWORD *)(v62 + 72);
    v16 = 0;
    if ( *(_QWORD *)(v62 + 80) != v23 )
    {
      v24 = 0;
      v25 = 0;
      v16 = 0;
      do
      {
        v26 = RBX::Graphics::getSamplerLocation(v15, (const std::string *)(v24 + v23));
        if ( v26 < 0 )
        {
          v23 = *v14;
        }
        else
        {
          _glewUniform1i(v26, *(_DWORD *)(*v14 + v24 + 24));
          v23 = *v14;
          v16 |= 1 << *(_BYTE *)(*v14 + v24 + 24);
        }
        ++v25;
        v24 += 32;
      }
      while ( v25 < (*(_QWORD *)(v62 + 80) - v23) >> 5 );
    }
    _glewUseProgram(0);
    v9 = v60;
    v22 = *((_DWORD *)v60 + 27);
    v15 = *((_DWORD *)v60 + 28);
  }
  Program = v16 | v22;
  *((_DWORD *)v9 + 27) = Program;
  v27 = *(_BYTE *)(*((_QWORD *)v9 + 1) + 236LL);
  _glewGetProgramiv(v15, 0x8B86u, (GLint *)s);
  v28 = *(_DWORD *)s;
  _glewGetProgramiv(v15, 0x8B87u, (GLint *)s);
  v29 = *(_DWORD *)s;
  v30 = *(int *)s + 1LL;
  v31 = 0;
  *(_OWORD *)ptr = 0;
  v59 = 0;
  if ( *(_DWORD *)s == -1 )
    goto LABEL_32;
  if ( *(int *)s <= -2 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    goto LABEL_65;
  }
  v32 = operator new(*(int *)s + 1LL);
  ptr[1] = v32;
  ptr[0] = v32;
  v59 = &v32[v30];
  v33 = v30 - 1;
  if ( (v30 & 3) == 0 )
  {
    v31 = 0;
    if ( v33 < 3 )
      goto LABEL_32;
    goto LABEL_31;
  }
  v34 = 0;
  v31 = 0;
  do
  {
    *v32 = 0;
    v32 = ++ptr[1];
    ++v34;
  }
  while ( (v30 & 3) != v34 );
  v30 -= v34;
  if ( v33 >= 3 )
  {
    do
    {
LABEL_31:
      *v32 = 0;
      *(_BYTE *)++ptr[1] = 0;
      *(_BYTE *)++ptr[1] = 0;
      *(_BYTE *)++ptr[1] = 0;
      v32 = ++ptr[1];
      v30 -= 4;
    }
    while ( v30 );
  }
LABEL_32:
  LOBYTE(v62) = v27;
  *(_OWORD *)v63 = v31;
  v64 = 0;
  v35 = 0;
  if ( v28 > 0 )
  {
    for ( j = 0; j < v28; ++j )
    {
      _glewGetActiveUniform(v15, j, v29, 0, (GLint *)s, &v65, (GLchar *)ptr[0]);
      UniformLocation = _glewGetUniformLocation(v15, (const GLchar *)ptr[0]);
      if ( UniformLocation >= 0
        && v65 == 35666
        && *((_BYTE *)ptr[0] + 1) == 67
        && *((_BYTE *)ptr[0] + 2) == 66
        && (unsigned int)(*((char *)ptr[0] + 3) - 48) <= 9 )
      {
        v38 = strtol((const char *)ptr[0] + 3, 0, 10);
        v39 = v63[0];
        v40 = 0xAAAAAAAAAAAAAAABLL * (((char *)v63[1] - (char *)v63[0]) >> 3);
        v41 = (unsigned int)v38;
        if ( v40 <= (unsigned int)v38 )
        {
          v42 = (unsigned int)(v38 + 1);
          v43 = v42 < v40;
          v44 = v42 <= v40;
          v45 = v42 - v40;
          if ( v44 )
          {
            if ( v43 )
              v63[1] = (char *)v63[0] + 24 * (unsigned int)(v38 + 1);
          }
          else
          {
            v66 = (unsigned int)v38;
            v61 = v38;
            std::vector<RBX::Graphics::ShaderProgramGL::CBuffer>::__append(
              (std::vector<RBX::Graphics::ShaderProgramGL::CBuffer> *)v63,
              v45);
            v39 = v63[0];
            LOBYTE(v38) = v61;
            v41 = v66;
          }
        }
        if ( *(_BYTE *)ptr[0] == 86 )
        {
          v39[6 * v41 + 2] = UniformLocation;
          v39[6 * v41 + 4] = *(_DWORD *)s;
        }
        else
        {
          v39[6 * v41 + 3] = UniformLocation;
          v39[6 * v41 + 5] = *(_DWORD *)s;
        }
        v35 |= 1 << v38;
      }
    }
  }
  if ( (_BYTE)v62 )
  {
    for ( k = 0; k < 0x10; ++k )
    {
      sprintf(s, "block_CB%d", k);
      UniformBlockIndex = _glewGetUniformBlockIndex(v15, s);
      if ( UniformBlockIndex != -1 )
      {
        _glewUniformBlockBinding(v15, UniformBlockIndex, k);
        v35 |= 1 << k;
      }
    }
  }
  v48 = v60;
  *((_DWORD *)v60 + 26) = v35;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v49 = (void *)*((_QWORD *)v48 + 15);
  if ( v49 )
  {
    *((_QWORD *)v48 + 16) = v49;
    operator delete(v49);
    *(_OWORD *)((char *)v48 + 120) = 0;
    *((_QWORD *)v48 + 17) = 0;
  }
  *((void **)v48 + 15) = v63[0];
  *((void **)v48 + 16) = v63[1];
  *((_QWORD *)v48 + 17) = v64;
}


// Address: 0x27639c0 | Name: _ZN3RBX8GraphicsL16validateSamplersEjRKNSt3__16vectorINS0_8ShaderGL7SamplerENS1_9allocatorIS4_EEEEj
void __fastcall RBX::Graphics::validateSamplers(
        unsigned int id,
        const std::vector<RBX::Graphics::ShaderGL::Sampler> *samplers,
        unsigned int maxTextureUnits)
{
  __int64 v5; // rsi
  __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  RBX *exception; // r15

  if ( *(_QWORD *)samplers != *((_QWORD *)samplers + 1) )
  {
    _glewUseProgram(id);
    v5 = *(_QWORD *)samplers;
    if ( *((_QWORD *)samplers + 1) != *(_QWORD *)samplers )
    {
      v6 = 0;
      v7 = 0;
      do
      {
        if ( RBX::Graphics::getSamplerLocation(id, (const std::string *)(v6 + v5)) < 0 )
        {
          v5 = *(_QWORD *)samplers;
        }
        else
        {
          v5 = *(_QWORD *)samplers;
          if ( *(_DWORD *)(*(_QWORD *)samplers + v6 + 24) >= (signed int)maxTextureUnits )
          {
            _glewDeleteProgram(id);
            exception = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(
              exception,
              "Invalid sampler slot %d: device only supports %d texture units.",
              *(_DWORD *)(*(_QWORD *)samplers + v6 + 24),
              maxTextureUnits);
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
        }
        ++v7;
        v6 += 32;
      }
      while ( v7 < (*((_QWORD *)samplers + 1) - v5) >> 5 );
    }
    _glewUseProgram(0);
  }
}


// Address: 0x2763ac0 | Name: _ZN3RBX8Graphics15ShaderProgramGL4bindEv
void __fastcall RBX::Graphics::ShaderProgramGL::bind(RBX::Graphics::ShaderProgramGL *this)
{
  _glewUseProgram(*((_DWORD *)this + 28));
}


// Address: 0x2763ad0 | Name: _ZN3RBX8Graphics15ShaderProgramGL14bindBufferDataEjPKvjm
void __fastcall RBX::Graphics::ShaderProgramGL::bindBufferData(
        RBX::Graphics::ShaderProgramGL *this,
        unsigned int slot,
        const void *data,
        unsigned int size,
        uint64_t version)
{
  __int64 v5; // rbx
  __int64 v6; // rbp
  GLint v10; // edi
  GLsizei v11; // esi
  GLint v12; // edi
  unsigned int v13; // r12d

  v5 = *((_QWORD *)this + 15);
  v6 = 3LL * slot;
  if ( *(_QWORD *)(v5 + 24LL * slot) < version )
  {
    v10 = *(_DWORD *)(v5 + 24LL * slot + 8);
    if ( v10 >= 0 )
    {
      v11 = size >> 4;
      if ( *(_DWORD *)(v5 + 8 * v6 + 16) < size >> 4 )
        v11 = *(_DWORD *)(v5 + 8 * v6 + 16);
      _glewUniform4fv(v10, v11, (const GLfloat *)data);
    }
    v12 = *(_DWORD *)(v5 + 8 * v6 + 12);
    if ( v12 >= 0 )
    {
      v13 = size >> 4;
      if ( *(_DWORD *)(v5 + 8 * v6 + 20) < v13 )
        v13 = *(_DWORD *)(v5 + 8 * v6 + 20);
      _glewUniform4fv(v12, v13, (const GLfloat *)data);
    }
    *(_QWORD *)(v5 + 8 * v6) = version;
  }
}


// Address: 0x2763b60 | Name: _ZN3RBX8GraphicsL18getShaderParameterEjj
int __fastcall RBX::Graphics::getShaderParameter(GLuint shader, GLenum pname)
{
  __int64 v2; // rax
  GLint v4; // [rsp+0h] [rbp-4h] BYREF

  v4 = HIDWORD(v2);
  _glewGetShaderiv(shader, pname, &v4);
  return v4;
}


// Address: 0x2763b80 | Name: _ZN3RBX8GraphicsL10getInfoLogIPFijjEPFvjiPiPcEEENSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEjT_T0_
__int64 __fastcall RBX::Graphics::getInfoLog<int (*)(unsigned int,unsigned int),void (*)(unsigned int,int,int *,char *)>(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall *a3)(_QWORD, __int64),
        void (__fastcall *a4)(_QWORD, _QWORD, _QWORD, void *))
{
  int v5; // eax
  unsigned int v6; // ebx
  size_t v7; // rbp
  void *v8; // r14
  size_t v9; // rax
  size_t v10; // rbx
  void *v11; // r12
  size_t v12; // rbp
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // rbx

  v5 = a3(a2, 35716);
  if ( v5 > 0 )
  {
    v6 = v5;
    v7 = v5;
    v8 = operator new(v5);
    memset(v8, 0, v7);
    a4(a2, v6, 0, v8);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    v9 = strlen((const char *)v8);
    if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(a1);
      v15 = v14;
      operator delete(v8);
      _Unwind_Resume(v15);
    }
    v10 = v9;
    if ( v9 >= 0x17 )
    {
      v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v11 = operator new(v12);
      *(_QWORD *)(a1 + 16) = v11;
      *(_QWORD *)a1 = v12 | 1;
      *(_QWORD *)(a1 + 8) = v10;
    }
    else
    {
      *(_BYTE *)a1 = 2 * v9;
      v11 = (void *)(a1 + 1);
      if ( !v9 )
        goto LABEL_9;
    }
    memcpy(v11, v8, v10);
LABEL_9:
    *((_BYTE *)v11 + v10) = 0;
    operator delete(v8);
    return a1;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}


// Address: 0x2763c90 | Name: _ZN3RBX8GraphicsL11dumpInfoLogIPFijjEPFvjiPiPcEEEvjT_T0_
void __fastcall RBX::Graphics::dumpInfoLog<int (*)(unsigned int,unsigned int),void (*)(unsigned int,int,int *,char *)>(
        unsigned int id,
        int (*getParameter)(unsigned int, unsigned int),
        void (*getLog)(unsigned int, int, int *, char *))
{
  unsigned __int64 v3; // r15
  char v4; // bl
  char *v5; // rbp
  const void *v6; // r15
  FLog::Channel v7; // cl
  unsigned __int8 v8; // [rsp+0h] [rbp-38h] BYREF
  char v9; // [rsp+1h] [rbp-37h] BYREF
  void *arg1; // [rsp+8h] [rbp-30h]
  char *haystack; // [rsp+10h] [rbp-28h]

  RBX::Graphics::getInfoLog<int (*)(unsigned int,unsigned int),void (*)(unsigned int,int,int *,char *)>(
    (__int64)&v8,
    id,
    (__int64 (__fastcall *)(_QWORD, __int64))getParameter,
    (void (__fastcall *)(_QWORD, _QWORD, _QWORD, void *))getLog);
  v3 = v8;
  v4 = v8 & 1;
  if ( (v8 & 1) != 0 )
    v5 = haystack;
  else
    v5 = &v9;
  if ( strstr(v5, "warn") || strstr(v5, "Warn") || strstr(v5, "WARN") )
  {
    if ( byte_2B132B8 )
    {
      if ( v4 )
        v6 = arg1;
      else
        v6 = (const void *)(v3 >> 1);
      FLog::FastLog(byte_2B132B8, "Shader %d has a non-empty infolog (length %d)", (const void *)id, v6, 0);
      v7 = byte_2B132B8;
    }
    else
    {
      v7 = 0;
    }
    RBX::Graphics::ShaderProgram::dumpToFLog((const std::string *)&v8, v7);
    v4 = v8 & 1;
  }
  if ( v4 )
    operator delete(haystack);
}


// Address: 0x2763d90 | Name: _ZN3RBX8GraphicsL19getProgramParameterEjj
int __fastcall RBX::Graphics::getProgramParameter(GLuint program, GLenum pname)
{
  __int64 v2; // rax
  GLint v4; // [rsp+0h] [rbp-4h] BYREF

  v4 = HIDWORD(v2);
  _glewGetProgramiv(program, pname, &v4);
  return v4;
}


// Address: 0x2763db0 | Name: _ZN3RBX8GraphicsL18getSamplerLocationEjRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int __fastcall RBX::Graphics::getSamplerLocation(unsigned int id, const std::string *name)
{
  const GLchar *v3; // rsi
  int UniformLocation; // eax
  int v5; // ecx
  PFNGLGETUNIFORMLOCATIONPROC v6; // r14
  const GLchar *v7; // rsi
  int v8; // ebx
  char v10; // [rsp+8h] [rbp-30h] BYREF
  char v11; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( (*(_BYTE *)name & 1) != 0 )
    v3 = (const GLchar *)*((_QWORD *)name + 2);
  else
    v3 = (char *)name + 1;
  UniformLocation = _glewGetUniformLocation(id, v3);
  v5 = UniformLocation;
  if ( UniformLocation < 0 )
  {
    v6 = _glewGetUniformLocation;
    std::operator+<char>(&v10, "xlu_", name, (unsigned int)UniformLocation);
    if ( (v10 & 1) != 0 )
      v7 = (const GLchar *)ptr;
    else
      v7 = &v11;
    v8 = v6(id, v7);
    if ( (v10 & 1) != 0 )
      operator delete(ptr);
    v5 = -1;
    if ( v8 > -2 )
      return v8;
  }
  return v5;
}


// Address: 0x27644e0 | Name: _GLOBAL__sub_I_ShaderGL.cpp
void __cdecl GLOBAL__sub_I_ShaderGL_cpp()
{
  qword_2B134D0 = (__int64)boost::system::generic_category();
  qword_2B134D8 = (__int64)boost::system::generic_category();
  qword_2B134E0 = (__int64)boost::system::system_category();
}


