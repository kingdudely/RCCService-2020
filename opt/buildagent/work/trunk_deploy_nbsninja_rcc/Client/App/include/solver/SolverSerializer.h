// Address: 0x16aad00 | Name: _ZN3RBX6Solver16SolverSerializer6updateEblm
void __fastcall RBX::Solver::SolverSerializer::update(
        RBX::Solver::SolverSerializer *this,
        bool _enabled,
        int64_t userId,
        uint64_t debugTime)
{
  int v4; // r12d
  int v6; // eax
  size_t v7; // rbx
  void *v8; // r14
  signed __int64 v9; // r12
  char *v10; // rax
  char *v11; // r13
  char *v12; // rbx
  char *v13; // rbp
  boost::mpl::if_c<false,int,unsigned long>::type v14; // rax
  char *v15; // rax
  char *v16; // rbx
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rsi
  char v19; // cl
  unsigned __int64 v20; // rcx
  char *v21; // rsi
  char **v22; // r9
  signed __int64 v23; // rcx
  char **v24; // rcx
  _BYTE *v25; // rdi
  const char *p_filename; // rdi
  FILE *v27; // rax
  __int64 *v28; // rbx
  __int64 v29; // rax
  unsigned __int64 v30; // rbp
  int64_t v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // rdx
  FILE *v34; // rbx
  int v35; // ebp
  __int64 *v36; // rbx
  __int64 v37; // rcx
  unsigned __int64 v38; // rbp
  uint64_t v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rbp
  uint64_t v42; // rdx
  unsigned __int64 v43; // r8
  __int64 v44; // rdi
  __int64 v45; // rbp
  __int64 v46; // rdx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rdi
  __int128 v53; // xmm1
  __int128 v54; // [rsp+10h] [rbp-D8h] BYREF
  void *ptr; // [rsp+20h] [rbp-C8h]
  int64_t v56; // [rsp+30h] [rbp-B8h]
  int v57; // [rsp+3Ch] [rbp-ACh]
  char v58; // [rsp+40h] [rbp-A8h] BYREF
  char filename; // [rsp+41h] [rbp-A7h] BYREF
  void *v60; // [rsp+50h] [rbp-98h]
  uint64_t v61; // [rsp+58h] [rbp-90h]
  boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned long,char> v62; // [rsp+60h] [rbp-88h] BYREF
  char v63; // [rsp+78h] [rbp-70h] BYREF
  char v64; // [rsp+79h] [rbp-6Fh] BYREF
  char *v65; // [rsp+A0h] [rbp-48h] BYREF
  char **v66; // [rsp+A8h] [rbp-40h]
  unsigned __int64 v67; // [rsp+B0h] [rbp-38h]

  v61 = debugTime;
  v67 = __readfsqword(0x28u);
  v6 = *((unsigned __int8 *)this + 329);
  LOBYTE(v4) = v6 != 0;
  if ( v6 != _enabled )
  {
    *((_BYTE *)this + 329) = (_BYTE)v6 == 0;
    if ( *((_BYTE *)this + 328) )
      goto LABEL_50;
LABEL_6:
    v56 = userId;
    v7 = off_285E5E0 + 0x100000;
    v8 = (void *)*((_QWORD *)this + 42);
    if ( *((_QWORD *)this + 44) - (_QWORD)v8 < off_285E5E0 + 0x100000 )
    {
      v57 = v4;
      v9 = *((_QWORD *)this + 43) - (_QWORD)v8;
      v10 = (char *)operator new(off_285E5E0 + 0x100000);
      v11 = v10;
      v12 = &v10[v7];
      v13 = &v10[v9];
      if ( v9 > 0 )
        memcpy(v10, v8, v9);
      *((_QWORD *)this + 42) = v11;
      *((_QWORD *)this + 43) = v13;
      *((_QWORD *)this + 44) = v12;
      LOBYTE(v4) = v57;
      if ( v8 )
        operator delete(v8);
    }
    boost::filesystem::detail::temp_directory_path((boost::filesystem::detail *)&v58, 0);
    boost::filesystem::path::operator/=((boost::filesystem::path *)&v58, "ROBLOX");
    boost::filesystem::path::operator/=((boost::filesystem::path *)&v58, "SolverLog_Client");
    v54 = 0;
    ptr = 0;
    v65 = &v64;
    v66 = &v65;
    v14 = -v56;
    if ( -v56 < 1 )
      v14 = v56;
    v62.m_value = v14;
    v62.m_finish = (char *)&v65;
    v62.m_czero = 48;
    v62.m_zero = 48;
    v15 = boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned long,char>::convert(&v62);
    v16 = v15;
    if ( v56 < 0 )
    {
      *(v15 - 1) = 45;
      v16 = v15 - 1;
    }
    v65 = v16;
    v66 = &v65;
    v17 = (char *)&v65 - v16;
    if ( (v54 & 1) != 0 )
    {
      v19 = v54;
      v18 = (v54 & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v18 = 22;
      v19 = v54;
    }
    if ( v17 > v18 )
    {
      if ( (v54 & 1) != 0 )
        v20 = *((_QWORD *)&v54 + 1);
      else
        v20 = (unsigned __int64)(unsigned __int8)v54 >> 1;
      std::string::__grow_by(&v54, v18, v17 - v18, v20, 0, v20, 0);
      v19 = v54;
    }
    v21 = (char *)&v54 + 1;
    v22 = (char **)((char *)&v54 + 1);
    if ( (v19 & 1) != 0 )
      v22 = (char **)ptr;
    if ( v16 == (char *)&v65 )
      goto LABEL_33;
    v23 = (char *)&v65 - v16;
    if ( (unsigned __int64)((char *)&v65 - v16) < 0x20 || v22 < &v65 && v16 < (char *)v22 + v23 )
    {
      v24 = v22;
      goto LABEL_30;
    }
    v43 = v23 & 0xFFFFFFFFFFFFFFE0LL;
    v44 = ((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v23 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v46 = v44 - ((((v23 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v45 = 0;
      do
      {
        v47 = *(_OWORD *)&v16[v45 * 8 + 16];
        *(_OWORD *)&v22[v45] = *(_OWORD *)&v16[v45 * 8];
        *(_OWORD *)&v22[v45 + 2] = v47;
        v48 = *(_OWORD *)&v16[v45 * 8 + 48];
        *(_OWORD *)&v22[v45 + 4] = *(_OWORD *)&v16[v45 * 8 + 32];
        *(_OWORD *)&v22[v45 + 6] = v48;
        v49 = *(_OWORD *)&v16[v45 * 8 + 80];
        *(_OWORD *)&v22[v45 + 8] = *(_OWORD *)&v16[v45 * 8 + 64];
        *(_OWORD *)&v22[v45 + 10] = v49;
        v50 = *(_OWORD *)&v16[v45 * 8 + 112];
        *(_OWORD *)&v22[v45 + 12] = *(_OWORD *)&v16[v45 * 8 + 96];
        *(_OWORD *)&v22[v45 + 14] = v50;
        v45 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_77;
    }
    else
    {
      v45 = 0;
      if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_77:
        if ( v23 == v43 )
        {
LABEL_32:
          v22 = (char **)((char *)v22 + v17);
LABEL_33:
          *(_BYTE *)v22 = 0;
          if ( (v54 & 1) != 0 )
          {
            *((_QWORD *)&v54 + 1) = v17;
            v21 = (char *)ptr;
          }
          else
          {
            LOBYTE(v54) = 2 * v17;
            v17 = (unsigned __int8)(2 * v17) >> 1;
          }
          std::string::append(&v58, v21, v17);
          if ( (v54 & 1) != 0 )
            operator delete(ptr);
          std::string::append(&v58, ".bin");
          if ( *((_QWORD *)this + 16)
            || ((v58 & 1) == 0 ? (p_filename = &filename) : (p_filename = (const char *)v60),
                v27 = fopen(p_filename, "wb"),
                (*((_QWORD *)this + 16) = v27) == 0) )
          {
            std::ios_base::clear(
              (RBX::Solver::SolverSerializer *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 24LL)),
              *(_DWORD *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 24LL) + 32) | 4);
          }
          else
          {
            *((_DWORD *)this + 40) = 20;
            std::ios_base::clear(
              (RBX::Solver::SolverSerializer *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 24LL)),
              0);
          }
          v28 = (__int64 *)((char *)this + 336);
          *((_BYTE *)this + 328) = 1;
          v29 = *((_QWORD *)this + 42);
          v30 = *((_QWORD *)this + 43) - v29;
          if ( v30 > 0xFFFFFFFFFFFFFFF7LL )
          {
            *((_QWORD *)this + 43) += 8LL;
          }
          else
          {
            std::vector<char>::__append((RBX::Solver::SolverSerializer *)((char *)this + 336), 8u);
            v29 = *v28;
          }
          v31 = v56;
          *(_BYTE *)(v29 + v30) = v56;
          *(_BYTE *)(*v28 + v30 + 1) = BYTE1(v31);
          *(_BYTE *)(*v28 + v30 + 2) = BYTE2(v31);
          *(_BYTE *)(*v28 + v30 + 3) = BYTE3(v31);
          *(_BYTE *)(*v28 + v30 + 4) = BYTE4(v31);
          *(_BYTE *)(*v28 + v30 + 5) = BYTE5(v31);
          *(_BYTE *)(*v28 + v30 + 6) = BYTE6(v31);
          *(_BYTE *)(*v28 + v30 + 7) = HIBYTE(v31);
          if ( (v58 & 1) != 0 )
            operator delete(v60);
          goto LABEL_50;
        }
        v24 = (char **)((char *)v22 + v43);
        v16 += v43;
LABEL_30:
        v25 = 0;
        do
        {
          v25[(_QWORD)v24] = v25[(_QWORD)v16];
          ++v25;
        }
        while ( (_BYTE *)(&v63 - v16 + 40) != v25 );
        goto LABEL_32;
      }
    }
    v51 = v45 * 8 + 16;
    v52 = -v44;
    do
    {
      v53 = *(_OWORD *)&v16[v51];
      *(_OWORD *)((char *)v22 + v51 - 16) = *(_OWORD *)&v16[v51 - 16];
      *(_OWORD *)((char *)v22 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_77;
  }
  if ( !(_BYTE)v6 )
    return;
  v4 = 0;
  if ( !*((_BYTE *)this + 328) )
    goto LABEL_6;
LABEL_50:
  if ( (_BYTE)v4 )
  {
    v32 = *((_QWORD *)this + 42);
    v33 = *((_QWORD *)this + 43);
LABEL_53:
    std::ostream::write(this, v32, v33 - v32);
    *((_QWORD *)this + 43) = *((_QWORD *)this + 42);
    if ( (_BYTE)v4 && *((_BYTE *)this + 328) )
    {
      *((_BYTE *)this + 329) = 0;
      v34 = (FILE *)*((_QWORD *)this + 16);
      if ( !v34
        || (v35 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 48LL))((char *)this + 8), fclose(v34))
        || (*((_QWORD *)this + 16) = 0, v35) )
      {
        std::ios_base::clear(
          (RBX::Solver::SolverSerializer *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 24LL)),
          *(_DWORD *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 24LL) + 32) | 4);
      }
      *((_BYTE *)this + 328) = 0;
    }
    goto LABEL_60;
  }
  v32 = *((_QWORD *)this + 42);
  v33 = *((_QWORD *)this + 43);
  if ( v33 - v32 > off_285E5E0 )
    goto LABEL_53;
LABEL_60:
  if ( *((_BYTE *)this + 329) )
  {
    v36 = (__int64 *)((char *)this + 336);
    v37 = *((_QWORD *)this + 42);
    v38 = *((_QWORD *)this + 43) - v37;
    if ( v38 > 0xFFFFFFFFFFFFFFF7LL )
    {
      *((_QWORD *)this + 43) += 8LL;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::SolverSerializer *)((char *)this + 336), 8u);
      v37 = *v36;
    }
    v39 = qword_2A36E88;
    *(_BYTE *)(v37 + v38) = qword_2A36E88;
    *(_BYTE *)(*((_QWORD *)this + 42) + v38 + 1) = BYTE1(v39);
    *(_BYTE *)(*((_QWORD *)this + 42) + v38 + 2) = BYTE2(v39);
    *(_BYTE *)(*((_QWORD *)this + 42) + v38 + 3) = BYTE3(v39);
    *(_BYTE *)(*((_QWORD *)this + 42) + v38 + 4) = BYTE4(v39);
    *(_BYTE *)(*((_QWORD *)this + 42) + v38 + 5) = BYTE5(v39);
    *(_BYTE *)(*((_QWORD *)this + 42) + v38 + 6) = BYTE6(v39);
    *(_BYTE *)(*((_QWORD *)this + 42) + v38 + 7) = HIBYTE(v39);
    v40 = *((_QWORD *)this + 42);
    v41 = *((_QWORD *)this + 43) - v40;
    if ( v41 > 0xFFFFFFFFFFFFFFF7LL )
    {
      *((_QWORD *)this + 43) += 8LL;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::SolverSerializer *)((char *)this + 336), 8u);
      v40 = *v36;
    }
    v42 = v61;
    *(_BYTE *)(v40 + v41) = v61;
    *(_BYTE *)(*v36 + v41 + 1) = BYTE1(v42);
    *(_BYTE *)(*v36 + v41 + 2) = BYTE2(v42);
    *(_BYTE *)(*v36 + v41 + 3) = BYTE3(v42);
    *(_BYTE *)(*v36 + v41 + 4) = BYTE4(v42);
    *(_BYTE *)(*v36 + v41 + 5) = BYTE5(v42);
    *(_BYTE *)(*v36 + v41 + 6) = BYTE6(v42);
    *(_BYTE *)(*v36 + v41 + 7) = HIBYTE(v42);
    ++qword_2A36E88;
  }
}


// Address: 0x16ab980 | Name: _ZN3RBX6Solver16SolverSerializer20serializeConstraintsERKNS_9ArrayBaseIPNS0_10ConstraintEEE
void __fastcall RBX::Solver::SolverSerializer::serializeConstraints(
        RBX::Solver::SolverSerializer *this,
        const RBX::ArrayBase<RBX::Solver::Constraint *> *connectors)
{
  std::vector<char> *v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 i; // rbx
  __int64 v6; // rax
  __int64 v7; // rbp
  size_t mSize; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbp
  RBX::Solver::Constraint *v12; // rbx
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // r13
  size_t v16; // [rsp+8h] [rbp-40h]
  __int64 v17; // [rsp+8h] [rbp-40h]
  RBX::Solver::Constraint **mData; // [rsp+10h] [rbp-38h]

  if ( *((_BYTE *)this + 329) )
  {
    v2 = (RBX::Solver::SolverSerializer *)((char *)this + 336);
    v3 = *((_QWORD *)this + 42);
    v4 = *((_QWORD *)this + 43) - v3;
    if ( v4 == -1 )
    {
      *((_QWORD *)this + 43) = v3;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::SolverSerializer *)((char *)this + 336), 1u);
      v3 = *(_QWORD *)v2;
    }
    *(_BYTE *)(v3 + v4) = 10;
    for ( i = 0; i != 10; ++i )
    {
      v6 = *((_QWORD *)this + 42);
      v7 = *((_QWORD *)this + 43) - v6;
      if ( v7 == -1 )
      {
        *((_QWORD *)this + 43) = v6;
      }
      else
      {
        std::vector<char>::__append(v2, 1u);
        v6 = *(_QWORD *)v2;
      }
      *(_BYTE *)(v6 + v7) = stru_43C425.waitOnYieldingRequestsMutex.m.__size[i + 27];
    }
    mSize = connectors->mSize;
    v9 = *((_QWORD *)this + 42);
    v10 = *((_QWORD *)this + 43) - v9;
    if ( v10 > 0xFFFFFFFFFFFFFFFBLL )
    {
      *((_QWORD *)this + 43) += 4LL;
    }
    else
    {
      std::vector<char>::__append(v2, 4u);
      v9 = *(_QWORD *)v2;
    }
    *(_BYTE *)(v9 + v10) = mSize;
    *(_BYTE *)(*(_QWORD *)v2 + v10 + 1) = BYTE1(mSize);
    *(_BYTE *)(*(_QWORD *)v2 + v10 + 2) = BYTE2(mSize);
    *(_BYTE *)(*(_QWORD *)v2 + v10 + 3) = BYTE3(mSize);
    v16 = connectors->mSize;
    if ( v16 )
    {
      mData = connectors->mData;
      v17 = 8 * v16;
      v11 = 0;
      do
      {
        v12 = mData[v11 / 8];
        v13 = *((_BYTE *)v12 + 35);
        v14 = *((_QWORD *)this + 42);
        v15 = *((_QWORD *)this + 43) - v14;
        if ( v15 == -1 )
        {
          *((_QWORD *)this + 43) = v14;
        }
        else
        {
          std::vector<char>::__append(v2, 1u);
          v14 = *(_QWORD *)v2;
        }
        *(_BYTE *)(v14 + v15) = v13;
        (*((void (__fastcall **)(RBX::Solver::Constraint *, std::vector<char> *))v12->_vptr$InteractingPair + 6))(
          v12,
          v2);
        v11 += 8LL;
      }
      while ( v17 != v11 );
    }
  }
}


// Address: 0x16e0190 | Name: _ZN3RBX6Solver16SolverSerializer15serializeForcesERKNS_9ArrayBaseIPNS0_15SolverRigidBodyEEEj
void __fastcall RBX::Solver::SolverSerializer::serializeForces(
        RBX::Solver::SolverSerializer *this,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *simBodies,
        uint32_t total)
{
  std::vector<char> *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  size_t v20; // rbx
  size_t v21; // rbp
  RBX::Solver::DebugSerializer *v22; // rax
  RBX::Solver::DebugSerializer *v23; // rax
  RBX::Solver::DebugSerializer *v24; // rax
  RBX::Vector3 v; // [rsp+8h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 329) )
  {
    v3 = (RBX::Solver::SolverSerializer *)((char *)this + 336);
    v4 = *((_QWORD *)this + 42);
    v5 = *((_QWORD *)this + 43) - v4;
    if ( v5 == -1 )
    {
      *((_QWORD *)this + 43) = v4;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::SolverSerializer *)((char *)this + 336), 1u);
      v4 = *(_QWORD *)v3;
    }
    *(_BYTE *)(v4 + v5) = 6;
    v6 = *((_QWORD *)this + 42);
    v7 = *((_QWORD *)this + 43) - v6;
    if ( v7 == -1 )
    {
      *((_QWORD *)this + 43) = v6;
    }
    else
    {
      std::vector<char>::__append(v3, 1u);
      v6 = *(_QWORD *)v3;
    }
    *(_BYTE *)(v6 + v7) = 70;
    v8 = *((_QWORD *)this + 42);
    v9 = *((_QWORD *)this + 43) - v8;
    if ( v9 == -1 )
    {
      *((_QWORD *)this + 43) = v8;
    }
    else
    {
      std::vector<char>::__append(v3, 1u);
      v8 = *(_QWORD *)v3;
    }
    *(_BYTE *)(v8 + v9) = 111;
    v10 = *((_QWORD *)this + 42);
    v11 = *((_QWORD *)this + 43) - v10;
    if ( v11 == -1 )
    {
      *((_QWORD *)this + 43) = v10;
    }
    else
    {
      std::vector<char>::__append(v3, 1u);
      v10 = *(_QWORD *)v3;
    }
    *(_BYTE *)(v10 + v11) = 114;
    v12 = *((_QWORD *)this + 42);
    v13 = *((_QWORD *)this + 43) - v12;
    if ( v13 == -1 )
    {
      *((_QWORD *)this + 43) = v12;
    }
    else
    {
      std::vector<char>::__append(v3, 1u);
      v12 = *(_QWORD *)v3;
    }
    *(_BYTE *)(v12 + v13) = 99;
    v14 = *((_QWORD *)this + 42);
    v15 = *((_QWORD *)this + 43) - v14;
    if ( v15 == -1 )
    {
      *((_QWORD *)this + 43) = v14;
    }
    else
    {
      std::vector<char>::__append(v3, 1u);
      v14 = *(_QWORD *)v3;
    }
    *(_BYTE *)(v14 + v15) = 101;
    v16 = *((_QWORD *)this + 42);
    v17 = *((_QWORD *)this + 43) - v16;
    if ( v17 == -1 )
    {
      *((_QWORD *)this + 43) = v16;
    }
    else
    {
      std::vector<char>::__append(v3, 1u);
      v16 = *(_QWORD *)v3;
    }
    *(_BYTE *)(v16 + v17) = 115;
    v18 = *((_QWORD *)this + 42);
    v19 = *((_QWORD *)this + 43) - v18;
    if ( v19 >= 0xFFFFFFFFFFFFFFFCLL )
    {
      *((_QWORD *)this + 43) += 4LL;
    }
    else
    {
      std::vector<char>::__append(v3, 4u);
      v18 = *(_QWORD *)v3;
    }
    *(_BYTE *)(v18 + v19) = total;
    *(_WORD *)(*(_QWORD *)v3 + v19 + 1) = *(_WORD *)((char *)&total + 1);
    *(_BYTE *)(*(_QWORD *)v3 + v19 + 3) = HIBYTE(total);
    if ( simBodies->mSize )
    {
      v20 = 0;
      do
      {
        RBX::Solver::DebugSerializer::operator&(v3, &simBodies->mData[v20]->force);
        RBX::Solver::DebugSerializer::operator&(v3, &simBodies->mData[v20]->torque);
        RBX::Solver::DebugSerializer::operator&(v3, &simBodies->mData[v20]->impulse);
        RBX::Solver::DebugSerializer::operator&(v3, &simBodies->mData[v20++]->rotationalImpulse);
      }
      while ( v20 < simBodies->mSize );
    }
    else
    {
      v20 = 0;
    }
    _mm_storel_ps((double *)&v.x, (__m128)0LL);
    v.z = 0.0;
    if ( v20 < total )
    {
      v21 = total - v20;
      do
      {
        v22 = RBX::Solver::DebugSerializer::operator&(v3, &v);
        v23 = RBX::Solver::DebugSerializer::operator&(v22, &v);
        v24 = RBX::Solver::DebugSerializer::operator&(v23, &v);
        RBX::Solver::DebugSerializer::operator&(v24, &v);
        --v21;
      }
      while ( v21 );
    }
  }
}


// Address: 0x16e0490 | Name: _ZN3RBX6Solver16SolverSerializer24serializeComputedImpulseERKNS_9ArrayBaseINS0_19ConstraintVariablesEEES6_
void __fastcall RBX::Solver::SolverSerializer::serializeComputedImpulse(
        RBX::Solver::SolverSerializer *this,
        const RBX::ArrayBase<RBX::Solver::ConstraintVariables> *velocityStage,
        const RBX::ArrayBase<RBX::Solver::ConstraintVariables> *positionStage)
{
  RBX::Solver::SolverSerializer *v3; // r13
  size_t mSize; // rbp
  _DWORD *Aligned; // rax
  _DWORD *v6; // rbx
  _DWORD *v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // r14
  __int64 v14; // rbp
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // r8
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  char *v29; // rdi
  __int64 v30; // rsi
  __int64 v31; // r8
  __int64 v32; // rcx
  __int128 v33; // xmm1
  __int64 v34; // rdi
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  char *v39; // rdi
  __int64 v40; // rsi
  __int64 v41; // r8
  __int64 v42; // rcx
  __int128 v43; // xmm1
  __int64 v44; // rdx
  unsigned __int64 v45; // r12
  _DWORD *v46; // rax
  _DWORD *v47; // rbx
  _DWORD *v48; // r13
  __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  __int64 v51; // rsi
  RBX::Solver::DebugSerializer *v52; // r13
  unsigned __int64 v53; // r14
  _DWORD *v54; // rax
  _DWORD *v55; // rbx
  __int64 v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // rax
  unsigned __int64 v59; // rcx
  __int64 v60; // rdi
  size_t v61; // r12
  RBX::Solver::ConstraintVariables *mData; // rbp
  __int64 v63; // r12
  unsigned __int64 v64; // rax
  __int64 v65; // rax
  unsigned __int64 v66; // r8
  __int64 v67; // rdi
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // rdi
  __int64 v71; // r8
  __int64 v72; // rdi
  __int64 v73; // rcx
  __int128 v74; // xmm1
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  __int128 v77; // xmm1
  __int64 v78; // r9
  __int64 v79; // rdi
  __int64 v80; // r8
  __int64 v81; // rcx
  __int128 v82; // xmm1
  __int64 v83; // rcx
  __int128 v84; // xmm1
  __int128 v85; // xmm1
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int64 v88; // r9
  __int64 v89; // rdi
  __int64 v90; // r8
  __int64 v91; // rcx
  __int128 v92; // xmm1
  __int64 v93; // rdx
  unsigned __int64 v94; // rbx
  _DWORD *v95; // rax
  _DWORD *v96; // r15
  __int64 v97; // rsi
  __int64 v98; // rdx
  unsigned __int64 v99; // r8
  __int64 v100; // rdi
  __int64 v101; // rax
  unsigned __int64 v102; // rcx
  __int64 v103; // rsi
  __int64 v104; // rax
  unsigned __int64 v105; // rcx
  __int64 v106; // rdi
  __int64 v107; // rcx
  __int64 v108; // rsi
  __int64 v109; // rcx
  __int64 v110; // rdi
  __int64 v111; // rcx
  __int64 v112; // rsi
  __int64 v113; // rdi
  __int128 v114; // xmm1
  __int128 v115; // xmm1
  __int128 v116; // xmm1
  __int128 v117; // xmm1
  __int64 v118; // rsi
  __int64 v119; // rcx
  __int128 v120; // xmm1
  __int64 v121; // rcx
  __int64 v122; // rdi
  __int64 v123; // rbp
  __int128 v124; // xmm1
  __int128 v125; // xmm1
  __int128 v126; // xmm1
  __int128 v127; // xmm1
  __int64 v128; // rdi
  __int64 v129; // rcx
  __int128 v130; // xmm1
  __int64 v131; // rdi
  __int128 v132; // xmm1
  __int128 v133; // xmm1
  __int128 v134; // xmm1
  __int128 v135; // xmm1
  __int64 v136; // rsi
  __int64 v137; // rcx
  __int128 v138; // xmm1
  __int64 v139; // rbp
  __int128 v140; // xmm1
  __int128 v141; // xmm1
  __int128 v142; // xmm1
  __int128 v143; // xmm1
  __int64 v144; // rdi
  __int64 v145; // rcx
  __int128 v146; // xmm1
  _BYTE src[25]; // [rsp+0h] [rbp-68h] BYREF
  _DWORD align[3]; // [rsp+1Ch] [rbp-4Ch]
  RBX::Solver::SolverSerializer *v149; // [rsp+28h] [rbp-40h]
  const RBX::ArrayBase<RBX::Solver::ConstraintVariables> *v150; // [rsp+30h] [rbp-38h]

  if ( !*((_BYTE *)this + 329) )
    return;
  v3 = this;
  v150 = positionStage;
  memset(src, 0, sizeof(src));
  align[0] = 16;
  *(_QWORD *)&align[1] = velocityStage;
  mSize = velocityStage->mSize;
  if ( mSize )
  {
    v149 = this;
    if ( !(4 * mSize) )
      goto LABEL_23;
    Aligned = RBX::Memory::allocateAligned(4 * mSize, 0x10u);
    v6 = Aligned;
    if ( !Aligned )
      goto LABEL_23;
    v7 = *(_DWORD **)src;
    v8 = *(_QWORD *)&src[8];
    if ( src[24] )
    {
      if ( *(_QWORD *)&src[8] <= 0x10u )
      {
        if ( !*(_QWORD *)&src[8] )
          goto LABEL_20;
        if ( *(_QWORD *)&src[8] <= 7u
          || (unsigned __int64)Aligned < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
          && (unsigned __int64)&Aligned[*(_QWORD *)&src[8]] > *(_QWORD *)src )
        {
          v9 = 0;
LABEL_12:
          v10 = v8 + ~v9;
          if ( (v8 & 3) != 0 )
          {
            v11 = -(v8 & 3);
            do
            {
              v6[v9] = v7[v9];
              ++v9;
              ++v11;
            }
            while ( v11 );
          }
          if ( v10 >= 3 )
          {
            do
            {
              v6[v9] = v7[v9];
              v6[v9 + 1] = v7[v9 + 1];
              v6[v9 + 2] = v7[v9 + 2];
              v6[v9 + 3] = v7[v9 + 3];
              v9 += 4;
            }
            while ( v8 != v9 );
          }
          goto LABEL_20;
        }
        v9 = src[8] & 0x18;
        v107 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v113 = v107 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v108 = 0;
          do
          {
            v114 = *(_OWORD *)&v7[v108 + 4];
            *(_OWORD *)&v6[v108] = *(_OWORD *)&v7[v108];
            *(_OWORD *)&v6[v108 + 4] = v114;
            v115 = *(_OWORD *)&v7[v108 + 12];
            *(_OWORD *)&v6[v108 + 8] = *(_OWORD *)&v7[v108 + 8];
            *(_OWORD *)&v6[v108 + 12] = v115;
            v116 = *(_OWORD *)&v7[v108 + 20];
            *(_OWORD *)&v6[v108 + 16] = *(_OWORD *)&v7[v108 + 16];
            *(_OWORD *)&v6[v108 + 20] = v116;
            v117 = *(_OWORD *)&v7[v108 + 28];
            *(_OWORD *)&v6[v108 + 24] = *(_OWORD *)&v7[v108 + 24];
            *(_OWORD *)&v6[v108 + 28] = v117;
            v108 += 32;
            v113 += 4;
          }
          while ( v113 );
          if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_203:
            if ( v8 != v9 )
              goto LABEL_12;
LABEL_20:
            if ( *(_QWORD *)&src[16] )
              RBX::Memory::deallocateAligned(v7);
            *(_QWORD *)src = v6;
            *(_QWORD *)&src[16] = mSize;
            v3 = v149;
LABEL_23:
            v12 = *(_QWORD *)(*(_QWORD *)&align[1] + 8LL);
            if ( v12 )
            {
              v13 = **(_QWORD **)&align[1];
              v14 = **(_QWORD **)&align[1] + 16 * v12;
              v15 = *(_QWORD *)&src[8];
              while ( *(_QWORD *)&src[16] != v15 )
              {
LABEL_82:
                *(_DWORD *)(*(_QWORD *)src + 4 * v15++) = *(_DWORD *)(v13 + 12);
                *(_QWORD *)&src[8] = v15;
                v13 += 16;
                if ( v13 == v14 )
                  goto LABEL_83;
              }
              v44 = 2 * v15;
              if ( !v15 )
                v44 = 2;
              do
              {
                v45 = v44;
                v44 *= 2;
              }
              while ( v45 < v15 + 1 );
              if ( v15 >= v45 || !(4 * v45) || (v46 = RBX::Memory::allocateAligned(4 * v45, align[0]), (v47 = v46) == 0) )
              {
LABEL_81:
                v15 = *(_QWORD *)&src[8];
                goto LABEL_82;
              }
              v48 = *(_DWORD **)src;
              v49 = *(_QWORD *)&src[8];
              if ( src[24] )
              {
                if ( *(_QWORD *)&src[8] <= 0x10u )
                {
                  if ( !*(_QWORD *)&src[8] )
                    goto LABEL_78;
                  if ( *(_QWORD *)&src[8] <= 7u
                    || (unsigned __int64)v46 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
                    && (unsigned __int64)&v46[*(_QWORD *)&src[8]] > *(_QWORD *)src )
                  {
                    v19 = 0;
                    goto LABEL_70;
                  }
                  v19 = src[8] & 0x18;
                  v20 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v24 = v20 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v21 = 0;
                    do
                    {
                      v25 = *(_OWORD *)&v48[v21 + 4];
                      *(_OWORD *)&v47[v21] = *(_OWORD *)&v48[v21];
                      *(_OWORD *)&v47[v21 + 4] = v25;
                      v26 = *(_OWORD *)&v48[v21 + 12];
                      *(_OWORD *)&v47[v21 + 8] = *(_OWORD *)&v48[v21 + 8];
                      *(_OWORD *)&v47[v21 + 12] = v26;
                      v27 = *(_OWORD *)&v48[v21 + 20];
                      *(_OWORD *)&v47[v21 + 16] = *(_OWORD *)&v48[v21 + 16];
                      *(_OWORD *)&v47[v21 + 20] = v27;
                      v28 = *(_OWORD *)&v48[v21 + 28];
                      *(_OWORD *)&v47[v21 + 24] = *(_OWORD *)&v48[v21 + 24];
                      *(_OWORD *)&v47[v21 + 28] = v28;
                      v21 += 32;
                      v24 += 4;
                    }
                    while ( v24 );
                    if ( (((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    {
LABEL_47:
                      if ( v49 != v19 )
                      {
LABEL_70:
                        v50 = v49 + ~v19;
                        if ( (v49 & 3) != 0 )
                        {
                          v51 = -(v49 & 3);
                          do
                          {
                            v47[v19] = v48[v19];
                            ++v19;
                            ++v51;
                          }
                          while ( v51 );
                        }
                        if ( v50 >= 3 )
                        {
                          do
                          {
                            v47[v19] = v48[v19];
                            v47[v19 + 1] = v48[v19 + 1];
                            v47[v19 + 2] = v48[v19 + 2];
                            v47[v19 + 3] = v48[v19 + 3];
                            v19 += 4;
                          }
                          while ( v49 != v19 );
                        }
                      }
LABEL_78:
                      if ( *(_QWORD *)&src[16] )
                        RBX::Memory::deallocateAligned(v48);
                      *(_QWORD *)src = v47;
                      *(_QWORD *)&src[16] = v45;
                      v3 = v149;
                      goto LABEL_81;
                    }
                  }
                  else
                  {
                    v21 = 0;
                    if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_47;
                  }
                  v29 = (char *)&v48[v21 + 4];
                  v30 = (__int64)&v47[v21 + 4];
                  v31 = 32 * v20;
                  v32 = 0;
                  do
                  {
                    v33 = *(_OWORD *)&v29[v32];
                    *(_OWORD *)(v30 + v32 - 16) = *(_OWORD *)&v29[v32 - 16];
                    *(_OWORD *)(v30 + v32) = v33;
                    v32 += 32;
                  }
                  while ( v31 != v32 );
                  goto LABEL_47;
                }
LABEL_77:
                memcpy(v46, *(const void **)src, 4LL * *(_QWORD *)&src[8]);
                goto LABEL_78;
              }
              if ( *(_QWORD *)&src[8] > 0x10u )
                goto LABEL_77;
              if ( !*(_QWORD *)&src[8] )
                goto LABEL_78;
              if ( *(_QWORD *)&src[8] <= 7u
                || (unsigned __int64)v46 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
                && (unsigned __int64)&v46[*(_QWORD *)&src[8]] > *(_QWORD *)src )
              {
                v16 = 0;
                goto LABEL_30;
              }
              v16 = src[8] & 0x18;
              v22 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v34 = v22 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v23 = 0;
                do
                {
                  v35 = *(_OWORD *)&v48[v23 + 4];
                  *(_OWORD *)&v47[v23] = *(_OWORD *)&v48[v23];
                  *(_OWORD *)&v47[v23 + 4] = v35;
                  v36 = *(_OWORD *)&v48[v23 + 12];
                  *(_OWORD *)&v47[v23 + 8] = *(_OWORD *)&v48[v23 + 8];
                  *(_OWORD *)&v47[v23 + 12] = v36;
                  v37 = *(_OWORD *)&v48[v23 + 20];
                  *(_OWORD *)&v47[v23 + 16] = *(_OWORD *)&v48[v23 + 16];
                  *(_OWORD *)&v47[v23 + 20] = v37;
                  v38 = *(_OWORD *)&v48[v23 + 28];
                  *(_OWORD *)&v47[v23 + 24] = *(_OWORD *)&v48[v23 + 24];
                  *(_OWORD *)&v47[v23 + 28] = v38;
                  v23 += 32;
                  v34 += 4;
                }
                while ( v34 );
                if ( (((unsigned __int8)(((v49 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                {
LABEL_54:
                  if ( v49 == v16 )
                    goto LABEL_78;
LABEL_30:
                  v17 = v49 + ~v16;
                  if ( (v49 & 3) != 0 )
                  {
                    v18 = -(v49 & 3);
                    do
                    {
                      v47[v16] = v48[v16];
                      ++v16;
                      ++v18;
                    }
                    while ( v18 );
                  }
                  if ( v17 >= 3 )
                  {
                    do
                    {
                      v47[v16] = v48[v16];
                      v47[v16 + 1] = v48[v16 + 1];
                      v47[v16 + 2] = v48[v16 + 2];
                      v47[v16 + 3] = v48[v16 + 3];
                      v16 += 4;
                    }
                    while ( v49 != v16 );
                  }
                  goto LABEL_78;
                }
              }
              else
              {
                v23 = 0;
                if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_54;
              }
              v39 = (char *)&v48[v23 + 4];
              v40 = (__int64)&v47[v23 + 4];
              v41 = 32 * v22;
              v42 = 0;
              do
              {
                v43 = *(_OWORD *)&v39[v42];
                *(_OWORD *)(v40 + v42 - 16) = *(_OWORD *)&v39[v42 - 16];
                *(_OWORD *)(v40 + v42) = v43;
                v42 += 32;
              }
              while ( v41 != v42 );
              goto LABEL_54;
            }
            goto LABEL_83;
          }
        }
        else
        {
          v108 = 0;
          if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_203;
        }
        v118 = 4 * v108 + 16;
        v119 = -v107;
        do
        {
          v120 = *(_OWORD *)((char *)v7 + v118);
          *(_OWORD *)((char *)v6 + v118 - 16) = *(_OWORD *)((char *)v7 + v118 - 16);
          *(_OWORD *)((char *)v6 + v118) = v120;
          v118 += 32;
          ++v119;
        }
        while ( v119 );
        goto LABEL_203;
      }
LABEL_19:
      memcpy(Aligned, *(const void **)src, 4LL * *(_QWORD *)&src[8]);
      goto LABEL_20;
    }
    if ( *(_QWORD *)&src[8] > 0x10u )
      goto LABEL_19;
    if ( !*(_QWORD *)&src[8] )
      goto LABEL_20;
    if ( *(_QWORD *)&src[8] <= 7u
      || (unsigned __int64)Aligned < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
      && (unsigned __int64)&Aligned[*(_QWORD *)&src[8]] > *(_QWORD *)src )
    {
      v101 = 0;
      goto LABEL_172;
    }
    v101 = src[8] & 0x18;
    v111 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v131 = v111 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v112 = 0;
      do
      {
        v132 = *(_OWORD *)&v7[v112 + 4];
        *(_OWORD *)&v6[v112] = *(_OWORD *)&v7[v112];
        *(_OWORD *)&v6[v112 + 4] = v132;
        v133 = *(_OWORD *)&v7[v112 + 12];
        *(_OWORD *)&v6[v112 + 8] = *(_OWORD *)&v7[v112 + 8];
        *(_OWORD *)&v6[v112 + 12] = v133;
        v134 = *(_OWORD *)&v7[v112 + 20];
        *(_OWORD *)&v6[v112 + 16] = *(_OWORD *)&v7[v112 + 16];
        *(_OWORD *)&v6[v112 + 20] = v134;
        v135 = *(_OWORD *)&v7[v112 + 28];
        *(_OWORD *)&v6[v112 + 24] = *(_OWORD *)&v7[v112 + 24];
        *(_OWORD *)&v6[v112 + 28] = v135;
        v112 += 32;
        v131 += 4;
      }
      while ( v131 );
      if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_220:
        if ( v8 == v101 )
          goto LABEL_20;
LABEL_172:
        v102 = v8 + ~v101;
        if ( (v8 & 3) != 0 )
        {
          v103 = -(v8 & 3);
          do
          {
            v6[v101] = v7[v101];
            ++v101;
            ++v103;
          }
          while ( v103 );
        }
        if ( v102 >= 3 )
        {
          do
          {
            v6[v101] = v7[v101];
            v6[v101 + 1] = v7[v101 + 1];
            v6[v101 + 2] = v7[v101 + 2];
            v6[v101 + 3] = v7[v101 + 3];
            v101 += 4;
          }
          while ( v8 != v101 );
        }
        goto LABEL_20;
      }
    }
    else
    {
      v112 = 0;
      if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_220;
    }
    v136 = 4 * v112 + 16;
    v137 = -v111;
    do
    {
      v138 = *(_OWORD *)((char *)v7 + v136);
      *(_OWORD *)((char *)v6 + v136 - 16) = *(_OWORD *)((char *)v7 + v136 - 16);
      *(_OWORD *)((char *)v6 + v136) = v138;
      v136 += 32;
      ++v137;
    }
    while ( v137 );
    goto LABEL_220;
  }
LABEL_83:
  v52 = (RBX::Solver::SolverSerializer *)((char *)v3 + 336);
  RBX::Solver::DebugSerializer::operator&<float>(v52, (const RBX::ArrayBase<float> *)src);
  *(_QWORD *)&src[8] = 0;
  v53 = *(_QWORD *)(*(_QWORD *)&align[1] + 8LL);
  if ( *(_QWORD *)&src[16] < v53 )
  {
    if ( 4 * v53 )
    {
      v54 = RBX::Memory::allocateAligned(4 * v53, align[0]);
      v55 = v54;
      if ( v54 )
      {
        v56 = *(_QWORD *)src;
        v57 = *(_QWORD *)&src[8];
        if ( src[24] )
        {
          if ( *(_QWORD *)&src[8] <= 0x10u )
          {
            if ( !*(_QWORD *)&src[8] )
              goto LABEL_101;
            if ( *(_QWORD *)&src[8] <= 7u
              || (unsigned __int64)v54 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
              && (unsigned __int64)&v54[*(_QWORD *)&src[8]] > *(_QWORD *)src )
            {
              v58 = 0;
LABEL_93:
              v59 = v57 + ~v58;
              if ( (v57 & 3) != 0 )
              {
                v60 = -(v57 & 3);
                do
                {
                  v55[v58] = *(_DWORD *)(v56 + 4 * v58);
                  ++v58;
                  ++v60;
                }
                while ( v60 );
              }
              if ( v59 >= 3 )
              {
                do
                {
                  v55[v58] = *(_DWORD *)(v56 + 4 * v58);
                  v55[v58 + 1] = *(_DWORD *)(v56 + 4 * v58 + 4);
                  v55[v58 + 2] = *(_DWORD *)(v56 + 4 * v58 + 8);
                  v55[v58 + 3] = *(_DWORD *)(v56 + 4 * v58 + 12);
                  v58 += 4;
                }
                while ( v57 != v58 );
              }
              goto LABEL_101;
            }
            v58 = src[8] & 0x18;
            v109 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v123 = v109 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v110 = 0;
              do
              {
                v124 = *(_OWORD *)(v56 + 4 * v110 + 16);
                *(_OWORD *)&v55[v110] = *(_OWORD *)(v56 + 4 * v110);
                *(_OWORD *)&v55[v110 + 4] = v124;
                v125 = *(_OWORD *)(v56 + 4 * v110 + 48);
                *(_OWORD *)&v55[v110 + 8] = *(_OWORD *)(v56 + 4 * v110 + 32);
                *(_OWORD *)&v55[v110 + 12] = v125;
                v126 = *(_OWORD *)(v56 + 4 * v110 + 80);
                *(_OWORD *)&v55[v110 + 16] = *(_OWORD *)(v56 + 4 * v110 + 64);
                *(_OWORD *)&v55[v110 + 20] = v126;
                v127 = *(_OWORD *)(v56 + 4 * v110 + 112);
                *(_OWORD *)&v55[v110 + 24] = *(_OWORD *)(v56 + 4 * v110 + 96);
                *(_OWORD *)&v55[v110 + 28] = v127;
                v110 += 32;
                v123 += 4;
              }
              while ( v123 );
              if ( (((unsigned __int8)(((v57 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_213:
                if ( v57 != v58 )
                  goto LABEL_93;
LABEL_101:
                if ( *(_QWORD *)&src[16] )
                  RBX::Memory::deallocateAligned(*(void **)src);
                *(_QWORD *)src = v55;
                *(_QWORD *)&src[16] = v53;
                goto LABEL_104;
              }
            }
            else
            {
              v110 = 0;
              if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_213;
            }
            v128 = 4 * v110 + 16;
            v129 = -v109;
            do
            {
              v130 = *(_OWORD *)(v56 + v128);
              *(_OWORD *)((char *)v55 + v128 - 16) = *(_OWORD *)(v56 + v128 - 16);
              *(_OWORD *)((char *)v55 + v128) = v130;
              v128 += 32;
              ++v129;
            }
            while ( v129 );
            goto LABEL_213;
          }
LABEL_100:
          memcpy(v54, *(const void **)src, 4LL * *(_QWORD *)&src[8]);
          goto LABEL_101;
        }
        if ( *(_QWORD *)&src[8] > 0x10u )
          goto LABEL_100;
        if ( !*(_QWORD *)&src[8] )
          goto LABEL_101;
        if ( *(_QWORD *)&src[8] <= 7u
          || (unsigned __int64)v54 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
          && (unsigned __int64)&v54[*(_QWORD *)&src[8]] > *(_QWORD *)src )
        {
          v104 = 0;
          goto LABEL_183;
        }
        v104 = src[8] & 0x18;
        v121 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v139 = v121 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v122 = 0;
          do
          {
            v140 = *(_OWORD *)(v56 + 4 * v122 + 16);
            *(_OWORD *)&v55[v122] = *(_OWORD *)(v56 + 4 * v122);
            *(_OWORD *)&v55[v122 + 4] = v140;
            v141 = *(_OWORD *)(v56 + 4 * v122 + 48);
            *(_OWORD *)&v55[v122 + 8] = *(_OWORD *)(v56 + 4 * v122 + 32);
            *(_OWORD *)&v55[v122 + 12] = v141;
            v142 = *(_OWORD *)(v56 + 4 * v122 + 80);
            *(_OWORD *)&v55[v122 + 16] = *(_OWORD *)(v56 + 4 * v122 + 64);
            *(_OWORD *)&v55[v122 + 20] = v142;
            v143 = *(_OWORD *)(v56 + 4 * v122 + 112);
            *(_OWORD *)&v55[v122 + 24] = *(_OWORD *)(v56 + 4 * v122 + 96);
            *(_OWORD *)&v55[v122 + 28] = v143;
            v122 += 32;
            v139 += 4;
          }
          while ( v139 );
          if ( (((unsigned __int8)(((v57 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_227:
            if ( v57 == v104 )
              goto LABEL_101;
LABEL_183:
            v105 = v57 + ~v104;
            if ( (v57 & 3) != 0 )
            {
              v106 = -(v57 & 3);
              do
              {
                v55[v104] = *(_DWORD *)(v56 + 4 * v104);
                ++v104;
                ++v106;
              }
              while ( v106 );
            }
            if ( v105 >= 3 )
            {
              do
              {
                v55[v104] = *(_DWORD *)(v56 + 4 * v104);
                v55[v104 + 1] = *(_DWORD *)(v56 + 4 * v104 + 4);
                v55[v104 + 2] = *(_DWORD *)(v56 + 4 * v104 + 8);
                v55[v104 + 3] = *(_DWORD *)(v56 + 4 * v104 + 12);
                v104 += 4;
              }
              while ( v57 != v104 );
            }
            goto LABEL_101;
          }
        }
        else
        {
          v122 = 0;
          if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_227;
        }
        v144 = 4 * v122 + 16;
        v145 = -v121;
        do
        {
          v146 = *(_OWORD *)(v56 + v144);
          *(_OWORD *)((char *)v55 + v144 - 16) = *(_OWORD *)(v56 + v144 - 16);
          *(_OWORD *)((char *)v55 + v144) = v146;
          v144 += 32;
          ++v145;
        }
        while ( v145 );
        goto LABEL_227;
      }
    }
  }
LABEL_104:
  v61 = v150->mSize;
  if ( v61 )
  {
    mData = v150->mData;
    v63 = (__int64)&v150->mData[v61];
    v64 = *(_QWORD *)&src[8];
    while ( *(_QWORD *)&src[16] != v64 )
    {
LABEL_163:
      *(_DWORD *)(*(_QWORD *)src + 4 * v64++) = mData->v.m128_i32[3];
      *(_QWORD *)&src[8] = v64;
      if ( ++mData == (RBX::Solver::ConstraintVariables *)v63 )
        goto LABEL_164;
    }
    v93 = 2 * v64;
    if ( !v64 )
      v93 = 2;
    do
    {
      v94 = v93;
      v93 *= 2;
    }
    while ( v94 < v64 + 1 );
    if ( v64 >= v94 || !(4 * v94) || (v95 = RBX::Memory::allocateAligned(4 * v94, align[0]), (v96 = v95) == 0) )
    {
LABEL_162:
      v64 = *(_QWORD *)&src[8];
      goto LABEL_163;
    }
    v97 = *(_QWORD *)src;
    v98 = *(_QWORD *)&src[8];
    if ( src[24] )
    {
      if ( *(_QWORD *)&src[8] <= 0x10u )
      {
        if ( !*(_QWORD *)&src[8] )
          goto LABEL_159;
        if ( *(_QWORD *)&src[8] <= 7u
          || (unsigned __int64)v95 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
          && (unsigned __int64)&v95[*(_QWORD *)&src[8]] > *(_QWORD *)src )
        {
          v68 = 0;
          goto LABEL_151;
        }
        v68 = src[8] & 0x18;
        v69 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v73 = v69 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v70 = 0;
          do
          {
            v74 = *(_OWORD *)(v97 + 4 * v70 + 16);
            *(_OWORD *)&v96[v70] = *(_OWORD *)(v97 + 4 * v70);
            *(_OWORD *)&v96[v70 + 4] = v74;
            v75 = *(_OWORD *)(v97 + 4 * v70 + 48);
            *(_OWORD *)&v96[v70 + 8] = *(_OWORD *)(v97 + 4 * v70 + 32);
            *(_OWORD *)&v96[v70 + 12] = v75;
            v76 = *(_OWORD *)(v97 + 4 * v70 + 80);
            *(_OWORD *)&v96[v70 + 16] = *(_OWORD *)(v97 + 4 * v70 + 64);
            *(_OWORD *)&v96[v70 + 20] = v76;
            v77 = *(_OWORD *)(v97 + 4 * v70 + 112);
            *(_OWORD *)&v96[v70 + 24] = *(_OWORD *)(v97 + 4 * v70 + 96);
            *(_OWORD *)&v96[v70 + 28] = v77;
            v70 += 32;
            v73 += 4;
          }
          while ( v73 );
          if ( (((unsigned __int8)(((v98 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_128:
            if ( v98 != v68 )
            {
LABEL_151:
              v99 = v98 + ~v68;
              if ( (v98 & 3) != 0 )
              {
                v100 = -(v98 & 3);
                do
                {
                  v96[v68] = *(_DWORD *)(v97 + 4 * v68);
                  ++v68;
                  ++v100;
                }
                while ( v100 );
              }
              if ( v99 >= 3 )
              {
                do
                {
                  v96[v68] = *(_DWORD *)(v97 + 4 * v68);
                  v96[v68 + 1] = *(_DWORD *)(v97 + 4 * v68 + 4);
                  v96[v68 + 2] = *(_DWORD *)(v97 + 4 * v68 + 8);
                  v96[v68 + 3] = *(_DWORD *)(v97 + 4 * v68 + 12);
                  v68 += 4;
                }
                while ( v98 != v68 );
              }
            }
LABEL_159:
            if ( *(_QWORD *)&src[16] )
              RBX::Memory::deallocateAligned(*(void **)src);
            *(_QWORD *)src = v96;
            *(_QWORD *)&src[16] = v94;
            goto LABEL_162;
          }
        }
        else
        {
          v70 = 0;
          if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_128;
        }
        v78 = v97 + 4 * v70 + 16;
        v79 = (__int64)&v96[v70 + 4];
        v80 = 32 * v69;
        v81 = 0;
        do
        {
          v82 = *(_OWORD *)(v78 + v81);
          *(_OWORD *)(v79 + v81 - 16) = *(_OWORD *)(v78 + v81 - 16);
          *(_OWORD *)(v79 + v81) = v82;
          v81 += 32;
        }
        while ( v80 != v81 );
        goto LABEL_128;
      }
LABEL_158:
      memcpy(v95, *(const void **)src, 4LL * *(_QWORD *)&src[8]);
      goto LABEL_159;
    }
    if ( *(_QWORD *)&src[8] > 0x10u )
      goto LABEL_158;
    if ( !*(_QWORD *)&src[8] )
      goto LABEL_159;
    if ( *(_QWORD *)&src[8] <= 7u
      || (unsigned __int64)v95 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
      && (unsigned __int64)&v95[*(_QWORD *)&src[8]] > *(_QWORD *)src )
    {
      v65 = 0;
      goto LABEL_111;
    }
    v65 = src[8] & 0x18;
    v71 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v83 = v71 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v72 = 0;
      do
      {
        v84 = *(_OWORD *)(v97 + 4 * v72 + 16);
        *(_OWORD *)&v96[v72] = *(_OWORD *)(v97 + 4 * v72);
        *(_OWORD *)&v96[v72 + 4] = v84;
        v85 = *(_OWORD *)(v97 + 4 * v72 + 48);
        *(_OWORD *)&v96[v72 + 8] = *(_OWORD *)(v97 + 4 * v72 + 32);
        *(_OWORD *)&v96[v72 + 12] = v85;
        v86 = *(_OWORD *)(v97 + 4 * v72 + 80);
        *(_OWORD *)&v96[v72 + 16] = *(_OWORD *)(v97 + 4 * v72 + 64);
        *(_OWORD *)&v96[v72 + 20] = v86;
        v87 = *(_OWORD *)(v97 + 4 * v72 + 112);
        *(_OWORD *)&v96[v72 + 24] = *(_OWORD *)(v97 + 4 * v72 + 96);
        *(_OWORD *)&v96[v72 + 28] = v87;
        v72 += 32;
        v83 += 4;
      }
      while ( v83 );
      if ( (((unsigned __int8)(((v98 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_135:
        if ( v98 == v65 )
          goto LABEL_159;
LABEL_111:
        v66 = v98 + ~v65;
        if ( (v98 & 3) != 0 )
        {
          v67 = -(v98 & 3);
          do
          {
            v96[v65] = *(_DWORD *)(v97 + 4 * v65);
            ++v65;
            ++v67;
          }
          while ( v67 );
        }
        if ( v66 >= 3 )
        {
          do
          {
            v96[v65] = *(_DWORD *)(v97 + 4 * v65);
            v96[v65 + 1] = *(_DWORD *)(v97 + 4 * v65 + 4);
            v96[v65 + 2] = *(_DWORD *)(v97 + 4 * v65 + 8);
            v96[v65 + 3] = *(_DWORD *)(v97 + 4 * v65 + 12);
            v65 += 4;
          }
          while ( v98 != v65 );
        }
        goto LABEL_159;
      }
    }
    else
    {
      v72 = 0;
      if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_135;
    }
    v88 = v97 + 4 * v72 + 16;
    v89 = (__int64)&v96[v72 + 4];
    v90 = 32 * v71;
    v91 = 0;
    do
    {
      v92 = *(_OWORD *)(v88 + v91);
      *(_OWORD *)(v89 + v91 - 16) = *(_OWORD *)(v88 + v91 - 16);
      *(_OWORD *)(v89 + v91) = v92;
      v91 += 32;
    }
    while ( v90 != v91 );
    goto LABEL_135;
  }
LABEL_164:
  RBX::Solver::DebugSerializer::operator&<float>(v52, (const RBX::ArrayBase<float> *)src);
  *(_QWORD *)&src[8] = 0;
  if ( *(_QWORD *)&src[16] )
  {
    RBX::Memory::deallocateAligned(*(void **)src);
    *(_QWORD *)&src[16] = 0;
    *(_QWORD *)src = 0;
  }
}


// Address: 0x16e1500 | Name: _ZN3RBX6Solver16SolverSerializer18serializeBodyCacheIN5boost9unordered13unordered_mapImNS0_9PGSSolver15SolverBodyCacheENS3_4hashImEENSt3__18equal_toImEENSA_9allocatorINSA_4pairIKmS7_EEEEEEEEvRKT_
void __fastcall RBX::Solver::SolverSerializer::serializeBodyCache<boost::unordered::unordered_map<unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long>,std::allocator<std::pair<unsigned long const,RBX::Solver::PGSSolver::SolverBodyCache>>>>(
        RBX::Solver::SolverSerializer *this,
        const boost::unordered::unordered_map<unsigned long,RBX::Solver::PGSSolver::SolverBodyCache,boost::hash<unsigned long>,std::equal_to<unsigned long>,std::allocator<std::pair<const unsigned long,RBX::Solver::PGSSolver::SolverBodyCache> > > *bodyCache)
{
  std::vector<char> *v2; // r12
  size_t size; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer i; // r13
  int next; // ebx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp

  if ( *((_BYTE *)this + 329) )
  {
    v2 = (RBX::Solver::SolverSerializer *)((char *)this + 336);
    size = bodyCache->table_.size_;
    v4 = *((_QWORD *)this + 42);
    v5 = *((_QWORD *)this + 43) - v4;
    if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
    {
      *((_QWORD *)this + 43) += 4LL;
    }
    else
    {
      std::vector<char>::__append((RBX::Solver::SolverSerializer *)((char *)this + 336), 4u);
      v4 = *(_QWORD *)v2;
    }
    *(_BYTE *)(v4 + v5) = size;
    *(_BYTE *)(*(_QWORD *)v2 + v5 + 1) = BYTE1(size);
    *(_BYTE *)(*(_QWORD *)v2 + v5 + 2) = BYTE2(size);
    *(_BYTE *)(*(_QWORD *)v2 + v5 + 3) = BYTE3(size);
    if ( bodyCache->table_.size_ )
    {
      for ( i = bodyCache->table_.buckets_[bodyCache->table_.bucket_count_].next_; i; i = i->next_ )
      {
        next = (int)i[15].next_[1].next_[11].next_;
        v8 = *((_QWORD *)this + 42);
        v9 = *((_QWORD *)this + 43) - v8;
        if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
        {
          *((_QWORD *)this + 43) += 4LL;
        }
        else
        {
          std::vector<char>::__append(v2, 4u);
          v8 = *(_QWORD *)v2;
        }
        *(_BYTE *)(v8 + v9) = next;
        *(_BYTE *)(*(_QWORD *)v2 + v9 + 1) = BYTE1(next);
        *(_BYTE *)(*(_QWORD *)v2 + v9 + 2) = BYTE2(next);
        *(_BYTE *)(*(_QWORD *)v2 + v9 + 3) = HIBYTE(next);
        RBX::Solver::PGSSolver::SolverBodyCache::serialize((const RBX::Solver::PGSSolver::SolverBodyCache *)&i[3], v2);
      }
    }
  }
}


