// Address: 0x1d91d50 | Name: _ZN16btTriangleBuffer15processTriangleEP9btVector3ii
void __fastcall btTriangleBuffer::processTriangle(
        btTriangleBuffer *this,
        btVector3 *triangle,
        int partId,
        int triangleIndex)
{
  int m_size; // eax
  int v8; // r12d
  btTriangle *v9; // rbp
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rsi
  btTriangle *v16; // rdi
  btVector3 m_vertex0; // xmm0
  btVector3 m_vertex1; // xmm1
  btTriangle *v19; // rcx
  btVector3 v20; // xmm0
  btVector3 v21; // xmm1
  btTriangle *v22; // rcx
  btVector3 v23; // xmm0
  btVector3 v24; // xmm1
  btTriangle *v25; // rcx
  btVector3 v26; // xmm0
  btVector3 v27; // xmm1
  __int64 v28; // rcx
  __int64 v29; // rax
  btTriangle *v30; // rdx
  btVector3 v31; // xmm0
  btVector3 v32; // xmm1
  btTriangle *m_data; // rdi
  btTriangle *v34; // rcx
  __int64 v35; // rax
  btVector3 v36; // [rsp+0h] [rbp-58h]
  btVector3 v37; // [rsp+10h] [rbp-48h]
  btVector3 v38; // [rsp+20h] [rbp-38h]

  v36 = *triangle;
  v37 = triangle[1];
  v38 = triangle[2];
  m_size = this->m_triangleBuffer.m_size;
  if ( m_size == this->m_triangleBuffer.m_capacity )
  {
    v8 = 1;
    if ( m_size )
      v8 = 2 * m_size;
    if ( m_size < v8 )
    {
      if ( v8 )
      {
        ++gNumAlignedAllocs;
        v9 = (btTriangle *)sAlignedAllocFunc(56LL * v8, 16);
        m_size = this->m_triangleBuffer.m_size;
        if ( m_size <= 0 )
          goto LABEL_17;
      }
      else
      {
        v9 = 0;
        if ( m_size <= 0 )
        {
LABEL_17:
          m_data = this->m_triangleBuffer.m_data;
          if ( m_data )
          {
            if ( this->m_triangleBuffer.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
            }
            this->m_triangleBuffer.m_data = 0;
          }
          this->m_triangleBuffer.m_ownsMemory = 1;
          this->m_triangleBuffer.m_data = v9;
          this->m_triangleBuffer.m_capacity = v8;
          m_size = this->m_triangleBuffer.m_size;
          goto LABEL_22;
        }
      }
      v10 = m_size;
      v11 = m_size - 1LL;
      v12 = m_size & 3;
      if ( v11 >= 3 )
      {
        v14 = v10 - v12;
        v15 = 0;
        v13 = 0;
        do
        {
          v16 = this->m_triangleBuffer.m_data;
          *(_QWORD *)&v9[v15].m_partId = *(_QWORD *)&v16[v15].m_partId;
          m_vertex0 = v16[v15].m_vertex0;
          m_vertex1 = v16[v15].m_vertex1;
          v9[v15].m_vertex2 = v16[v15].m_vertex2;
          v9[v15].m_vertex1 = m_vertex1;
          v9[v15].m_vertex0 = m_vertex0;
          v19 = this->m_triangleBuffer.m_data;
          *(_QWORD *)&v9[v15 + 1].m_partId = *(_QWORD *)&v19[v15 + 1].m_partId;
          v20 = v19[v15 + 1].m_vertex0;
          v21 = v19[v15 + 1].m_vertex1;
          v9[v15 + 1].m_vertex2 = v19[v15 + 1].m_vertex2;
          v9[v15 + 1].m_vertex1 = v21;
          v9[v15 + 1].m_vertex0 = v20;
          v22 = this->m_triangleBuffer.m_data;
          *(_QWORD *)&v9[v15 + 2].m_partId = *(_QWORD *)&v22[v15 + 2].m_partId;
          v23 = v22[v15 + 2].m_vertex0;
          v24 = v22[v15 + 2].m_vertex1;
          v9[v15 + 2].m_vertex2 = v22[v15 + 2].m_vertex2;
          v9[v15 + 2].m_vertex1 = v24;
          v9[v15 + 2].m_vertex0 = v23;
          v25 = this->m_triangleBuffer.m_data;
          *(_QWORD *)&v9[v15 + 3].m_partId = *(_QWORD *)&v25[v15 + 3].m_partId;
          v26 = v25[v15 + 3].m_vertex0;
          v27 = v25[v15 + 3].m_vertex1;
          v9[v15 + 3].m_vertex2 = v25[v15 + 3].m_vertex2;
          v9[v15 + 3].m_vertex1 = v27;
          v9[v15 + 3].m_vertex0 = v26;
          v13 += 4;
          v15 += 4;
        }
        while ( v14 != v13 );
        if ( !v12 )
          goto LABEL_17;
      }
      else
      {
        v13 = 0;
        if ( !v12 )
          goto LABEL_17;
      }
      v28 = v13;
      v29 = -v12;
      do
      {
        v30 = this->m_triangleBuffer.m_data;
        *(_QWORD *)&v9[v28].m_partId = *(_QWORD *)&v30[v28].m_partId;
        v31 = v30[v28].m_vertex0;
        v32 = v30[v28].m_vertex1;
        v9[v28].m_vertex2 = v30[v28].m_vertex2;
        v9[v28].m_vertex1 = v32;
        v9[v28++].m_vertex0 = v31;
        ++v29;
      }
      while ( v29 );
      goto LABEL_17;
    }
  }
LABEL_22:
  v34 = this->m_triangleBuffer.m_data;
  v35 = m_size;
  v34[v35].m_vertex2 = v38;
  v34[v35].m_vertex1 = v37;
  v34[v35].m_vertex0 = v36;
  v34[v35].m_partId = partId;
  v34[v35].m_triangleIndex = triangleIndex;
  ++this->m_triangleBuffer.m_size;
}


