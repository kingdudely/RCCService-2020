// Address: 0x1d907e0 | Name: _ZN11btShapeHullC2EPK13btConvexShape
void __fastcall btShapeHull::btShapeHull(btShapeHull *this, const btConvexShape *shape)
{
  this->m_shape = shape;
  this->m_vertices.m_ownsMemory = 1;
  this->m_vertices.m_data = 0;
  *(_QWORD *)&this->m_vertices.m_size = 0;
  this->m_indices.m_ownsMemory = 1;
  this->m_indices.m_data = 0;
  *(_QWORD *)&this->m_indices.m_size = 0;
  this->m_numIndices = 0;
}


// Address: 0x1d90820 | Name: _ZN11btShapeHullD2Ev
void __fastcall btShapeHull::~btShapeHull(btShapeHull *this)
{
  unsigned int *m_data; // rdi
  btVector3 *v3; // rdi
  unsigned int *v4; // rdi
  bool v5; // al
  btVector3 *v6; // rdi

  m_data = this->m_indices.m_data;
  if ( m_data )
  {
    if ( this->m_indices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_indices.m_data = 0;
  }
  this->m_indices.m_ownsMemory = 1;
  this->m_indices.m_data = 0;
  *(_QWORD *)&this->m_indices.m_size = 0;
  v3 = this->m_vertices.m_data;
  if ( !v3 )
  {
    this->m_vertices.m_ownsMemory = 1;
    this->m_vertices.m_data = 0;
    *(_QWORD *)&this->m_vertices.m_size = 0;
LABEL_16:
    this->m_indices.m_ownsMemory = 1;
    this->m_indices.m_data = 0;
    *(_QWORD *)&this->m_indices.m_size = 0;
    goto LABEL_17;
  }
  if ( this->m_vertices.m_ownsMemory )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v3);
    v4 = this->m_indices.m_data;
    v5 = v4 == 0;
  }
  else
  {
    v5 = 1;
    v4 = 0;
  }
  this->m_vertices.m_ownsMemory = 1;
  this->m_vertices.m_data = 0;
  *(_QWORD *)&this->m_vertices.m_size = 0;
  if ( v5 || !this->m_indices.m_ownsMemory )
    goto LABEL_16;
  ++gNumAlignedFree;
  sAlignedFreeFunc(v4);
  v6 = this->m_vertices.m_data;
  this->m_indices.m_ownsMemory = 1;
  this->m_indices.m_data = 0;
  *(_QWORD *)&this->m_indices.m_size = 0;
  if ( v6 )
  {
    if ( this->m_vertices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v6);
    }
    this->m_vertices.m_data = 0;
  }
LABEL_17:
  this->m_vertices.m_ownsMemory = 1;
  this->m_vertices.m_data = 0;
  *(_QWORD *)&this->m_vertices.m_size = 0;
}


// Address: 0x1d90970 | Name: _ZN11btShapeHull9buildHullEf
__int64 __fastcall btShapeHull::buildHull(btShapeHull *this, __m128 a2, __m128 a3)
{
  int v4; // eax
  int v5; // r15d
  unsigned int v6; // ebx
  _OWORD *v7; // rbp
  unsigned int v8; // r15d
  __int64 v9; // rbp
  const btConvexShape *m_shape; // rbx
  signed int mNumIndices; // ebx
  signed int mNumOutputVertices; // r15d
  __int64 v13; // rbx
  int m_size; // r13d
  btVector3 *v15; // r14
  int v16; // eax
  btVector3 **p_m_data; // rbp
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  btVector3 *v22; // rsi
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rax
  btVector3 *m_data; // rdi
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rax
  btVector3 *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rsi
  btVector3 *v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rdi
  __int64 v39; // rsi
  __int64 v40; // rcx
  int v41; // r13d
  signed int m_numIndices; // eax
  unsigned int *v43; // r15
  int v44; // ecx
  unsigned int *v45; // rdi
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rsi
  __int64 v54; // rdx
  __int64 v55; // rsi
  __int64 v56; // rbp
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int64 v61; // rsi
  __int64 v62; // rdx
  __int128 v63; // xmm1
  unsigned int *v64; // rax
  unsigned int *v65; // rcx
  __int64 v66; // rsi
  HullResult v68; // [rsp+0h] [rbp-4D8h] BYREF
  HullLibrary v69; // [rsp+50h] [rbp-488h] BYREF
  btVector3 v70; // [rsp+90h] [rbp-448h]
  HullDesc desc; // [rsp+A0h] [rbp-438h] BYREF
  _OWORD v72[65]; // [rsp+C0h] [rbp-418h] BYREF

  v4 = (*((__int64 (__fastcall **)(const btConvexShape *, double, float))this->m_shape->_vptr$btCollisionShape + 23))(
         this->m_shape,
         *(double *)a2.m128_u64,
         a3.m128_f32[0]);
  if ( v4 <= 0 )
  {
    v8 = 42;
  }
  else
  {
    v5 = v4;
    v6 = 0;
    v7 = &unk_2AAE9E0;
    do
    {
      (*((void (__fastcall **)(const btConvexShape *, _QWORD, _OWORD *))this->m_shape->_vptr$btCollisionShape + 24))(
        this->m_shape,
        v6,
        v72);
      btShapeHull::getUnitSpherePoints();
      a2.m128_u64[1] = *((_QWORD *)&v72[0] + 1);
      *v7 = v72[0];
      ++v6;
      ++v7;
    }
    while ( v5 != v6 );
    v8 = v5 + 42;
  }
  v9 = 0;
  do
  {
    m_shape = this->m_shape;
    btShapeHull::getUnitSpherePoints();
    *(double *)a2.m128_u64 = (*((double (__fastcall **)(const btConvexShape *, btVector3 *))m_shape->_vptr$btCollisionShape
                              + 17))(
                               m_shape,
                               &xmmword_2AAE740[v9]);
    a2 = _mm_movelh_ps(a2, a3);
    v72[v9++] = a2;
  }
  while ( v8 != v9 );
  desc.mFlags = 1;
  desc.mVcount = v8;
  desc.mVertices = (const btVector3 *)v72;
  *(_OWORD *)&desc.mVertexStride = xmmword_3E6ED0;
  v69.m_tris.m_ownsMemory = 1;
  v69.m_tris.m_data = 0;
  *(_QWORD *)&v69.m_tris.m_size = 0;
  v69.m_vertexIndexMapping.m_ownsMemory = 1;
  v69.m_vertexIndexMapping.m_data = 0;
  *(_QWORD *)&v69.m_vertexIndexMapping.m_size = 0;
  v68.m_OutputVertices.m_ownsMemory = 1;
  v68.m_OutputVertices.m_data = 0;
  *(_QWORD *)&v68.m_OutputVertices.m_size = 0;
  v68.m_Indices.m_ownsMemory = 1;
  v68.m_Indices.m_data = 0;
  *(_QWORD *)&v68.m_Indices.m_size = 0;
  v68.mPolygons = 1;
  v68.mNumOutputVertices = 0;
  *(_QWORD *)&v68.mNumFaces = 0;
  if ( HullLibrary::CreateConvexHull(&v69, &desc, &v68) == HullError::QE_FAIL )
  {
    mNumIndices = 0;
    goto LABEL_95;
  }
  mNumOutputVertices = v68.mNumOutputVertices;
  v13 = (int)v68.mNumOutputVertices;
  m_size = this->m_vertices.m_size;
  if ( m_size < (int)v68.mNumOutputVertices )
  {
    if ( this->m_vertices.m_capacity >= (int)v68.mNumOutputVertices )
    {
      p_m_data = &this->m_vertices.m_data;
LABEL_30:
      v28 = m_size;
      if ( (((_BYTE)v13 - (_BYTE)m_size) & 3) != 0 )
      {
        v29 = m_size;
        v30 = 0;
        do
        {
          (*p_m_data)[v29] = v70;
          --v30;
          ++v29;
        }
        while ( -(__int64)(((_BYTE)v13 - (_BYTE)m_size) & 3) != v30 );
        v28 = m_size - v30;
      }
      if ( (unsigned __int64)(v13 + ~(__int64)m_size) >= 3 )
      {
        v31 = v13 - v28;
        v32 = v28;
        do
        {
          (*p_m_data)[v32] = v70;
          (*p_m_data)[v32 + 1] = v70;
          (*p_m_data)[v32 + 2] = v70;
          (*p_m_data)[v32 + 3] = v70;
          v32 += 4;
          v31 -= 4;
        }
        while ( v31 );
      }
      goto LABEL_37;
    }
    if ( v68.mNumOutputVertices )
    {
      ++gNumAlignedAllocs;
      v15 = (btVector3 *)sAlignedAllocFunc(16LL * (int)v68.mNumOutputVertices, 16);
    }
    else
    {
      v15 = 0;
    }
    v16 = this->m_vertices.m_size;
    p_m_data = &this->m_vertices.m_data;
    if ( v16 > 0 )
    {
      v18 = v16;
      v19 = v16 - 1LL;
      v20 = v16 & 3;
      if ( v19 >= 3 )
      {
        v22 = v15 + 3;
        v23 = v18 - v20;
        v24 = 0;
        v21 = 0;
        do
        {
          v15[v24] = (*p_m_data)[v24];
          v22[v24 - 2] = (*p_m_data)[v24 + 1];
          v22[v24 - 1] = (*p_m_data)[v24 + 2];
          v22[v24] = (*p_m_data)[v24 + 3];
          v21 += 4;
          v24 += 4;
        }
        while ( v23 != v21 );
        if ( !v20 )
          goto LABEL_25;
      }
      else
      {
        v21 = 0;
        if ( !v20 )
          goto LABEL_25;
      }
      v25 = v21;
      v26 = -v20;
      do
      {
        v15[v25] = (*p_m_data)[v25];
        ++v25;
        ++v26;
      }
      while ( v26 );
    }
LABEL_25:
    m_data = this->m_vertices.m_data;
    if ( m_data )
    {
      if ( this->m_vertices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_data);
      }
      *p_m_data = 0;
    }
    this->m_vertices.m_ownsMemory = 1;
    this->m_vertices.m_data = v15;
    this->m_vertices.m_capacity = mNumOutputVertices;
    goto LABEL_30;
  }
LABEL_37:
  this->m_vertices.m_size = mNumOutputVertices;
  if ( mNumOutputVertices <= 0 )
    goto LABEL_46;
  v33 = v68.m_OutputVertices.m_data;
  v34 = v13 & 3;
  if ( (unsigned __int64)(v13 - 1) < 3 )
  {
    v35 = 0;
    if ( (v13 & 3) == 0 )
      goto LABEL_46;
    goto LABEL_44;
  }
  v36 = v68.m_OutputVertices.m_data + 3;
  v37 = v13 - v34;
  v38 = 0;
  v35 = 0;
  do
  {
    this->m_vertices.m_data[v38] = v33[v38];
    this->m_vertices.m_data[v38 + 1] = v36[v38 - 2];
    this->m_vertices.m_data[v38 + 2] = v36[v38 - 1];
    this->m_vertices.m_data[v38 + 3] = v36[v38];
    v35 += 4;
    v38 += 4;
  }
  while ( v37 != v35 );
  if ( v34 )
  {
LABEL_44:
    v39 = v35;
    v40 = -v34;
    do
    {
      this->m_vertices.m_data[v39] = v33[v39];
      ++v39;
      ++v40;
    }
    while ( v40 );
  }
LABEL_46:
  mNumIndices = v68.mNumIndices;
  this->m_numIndices = v68.mNumIndices;
  v41 = this->m_indices.m_size;
  m_numIndices = mNumIndices;
  if ( v41 >= mNumIndices )
    goto LABEL_79;
  if ( this->m_indices.m_capacity < mNumIndices )
  {
    if ( mNumIndices )
    {
      ++gNumAlignedAllocs;
      v43 = (unsigned int *)sAlignedAllocFunc(4LL * mNumIndices, 16);
    }
    else
    {
      v43 = 0;
    }
    v44 = this->m_indices.m_size;
    v45 = this->m_indices.m_data;
    if ( v44 <= 0 )
    {
      if ( !v45 )
      {
LABEL_77:
        this->m_indices.m_ownsMemory = 1;
        this->m_indices.m_data = v43;
        this->m_indices.m_capacity = mNumIndices;
        goto LABEL_78;
      }
      goto LABEL_75;
    }
    v46 = v44;
    if ( (unsigned int)v44 < 8 || v43 < &v45[v44] && &v43[v44] > v45 )
    {
      v47 = 0;
LABEL_57:
      v48 = v46 + ~v47;
      if ( (v46 & 3) != 0 )
      {
        v49 = -(v46 & 3);
        do
        {
          v43[v47] = v45[v47];
          ++v47;
          ++v49;
        }
        while ( v49 );
      }
      if ( v48 >= 3 )
      {
        v50 = v46 - v47;
        v51 = (__int64)&v45[v47 + 3];
        v52 = (__int64)&v43[v47 + 3];
        v53 = 0;
        do
        {
          *(_DWORD *)(v52 + 4 * v53 - 12) = *(_DWORD *)(v51 + 4 * v53 - 12);
          *(_DWORD *)(v52 + 4 * v53 - 8) = *(_DWORD *)(v51 + 4 * v53 - 8);
          *(_DWORD *)(v52 + 4 * v53 - 4) = *(_DWORD *)(v51 + 4 * v53 - 4);
          *(_DWORD *)(v52 + 4 * v53) = *(_DWORD *)(v51 + 4 * v53);
          v53 += 4;
        }
        while ( v50 != v53 );
      }
      goto LABEL_75;
    }
    v47 = v44 & 0x7FFFFFF8LL;
    v54 = ((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v46 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v56 = v54 - ((((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v55 = 0;
      do
      {
        v57 = *(_OWORD *)&v45[v55 + 4];
        *(_OWORD *)&v43[v55] = *(_OWORD *)&v45[v55];
        *(_OWORD *)&v43[v55 + 4] = v57;
        v58 = *(_OWORD *)&v45[v55 + 12];
        *(_OWORD *)&v43[v55 + 8] = *(_OWORD *)&v45[v55 + 8];
        *(_OWORD *)&v43[v55 + 12] = v58;
        v59 = *(_OWORD *)&v45[v55 + 20];
        *(_OWORD *)&v43[v55 + 16] = *(_OWORD *)&v45[v55 + 16];
        *(_OWORD *)&v43[v55 + 20] = v59;
        v60 = *(_OWORD *)&v45[v55 + 28];
        *(_OWORD *)&v43[v55 + 24] = *(_OWORD *)&v45[v55 + 24];
        *(_OWORD *)&v43[v55 + 28] = v60;
        v55 += 32;
        v56 += 4;
      }
      while ( v56 );
      if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_74:
        if ( v47 != v46 )
          goto LABEL_57;
LABEL_75:
        if ( this->m_indices.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v45);
        }
        goto LABEL_77;
      }
    }
    else
    {
      v55 = 0;
      if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_74;
    }
    v61 = 4 * v55 + 16;
    v62 = -v54;
    do
    {
      v63 = *(_OWORD *)((char *)v45 + v61);
      *(_OWORD *)((char *)v43 + v61 - 16) = *(_OWORD *)((char *)v45 + v61 - 16);
      *(_OWORD *)((char *)v43 + v61) = v63;
      v61 += 32;
      ++v62;
    }
    while ( v62 );
    goto LABEL_74;
  }
  v43 = this->m_indices.m_data;
LABEL_78:
  memset(&v43[v41], 0, 4 * (mNumIndices - (__int64)v41));
  m_numIndices = this->m_numIndices;
LABEL_79:
  this->m_indices.m_size = mNumIndices;
  if ( m_numIndices > 0 )
  {
    v64 = v68.m_Indices.m_data;
    v65 = this->m_indices.m_data;
    v66 = 0;
    do
    {
      v65[v66] = v64[v66];
      ++v66;
    }
    while ( v66 < (int)this->m_numIndices );
  }
  if ( v68.m_OutputVertices.m_size )
  {
    v68.mNumOutputVertices = 0;
    if ( v68.m_OutputVertices.m_data )
    {
      if ( v68.m_OutputVertices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v68.m_OutputVertices.m_data);
      }
      v68.m_OutputVertices.m_data = 0;
    }
    v68.m_OutputVertices.m_ownsMemory = 1;
    v68.m_OutputVertices.m_data = 0;
    *(_QWORD *)&v68.m_OutputVertices.m_size = 0;
  }
  if ( !v68.m_Indices.m_size )
  {
    LOBYTE(mNumIndices) = 1;
LABEL_95:
    if ( v68.m_Indices.m_data )
    {
      if ( v68.m_Indices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v68.m_Indices.m_data);
      }
      v68.m_Indices.m_data = 0;
    }
    goto LABEL_99;
  }
  v68.mNumIndices = 0;
  if ( v68.m_Indices.m_data )
  {
    if ( v68.m_Indices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v68.m_Indices.m_data);
    }
    v68.m_Indices.m_data = 0;
  }
  v68.m_Indices.m_ownsMemory = 1;
  v68.m_Indices.m_data = 0;
  *(_QWORD *)&v68.m_Indices.m_size = 0;
  LOBYTE(mNumIndices) = 1;
LABEL_99:
  v68.m_Indices.m_ownsMemory = 1;
  v68.m_Indices.m_data = 0;
  *(_QWORD *)&v68.m_Indices.m_size = 0;
  if ( v68.m_OutputVertices.m_data )
  {
    if ( v68.m_OutputVertices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v68.m_OutputVertices.m_data);
    }
    v68.m_OutputVertices.m_data = 0;
  }
  if ( v69.m_vertexIndexMapping.m_data )
  {
    if ( v69.m_vertexIndexMapping.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v69.m_vertexIndexMapping.m_data);
    }
    v69.m_vertexIndexMapping.m_data = 0;
  }
  v69.m_vertexIndexMapping.m_ownsMemory = 1;
  v69.m_vertexIndexMapping.m_data = 0;
  *(_QWORD *)&v69.m_vertexIndexMapping.m_size = 0;
  if ( v69.m_tris.m_data )
  {
    if ( v69.m_tris.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v69.m_tris.m_data);
    }
    v69.m_tris.m_data = 0;
  }
  return (unsigned int)mNumIndices;
}


// Address: 0x1d912b0 | Name: _ZN11btShapeHull19getUnitSpherePointsEv
btVector3 *__cdecl btShapeHull::getUnitSpherePoints()
{
  if ( !(_BYTE)byte_2AAEB20 && __cxa_guard_acquire(&byte_2AAEB20) )
  {
    xmmword_2AAE740[0] = (btVector3)xmmword_3EA8B0;
    xmmword_2AAE750 = xmmword_3E5F50;
    xmmword_2AAE760 = xmmword_3EA8C0;
    xmmword_2AAE770 = xmmword_3E4A70;
    qword_2AAE780 = 0x3F59C422BE8D82BALL;
    xmmword_2AAE788 = xmmword_3E5BF0;
    xmmword_2AAE798 = xmmword_3E5F60;
    xmmword_2AAE7A8 = xmmword_3E5180;
    xmmword_2AAE7B8 = xmmword_3E5F70;
    xmmword_2AAE7C8 = xmmword_3E99C0;
    qword_2AAE7D8 = 1055193572;
    xmmword_2AAE7E0 = xmmword_3E76D0;
    qword_2AAE7F0 = 0x80000000LL;
    xmmword_2AAE7F8 = xmmword_3E5900;
    xmmword_2AAE808 = xmmword_3E8990;
    qword_2AAE818 = 3210331254LL;
    dword_2AAE820 = 1049007812;
    xmmword_2AAE824 = xmmword_3E5500;
    xmmword_2AAE834 = xmmword_3EABD0;
    xmmword_2AAE844 = xmmword_3E7AC0;
    xmmword_2AAE854 = xmmword_3EA8D0;
    qword_2AAE864 = 0xBF0696A2BEFFFF9BLL;
    xmmword_2AAE86C = xmmword_3E5190;
    xmmword_2AAE87C = xmmword_3E99D0;
    xmmword_2AAE88C = xmmword_3E8610;
    xmmword_2AAE89C = xmmword_3E9D70;
    xmmword_2AAE8AC = xmmword_3E8FF0;
    qword_2AAE8BC = 0x3F16792500000000LL;
    xmmword_2AAE8C4 = (__int128)_mm_cvtsi32_si128(0xBF4F1BBD);
    qword_2AAE8D4 = 3212836864LL;
    xmmword_2AAE8DC = xmmword_3EA150;
    xmmword_2AAE8EC = xmmword_3EAEA0;
    qword_2AAE8FC = 0xBF73788900000000LL;
    dword_2AAE904 = 1050556148;
    xmmword_2AAE908 = xmmword_3E6820;
    xmmword_2AAE918 = xmmword_3E6EE0;
    xmmword_2AAE928 = xmmword_3E51A0;
    xmmword_2AAE938 = xmmword_3E8620;
    qword_2AAE948 = 1057396386;
    xmmword_2AAE950 = xmmword_3E6B60;
    xmmword_2AAE960 = xmmword_3E5910;
    xmmword_2AAE970 = xmmword_3E7310;
    xmmword_2AAE980 = xmmword_3E6830;
    xmmword_2AAE990 = xmmword_3E7AD0;
    qword_2AAE9A0 = 0xBEFFFF583E265ADELL;
    xmmword_2AAE9A8 = xmmword_3E51B0;
    qword_2AAE9B8 = 1062847606;
    xmmword_2AAE9C0 = xmmword_3E5920;
    qword_2AAE9D0 = 0x3EFFFF583E265ADELL;
    qword_2AAE9D8 = 1062847606;
    __cxa_guard_release(&byte_2AAEB20);
  }
  return xmmword_2AAE740;
}


// Address: 0x1d915a0 | Name: _ZNK11btShapeHull12numTrianglesEv
int __fastcall btShapeHull::numTriangles(const btShapeHull *this)
{
  return this->m_numIndices / 3;
}


// Address: 0x1d915d0 | Name: _ZNK11btShapeHull10numIndicesEv
int __fastcall btShapeHull::numIndices(const btShapeHull *this)
{
  return this->m_numIndices;
}


