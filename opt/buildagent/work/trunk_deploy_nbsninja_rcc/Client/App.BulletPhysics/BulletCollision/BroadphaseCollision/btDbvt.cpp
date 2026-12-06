// Address: 0x1d6ce00 | Name: _ZN6btDbvtD2Ev
void __fastcall btDbvt::~btDbvt(btDbvt *this)
{
  btDbvtNode *m_free; // rdi
  btDbvt::sStkNN *m_data; // rdi
  const btDbvtNode **v4; // rdi
  btDbvt::sStkNN *v5; // rdi
  bool v6; // al

  if ( this->m_root )
    recursedeletenode(this, this->m_root);
  m_free = this->m_free;
  if ( m_free )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_free);
  }
  this->m_free = 0;
  this->m_lkhd = -1;
  m_data = this->m_stkStack.m_data;
  if ( m_data )
  {
    if ( this->m_stkStack.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_stkStack.m_data = 0;
  }
  this->m_stkStack.m_ownsMemory = 1;
  this->m_stkStack.m_data = 0;
  *(_QWORD *)&this->m_stkStack.m_size = 0;
  this->m_opath = 0;
  v4 = this->m_rayTestStack.m_data;
  if ( v4 )
  {
    if ( this->m_rayTestStack.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v4);
      v5 = this->m_stkStack.m_data;
      v6 = v5 == 0;
    }
    else
    {
      v6 = 1;
      v5 = 0;
    }
    this->m_rayTestStack.m_ownsMemory = 1;
    this->m_rayTestStack.m_data = 0;
    *(_QWORD *)&this->m_rayTestStack.m_size = 0;
    if ( !v6 )
    {
      if ( this->m_stkStack.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v5);
      }
      this->m_stkStack.m_data = 0;
    }
  }
  else
  {
    this->m_rayTestStack.m_ownsMemory = 1;
    this->m_rayTestStack.m_data = 0;
    *(_QWORD *)&this->m_rayTestStack.m_size = 0;
  }
  this->m_stkStack.m_ownsMemory = 1;
  this->m_stkStack.m_data = 0;
  *(_QWORD *)&this->m_stkStack.m_size = 0;
}


// Address: 0x1d6cf40 | Name: _ZN6btDbvt5clearEv
void __fastcall btDbvt::clear(btDbvt *this)
{
  btDbvtNode *m_free; // rdi
  btDbvt::sStkNN *m_data; // rdi

  if ( this->m_root )
    recursedeletenode(this, this->m_root);
  m_free = this->m_free;
  if ( m_free )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_free);
  }
  this->m_free = 0;
  this->m_lkhd = -1;
  m_data = this->m_stkStack.m_data;
  if ( m_data )
  {
    if ( this->m_stkStack.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_stkStack.m_data = 0;
  }
  this->m_stkStack.m_ownsMemory = 1;
  this->m_stkStack.m_data = 0;
  *(_QWORD *)&this->m_stkStack.m_size = 0;
  this->m_opath = 0;
}


// Address: 0x1d6cfc0 | Name: _ZL17recursedeletenodeP6btDbvtP10btDbvtNode
void __fastcall recursedeletenode(btDbvt *pdbvt, btDbvtNode *node)
{
  btDbvtNode *m_free; // rdi

  if ( node->childs[1] )
  {
    recursedeletenode(pdbvt, node->childs[0]);
    recursedeletenode(pdbvt, node->childs[1]);
  }
  if ( pdbvt->m_root == node )
    pdbvt->m_root = 0;
  m_free = pdbvt->m_free;
  if ( m_free )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_free);
  }
  pdbvt->m_free = node;
}


// Address: 0x1d6d020 | Name: _ZN6btDbvt16optimizeBottomUpEv
void __fastcall btDbvt::optimizeBottomUp(btDbvt *this)
{
  btDbvtNode *m_root; // rsi
  __int64 m_leaves; // r15
  btDbvtNode **m_data; // rdi
  tNodeArray v5; // [rsp+0h] [rbp-38h] BYREF

  m_root = this->m_root;
  if ( this->m_root )
  {
    v5.m_ownsMemory = 1;
    v5.m_data = 0;
    *(_QWORD *)&v5.m_size = 0;
    m_leaves = this->m_leaves;
    if ( m_leaves > 0 )
    {
      ++gNumAlignedAllocs;
      v5.m_ownsMemory = 1;
      v5.m_data = (btDbvtNode **)sAlignedAllocFunc(8 * m_leaves, 16);
      v5.m_capacity = m_leaves;
      m_root = this->m_root;
    }
    fetchleaves(this, m_root, &v5, -1);
    bottomup(this, &v5);
    m_data = v5.m_data;
    this->m_root = *v5.m_data;
    if ( m_data )
    {
      if ( v5.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_data);
      }
    }
  }
}


// Address: 0x1d6d1f0 | Name: _ZL11fetchleavesP6btDbvtP10btDbvtNodeR20btAlignedObjectArrayIS2_Ei
void __fastcall fetchleaves(btDbvt *pdbvt, btDbvtNode *root, tNodeArray *leaves, int depth)
{
  int v6; // ebp
  btDbvtNode *m_free; // rdi
  int m_size; // eax
  int v9; // ebp
  btDbvtNode **v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  btDbvtNode **m_data; // rdi

  if ( !depth || !root->childs[1] )
  {
    m_size = leaves->m_size;
    if ( m_size != leaves->m_capacity )
      goto LABEL_27;
    v9 = 1;
    if ( m_size )
      v9 = 2 * m_size;
    if ( m_size >= v9 )
      goto LABEL_27;
    if ( v9 )
    {
      ++gNumAlignedAllocs;
      v10 = (btDbvtNode **)sAlignedAllocFunc(8LL * v9, 16);
      m_size = leaves->m_size;
      if ( m_size <= 0 )
        goto LABEL_22;
    }
    else
    {
      v10 = 0;
      if ( m_size <= 0 )
      {
LABEL_22:
        m_data = leaves->m_data;
        if ( m_data )
        {
          if ( leaves->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
            m_size = leaves->m_size;
          }
          leaves->m_data = 0;
        }
        leaves->m_ownsMemory = 1;
        leaves->m_data = v10;
        leaves->m_capacity = v9;
LABEL_27:
        leaves->m_data[m_size] = root;
        leaves->m_size = m_size + 1;
        return;
      }
    }
    v11 = m_size & 3;
    if ( (unsigned __int64)(m_size - 1LL) >= 3 )
    {
      v12 = 0;
      do
      {
        v10[v12] = leaves->m_data[v12];
        v10[v12 + 1] = leaves->m_data[v12 + 1];
        v10[v12 + 2] = leaves->m_data[v12 + 2];
        v10[v12 + 3] = leaves->m_data[v12 + 3];
        v12 += 4;
      }
      while ( m_size - v11 != v12 );
      if ( (m_size & 3) == 0 )
        goto LABEL_22;
    }
    else
    {
      v12 = 0;
      if ( (m_size & 3) == 0 )
        goto LABEL_22;
    }
    v13 = -v11;
    do
    {
      v10[v12] = leaves->m_data[v12];
      ++v12;
      ++v13;
    }
    while ( v13 );
    goto LABEL_22;
  }
  v6 = depth - 1;
  fetchleaves(pdbvt, root->childs[0], leaves, depth - 1);
  fetchleaves(pdbvt, root->childs[1], leaves, v6);
  m_free = pdbvt->m_free;
  if ( m_free )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_free);
  }
  pdbvt->m_free = root;
}


// Address: 0x1d6d390 | Name: _ZL8bottomupP6btDbvtR20btAlignedObjectArrayIP10btDbvtNodeE
void __fastcall bottomup(btDbvt *pdbvt, tNodeArray *leaves)
{
  int m_size; // eax
  __int128 v5; // xmm9
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // r10
  __int128 v11; // xmm0
  int v12; // esi
  __int64 v13; // rdi
  btDbvtNode **m_data; // rcx
  btDbvtNode *v15; // rbp
  float v16; // xmm8_4
  __int128 v17; // xmm2
  __m128 v18; // xmm3
  __m128 v19; // xmm1
  __int64 v20; // rbx
  btDbvtNode *v21; // rbp
  __int128 v22; // xmm6
  __m128 v23; // xmm4
  float v24; // xmm7_4
  __int128 v25; // xmm5
  btDbvtNode **v26; // rcx
  btDbvtNode *v27; // rbx
  __int64 v28; // r13
  btDbvtNode *v29; // rbp
  btDbvtNode *m_free; // rax
  __int64 v31; // rcx
  btDbvtNode **v32; // rdx
  btDbvtNode *v33; // rsi

  m_size = leaves->m_size;
  if ( m_size >= 2 )
  {
    v5 = 0;
    do
    {
      if ( m_size <= 0 )
      {
        v12 = -1;
        v8 = -1;
      }
      else
      {
        v6 = m_size;
        v7 = (unsigned int)m_size;
        v8 = -1;
        v9 = 0;
        v10 = 1;
        v11 = 0x7F7FFFFFu;
        v12 = -1;
        do
        {
          v13 = v9++;
          if ( v9 >= v6 )
          {
            v25 = v11;
          }
          else
          {
            m_data = leaves->m_data;
            v15 = m_data[v13];
            v16 = v15->volume.mi.m_floats[0];
            v17 = LODWORD(v15->volume.mx.m_floats[0]);
            v18 = (__m128)*(unsigned __int64 *)&v15->volume.mi.m_floats[1];
            v19 = (__m128)*(unsigned __int64 *)&v15->volume.mx.m_floats[1];
            v20 = v10;
            do
            {
              v21 = m_data[v20];
              v22 = v17;
              *(float *)&v22 = fmaxf(*(float *)&v17, v21->volume.mx.m_floats[0])
                             - fminf(v16, v21->volume.mi.m_floats[0]);
              v23 = _mm_sub_ps(
                      _mm_max_ps(v19, (__m128)*(unsigned __int64 *)&v21->volume.mx.m_floats[1]),
                      _mm_min_ps(v18, (__m128)*(unsigned __int64 *)&v21->volume.mi.m_floats[1]));
              v25 = v22;
              v24 = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
              *(float *)&v25 = (float)((float)((float)((float)(*(float *)&v22 * v23.m128_f32[0]) * v24) + *(float *)&v22)
                                     + v23.m128_f32[0])
                             + v24;
              if ( *(float *)&v11 > *(float *)&v25 )
              {
                v12 = v13;
                v8 = v20;
              }
              *(float *)&v25 = fminf(*(float *)&v25, *(float *)&v11);
              ++v20;
              LODWORD(v11) = v25;
            }
            while ( v7 != v20 );
          }
          ++v10;
          v11 = v25;
        }
        while ( v9 != v7 );
      }
      v26 = leaves->m_data;
      v27 = v26[v12];
      v28 = v8;
      v29 = v26[v8];
      m_free = pdbvt->m_free;
      if ( m_free )
      {
        pdbvt->m_free = 0;
      }
      else
      {
        ++gNumAlignedAllocs;
        m_free = (btDbvtNode *)sAlignedAllocFunc(0x38u, 16);
        v5 = 0;
        *(_OWORD *)&m_free->parent = 0;
        m_free->volume.mx = 0;
        m_free->volume.mi = 0;
        m_free->childs[1] = 0;
      }
      *(_OWORD *)&m_free->parent = v5;
      m_free->childs[1] = 0;
      m_free->volume.mi.m_floats[0] = fminf(v27->volume.mi.m_floats[0], v29->volume.mi.m_floats[0]);
      m_free->volume.mx.m_floats[0] = fmaxf(v27->volume.mx.m_floats[0], v29->volume.mx.m_floats[0]);
      m_free->volume.mi.m_floats[1] = fminf(v27->volume.mi.m_floats[1], v29->volume.mi.m_floats[1]);
      m_free->volume.mx.m_floats[1] = fmaxf(v27->volume.mx.m_floats[1], v29->volume.mx.m_floats[1]);
      m_free->volume.mi.m_floats[2] = fminf(v27->volume.mi.m_floats[2], v29->volume.mi.m_floats[2]);
      m_free->volume.mx.m_floats[2] = fmaxf(v27->volume.mx.m_floats[2], v29->volume.mx.m_floats[2]);
      m_free->childs[0] = v27;
      m_free->childs[1] = v29;
      v27->parent = m_free;
      v29->parent = m_free;
      leaves->m_data[v12] = m_free;
      v31 = leaves->m_size;
      m_size = v31 - 1;
      v32 = leaves->m_data;
      v33 = v32[v28];
      v32[v28] = v32[v31 - 1];
      leaves->m_data[v31 - 1] = v33;
      leaves->m_size = v31 - 1;
    }
    while ( v31 > 2 );
  }
}


// Address: 0x1d6d5d0 | Name: _ZN6btDbvt15optimizeTopDownEi
void __fastcall btDbvt::optimizeTopDown(btDbvt *this, int bu_treshold)
{
  btDbvtNode *m_root; // rsi
  __int64 m_leaves; // r15
  tNodeArray leaves; // [rsp+8h] [rbp-40h] BYREF

  m_root = this->m_root;
  if ( this->m_root )
  {
    leaves.m_ownsMemory = 1;
    leaves.m_data = 0;
    *(_QWORD *)&leaves.m_size = 0;
    m_leaves = this->m_leaves;
    if ( m_leaves > 0 )
    {
      ++gNumAlignedAllocs;
      leaves.m_ownsMemory = 1;
      leaves.m_data = (btDbvtNode **)sAlignedAllocFunc(8 * m_leaves, 16);
      leaves.m_capacity = m_leaves;
      m_root = this->m_root;
    }
    fetchleaves(this, m_root, &leaves, -1);
    this->m_root = topdown(this, &leaves, bu_treshold);
    if ( leaves.m_data )
    {
      if ( leaves.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(leaves.m_data);
      }
    }
  }
}


// Address: 0x1d6d7a0 | Name: _ZL7topdownP6btDbvtR20btAlignedObjectArrayIP10btDbvtNodeEi
btDbvtNode *__fastcall topdown(btDbvt *pdbvt, tNodeArray *leaves, int bu_treshold)
{
  __int64 m_size; // rax
  btDbvtNode **m_data; // rsi
  btDbvtNode *v8; // rcx
  float v9; // xmm4_4
  __m128 v10; // xmm14
  float v11; // xmm15_4
  __m128 v12; // xmm13
  __int64 i; // rcx
  btDbvtNode *v14; // rdx
  float v15; // xmm8_4
  __m128 v16; // xmm9
  int v17; // ecx
  float v18; // xmm10_4
  __m128 v19; // xmm12
  float v20; // xmm11_4
  __m128 v21; // xmm2
  float v22; // xmm5_4
  __m128 v23; // xmm4
  __int64 j; // rdi
  btDbvtNode *v25; // rdx
  float v26; // xmm1_4
  __m128 v27; // xmm7
  __m128 v28; // xmm3
  float v29; // xmm0_4
  __m128 v30; // xmm3
  __m128 v31; // xmm7
  _BOOL8 v32; // rdx
  int v33; // edx
  btScalar v34; // xmm4_4
  _BOOL8 v35; // rcx
  btDbvtNode *m_free; // rbx
  int v38; // esi
  int v39; // esi
  __int64 v40; // r15
  __int64 v41; // rbx
  btDbvtNode **v42; // r11
  btDbvtNode **v43; // r9
  int v44; // ebx
  btDbvtNode **v45; // rax
  __int64 v46; // r14
  btDbvtNode **v47; // rbp
  btDbvtNode **v48; // rbx
  btDbvtNode **v49; // rax
  btDbvtNode **v50; // r12
  __int64 v51; // rax
  __m128 v52; // xmm9
  unsigned __int64 v53; // rcx
  btDbvtNode **v54; // r14
  __int64 v55; // rdx
  unsigned __int64 v56; // rsi
  __int64 v57; // rdi
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int128 v61; // xmm1
  __int128 *v62; // rsi
  __int64 v63; // rdx
  __int128 v64; // xmm1
  __int64 v65; // rbx
  btDbvtNode **v66; // r14
  btDbvtNode **v67; // rbp
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // rsi
  __int64 v72; // rdi
  __int64 v73; // rcx
  btDbvtNode **v74; // rcx
  __int64 v75; // rdx
  tNodeArray *v76; // r13
  __int64 v77; // rdx
  const btVector3 *v78; // rsi
  btScalar *v79; // rdi
  btDbvtNode **v80; // rbp
  __m128 v81; // xmm5
  btDbvtNode **v82; // r8
  btDbvtNode **v83; // rbx
  __int64 v84; // r15
  float *m_floats; // rax
  __m128 v86; // xmm1
  int v87; // r10d
  btDbvtNode **v88; // r13
  btDbvtNode **v89; // rbx
  int v90; // r14d
  int v91; // r10d
  btDbvtNode **v92; // r13
  btDbvtNode **v93; // r12
  btDbvtNode **v94; // rax
  unsigned __int64 v95; // rcx
  unsigned __int64 v96; // rdx
  __int64 v97; // rsi
  unsigned __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rsi
  __int64 v102; // rax
  unsigned __int64 v103; // rcx
  unsigned __int64 v104; // rdx
  __int64 v105; // rsi
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rsi
  __int64 v110; // rdx
  __int64 v111; // rsi
  btDbvtNode **v112; // r9
  __int64 v113; // rdx
  int v114; // r8d
  __int64 v115; // rsi
  __int64 v116; // rdi
  __int128 v117; // xmm1
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  __int128 v120; // xmm1
  __int64 v121; // rdi
  __int64 v122; // rsi
  __int64 v123; // rdx
  __int64 v124; // rbx
  __int128 v125; // xmm1
  int v126; // r14d
  btDbvtNode **v127; // rbx
  void *v128; // rdi
  __int64 v129; // rdi
  __int128 v130; // xmm1
  __int128 v131; // xmm1
  __int128 v132; // xmm1
  __int128 v133; // xmm1
  __int64 v134; // rdi
  __int64 v135; // rsi
  __int64 v136; // rdx
  __int64 v137; // rbx
  __int128 v138; // xmm1
  tNodeArray *v139; // rbp
  btDbvtNode **v140; // r13
  int v141; // eax
  int v142; // ebx
  btDbvtNode **v143; // rax
  tNodeArray *v144; // rsi
  __int64 v145; // rdi
  __int64 v146; // r13
  btDbvtNode **v147; // rdx
  __int64 v148; // rbp
  int *v149; // r12
  int v150; // eax
  int v151; // r14d
  _QWORD *v152; // rbx
  void **v153; // r15
  __int64 v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // rcx
  void *v157; // rdi
  bool *v158; // rdx
  btDbvt *v159; // rbp
  int v160; // r14d
  btDbvtNode *v161; // rax
  float v162; // [rsp+Ch] [rbp-14Ch]
  float v163; // [rsp+10h] [rbp-148h]
  float v164; // [rsp+14h] [rbp-144h]
  tNodeArray *v165; // [rsp+18h] [rbp-140h]
  tNodeArray v166; // [rsp+20h] [rbp-138h] BYREF
  tNodeArray v167; // [rsp+40h] [rbp-118h] BYREF
  void *ptr; // [rsp+68h] [rbp-F0h]
  __m128 v169; // [rsp+70h] [rbp-E8h]
  __m128 v170; // [rsp+80h] [rbp-D8h]
  btDbvtNode **v171; // [rsp+98h] [rbp-C0h]
  int v172; // [rsp+A4h] [rbp-B4h]
  bool *v173; // [rsp+A8h] [rbp-B0h]
  __int128 v174; // [rsp+B0h] [rbp-A8h]
  int v175[4]; // [rsp+C0h] [rbp-98h]
  btDbvtNode **v176; // [rsp+D0h] [rbp-88h]
  btDbvtNode **v177; // [rsp+D8h] [rbp-80h]
  btScalar v178; // [rsp+E4h] [rbp-74h]
  btScalar v179; // [rsp+E8h] [rbp-70h]
  int v180; // [rsp+ECh] [rbp-6Ch]
  __m128 v181; // [rsp+F0h] [rbp-68h]
  btScalar *v182; // [rsp+100h] [rbp-58h]
  const btVector3 *v183; // [rsp+108h] [rbp-50h]
  __int64 v184; // [rsp+110h] [rbp-48h]
  unsigned __int64 v185; // [rsp+118h] [rbp-40h]
  btDbvt *v186; // [rsp+120h] [rbp-38h]

  if ( !(_BYTE)byte_2AAF040 && __cxa_guard_acquire(&byte_2AAF040) )
  {
    dword_2AAF010[0].m_floats[0] = 1.0;
    xmmword_2AAF014 = 0;
    dword_2AAF024 = 1065353216;
    xmmword_2AAF028 = 0;
    qword_2AAF038 = 1065353216;
    __cxa_guard_release(&byte_2AAF040);
  }
  m_size = (unsigned int)leaves->m_size;
  if ( (int)m_size < 2 )
    return *leaves->m_data;
  if ( (int)m_size <= bu_treshold )
  {
    bottomup(pdbvt, leaves);
    return *leaves->m_data;
  }
  m_data = leaves->m_data;
  v8 = *m_data;
  v9 = (*m_data)->volume.mi.m_floats[1];
  v10 = _mm_unpacklo_ps(
          (__m128)LODWORD((*m_data)->volume.mi.m_floats[0]),
          (__m128)LODWORD((*m_data)->volume.mi.m_floats[2]));
  v178 = (*m_data)->volume.mi.m_floats[3];
  v11 = v8->volume.mx.m_floats[1];
  v12 = _mm_unpacklo_ps((__m128)LODWORD(v8->volume.mx.m_floats[0]), (__m128)LODWORD(v8->volume.mx.m_floats[2]));
  v179 = v8->volume.mx.m_floats[3];
  for ( i = 1; i != m_size; ++i )
  {
    v14 = m_data[i];
    v9 = fminf(v9, v14->volume.mi.m_floats[1]);
    v11 = fmaxf(v11, v14->volume.mx.m_floats[1]);
    v10 = _mm_min_ps(
            v10,
            _mm_unpacklo_ps((__m128)LODWORD(v14->volume.mi.m_floats[0]), (__m128)LODWORD(v14->volume.mi.m_floats[2])));
    v12 = _mm_max_ps(
            v12,
            _mm_unpacklo_ps((__m128)LODWORD(v14->volume.mx.m_floats[0]), (__m128)LODWORD(v14->volume.mx.m_floats[2])));
  }
  v15 = (float)(v9 + v11) * 0.5;
  v166.m_ownsMemory = 1;
  v166.m_data = 0;
  *(_QWORD *)&v166.m_size = 0;
  v167.m_ownsMemory = 1;
  v167.m_data = 0;
  *(_QWORD *)&v167.m_size = 0;
  v16 = _mm_mul_ps(_mm_add_ps(v10, v12), *(__m128 *)&stru_3EB1B0.x);
  v174 = 0;
  *(_QWORD *)v175 = 0;
  v17 = -1;
  v162 = v9;
  v164 = v15;
  v181 = v16;
  v18 = *(float *)&xmmword_2AAF014;
  v19 = _mm_unpacklo_ps((__m128)LODWORD(dword_2AAF010[0].m_floats[0]), (__m128)DWORD1(xmmword_2AAF014));
  v20 = *(float *)&dword_2AAF024;
  v21 = _mm_unpacklo_ps((__m128)HIDWORD(xmmword_2AAF014), (__m128)(unsigned int)xmmword_2AAF028);
  v22 = *((float *)&xmmword_2AAF028 + 3);
  v23 = _mm_unpacklo_ps((__m128)DWORD2(xmmword_2AAF028), (__m128)(unsigned int)qword_2AAF038);
  for ( j = 0; j != m_size; ++j )
  {
    v25 = m_data[j];
    v26 = (float)((float)(v25->volume.mi.m_floats[1] + v25->volume.mx.m_floats[1]) * 0.5) - v15;
    v27 = _mm_sub_ps(
            _mm_mul_ps(
              _mm_add_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(v25->volume.mx.m_floats[0]),
                  (__m128)LODWORD(v25->volume.mx.m_floats[2])),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(v25->volume.mi.m_floats[0]),
                  (__m128)LODWORD(v25->volume.mi.m_floats[2]))),
              *(__m128 *)&stru_3EB1B0.x),
            v16);
    v28 = _mm_mul_ps(v27, v19);
    v29 = (float)(v26 * v18) + v28.m128_f32[0];
    v28.m128_f32[0] = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
    ++v175[((float)(v28.m128_f32[0] + v29) > 0.0) - 4];
    v30 = _mm_mul_ps(v27, v21);
    v30.m128_f32[0] = _mm_shuffle_ps(v30, v30, 229).m128_f32[0] + (float)((float)(v26 * v20) + v30.m128_f32[0]);
    ++v175[(v30.m128_f32[0] > 0.0) - 2];
    v31 = _mm_mul_ps(v27, v23);
    v32 = (float)(_mm_shuffle_ps(v31, v31, 229).m128_f32[0] + (float)((float)(v26 * v22) + v31.m128_f32[0])) > 0.0;
    ++v175[v32];
  }
  if ( (int)v174 <= 0 )
  {
    v33 = m_size;
    v34 = v162;
  }
  else
  {
    v33 = m_size;
    v34 = v162;
    if ( SDWORD1(v174) > 0 )
    {
      v33 = (int)fabs((float)(v174 - DWORD1(v174)));
      v35 = (int)m_size > v33;
      if ( (int)m_size <= v33 )
        v33 = m_size;
      v17 = v35 - 1;
    }
  }
  if ( SDWORD2(v174) > 0 && SHIDWORD(v174) > 0 )
  {
    v38 = (int)fabs((float)(DWORD2(v174) - HIDWORD(v174)));
    if ( v33 > v38 )
    {
      v17 = 1;
      v33 = v38;
    }
  }
  v165 = leaves;
  v170 = v12;
  v169 = v10;
  v163 = v11;
  v172 = bu_treshold;
  v186 = pdbvt;
  if ( v175[0] > 0 && v175[1] > 0 && (v39 = 2, v33 > (int)fabs((float)(v175[0] - v175[1]))) || (v39 = v17, v17 >= 0) )
  {
    v40 = v39;
    v41 = v175[2 * v39 - 4];
    if ( v41 <= 0 )
    {
      v42 = 0;
      v43 = 0;
    }
    else
    {
      ++gNumAlignedAllocs;
      v42 = (btDbvtNode **)sAlignedAllocFunc(8 * v41, 16);
      v166.m_ownsMemory = 1;
      v166.m_data = v42;
      v166.m_capacity = v41;
      v43 = v42;
      v12 = v170;
      v10 = v169;
      v34 = v162;
    }
    v46 = v175[2 * v39 - 3];
    if ( v46 <= 0 )
    {
      v50 = 0;
      v54 = 0;
      v52 = v181;
      goto LABEL_46;
    }
    v47 = v43;
    ++gNumAlignedAllocs;
    v48 = v42;
    v49 = (btDbvtNode **)sAlignedAllocFunc(8 * v46, 16);
    v42 = v48;
    v50 = v49;
    v51 = v167.m_size;
    v12 = v170;
    v10 = v169;
    v34 = v162;
    v52 = v181;
    v43 = v47;
    if ( v167.m_size <= 0 )
      goto LABEL_45;
    if ( v167.m_size < 4u )
    {
      v53 = 0;
      goto LABEL_44;
    }
    v53 = v167.m_size & 0xFFFFFFFFFFFFFFFCLL;
    v55 = ((unsigned __int8)((v53 - 4) >> 2) + 1) & 3;
    if ( v53 - 4 >= 0xC )
    {
      v57 = v55 - ((((v167.m_size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v56 = 0;
      do
      {
        v58 = *(_OWORD *)&word_10[4 * v56];
        *(_OWORD *)&v50[v56] = *(_OWORD *)(8 * v56);
        *(_OWORD *)&v50[v56 + 2] = v58;
        v59 = *(_OWORD *)&inputbuff.encodingTable[v56 / 2].bitLength;
        *(_OWORD *)&v50[v56 + 4] = *(_OWORD *)&(&inputbuff.root)[v56];
        *(_OWORD *)&v50[v56 + 6] = v59;
        v60 = *(_OWORD *)&inputbuff.encodingTable[v56 / 2 + 2].bitLength;
        *(_OWORD *)&v50[v56 + 8] = *(_OWORD *)&inputbuff.encodingTable[v56 / 2 + 1].bitLength;
        *(_OWORD *)&v50[v56 + 10] = v60;
        v61 = *(_OWORD *)&inputbuff.encodingTable[v56 / 2 + 4].bitLength;
        *(_OWORD *)&v50[v56 + 12] = *(_OWORD *)&inputbuff.encodingTable[v56 / 2 + 3].bitLength;
        *(_OWORD *)&v50[v56 + 14] = v61;
        v56 += 16LL;
        v57 += 4;
      }
      while ( v57 );
      if ( (((unsigned __int8)(((v51 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_43:
        while ( v51 != v53 )
        {
LABEL_44:
          v50[v53] = *(btDbvtNode **)(8 * v53);
          ++v53;
        }
LABEL_45:
        v167.m_ownsMemory = 1;
        v167.m_data = v50;
        v167.m_capacity = v46;
        v54 = v50;
LABEL_46:
        v166.m_size = 0;
        v65 = v167.m_size;
        if ( v167.m_size >= 0LL )
          goto LABEL_63;
        if ( v167.m_capacity < 0 )
        {
          if ( v54 )
          {
            v66 = v43;
            ++gNumAlignedFree;
            v67 = v42;
            sAlignedFreeFunc(v50);
            v42 = v67;
            v167.m_data = 0;
            v12 = v170;
            v10 = v169;
            v34 = v162;
            v52 = v181;
            v43 = v66;
          }
          v167.m_ownsMemory = 1;
          v167.m_data = 0;
          v167.m_capacity = 0;
          v50 = 0;
          v54 = 0;
        }
        v68 = -(__int64)v167.m_size;
        if ( v68 < 4 )
          goto LABEL_62;
        v69 = v68 & 0xFFFFFFFFFFFFFFFCLL;
        v70 = ((unsigned __int8)(((v68 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v68 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v72 = (__int64)&v54[v167.m_size + 14];
          v73 = v70 - ((((v68 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v71 = 0;
          do
          {
            *(_OWORD *)(&v54[v65] + v71) = 0;
            *(_OWORD *)(v72 + 8 * v71 - 96) = 0;
            *(_OWORD *)(v72 + 8 * v71 - 80) = 0;
            *(_OWORD *)(v72 + 8 * v71 - 64) = 0;
            *(_OWORD *)(v72 + 8 * v71 - 48) = 0;
            *(_OWORD *)(v72 + 8 * v71 - 32) = 0;
            *(_OWORD *)(v72 + 8 * v71 - 16) = 0;
            *(_OWORD *)(v72 + 8 * v71) = 0;
            v71 += 16;
            v73 += 4;
          }
          while ( v73 );
          if ( (((unsigned __int8)(((v68 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_60;
        }
        else
        {
          v71 = 0;
          if ( (((unsigned __int8)(((v68 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_60:
            if ( v69 == v68 )
              goto LABEL_63;
            v65 += v69;
            do
LABEL_62:
              v54[v65++] = 0;
            while ( v65 );
LABEL_63:
            v167.m_size = 0;
            v76 = v165;
            v77 = (unsigned int)v165->m_size;
            if ( (int)v77 > 0 )
            {
              v78 = &dword_2AAF010[v40];
              v79 = &v78->m_floats[1];
              v80 = 0;
              v81 = *(__m128 *)&stru_3EB1B0.x;
              ptr = v42;
              v173 = (bool *)v42;
              v82 = v50;
              v185 = (unsigned __int64)v50;
              v83 = 0;
              v84 = 0;
              v184 = v77;
              v183 = v78;
              v182 = &v78->m_floats[1];
              while ( 1 )
              {
                m_floats = v76->m_data[v84]->volume.mi.m_floats;
                v86 = _mm_mul_ps(
                        _mm_unpacklo_ps((__m128)LODWORD(v78->m_floats[0]), (__m128)*((unsigned int *)v79 + 1)),
                        _mm_sub_ps(
                          _mm_mul_ps(
                            _mm_add_ps(
                              _mm_unpacklo_ps(
                                (__m128)*((unsigned int *)m_floats + 4),
                                (__m128)*((unsigned int *)m_floats + 6)),
                              _mm_unpacklo_ps(
                                (__m128)*(unsigned int *)m_floats,
                                (__m128)*((unsigned int *)m_floats + 2))),
                            v81),
                          v52));
                if ( (float)(_mm_shuffle_ps(v86, v86, 229).m128_f32[0]
                           + (float)((float)((float)((float)((float)(m_floats[1] + m_floats[5]) * 0.5) - v15) * *v79)
                                   + v86.m128_f32[0])) >= 0.0 )
                {
                  if ( (_DWORD)v83 != v167.m_capacity )
                    goto LABEL_129;
                  v171 = v76->m_data;
                  v91 = 2 * (_DWORD)v83;
                  if ( !(_DWORD)v83 )
                    v91 = 1;
                  if ( (int)v83 >= v91 )
                    goto LABEL_129;
                  v176 = v80;
                  v177 = v43;
                  v180 = v91;
                  if ( v91 )
                  {
                    v92 = v82;
                    ++gNumAlignedAllocs;
                    v93 = v42;
                    v94 = (btDbvtNode **)sAlignedAllocFunc(8LL * v91, 16);
                    v42 = v93;
                    v50 = v94;
                    v12 = v170;
                    v10 = v169;
                    v11 = v163;
                    v34 = v162;
                    v81 = *(__m128 *)&stru_3EB1B0.x;
                    v82 = v92;
                    v76 = v165;
                    if ( (int)v83 <= 0 )
                      goto LABEL_126;
                  }
                  else
                  {
                    v50 = 0;
                    if ( (int)v83 <= 0 )
                      goto LABEL_126;
                  }
                  v102 = (int)v83;
                  if ( (unsigned int)v83 < 4 || v50 < &v54[(int)v83] && v185 < (unsigned __int64)&v50[(int)v83] )
                  {
                    v103 = 0;
LABEL_97:
                    v104 = v102 + ~v103;
                    if ( (((_BYTE)v83 - (_BYTE)v103) & 7) != 0 )
                    {
                      v105 = -(__int64)(((_BYTE)v83 - (_BYTE)v103) & 7);
                      do
                      {
                        v50[v103] = v54[v103];
                        ++v103;
                        ++v105;
                      }
                      while ( v105 );
                    }
                    if ( v104 >= 7 )
                    {
                      v106 = v102 - v103;
                      v107 = (__int64)&v54[v103 + 7];
                      v108 = (__int64)&v50[v103 + 7];
                      v109 = 0;
                      do
                      {
                        *(_QWORD *)(v108 + 8 * v109 - 56) = *(_QWORD *)(v107 + 8 * v109 - 56);
                        *(_QWORD *)(v108 + 8 * v109 - 48) = *(_QWORD *)(v107 + 8 * v109 - 48);
                        *(_QWORD *)(v108 + 8 * v109 - 40) = *(_QWORD *)(v107 + 8 * v109 - 40);
                        *(_QWORD *)(v108 + 8 * v109 - 32) = *(_QWORD *)(v107 + 8 * v109 - 32);
                        *(_QWORD *)(v108 + 8 * v109 - 24) = *(_QWORD *)(v107 + 8 * v109 - 24);
                        *(_QWORD *)(v108 + 8 * v109 - 16) = *(_QWORD *)(v107 + 8 * v109 - 16);
                        *(_QWORD *)(v108 + 8 * v109 - 8) = *(_QWORD *)(v107 + 8 * v109 - 8);
                        *(_QWORD *)(v108 + 8 * v109) = *(_QWORD *)(v107 + 8 * v109);
                        v109 += 8;
                      }
                      while ( v106 != v109 );
                    }
LABEL_126:
                    if ( v54 )
                    {
                      v139 = v76;
                      ++gNumAlignedFree;
                      v140 = v42;
                      sAlignedFreeFunc(v82);
                      v42 = v140;
                      v167.m_data = 0;
                      v12 = v170;
                      v10 = v169;
                      v11 = v163;
                      v34 = v162;
                      v81 = *(__m128 *)&stru_3EB1B0.x;
                      v76 = v139;
                    }
                    v167.m_ownsMemory = 1;
                    v167.m_data = v50;
                    v167.m_capacity = v180;
                    m_floats = v171[v84]->volume.mi.m_floats;
                    v54 = v50;
                    v15 = v164;
                    v52 = v181;
                    v43 = v177;
                    v77 = v184;
                    v78 = v183;
                    v79 = v182;
                    v80 = v176;
LABEL_129:
                    v54[(int)v83] = (btDbvtNode *)m_floats;
                    v83 = (btDbvtNode **)(unsigned int)((_DWORD)v83 + 1);
                    v167.m_size = (int)v83;
                    v82 = v50;
                    v185 = (unsigned __int64)v50;
                    goto LABEL_130;
                  }
                  v112 = v82;
                  v103 = (int)v83 & 0xFFFFFFFFFFFFFFFCLL;
                  v113 = ((unsigned __int8)((v103 - 4) >> 2) + 1) & 3;
                  v114 = (int)v83;
                  if ( v103 - 4 >= 0xC )
                  {
                    v129 = v113 - (((((int)v83 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
                    v115 = 0;
                    do
                    {
                      v130 = *(_OWORD *)&v54[v115 + 2];
                      *(_OWORD *)&v50[v115] = *(_OWORD *)&v54[v115];
                      *(_OWORD *)&v50[v115 + 2] = v130;
                      v131 = *(_OWORD *)&v54[v115 + 6];
                      *(_OWORD *)&v50[v115 + 4] = *(_OWORD *)&v54[v115 + 4];
                      *(_OWORD *)&v50[v115 + 6] = v131;
                      v132 = *(_OWORD *)&v54[v115 + 10];
                      *(_OWORD *)&v50[v115 + 8] = *(_OWORD *)&v54[v115 + 8];
                      *(_OWORD *)&v50[v115 + 10] = v132;
                      v133 = *(_OWORD *)&v54[v115 + 14];
                      *(_OWORD *)&v50[v115 + 12] = *(_OWORD *)&v54[v115 + 12];
                      *(_OWORD *)&v50[v115 + 14] = v133;
                      v115 += 16;
                      v129 += 4;
                    }
                    while ( v129 );
                    if ( (((unsigned __int8)((((int)v83 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
                      goto LABEL_123;
                  }
                  else
                  {
                    v115 = 0;
                    if ( (((unsigned __int8)((((int)v83 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                      goto LABEL_125;
LABEL_123:
                    v134 = (__int64)&v54[v115 + 2];
                    v135 = (__int64)&v50[v115 + 2];
                    v136 = 32 * v113;
                    v137 = 0;
                    do
                    {
                      v138 = *(_OWORD *)(v134 + v137);
                      *(_OWORD *)(v135 + v137 - 16) = *(_OWORD *)(v134 + v137 - 16);
                      *(_OWORD *)(v135 + v137) = v138;
                      v137 += 32;
                    }
                    while ( v136 != v137 );
                  }
LABEL_125:
                  v76 = v165;
                  LODWORD(v83) = v114;
                  v82 = v112;
                  if ( v103 == v102 )
                    goto LABEL_126;
                  goto LABEL_97;
                }
                if ( (_DWORD)v80 == v166.m_capacity )
                {
                  v171 = v76->m_data;
                  v87 = 2 * (_DWORD)v80;
                  if ( !(_DWORD)v80 )
                    v87 = 1;
                  if ( (int)v80 < v87 )
                    break;
                }
LABEL_119:
                v43[(int)v80] = (btDbvtNode *)m_floats;
                v80 = (btDbvtNode **)(unsigned int)((_DWORD)v80 + 1);
                v166.m_size = (int)v80;
                ptr = v42;
                v173 = (bool *)v42;
LABEL_130:
                if ( ++v84 == v77 )
                  goto LABEL_163;
              }
              v176 = v54;
              v177 = v83;
              if ( v87 )
              {
                v88 = v82;
                v89 = v43;
                v90 = v87;
                ++gNumAlignedAllocs;
                v42 = (btDbvtNode **)sAlignedAllocFunc(8LL * v87, 16);
                v12 = v170;
                v10 = v169;
                v11 = v163;
                v34 = v162;
                v15 = v164;
                v52 = v181;
                v43 = v89;
                v81 = *(__m128 *)&stru_3EB1B0.x;
                v82 = v88;
                v76 = v165;
                v87 = v90;
                if ( (int)v80 <= 0 )
                  goto LABEL_116;
              }
              else
              {
                v42 = 0;
                if ( (int)v80 <= 0 )
                  goto LABEL_116;
              }
              if ( (unsigned int)v80 < 4 || v42 < &v43[(int)v80] && v173 < (bool *)&v42[(int)v80] )
              {
                v95 = 0;
LABEL_85:
                v96 = (int)v80 + ~v95;
                if ( (((_BYTE)v80 - (_BYTE)v95) & 7) != 0 )
                {
                  v97 = -(__int64)(((_BYTE)v80 - (_BYTE)v95) & 7);
                  do
                  {
                    v42[v95] = v43[v95];
                    ++v95;
                    ++v97;
                  }
                  while ( v97 );
                }
                if ( v96 >= 7 )
                {
                  v98 = (int)v80 - v95;
                  v99 = (__int64)&v43[v95 + 7];
                  v100 = (__int64)&v42[v95 + 7];
                  v101 = 0;
                  do
                  {
                    *(_QWORD *)(v100 + 8 * v101 - 56) = *(_QWORD *)(v99 + 8 * v101 - 56);
                    *(_QWORD *)(v100 + 8 * v101 - 48) = *(_QWORD *)(v99 + 8 * v101 - 48);
                    *(_QWORD *)(v100 + 8 * v101 - 40) = *(_QWORD *)(v99 + 8 * v101 - 40);
                    *(_QWORD *)(v100 + 8 * v101 - 32) = *(_QWORD *)(v99 + 8 * v101 - 32);
                    *(_QWORD *)(v100 + 8 * v101 - 24) = *(_QWORD *)(v99 + 8 * v101 - 24);
                    *(_QWORD *)(v100 + 8 * v101 - 16) = *(_QWORD *)(v99 + 8 * v101 - 16);
                    *(_QWORD *)(v100 + 8 * v101 - 8) = *(_QWORD *)(v99 + 8 * v101 - 8);
                    *(_QWORD *)(v100 + 8 * v101) = *(_QWORD *)(v99 + 8 * v101);
                    v101 += 8;
                  }
                  while ( v98 != v101 );
                }
                goto LABEL_116;
              }
              v95 = (int)v80 & 0xFFFFFFFFFFFFFFFCLL;
              v110 = ((unsigned __int8)((v95 - 4) >> 2) + 1) & 3;
              if ( v95 - 4 >= 0xC )
              {
                v116 = v110 - (((((int)v80 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
                v111 = 0;
                do
                {
                  v117 = *(_OWORD *)&v43[v111 + 2];
                  *(_OWORD *)&v42[v111] = *(_OWORD *)&v43[v111];
                  *(_OWORD *)&v42[v111 + 2] = v117;
                  v118 = *(_OWORD *)&v43[v111 + 6];
                  *(_OWORD *)&v42[v111 + 4] = *(_OWORD *)&v43[v111 + 4];
                  *(_OWORD *)&v42[v111 + 6] = v118;
                  v119 = *(_OWORD *)&v43[v111 + 10];
                  *(_OWORD *)&v42[v111 + 8] = *(_OWORD *)&v43[v111 + 8];
                  *(_OWORD *)&v42[v111 + 10] = v119;
                  v120 = *(_OWORD *)&v43[v111 + 14];
                  *(_OWORD *)&v42[v111 + 12] = *(_OWORD *)&v43[v111 + 12];
                  *(_OWORD *)&v42[v111 + 14] = v120;
                  v111 += 16;
                  v116 += 4;
                }
                while ( v116 );
                if ( (((unsigned __int8)((((int)v80 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                {
LABEL_115:
                  v76 = v165;
                  if ( v95 != (int)v80 )
                    goto LABEL_85;
LABEL_116:
                  if ( v43 )
                  {
                    v126 = v87;
                    v127 = v82;
                    ++gNumAlignedFree;
                    v128 = ptr;
                    ptr = v42;
                    sAlignedFreeFunc(v128);
                    v42 = (btDbvtNode **)ptr;
                    v166.m_data = 0;
                    v12 = v170;
                    v10 = v169;
                    v11 = v163;
                    v34 = v162;
                    v15 = v164;
                    v52 = v181;
                    v81 = *(__m128 *)&stru_3EB1B0.x;
                    v82 = v127;
                    v87 = v126;
                  }
                  v166.m_ownsMemory = 1;
                  v166.m_data = v42;
                  v166.m_capacity = v87;
                  m_floats = v171[v84]->volume.mi.m_floats;
                  v43 = v42;
                  v77 = v184;
                  v78 = v183;
                  v79 = v182;
                  v83 = v177;
                  v54 = v176;
                  goto LABEL_119;
                }
              }
              else
              {
                v111 = 0;
                if ( (((unsigned __int8)((((int)v80 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                  goto LABEL_115;
              }
              v121 = (__int64)&v43[v111 + 2];
              v122 = (__int64)&v42[v111 + 2];
              v123 = 32 * v110;
              v124 = 0;
              do
              {
                v125 = *(_OWORD *)(v121 + v124);
                *(_OWORD *)(v122 + v124 - 16) = *(_OWORD *)(v121 + v124 - 16);
                *(_OWORD *)(v122 + v124) = v125;
                v124 += 32;
              }
              while ( v123 != v124 );
              goto LABEL_115;
            }
            goto LABEL_163;
          }
        }
        v74 = &v54[v71 + 2] + v65;
        v75 = -v70;
        do
        {
          *((_OWORD *)v74 - 1) = 0;
          *(_OWORD *)v74 = 0;
          v74 += 4;
          ++v75;
        }
        while ( v75 );
        goto LABEL_60;
      }
    }
    else
    {
      v56 = 0;
      if ( (((unsigned __int8)(((v167.m_size & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_43;
    }
    v62 = (__int128 *)(8 * v56 + 16);
    v63 = -v55;
    do
    {
      v64 = *v62;
      *(__int128 *)((char *)v62 + (_QWORD)v50 - 16) = *(v62 - 1);
      *(__int128 *)((char *)v62 + (_QWORD)v50) = v64;
      v62 += 2;
      ++v63;
    }
    while ( v63 );
    goto LABEL_43;
  }
  v44 = (int)m_size / 2 + 1;
  if ( (int)m_size / 2 == -1 )
  {
    v45 = 0;
  }
  else
  {
    ++gNumAlignedAllocs;
    v45 = (btDbvtNode **)sAlignedAllocFunc(8LL * v44, 16);
    v12 = v170;
    v10 = v169;
    v34 = v162;
  }
  v166.m_ownsMemory = 1;
  v166.m_data = v45;
  v166.m_capacity = v44;
  v141 = v165->m_size;
  v142 = v141 / 2;
  if ( v141 / 2 <= 0 )
  {
    v144 = v165;
    if ( v141 > 0 )
    {
LABEL_140:
      v145 = v141;
      v146 = 0;
      ptr = (void *)v141;
      do
      {
        v147 = v144->m_data;
        v148 = 32 * (v146 & 1);
        v149 = (int *)((char *)&v166.m_size + v148);
        v150 = *(int *)((char *)&v166.m_size + v148);
        if ( v150 != *(int *)((char *)&v166.m_capacity + v148) )
          goto LABEL_162;
        v151 = 2 * v150;
        if ( !v150 )
          v151 = 1;
        if ( v150 >= v151 )
          goto LABEL_162;
        v171 = v144->m_data;
        if ( v151 )
        {
          ++gNumAlignedAllocs;
          v152 = sAlignedAllocFunc(8LL * v151, 16);
          v150 = *v149;
          v12 = v170;
          v10 = v169;
          v11 = v163;
          v34 = v162;
        }
        else
        {
          v152 = 0;
        }
        v153 = (void **)((char *)&v166.m_data + v148);
        if ( v150 > 0 )
        {
          v154 = v150 & 3;
          if ( (unsigned __int64)(v150 - 1LL) >= 3 )
          {
            v155 = 0;
            do
            {
              v152[v155] = *((_QWORD *)*v153 + v155);
              v152[v155 + 1] = *((_QWORD *)*v153 + v155 + 1);
              v152[v155 + 2] = *((_QWORD *)*v153 + v155 + 2);
              v152[v155 + 3] = *((_QWORD *)*v153 + v155 + 3);
              v155 += 4;
            }
            while ( v150 - v154 != v155 );
            if ( (v150 & 3) == 0 )
              goto LABEL_157;
LABEL_155:
            v156 = -v154;
            do
            {
              v152[v155] = *((_QWORD *)*v153 + v155);
              ++v155;
              ++v156;
            }
            while ( v156 );
            goto LABEL_157;
          }
          v155 = 0;
          if ( (v150 & 3) != 0 )
            goto LABEL_155;
        }
LABEL_157:
        v157 = *v153;
        v158 = &v166.m_ownsMemory + v148;
        if ( *v153 )
        {
          if ( *v158 )
          {
            v173 = &v166.m_ownsMemory + v148;
            ++gNumAlignedFree;
            sAlignedFreeFunc(v157);
            v150 = *v149;
            v12 = v170;
            v10 = v169;
            v11 = v163;
            v34 = v162;
            v158 = v173;
          }
          *v153 = 0;
        }
        *v158 = 1;
        *v153 = v152;
        *(&v166.m_capacity + 8 * (v146 & 1)) = v151;
        v144 = v165;
        v145 = (__int64)ptr;
        v147 = v171;
LABEL_162:
        *(_QWORD *)(*((_QWORD *)&v166.m_data + 4 * (v146 & 1)) + 8LL * v150) = v147[v146];
        *v149 = v150 + 1;
        ++v146;
      }
      while ( v146 < v145 );
    }
  }
  else
  {
    if ( (unsigned int)(v141 + 1) >= 3 )
    {
      ++gNumAlignedAllocs;
      v143 = (btDbvtNode **)sAlignedAllocFunc(8LL * v142, 16);
      v12 = v170;
      v10 = v169;
      v34 = v162;
    }
    else
    {
      v143 = 0;
    }
    v167.m_ownsMemory = 1;
    v167.m_data = v143;
    v167.m_capacity = v142;
    v144 = v165;
    v141 = v165->m_size;
    if ( v141 > 0 )
      goto LABEL_140;
  }
LABEL_163:
  v159 = v186;
  m_free = v186->m_free;
  if ( m_free )
  {
    v186->m_free = 0;
    v160 = v172;
  }
  else
  {
    ++gNumAlignedAllocs;
    v161 = (btDbvtNode *)sAlignedAllocFunc(0x38u, 16);
    v160 = v172;
    m_free = v161;
    *(_OWORD *)&v161->parent = 0;
    v161->volume.mx = 0;
    v161->volume.mi = 0;
    v161->childs[1] = 0;
    v12 = v170;
    v10 = v169;
    v11 = v163;
    v34 = v162;
  }
  *(_OWORD *)&m_free->parent = 0;
  m_free->childs[1] = 0;
  LODWORD(m_free->volume.mi.m_floats[0]) = v10.m128_i32[0];
  m_free->volume.mi.m_floats[1] = v34;
  LODWORD(m_free->volume.mi.m_floats[2]) = _mm_shuffle_ps(v10, v10, 229).m128_u32[0];
  m_free->volume.mi.m_floats[3] = v178;
  LODWORD(m_free->volume.mx.m_floats[0]) = v12.m128_i32[0];
  m_free->volume.mx.m_floats[1] = v11;
  LODWORD(m_free->volume.mx.m_floats[2]) = _mm_shuffle_ps(v12, v12, 229).m128_u32[0];
  m_free->volume.mx.m_floats[3] = v179;
  m_free->childs[0] = topdown(v159, &v166, v160);
  m_free->childs[1] = topdown(v159, &v167, v160);
  m_free->childs[0]->parent = m_free;
  m_free->childs[1]->parent = m_free;
  if ( v167.m_data )
  {
    if ( v167.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v167.m_data);
    }
    v167.m_data = 0;
  }
  v167.m_ownsMemory = 1;
  v167.m_data = 0;
  *(_QWORD *)&v167.m_size = 0;
  if ( v166.m_data )
  {
    if ( v166.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v166.m_data);
    }
    v166.m_data = 0;
  }
  return m_free;
}


// Address: 0x1d6ebe0 | Name: _ZN6btDbvt19optimizeIncrementalEi
void __fastcall btDbvt::optimizeIncremental(btDbvt *this, int passes)
{
  int m_leaves; // r14d
  btDbvtNode *m_root; // rbp
  btDbvtNode **v4; // rdx
  char v5; // cl
  btDbvtNode *parent; // rax
  btDbvtNode *v7; // rbx
  btDbvtNode *v8; // r9
  _BOOL8 v9; // rsi
  btDbvtNode *v10; // r8
  btDbvt *v11; // r10
  btVector3 v12; // xmm0
  unsigned __int64 v13; // rdx
  btDbvtNode *v14; // rsi
  btVector3 mi; // [rsp+0h] [rbp-48h]
  btVector3 mx; // [rsp+10h] [rbp-38h]

  m_leaves = passes;
  if ( passes < 0 )
    m_leaves = this->m_leaves;
  if ( m_leaves > 0 )
  {
    m_root = this->m_root;
    if ( this->m_root )
    {
      while ( 1 )
      {
        if ( m_root->childs[1] )
        {
          v4 = &m_root->childs[1];
          v5 = 0;
          do
          {
            parent = m_root->parent;
            if ( parent <= m_root )
            {
              parent = m_root;
            }
            else
            {
              v7 = parent->parent;
              v8 = parent->childs[1];
              v9 = v8 != m_root;
              v10 = parent->childs[v9];
              if ( v7 )
                v11 = (btDbvt *)&v7->childs[v7->childs[1] == parent];
              else
                v11 = this;
              v11->m_root = m_root;
              v10->parent = m_root;
              parent->parent = m_root;
              m_root->parent = v7;
              parent->childs[0] = m_root->childs[0];
              parent->childs[1] = *v4;
              m_root->childs[0]->parent = parent;
              (*v4)->parent = parent;
              m_root->childs[v8 == m_root] = parent;
              m_root->childs[v9] = v10;
              mx = parent->volume.mx;
              mi = parent->volume.mi;
              v12 = m_root->volume.mi;
              parent->volume.mx = m_root->volume.mx;
              parent->volume.mi = v12;
              m_root->volume.mx = mx;
              m_root->volume.mi = mi;
            }
            v13 = ((unsigned __int64)this->m_opath >> v5) & 1;
            v5 = (v5 + 1) & 0x1F;
            m_root = parent->childs[v13];
            v4 = &m_root->childs[1];
          }
          while ( m_root->childs[1] );
        }
        v14 = removeleaf(this, m_root) ? this->m_root : 0LL;
        insertleaf(this, v14, m_root);
        ++this->m_opath;
        if ( !--m_leaves )
          break;
        m_root = this->m_root;
      }
    }
  }
}


// Address: 0x1d6ed60 | Name: _ZN6btDbvt6updateEP10btDbvtNodei
void __fastcall btDbvt::update(btDbvt *this, btDbvtNode *leaf, int lookahead)
{
  btDbvtNode *v5; // rax
  int v6; // ecx
  btDbvtNode *m_root; // rsi

  v5 = removeleaf(this, leaf);
  if ( v5 )
  {
    if ( lookahead < 0 )
    {
      m_root = this->m_root;
    }
    else if ( lookahead )
    {
      v6 = 0;
      do
      {
        m_root = v5;
        v5 = v5->parent;
        if ( !v5 )
          break;
        ++v6;
        m_root = v5;
      }
      while ( v6 < lookahead );
    }
    else
    {
      m_root = v5;
    }
  }
  else
  {
    m_root = 0;
  }
  insertleaf(this, m_root, leaf);
}


// Address: 0x1d6edc0 | Name: _ZN6btDbvt6insertERK12btDbvtAabbMmPv
btDbvtNode *__fastcall btDbvt::insert(btDbvt *this, const btDbvtVolume *volume, void *data)
{
  btDbvtNode *m_free; // rbx
  btVector3 mi; // xmm0

  m_free = this->m_free;
  if ( m_free )
  {
    this->m_free = 0;
  }
  else
  {
    ++gNumAlignedAllocs;
    m_free = (btDbvtNode *)sAlignedAllocFunc(0x38u, 16);
    *(_OWORD *)&m_free->parent = 0;
    m_free->volume.mx = 0;
    m_free->volume.mi = 0;
    m_free->childs[1] = 0;
  }
  m_free->parent = 0;
  m_free->childs[0] = (btDbvtNode *)data;
  m_free->childs[1] = 0;
  mi = volume->mi;
  m_free->volume.mx = volume->mx;
  m_free->volume.mi = mi;
  insertleaf(this, this->m_root, m_free);
  ++this->m_leaves;
  return m_free;
}


// Address: 0x1d6ee60 | Name: _ZL10insertleafP6btDbvtP10btDbvtNodeS2_
void __fastcall insertleaf(btDbvt *pdbvt, btDbvtNode *root, btDbvtNode *leaf)
{
  btDbvtNode *v4; // r12
  unsigned int *v5; // rax
  __m128 v6; // xmm8
  __m128 v7; // xmm9
  __m128 v8; // xmm10
  __m128 v9; // xmm8
  __m128 v10; // xmm9
  __m128 v11; // xmm10
  unsigned int *v12; // rcx
  __m128 v13; // xmm0
  btDbvtNode *parent; // rbx
  btDbvtNode *m_free; // rax
  float v16; // xmm0_4
  float *v17; // rcx
  float *m_floats; // rcx
  float *v19; // rdx

  if ( pdbvt->m_root )
  {
    v4 = root;
    v5 = (unsigned int *)root->childs[1];
    if ( v5 )
    {
      v6 = (__m128)LODWORD(leaf->volume.mi.m_floats[0]);
      v7 = (__m128)LODWORD(leaf->volume.mi.m_floats[1]);
      v6.m128_f32[0] = v6.m128_f32[0] + leaf->volume.mx.m_floats[0];
      v7.m128_f32[0] = v7.m128_f32[0] + leaf->volume.mx.m_floats[1];
      v8 = (__m128)LODWORD(leaf->volume.mi.m_floats[2]);
      v8.m128_f32[0] = v8.m128_f32[0] + leaf->volume.mx.m_floats[2];
      v9 = _mm_shuffle_ps(v6, v6, 224);
      v10 = _mm_shuffle_ps(v7, v7, 224);
      v11 = _mm_shuffle_ps(v8, v8, 224);
      do
      {
        v12 = (unsigned int *)v4->childs[0];
        v13 = _mm_add_ps(
                _mm_and_ps(
                  _mm_sub_ps(
                    v11,
                    _mm_add_ps(
                      _mm_unpacklo_ps((__m128)v12[6], (__m128)v5[6]),
                      _mm_unpacklo_ps((__m128)v12[2], (__m128)v5[2]))),
                  (__m128)xmmword_3E5B40),
                _mm_add_ps(
                  _mm_and_ps(
                    _mm_sub_ps(
                      v10,
                      _mm_add_ps(
                        _mm_unpacklo_ps((__m128)v12[5], (__m128)v5[5]),
                        _mm_unpacklo_ps((__m128)v12[1], (__m128)v5[1]))),
                    (__m128)xmmword_3E5B40),
                  _mm_and_ps(
                    _mm_sub_ps(
                      v9,
                      _mm_add_ps(
                        _mm_unpacklo_ps((__m128)*v12, (__m128)*v5),
                        _mm_unpacklo_ps((__m128)v12[4], (__m128)v5[4]))),
                    (__m128)xmmword_3E5B40)));
        v4 = v4->childs[_mm_shuffle_ps(v13, v13, 229).m128_f32[0] <= v13.m128_f32[0]];
        v5 = (unsigned int *)v4->childs[1];
      }
      while ( v5 );
    }
    parent = v4->parent;
    m_free = pdbvt->m_free;
    if ( m_free )
    {
      pdbvt->m_free = 0;
    }
    else
    {
      ++gNumAlignedAllocs;
      m_free = (btDbvtNode *)sAlignedAllocFunc(0x38u, 16);
      *(_OWORD *)&m_free->parent = 0;
      m_free->volume.mx = 0;
      m_free->volume.mi = 0;
      m_free->childs[1] = 0;
    }
    m_free->parent = parent;
    m_free->40 = 0;
    m_free->volume.mi.m_floats[0] = fminf(leaf->volume.mi.m_floats[0], v4->volume.mi.m_floats[0]);
    m_free->volume.mx.m_floats[0] = fmaxf(leaf->volume.mx.m_floats[0], v4->volume.mx.m_floats[0]);
    m_free->volume.mi.m_floats[1] = fminf(leaf->volume.mi.m_floats[1], v4->volume.mi.m_floats[1]);
    m_free->volume.mx.m_floats[1] = fmaxf(leaf->volume.mx.m_floats[1], v4->volume.mx.m_floats[1]);
    m_free->volume.mi.m_floats[2] = fminf(leaf->volume.mi.m_floats[2], v4->volume.mi.m_floats[2]);
    m_free->volume.mx.m_floats[2] = fmaxf(leaf->volume.mx.m_floats[2], v4->volume.mx.m_floats[2]);
    if ( parent )
    {
      parent->childs[v4->parent->childs[1] == v4] = m_free;
      m_free->childs[0] = v4;
      v4->parent = m_free;
      m_free->childs[1] = leaf;
      leaf->parent = m_free;
      v16 = m_free->volume.mi.m_floats[0];
      do
      {
        v17 = (float *)m_free;
        m_free = parent;
        if ( v16 >= parent->volume.mi.m_floats[0]
          && v17[1] >= parent->volume.mi.m_floats[1]
          && v17[2] >= parent->volume.mi.m_floats[2]
          && parent->volume.mx.m_floats[0] >= v17[4]
          && parent->volume.mx.m_floats[1] >= v17[5]
          && parent->volume.mx.m_floats[2] >= v17[6] )
        {
          break;
        }
        m_floats = parent->childs[0]->volume.mi.m_floats;
        v19 = parent->childs[1]->volume.mi.m_floats;
        v16 = fminf(*m_floats, *v19);
        parent->volume.mi.m_floats[0] = v16;
        parent->volume.mx.m_floats[0] = fmaxf(m_floats[4], v19[4]);
        parent->volume.mi.m_floats[1] = fminf(m_floats[1], v19[1]);
        parent->volume.mx.m_floats[1] = fmaxf(m_floats[5], v19[5]);
        parent->volume.mi.m_floats[2] = fminf(m_floats[2], v19[2]);
        parent->volume.mx.m_floats[2] = fmaxf(m_floats[6], v19[6]);
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      m_free->childs[0] = v4;
      v4->parent = m_free;
      m_free->childs[1] = leaf;
      leaf->parent = m_free;
      pdbvt->m_root = m_free;
    }
  }
  else
  {
    pdbvt->m_root = leaf;
    leaf->parent = 0;
  }
}


// Address: 0x1d6f150 | Name: _ZL10removeleafP6btDbvtP10btDbvtNode
btDbvtNode *__fastcall removeleaf(btDbvt *pdbvt, btDbvtNode *leaf)
{
  btDbvtNode *parent; // r15
  btDbvtNode *v4; // rbx
  btDbvtNode *m_root; // rax
  btDbvtNode *m_free; // rdi
  float v7; // xmm11_4
  float v8; // xmm10_4
  float v9; // xmm9_4
  float v10; // xmm4_4
  float v11; // xmm2_4
  float v12; // xmm8_4
  float *m_floats; // rax
  float *v14; // rcx
  float v15; // xmm5_4
  float v16; // xmm1_4
  float v17; // xmm6_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm7_4
  btDbvtNode *v21; // rdi

  if ( pdbvt->m_root == leaf )
  {
    pdbvt->m_root = 0;
    return 0;
  }
  else
  {
    parent = leaf->parent;
    v4 = parent->parent;
    m_root = parent->childs[parent->childs[1] != leaf];
    if ( v4 )
    {
      v4->childs[v4->childs[1] == parent] = m_root;
      m_root->parent = v4;
      m_free = pdbvt->m_free;
      if ( m_free )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_free);
      }
      pdbvt->m_free = parent;
      while ( 1 )
      {
        v7 = v4->volume.mi.m_floats[0];
        v8 = v4->volume.mi.m_floats[1];
        v9 = v4->volume.mi.m_floats[2];
        v10 = v4->volume.mx.m_floats[0];
        v11 = v4->volume.mx.m_floats[1];
        v12 = v4->volume.mx.m_floats[2];
        m_floats = v4->childs[0]->volume.mi.m_floats;
        v14 = v4->childs[1]->volume.mi.m_floats;
        v15 = fminf(*m_floats, *v14);
        v4->volume.mi.m_floats[0] = v15;
        v16 = fmaxf(m_floats[4], v14[4]);
        v4->volume.mx.m_floats[0] = v16;
        v17 = fminf(m_floats[1], v14[1]);
        v4->volume.mi.m_floats[1] = v17;
        v18 = fmaxf(m_floats[5], v14[5]);
        v4->volume.mx.m_floats[1] = v18;
        v19 = fminf(m_floats[2], v14[2]);
        v4->volume.mi.m_floats[2] = v19;
        v20 = fmaxf(m_floats[6], v14[6]);
        v4->volume.mx.m_floats[2] = v20;
        if ( v11 == v18 && v10 == v16 && v7 == v15 && v8 == v17 && v9 == v19 && v12 == v20 )
          break;
        v4 = v4->parent;
        if ( !v4 )
          return pdbvt->m_root;
      }
    }
    else
    {
      pdbvt->m_root = m_root;
      m_root->parent = 0;
      v21 = pdbvt->m_free;
      if ( v21 )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v21);
        m_root = pdbvt->m_root;
      }
      pdbvt->m_free = parent;
      return m_root;
    }
  }
  return v4;
}


// Address: 0x1d6f2b0 | Name: _ZN6btDbvt6updateEP10btDbvtNodeR12btDbvtAabbMm
void __fastcall btDbvt::update(btDbvt *this, btDbvtNode *leaf, btDbvtVolume *volume)
{
  btDbvtNode *v5; // rax
  int m_lkhd; // ecx
  int i; // edx
  btDbvtNode *m_root; // rsi
  btVector3 mi; // xmm0

  v5 = removeleaf(this, leaf);
  if ( v5 )
  {
    m_lkhd = this->m_lkhd;
    if ( m_lkhd < 0 )
    {
      m_root = this->m_root;
    }
    else if ( m_lkhd )
    {
      for ( i = 0; i < m_lkhd; ++i )
      {
        m_root = v5;
        v5 = v5->parent;
        if ( !v5 )
          break;
        m_root = v5;
      }
    }
    else
    {
      m_root = v5;
    }
  }
  else
  {
    m_root = 0;
  }
  mi = volume->mi;
  leaf->volume.mx = volume->mx;
  leaf->volume.mi = mi;
  insertleaf(this, m_root, leaf);
}


// Address: 0x1d6f330 | Name: _ZN6btDbvt6updateEP10btDbvtNodeR12btDbvtAabbMmRK9btVector3f
char __fastcall btDbvt::update(
        btDbvt *this,
        btDbvtNode *leaf,
        btDbvtVolume *volume,
        const btVector3 *velocity,
        btScalar margin)
{
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm6_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  float v14; // xmm7_4
  __int64 v15; // rax
  float v16; // xmm2_4
  __int64 v17; // rax
  float v18; // xmm1_4
  __int64 v19; // rax
  btDbvtNode *v20; // rax
  int m_lkhd; // ecx
  int i; // edx
  btDbvtNode *m_root; // rsi
  btVector3 mi; // xmm0

  if ( volume->mi.m_floats[0] >= leaf->volume.mi.m_floats[0] )
  {
    v7 = volume->mi.m_floats[1];
    if ( v7 >= leaf->volume.mi.m_floats[1]
      && volume->mi.m_floats[2] >= leaf->volume.mi.m_floats[2]
      && leaf->volume.mx.m_floats[0] >= volume->mx.m_floats[0]
      && leaf->volume.mx.m_floats[1] >= volume->mx.m_floats[1]
      && leaf->volume.mx.m_floats[2] >= volume->mx.m_floats[2] )
    {
      return 0;
    }
  }
  else
  {
    v7 = volume->mi.m_floats[1];
  }
  v8 = volume->mi.m_floats[0] - margin;
  volume->mi.m_floats[0] = v8;
  v9 = v7 - margin;
  volume->mi.m_floats[1] = v9;
  v10 = volume->mi.m_floats[2] - margin;
  volume->mi.m_floats[2] = v10;
  v11 = volume->mx.m_floats[0] + margin;
  volume->mx.m_floats[0] = v11;
  v12 = volume->mx.m_floats[1] + margin;
  volume->mx.m_floats[1] = v12;
  v13 = margin + volume->mx.m_floats[2];
  volume->mx.m_floats[2] = v13;
  v14 = velocity->m_floats[0];
  v15 = 0;
  if ( velocity->m_floats[0] <= 0.0 )
    v11 = v8;
  LOBYTE(v15) = v14 > 0.0;
  volume->mi.m_floats[4 * v15] = v11 + v14;
  v16 = velocity->m_floats[1];
  v17 = 0;
  if ( v16 <= 0.0 )
    v12 = v9;
  LOBYTE(v17) = v16 > 0.0;
  volume->mi.m_floats[4 * v17 + 1] = v12 + v16;
  v18 = velocity->m_floats[2];
  v19 = 0;
  if ( v18 <= 0.0 )
    v13 = v10;
  LOBYTE(v19) = v18 > 0.0;
  volume->mi.m_floats[4 * v19 + 2] = v13 + v18;
  v20 = removeleaf(this, leaf);
  if ( v20 )
  {
    m_lkhd = this->m_lkhd;
    if ( m_lkhd < 0 )
    {
      m_root = this->m_root;
    }
    else if ( m_lkhd )
    {
      for ( i = 0; i < m_lkhd; ++i )
      {
        m_root = v20;
        v20 = v20->parent;
        if ( !v20 )
          break;
        m_root = v20;
      }
    }
    else
    {
      m_root = v20;
    }
  }
  else
  {
    m_root = 0;
  }
  mi = volume->mi;
  leaf->volume.mx = volume->mx;
  leaf->volume.mi = mi;
  insertleaf(this, m_root, leaf);
  return 1;
}


// Address: 0x1d6f4b0 | Name: _ZN6btDbvt6updateEP10btDbvtNodeR12btDbvtAabbMmRK9btVector3
bool __fastcall btDbvt::update(btDbvt *this, btDbvtNode *leaf, btDbvtVolume *volume, const btVector3 *velocity)
{
  float v6; // xmm0_4
  float v7; // xmm2_4
  __int64 v8; // rax
  float v9; // xmm0_4
  float *v10; // rax
  float v11; // xmm0_4
  float *v12; // rdx
  btDbvtNode *v13; // rax
  int m_lkhd; // ecx
  int i; // edx
  btDbvtNode *m_root; // rsi
  btVector3 mi; // xmm0

  v6 = volume->mi.m_floats[0];
  if ( volume->mi.m_floats[0] >= leaf->volume.mi.m_floats[0]
    && volume->mi.m_floats[1] >= leaf->volume.mi.m_floats[1]
    && volume->mi.m_floats[2] >= leaf->volume.mi.m_floats[2]
    && leaf->volume.mx.m_floats[0] >= volume->mx.m_floats[0]
    && leaf->volume.mx.m_floats[1] >= volume->mx.m_floats[1]
    && leaf->volume.mx.m_floats[2] >= volume->mx.m_floats[2] )
  {
    return 0;
  }
  v7 = velocity->m_floats[0];
  v8 = 0;
  if ( velocity->m_floats[0] > 0.0 )
    v6 = volume->mx.m_floats[0];
  LOBYTE(v8) = v7 > 0.0;
  volume->mi.m_floats[4 * v8] = v7 + v6;
  v9 = velocity->m_floats[1];
  v10 = &volume->mi.m_floats[1];
  if ( v9 > 0.0 )
    v10 = &volume->mx.m_floats[1];
  volume->mi.m_floats[4 * (v9 > 0.0) + 1] = v9 + *v10;
  v11 = velocity->m_floats[2];
  v12 = &volume->mi.m_floats[2];
  if ( v11 > 0.0 )
    v12 = &volume->mx.m_floats[2];
  volume->mi.m_floats[4 * (v11 > 0.0) + 2] = v11 + *v12;
  v13 = removeleaf(this, leaf);
  if ( v13 )
  {
    m_lkhd = this->m_lkhd;
    if ( m_lkhd < 0 )
    {
      m_root = this->m_root;
    }
    else if ( m_lkhd )
    {
      for ( i = 0; i < m_lkhd; ++i )
      {
        m_root = v13;
        v13 = v13->parent;
        if ( !v13 )
          break;
        m_root = v13;
      }
    }
    else
    {
      m_root = v13;
    }
  }
  else
  {
    m_root = 0;
  }
  mi = volume->mi;
  leaf->volume.mx = volume->mx;
  leaf->volume.mi = mi;
  insertleaf(this, m_root, leaf);
  return 1;
}


// Address: 0x1d6f5f0 | Name: _ZN6btDbvt6updateEP10btDbvtNodeR12btDbvtAabbMmf
char __fastcall btDbvt::update(btDbvt *this, btDbvtNode *leaf, btDbvtVolume *volume, btScalar margin)
{
  float v6; // xmm2_4
  btDbvtNode *v7; // rax
  int m_lkhd; // ecx
  int i; // edx
  btDbvtNode *m_root; // rsi
  btVector3 mi; // xmm0

  if ( volume->mi.m_floats[0] >= leaf->volume.mi.m_floats[0] )
  {
    v6 = volume->mi.m_floats[1];
    if ( v6 >= leaf->volume.mi.m_floats[1]
      && volume->mi.m_floats[2] >= leaf->volume.mi.m_floats[2]
      && leaf->volume.mx.m_floats[0] >= volume->mx.m_floats[0]
      && leaf->volume.mx.m_floats[1] >= volume->mx.m_floats[1]
      && leaf->volume.mx.m_floats[2] >= volume->mx.m_floats[2] )
    {
      return 0;
    }
  }
  else
  {
    v6 = volume->mi.m_floats[1];
  }
  volume->mi.m_floats[0] = volume->mi.m_floats[0] - margin;
  volume->mi.m_floats[1] = v6 - margin;
  volume->mi.m_floats[2] = volume->mi.m_floats[2] - margin;
  volume->mx.m_floats[0] = volume->mx.m_floats[0] + margin;
  volume->mx.m_floats[1] = volume->mx.m_floats[1] + margin;
  volume->mx.m_floats[2] = margin + volume->mx.m_floats[2];
  v7 = removeleaf(this, leaf);
  if ( v7 )
  {
    m_lkhd = this->m_lkhd;
    if ( m_lkhd < 0 )
    {
      m_root = this->m_root;
    }
    else if ( m_lkhd )
    {
      for ( i = 0; i < m_lkhd; ++i )
      {
        m_root = v7;
        v7 = v7->parent;
        if ( !v7 )
          break;
        m_root = v7;
      }
    }
    else
    {
      m_root = v7;
    }
  }
  else
  {
    m_root = 0;
  }
  mi = volume->mi;
  leaf->volume.mx = volume->mx;
  leaf->volume.mi = mi;
  insertleaf(this, m_root, leaf);
  return 1;
}


// Address: 0x1d6f700 | Name: _ZN6btDbvt6removeEP10btDbvtNode
void __fastcall btDbvt::remove(btDbvt *this, btDbvtNode *leaf)
{
  btDbvtNode *m_free; // rdi

  removeleaf(this, leaf);
  m_free = this->m_free;
  if ( m_free )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_free);
  }
  this->m_free = leaf;
  --this->m_leaves;
}


// Address: 0x1d6f740 | Name: _ZNK6btDbvt5writeEPNS_7IWriterE
void __fastcall btDbvt::write(const btDbvt *this, btDbvt::IWriter *iwriter)
{
  __int64 m_leaves; // r13
  __int64 v4; // r13
  __int64 v5; // r9
  __int64 v6; // r15
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rbx
  btDbvt::ICollide policy; // [rsp+8h] [rbp-50h] BYREF
  __int64 v14; // [rsp+14h] [rbp-44h]
  void *ptr; // [rsp+20h] [rbp-38h]
  char v16; // [rsp+28h] [rbp-30h]

  policy._vptr$ICollide = (int (**)(void))off_299CC98;
  v16 = 1;
  ptr = 0;
  v14 = 0;
  m_leaves = this->m_leaves;
  if ( m_leaves > 0 )
  {
    v4 = 2 * m_leaves;
    ++gNumAlignedAllocs;
    v16 = 1;
    ptr = sAlignedAllocFunc(8 * v4, 16);
    HIDWORD(v14) = v4;
  }
  btDbvt::enumNodes(this->m_root, &policy);
  (*(void (__fastcall **)(btDbvt::IWriter *, btDbvtNode *, _QWORD))(*(_QWORD *)iwriter + 16LL))(
    iwriter,
    this->m_root,
    (unsigned int)v14);
  v5 = (unsigned int)v14;
  if ( (int)v14 > 0 )
  {
    v6 = 0;
    do
    {
      v7 = (_QWORD *)*((_QWORD *)ptr + v6);
      v8 = v7[4];
      if ( v8 )
      {
        v9 = (unsigned int)v5;
        if ( (int)v5 > 0 )
        {
          v9 = 0;
          while ( *((_QWORD *)ptr + v9) != v8 )
          {
            if ( ++v9 >= (int)v5 )
            {
              v9 = (unsigned int)v5;
              break;
            }
          }
        }
      }
      else
      {
        v9 = 0xFFFFFFFFLL;
      }
      v10 = v7[6];
      if ( v10 )
      {
        if ( (int)v5 <= 0 )
        {
          v11 = (unsigned int)v5;
        }
        else
        {
          v11 = 0;
          while ( *((_QWORD *)ptr + v11) != v7[5] )
          {
            if ( ++v11 >= (int)v5 )
            {
              v11 = (unsigned int)v5;
              break;
            }
          }
          v12 = 0;
          while ( *((_QWORD *)ptr + v12) != v10 )
          {
            if ( ++v12 >= (int)v5 )
              goto LABEL_25;
          }
          v5 = (unsigned int)v12;
        }
LABEL_25:
        (*(void (__fastcall **)(btDbvt::IWriter *, _QWORD *, _QWORD, __int64, __int64, __int64))(*(_QWORD *)iwriter
                                                                                               + 24LL))(
          iwriter,
          v7,
          (unsigned int)v6,
          v9,
          v11,
          v5);
      }
      else
      {
        (*(void (__fastcall **)(btDbvt::IWriter *, _QWORD *, _QWORD, __int64))(*(_QWORD *)iwriter + 32LL))(
          iwriter,
          v7,
          (unsigned int)v6,
          v9);
      }
      ++v6;
      v5 = (int)v14;
    }
    while ( v6 < (int)v14 );
  }
  policy._vptr$ICollide = (int (**)(void))off_299CC98;
  if ( ptr )
  {
    if ( v16 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(ptr);
    }
  }
}


// Address: 0x1d6fa00 | Name: _ZNK6btDbvt5cloneERS_PNS_6ICloneE
void __fastcall btDbvt::clone(const btDbvt *this, btDbvt *dest, btDbvt::IClone *iclone)
{
  btDbvt *v3; // rax
  btDbvtNode *m_root; // rsi
  btDbvtNode *m_free; // rdi
  btDbvt::sStkNN *m_data; // rdi
  btDbvtNode *v8; // rbp
  __int64 m_leaves; // rdi
  btDbvtNode **v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  btDbvt *v13; // rcx
  int v14; // r10d
  btDbvtNode **v15; // rdi
  __int64 v16; // r9
  btDbvtNode *v17; // rbx
  btDbvtNode *v18; // r13
  btDbvtNode *v19; // r12
  btVector3 *p_mi; // r11
  __int64 v21; // r14
  int v22; // ebp
  int v23; // ebp
  btVector3 mi; // xmm0
  btDbvt *v25; // rax
  btDbvtNode *v26; // r14
  btDbvtNode **v27; // r12
  btDbvtNode **v28; // r13
  unsigned int v29; // r13d
  btDbvtNode *v30; // r12
  __int64 v31; // r14
  btVector3 *v32; // rbp
  btDbvtNode **v33; // rax
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int64 v37; // rcx
  btDbvtNode **v38; // rdx
  btDbvtNode **v39; // rcx
  __int64 v40; // rax
  unsigned __int64 v41; // rsi
  unsigned int v42; // r14d
  __int64 v43; // rbp
  btVector3 *v44; // r13
  btDbvtNode *v45; // r15
  int v46; // r14d
  unsigned int v47; // ebp
  btVector3 *v48; // rbx
  btDbvtNode **v49; // rax
  btDbvtNode **v50; // rbp
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rsi
  __int64 v54; // rcx
  btDbvtNode **v55; // rdx
  btDbvtNode **v56; // rcx
  __int64 v57; // rax
  unsigned __int64 v58; // rsi
  int v59; // r14d
  unsigned int v60; // ebx
  btVector3 *v61; // r15
  __int64 v62; // rax
  btDbvt *v63; // [rsp+8h] [rbp-80h]
  btDbvtNode **v64; // [rsp+10h] [rbp-78h]
  __int64 v65; // [rsp+18h] [rbp-70h]
  btDbvtNode *v66; // [rsp+18h] [rbp-70h]
  btDbvtNode *v67; // [rsp+18h] [rbp-70h]
  btDbvtNode **v68; // [rsp+20h] [rbp-68h]
  btDbvtNode **ptr; // [rsp+28h] [rbp-60h]
  btDbvtNode **v70; // [rsp+30h] [rbp-58h]
  unsigned __int64 v71; // [rsp+38h] [rbp-50h]
  int v72; // [rsp+40h] [rbp-48h]
  __int64 v73; // [rsp+48h] [rbp-40h]

  v3 = dest;
  m_root = dest->m_root;
  v63 = v3;
  if ( m_root )
  {
    recursedeletenode(v3, m_root);
    v3 = v63;
  }
  m_free = v3->m_free;
  if ( m_free )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_free);
    v3 = v63;
  }
  v3->m_free = 0;
  v3->m_lkhd = -1;
  m_data = v3->m_stkStack.m_data;
  if ( m_data )
  {
    if ( v3->m_stkStack.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
      v3 = v63;
    }
    v3->m_stkStack.m_data = 0;
  }
  v3->m_stkStack.m_ownsMemory = 1;
  v3->m_stkStack.m_data = 0;
  *(_QWORD *)&v3->m_stkStack.m_size = 0;
  v3->m_opath = 0;
  v8 = this->m_root;
  if ( this->m_root )
  {
    m_leaves = this->m_leaves;
    if ( m_leaves <= 0 )
    {
      ++gNumAlignedAllocs;
      v10 = (btDbvtNode **)sAlignedAllocFunc(0x10u, 16);
      v65 = 1;
    }
    else
    {
      v65 = this->m_leaves;
      ++gNumAlignedAllocs;
      v10 = (btDbvtNode **)sAlignedAllocFunc(16 * m_leaves, 16);
      v8 = this->m_root;
    }
    v13 = v63;
    *v10 = v8;
    v10[1] = 0;
    v14 = 1;
    v68 = v10;
    v70 = v10;
    ptr = v10;
    v64 = v10;
    v15 = v10;
    while ( 1 )
    {
      v73 = v14;
      v71 = v14 - 1LL;
      v16 = 16 * v71;
      v17 = v15[2 * v71];
      v18 = v15[2 * v71 + 1];
      v19 = v17->childs[0];
      p_mi = &v13->m_free->volume.mi;
      if ( p_mi )
      {
        v13->m_free = 0;
      }
      else
      {
        v21 = 16 * (v14 - 1LL);
        v22 = v14;
        ++gNumAlignedAllocs;
        p_mi = (btVector3 *)sAlignedAllocFunc(0x38u, 16);
        p_mi[2] = 0;
        p_mi[1] = 0;
        *p_mi = 0;
        *(_QWORD *)p_mi[3].m_floats = 0;
        v13 = v63;
        v14 = v22;
        v16 = v21;
      }
      v23 = v14 - 1;
      *(_QWORD *)p_mi[2].m_floats = v18;
      *(_QWORD *)&p_mi[2].m_floats[2] = v19;
      *(_QWORD *)p_mi[3].m_floats = 0;
      mi = v17->volume.mi;
      p_mi[1] = v17->volume.mx;
      v25 = (btDbvt *)&v18->childs[((_BYTE)v14 - 1) & 1];
      if ( !v18 )
        v25 = v13;
      *p_mi = mi;
      v25->m_root = (btDbvtNode *)p_mi;
      if ( v17->childs[1] )
        break;
      (*(void (__fastcall **)(btDbvt::IClone *, btVector3 *, unsigned __int64, btDbvt *, __int64, __int64))(*(_QWORD *)iclone + 16LL))(
        iclone,
        p_mi,
        v11,
        v13,
        v12,
        v16);
      v13 = v63;
LABEL_62:
      v14 = v23;
      if ( v23 <= 0 )
      {
        if ( v15 )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v68);
        }
        return;
      }
    }
    v26 = v17->childs[0];
    v11 = v65;
    if ( v23 != (_DWORD)v65 )
      goto LABEL_24;
    v12 = (unsigned int)(2 * v65);
    if ( !(_DWORD)v65 )
      v12 = 1;
    if ( v14 > (int)v12 )
    {
LABEL_24:
      v12 = (unsigned int)v65;
      v27 = v64;
      v28 = v15;
      goto LABEL_40;
    }
    v72 = v14;
    if ( (_DWORD)v12 )
    {
      ++gNumAlignedAllocs;
      v29 = v12;
      v30 = v26;
      v31 = v16;
      v32 = p_mi;
      v33 = (btDbvtNode **)sAlignedAllocFunc(16LL * (int)v12, 16);
      v14 = v72;
      v13 = v63;
      p_mi = v32;
      v16 = v31;
      v26 = v30;
      v12 = v29;
      v27 = v33;
      if ( v72 >= 2 )
        goto LABEL_28;
    }
    else
    {
      v27 = 0;
      if ( v14 >= 2 )
      {
LABEL_28:
        v34 = v71 & 3;
        if ( v71 - 1 >= 3 )
        {
          v36 = 6;
          v35 = 0;
          do
          {
            *(_OWORD *)&v27[v36 - 6] = *(_OWORD *)&v15[v36 - 6];
            *(_OWORD *)&v27[v36 - 4] = *(_OWORD *)&v15[v36 - 4];
            *(_OWORD *)&v27[v36 - 2] = *(_OWORD *)&v15[v36 - 2];
            *(_OWORD *)&v27[v36] = *(_OWORD *)&v15[v36];
            v35 += 4;
            v36 += 8;
          }
          while ( v71 - v34 != v35 );
          if ( (v71 & 3) == 0 )
            goto LABEL_39;
        }
        else
        {
          v35 = 0;
          if ( (v71 & 3) == 0 )
            goto LABEL_39;
        }
        v37 = 2 * v35;
        v38 = &v15[v37];
        v39 = &v27[v37];
        v40 = 16 * v34;
        v41 = 0;
        do
        {
          *(_OWORD *)&v39[v41 / 8] = *(_OWORD *)&v38[v41 / 8];
          v41 += 16LL;
        }
        while ( v40 != v41 );
        goto LABEL_39;
      }
    }
    if ( !v15 )
    {
      v68 = v27;
      v70 = v27;
      ptr = v27;
      v28 = v27;
      goto LABEL_40;
    }
LABEL_39:
    ++gNumAlignedFree;
    v66 = v26;
    v42 = v12;
    v43 = v16;
    v44 = p_mi;
    sAlignedFreeFunc(ptr);
    p_mi = v44;
    v16 = v43;
    v12 = v42;
    v26 = v66;
    v14 = v72;
    v13 = v63;
    v68 = v27;
    v70 = v27;
    ptr = v27;
    v28 = v27;
LABEL_40:
    *(btDbvtNode **)((char *)v28 + v16) = v26;
    *(btDbvtNode **)((char *)v28 + v16 + 8) = (btDbvtNode *)p_mi;
    v45 = v17->childs[1];
    if ( v14 == (_DWORD)v12 )
    {
      v12 = (unsigned int)(2 * v14);
      if ( !v14 )
        v12 = 1;
      if ( v14 < (int)v12 )
      {
        if ( (_DWORD)v12 )
        {
          v46 = v14;
          ++gNumAlignedAllocs;
          v47 = v12;
          v48 = p_mi;
          v49 = (btDbvtNode **)sAlignedAllocFunc(16LL * (int)v12, 16);
          v13 = v63;
          p_mi = v48;
          v12 = v47;
          v14 = v46;
          v50 = v49;
        }
        else
        {
          v50 = 0;
        }
        v11 = v71;
        v64 = v50;
        if ( v14 > 0 )
        {
          v51 = v14 & 3;
          if ( v71 >= 3 )
          {
            v53 = 6;
            v52 = 0;
            do
            {
              *(_OWORD *)&v50[v53 - 6] = *(_OWORD *)&v28[v53 - 6];
              *(_OWORD *)&v50[v53 - 4] = *(_OWORD *)&v28[v53 - 4];
              *(_OWORD *)&v50[v53 - 2] = *(_OWORD *)&v28[v53 - 2];
              *(_OWORD *)&v50[v53] = *(_OWORD *)&v28[v53];
              v52 += 4;
              v53 += 8;
            }
            while ( v73 - v51 != v52 );
            if ( (v14 & 3) == 0 )
              goto LABEL_60;
          }
          else
          {
            v52 = 0;
            if ( (v14 & 3) == 0 )
              goto LABEL_60;
          }
          v54 = 2 * v52;
          v55 = &v28[v54];
          v56 = &v50[v54];
          v57 = 16 * v51;
          v58 = 0;
          do
          {
            *(_OWORD *)&v56[v58 / 8] = *(_OWORD *)&v55[v58 / 8];
            v58 += 16LL;
          }
          while ( v57 != v58 );
          goto LABEL_60;
        }
        if ( v28 )
        {
LABEL_60:
          ++gNumAlignedFree;
          v59 = v14;
          v60 = v12;
          v67 = v45;
          v61 = p_mi;
          sAlignedFreeFunc(v70);
          p_mi = v61;
          v45 = v67;
          v12 = v60;
          v14 = v59;
          v13 = v63;
          v68 = v50;
          v70 = v50;
          ptr = v50;
          v15 = v50;
          goto LABEL_61;
        }
        v68 = v50;
        v70 = v50;
        ptr = v50;
        v15 = v50;
LABEL_61:
        v62 = 2 * v73;
        v15[v62] = v45;
        v15[v62 + 1] = (btDbvtNode *)p_mi;
        v23 = v14 + 1;
        v65 = (unsigned int)v12;
        goto LABEL_62;
      }
      v12 = (unsigned int)v14;
    }
    v64 = v27;
    v15 = v28;
    goto LABEL_61;
  }
}


// Address: 0x1d6ffd0 | Name: _ZN6btDbvt8maxdepthEPK10btDbvtNode
int __fastcall btDbvt::maxdepth(const btDbvtNode *node)
{
  int maxdepth; // [rsp+0h] [rbp-4h] BYREF

  maxdepth = 0;
  if ( !node )
    return 0;
  getmaxdepth(node, 1, &maxdepth);
  return maxdepth;
}


// Address: 0x1d70000 | Name: _ZL11getmaxdepthPK10btDbvtNodeiRi
void __fastcall getmaxdepth(const btDbvtNode *node, int depth, int *maxdepth)
{
  const btDbvtNode *v5; // rbx

  if ( node->childs[1] )
  {
    v5 = node;
    do
    {
      getmaxdepth(v5->childs[0], ++depth, maxdepth);
      v5 = v5->childs[1];
    }
    while ( v5->childs[1] );
  }
  if ( *maxdepth >= depth )
    depth = *maxdepth;
  *maxdepth = depth;
}


// Address: 0x1d70050 | Name: _ZN6btDbvt11countLeavesEPK10btDbvtNode
int __fastcall btDbvt::countLeaves(const btDbvtNode *node)
{
  btDbvtNode *v1; // rax
  int i; // ebx
  const btDbvtNode *v3; // r14

  v1 = node->childs[1];
  for ( i = 1; v1; node = v3 )
  {
    v3 = v1;
    i += btDbvt::countLeaves(node->childs[0]);
    v1 = v3->childs[1];
  }
  return i;
}


// Address: 0x1d700a0 | Name: _ZN6btDbvt13extractLeavesEPK10btDbvtNodeR20btAlignedObjectArrayIS2_E
void __fastcall btDbvt::extractLeaves(const btDbvtNode *node, btAlignedObjectArray<const btDbvtNode *> *leaves)
{
  const btDbvtNode *i; // rbx
  int m_size; // eax
  int v4; // ebp
  const btDbvtNode **v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const btDbvtNode **m_data; // rdi

  for ( i = node; i->childs[1]; i = i->childs[1] )
    btDbvt::extractLeaves(i->childs[0], leaves);
  m_size = leaves->m_size;
  if ( m_size == leaves->m_capacity )
  {
    v4 = 1;
    if ( m_size )
      v4 = 2 * m_size;
    if ( m_size < v4 )
    {
      if ( v4 )
      {
        ++gNumAlignedAllocs;
        v5 = (const btDbvtNode **)sAlignedAllocFunc(8LL * v4, 16);
        m_size = leaves->m_size;
        if ( m_size <= 0 )
          goto LABEL_19;
      }
      else
      {
        v5 = 0;
        if ( m_size <= 0 )
        {
LABEL_19:
          m_data = leaves->m_data;
          if ( m_data )
          {
            if ( leaves->m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
              m_size = leaves->m_size;
            }
            leaves->m_data = 0;
          }
          leaves->m_ownsMemory = 1;
          leaves->m_data = v5;
          leaves->m_capacity = v4;
          goto LABEL_24;
        }
      }
      v6 = m_size & 3;
      if ( (unsigned __int64)(m_size - 1LL) >= 3 )
      {
        v7 = 0;
        do
        {
          v5[v7] = leaves->m_data[v7];
          v5[v7 + 1] = leaves->m_data[v7 + 1];
          v5[v7 + 2] = leaves->m_data[v7 + 2];
          v5[v7 + 3] = leaves->m_data[v7 + 3];
          v7 += 4;
        }
        while ( m_size - v6 != v7 );
        if ( (m_size & 3) == 0 )
          goto LABEL_19;
      }
      else
      {
        v7 = 0;
        if ( (m_size & 3) == 0 )
          goto LABEL_19;
      }
      v8 = -v6;
      do
      {
        v5[v7] = leaves->m_data[v7];
        ++v7;
        ++v8;
      }
      while ( v8 );
      goto LABEL_19;
    }
  }
LABEL_24:
  leaves->m_data[m_size] = i;
  leaves->m_size = m_size + 1;
}


// Address: 0x1dbf7e0 | Name: _ZN20btDbvtNodeEnumeratorD2Ev
void __fastcall btDbvtNodeEnumerator::~btDbvtNodeEnumerator(btDbvtNodeEnumerator *this)
{
  const btDbvtNode **m_data; // rdi

  this->_vptr$ICollide = (int (**)(void))off_299CC98;
  m_data = this->nodes.m_data;
  if ( m_data )
  {
    if ( this->nodes.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->nodes.m_data = 0;
  }
  this->nodes.m_ownsMemory = 1;
  this->nodes.m_data = 0;
  *(_QWORD *)&this->nodes.m_size = 0;
}


// Address: 0x1dcb6f0 | Name: _ZN20btDbvtNodeEnumeratorD0Ev
void __fastcall btDbvtNodeEnumerator::~btDbvtNodeEnumerator(btDbvtNodeEnumerator *this)
{
  const btDbvtNode **m_data; // rdi

  this->_vptr$ICollide = (int (**)(void))off_299CC98;
  m_data = this->nodes.m_data;
  if ( m_data && this->nodes.m_ownsMemory )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_data);
  }
  operator delete(this);
}


// Address: 0x1dcb740 | Name: _ZN20btDbvtNodeEnumerator7ProcessEPK10btDbvtNode
void __fastcall btDbvtNodeEnumerator::Process(btDbvtNodeEnumerator *this, const btDbvtNode *n)
{
  int m_size; // eax
  int v4; // ebp
  const btDbvtNode **v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const btDbvtNode **m_data; // rdi

  m_size = this->nodes.m_size;
  if ( m_size == this->nodes.m_capacity )
  {
    v4 = 1;
    if ( m_size )
      v4 = 2 * m_size;
    if ( m_size < v4 )
    {
      if ( v4 )
      {
        ++gNumAlignedAllocs;
        v5 = (const btDbvtNode **)sAlignedAllocFunc(8LL * v4, 16);
        m_size = this->nodes.m_size;
        if ( m_size <= 0 )
          goto LABEL_17;
      }
      else
      {
        v5 = 0;
        if ( m_size <= 0 )
        {
LABEL_17:
          m_data = this->nodes.m_data;
          if ( m_data )
          {
            if ( this->nodes.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
              m_size = this->nodes.m_size;
            }
            this->nodes.m_data = 0;
          }
          this->nodes.m_ownsMemory = 1;
          this->nodes.m_data = v5;
          this->nodes.m_capacity = v4;
          goto LABEL_22;
        }
      }
      v6 = m_size & 3;
      if ( (unsigned __int64)(m_size - 1LL) >= 3 )
      {
        v7 = 0;
        do
        {
          v5[v7] = this->nodes.m_data[v7];
          v5[v7 + 1] = this->nodes.m_data[v7 + 1];
          v5[v7 + 2] = this->nodes.m_data[v7 + 2];
          v5[v7 + 3] = this->nodes.m_data[v7 + 3];
          v7 += 4;
        }
        while ( m_size - v6 != v7 );
        if ( (m_size & 3) == 0 )
          goto LABEL_17;
      }
      else
      {
        v7 = 0;
        if ( (m_size & 3) == 0 )
          goto LABEL_17;
      }
      v8 = -v6;
      do
      {
        v5[v7] = this->nodes.m_data[v7];
        ++v7;
        ++v8;
      }
      while ( v8 );
      goto LABEL_17;
    }
  }
LABEL_22:
  this->nodes.m_data[m_size] = n;
  this->nodes.m_size = m_size + 1;
}


