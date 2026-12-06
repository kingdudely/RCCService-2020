// Address: 0x1d8a3f0 | Name: _ZN18btConvexPolyhedronC2Ev
void __fastcall btConvexPolyhedron::btConvexPolyhedron(btConvexPolyhedron *this)
{
  this->_vptr$btConvexPolyhedron = (int (**)(void))off_299B218;
  this->m_vertices.m_ownsMemory = 1;
  this->m_vertices.m_data = 0;
  *(_QWORD *)&this->m_vertices.m_size = 0;
  this->m_faces.m_ownsMemory = 1;
  this->m_faces.m_data = 0;
  *(_QWORD *)&this->m_faces.m_size = 0;
  this->m_uniqueEdges.m_ownsMemory = 1;
  this->m_uniqueEdges.m_data = 0;
  *(_QWORD *)&this->m_uniqueEdges.m_size = 0;
}


// Address: 0x1d8a440 | Name: _ZN18btConvexPolyhedronD2Ev
void __fastcall btConvexPolyhedron::~btConvexPolyhedron(btConvexPolyhedron *this)
{
  btVector3 *m_data; // rdi
  __int64 m_size; // r15
  __int64 v4; // r12
  __int64 v5; // rbx
  btFace *v6; // r13
  void *v7; // rdi
  btFace *v8; // rdi
  btVector3 *v9; // rdi

  this->_vptr$btConvexPolyhedron = (int (**)(void))off_299B218;
  m_data = this->m_uniqueEdges.m_data;
  if ( m_data )
  {
    if ( this->m_uniqueEdges.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_uniqueEdges.m_data = 0;
  }
  this->m_uniqueEdges.m_ownsMemory = 1;
  this->m_uniqueEdges.m_data = 0;
  *(_QWORD *)&this->m_uniqueEdges.m_size = 0;
  m_size = this->m_faces.m_size;
  if ( m_size > 0 )
  {
    v4 = 0;
    v5 = 24;
    do
    {
      v6 = this->m_faces.m_data;
      v7 = *(void **)((char *)v6 + v5 - 8);
      if ( v7 )
      {
        if ( *(&v6->m_indices.m_allocator.gap0 + v5) )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v7);
        }
        *(_QWORD *)((char *)v6 + v5 - 8) = 0;
      }
      *(&v6->m_indices.m_allocator.gap0 + v5) = 1;
      *(_QWORD *)((char *)v6 + v5 - 8) = 0;
      *(_QWORD *)((char *)v6 + v5 - 20) = 0;
      ++v4;
      v5 += 48;
    }
    while ( v4 < m_size );
  }
  v8 = this->m_faces.m_data;
  if ( v8 )
  {
    if ( this->m_faces.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v8);
    }
    this->m_faces.m_data = 0;
  }
  this->m_faces.m_ownsMemory = 1;
  this->m_faces.m_data = 0;
  *(_QWORD *)&this->m_faces.m_size = 0;
  v9 = this->m_vertices.m_data;
  if ( v9 )
  {
    if ( this->m_vertices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v9);
    }
    this->m_vertices.m_data = 0;
  }
  this->m_vertices.m_ownsMemory = 1;
  this->m_vertices.m_data = 0;
  *(_QWORD *)&this->m_vertices.m_size = 0;
}


// Address: 0x1d8a5a0 | Name: _ZN18btConvexPolyhedronD0Ev
void __fastcall btConvexPolyhedron::~btConvexPolyhedron(btConvexPolyhedron *this)
{
  btConvexPolyhedron::~btConvexPolyhedron(this);
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1d8a5d0 | Name: _ZNK18btConvexPolyhedron15testContainmentEv
bool __fastcall btConvexPolyhedron::testContainment(const btConvexPolyhedron *this)
{
  __m128 v1; // xmm1
  __m128 v2; // xmm2
  __int64 m_size; // rax
  int v4; // ecx
  float v5; // xmm3_4
  __m128 v6; // xmm1
  float v7; // xmm3_4
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  float v11; // xmm3_4
  __m128 v12; // xmm2
  __m128 v13; // xmm1
  __m128 v14; // xmm3
  float *v15; // rsi
  __int64 v16; // rdx
  __m128 v17; // xmm4

  m_size = this->m_faces.m_size;
  v4 = 0;
  while ( 1 )
  {
    if ( (v4 & 0x7FFFFFFFu) <= 7 )
    {
      switch ( v4 & 0x7FFFFFFF )
      {
        case 0:
          v1 = _mm_add_ps(
                 (__m128)*(unsigned __int64 *)this->m_localCenter.m_floats,
                 (__m128)*(unsigned __int64 *)this->m_extents.m_floats);
          v5 = this->m_extents.m_floats[2] + this->m_localCenter.m_floats[2];
          goto LABEL_15;
        case 1:
          v1 = _mm_add_ps(
                 (__m128)*(unsigned __int64 *)this->m_localCenter.m_floats,
                 (__m128)*(unsigned __int64 *)this->m_extents.m_floats);
          goto LABEL_13;
        case 2:
          v8 = (__m128)LODWORD(this->m_localCenter.m_floats[1]);
          v6 = (__m128)LODWORD(this->m_extents.m_floats[0]);
          v6.m128_f32[0] = v6.m128_f32[0] + this->m_localCenter.m_floats[0];
          v7 = this->m_extents.m_floats[2];
          v8.m128_f32[0] = v8.m128_f32[0] - this->m_extents.m_floats[1];
          goto LABEL_9;
        case 3:
          v9 = (__m128)LODWORD(this->m_extents.m_floats[0]);
          v9.m128_f32[0] = v9.m128_f32[0] + this->m_localCenter.m_floats[0];
          v10 = (__m128)LODWORD(this->m_localCenter.m_floats[1]);
          v11 = this->m_localCenter.m_floats[2];
          v10.m128_f32[0] = v10.m128_f32[0] - this->m_extents.m_floats[1];
          v1 = _mm_unpacklo_ps(v9, v10);
          goto LABEL_14;
        case 4:
          v6 = (__m128)LODWORD(this->m_localCenter.m_floats[0]);
          v8 = (__m128)LODWORD(this->m_extents.m_floats[1]);
          v6.m128_f32[0] = v6.m128_f32[0] - this->m_extents.m_floats[0];
          v7 = this->m_extents.m_floats[2];
          v8.m128_f32[0] = v8.m128_f32[0] + this->m_localCenter.m_floats[1];
LABEL_9:
          v1 = _mm_unpacklo_ps(v6, v8);
          v5 = v7 + this->m_localCenter.m_floats[2];
          goto LABEL_15;
        case 5:
          v12 = (__m128)LODWORD(this->m_extents.m_floats[1]);
          v13 = (__m128)LODWORD(this->m_localCenter.m_floats[0]);
          v13.m128_f32[0] = v13.m128_f32[0] - this->m_extents.m_floats[0];
          v11 = this->m_localCenter.m_floats[2];
          v12.m128_f32[0] = v12.m128_f32[0] + this->m_localCenter.m_floats[1];
          v1 = _mm_unpacklo_ps(v13, v12);
          goto LABEL_14;
        case 6:
          v1 = _mm_sub_ps(
                 (__m128)*(unsigned __int64 *)this->m_localCenter.m_floats,
                 (__m128)*(unsigned __int64 *)this->m_extents.m_floats);
          v5 = this->m_extents.m_floats[2] + this->m_localCenter.m_floats[2];
          goto LABEL_15;
        case 7:
          v1 = _mm_sub_ps(
                 (__m128)*(unsigned __int64 *)this->m_localCenter.m_floats,
                 (__m128)*(unsigned __int64 *)this->m_extents.m_floats);
LABEL_13:
          v11 = this->m_localCenter.m_floats[2];
LABEL_14:
          v5 = v11 - this->m_extents.m_floats[2];
LABEL_15:
          v2 = 0;
          v2.m128_f32[0] = v5;
          break;
      }
    }
    if ( (int)m_size > 0 )
      break;
LABEL_20:
    if ( (unsigned int)++v4 >= 8 )
      return 1;
  }
  v14 = _mm_shuffle_ps(_mm_shuffle_ps(v2, v1, 16), v1, 226);
  v15 = &this->m_faces.m_data->m_plane[3];
  v16 = 0;
  while ( 1 )
  {
    v17 = _mm_mul_ps((__m128)*((unsigned __int64 *)v15 - 1), v14);
    if ( (float)((float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0]
                       + (float)((float)(*(v15 - 3) * v1.m128_f32[0]) + v17.m128_f32[0]))
               + *v15) > 0.0 )
      return 0;
    ++v16;
    v15 += 12;
    if ( v16 >= m_size )
      goto LABEL_20;
  }
}


// Address: 0x1d8a760 | Name: _ZN18btConvexPolyhedron10initializeEv
void __fastcall btConvexPolyhedron::initialize(btConvexPolyhedron *this)
{
  int m_size; // r11d
  __int64 i; // r8
  btFace *m_data; // rax
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // rsi
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // edi
  btInternalEdge *v16; // r12
  btVector3 *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  float v20; // xmm0_4
  float v21; // xmm1_4
  __m128 v22; // xmm6
  __m128 v23; // xmm7
  __int128 v24; // xmm8
  __int64 v25; // rax
  float *v26; // rcx
  __int64 v27; // rdx
  float v28; // xmm1_4
  float v29; // xmm0_4
  int v30; // r15d
  __int64 v31; // rbx
  btVector3 *v32; // rbx
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  btVector3 *v37; // rsi
  __int64 v38; // rdx
  __int64 v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // rax
  btVector3 *v42; // rdi
  __int64 v43; // rbp
  __m128 v44; // xmm0
  __int64 v45; // r12
  __int64 v46; // rbx
  __int64 v47; // rbp
  int v48; // eax
  btVector3 *v49; // rbp
  btFace *v50; // r10
  float v51; // xmm11_4
  __int64 j; // r14
  int v53; // ebx
  int *v54; // rsi
  btVector3 *v55; // r15
  float v56; // xmm13_4
  float v57; // xmm14_4
  float v58; // xmm15_4
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rax
  __m128 v63; // xmm8
  __m128 v64; // xmm1
  __m128 v65; // xmm6
  __m128 v66; // xmm10
  __m128 v67; // xmm9
  __int64 v68; // rcx
  float v69; // xmm12_4
  __m128 v70; // xmm4
  __m128 v71; // xmm2
  __m128 v72; // xmm0
  __m128 v73; // xmm5
  __m128 v74; // xmm3
  __m128 v75; // xmm4
  __m128 v76; // xmm6
  __m128 v77; // xmm3
  float v78; // xmm7_4
  __m128 v79; // xmm3
  char v80; // al
  __m128 v81; // xmm1
  float v82; // xmm2_4
  __m128 v83; // xmm1
  float v84; // xmm10_4
  float v85; // xmm12_4
  __int64 v86; // rcx
  float *v87; // rax
  __m128 v88; // xmm4
  float v89; // xmm4_4
  __int64 v90; // rax
  float *v91; // rcx
  float v92; // xmm9_4
  float v93; // xmm8_4
  __int64 v94; // rdx
  float v95; // xmm11_4
  float v96; // xmm7_4
  float v97; // xmm0_4
  float v98; // xmm6_4
  float v99; // xmm1_4
  float v100; // xmm4_4
  float v101; // xmm2_4
  float v102; // xmm5_4
  float v103; // xmm3_4
  float v104; // xmm1_4
  float v105; // xmm2_4
  float v106; // xmm3_4
  __int64 v107; // rbx
  float v108; // xmm12_4
  float v109; // xmm0_4
  int v110; // ebp
  btScalar v111; // xmm0_4
  float v112; // xmm1_4
  __int64 v113; // r14
  __int64 v114; // r15
  btScalar v115; // ebp
  float v116; // ebx
  float v117; // xmm0_4
  int v118; // ebp
  float v119; // xmm0_4
  float v120; // xmm1_4
  __int64 v121; // [rsp+8h] [rbp-110h]
  float v122; // [rsp+8h] [rbp-110h]
  float v123; // [rsp+8h] [rbp-110h]
  btScalar v124; // [rsp+8h] [rbp-110h]
  btInternalVertexPair key; // [rsp+10h] [rbp-108h] BYREF
  __int64 v126; // [rsp+18h] [rbp-100h]
  __int64 v127; // [rsp+20h] [rbp-F8h]
  btInternalEdge value; // [rsp+28h] [rbp-F0h] BYREF
  __int128 v129; // [rsp+30h] [rbp-E8h]
  __m128 v130; // [rsp+40h] [rbp-D8h]
  __m128 v131; // [rsp+50h] [rbp-C8h]
  btHashMap<btInternalVertexPair,btInternalEdge> v132; // [rsp+68h] [rbp-B0h] BYREF

  v132.m_hashTable.m_ownsMemory = 1;
  v132.m_hashTable.m_data = 0;
  *(_QWORD *)&v132.m_hashTable.m_size = 0;
  v132.m_next.m_ownsMemory = 1;
  v132.m_next.m_data = 0;
  *(_QWORD *)&v132.m_next.m_size = 0;
  v132.m_valueArray.m_ownsMemory = 1;
  v132.m_valueArray.m_data = 0;
  *(_QWORD *)&v132.m_valueArray.m_size = 0;
  v132.m_keyArray.m_ownsMemory = 1;
  v132.m_keyArray.m_data = 0;
  *(_QWORD *)&v132.m_keyArray.m_size = 0;
  this->m_localCenter = 0;
  m_size = this->m_faces.m_size;
  if ( m_size <= 0 )
    goto LABEL_63;
  for ( i = 0; i < m_size; ++i )
  {
    m_data = this->m_faces.m_data;
    v5 = 48 * i;
    v6 = m_data[i].m_indices.m_size;
    if ( v6 <= 0 )
      goto LABEL_55;
    v7 = (unsigned int)v6;
    v8 = 0;
    v121 = 48 * i;
    v126 = m_data[i].m_indices.m_size;
    v127 = (unsigned int)v6;
    while ( 1 )
    {
      v9 = *(__int64 *)((char *)&m_data->m_indices.m_data + v5);
      v10 = *(unsigned __int16 *)(v9 + 4 * v8++);
      v11 = 0;
      if ( v8 != v7 )
        v11 = (unsigned int)v8;
      v12 = *(unsigned __int16 *)(v9 + 4 * v11);
      key.m_v0 = v10;
      key.m_v1 = v12;
      if ( (__int16)v12 <= (__int16)v10 )
      {
        v13 = v12;
        LOWORD(v12) = v10;
      }
      else
      {
        key.m_v0 = v12;
        key.m_v1 = v10;
        v13 = v10;
      }
      v14 = (v132.m_valueArray.m_capacity - 1LL) & ((__int16)v12 + (v13 << 16));
      if ( (unsigned int)v14 >= v132.m_hashTable.m_size || (v15 = v132.m_hashTable.m_data[v14], v15 == -1) )
      {
LABEL_16:
        v16 = 0;
      }
      else
      {
        while ( (_WORD)v12 != v132.m_keyArray.m_data[v15].m_v0 || (_WORD)v13 != v132.m_keyArray.m_data[v15].m_v1 )
        {
          v15 = v132.m_next.m_data[v15];
          if ( v15 == -1 )
            goto LABEL_16;
        }
        v16 = &v132.m_valueArray.m_data[v15];
      }
      v17 = this->m_vertices.m_data;
      v18 = (__int16)v13;
      v19 = (__int16)v12;
      v22 = (__m128)LODWORD(v17[v18].m_floats[0]);
      v23 = (__m128)LODWORD(v17[v18].m_floats[1]);
      v22.m128_f32[0] = v22.m128_f32[0] - v17[v19].m_floats[0];
      v23.m128_f32[0] = v23.m128_f32[0] - v17[v19].m_floats[1];
      v20 = v17[v18].m_floats[2] - v17[v19].m_floats[2];
      v21 = fsqrt(
              (float)(v20 * v20)
            + (float)((float)(v23.m128_f32[0] * v23.m128_f32[0]) + (float)(v22.m128_f32[0] * v22.m128_f32[0])));
      v24 = 0x3F800000u;
      v22.m128_f32[0] = v22.m128_f32[0] * (float)(1.0 / v21);
      v23.m128_f32[0] = v23.m128_f32[0] * (float)(1.0 / v21);
      *(float *)&v24 = (float)(1.0 / v21) * v20;
      v25 = this->m_uniqueEdges.m_size;
      if ( v25 <= 0 )
      {
LABEL_26:
        if ( (_DWORD)v25 != this->m_uniqueEdges.m_capacity )
        {
LABEL_49:
          v44 = 0;
          v44.m128_f32[0] = *(float *)&v24;
          this->m_uniqueEdges.m_data[(int)v25] = (btVector3)_mm_movelh_ps(_mm_unpacklo_ps(v22, v23), v44);
          ++this->m_uniqueEdges.m_size;
          goto LABEL_50;
        }
        v30 = 2 * v25;
        if ( !(_DWORD)v25 )
          v30 = 1;
        if ( (int)v25 >= v30 )
        {
LABEL_48:
          v5 = v121;
          v6 = v126;
          v7 = v127;
          goto LABEL_49;
        }
        v131 = v22;
        v130 = v23;
        v129 = v24;
        if ( v30 )
        {
          ++gNumAlignedAllocs;
          v31 = i;
          v25 = (__int64)sAlignedAllocFunc(16LL * v30, 16);
          LODWORD(v24) = v129;
          v23 = v130;
          v22 = v131;
          i = v31;
          v32 = (btVector3 *)v25;
          LODWORD(v25) = this->m_uniqueEdges.m_size;
          if ( (int)v25 <= 0 )
            goto LABEL_43;
        }
        else
        {
          v32 = 0;
          if ( (int)v25 <= 0 )
          {
LABEL_43:
            v42 = this->m_uniqueEdges.m_data;
            if ( v42 )
            {
              if ( this->m_uniqueEdges.m_ownsMemory )
              {
                ++gNumAlignedFree;
                v43 = i;
                sAlignedFreeFunc(v42);
                LODWORD(v24) = v129;
                v23 = v130;
                v22 = v131;
                i = v43;
              }
              this->m_uniqueEdges.m_data = 0;
            }
            this->m_uniqueEdges.m_ownsMemory = 1;
            this->m_uniqueEdges.m_data = v32;
            this->m_uniqueEdges.m_capacity = v30;
            LODWORD(v25) = this->m_uniqueEdges.m_size;
            goto LABEL_48;
          }
        }
        v33 = (int)v25;
        v34 = (int)v25 - 1LL;
        v35 = v25 & 3;
        if ( v34 >= 3 )
        {
          v37 = v32 + 3;
          v38 = v33 - v35;
          v39 = 0;
          v36 = 0;
          do
          {
            v32[v39] = this->m_uniqueEdges.m_data[v39];
            v37[v39 - 2] = this->m_uniqueEdges.m_data[v39 + 1];
            v37[v39 - 1] = this->m_uniqueEdges.m_data[v39 + 2];
            v37[v39] = this->m_uniqueEdges.m_data[v39 + 3];
            v36 += 4;
            v39 += 4;
          }
          while ( v38 != v36 );
          if ( !v35 )
            goto LABEL_43;
        }
        else
        {
          v36 = 0;
          if ( !v35 )
            goto LABEL_43;
        }
        v40 = v36;
        v41 = -v35;
        do
        {
          v32[v40] = this->m_uniqueEdges.m_data[v40];
          ++v40;
          ++v41;
        }
        while ( v41 );
        goto LABEL_43;
      }
      v26 = &this->m_uniqueEdges.m_data->m_floats[2];
      v27 = 0;
      while ( 1 )
      {
        v28 = *(v26 - 1);
        v29 = *v26;
        if ( fabs(*(v26 - 2) - v22.m128_f32[0]) <= 0.000001
          && fabs(v28 - v23.m128_f32[0]) <= 0.000001
          && fabs(v29 - *(float *)&v24) <= 0.000001 )
        {
          break;
        }
        if ( fabs(*(v26 - 2) + v22.m128_f32[0]) <= 0.000001
          && fabs(v28 + v23.m128_f32[0]) <= 0.000001
          && fabs(v29 + *(float *)&v24) <= 0.000001 )
        {
          break;
        }
        ++v27;
        v26 += 4;
        if ( v27 >= v25 )
          goto LABEL_26;
      }
LABEL_50:
      if ( !v16 )
        break;
      v16->m_face1 = i;
      if ( v8 >= v6 )
        goto LABEL_54;
LABEL_5:
      m_data = this->m_faces.m_data;
    }
    v45 = v6;
    v46 = v7;
    value.m_face1 = -1;
    v47 = i;
    value.m_face0 = i;
    btHashMap<btInternalVertexPair,btInternalEdge>::insert(&v132, &key, &value);
    i = v47;
    v7 = v46;
    v6 = v45;
    if ( v8 < v45 )
      goto LABEL_5;
LABEL_54:
    m_size = this->m_faces.m_size;
LABEL_55:
    v48 = m_size;
  }
  if ( m_size > 0 )
  {
    LOBYTE(v48) = 1;
    LODWORD(v126) = v48;
    v49 = this->m_vertices.m_data;
    v50 = this->m_faces.m_data;
    v51 = 0.0;
    for ( j = 0; j != m_size; ++j )
    {
      v53 = v50[j].m_indices.m_size;
      if ( v53 >= 3 )
      {
        v54 = v50[j].m_indices.m_data;
        v55 = &v49[*v54];
        v56 = this->m_localCenter.m_floats[0];
        v57 = this->m_localCenter.m_floats[1];
        v58 = this->m_localCenter.m_floats[2];
        v59 = 1;
        do
        {
          v60 = v59 + 1;
          v61 = (unsigned int)(((int)v59 + 1) >> 31);
          LODWORD(v61) = ((int)v59 + 1) % v53;
          v62 = v54[v59];
          v63 = (__m128)*(unsigned __int64 *)v55->m_floats;
          v64 = (__m128)*(unsigned __int64 *)v49[v62].m_floats;
          v65 = _mm_sub_ps(v63, v64);
          v66 = (__m128)LODWORD(v55->m_floats[2]);
          v122 = v49[v62].m_floats[2];
          v67 = v66;
          v67.m128_f32[0] = v66.m128_f32[0] - v122;
          v68 = v54[v61];
          v69 = v49[v68].m_floats[0];
          v70 = v63;
          v71 = (__m128)*(unsigned __int64 *)&v49[v68].m_floats[1];
          v70.m128_f32[0] = v63.m128_f32[0] - v69;
          v72 = (__m128)_mm_shuffle_epi32((__m128i)v63, 229);
          v73 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v66, v72, 0), v72, 226), v71);
          v74 = _mm_mul_ps(v65, v73);
          v75 = _mm_unpacklo_ps(v70, v73);
          v73.m128_f32[0] = _mm_shuffle_ps(v73, v73, 229).m128_f32[0] * v65.m128_f32[0];
          v76 = _mm_shuffle_ps(v65, v65, 229);
          v77 = _mm_sub_ps(v74, _mm_mul_ps(v75, _mm_shuffle_ps(_mm_shuffle_ps(v67, v76, 0), v76, 226)));
          v78 = (float)((float)((float)(v66.m128_f32[0] - v122) * (float)(v63.m128_f32[0] - v69)) - v73.m128_f32[0])
              * (float)((float)((float)(v66.m128_f32[0] - v122) * (float)(v63.m128_f32[0] - v69)) - v73.m128_f32[0]);
          v79 = _mm_mul_ps(v77, v77);
          v63.m128_f32[0] = v63.m128_f32[0] + v64.m128_f32[0];
          v64.m128_f32[0] = (float)(*(float *)_mm_shuffle_epi32((__m128i)v64, 229).m128i_i32 + v72.m128_f32[0])
                          + v71.m128_f32[0];
          v72.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v71, 229).m128i_i32;
          v71.m128_f32[0] = fsqrt((float)(_mm_shuffle_ps(v79, v79, 229).m128_f32[0] + v78) + v79.m128_f32[0]) * 0.5;
          v56 = v56 + (float)((float)((float)(v63.m128_f32[0] + v69) * 0.33333334) * v71.m128_f32[0]);
          v57 = v57 + (float)((float)(v64.m128_f32[0] * 0.33333334) * v71.m128_f32[0]);
          v58 = v58
              + (float)((float)((float)(v72.m128_f32[0] + (float)(v66.m128_f32[0] + v122)) * 0.33333334)
                      * v71.m128_f32[0]);
          v51 = v51 + v71.m128_f32[0];
          this->m_localCenter.m_floats[0] = v56;
          this->m_localCenter.m_floats[1] = v57;
          this->m_localCenter.m_floats[2] = v58;
          v59 = v60;
        }
        while ( v53 - 1 != v60 );
      }
    }
    v80 = v126;
    goto LABEL_64;
  }
LABEL_63:
  v51 = 0.0;
  v80 = 0;
LABEL_64:
  v81 = (__m128)0x3F800000u;
  v81.m128_f32[0] = 1.0 / v51;
  v82 = this->m_localCenter.m_floats[0] * (float)(1.0 / v51);
  this->m_localCenter.m_floats[0] = v82;
  v83 = _mm_mul_ps(_mm_shuffle_ps(v81, v81, 224), (__m128)*(unsigned __int64 *)&this->m_localCenter.m_floats[1]);
  LODWORD(this->m_localCenter.m_floats[1]) = v83.m128_i32[0];
  LODWORD(this->m_localCenter.m_floats[2]) = _mm_shuffle_ps(v83, v83, 229).m128_u32[0];
  this->m_radius = 3.4028235e38;
  v84 = 3.4028235e38;
  v85 = 3.4028235e38;
  if ( v80 )
  {
    v86 = (unsigned int)m_size;
    v87 = &this->m_faces.m_data->m_plane[3];
    v85 = 3.4028235e38;
    do
    {
      v88 = _mm_mul_ps((__m128)*((unsigned __int64 *)v87 - 1), v83);
      v89 = fabs(
              (float)(_mm_shuffle_ps(v88, v88, 229).m128_f32[0] + (float)((float)(*(v87 - 3) * v82) + v88.m128_f32[0]))
            + *v87);
      if ( v85 > v89 )
      {
        this->m_radius = v89;
        v85 = v89;
      }
      v87 += 12;
      --v86;
    }
    while ( v86 );
  }
  v90 = this->m_vertices.m_size;
  if ( v90 <= 0 )
  {
    v99 = -3.4028235e38;
    v100 = 3.4028235e38;
    v102 = 3.4028235e38;
    v101 = -3.4028235e38;
    v103 = -3.4028235e38;
  }
  else
  {
    v91 = &this->m_vertices.m_data->m_floats[2];
    v92 = 3.4028235e38;
    v93 = -3.4028235e38;
    v94 = 0;
    v95 = -3.4028235e38;
    v96 = -3.4028235e38;
    v97 = 3.4028235e38;
    v98 = 3.4028235e38;
    do
    {
      v84 = fminf(*(v91 - 2), v98);
      v99 = fmaxf(*(v91 - 2), v96);
      v100 = fminf(*(v91 - 1), v97);
      v101 = fmaxf(*(v91 - 1), v95);
      v102 = fminf(*v91, v92);
      v103 = fmaxf(*v91, v93);
      ++v94;
      v91 += 4;
      v93 = v103;
      v95 = v101;
      v96 = v99;
      v92 = v102;
      v97 = v100;
      v98 = v84;
    }
    while ( v94 < v90 );
  }
  this->mC.m_floats[0] = v84 + v99;
  this->mC.m_floats[1] = v100 + v101;
  this->mC.m_floats[2] = v102 + v103;
  this->mC.m_floats[3] = 0.0;
  v104 = v99 - v84;
  v105 = v101 - v100;
  v106 = v103 - v102;
  this->mE.m_floats[0] = v104;
  this->mE.m_floats[1] = v105;
  this->mE.m_floats[2] = v106;
  v107 = 2 * (unsigned int)(v106 > v104);
  this->mE.m_floats[3] = 0.0;
  if ( v105 > v104 )
    v107 = (unsigned int)(v106 > v105) + 1;
  v108 = v85 / 1.7320508;
  *(float *)&v126 = (float)((float)(this->mE.m_floats[v107] * 0.5) - v108) * 0.0009765625;
  this->m_extents.m_floats[2] = v108;
  this->m_extents.m_floats[1] = v108;
  *(float *)&v127 = v108;
  this->m_extents.m_floats[0] = v108;
  v109 = 0.5 * this->mE.m_floats[v107];
  this->m_extents.m_floats[v107] = v109;
  v110 = 0;
  while ( 1 )
  {
    v123 = v109;
    if ( btConvexPolyhedron::testContainment(this) )
      break;
    v109 = v109 - *(float *)&v126;
    this->m_extents.m_floats[v107] = v123 - *(float *)&v126;
    if ( (unsigned int)++v110 >= 0x400 )
    {
      v111 = *(float *)&v127;
      LODWORD(this->m_extents.m_floats[2]) = v127;
      this->m_extents.m_floats[1] = v111;
      this->m_extents.m_floats[0] = v111;
      goto LABEL_86;
    }
  }
  v112 = (float)(this->m_radius - *(float *)&v127) * 0.0009765625;
  v113 = (1 << v107) & 3;
  v114 = (1 << ((1 << v107) & 3)) & 3;
  v115 = this->m_extents.m_floats[v114];
  v116 = this->m_extents.m_floats[v113];
  this->m_extents.m_floats[v113] = v116 + v112;
  v117 = this->m_extents.m_floats[v114];
  *(float *)&v126 = v112;
  this->m_extents.m_floats[v114] = v117 + v112;
  if ( btConvexPolyhedron::testContainment(this) )
  {
    v118 = 0;
    v119 = v117 + v112;
    while ( (unsigned int)++v118 <= 0x3FF )
    {
      *(float *)&v127 = v119;
      v116 = this->m_extents.m_floats[v113];
      v120 = *(float *)&v126;
      this->m_extents.m_floats[v113] = v116 + *(float *)&v126;
      v124 = this->m_extents.m_floats[v114] + v120;
      this->m_extents.m_floats[v114] = v124;
      v119 = v124;
      if ( !btConvexPolyhedron::testContainment(this) )
      {
        v115 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(v127)));
        goto LABEL_85;
      }
    }
  }
  else
  {
LABEL_85:
    this->m_extents.m_floats[v113] = v116;
    this->m_extents.m_floats[v114] = v115;
  }
LABEL_86:
  btHashMap<btInternalVertexPair,btInternalEdge>::~btHashMap(&v132);
}


// Address: 0x1d8b230 | Name: _ZNK18btConvexPolyhedron7projectERK11btTransformRK9btVector3RfS6_RS3_S7_
void __fastcall btConvexPolyhedron::project(
        const btConvexPolyhedron *this,
        const btTransform *trans,
        const btVector3 *dir,
        btScalar *minProj,
        btScalar *maxProj,
        btVector3 *witnesPtMin,
        btVector3 *witnesPtMax)
{
  __int64 m_size; // r11
  __int64 v8; // rax
  btVector3 *m_data; // rbx
  __m128 v10; // xmm2
  __m128 v11; // xmm5
  __m128 v12; // xmm0
  float v13; // xmm6_4
  __m128 v14; // xmm0
  __m128 v15; // xmm4
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  float v19; // xmm3_4
  __m128i v20; // xmm0
  int v21; // eax
  int v22; // xmm1_4
  __m128i v23; // [rsp+0h] [rbp-18h] BYREF

  *minProj = 3.4028235e38;
  *maxProj = -3.4028235e38;
  m_size = (unsigned int)this->m_vertices.m_size;
  if ( (int)m_size <= 0 )
  {
    v20.m128i_i32[0] = -8388609;
    v21 = -8388609;
  }
  else
  {
    v8 = 1;
    do
    {
      m_data = this->m_vertices.m_data;
      v10 = (__m128)LODWORD(m_data->m_floats[v8 - 1]);
      v11 = (__m128)*(unsigned __int64 *)&m_data->m_floats[v8];
      v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)&trans->m_basis.m_el[1].m_floats[1], v11);
      v13 = (float)(trans->m_basis.m_el[1].m_floats[0] * v10.m128_f32[0]) + v12.m128_f32[0];
      v14 = _mm_shuffle_ps(v12, v12, 229);
      v14.m128_f32[0] = (float)(v14.m128_f32[0] + v13) + trans->m_origin.m_floats[1];
      v15 = _mm_add_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans->m_origin.m_floats[0]),
                (__m128)LODWORD(trans->m_origin.m_floats[2])),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)v11, 229),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[2]),
                    (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    (__m128)_mm_shuffle_epi32((__m128i)v11, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[1]),
                      (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v10, v10, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[0]),
                      (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[0]))))));
      v16 = _mm_shuffle_ps(_mm_shuffle_ps(v14, v15, 0), v15, 226);
      v17 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v15, 17), v15, 226);
      v18 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(dir->m_floats[0]), (__m128)LODWORD(dir->m_floats[2])), v15);
      v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0]
          + (float)((float)(v14.m128_f32[0] * dir->m_floats[1]) + v18.m128_f32[0]);
      if ( *minProj > v19 )
      {
        *minProj = v19;
        *(__m128 *)witnesPtMin = _mm_movelh_ps(v16, v17);
      }
      if ( v19 > *maxProj )
      {
        *maxProj = v19;
        *(__m128 *)witnesPtMax = _mm_movelh_ps(v16, v17);
      }
      v8 += 4;
      --m_size;
    }
    while ( m_size );
    v20 = _mm_cvtsi32_si128(*(_DWORD *)maxProj);
    v21 = _mm_cvtsi128_si32(v20);
  }
  v22 = *(_DWORD *)minProj;
  if ( *minProj > *(float *)v20.m128i_i32 )
  {
    *(_DWORD *)minProj = v21;
    *(_DWORD *)maxProj = v22;
    v23 = *(__m128i *)witnesPtMin;
    *witnesPtMin = *witnesPtMax;
    *(__m128i *)witnesPtMax = _mm_load_si128(&v23);
  }
}


