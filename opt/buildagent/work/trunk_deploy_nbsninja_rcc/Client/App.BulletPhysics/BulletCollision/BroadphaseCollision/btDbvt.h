// Address: 0x1dbf790 | Name: _ZN6btDbvt9enumNodesEPK10btDbvtNodeRNS_8ICollideE
void __fastcall btDbvt::enumNodes(const btDbvtNode *root, btDbvt::ICollide *policy)
{
  int (**v3)(void); // rax
  btDbvt::ICollide *i; // rdi

  v3 = policy->_vptr$ICollide;
  for ( i = policy; ; i = policy )
  {
    ((void (__fastcall *)(btDbvt::ICollide *, const btDbvtNode *))v3[3])(i, root);
    if ( !root->childs[1] )
      break;
    btDbvt::enumNodes(root->childs[0], policy);
    root = root->childs[1];
    v3 = policy->_vptr$ICollide;
  }
}


// Address: 0x1dbf880 | Name: _ZNK6btDbvt9collideTVEPK10btDbvtNodeRK12btDbvtAabbMmRNS_8ICollideE
void __fastcall btDbvt::collideTV(
        const btDbvt *this,
        const btDbvtNode *root,
        const btDbvtVolume *vol,
        btDbvt::ICollide *policy)
{
  btDbvtNode *v4; // rdx
  const btDbvtNode **v5; // r15
  __int64 v6; // r9
  int v7; // r14d
  const btDbvtNode **v8; // r11
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  const btDbvtNode **v11; // r12
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm3_4
  float v15; // xmm4_4
  float v16; // xmm5_4
  int v17; // r13d
  const btDbvtNode *v18; // rbp
  const btDbvtNode *v19; // rdx
  int v20; // edi
  const btDbvtNode **v21; // rbx
  unsigned __int64 v22; // r14
  __int64 v23; // rbx
  const btDbvtNode **v24; // rax
  __int64 v25; // rbx
  const btDbvtNode *v26; // r13
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // r10d
  __int64 v30; // rdx
  __int64 v31; // rsi
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdi
  __int128 v40; // xmm1
  unsigned __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // ebx
  int v48; // r13d
  int v49; // r14d
  int v50; // r12d
  unsigned __int64 v51; // r15
  const btDbvtNode **v52; // rax
  __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rdx
  __int64 v56; // rdi
  __int64 v57; // rdi
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rsi
  char v62; // bp
  __int64 v63; // r8
  __int64 v64; // rsi
  __int64 v65; // rdi
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int64 v70; // rdi
  __int64 v71; // rsi
  __int64 v72; // r8
  __int64 v73; // rdx
  __int128 v74; // xmm1
  int v75; // ebp
  btScalar v76; // [rsp+Ch] [rbp-7Ch]
  btScalar v77; // [rsp+10h] [rbp-78h]
  btScalar v78; // [rsp+14h] [rbp-74h]
  btScalar v79; // [rsp+18h] [rbp-70h]
  btScalar v80; // [rsp+1Ch] [rbp-6Ch]
  const btDbvtNode **v81; // [rsp+20h] [rbp-68h]
  btDbvtNode *v82; // [rsp+20h] [rbp-68h]
  const btDbvtNode **v83; // [rsp+28h] [rbp-60h]
  int v84; // [rsp+28h] [rbp-60h]
  unsigned __int64 v85; // [rsp+30h] [rbp-58h]
  unsigned __int64 v86; // [rsp+30h] [rbp-58h]
  const btDbvtNode **ptr; // [rsp+38h] [rbp-50h]
  float v88; // [rsp+44h] [rbp-44h]
  const btDbvtNode *v89; // [rsp+48h] [rbp-40h]

  if ( root )
  {
    v80 = vol->mi.m_floats[0];
    v79 = vol->mi.m_floats[1];
    v88 = vol->mi.m_floats[2];
    v78 = vol->mx.m_floats[0];
    v77 = vol->mx.m_floats[1];
    v76 = vol->mx.m_floats[2];
    ++gNumAlignedAllocs;
    v5 = (const btDbvtNode **)sAlignedAllocFunc(0x200u, 16);
    *v5 = root;
    v6 = 64;
    v7 = 1;
    v8 = v5;
    v83 = v5;
    ptr = v5;
    v9 = (unsigned __int64)v5;
    v10 = (unsigned __int64)v5;
    v11 = v5;
    v12 = v80;
    v13 = v79;
    v14 = v78;
    v15 = v77;
    v16 = v76;
    while ( 1 )
    {
      v17 = v7 - 1;
      v18 = v11[v7 - 1];
      if ( v14 < v18->volume.mi.m_floats[0]
        || v18->volume.mx.m_floats[0] < v12
        || v15 < v18->volume.mi.m_floats[1]
        || v18->volume.mx.m_floats[1] < v13
        || v16 < v18->volume.mi.m_floats[2]
        || v18->volume.mx.m_floats[2] < v88 )
      {
        goto LABEL_75;
      }
      if ( v18->childs[1] )
        break;
      v85 = v10;
      v22 = v9;
      v81 = v8;
      v23 = v6;
      (*((void (__fastcall **)(btDbvt::ICollide *, const btDbvtNode *, btDbvtNode *, __int64))policy->_vptr$ICollide + 3))(
        policy,
        v18,
        v4,
        1);
      v12 = v80;
      v13 = v79;
      v14 = v78;
      v15 = v77;
      v16 = v76;
      v6 = v23;
      v8 = v81;
      v9 = v22;
      v10 = v85;
LABEL_75:
      v7 = v17;
      if ( v17 <= 0 )
      {
        if ( v11 )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v5);
        }
        return;
      }
    }
    v19 = v18->childs[0];
    if ( v17 != (_DWORD)v6 )
    {
      v20 = v6;
      v21 = v11;
      LODWORD(v6) = v7 - 1;
      goto LABEL_43;
    }
    v20 = 2 * v6;
    if ( !(_DWORD)v6 )
      v20 = 1;
    if ( v7 > v20 )
    {
      v20 = v6;
      v21 = v11;
LABEL_43:
      v21[(int)v6] = v19;
      v48 = v6 + 1;
      v4 = v18->childs[1];
      if ( (_DWORD)v6 + 1 != v20 )
        goto LABEL_60;
      v49 = 2 * v20;
      if ( !v20 )
        v49 = 1;
      if ( v20 < v49 )
      {
        v82 = v18->childs[1];
        if ( v49 )
        {
          ++gNumAlignedAllocs;
          v50 = v6;
          v51 = v10;
          v52 = (const btDbvtNode **)sAlignedAllocFunc(8LL * v49, 16);
          v16 = v76;
          v15 = v77;
          v14 = v78;
          v13 = v79;
          v12 = v80;
          v10 = v51;
          LODWORD(v6) = v50;
          v5 = v52;
          if ( v50 >= 0 )
          {
LABEL_49:
            v53 = v20;
            if ( (unsigned int)v20 < 4 || v5 < &v21[v20] && v10 < (unsigned __int64)&v5[v20] )
            {
              v54 = 0;
LABEL_53:
              v55 = v53 + ~v54;
              v56 = ((_BYTE)v20 - (_BYTE)v54) & 7;
              if ( v56 )
              {
                v57 = -v56;
                do
                {
                  v5[v54] = v21[v54];
                  ++v54;
                  ++v57;
                }
                while ( v57 );
              }
              if ( v55 >= 7 )
              {
                v58 = v53 - v54;
                v59 = (__int64)&v21[v54 + 7];
                v60 = (__int64)&v5[v54 + 7];
                v61 = 0;
                do
                {
                  *(_QWORD *)(v60 + 8 * v61 - 56) = *(_QWORD *)(v59 + 8 * v61 - 56);
                  *(_QWORD *)(v60 + 8 * v61 - 48) = *(_QWORD *)(v59 + 8 * v61 - 48);
                  *(_QWORD *)(v60 + 8 * v61 - 40) = *(_QWORD *)(v59 + 8 * v61 - 40);
                  *(_QWORD *)(v60 + 8 * v61 - 32) = *(_QWORD *)(v59 + 8 * v61 - 32);
                  *(_QWORD *)(v60 + 8 * v61 - 24) = *(_QWORD *)(v59 + 8 * v61 - 24);
                  *(_QWORD *)(v60 + 8 * v61 - 16) = *(_QWORD *)(v59 + 8 * v61 - 16);
                  *(_QWORD *)(v60 + 8 * v61 - 8) = *(_QWORD *)(v59 + 8 * v61 - 8);
                  *(_QWORD *)(v60 + 8 * v61) = *(_QWORD *)(v59 + 8 * v61);
                  v61 += 8;
                }
                while ( v58 != v61 );
              }
              goto LABEL_73;
            }
            v62 = v20;
            v54 = v20 & 0xFFFFFFFFFFFFFFFCLL;
            v63 = ((unsigned __int8)((v54 - 4) >> 2) + 1) & 3;
            if ( v54 - 4 >= 0xC )
            {
              v65 = v63 - ((((v20 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
              v64 = 0;
              do
              {
                v66 = *(_OWORD *)&v21[v64 + 2];
                *(_OWORD *)&v5[v64] = *(_OWORD *)&v21[v64];
                *(_OWORD *)&v5[v64 + 2] = v66;
                v67 = *(_OWORD *)&v21[v64 + 6];
                *(_OWORD *)&v5[v64 + 4] = *(_OWORD *)&v21[v64 + 4];
                *(_OWORD *)&v5[v64 + 6] = v67;
                v68 = *(_OWORD *)&v21[v64 + 10];
                *(_OWORD *)&v5[v64 + 8] = *(_OWORD *)&v21[v64 + 8];
                *(_OWORD *)&v5[v64 + 10] = v68;
                v69 = *(_OWORD *)&v21[v64 + 14];
                *(_OWORD *)&v5[v64 + 12] = *(_OWORD *)&v21[v64 + 12];
                *(_OWORD *)&v5[v64 + 14] = v69;
                v64 += 16;
                v65 += 4;
              }
              while ( v65 );
              if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
              {
LABEL_72:
                LOBYTE(v20) = v62;
                if ( v54 != v53 )
                  goto LABEL_53;
LABEL_73:
                ++gNumAlignedFree;
                v75 = v6;
                sAlignedFreeFunc(v83);
                LODWORD(v6) = v75;
                v16 = v76;
                v15 = v77;
                v14 = v78;
                v13 = v79;
                v12 = v80;
                v8 = v5;
                v83 = v5;
                ptr = v5;
                v9 = (unsigned __int64)v5;
                v10 = (unsigned __int64)v5;
                v11 = v5;
                v4 = v82;
                goto LABEL_74;
              }
            }
            else
            {
              v64 = 0;
              if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
                goto LABEL_72;
            }
            v70 = (__int64)&v21[v64 + 2];
            v71 = (__int64)&v5[v64 + 2];
            v72 = 32 * v63;
            v73 = 0;
            do
            {
              v74 = *(_OWORD *)(v70 + v73);
              *(_OWORD *)(v71 + v73 - 16) = *(_OWORD *)(v70 + v73 - 16);
              *(_OWORD *)(v71 + v73) = v74;
              v73 += 32;
            }
            while ( v72 != v73 );
            goto LABEL_72;
          }
        }
        else
        {
          v5 = 0;
          if ( (int)v6 >= 0 )
            goto LABEL_49;
        }
        if ( v21 )
          goto LABEL_73;
        v8 = v5;
        v83 = v5;
        ptr = v5;
        v9 = (unsigned __int64)v5;
        v10 = (unsigned __int64)v5;
        v11 = v5;
        v4 = v82;
      }
      else
      {
LABEL_60:
        v49 = v20;
        v11 = v21;
      }
LABEL_74:
      v11[v48] = v4;
      v17 = v6 + 2;
      v6 = (unsigned int)v49;
      goto LABEL_75;
    }
    if ( v20 )
    {
      ++gNumAlignedAllocs;
      v84 = v6;
      v86 = v9;
      v89 = v19;
      v24 = (const btDbvtNode **)sAlignedAllocFunc(8LL * v20, 16);
      v19 = v89;
      v9 = v86;
      LODWORD(v6) = v84;
      v16 = v76;
      v15 = v77;
      v14 = v78;
      v13 = v79;
      v12 = v80;
      v5 = v24;
      if ( v7 >= 2 )
        goto LABEL_19;
    }
    else
    {
      v5 = 0;
      if ( v7 >= 2 )
      {
LABEL_19:
        v25 = v7 - 1LL;
        if ( (unsigned int)v17 < 4 )
        {
          v26 = v19;
          v27 = 0;
LABEL_36:
          v41 = v25 + ~v27;
          if ( (((_BYTE)v7 - 1 - (_BYTE)v27) & 7) != 0 )
          {
            v42 = -(__int64)(((_BYTE)v7 - 1 - (_BYTE)v27) & 7);
            do
            {
              v5[v27] = v11[v27];
              ++v27;
              ++v42;
            }
            while ( v42 );
          }
          if ( v41 >= 7 )
          {
            v43 = v25 - v27;
            v44 = (__int64)&v11[v27 + 7];
            v45 = (__int64)&v5[v27 + 7];
            v46 = 0;
            do
            {
              *(_QWORD *)(v45 + 8 * v46 - 56) = *(_QWORD *)(v44 + 8 * v46 - 56);
              *(_QWORD *)(v45 + 8 * v46 - 48) = *(_QWORD *)(v44 + 8 * v46 - 48);
              *(_QWORD *)(v45 + 8 * v46 - 40) = *(_QWORD *)(v44 + 8 * v46 - 40);
              *(_QWORD *)(v45 + 8 * v46 - 32) = *(_QWORD *)(v44 + 8 * v46 - 32);
              *(_QWORD *)(v45 + 8 * v46 - 24) = *(_QWORD *)(v44 + 8 * v46 - 24);
              *(_QWORD *)(v45 + 8 * v46 - 16) = *(_QWORD *)(v44 + 8 * v46 - 16);
              *(_QWORD *)(v45 + 8 * v46 - 8) = *(_QWORD *)(v44 + 8 * v46 - 8);
              *(_QWORD *)(v45 + 8 * v46) = *(_QWORD *)(v44 + 8 * v46);
              v46 += 8;
            }
            while ( v43 != v46 );
          }
          goto LABEL_42;
        }
        v26 = v19;
        if ( v5 < &v11[v25] && v9 < (unsigned __int64)&v5[v25] )
        {
          v27 = 0;
          goto LABEL_36;
        }
        v27 = v25 & 0xFFFFFFFFFFFFFFFCLL;
        v28 = ((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        v29 = v20;
        if ( (v25 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v28 - ((((v25 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&v11[v30 + 2];
            *(_OWORD *)&v5[v30] = *(_OWORD *)&v11[v30];
            *(_OWORD *)&v5[v30 + 2] = v32;
            v33 = *(_OWORD *)&v11[v30 + 6];
            *(_OWORD *)&v5[v30 + 4] = *(_OWORD *)&v11[v30 + 4];
            *(_OWORD *)&v5[v30 + 6] = v33;
            v34 = *(_OWORD *)&v11[v30 + 10];
            *(_OWORD *)&v5[v30 + 8] = *(_OWORD *)&v11[v30 + 8];
            *(_OWORD *)&v5[v30 + 10] = v34;
            v35 = *(_OWORD *)&v11[v30 + 14];
            *(_OWORD *)&v5[v30 + 12] = *(_OWORD *)&v11[v30 + 12];
            *(_OWORD *)&v5[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_35:
            v20 = v29;
            if ( v27 != v25 )
              goto LABEL_36;
LABEL_42:
            ++gNumAlignedFree;
            v47 = v6;
            sAlignedFreeFunc(ptr);
            LODWORD(v6) = v47;
            v16 = v76;
            v15 = v77;
            v14 = v78;
            v13 = v79;
            v12 = v80;
            v8 = v5;
            v83 = v5;
            ptr = v5;
            v9 = (unsigned __int64)v5;
            v10 = (unsigned __int64)v5;
            v21 = v5;
            v19 = v26;
            goto LABEL_43;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_35;
        }
        v36 = (__int64)&v11[v30 + 2];
        v37 = (__int64)&v5[v30 + 2];
        v38 = 32 * v28;
        v39 = 0;
        do
        {
          v40 = *(_OWORD *)(v36 + v39);
          *(_OWORD *)(v37 + v39 - 16) = *(_OWORD *)(v36 + v39 - 16);
          *(_OWORD *)(v37 + v39) = v40;
          v39 += 32;
        }
        while ( v38 != v39 );
        goto LABEL_35;
      }
    }
    v26 = v19;
    if ( !v11 )
    {
      LODWORD(v6) = 0;
      v8 = v5;
      v83 = v5;
      ptr = v5;
      v9 = (unsigned __int64)v5;
      v10 = (unsigned __int64)v5;
      v21 = v5;
      goto LABEL_43;
    }
    goto LABEL_42;
  }
}


// Address: 0x1dc05d0 | Name: _ZN6btDbvt8ICollideD2Ev
void __fastcall btDbvt::ICollide::~ICollide(btDbvt::ICollide *this)
{
  ;
}


// Address: 0x1dcb730 | Name: _ZN6btDbvt8ICollide7ProcessEPK10btDbvtNodeS3_
void __fastcall btDbvt::ICollide::Process(btDbvt::ICollide *this, const btDbvtNode *a2, const btDbvtNode *a3)
{
  ;
}


// Address: 0x1dcb890 | Name: _ZN6btDbvt8ICollide7ProcessEPK10btDbvtNodef
void __fastcall btDbvt::ICollide::Process(btDbvt::ICollide *this, const btDbvtNode *n, double a3, btScalar a4)
{
  (*((void (__fastcall **)(btDbvt::ICollide *, const btDbvtNode *, double, btScalar))this->_vptr$ICollide + 3))(
    this,
    n,
    a3,
    a4);
}


// Address: 0x1dcb8a0 | Name: _ZN6btDbvt8ICollide7DescentEPK10btDbvtNode
bool __fastcall btDbvt::ICollide::Descent(btDbvt::ICollide *this, const btDbvtNode *a2)
{
  return 1;
}


// Address: 0x1dcb8b0 | Name: _ZN6btDbvt8ICollide9AllLeavesEPK10btDbvtNode
bool __fastcall btDbvt::ICollide::AllLeaves(btDbvt::ICollide *this, const btDbvtNode *a2)
{
  return 1;
}


// Address: 0x1dcb8c0 | Name: _ZN6btDbvt8ICollide7ProcessEPK10btDbvtNode
void __fastcall btDbvt::ICollide::Process(btDbvt::ICollide *this, const btDbvtNode *a2)
{
  ;
}


