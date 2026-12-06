// Address: 0x1db6cf0 | Name: _ZN19ConvexDecompositionL26triangulateHullComputeDataEP20btConvexHullComputerR20btAlignedObjectArrayIjE
void __fastcall ConvexDecomposition::triangulateHullComputeData(
        btConvexHullComputer *hullComp,
        btAlignedObjectArray<unsigned int> *indicesOut)
{
  btConvexHullComputer *v3; // r13
  __int64 m_size; // rax
  int v5; // r14d
  unsigned int *v6; // r12
  __int64 v7; // rax
  unsigned int *m_data; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rbp
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int128 v25; // xmm1
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // r14
  unsigned int v29; // esi
  unsigned int v30; // r12d
  unsigned int v31; // ebx
  int v32; // ecx
  int v33; // r13d
  unsigned int *v34; // rbx
  unsigned int *v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // r8
  __int64 v45; // rsi
  __int64 v46; // rbp
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int64 v53; // r8
  __int64 v54; // rdx
  __int128 v55; // xmm1
  unsigned int *v56; // rdi
  int v57; // ecx
  int v58; // r13d
  unsigned int *v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rcx
  unsigned __int64 v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rsi
  __int64 v68; // r8
  __int64 v69; // rsi
  __int64 v70; // rbp
  __int128 v71; // xmm1
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  __int64 v75; // rbp
  __int64 v76; // rsi
  __int64 v77; // r8
  __int64 v78; // rdx
  __int128 v79; // xmm1
  int v80; // ecx
  int v81; // r13d
  unsigned int *v82; // rbx
  __int64 v83; // rax
  __int64 v84; // rcx
  unsigned __int64 v85; // rdx
  __int64 v86; // rsi
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rsi
  __int64 v91; // r8
  __int64 v92; // rsi
  __int64 v93; // rbp
  __int128 v94; // xmm1
  __int128 v95; // xmm1
  __int128 v96; // xmm1
  __int128 v97; // xmm1
  __int64 v98; // rbp
  __int64 v99; // rsi
  __int64 v100; // r8
  __int64 v101; // rdx
  __int128 v102; // xmm1
  int *v103; // rcx
  unsigned int v104; // [rsp+8h] [rbp-50h]
  unsigned int v105; // [rsp+Ch] [rbp-4Ch]
  unsigned int v106; // [rsp+Ch] [rbp-4Ch]
  __int64 v107; // [rsp+10h] [rbp-48h]
  btConvexHullComputer *v108; // [rsp+18h] [rbp-40h]
  __int64 v109; // [rsp+20h] [rbp-38h]

  v3 = hullComp;
  m_size = hullComp->faces.m_size;
  v5 = 3 * m_size;
  if ( indicesOut->m_capacity >= 3 * (int)m_size )
    goto LABEL_32;
  if ( (_DWORD)m_size )
  {
    ++gNumAlignedAllocs;
    v6 = (unsigned int *)sAlignedAllocFunc(12 * m_size, 16);
  }
  else
  {
    v6 = 0;
  }
  v7 = indicesOut->m_size;
  m_data = indicesOut->m_data;
  if ( v7 > 0 )
  {
    if ( (unsigned int)v7 < 8 || v6 < &m_data[v7] && &v6[v7] > m_data )
    {
      v9 = 0;
LABEL_10:
      v10 = v7 + ~v9;
      if ( (v7 & 3) != 0 )
      {
        v11 = -(v7 & 3);
        do
        {
          v6[v9] = m_data[v9];
          ++v9;
          ++v11;
        }
        while ( v11 );
      }
      if ( v10 >= 3 )
      {
        v12 = v7 - v9;
        v13 = (__int64)&m_data[v9 + 3];
        v14 = (__int64)&v6[v9 + 3];
        v15 = 0;
        do
        {
          *(_DWORD *)(v14 + 4 * v15 - 12) = *(_DWORD *)(v13 + 4 * v15 - 12);
          *(_DWORD *)(v14 + 4 * v15 - 8) = *(_DWORD *)(v13 + 4 * v15 - 8);
          *(_DWORD *)(v14 + 4 * v15 - 4) = *(_DWORD *)(v13 + 4 * v15 - 4);
          *(_DWORD *)(v14 + 4 * v15) = *(_DWORD *)(v13 + 4 * v15);
          v15 += 4;
        }
        while ( v12 != v15 );
      }
      goto LABEL_28;
    }
    v9 = v7 & 0x7FFFFFF8;
    v16 = ((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v7 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v18 = v16 - ((((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v17 = 0;
      do
      {
        v19 = *(_OWORD *)&m_data[v17 + 4];
        *(_OWORD *)&v6[v17] = *(_OWORD *)&m_data[v17];
        *(_OWORD *)&v6[v17 + 4] = v19;
        v20 = *(_OWORD *)&m_data[v17 + 12];
        *(_OWORD *)&v6[v17 + 8] = *(_OWORD *)&m_data[v17 + 8];
        *(_OWORD *)&v6[v17 + 12] = v20;
        v21 = *(_OWORD *)&m_data[v17 + 20];
        *(_OWORD *)&v6[v17 + 16] = *(_OWORD *)&m_data[v17 + 16];
        *(_OWORD *)&v6[v17 + 20] = v21;
        v22 = *(_OWORD *)&m_data[v17 + 28];
        *(_OWORD *)&v6[v17 + 24] = *(_OWORD *)&m_data[v17 + 24];
        *(_OWORD *)&v6[v17 + 28] = v22;
        v17 += 32;
        v18 += 4;
      }
      while ( v18 );
      if ( (((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_27:
        if ( v9 != v7 )
          goto LABEL_10;
LABEL_28:
        if ( indicesOut->m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(m_data);
        }
        indicesOut->m_data = 0;
        goto LABEL_31;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((v7 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_27;
    }
    v23 = 4 * v17 + 16;
    v24 = -v16;
    do
    {
      v25 = *(_OWORD *)((char *)m_data + v23);
      *(_OWORD *)((char *)v6 + v23 - 16) = *(_OWORD *)((char *)m_data + v23 - 16);
      *(_OWORD *)((char *)v6 + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
    goto LABEL_27;
  }
  if ( m_data )
    goto LABEL_28;
LABEL_31:
  indicesOut->m_ownsMemory = 1;
  indicesOut->m_data = v6;
  indicesOut->m_capacity = v5;
  LODWORD(m_size) = v3->faces.m_size;
LABEL_32:
  if ( (int)m_size <= 0 )
    return;
  v26 = 0;
  v108 = v3;
  do
  {
    v27 = (__int64)&v3->edges.m_data[v3->faces.m_data[v26]];
    v28 = v27 + 12LL * *(int *)(v27 + 4) + 12LL * *(int *)(v27 + 12LL * *(int *)(v27 + 4));
    if ( v28 == v27 )
      goto LABEL_139;
    v109 = v26;
    v29 = *(_DWORD *)(v27 + 12LL * *(int *)(v27 + 4) + 8);
    v107 = (__int64)&v3->edges.m_data[v3->faces.m_data[v26]];
    v104 = v29;
    do
    {
      v30 = *(_DWORD *)(v28 + 8);
      if ( v30 == v29 )
        break;
      v31 = *(_DWORD *)(v28 + 12LL * *(int *)(v28 + 4) + 8);
      v32 = indicesOut->m_size;
      if ( v32 == indicesOut->m_capacity )
      {
        v33 = 2 * v32;
        if ( !v32 )
          v33 = 1;
        if ( v32 < v33 )
        {
          v105 = *(_DWORD *)(v28 + 12LL * *(int *)(v28 + 4) + 8);
          if ( v33 )
          {
            ++gNumAlignedAllocs;
            v34 = (unsigned int *)sAlignedAllocFunc(4LL * v33, 16);
            v32 = indicesOut->m_size;
          }
          else
          {
            v34 = 0;
          }
          v35 = indicesOut->m_data;
          if ( v32 > 0 )
          {
            v36 = v32;
            if ( (unsigned int)v32 < 8 || v34 < &v35[v32] && &v34[v32] > v35 )
            {
              v37 = 0;
              goto LABEL_49;
            }
            v37 = v32 & 0x7FFFFFF8LL;
            v44 = ((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v36 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v46 = v44 - ((((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v45 = 0;
              do
              {
                v47 = *(_OWORD *)&v35[v45 + 4];
                *(_OWORD *)&v34[v45] = *(_OWORD *)&v35[v45];
                *(_OWORD *)&v34[v45 + 4] = v47;
                v48 = *(_OWORD *)&v35[v45 + 12];
                *(_OWORD *)&v34[v45 + 8] = *(_OWORD *)&v35[v45 + 8];
                *(_OWORD *)&v34[v45 + 12] = v48;
                v49 = *(_OWORD *)&v35[v45 + 20];
                *(_OWORD *)&v34[v45 + 16] = *(_OWORD *)&v35[v45 + 16];
                *(_OWORD *)&v34[v45 + 20] = v49;
                v50 = *(_OWORD *)&v35[v45 + 28];
                *(_OWORD *)&v34[v45 + 24] = *(_OWORD *)&v35[v45 + 24];
                *(_OWORD *)&v34[v45 + 28] = v50;
                v45 += 32;
                v46 += 4;
              }
              while ( v46 );
              if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_66;
            }
            else
            {
              v45 = 0;
              if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_66:
                if ( v37 != v36 )
                {
LABEL_49:
                  v38 = v36 + ~v37;
                  if ( (v36 & 3) != 0 )
                  {
                    v39 = -(v36 & 3);
                    do
                    {
                      v34[v37] = v35[v37];
                      ++v37;
                      ++v39;
                    }
                    while ( v39 );
                  }
                  if ( v38 >= 3 )
                  {
                    v40 = v36 - v37;
                    v41 = (__int64)&v35[v37 + 3];
                    v42 = (__int64)&v34[v37 + 3];
                    v43 = 0;
                    do
                    {
                      *(_DWORD *)(v42 + 4 * v43 - 12) = *(_DWORD *)(v41 + 4 * v43 - 12);
                      *(_DWORD *)(v42 + 4 * v43 - 8) = *(_DWORD *)(v41 + 4 * v43 - 8);
                      *(_DWORD *)(v42 + 4 * v43 - 4) = *(_DWORD *)(v41 + 4 * v43 - 4);
                      *(_DWORD *)(v42 + 4 * v43) = *(_DWORD *)(v41 + 4 * v43);
                      v43 += 4;
                    }
                    while ( v40 != v43 );
                  }
                }
LABEL_67:
                if ( indicesOut->m_ownsMemory )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(v35);
                }
                indicesOut->m_data = 0;
                v32 = indicesOut->m_size;
LABEL_70:
                indicesOut->m_ownsMemory = 1;
                indicesOut->m_data = v34;
                indicesOut->m_capacity = v33;
                v27 = v107;
                v29 = v104;
                v31 = v105;
                goto LABEL_71;
              }
            }
            v51 = (__int64)&v35[v45 + 4];
            v52 = (__int64)&v34[v45 + 4];
            v53 = 32 * v44;
            v54 = 0;
            do
            {
              v55 = *(_OWORD *)(v51 + v54);
              *(_OWORD *)(v52 + v54 - 16) = *(_OWORD *)(v51 + v54 - 16);
              *(_OWORD *)(v52 + v54) = v55;
              v54 += 32;
            }
            while ( v53 != v54 );
            goto LABEL_66;
          }
          if ( v35 )
            goto LABEL_67;
          goto LABEL_70;
        }
      }
LABEL_71:
      v56 = indicesOut->m_data;
      v56[v32] = v29;
      v57 = indicesOut->m_size + 1;
      indicesOut->m_size = v57;
      if ( v57 == indicesOut->m_capacity )
      {
        v58 = 2 * v57;
        if ( !v57 )
          v58 = 1;
        if ( v57 < v58 )
        {
          v106 = v31;
          if ( v58 )
          {
            ++gNumAlignedAllocs;
            v59 = (unsigned int *)sAlignedAllocFunc(4LL * v58, 16);
            v57 = indicesOut->m_size;
            v56 = indicesOut->m_data;
            if ( v57 > 0 )
            {
LABEL_77:
              v60 = v57;
              if ( (unsigned int)v57 < 8 || v59 < &v56[v57] && &v59[v57] > v56 )
              {
                v61 = 0;
                goto LABEL_81;
              }
              v61 = v57 & 0x7FFFFFF8LL;
              v68 = ((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v60 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v70 = v68 - ((((v60 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v69 = 0;
                do
                {
                  v71 = *(_OWORD *)&v56[v69 + 4];
                  *(_OWORD *)&v59[v69] = *(_OWORD *)&v56[v69];
                  *(_OWORD *)&v59[v69 + 4] = v71;
                  v72 = *(_OWORD *)&v56[v69 + 12];
                  *(_OWORD *)&v59[v69 + 8] = *(_OWORD *)&v56[v69 + 8];
                  *(_OWORD *)&v59[v69 + 12] = v72;
                  v73 = *(_OWORD *)&v56[v69 + 20];
                  *(_OWORD *)&v59[v69 + 16] = *(_OWORD *)&v56[v69 + 16];
                  *(_OWORD *)&v59[v69 + 20] = v73;
                  v74 = *(_OWORD *)&v56[v69 + 28];
                  *(_OWORD *)&v59[v69 + 24] = *(_OWORD *)&v56[v69 + 24];
                  *(_OWORD *)&v59[v69 + 28] = v74;
                  v69 += 32;
                  v70 += 4;
                }
                while ( v70 );
                if ( (((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_99;
              }
              else
              {
                v69 = 0;
                if ( (((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                {
LABEL_99:
                  if ( v61 != v60 )
                  {
LABEL_81:
                    v62 = v60 + ~v61;
                    if ( (v60 & 3) != 0 )
                    {
                      v63 = -(v60 & 3);
                      do
                      {
                        v59[v61] = v56[v61];
                        ++v61;
                        ++v63;
                      }
                      while ( v63 );
                    }
                    if ( v62 >= 3 )
                    {
                      v64 = v60 - v61;
                      v65 = (__int64)&v56[v61 + 3];
                      v66 = (__int64)&v59[v61 + 3];
                      v67 = 0;
                      do
                      {
                        *(_DWORD *)(v66 + 4 * v67 - 12) = *(_DWORD *)(v65 + 4 * v67 - 12);
                        *(_DWORD *)(v66 + 4 * v67 - 8) = *(_DWORD *)(v65 + 4 * v67 - 8);
                        *(_DWORD *)(v66 + 4 * v67 - 4) = *(_DWORD *)(v65 + 4 * v67 - 4);
                        *(_DWORD *)(v66 + 4 * v67) = *(_DWORD *)(v65 + 4 * v67);
                        v67 += 4;
                      }
                      while ( v64 != v67 );
                    }
                  }
LABEL_100:
                  if ( indicesOut->m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v56);
                  }
                  indicesOut->m_data = 0;
                  v57 = indicesOut->m_size;
LABEL_103:
                  indicesOut->m_ownsMemory = 1;
                  indicesOut->m_data = v59;
                  indicesOut->m_capacity = v58;
                  v56 = v59;
                  v27 = v107;
                  v29 = v104;
                  v31 = v106;
                  goto LABEL_104;
                }
              }
              v75 = (__int64)&v56[v69 + 4];
              v76 = (__int64)&v59[v69 + 4];
              v77 = 32 * v68;
              v78 = 0;
              do
              {
                v79 = *(_OWORD *)(v75 + v78);
                *(_OWORD *)(v76 + v78 - 16) = *(_OWORD *)(v75 + v78 - 16);
                *(_OWORD *)(v76 + v78) = v79;
                v78 += 32;
              }
              while ( v77 != v78 );
              goto LABEL_99;
            }
          }
          else
          {
            v59 = 0;
            if ( v57 > 0 )
              goto LABEL_77;
          }
          if ( v56 )
            goto LABEL_100;
          goto LABEL_103;
        }
      }
LABEL_104:
      v56[v57] = v31;
      v80 = indicesOut->m_size + 1;
      indicesOut->m_size = v80;
      if ( v80 != indicesOut->m_capacity )
        goto LABEL_137;
      v81 = 2 * v80;
      if ( !v80 )
        v81 = 1;
      if ( v80 >= v81 )
        goto LABEL_137;
      if ( v81 )
      {
        ++gNumAlignedAllocs;
        v82 = (unsigned int *)sAlignedAllocFunc(4LL * v81, 16);
        v80 = indicesOut->m_size;
        v56 = indicesOut->m_data;
        if ( v80 > 0 )
          goto LABEL_110;
      }
      else
      {
        v82 = 0;
        if ( v80 > 0 )
        {
LABEL_110:
          v83 = v80;
          if ( (unsigned int)v80 < 8 || v82 < &v56[v80] && &v82[v80] > v56 )
          {
            v84 = 0;
            goto LABEL_114;
          }
          v84 = v80 & 0x7FFFFFF8LL;
          v91 = ((unsigned __int8)(((v83 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v83 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v93 = v91 - ((((v83 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v92 = 0;
            do
            {
              v94 = *(_OWORD *)&v56[v92 + 4];
              *(_OWORD *)&v82[v92] = *(_OWORD *)&v56[v92];
              *(_OWORD *)&v82[v92 + 4] = v94;
              v95 = *(_OWORD *)&v56[v92 + 12];
              *(_OWORD *)&v82[v92 + 8] = *(_OWORD *)&v56[v92 + 8];
              *(_OWORD *)&v82[v92 + 12] = v95;
              v96 = *(_OWORD *)&v56[v92 + 20];
              *(_OWORD *)&v82[v92 + 16] = *(_OWORD *)&v56[v92 + 16];
              *(_OWORD *)&v82[v92 + 20] = v96;
              v97 = *(_OWORD *)&v56[v92 + 28];
              *(_OWORD *)&v82[v92 + 24] = *(_OWORD *)&v56[v92 + 24];
              *(_OWORD *)&v82[v92 + 28] = v97;
              v92 += 32;
              v93 += 4;
            }
            while ( v93 );
            if ( (((unsigned __int8)(((v83 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_130;
          }
          else
          {
            v92 = 0;
            if ( (((unsigned __int8)(((v83 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_132;
LABEL_130:
            v98 = (__int64)&v56[v92 + 4];
            v99 = (__int64)&v82[v92 + 4];
            v100 = 32 * v91;
            v101 = 0;
            do
            {
              v102 = *(_OWORD *)(v98 + v101);
              *(_OWORD *)(v99 + v101 - 16) = *(_OWORD *)(v98 + v101 - 16);
              *(_OWORD *)(v99 + v101) = v102;
              v101 += 32;
            }
            while ( v100 != v101 );
          }
LABEL_132:
          if ( v84 != v83 )
          {
LABEL_114:
            v85 = v83 + ~v84;
            if ( (v83 & 3) != 0 )
            {
              v86 = -(v83 & 3);
              do
              {
                v82[v84] = v56[v84];
                ++v84;
                ++v86;
              }
              while ( v86 );
            }
            if ( v85 >= 3 )
            {
              v87 = v83 - v84;
              v88 = (__int64)&v56[v84 + 3];
              v89 = (__int64)&v82[v84 + 3];
              v90 = 0;
              do
              {
                *(_DWORD *)(v89 + 4 * v90 - 12) = *(_DWORD *)(v88 + 4 * v90 - 12);
                *(_DWORD *)(v89 + 4 * v90 - 8) = *(_DWORD *)(v88 + 4 * v90 - 8);
                *(_DWORD *)(v89 + 4 * v90 - 4) = *(_DWORD *)(v88 + 4 * v90 - 4);
                *(_DWORD *)(v89 + 4 * v90) = *(_DWORD *)(v88 + 4 * v90);
                v90 += 4;
              }
              while ( v87 != v90 );
            }
          }
LABEL_133:
          if ( indicesOut->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v56);
          }
          indicesOut->m_data = 0;
          v80 = indicesOut->m_size;
          goto LABEL_136;
        }
      }
      if ( v56 )
        goto LABEL_133;
LABEL_136:
      indicesOut->m_ownsMemory = 1;
      indicesOut->m_data = v82;
      indicesOut->m_capacity = v81;
      v56 = v82;
      v27 = v107;
      v29 = v104;
LABEL_137:
      v56[v80] = v30;
      ++indicesOut->m_size;
      v103 = (int *)(v28 + 12LL * *(int *)(v28 + 4));
      v28 = (__int64)&v103[3 * *v103];
    }
    while ( v28 != v27 );
    v3 = v108;
    LODWORD(m_size) = v108->faces.m_size;
    v26 = v109;
LABEL_139:
    ++v26;
  }
  while ( v26 < (int)m_size );
}


// Address: 0x1db76d0 | Name: _ZN19ConvexDecompositionL28convertVerticesToThreeStrideEP20btConvexHullComputerR20btAlignedObjectArrayIfE
void __fastcall ConvexDecomposition::convertVerticesToThreeStride(
        btConvexHullComputer *hullComp,
        btAlignedObjectArray<float> *verticesOut)
{
  __int64 m_size; // rsi
  __int64 v5; // rbp
  char *v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  float *v10; // rbp
  _OWORD *v11; // rsi
  char *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  float *v15; // r8
  __int64 v16; // rax
  char *v17; // rdx
  __int64 v18; // rdi
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r14d
  int m_capacity; // r15d
  float *v23; // rax
  float *v24; // rbx
  __int64 v25; // rax
  float *m_data; // rdi
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rbp
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int64 v41; // rsi
  __int64 v42; // rdx
  __int128 v43; // xmm1
  int v44; // ecx
  __int64 v45; // rbx
  int v46; // r12d
  __int64 v47; // r14
  float *v48; // rbx
  float *v49; // rdi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  __int64 v52; // rsi
  unsigned __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rsi
  __int64 v57; // r8
  __int64 v58; // rsi
  __int64 v59; // rbp
  __int128 v60; // xmm1
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int64 v64; // rbp
  __int64 v65; // rsi
  __int64 v66; // r8
  __int64 v67; // rdx
  __int128 v68; // xmm1
  __int64 v69; // r13
  float *v70; // rdi
  int v71; // eax
  int v72; // r14d
  __int64 v73; // r15
  float *v74; // rbx
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rdx
  __int64 v77; // rsi
  unsigned __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rsi
  __int64 v82; // r8
  __int64 v83; // rsi
  __int64 v84; // rbp
  __int128 v85; // xmm1
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int128 v88; // xmm1
  __int64 v89; // rbp
  __int64 v90; // rsi
  __int64 v91; // r8
  __int64 v92; // rdx
  __int128 v93; // xmm1
  int v94; // eax
  __int64 v95; // r12
  float *v96; // rbx
  unsigned __int64 v97; // rcx
  unsigned __int64 v98; // rdx
  __int64 v99; // rsi
  unsigned __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rsi
  __int64 v104; // r8
  __int64 v105; // rsi
  __int64 v106; // rbp
  __int128 v107; // xmm1
  __int128 v108; // xmm1
  __int128 v109; // xmm1
  __int128 v110; // xmm1
  __int64 v111; // rbp
  __int64 v112; // rsi
  __int64 v113; // r8
  __int64 v114; // rdx
  __int128 v115; // xmm1
  float *v116; // [rsp+0h] [rbp-58h]
  btAlignedObjectArray<float> *v117; // [rsp+8h] [rbp-50h]
  __int64 v118; // [rsp+10h] [rbp-48h]
  __int128 v119; // [rsp+18h] [rbp-40h]

  m_size = hullComp->vertices.m_size;
  v117 = verticesOut;
  v118 = m_size;
  if ( m_size <= 0 )
  {
    v10 = 0;
    goto LABEL_18;
  }
  ++gNumAlignedAllocs;
  v5 = m_size;
  v6 = (char *)sAlignedAllocFunc(16 * m_size, 16);
  v7 = m_size - 1;
  v8 = m_size & 7;
  if ( (unsigned __int64)(m_size - 1) >= 7 )
  {
    v11 = v6 + 112;
    v9 = 0;
    do
    {
      *(v11 - 7) = v119;
      *(v11 - 6) = v119;
      *(v11 - 5) = v119;
      *(v11 - 4) = v119;
      *(v11 - 3) = v119;
      *(v11 - 2) = v119;
      *(v11 - 1) = v119;
      *v11 = v119;
      v9 += 8;
      v11 += 8;
    }
    while ( v5 - v8 != v9 );
  }
  else
  {
    v9 = 0;
  }
  verticesOut = v117;
  if ( (v5 & 7) != 0 )
  {
    v12 = &v6[16 * v9];
    v13 = -v8;
    do
    {
      *(_OWORD *)v12 = v119;
      v12 += 16;
      ++v13;
    }
    while ( v13 );
  }
  v14 = v118 & 3;
  if ( v7 >= 3 )
  {
    v15 = (float *)v6;
    v17 = v6 + 48;
    v18 = 0;
    v16 = 0;
    do
    {
      *(btVector3 *)&v17[v18 * 16 - 48] = hullComp->vertices.m_data[v18];
      *(btVector3 *)&v17[v18 * 16 - 32] = hullComp->vertices.m_data[v18 + 1];
      *(btVector3 *)&v17[v18 * 16 - 16] = hullComp->vertices.m_data[v18 + 2];
      *(btVector3 *)&v17[v18 * 16] = hullComp->vertices.m_data[v18 + 3];
      v16 += 4;
      v18 += 4;
    }
    while ( v118 - v14 != v16 );
    if ( (v118 & 3) == 0 )
      goto LABEL_12;
  }
  else
  {
    v15 = (float *)v6;
    v16 = 0;
    if ( (v118 & 3) == 0 )
    {
LABEL_12:
      v10 = v15;
      m_size = v118;
      goto LABEL_18;
    }
  }
  v19 = 16 * v16;
  v20 = -v14;
  v10 = v15;
  m_size = v118;
  do
  {
    *(btVector3 *)&v15[v19 / 4] = hullComp->vertices.m_data[v19 / 0x10];
    v19 += 16LL;
    ++v20;
  }
  while ( v20 );
LABEL_18:
  v21 = 3 * m_size;
  m_capacity = verticesOut->m_capacity;
  v116 = v10;
  if ( m_capacity >= 3 * (int)m_size )
    goto LABEL_49;
  if ( (_DWORD)m_size )
  {
    ++gNumAlignedAllocs;
    v23 = (float *)sAlignedAllocFunc(12 * m_size, 16);
    verticesOut = v117;
    v24 = v23;
  }
  else
  {
    v24 = 0;
  }
  v25 = verticesOut->m_size;
  m_data = verticesOut->m_data;
  if ( v25 > 0 )
  {
    if ( (unsigned int)v25 < 8 || v24 < &m_data[v25] && &v24[v25] > m_data )
    {
      v27 = 0;
LABEL_27:
      v28 = v25 + ~v27;
      if ( (v25 & 7) != 0 )
      {
        v29 = -(v25 & 7);
        do
        {
          v24[v27] = m_data[v27];
          ++v27;
          ++v29;
        }
        while ( v29 );
      }
      if ( v28 >= 7 )
      {
        v30 = v25 - v27;
        v31 = (__int64)&m_data[v27 + 7];
        v32 = (__int64)&v24[v27 + 7];
        v33 = 0;
        do
        {
          *(_DWORD *)(v32 + 4 * v33 - 28) = *(_DWORD *)(v31 + 4 * v33 - 28);
          *(_DWORD *)(v32 + 4 * v33 - 24) = *(_DWORD *)(v31 + 4 * v33 - 24);
          *(_DWORD *)(v32 + 4 * v33 - 20) = *(_DWORD *)(v31 + 4 * v33 - 20);
          *(_DWORD *)(v32 + 4 * v33 - 16) = *(_DWORD *)(v31 + 4 * v33 - 16);
          *(_DWORD *)(v32 + 4 * v33 - 12) = *(_DWORD *)(v31 + 4 * v33 - 12);
          *(_DWORD *)(v32 + 4 * v33 - 8) = *(_DWORD *)(v31 + 4 * v33 - 8);
          *(_DWORD *)(v32 + 4 * v33 - 4) = *(_DWORD *)(v31 + 4 * v33 - 4);
          *(_DWORD *)(v32 + 4 * v33) = *(_DWORD *)(v31 + 4 * v33);
          v33 += 8;
        }
        while ( v30 != v33 );
      }
      goto LABEL_45;
    }
    v27 = v25 & 0x7FFFFFF8;
    v34 = ((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v25 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v36 = v34 - ((((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v35 = 0;
      do
      {
        v37 = *(_OWORD *)&m_data[v35 + 4];
        *(_OWORD *)&v24[v35] = *(_OWORD *)&m_data[v35];
        *(_OWORD *)&v24[v35 + 4] = v37;
        v38 = *(_OWORD *)&m_data[v35 + 12];
        *(_OWORD *)&v24[v35 + 8] = *(_OWORD *)&m_data[v35 + 8];
        *(_OWORD *)&v24[v35 + 12] = v38;
        v39 = *(_OWORD *)&m_data[v35 + 20];
        *(_OWORD *)&v24[v35 + 16] = *(_OWORD *)&m_data[v35 + 16];
        *(_OWORD *)&v24[v35 + 20] = v39;
        v40 = *(_OWORD *)&m_data[v35 + 28];
        *(_OWORD *)&v24[v35 + 24] = *(_OWORD *)&m_data[v35 + 24];
        *(_OWORD *)&v24[v35 + 28] = v40;
        v35 += 32;
        v36 += 4;
      }
      while ( v36 );
      if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_44:
        if ( v27 != v25 )
          goto LABEL_27;
LABEL_45:
        if ( verticesOut->m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(m_data);
          verticesOut = v117;
        }
        verticesOut->m_data = 0;
        goto LABEL_48;
      }
    }
    else
    {
      v35 = 0;
      if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_44;
    }
    v41 = 4 * v35 + 16;
    v42 = -v34;
    do
    {
      v43 = *(_OWORD *)((char *)m_data + v41);
      *(_OWORD *)((char *)v24 + v41 - 16) = *(_OWORD *)((char *)m_data + v41 - 16);
      *(_OWORD *)((char *)v24 + v41) = v43;
      v41 += 32;
      ++v42;
    }
    while ( v42 );
    goto LABEL_44;
  }
  if ( m_data )
    goto LABEL_45;
LABEL_48:
  verticesOut->m_ownsMemory = 1;
  verticesOut->m_data = v24;
  verticesOut->m_capacity = v21;
  m_capacity = v21;
  v10 = v116;
  m_size = v118;
LABEL_49:
  if ( (int)m_size > 0 )
  {
    v44 = verticesOut->m_size;
    v45 = 0;
    while ( 1 )
    {
      if ( v44 != m_capacity )
      {
        v46 = m_capacity;
        goto LABEL_87;
      }
      v46 = 2 * m_capacity;
      if ( !m_capacity )
        v46 = 1;
      if ( m_capacity >= v46 )
      {
        v46 = m_capacity;
        v44 = m_capacity;
        goto LABEL_87;
      }
      v47 = v45;
      if ( v46 )
      {
        ++gNumAlignedAllocs;
        v48 = (float *)sAlignedAllocFunc(4LL * v46, 16);
        verticesOut = v117;
        m_capacity = v117->m_size;
      }
      else
      {
        v48 = 0;
      }
      v49 = verticesOut->m_data;
      if ( m_capacity > 0 )
        break;
      if ( v49 )
        goto LABEL_83;
      v10 = v116;
LABEL_86:
      verticesOut->m_ownsMemory = 1;
      verticesOut->m_data = v48;
      verticesOut->m_capacity = v46;
      v44 = m_capacity;
      m_size = v118;
      v45 = v47;
LABEL_87:
      v69 = 4 * v45;
      v70 = verticesOut->m_data;
      v70[v44] = v10[4 * v45];
      v71 = v44 + 1;
      verticesOut->m_size = v44 + 1;
      if ( v44 + 1 != v46 )
      {
        v72 = v46;
        goto LABEL_122;
      }
      v72 = 2 * v46;
      if ( !v46 )
        v72 = 1;
      if ( v46 >= v72 )
      {
        v72 = v46;
        v71 = v46;
        goto LABEL_122;
      }
      v73 = v45;
      if ( v72 )
      {
        ++gNumAlignedAllocs;
        v74 = (float *)sAlignedAllocFunc(4LL * v72, 16);
        verticesOut = v117;
        v46 = v117->m_size;
        v70 = v117->m_data;
        if ( v46 > 0 )
          goto LABEL_93;
      }
      else
      {
        v74 = 0;
        if ( v46 > 0 )
        {
LABEL_93:
          if ( (unsigned int)v46 < 8 || v74 < &v70[v46] && &v74[v46] > v70 )
          {
            v75 = 0;
            goto LABEL_97;
          }
          v75 = v46 & 0xFFFFFFFFFFFFFFF8LL;
          v82 = ((unsigned __int8)((v75 - 8) >> 3) + 1) & 3;
          if ( v75 - 8 >= 0x18 )
          {
            v84 = v82 - ((((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v83 = 0;
            do
            {
              v85 = *(_OWORD *)&v70[v83 + 4];
              *(_OWORD *)&v74[v83] = *(_OWORD *)&v70[v83];
              *(_OWORD *)&v74[v83 + 4] = v85;
              v86 = *(_OWORD *)&v70[v83 + 12];
              *(_OWORD *)&v74[v83 + 8] = *(_OWORD *)&v70[v83 + 8];
              *(_OWORD *)&v74[v83 + 12] = v86;
              v87 = *(_OWORD *)&v70[v83 + 20];
              *(_OWORD *)&v74[v83 + 16] = *(_OWORD *)&v70[v83 + 16];
              *(_OWORD *)&v74[v83 + 20] = v87;
              v88 = *(_OWORD *)&v70[v83 + 28];
              *(_OWORD *)&v74[v83 + 24] = *(_OWORD *)&v70[v83 + 24];
              *(_OWORD *)&v74[v83 + 28] = v88;
              v83 += 32;
              v84 += 4;
            }
            while ( v84 );
            if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_115;
          }
          else
          {
            v83 = 0;
            if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_117;
LABEL_115:
            v89 = (__int64)&v70[v83 + 4];
            v90 = (__int64)&v74[v83 + 4];
            v91 = 32 * v82;
            v92 = 0;
            do
            {
              v93 = *(_OWORD *)(v89 + v92);
              *(_OWORD *)(v90 + v92 - 16) = *(_OWORD *)(v89 + v92 - 16);
              *(_OWORD *)(v90 + v92) = v93;
              v92 += 32;
            }
            while ( v91 != v92 );
          }
LABEL_117:
          if ( v75 != v46 )
          {
LABEL_97:
            v76 = v46 + ~v75;
            if ( (v46 & 7) != 0 )
            {
              v77 = -(__int64)(v46 & 7);
              do
              {
                v74[v75] = v70[v75];
                ++v75;
                ++v77;
              }
              while ( v77 );
            }
            if ( v76 >= 7 )
            {
              v78 = v46 - v75;
              v79 = (__int64)&v70[v75 + 7];
              v80 = (__int64)&v74[v75 + 7];
              v81 = 0;
              do
              {
                *(_DWORD *)(v80 + 4 * v81 - 28) = *(_DWORD *)(v79 + 4 * v81 - 28);
                *(_DWORD *)(v80 + 4 * v81 - 24) = *(_DWORD *)(v79 + 4 * v81 - 24);
                *(_DWORD *)(v80 + 4 * v81 - 20) = *(_DWORD *)(v79 + 4 * v81 - 20);
                *(_DWORD *)(v80 + 4 * v81 - 16) = *(_DWORD *)(v79 + 4 * v81 - 16);
                *(_DWORD *)(v80 + 4 * v81 - 12) = *(_DWORD *)(v79 + 4 * v81 - 12);
                *(_DWORD *)(v80 + 4 * v81 - 8) = *(_DWORD *)(v79 + 4 * v81 - 8);
                *(_DWORD *)(v80 + 4 * v81 - 4) = *(_DWORD *)(v79 + 4 * v81 - 4);
                *(_DWORD *)(v80 + 4 * v81) = *(_DWORD *)(v79 + 4 * v81);
                v81 += 8;
              }
              while ( v78 != v81 );
            }
          }
LABEL_118:
          v10 = v116;
          if ( verticesOut->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v70);
            verticesOut = v117;
            v46 = v117->m_size;
          }
          verticesOut->m_data = 0;
          goto LABEL_121;
        }
      }
      if ( v70 )
        goto LABEL_118;
      v10 = v116;
LABEL_121:
      verticesOut->m_ownsMemory = 1;
      verticesOut->m_data = v74;
      verticesOut->m_capacity = v72;
      v70 = v74;
      v71 = v46;
      m_size = v118;
      v45 = v73;
LABEL_122:
      v70[v71] = v10[v69 + 1];
      v94 = v71 + 1;
      verticesOut->m_size = v94;
      if ( v94 == v72 )
      {
        m_capacity = 2 * v72;
        if ( !v72 )
          m_capacity = 1;
        if ( v72 < m_capacity )
        {
          v95 = v45;
          if ( m_capacity )
          {
            ++gNumAlignedAllocs;
            v96 = (float *)sAlignedAllocFunc(4LL * m_capacity, 16);
            verticesOut = v117;
            v72 = v117->m_size;
            v70 = v117->m_data;
            if ( v72 > 0 )
            {
LABEL_128:
              if ( (unsigned int)v72 < 8 || v96 < &v70[v72] && &v96[v72] > v70 )
              {
                v97 = 0;
                goto LABEL_132;
              }
              v97 = v72 & 0xFFFFFFFFFFFFFFF8LL;
              v104 = ((unsigned __int8)((v97 - 8) >> 3) + 1) & 3;
              if ( v97 - 8 >= 0x18 )
              {
                v106 = v104 - ((((v72 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v105 = 0;
                do
                {
                  v107 = *(_OWORD *)&v70[v105 + 4];
                  *(_OWORD *)&v96[v105] = *(_OWORD *)&v70[v105];
                  *(_OWORD *)&v96[v105 + 4] = v107;
                  v108 = *(_OWORD *)&v70[v105 + 12];
                  *(_OWORD *)&v96[v105 + 8] = *(_OWORD *)&v70[v105 + 8];
                  *(_OWORD *)&v96[v105 + 12] = v108;
                  v109 = *(_OWORD *)&v70[v105 + 20];
                  *(_OWORD *)&v96[v105 + 16] = *(_OWORD *)&v70[v105 + 16];
                  *(_OWORD *)&v96[v105 + 20] = v109;
                  v110 = *(_OWORD *)&v70[v105 + 28];
                  *(_OWORD *)&v96[v105 + 24] = *(_OWORD *)&v70[v105 + 24];
                  *(_OWORD *)&v96[v105 + 28] = v110;
                  v105 += 32;
                  v106 += 4;
                }
                while ( v106 );
                if ( (((unsigned __int8)(((v72 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_152;
              }
              else
              {
                v105 = 0;
                if ( (((unsigned __int8)(((v72 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                {
LABEL_152:
                  if ( v97 != v72 )
                  {
LABEL_132:
                    v98 = v72 + ~v97;
                    if ( (v72 & 7) != 0 )
                    {
                      v99 = -(__int64)(v72 & 7);
                      do
                      {
                        v96[v97] = v70[v97];
                        ++v97;
                        ++v99;
                      }
                      while ( v99 );
                    }
                    if ( v98 >= 7 )
                    {
                      v100 = v72 - v97;
                      v101 = (__int64)&v70[v97 + 7];
                      v102 = (__int64)&v96[v97 + 7];
                      v103 = 0;
                      do
                      {
                        *(_DWORD *)(v102 + 4 * v103 - 28) = *(_DWORD *)(v101 + 4 * v103 - 28);
                        *(_DWORD *)(v102 + 4 * v103 - 24) = *(_DWORD *)(v101 + 4 * v103 - 24);
                        *(_DWORD *)(v102 + 4 * v103 - 20) = *(_DWORD *)(v101 + 4 * v103 - 20);
                        *(_DWORD *)(v102 + 4 * v103 - 16) = *(_DWORD *)(v101 + 4 * v103 - 16);
                        *(_DWORD *)(v102 + 4 * v103 - 12) = *(_DWORD *)(v101 + 4 * v103 - 12);
                        *(_DWORD *)(v102 + 4 * v103 - 8) = *(_DWORD *)(v101 + 4 * v103 - 8);
                        *(_DWORD *)(v102 + 4 * v103 - 4) = *(_DWORD *)(v101 + 4 * v103 - 4);
                        *(_DWORD *)(v102 + 4 * v103) = *(_DWORD *)(v101 + 4 * v103);
                        v103 += 8;
                      }
                      while ( v100 != v103 );
                    }
                  }
LABEL_153:
                  v10 = v116;
                  if ( verticesOut->m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v70);
                    verticesOut = v117;
                    v72 = v117->m_size;
                  }
                  verticesOut->m_data = 0;
                  goto LABEL_156;
                }
              }
              v111 = (__int64)&v70[v105 + 4];
              v112 = (__int64)&v96[v105 + 4];
              v113 = 32 * v104;
              v114 = 0;
              do
              {
                v115 = *(_OWORD *)(v111 + v114);
                *(_OWORD *)(v112 + v114 - 16) = *(_OWORD *)(v111 + v114 - 16);
                *(_OWORD *)(v112 + v114) = v115;
                v114 += 32;
              }
              while ( v113 != v114 );
              goto LABEL_152;
            }
          }
          else
          {
            v96 = 0;
            if ( v72 > 0 )
              goto LABEL_128;
          }
          if ( v70 )
            goto LABEL_153;
          v10 = v116;
LABEL_156:
          verticesOut->m_ownsMemory = 1;
          verticesOut->m_data = v96;
          verticesOut->m_capacity = m_capacity;
          v70 = v96;
          v94 = v72;
          m_size = v118;
          v45 = v95;
          goto LABEL_157;
        }
        m_capacity = v72;
        v94 = v72;
      }
      else
      {
        m_capacity = v72;
      }
LABEL_157:
      v70[v94] = v10[v69 + 2];
      v44 = v94 + 1;
      verticesOut->m_size = v94 + 1;
      if ( ++v45 >= m_size )
        goto LABEL_160;
    }
    if ( (unsigned int)m_capacity < 8 || v48 < &v49[m_capacity] && &v48[m_capacity] > v49 )
    {
      v50 = 0;
      goto LABEL_65;
    }
    v50 = m_capacity & 0xFFFFFFFFFFFFFFF8LL;
    v57 = ((unsigned __int8)((v50 - 8) >> 3) + 1) & 3;
    if ( v50 - 8 >= 0x18 )
    {
      v59 = v57 - ((((m_capacity & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v58 = 0;
      do
      {
        v60 = *(_OWORD *)&v49[v58 + 4];
        *(_OWORD *)&v48[v58] = *(_OWORD *)&v49[v58];
        *(_OWORD *)&v48[v58 + 4] = v60;
        v61 = *(_OWORD *)&v49[v58 + 12];
        *(_OWORD *)&v48[v58 + 8] = *(_OWORD *)&v49[v58 + 8];
        *(_OWORD *)&v48[v58 + 12] = v61;
        v62 = *(_OWORD *)&v49[v58 + 20];
        *(_OWORD *)&v48[v58 + 16] = *(_OWORD *)&v49[v58 + 16];
        *(_OWORD *)&v48[v58 + 20] = v62;
        v63 = *(_OWORD *)&v49[v58 + 28];
        *(_OWORD *)&v48[v58 + 24] = *(_OWORD *)&v49[v58 + 24];
        *(_OWORD *)&v48[v58 + 28] = v63;
        v58 += 32;
        v59 += 4;
      }
      while ( v59 );
      if ( (((unsigned __int8)(((m_capacity & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_82:
        if ( v50 == m_capacity )
        {
LABEL_83:
          v10 = v116;
          if ( verticesOut->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v49);
            verticesOut = v117;
            m_capacity = v117->m_size;
          }
          verticesOut->m_data = 0;
          goto LABEL_86;
        }
LABEL_65:
        v51 = m_capacity + ~v50;
        if ( (m_capacity & 7) != 0 )
        {
          v52 = -(__int64)(m_capacity & 7);
          do
          {
            v48[v50] = v49[v50];
            ++v50;
            ++v52;
          }
          while ( v52 );
        }
        if ( v51 >= 7 )
        {
          v53 = m_capacity - v50;
          v54 = (__int64)&v49[v50 + 7];
          v55 = (__int64)&v48[v50 + 7];
          v56 = 0;
          do
          {
            *(_DWORD *)(v55 + 4 * v56 - 28) = *(_DWORD *)(v54 + 4 * v56 - 28);
            *(_DWORD *)(v55 + 4 * v56 - 24) = *(_DWORD *)(v54 + 4 * v56 - 24);
            *(_DWORD *)(v55 + 4 * v56 - 20) = *(_DWORD *)(v54 + 4 * v56 - 20);
            *(_DWORD *)(v55 + 4 * v56 - 16) = *(_DWORD *)(v54 + 4 * v56 - 16);
            *(_DWORD *)(v55 + 4 * v56 - 12) = *(_DWORD *)(v54 + 4 * v56 - 12);
            *(_DWORD *)(v55 + 4 * v56 - 8) = *(_DWORD *)(v54 + 4 * v56 - 8);
            *(_DWORD *)(v55 + 4 * v56 - 4) = *(_DWORD *)(v54 + 4 * v56 - 4);
            *(_DWORD *)(v55 + 4 * v56) = *(_DWORD *)(v54 + 4 * v56);
            v56 += 8;
          }
          while ( v53 != v56 );
        }
        goto LABEL_83;
      }
    }
    else
    {
      v58 = 0;
      if ( (((unsigned __int8)(((m_capacity & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_82;
    }
    v64 = (__int64)&v49[v58 + 4];
    v65 = (__int64)&v48[v58 + 4];
    v66 = 32 * v57;
    v67 = 0;
    do
    {
      v68 = *(_OWORD *)(v64 + v67);
      *(_OWORD *)(v65 + v67 - 16) = *(_OWORD *)(v64 + v67 - 16);
      *(_OWORD *)(v65 + v67) = v68;
      v67 += 32;
    }
    while ( v66 != v67 );
    goto LABEL_82;
  }
  if ( v10 )
  {
LABEL_160:
    ++gNumAlignedFree;
    sAlignedFreeFunc(v10);
  }
}


// Address: 0x1dba7b0 | Name: _ZN19ConvexDecomposition23calcConvexDecompositionEjPKfjPKjPNS_21ConvexDecompInterfaceEfj
void __fastcall ConvexDecomposition::calcConvexDecomposition(
        unsigned int vcount,
        const float *vertices,
        unsigned int tcount,
        const unsigned int *indices,
        ConvexDecomposition::ConvexDecompInterface *callback,
        float masterVolume,
        __int64 depth)
{
  ConvexDecomposition::ConvexDecompInterface *v7; // r13
  const unsigned int *v9; // r12
  float v10; // xmm0_4
  float v11; // xmm1_4
  char *v12; // rbx
  char *v13; // rbp
  unsigned int v14; // r13d
  ConvexDecomposition::Vector3d *p_p1; // rbx
  float *p_x; // r10
  unsigned int v17; // ecx
  unsigned int v18; // ebp
  __int64 v19; // rax
  float v20; // r8d
  float v21; // r9d
  float v22; // edx
  __int64 v23; // rax
  float v24; // esi
  float v25; // edi
  float v26; // ebx
  __int64 v27; // rcx
  float v28; // ebp
  float v29; // eax
  float v30; // ecx
  PlaneTriResult v31; // eax
  unsigned int *m_data; // r14
  double v33; // xmm0_8
  __int64 m_size; // rbx
  int v35; // ebp
  unsigned int *v36; // r15
  const void *v37; // r14
  void *v38; // r15
  void *v39; // rdi
  unsigned int *v40; // rbx
  void *v41; // rdi
  unsigned int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rbp
  const void *v46; // r14
  unsigned int bcount; // [rsp+10h] [rbp-1F8h] BYREF
  unsigned int fcount; // [rsp+14h] [rbp-1F4h] BYREF
  float v49; // [rsp+18h] [rbp-1F0h]
  unsigned int v50; // [rsp+1Ch] [rbp-1ECh]
  UintVector list; // [rsp+20h] [rbp-1E8h] BYREF
  _QWORD v52[4]; // [rsp+40h] [rbp-1C8h] BYREF
  ConvexDecomposition::Vector3d v53; // [rsp+64h] [rbp-1A4h] BYREF
  VertexLookup ptr; // [rsp+70h] [rbp-198h]
  VertexLookup vl; // [rsp+78h] [rbp-190h]
  btConvexHullComputer p1; // [rsp+80h] [rbp-188h] BYREF
  UintVector v57; // [rsp+E0h] [rbp-128h] BYREF
  __int64 v58; // [rsp+100h] [rbp-108h]
  float v59; // [rsp+10Ch] [rbp-FCh]
  float v60[6]; // [rsp+110h] [rbp-F8h] BYREF
  ConvexDecomposition::ConvexDecompInterface *v61; // [rsp+128h] [rbp-E0h]
  float triangle[2]; // [rsp+130h] [rbp-D8h] BYREF
  void *v63; // [rsp+138h] [rbp-D0h]
  int v64; // [rsp+140h] [rbp-C8h]
  float v65; // [rsp+144h] [rbp-C4h]
  void *v66; // [rsp+148h] [rbp-C0h]
  float v67; // [rsp+150h] [rbp-B8h]

  v7 = callback;
  v50 = tcount;
  if ( MAXDEPTH > (unsigned int)depth )
  {
    v9 = indices;
    v49 = masterVolume;
    v58 = depth;
    v10 = ConvexDecomposition::computeConcavity(vcount, vertices, v50, indices, callback, v60, triangle);
    v11 = (_DWORD)v58 ? v49 : triangle[0];
    if ( (float)((float)(v10 * 100.0) / v11) > CONCAVE_PERCENT && MAXDEPTH > (unsigned int)v58 )
    {
      v49 = v11;
      list.m_ownsMemory = 1;
      list.m_data = 0;
      *(_QWORD *)&list.m_size = 0;
      v57.m_ownsMemory = 1;
      v57.m_data = 0;
      *(_QWORD *)&v57.m_size = 0;
      v12 = (char *)operator new(0x48u);
      *(_OWORD *)(v12 + 8) = 0;
      *(_QWORD *)v12 = v12 + 8;
      *(_OWORD *)(v12 + 24) = 0;
      *((_QWORD *)v12 + 5) = 0;
      *((_QWORD *)v12 + 8) = 0;
      v13 = (char *)operator new(0x48u);
      *(_OWORD *)(v13 + 8) = 0;
      *(_QWORD *)v13 = v13 + 8;
      *(_OWORD *)(v13 + 24) = 0;
      *((_QWORD *)v13 + 5) = 0;
      *((_QWORD *)v13 + 8) = 0;
      if ( !v50 )
        goto LABEL_38;
      vl = v12;
      ptr = v13;
      v61 = v7;
      v14 = 0;
      p_p1 = (ConvexDecomposition::Vector3d *)&p1;
      do
      {
        p_x = &p_p1->x;
        v17 = v9[1];
        v18 = v9[2];
        v19 = 3 * *v9;
        v20 = vertices[v19];
        triangle[0] = v20;
        v21 = vertices[v19 + 1];
        triangle[1] = v21;
        v22 = vertices[v19 + 2];
        *(float *)&v63 = v22;
        v23 = 3 * v17;
        v24 = vertices[v23];
        *((float *)&v63 + 1) = v24;
        v25 = vertices[v23 + 1];
        v64 = LODWORD(v25);
        v26 = vertices[v23 + 2];
        v65 = v26;
        v27 = 3 * v18;
        v28 = vertices[v27];
        *(float *)&v66 = v28;
        v29 = vertices[v27 + 1];
        *((float *)&v66 + 1) = v29;
        v30 = vertices[v27 + 2];
        v67 = v30;
        fcount = 0;
        bcount = 0;
        if ( gFixBulletFloatingPointErrorsAgainButForDecompThisTime )
        {
          v59 = fsqrt(
                  (float)((float)(v30 * v30) + (float)((float)(v29 * v29) + (float)(v28 * v28)))
                + (float)((float)((float)(v26 * v26) + (float)((float)(v25 * v25) + (float)(v24 * v24)))
                        + (float)((float)(v22 * v22) + (float)((float)(v21 * v21) + (float)(v20 * v20)))))
              * 0.0000099999997;
          p_p1 = (ConvexDecomposition::Vector3d *)p_x;
          v31 = planeTriIntersection(v60, triangle, 0xCu, v59, p_x, &fcount, (float *)v52, &bcount);
          if ( fcount > 4 || bcount >= 5 )
            v31 = planeTriIntersection(v60, triangle, 0xCu, v59, &p_p1->x, &fcount, (float *)v52, &bcount);
        }
        else
        {
          p_p1 = (ConvexDecomposition::Vector3d *)p_x;
          v31 = planeTriIntersection(v60, triangle, 0xCu, 0.0000099999997, p_x, &fcount, (float *)v52, &bcount);
          if ( fcount > 4 || bcount >= 5 )
            v31 = planeTriIntersection(v60, triangle, 0xCu, 0.0000099999997, &p_p1->x, &fcount, (float *)v52, &bcount);
        }
        switch ( v31 )
        {
          case PlaneTriResult::PTR_SPLIT:
            ConvexDecomposition::addTri(
              vl,
              &list,
              p_p1,
              (const ConvexDecomposition::Vector3d *)(&p1.vertices.m_capacity + 1),
              (const ConvexDecomposition::Vector3d *)&p1.vertices.m_ownsMemory);
            ConvexDecomposition::addTri(
              ptr,
              &v57,
              (const ConvexDecomposition::Vector3d *)v52,
              (const ConvexDecomposition::Vector3d *)((char *)&v52[1] + 4),
              (const ConvexDecomposition::Vector3d *)&v52[3]);
            if ( fcount == 4 )
              ConvexDecomposition::addTri(
                vl,
                &list,
                p_p1,
                (const ConvexDecomposition::Vector3d *)&p1.vertices.m_ownsMemory,
                (const ConvexDecomposition::Vector3d *)&p1.edges.m_size);
            if ( bcount == 4 )
              ConvexDecomposition::addTri(
                ptr,
                &v57,
                (const ConvexDecomposition::Vector3d *)v52,
                (const ConvexDecomposition::Vector3d *)&v52[3],
                &v53);
            break;
          case PlaneTriResult::PTR_BACK:
            ConvexDecomposition::addTri(
              ptr,
              &v57,
              (const ConvexDecomposition::Vector3d *)v52,
              (const ConvexDecomposition::Vector3d *)((char *)&v52[1] + 4),
              (const ConvexDecomposition::Vector3d *)&v52[3]);
            break;
          case PlaneTriResult::PTR_FRONT:
            ConvexDecomposition::addTri(
              vl,
              &list,
              p_p1,
              (const ConvexDecomposition::Vector3d *)(&p1.vertices.m_capacity + 1),
              (const ConvexDecomposition::Vector3d *)&p1.vertices.m_ownsMemory);
            break;
        }
        ++v14;
        v9 += 3;
      }
      while ( v14 < v50 );
      v7 = v61;
      v13 = (char *)ptr;
      v12 = (char *)vl;
      if ( list.m_size )
      {
        m_data = list.m_data;
        ConvexDecomposition::calcConvexDecomposition(
          -1431655765 * ((*((_QWORD *)vl + 4) - *((_QWORD *)vl + 3)) >> 2),
          *((const float **)vl + 3),
          list.m_size / 3,
          list.m_data,
          v61,
          v49,
          v58 + 1);
        if ( !m_data )
          goto LABEL_39;
      }
      else
      {
LABEL_38:
        m_data = list.m_data;
        if ( !list.m_data )
          goto LABEL_39;
      }
      if ( list.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_data);
      }
      list.m_data = 0;
LABEL_39:
      list.m_ownsMemory = 1;
      list.m_data = 0;
      *(_QWORD *)&list.m_size = 0;
      v39 = (void *)*((_QWORD *)v12 + 3);
      if ( v39 )
      {
        *((_QWORD *)v12 + 4) = v39;
        operator delete(v39);
      }
      std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID>>::destroy(
        (std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> > *)v12,
        *((std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__node_pointer *)v12
        + 1));
      operator delete(v12);
      if ( v57.m_size )
      {
        v40 = v57.m_data;
        ConvexDecomposition::calcConvexDecomposition(
          -1431655765 * ((*((_QWORD *)v13 + 4) - *((_QWORD *)v13 + 3)) >> 2),
          *((const float **)v13 + 3),
          v57.m_size / 3,
          v57.m_data,
          v7,
          v49,
          v58 + 1);
        if ( v40 )
        {
LABEL_43:
          if ( v57.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v40);
          }
          v57.m_data = 0;
        }
      }
      else
      {
        v40 = v57.m_data;
        if ( v57.m_data )
          goto LABEL_43;
      }
      v57.m_ownsMemory = 1;
      v57.m_data = 0;
      *(_QWORD *)&v57.m_size = 0;
      v41 = (void *)*((_QWORD *)v13 + 3);
      if ( v41 )
      {
        *((_QWORD *)v13 + 4) = v41;
        operator delete(v41);
      }
      std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID>>::destroy(
        (std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> > *)v13,
        *((std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__node_pointer *)v13
        + 1));
      operator delete(v13);
      return;
    }
  }
  if ( gBulletDecompAlternativeConvexHuller )
  {
    p1.vertices.m_ownsMemory = 1;
    p1.vertices.m_data = 0;
    *(_QWORD *)&p1.vertices.m_size = 0;
    p1.edges.m_ownsMemory = 1;
    p1.edges.m_data = 0;
    *(_QWORD *)&p1.edges.m_size = 0;
    p1.faces.m_ownsMemory = 1;
    p1.faces.m_data = 0;
    *(_QWORD *)&p1.faces.m_size = 0;
    HIDWORD(v33) = 0;
    *(float *)&v33 = btConvexHullComputer::compute(&p1, vertices, 0, 12, vcount, 0.0, 0.0);
    if ( p1.faces.m_size > 0 )
    {
      m_size = (unsigned int)p1.vertices.m_size;
      LOBYTE(v52[3]) = 1;
      v52[2] = 0;
      *(_QWORD *)((char *)v52 + 4) = 0;
      list.m_ownsMemory = 1;
      list.m_data = 0;
      *(_QWORD *)&list.m_size = 0;
      ConvexDecomposition::triangulateHullComputeData(&p1, (btAlignedObjectArray<unsigned int> *)v52);
      ConvexDecomposition::convertVerticesToThreeStride(&p1, (btAlignedObjectArray<float> *)&list);
      v35 = HIDWORD(v52[0]);
      v36 = list.m_data;
      v37 = (const void *)v52[2];
      LODWORD(triangle[0]) = m_size;
      if ( (_DWORD)m_size )
      {
        v63 = operator new[](48 * m_size);
        memcpy(v63, v36, 12 * m_size);
      }
      else
      {
        v63 = 0;
      }
      v42 = v35 / 3;
      v64 = v35 / 3;
      if ( (unsigned int)(v35 + 2) >= 5 )
      {
        v43 = v42;
        v66 = operator new[](48LL * v42);
        memcpy(v66, v37, 12 * v43);
      }
      else
      {
        v66 = 0;
      }
      (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, float *, double))v7->_vptr$ConvexDecompInterface
       + 6))(
        v7,
        triangle,
        v33);
      if ( v63 )
        operator delete[](v63);
      if ( v66 )
        operator delete[](v66);
      if ( list.m_data )
      {
        if ( list.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(list.m_data);
        }
        list.m_data = 0;
      }
      if ( v52[2] )
      {
        if ( LOBYTE(v52[3]) )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc((void *)v52[2]);
        }
        v52[2] = 0;
      }
    }
    if ( p1.faces.m_data )
    {
      if ( p1.faces.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(p1.faces.m_data);
      }
      p1.faces.m_data = 0;
    }
    p1.faces.m_ownsMemory = 1;
    p1.faces.m_data = 0;
    *(_QWORD *)&p1.faces.m_size = 0;
    if ( p1.edges.m_data )
    {
      if ( p1.edges.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(p1.edges.m_data);
      }
      p1.edges.m_data = 0;
    }
    p1.edges.m_ownsMemory = 1;
    p1.edges.m_data = 0;
    *(_QWORD *)&p1.edges.m_size = 0;
    if ( p1.vertices.m_data )
    {
      if ( p1.vertices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(p1.vertices.m_data);
      }
      p1.vertices.m_data = 0;
    }
    return;
  }
  LOBYTE(v52[0]) = 1;
  memset((char *)v52 + 4, 0, 28);
  *(_DWORD *)&p1.edges.m_allocator.gap0 = 4096;
  *(_DWORD *)&p1.vertices.m_allocator.gap0 = 1;
  p1.vertices.m_size = vcount;
  *(_QWORD *)&p1.vertices.m_capacity = vertices;
  *(_OWORD *)&p1.vertices.m_data = xmmword_3E76F0;
  if ( ConvexDecomposition::HullLibrary::CreateConvexHull(
         (ConvexDecomposition::HullLibrary *)&list,
         (const ConvexDecomposition::HullDesc *)&p1,
         (ConvexDecomposition::HullResult *)v52) == ConvexDecomposition::HullError::QE_OK )
  {
    v44 = HIDWORD(v52[0]);
    v38 = (void *)v52[1];
    v45 = LODWORD(v52[2]);
    v46 = (const void *)v52[3];
    triangle[0] = *((float *)v52 + 1);
    if ( HIDWORD(v52[0]) )
    {
      v63 = operator new[](48LL * HIDWORD(v52[0]));
      memcpy(v63, v38, 12 * v44);
    }
    else
    {
      v63 = 0;
    }
    v64 = v45;
    if ( (_DWORD)v45 )
    {
      v66 = operator new[](48 * v45);
      memcpy(v66, v46, 12 * v45);
    }
    else
    {
      v66 = 0;
    }
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, float *))v7->_vptr$ConvexDecompInterface + 6))(
      v7,
      triangle);
    if ( v63 )
      operator delete[](v63);
    if ( v66 )
      operator delete[](v66);
    if ( !v38 )
      goto LABEL_91;
    goto LABEL_90;
  }
  v38 = (void *)v52[1];
  if ( v52[1] )
  {
LABEL_90:
    free(v38);
    v52[1] = 0;
  }
LABEL_91:
  if ( v52[3] )
    free((void *)v52[3]);
}


// Address: 0x1dbbe90 | Name: _ZN19ConvexDecomposition6addTriEPvR20btAlignedObjectArrayIjERKNS_8Vector3dES6_S6_
void __fastcall ConvexDecomposition::addTri(
        VertexLookup vl,
        UintVector *list,
        const ConvexDecomposition::Vector3d *p1,
        const ConvexDecomposition::Vector3d *p2,
        const ConvexDecomposition::Vector3d *p3)
{
  int Vertex; // r12d
  int v9; // r15d
  int v10; // eax
  int v11; // ebx
  int m_size; // ecx
  int v13; // r14d
  unsigned int *v14; // rbp
  unsigned int *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned int *v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rbx
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int128 v33; // xmm1
  unsigned int *m_data; // rdi
  int v35; // ecx
  int v36; // r14d
  int v37; // r12d
  unsigned int *v38; // rbp
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  __int64 v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned int *v45; // rcx
  __int64 v46; // rsi
  __int64 v47; // rdx
  __int64 v48; // rsi
  __int64 v49; // rbx
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int64 v54; // rsi
  __int64 v55; // rdx
  __int128 v56; // xmm1
  int v57; // ecx
  int v58; // r14d
  int v59; // r15d
  unsigned int *v60; // rbp
  __int64 v61; // rax
  __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  __int64 v64; // rsi
  __int64 v65; // rax
  __int64 v66; // rdx
  unsigned int *v67; // rcx
  __int64 v68; // rsi
  __int64 v69; // rdx
  __int64 v70; // rsi
  __int64 v71; // rbx
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  __int128 v75; // xmm1
  __int64 v76; // rsi
  __int64 v77; // rdx
  __int128 v78; // xmm1
  Vlookup::VertexPosition vtx; // [rsp+8h] [rbp-40h] BYREF
  int v80; // [rsp+14h] [rbp-34h]

  vtx = (Vlookup::VertexPosition)*p1;
  Vertex = Vlookup::VertexPool<Vlookup::VertexPosition>::getVertex(
             (Vlookup::VertexPool<Vlookup::VertexPosition> *)vl,
             &vtx);
  vtx = (Vlookup::VertexPosition)*p2;
  v9 = Vlookup::VertexPool<Vlookup::VertexPosition>::getVertex((Vlookup::VertexPool<Vlookup::VertexPosition> *)vl, &vtx);
  vtx = (Vlookup::VertexPosition)*p3;
  v10 = Vlookup::VertexPool<Vlookup::VertexPosition>::getVertex(
          (Vlookup::VertexPool<Vlookup::VertexPosition> *)vl,
          &vtx);
  if ( v9 != v10 && Vertex != v9 )
  {
    v11 = v10;
    if ( Vertex != v10 )
    {
      m_size = list->m_size;
      if ( m_size != list->m_capacity )
        goto LABEL_38;
      v13 = 1;
      if ( m_size )
        v13 = 2 * m_size;
      if ( m_size >= v13 )
      {
LABEL_38:
        m_data = list->m_data;
        m_data[m_size] = Vertex;
        v35 = list->m_size + 1;
        list->m_size = v35;
        if ( v35 != list->m_capacity )
          goto LABEL_71;
        v36 = 1;
        if ( v35 )
          v36 = 2 * v35;
        if ( v35 >= v36 )
        {
LABEL_71:
          m_data[v35] = v9;
          v57 = list->m_size + 1;
          list->m_size = v57;
          if ( v57 != list->m_capacity )
            goto LABEL_104;
          v58 = 1;
          if ( v57 )
            v58 = 2 * v57;
          if ( v57 >= v58 )
            goto LABEL_104;
          v59 = v11;
          if ( v58 )
          {
            ++gNumAlignedAllocs;
            v60 = (unsigned int *)sAlignedAllocFunc(4LL * v58, 16);
            v57 = list->m_size;
            m_data = list->m_data;
            if ( v57 > 0 )
            {
LABEL_77:
              v61 = v57;
              if ( (unsigned int)v57 < 8 || v60 < &m_data[v57] && &v60[v57] > m_data )
              {
                v62 = 0;
LABEL_81:
                v63 = v61 + ~v62;
                if ( (v61 & 3) != 0 )
                {
                  v64 = -(v61 & 3);
                  do
                  {
                    v60[v62] = m_data[v62];
                    ++v62;
                    ++v64;
                  }
                  while ( v64 );
                }
                if ( v63 >= 3 )
                {
                  v65 = v61 - v62;
                  v66 = (__int64)&m_data[v62 + 3];
                  v67 = &v60[v62 + 3];
                  v68 = 0;
                  do
                  {
                    v67[v68 - 3] = *(_DWORD *)(v66 + 4 * v68 - 12);
                    v67[v68 - 2] = *(_DWORD *)(v66 + 4 * v68 - 8);
                    v67[v68 - 1] = *(_DWORD *)(v66 + 4 * v68 - 4);
                    v67[v68] = *(_DWORD *)(v66 + 4 * v68);
                    v68 += 4;
                  }
                  while ( v65 != v68 );
                }
                goto LABEL_100;
              }
              v62 = v57 & 0x7FFFFFF8LL;
              v69 = ((unsigned __int8)(((v61 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v61 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v71 = v69 - ((((v61 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v70 = 0;
                do
                {
                  v72 = *(_OWORD *)&m_data[v70 + 4];
                  *(_OWORD *)&v60[v70] = *(_OWORD *)&m_data[v70];
                  *(_OWORD *)&v60[v70 + 4] = v72;
                  v73 = *(_OWORD *)&m_data[v70 + 12];
                  *(_OWORD *)&v60[v70 + 8] = *(_OWORD *)&m_data[v70 + 8];
                  *(_OWORD *)&v60[v70 + 12] = v73;
                  v74 = *(_OWORD *)&m_data[v70 + 20];
                  *(_OWORD *)&v60[v70 + 16] = *(_OWORD *)&m_data[v70 + 16];
                  *(_OWORD *)&v60[v70 + 20] = v74;
                  v75 = *(_OWORD *)&m_data[v70 + 28];
                  *(_OWORD *)&v60[v70 + 24] = *(_OWORD *)&m_data[v70 + 24];
                  *(_OWORD *)&v60[v70 + 28] = v75;
                  v70 += 32;
                  v71 += 4;
                }
                while ( v71 );
                if ( (((unsigned __int8)(((v61 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                {
LABEL_99:
                  if ( v62 != v61 )
                    goto LABEL_81;
LABEL_100:
                  if ( list->m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(m_data);
                  }
                  list->m_data = 0;
                  v57 = list->m_size;
                  goto LABEL_103;
                }
              }
              else
              {
                v70 = 0;
                if ( (((unsigned __int8)(((v61 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_99;
              }
              v76 = 4 * v70 + 16;
              v77 = -v69;
              do
              {
                v78 = *(_OWORD *)((char *)m_data + v76);
                *(_OWORD *)((char *)v60 + v76 - 16) = *(_OWORD *)((char *)m_data + v76 - 16);
                *(_OWORD *)((char *)v60 + v76) = v78;
                v76 += 32;
                ++v77;
              }
              while ( v77 );
              goto LABEL_99;
            }
          }
          else
          {
            v60 = 0;
            if ( v57 > 0 )
              goto LABEL_77;
          }
          if ( !m_data )
          {
LABEL_103:
            list->m_ownsMemory = 1;
            list->m_data = v60;
            list->m_capacity = v58;
            m_data = v60;
            v11 = v59;
LABEL_104:
            m_data[v57] = v11;
            ++list->m_size;
            return;
          }
          goto LABEL_100;
        }
        v37 = v11;
        if ( v36 )
        {
          ++gNumAlignedAllocs;
          v38 = (unsigned int *)sAlignedAllocFunc(4LL * v36, 16);
          v35 = list->m_size;
          m_data = list->m_data;
          if ( v35 > 0 )
          {
LABEL_44:
            v39 = v35;
            if ( (unsigned int)v35 < 8 || v38 < &m_data[v35] && &v38[v35] > m_data )
            {
              v40 = 0;
LABEL_48:
              v41 = v39 + ~v40;
              if ( (v39 & 3) != 0 )
              {
                v42 = -(v39 & 3);
                do
                {
                  v38[v40] = m_data[v40];
                  ++v40;
                  ++v42;
                }
                while ( v42 );
              }
              if ( v41 >= 3 )
              {
                v43 = v39 - v40;
                v44 = (__int64)&m_data[v40 + 3];
                v45 = &v38[v40 + 3];
                v46 = 0;
                do
                {
                  v45[v46 - 3] = *(_DWORD *)(v44 + 4 * v46 - 12);
                  v45[v46 - 2] = *(_DWORD *)(v44 + 4 * v46 - 8);
                  v45[v46 - 1] = *(_DWORD *)(v44 + 4 * v46 - 4);
                  v45[v46] = *(_DWORD *)(v44 + 4 * v46);
                  v46 += 4;
                }
                while ( v43 != v46 );
              }
              goto LABEL_67;
            }
            v40 = v35 & 0x7FFFFFF8LL;
            v47 = ((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v39 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v49 = v47 - ((((v39 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v48 = 0;
              do
              {
                v50 = *(_OWORD *)&m_data[v48 + 4];
                *(_OWORD *)&v38[v48] = *(_OWORD *)&m_data[v48];
                *(_OWORD *)&v38[v48 + 4] = v50;
                v51 = *(_OWORD *)&m_data[v48 + 12];
                *(_OWORD *)&v38[v48 + 8] = *(_OWORD *)&m_data[v48 + 8];
                *(_OWORD *)&v38[v48 + 12] = v51;
                v52 = *(_OWORD *)&m_data[v48 + 20];
                *(_OWORD *)&v38[v48 + 16] = *(_OWORD *)&m_data[v48 + 16];
                *(_OWORD *)&v38[v48 + 20] = v52;
                v53 = *(_OWORD *)&m_data[v48 + 28];
                *(_OWORD *)&v38[v48 + 24] = *(_OWORD *)&m_data[v48 + 24];
                *(_OWORD *)&v38[v48 + 28] = v53;
                v48 += 32;
                v49 += 4;
              }
              while ( v49 );
              if ( (((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_66:
                if ( v40 != v39 )
                  goto LABEL_48;
LABEL_67:
                if ( list->m_ownsMemory )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(m_data);
                }
                list->m_data = 0;
                v35 = list->m_size;
                goto LABEL_70;
              }
            }
            else
            {
              v48 = 0;
              if ( (((unsigned __int8)(((v39 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_66;
            }
            v54 = 4 * v48 + 16;
            v55 = -v47;
            do
            {
              v56 = *(_OWORD *)((char *)m_data + v54);
              *(_OWORD *)((char *)v38 + v54 - 16) = *(_OWORD *)((char *)m_data + v54 - 16);
              *(_OWORD *)((char *)v38 + v54) = v56;
              v54 += 32;
              ++v55;
            }
            while ( v55 );
            goto LABEL_66;
          }
        }
        else
        {
          v38 = 0;
          if ( v35 > 0 )
            goto LABEL_44;
        }
        if ( !m_data )
        {
LABEL_70:
          list->m_ownsMemory = 1;
          list->m_data = v38;
          list->m_capacity = v36;
          m_data = v38;
          v11 = v37;
          goto LABEL_71;
        }
        goto LABEL_67;
      }
      if ( v13 )
      {
        ++gNumAlignedAllocs;
        v14 = (unsigned int *)sAlignedAllocFunc(4LL * v13, 16);
        m_size = list->m_size;
      }
      else
      {
        v14 = 0;
      }
      v15 = list->m_data;
      v80 = v11;
      if ( m_size <= 0 )
      {
        if ( !v15 )
        {
LABEL_37:
          list->m_ownsMemory = 1;
          list->m_data = v14;
          list->m_capacity = v13;
          v11 = v80;
          goto LABEL_38;
        }
        goto LABEL_34;
      }
      v16 = m_size;
      if ( (unsigned int)m_size < 8 || v14 < &v15[m_size] && &v14[m_size] > v15 )
      {
        v17 = 0;
LABEL_16:
        v18 = v16 + ~v17;
        if ( (v16 & 3) != 0 )
        {
          v19 = -(v16 & 3);
          do
          {
            v14[v17] = v15[v17];
            ++v17;
            ++v19;
          }
          while ( v19 );
        }
        if ( v18 >= 3 )
        {
          v20 = v16 - v17;
          v21 = (__int64)&v15[v17 + 3];
          v22 = &v14[v17 + 3];
          v23 = 0;
          do
          {
            v22[v23 - 3] = *(_DWORD *)(v21 + 4 * v23 - 12);
            v22[v23 - 2] = *(_DWORD *)(v21 + 4 * v23 - 8);
            v22[v23 - 1] = *(_DWORD *)(v21 + 4 * v23 - 4);
            v22[v23] = *(_DWORD *)(v21 + 4 * v23);
            v23 += 4;
          }
          while ( v20 != v23 );
        }
        goto LABEL_34;
      }
      v17 = m_size & 0x7FFFFFF8LL;
      v24 = ((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v16 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v26 = v24 - ((((v16 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v25 = 0;
        do
        {
          v27 = *(_OWORD *)&v15[v25 + 4];
          *(_OWORD *)&v14[v25] = *(_OWORD *)&v15[v25];
          *(_OWORD *)&v14[v25 + 4] = v27;
          v28 = *(_OWORD *)&v15[v25 + 12];
          *(_OWORD *)&v14[v25 + 8] = *(_OWORD *)&v15[v25 + 8];
          *(_OWORD *)&v14[v25 + 12] = v28;
          v29 = *(_OWORD *)&v15[v25 + 20];
          *(_OWORD *)&v14[v25 + 16] = *(_OWORD *)&v15[v25 + 16];
          *(_OWORD *)&v14[v25 + 20] = v29;
          v30 = *(_OWORD *)&v15[v25 + 28];
          *(_OWORD *)&v14[v25 + 24] = *(_OWORD *)&v15[v25 + 24];
          *(_OWORD *)&v14[v25 + 28] = v30;
          v25 += 32;
          v26 += 4;
        }
        while ( v26 );
        if ( (((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_33:
          if ( v17 != v16 )
            goto LABEL_16;
LABEL_34:
          if ( list->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v15);
          }
          list->m_data = 0;
          m_size = list->m_size;
          goto LABEL_37;
        }
      }
      else
      {
        v25 = 0;
        if ( (((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_33;
      }
      v31 = 4 * v25 + 16;
      v32 = -v24;
      do
      {
        v33 = *(_OWORD *)((char *)v15 + v31);
        *(_OWORD *)((char *)v14 + v31 - 16) = *(_OWORD *)((char *)v15 + v31 - 16);
        *(_OWORD *)((char *)v14 + v31) = v33;
        v31 += 32;
        ++v32;
      }
      while ( v32 );
      goto LABEL_33;
    }
  }
}


