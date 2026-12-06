// Address: 0x1d92f80 | Name: _ZN9btBvhTree20_calc_splitting_axisER18GIM_BVH_DATA_ARRAYii
int __fastcall btBvhTree::_calc_splitting_axis(
        btBvhTree *this,
        GIM_BVH_DATA_ARRAY *primitive_boxes,
        int startIndex,
        int endIndex)
{
  int v4; // r10d
  __int64 v5; // r11
  float *v6; // rdi
  __int64 v7; // rax
  float v8; // xmm5_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm8_4
  float v12; // xmm4_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm9_4
  float *v16; // rcx
  __int64 v17; // r11
  float v18; // xmm6_4
  float v19; // xmm5_4
  float v20; // xmm3_4
  float v21; // xmm7_4
  float v22; // xmm0_4
  float v23; // xmm8_4
  float v24; // xmm4_4
  float v25; // xmm5_4
  float v26; // xmm0_4
  int result; // eax

  v4 = endIndex - startIndex;
  if ( endIndex <= startIndex )
  {
    v11 = (float)v4;
    v12 = 0.0;
  }
  else
  {
    v5 = endIndex;
    v6 = &primitive_boxes->m_data[startIndex].m_bound.m_max.m_floats[2];
    v7 = endIndex - (__int64)startIndex;
    v8 = 0.0;
    v9 = 0.0;
    v10 = 0.0;
    do
    {
      v10 = v10 + (float)((float)(*(v6 - 2) + *(v6 - 6)) * 0.5);
      v9 = v9 + (float)((float)(*(v6 - 1) + *(v6 - 5)) * 0.5);
      v8 = v8 + (float)((float)(*v6 + *(v6 - 4)) * 0.5);
      v6 += 9;
      --v7;
    }
    while ( v7 );
    v11 = (float)v4;
    v12 = 0.0;
    if ( endIndex > startIndex )
    {
      v13 = v10 * (float)(1.0 / v11);
      v14 = v9 * (float)(1.0 / v11);
      v15 = (float)(1.0 / v11) * v8;
      v16 = &primitive_boxes->m_data[startIndex].m_bound.m_max.m_floats[2];
      v17 = v5 - startIndex;
      v18 = 0.0;
      v19 = 0.0;
      v12 = 0.0;
      do
      {
        v20 = (float)((float)(*(v16 - 2) + *(v16 - 6)) * 0.5) - v13;
        v21 = (float)((float)(*(v16 - 1) + *(v16 - 5)) * 0.5) - v14;
        v22 = (float)((float)(*v16 + *(v16 - 4)) * 0.5) - v15;
        v12 = v12 + (float)(v20 * v20);
        v19 = v19 + (float)(v21 * v21);
        v18 = v18 + (float)(v22 * v22);
        v16 += 9;
        --v17;
      }
      while ( v17 );
      goto LABEL_10;
    }
  }
  v19 = 0.0;
  v18 = 0.0;
LABEL_10:
  v23 = v11 + -1.0;
  v24 = v12 * (float)(1.0 / v23);
  v25 = v19 * (float)(1.0 / v23);
  v26 = (float)(1.0 / v23) * v18;
  result = 2 * (v26 > v24);
  if ( v25 > v24 )
    return (v26 > v25) + 1;
  return result;
}


// Address: 0x1d93100 | Name: _ZN9btBvhTree30_sort_and_calc_splitting_indexER18GIM_BVH_DATA_ARRAYiii
int __fastcall btBvhTree::_sort_and_calc_splitting_index(
        btBvhTree *this,
        GIM_BVH_DATA_ARRAY *primitive_boxes,
        int startIndex,
        int endIndex,
        int splitAxis)
{
  int v5; // r9d
  float *v6; // rdi
  __int64 v7; // rax
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm4_4
  int result; // eax
  float v13; // xmm0_4
  __int64 v14; // rdi
  __int64 v15; // r11
  GIM_BVH_DATA *m_data; // rbx
  __m128 v17; // xmm5
  int v18; // r14d
  __int64 v19; // r15
  btVector3 v20; // xmm3
  GIM_BVH_DATA *v21; // rbx
  btVector3 v22; // xmm4
  __int128 v23; // [rsp+0h] [rbp-68h]
  btVector3 m_min; // [rsp+10h] [rbp-58h]
  btVector3 m_max; // [rsp+20h] [rbp-48h]
  __m128 v26; // [rsp+38h] [rbp-30h]

  v23 = 0;
  v5 = endIndex - startIndex;
  if ( endIndex <= startIndex )
  {
    v8 = 0.0;
    v9 = 0.0;
    v10 = 0.0;
  }
  else
  {
    v6 = &primitive_boxes->m_data[startIndex].m_bound.m_max.m_floats[2];
    v7 = endIndex - (__int64)startIndex;
    v8 = 0.0;
    v9 = 0.0;
    v10 = 0.0;
    do
    {
      v10 = v10 + (float)((float)(*(v6 - 2) + *(v6 - 6)) * 0.5);
      v9 = v9 + (float)((float)(*(v6 - 1) + *(v6 - 5)) * 0.5);
      v8 = v8 + (float)((float)(*v6 + *(v6 - 4)) * 0.5);
      v6 += 9;
      --v7;
    }
    while ( v7 );
    *(_QWORD *)&v23 = __PAIR64__(LODWORD(v9), LODWORD(v10));
    *((float *)&v23 + 2) = v8;
  }
  v11 = 1.0 / (float)v5;
  *(float *)&v23 = v10 * v11;
  *((float *)&v23 + 1) = v9 * v11;
  *((float *)&v23 + 2) = v11 * v8;
  result = startIndex;
  if ( endIndex > startIndex )
  {
    v13 = *((float *)&v23 + splitAxis);
    v14 = startIndex;
    v15 = endIndex - (__int64)startIndex;
    result = startIndex;
    do
    {
      m_data = primitive_boxes->m_data;
      v17 = 0;
      v17.m128_f32[0] = (float)(m_data[v14].m_bound.m_max.m_floats[2] + m_data[v14].m_bound.m_min.m_floats[2]) * 0.5;
      v26 = _mm_movelh_ps(
              _mm_mul_ps(
                _mm_add_ps(
                  (__m128)*(unsigned __int64 *)m_data[v14].m_bound.m_min.m_floats,
                  (__m128)*(unsigned __int64 *)m_data[v14].m_bound.m_max.m_floats),
                *(__m128 *)&stru_3EB1B0.x),
              v17);
      if ( v26.m128_f32[splitAxis] > v13 )
      {
        m_min = m_data[v14].m_bound.m_min;
        m_max = m_data[v14].m_bound.m_max;
        v18 = m_data[v14].m_data;
        v19 = result;
        v20 = m_data[v19].m_bound.m_min;
        m_data[v14].m_bound.m_max = m_data[v19].m_bound.m_max;
        m_data[v14].m_data = m_data[v19].m_data;
        m_data[v14].m_bound.m_min = v20;
        v21 = primitive_boxes->m_data;
        v22 = m_max;
        v21[v19].m_bound.m_min = m_min;
        v21[v19].m_bound.m_max = v22;
        v21[v19].m_data = v18;
        ++result;
      }
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  if ( result <= v5 / 3 + startIndex || result >= endIndex + ~(v5 / 3) )
    return startIndex + (v5 >> 1);
  return result;
}


// Address: 0x1d93300 | Name: _ZN9btBvhTree15_build_sub_treeER18GIM_BVH_DATA_ARRAYii
void __fastcall btBvhTree::_build_sub_tree(
        btBvhTree *this,
        GIM_BVH_DATA_ARRAY *primitive_boxes,
        int startIndex,
        int endIndex)
{
  unsigned __int64 m_num_nodes; // r14
  GIM_BVH_DATA *m_data; // rax
  unsigned __int64 v9; // rcx
  GIM_BVH_TREE_NODE *v10; // rdx
  unsigned __int64 v11; // rsi
  btVector3 m_min; // xmm0
  int v14; // eax
  int v15; // eax
  btVector3 *p_m_max; // rdx
  __int64 v17; // rcx
  float v18; // xmm2_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  float v21; // xmm4_4
  float v22; // xmm5_4
  float v23; // xmm6_4
  float *m_floats; // rdi
  float v25; // xmm3_4
  float *v26; // rsi
  float v27; // esi
  float v28; // edi
  float v29; // xmm6_4
  btVector3 *v30; // rbx
  float v31; // ebp
  btVector3 *v32; // rbx
  GIM_BVH_TREE_NODE *v33; // rdx
  GIM_BVH_DATA_ARRAY *v34; // rbx
  unsigned __int64 v35; // r12
  btVector3 v36; // xmm0
  int v37; // ebp
  int v38; // [rsp+4h] [rbp-54h]
  btVector3 v39; // [rsp+8h] [rbp-50h] BYREF
  float v40[16]; // [rsp+18h] [rbp-40h] BYREF

  m_num_nodes = this->m_num_nodes;
  this->m_num_nodes = m_num_nodes + 1;
  if ( endIndex - startIndex == 1 )
  {
    m_data = primitive_boxes->m_data;
    v9 = startIndex;
    v10 = this->m_node_array.m_data;
    v11 = m_num_nodes;
    m_min = m_data[v9].m_bound.m_min;
    v10[v11].m_bound.m_max = m_data[v9].m_bound.m_max;
    v10[v11].m_bound.m_min = m_min;
    this->m_node_array.m_data[v11].m_escapeIndexOrDataIndex = primitive_boxes->m_data[v9].m_data;
  }
  else
  {
    v14 = btBvhTree::_calc_splitting_axis(this, primitive_boxes, startIndex, endIndex);
    v15 = btBvhTree::_sort_and_calc_splitting_index(this, primitive_boxes, startIndex, endIndex, v14);
    *(_QWORD *)v39.m_floats = 0x7F7FFFFF7F7FFFFFLL;
    v39.m_floats[2] = 3.4028235e38;
    *(_QWORD *)v40 = 0xFF7FFFFFFF7FFFFFLL;
    v40[2] = -3.4028235e38;
    v38 = endIndex;
    if ( endIndex > startIndex )
    {
      p_m_max = &primitive_boxes->m_data[startIndex].m_bound.m_max;
      v17 = endIndex - (__int64)startIndex;
      v18 = 3.4028235e38;
      v19 = -3.4028235e38;
      v20 = -3.4028235e38;
      v21 = -3.4028235e38;
      v22 = 3.4028235e38;
      v23 = 3.4028235e38;
      do
      {
        m_floats = p_m_max[-1].m_floats;
        v25 = fminf(p_m_max[-1].m_floats[0], v23);
        v39.m_floats[0] = v25;
        v26 = (float *)&v39;
        if ( v22 > p_m_max[-1].m_floats[1] )
          v26 = p_m_max[-1].m_floats;
        v27 = v26[1];
        v39.m_floats[1] = v27;
        if ( v18 <= p_m_max[-1].m_floats[2] )
          m_floats = (float *)&v39;
        v28 = m_floats[2];
        v39.m_floats[2] = v28;
        v29 = fmaxf(p_m_max->m_floats[0], v21);
        v40[0] = v29;
        v30 = (btVector3 *)v40;
        if ( p_m_max->m_floats[1] > v20 )
          v30 = p_m_max;
        v31 = v30->m_floats[1];
        v40[1] = v31;
        v32 = (btVector3 *)v40;
        if ( p_m_max->m_floats[2] > v19 )
          v32 = p_m_max;
        v40[2] = v32->m_floats[2];
        v22 = v27;
        v18 = v28;
        v20 = v31;
        v19 = v40[2];
        p_m_max = (btVector3 *)((char *)p_m_max + 36);
        v21 = v29;
        v23 = v25;
        --v17;
      }
      while ( v17 );
    }
    v33 = this->m_node_array.m_data;
    v34 = primitive_boxes;
    v35 = m_num_nodes;
    v36 = v39;
    v33[v35].m_bound.m_max = *(btVector3 *)v40;
    v33[v35].m_bound.m_min = v36;
    v37 = v15;
    btBvhTree::_build_sub_tree(this, v34, startIndex, v15);
    btBvhTree::_build_sub_tree(this, v34, v37, v38);
    this->m_node_array.m_data[v35].m_escapeIndexOrDataIndex = m_num_nodes - this->m_num_nodes;
  }
}


// Address: 0x1d93510 | Name: _ZN9btBvhTree10build_treeER18GIM_BVH_DATA_ARRAY
void __fastcall btBvhTree::build_tree(btBvhTree *this, GIM_BVH_DATA_ARRAY *primitive_boxes)
{
  __int64 m_size; // rcx
  int v5; // r12d
  int v6; // edx
  __int64 v7; // r13
  GIM_BVH_TREE_NODE *v8; // r15
  GIM_BVH_TREE_NODE **p_m_data; // rbp
  __int64 v10; // r8
  __int64 v11; // rcx
  int *p_m_escapeIndexOrDataIndex; // rsi
  __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  GIM_BVH_TREE_NODE *v15; // rax
  GIM_BVH_TREE_NODE *v16; // rax
  __int64 v17; // rax
  GIM_BVH_TREE_NODE *v18; // rcx
  GIM_BVH_TREE_NODE *m_data; // rdi
  __int64 v20; // rdx
  GIM_BVH_TREE_NODE *v21; // rsi
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rdx
  GIM_BVH_TREE_NODE *v25; // rsi
  GIM_BVH_TREE_NODE *v26; // rsi
  btVector3 v27; // [rsp+8h] [rbp-50h]
  btVector3 v28; // [rsp+18h] [rbp-40h]

  this->m_num_nodes = 0;
  m_size = primitive_boxes->m_size;
  v5 = 2 * m_size;
  v6 = this->m_node_array.m_size;
  if ( v6 >= 2 * (int)m_size )
    goto LABEL_25;
  v7 = v6;
  if ( this->m_node_array.m_capacity < v5 )
  {
    if ( (_DWORD)m_size )
    {
      ++gNumAlignedAllocs;
      v8 = (GIM_BVH_TREE_NODE *)sAlignedAllocFunc(72 * m_size, 16);
      v6 = this->m_node_array.m_size;
    }
    else
    {
      v8 = 0;
    }
    p_m_data = &this->m_node_array.m_data;
    if ( v6 <= 0 )
      goto LABEL_14;
    v10 = v6 & 1;
    if ( v6 == 1 )
    {
      v11 = 0;
    }
    else
    {
      p_m_escapeIndexOrDataIndex = &v8[1].m_escapeIndexOrDataIndex;
      v13 = v6 - v10;
      v14 = 0;
      v11 = 0;
      do
      {
        v15 = *p_m_data;
        v8[v14 / 0x24].m_bound.m_min = (*p_m_data)[v14 / 0x24].m_bound.m_min;
        *(btVector3 *)&p_m_escapeIndexOrDataIndex[v14 / 4 - 13] = v15[v14 / 0x24].m_bound.m_max;
        p_m_escapeIndexOrDataIndex[v14 / 4 - 9] = v15[v14 / 0x24].m_escapeIndexOrDataIndex;
        v16 = *p_m_data;
        *(btVector3 *)&p_m_escapeIndexOrDataIndex[v14 / 4 - 8] = (*p_m_data)[v14 / 0x24 + 1].m_bound.m_min;
        *(btVector3 *)&p_m_escapeIndexOrDataIndex[v14 / 4 - 4] = v16[v14 / 0x24 + 1].m_bound.m_max;
        p_m_escapeIndexOrDataIndex[v14 / 4] = v16[v14 / 0x24 + 1].m_escapeIndexOrDataIndex;
        v11 += 2;
        v14 += 72LL;
      }
      while ( v13 != v11 );
      if ( !v10 )
        goto LABEL_14;
    }
    v17 = v11;
    v18 = *p_m_data;
    v8[v17].m_bound.m_min = (*p_m_data)[v17].m_bound.m_min;
    v8[v17].m_bound.m_max = v18[v17].m_bound.m_max;
    v8[v17].m_escapeIndexOrDataIndex = v18[v17].m_escapeIndexOrDataIndex;
LABEL_14:
    m_data = this->m_node_array.m_data;
    if ( m_data )
    {
      if ( this->m_node_array.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_data);
      }
      *p_m_data = 0;
    }
    this->m_node_array.m_ownsMemory = 1;
    this->m_node_array.m_data = v8;
    this->m_node_array.m_capacity = v5;
    goto LABEL_19;
  }
  p_m_data = &this->m_node_array.m_data;
LABEL_19:
  v20 = ~v7;
  if ( (v7 & 1) != 0 )
  {
    v21 = *p_m_data;
    v22 = v7;
    v21[v22].m_bound.m_min = v27;
    v21[v22].m_bound.m_max = v28;
    v21[v22].m_escapeIndexOrDataIndex = 0;
    ++v7;
  }
  if ( v5 + v20 )
  {
    v23 = v5 - v7;
    v24 = v7;
    do
    {
      v25 = *p_m_data;
      v25[v24].m_bound.m_min = v27;
      v25[v24].m_bound.m_max = v28;
      v25[v24].m_escapeIndexOrDataIndex = 0;
      v26 = *p_m_data;
      v26[v24 + 1].m_bound.m_min = v27;
      v26[v24 + 1].m_bound.m_max = v28;
      v26[v24 + 1].m_escapeIndexOrDataIndex = 0;
      v24 += 2;
      v23 -= 2;
    }
    while ( v23 );
  }
  LODWORD(m_size) = primitive_boxes->m_size;
LABEL_25:
  this->m_node_array.m_size = v5;
  btBvhTree::_build_sub_tree(this, primitive_boxes, 0, m_size);
}


// Address: 0x1d93720 | Name: _ZN12btGImpactBvh5refitEv
void __fastcall btGImpactBvh::refit(btGImpactBvh *this)
{
  __int64 m_num_nodes; // rbx
  __int64 v3; // rbp
  int v4; // r13d
  __int64 v5; // rbx
  GIM_BVH_TREE_NODE *m_data; // rax
  __int64 m_escapeIndexOrDataIndex; // rsi
  btVector3 m_max; // xmm1
  float v9; // xmm1_4
  float *p_m_min; // rcx
  float v11; // r8d
  float *v12; // rcx
  float v13; // r9d
  float v14; // xmm0_4
  btVector3 *v15; // rcx
  float v16; // esi
  btVector3 *v17; // rcx
  float v18; // edi
  int v19; // edx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // rcx
  btVector3 v23; // xmm7
  btVector3 *v24; // rcx
  btVector3 *v25; // rcx
  btVector3 *v26; // rcx
  btVector3 *v27; // rdx
  btVector3 v28; // xmm0
  btVector3 v29; // [rsp+0h] [rbp-78h] BYREF
  btVector3 v30; // [rsp+10h] [rbp-68h] BYREF
  btVector3 m_min; // [rsp+20h] [rbp-58h] BYREF
  btVector3 v32; // [rsp+30h] [rbp-48h] BYREF

  m_num_nodes = this->m_box_tree.m_num_nodes;
  if ( this->m_box_tree.m_num_nodes )
  {
    v3 = m_num_nodes;
    v4 = m_num_nodes + 1;
    v5 = -m_num_nodes;
    do
    {
      m_data = this->m_box_tree.m_node_array.m_data;
      m_escapeIndexOrDataIndex = (unsigned int)m_data[v3 - 1].m_escapeIndexOrDataIndex;
      if ( (int)m_escapeIndexOrDataIndex < 0 )
      {
        *(_QWORD *)&v29.m_floats[1] = 0x7F7FFFFF7F7FFFFFLL;
        *(_QWORD *)v30.m_floats = 0xFF7FFFFFFF7FFFFFLL;
        v30.m_floats[2] = -3.4028235e38;
        m_max = m_data[v3].m_bound.m_max;
        m_min = m_data[v3].m_bound.m_min;
        v32 = m_max;
        v9 = fminf(m_min.m_floats[0], 3.4028235e38);
        p_m_min = (float *)&v29;
        if ( m_min.m_floats[1] < 3.4028235e38 )
          p_m_min = (float *)&m_min;
        v29.m_floats[0] = v9;
        v11 = p_m_min[1];
        v12 = (float *)&v29;
        if ( m_min.m_floats[2] < 3.4028235e38 )
          v12 = (float *)&m_min;
        v29.m_floats[1] = v11;
        v13 = v12[2];
        v29.m_floats[2] = v13;
        v14 = fmaxf(v32.m_floats[0], -3.4028235e38);
        v30.m_floats[0] = v14;
        v15 = &v30;
        if ( v32.m_floats[1] > -3.4028235e38 )
          v15 = &v32;
        v16 = v15->m_floats[1];
        v30.m_floats[1] = v16;
        v17 = &v30;
        if ( v32.m_floats[2] > -3.4028235e38 )
          v17 = &v32;
        v18 = v17->m_floats[2];
        v30.m_floats[2] = v18;
        v19 = m_data[v3].m_escapeIndexOrDataIndex;
        v20 = v19;
        if ( v19 <= -2 )
          v20 = -1;
        v21 = v4 + v20 - v19;
        if ( v21 )
        {
          v22 = v21;
          v23 = m_data[v22].m_bound.m_max;
          m_min = m_data[v22].m_bound.m_min;
          v32 = v23;
          v29.m_floats[0] = fminf(m_min.m_floats[0], v9);
          v24 = &v29;
          if ( v11 > m_min.m_floats[1] )
            v24 = &m_min;
          v29.m_floats[1] = v24->m_floats[1];
          v25 = &v29;
          if ( v13 > m_min.m_floats[2] )
            v25 = &m_min;
          v29.m_floats[2] = v25->m_floats[2];
          v26 = &v30;
          v27 = &v30;
          if ( v32.m_floats[1] > v16 )
            v26 = &v32;
          v30.m_floats[0] = fmaxf(v32.m_floats[0], v14);
          if ( v32.m_floats[2] > v18 )
            v27 = &v32;
          v30.m_floats[1] = v26->m_floats[1];
          v30.m_floats[2] = v27->m_floats[2];
        }
      }
      else
      {
        (*((void (__fastcall **)(btPrimitiveManagerBase *, __int64, btVector3 *))this->m_primitive_manager->_vptr$btPrimitiveManagerBase
         + 4))(
          this->m_primitive_manager,
          m_escapeIndexOrDataIndex,
          &v29);
        m_data = this->m_box_tree.m_node_array.m_data;
      }
      v28 = v29;
      m_data[v3 - 1].m_bound.m_max = v30;
      m_data[--v3].m_bound.m_min = v28;
      --v4;
      ++v5;
    }
    while ( v5 );
  }
}


// Address: 0x1d93960 | Name: _ZN12btGImpactBvh8buildSetEv
void __fastcall btGImpactBvh::buildSet(btGImpactBvh *this)
{
  int v2; // eax
  int v3; // r14d
  GIM_BVH_DATA *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rsi
  GIM_BVH_DATA *v7; // rdi
  GIM_BVH_DATA *v8; // rdi
  GIM_BVH_DATA *m_data; // rcx
  unsigned __int64 v10; // rdx
  GIM_BVH_DATA *v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rbx
  GIM_BVH_DATA_ARRAY v14; // [rsp+0h] [rbp-68h] BYREF
  btVector3 v15; // [rsp+20h] [rbp-48h]
  btVector3 v16; // [rsp+30h] [rbp-38h]

  v14.m_ownsMemory = 1;
  v14.m_data = 0;
  *(_QWORD *)&v14.m_size = 0;
  v2 = (*((__int64 (__fastcall **)(btPrimitiveManagerBase *))this->m_primitive_manager->_vptr$btPrimitiveManagerBase + 3))(this->m_primitive_manager);
  v3 = v2;
  v16 = 0;
  v15 = 0;
  if ( v2 <= 0 )
  {
    v14.m_size = v2;
    goto LABEL_14;
  }
  ++gNumAlignedAllocs;
  v4 = (GIM_BVH_DATA *)sAlignedAllocFunc(36LL * v2, 16);
  v14.m_ownsMemory = 1;
  v14.m_data = v4;
  v14.m_capacity = v3;
  v4->m_bound.m_min = v15;
  v4->m_bound.m_max = v16;
  v4->m_data = 0;
  if ( v3 != 1 )
  {
    if ( v3 == 2 )
    {
      v5 = 1;
LABEL_10:
      m_data = v14.m_data;
      v10 = v5;
      v14.m_data[v10].m_bound.m_min = v15;
      m_data[v10].m_bound.m_max = v16;
      m_data[v10].m_data = 0;
      goto LABEL_11;
    }
    v5 = 1;
    v6 = 0;
    do
    {
      v7 = v14.m_data;
      v14.m_data[v6 + 1].m_bound.m_min = v15;
      v7[v6 + 1].m_bound.m_max = v16;
      v7[v6 + 1].m_data = 0;
      v8 = v14.m_data;
      v14.m_data[v6 + 2].m_bound.m_min = v15;
      v8[v6 + 2].m_bound.m_max = v16;
      v8[v6 + 2].m_data = 0;
      v5 += 2;
      v6 += 2;
    }
    while ( v3 - (unsigned __int64)(((_BYTE)v3 - 1) & 1) != v5 );
    if ( (((_BYTE)v3 - 1) & 1) != 0 )
      goto LABEL_10;
  }
LABEL_11:
  v14.m_size = v3;
  if ( v3 > 0 )
  {
    v11 = v14.m_data;
    v12 = 0;
    v13 = 0;
    do
    {
      (*((void (__fastcall **)(btPrimitiveManagerBase *, _QWORD, GIM_BVH_DATA *))this->m_primitive_manager->_vptr$btPrimitiveManagerBase
       + 4))(
        this->m_primitive_manager,
        (unsigned int)v13,
        &v11[v12]);
      v11 = v14.m_data;
      v14.m_data[v12++].m_data = v13++;
    }
    while ( v13 < v14.m_size );
  }
LABEL_14:
  btBvhTree::build_tree(&this->m_box_tree, &v14);
  if ( v14.m_data )
  {
    if ( v14.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v14.m_data);
    }
  }
}


// Address: 0x1d93c50 | Name: _ZNK12btGImpactBvh8boxQueryERK6btAABBR20btAlignedObjectArrayIiE
bool __fastcall btGImpactBvh::boxQuery(
        const btGImpactBvh *this,
        const btAABB *box,
        btAlignedObjectArray<int> *collided_results)
{
  int m_num_nodes; // ebp
  int *p_m_size; // r10
  int v8; // r13d
  GIM_BVH_TREE_NODE *m_data; // rax
  int m_escapeIndexOrDataIndex; // eax
  int v11; // esi
  int m_size; // ecx
  int v13; // eax
  int *v14; // r12
  int *v15; // rax
  int *v16; // r12
  int *v17; // rdi
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // r8
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int64 v33; // rdx
  __int64 v34; // rsi
  __int64 v35; // r8
  __int64 v36; // rax
  __int128 v37; // xmm1
  int v39; // [rsp+8h] [rbp-40h]
  int v40; // [rsp+Ch] [rbp-3Ch]
  int *v41; // [rsp+10h] [rbp-38h]

  m_num_nodes = this->m_box_tree.m_num_nodes;
  if ( this->m_box_tree.m_num_nodes > 0 )
  {
    p_m_size = &collided_results->m_size;
    v8 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        m_data = this->m_box_tree.m_node_array.m_data;
        if ( m_data[v8].m_bound.m_min.m_floats[0] <= box->m_max.m_floats[0]
          && box->m_min.m_floats[0] <= m_data[v8].m_bound.m_max.m_floats[0]
          && m_data[v8].m_bound.m_min.m_floats[1] <= box->m_max.m_floats[1]
          && box->m_min.m_floats[1] <= m_data[v8].m_bound.m_max.m_floats[1]
          && m_data[v8].m_bound.m_min.m_floats[2] <= box->m_max.m_floats[2]
          && box->m_min.m_floats[2] <= m_data[v8].m_bound.m_max.m_floats[2] )
        {
          break;
        }
        m_escapeIndexOrDataIndex = m_data[v8].m_escapeIndexOrDataIndex;
        if ( m_escapeIndexOrDataIndex < 0 )
        {
          v8 -= m_escapeIndexOrDataIndex;
          if ( v8 >= m_num_nodes )
            return *p_m_size > 0;
        }
        else
        {
LABEL_5:
          if ( ++v8 >= m_num_nodes )
            return *p_m_size > 0;
        }
      }
      v11 = m_data[v8].m_escapeIndexOrDataIndex;
      if ( v11 < 0 )
        goto LABEL_5;
      m_size = collided_results->m_size;
      if ( m_size != collided_results->m_capacity )
        goto LABEL_49;
      v13 = 2 * m_size;
      if ( !m_size )
        v13 = 1;
      if ( m_size >= v13 )
        goto LABEL_49;
      v40 = v11;
      v39 = v13;
      if ( v13 )
      {
        ++gNumAlignedAllocs;
        v14 = p_m_size;
        v15 = (int *)sAlignedAllocFunc(4LL * v13, 16);
        p_m_size = v14;
        v16 = v15;
        m_size = *p_m_size;
      }
      else
      {
        v16 = 0;
      }
      v17 = collided_results->m_data;
      if ( m_size > 0 )
      {
        v18 = m_size;
        if ( (unsigned int)m_size < 8 || v16 < &v17[m_size] && &v16[m_size] > v17 )
        {
          v19 = 0;
          goto LABEL_27;
        }
        v19 = m_size & 0xFFFFFFFFFFFFFFF8LL;
        v26 = ((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v18 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v28 = v26 - ((((v18 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v27 = 0;
          do
          {
            v29 = *(_OWORD *)&v17[v27 + 4];
            *(_OWORD *)&v16[v27] = *(_OWORD *)&v17[v27];
            *(_OWORD *)&v16[v27 + 4] = v29;
            v30 = *(_OWORD *)&v17[v27 + 12];
            *(_OWORD *)&v16[v27 + 8] = *(_OWORD *)&v17[v27 + 8];
            *(_OWORD *)&v16[v27 + 12] = v30;
            v31 = *(_OWORD *)&v17[v27 + 20];
            *(_OWORD *)&v16[v27 + 16] = *(_OWORD *)&v17[v27 + 16];
            *(_OWORD *)&v16[v27 + 20] = v31;
            v32 = *(_OWORD *)&v17[v27 + 28];
            *(_OWORD *)&v16[v27 + 24] = *(_OWORD *)&v17[v27 + 24];
            *(_OWORD *)&v16[v27 + 28] = v32;
            v27 += 32;
            v28 += 4;
          }
          while ( v28 );
          if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_42;
        }
        else
        {
          v27 = 0;
          if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_44;
LABEL_42:
          v33 = (__int64)&v17[v27 + 4];
          v34 = (__int64)&v16[v27 + 4];
          v35 = 32 * v26;
          v36 = 0;
          do
          {
            v37 = *(_OWORD *)(v33 + v36);
            *(_OWORD *)(v34 + v36 - 16) = *(_OWORD *)(v33 + v36 - 16);
            *(_OWORD *)(v34 + v36) = v37;
            v36 += 32;
          }
          while ( v35 != v36 );
        }
LABEL_44:
        if ( v19 != v18 )
        {
LABEL_27:
          v20 = v18 + ~v19;
          if ( (v18 & 3) != 0 )
          {
            v21 = -(v18 & 3);
            do
            {
              v16[v19] = v17[v19];
              ++v19;
              ++v21;
            }
            while ( v21 );
          }
          if ( v20 >= 3 )
          {
            v22 = v18 - v19;
            v23 = (__int64)&v17[v19 + 3];
            v24 = (__int64)&v16[v19 + 3];
            v25 = 0;
            do
            {
              *(_DWORD *)(v24 + 4 * v25 - 12) = *(_DWORD *)(v23 + 4 * v25 - 12);
              *(_DWORD *)(v24 + 4 * v25 - 8) = *(_DWORD *)(v23 + 4 * v25 - 8);
              *(_DWORD *)(v24 + 4 * v25 - 4) = *(_DWORD *)(v23 + 4 * v25 - 4);
              *(_DWORD *)(v24 + 4 * v25) = *(_DWORD *)(v23 + 4 * v25);
              v25 += 4;
            }
            while ( v22 != v25 );
          }
        }
LABEL_45:
        if ( collided_results->m_ownsMemory )
        {
          ++gNumAlignedFree;
          v41 = p_m_size;
          sAlignedFreeFunc(v17);
          p_m_size = v41;
        }
        collided_results->m_data = 0;
        m_size = collided_results->m_size;
        goto LABEL_48;
      }
      if ( v17 )
        goto LABEL_45;
LABEL_48:
      collided_results->m_ownsMemory = 1;
      collided_results->m_data = v16;
      collided_results->m_capacity = v39;
      v11 = v40;
LABEL_49:
      collided_results->m_data[m_size] = v11;
      ++collided_results->m_size;
      if ( ++v8 >= m_num_nodes )
        return *p_m_size > 0;
    }
  }
  p_m_size = &collided_results->m_size;
  return *p_m_size > 0;
}


// Address: 0x1d93f90 | Name: _ZNK12btGImpactBvh8rayQueryERK9btVector3S2_R20btAlignedObjectArrayIiE
bool __fastcall btGImpactBvh::rayQuery(
        const btGImpactBvh *this,
        const btVector3 *ray_dir,
        const btVector3 *ray_origin,
        btAlignedObjectArray<int> *collided_results)
{
  int m_num_nodes; // ebx
  int *p_m_size; // r10
  int v9; // r14d
  __m128 v10; // xmm12
  __m128 v11; // xmm14
  GIM_BVH_TREE_NODE *m_data; // rdx
  __m128 v13; // xmm0
  float v14; // xmm11_4
  __m128 v15; // xmm4
  __m128 v16; // xmm0
  float v17; // xmm1_4
  float v18; // xmm10_4
  float v19; // xmm6_4
  float v20; // xmm5_4
  float v21; // xmm11_4
  float v22; // xmm2_4
  float v23; // xmm5_4
  float v24; // xmm8_4
  __m128 v25; // xmm9
  __m128 v26; // xmm4
  bool v27; // dl
  bool v28; // si
  float v29; // xmm10_4
  __m128 v30; // xmm0
  float v31; // xmm1_4
  int m_escapeIndexOrDataIndex; // ebp
  int m_size; // edx
  int v34; // eax
  btAlignedObjectArray<int> *v35; // rbp
  int *v36; // rax
  int *v37; // rdi
  __int64 v38; // r9
  __int64 v39; // rbp
  unsigned __int64 v40; // r8
  __int64 v41; // rsi
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rbp
  __int64 v45; // rsi
  __int64 v46; // r8
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  __int128 v52; // xmm1
  __int64 v53; // r11
  __int64 v54; // rsi
  __int64 v55; // r8
  __int64 v56; // rdx
  __int128 v57; // xmm1
  int *v58; // rbp
  int *v60; // [rsp+8h] [rbp-50h]
  btAlignedObjectArray<int> *v61; // [rsp+8h] [rbp-50h]
  int v62; // [rsp+18h] [rbp-40h]
  int v63; // [rsp+1Ch] [rbp-3Ch]
  int *v64; // [rsp+20h] [rbp-38h]

  m_num_nodes = this->m_box_tree.m_num_nodes;
  if ( this->m_box_tree.m_num_nodes > 0 )
  {
    p_m_size = &collided_results->m_size;
    v9 = 0;
    v10 = *(__m128 *)&stru_3EB1B0.x;
    v11 = (__m128)xmmword_3E5B40;
    while ( 1 )
    {
      while ( 1 )
      {
        m_data = this->m_box_tree.m_node_array.m_data;
        v13 = (__m128)*(unsigned __int64 *)m_data[v9].m_bound.m_max.m_floats;
        v14 = m_data[v9].m_bound.m_max.m_floats[2];
        v15 = _mm_mul_ps(_mm_add_ps((__m128)*(unsigned __int64 *)m_data[v9].m_bound.m_min.m_floats, v13), v10);
        v16 = _mm_sub_ps(v13, v15);
        v17 = ray_origin->m_floats[0] - v15.m128_f32[0];
        if ( COERCE_FLOAT(LODWORD(v17) & v11.m128_i32[0]) > v16.m128_f32[0]
          && (float)(ray_dir->m_floats[0] * v17) >= 0.0 )
        {
          goto LABEL_11;
        }
        v18 = ray_origin->m_floats[1] - _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
        v19 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
        if ( COERCE_FLOAT(LODWORD(v18) & v11.m128_i32[0]) > v19 && (float)(ray_dir->m_floats[1] * v18) >= 0.0 )
          goto LABEL_11;
        if ( (v20 = (float)(m_data[v9].m_bound.m_min.m_floats[2] + v14) * 0.5,
              v21 = v14 - v20,
              v22 = ray_origin->m_floats[2] - v20,
              v23 = ray_dir->m_floats[2],
              COERCE_FLOAT(LODWORD(v22) & v11.m128_i32[0]) > v21)
          && (float)(v22 * v23) >= 0.0
          || (v24 = ray_dir->m_floats[1],
              v25 = _mm_and_ps((__m128)LODWORD(v24), v11),
              COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v22 * v24) - (float)(v18 * v23)) & v11.m128_i32[0]) > (float)((float)(v21 * v25.m128_f32[0]) + (float)(v19 * COERCE_FLOAT(LODWORD(v23) & v11.m128_i32[0]))))
          || (v26 = _mm_and_ps((__m128)LODWORD(ray_dir->m_floats[0]), v11),
              COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v23 * v17) - (float)(v22 * ray_dir->m_floats[0])) & v11.m128_i32[0]) > (float)((float)(v21 * v26.m128_f32[0]) + (float)(COERCE_FLOAT(LODWORD(v23) & v11.m128_i32[0]) * v16.m128_f32[0]))) )
        {
LABEL_11:
          v27 = m_data[v9].m_escapeIndexOrDataIndex >= 0;
          v28 = 0;
          goto LABEL_12;
        }
        LODWORD(v29) = COERCE_UNSIGNED_INT((float)(v18 * ray_dir->m_floats[0]) - (float)(v17 * v24)) & v11.m128_i32[0];
        v30 = _mm_mul_ps(v16, _mm_unpacklo_ps(v25, v26));
        v31 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0] + v30.m128_f32[0];
        m_escapeIndexOrDataIndex = m_data[v9].m_escapeIndexOrDataIndex;
        v27 = m_escapeIndexOrDataIndex >= 0;
        v28 = v29 <= v31;
        if ( v29 <= v31 && m_escapeIndexOrDataIndex >= 0 )
          break;
LABEL_12:
        if ( v27 || v28 )
          goto LABEL_53;
        v9 -= this->m_box_tree.m_node_array.m_data[v9].m_escapeIndexOrDataIndex;
        if ( v9 >= m_num_nodes )
          return *p_m_size > 0;
      }
      m_size = collided_results->m_size;
      if ( m_size == collided_results->m_capacity )
      {
        v34 = 2 * m_size;
        if ( !m_size )
          v34 = 1;
        if ( m_size < v34 )
          break;
      }
LABEL_52:
      collided_results->m_data[m_size] = m_escapeIndexOrDataIndex;
      ++collided_results->m_size;
LABEL_53:
      if ( ++v9 >= m_num_nodes )
        return *p_m_size > 0;
    }
    v63 = m_escapeIndexOrDataIndex;
    v62 = v34;
    if ( v34 )
    {
      ++gNumAlignedAllocs;
      v35 = collided_results;
      v60 = p_m_size;
      v36 = (int *)sAlignedAllocFunc(4LL * v34, 16);
      p_m_size = v60;
      collided_results = v35;
      m_size = *v60;
    }
    else
    {
      v36 = 0;
    }
    v37 = collided_results->m_data;
    if ( m_size <= 0 )
    {
      v10 = *(__m128 *)&stru_3EB1B0.x;
      v11 = (__m128)xmmword_3E5B40;
      if ( !v37 )
      {
LABEL_51:
        collided_results->m_ownsMemory = 1;
        collided_results->m_data = v36;
        collided_results->m_capacity = v62;
        m_escapeIndexOrDataIndex = v63;
        goto LABEL_52;
      }
      goto LABEL_48;
    }
    v38 = m_size;
    if ( (unsigned int)m_size < 8 || v36 < &v37[m_size] && &v36[m_size] > v37 )
    {
      v39 = 0;
      v10 = *(__m128 *)&stru_3EB1B0.x;
      v11 = (__m128)xmmword_3E5B40;
LABEL_30:
      v40 = v38 + ~v39;
      if ( (v38 & 3) != 0 )
      {
        v41 = -(v38 & 3);
        do
        {
          v36[v39] = v37[v39];
          ++v39;
          ++v41;
        }
        while ( v41 );
      }
      if ( v40 >= 3 )
      {
        v42 = v38 - v39;
        v43 = (__int64)&v37[v39 + 3];
        v44 = (__int64)&v36[v39 + 3];
        v45 = 0;
        do
        {
          *(_DWORD *)(v44 + 4 * v45 - 12) = *(_DWORD *)(v43 + 4 * v45 - 12);
          *(_DWORD *)(v44 + 4 * v45 - 8) = *(_DWORD *)(v43 + 4 * v45 - 8);
          *(_DWORD *)(v44 + 4 * v45 - 4) = *(_DWORD *)(v43 + 4 * v45 - 4);
          *(_DWORD *)(v44 + 4 * v45) = *(_DWORD *)(v43 + 4 * v45);
          v45 += 4;
        }
        while ( v42 != v45 );
      }
      goto LABEL_48;
    }
    v39 = m_size & 0x7FFFFFF8LL;
    v46 = ((unsigned __int8)(((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (m_size & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v48 = v46 - ((((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v47 = 0;
      do
      {
        v49 = *(_OWORD *)&v37[v47 + 4];
        *(_OWORD *)&v36[v47] = *(_OWORD *)&v37[v47];
        *(_OWORD *)&v36[v47 + 4] = v49;
        v50 = *(_OWORD *)&v37[v47 + 12];
        *(_OWORD *)&v36[v47 + 8] = *(_OWORD *)&v37[v47 + 8];
        *(_OWORD *)&v36[v47 + 12] = v50;
        v51 = *(_OWORD *)&v37[v47 + 20];
        *(_OWORD *)&v36[v47 + 16] = *(_OWORD *)&v37[v47 + 16];
        *(_OWORD *)&v36[v47 + 20] = v51;
        v52 = *(_OWORD *)&v37[v47 + 28];
        *(_OWORD *)&v36[v47 + 24] = *(_OWORD *)&v37[v47 + 24];
        *(_OWORD *)&v36[v47 + 28] = v52;
        v47 += 32;
        v48 += 4;
      }
      while ( v48 );
      if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_47:
        v10 = *(__m128 *)&stru_3EB1B0.x;
        v11 = (__m128)xmmword_3E5B40;
        if ( v39 != v38 )
          goto LABEL_30;
LABEL_48:
        if ( collided_results->m_ownsMemory )
        {
          ++gNumAlignedFree;
          v61 = collided_results;
          v58 = p_m_size;
          v64 = v36;
          sAlignedFreeFunc(v37);
          v36 = v64;
          v11 = (__m128)xmmword_3E5B40;
          v10 = *(__m128 *)&stru_3EB1B0.x;
          p_m_size = v58;
          collided_results = v61;
        }
        collided_results->m_data = 0;
        m_size = collided_results->m_size;
        goto LABEL_51;
      }
    }
    else
    {
      v47 = 0;
      if ( (((unsigned __int8)(((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_47;
    }
    v53 = (__int64)&v37[v47 + 4];
    v54 = (__int64)&v36[v47 + 4];
    v55 = 32 * v46;
    v56 = 0;
    do
    {
      v57 = *(_OWORD *)(v53 + v56);
      *(_OWORD *)(v54 + v56 - 16) = *(_OWORD *)(v53 + v56 - 16);
      *(_OWORD *)(v54 + v56) = v57;
      v56 += 32;
    }
    while ( v55 != v56 );
    goto LABEL_47;
  }
  p_m_size = &collided_results->m_size;
  return *p_m_size > 0;
}


// Address: 0x1d944a0 | Name: _ZN12btGImpactBvh14find_collisionEPS_RK11btTransformS0_S3_R9btPairSet
void __fastcall btGImpactBvh::find_collision(
        btGImpactBvh *boxset0,
        const btTransform *trans0,
        btGImpactBvh *boxset1,
        const btTransform *trans1,
        btPairSet *collision_pairs)
{
  BT_BOX_BOX_TRANSFORM_CACHE trans_cache_1to0; // [rsp+8h] [rbp-90h] BYREF

  if ( boxset0->m_box_tree.m_num_nodes )
  {
    if ( boxset1->m_box_tree.m_num_nodes )
    {
      BT_BOX_BOX_TRANSFORM_CACHE::calc_from_homogenic(&trans_cache_1to0, trans0, trans1);
      _find_collision_pairs_recursive(boxset0, boxset1, collision_pairs, &trans_cache_1to0, 0, 0, 1);
    }
  }
}


// Address: 0x1d94500 | Name: _ZL31_find_collision_pairs_recursiveP12btGImpactBvhS0_P9btPairSetRK26BT_BOX_BOX_TRANSFORM_CACHEiib
void __fastcall _find_collision_pairs_recursive(
        btGImpactBvh *boxset0,
        btGImpactBvh *boxset1,
        btPairSet *collision_pairs,
        const BT_BOX_BOX_TRANSFORM_CACHE *trans_cache_1to0,
        int node0,
        int node1,
        bool complete_primitive_tests)
{
  GIM_BVH_TREE_NODE *m_data; // rcx
  __int64 v10; // r15
  btVector3 m_min; // xmm0
  GIM_BVH_TREE_NODE *v12; // rcx
  __int64 v13; // r12
  __int64 v14; // r13
  btVector3 v15; // xmm0
  int m_escapeIndexOrDataIndex; // esi
  int v17; // edx
  btGImpactBvh *v18; // r15
  int m_size; // eax
  int v20; // r14d
  int v21; // r15d
  GIM_PAIR *v22; // rbx
  int v23; // r13d
  int v24; // eax
  int v25; // r13d
  int v26; // eax
  int v27; // r9d
  btGImpactBvh *v28; // rsi
  int v29; // ebp
  const BT_BOX_BOX_TRANSFORM_CACHE *v30; // r13
  int v31; // eax
  int v32; // r9d
  __int64 v33; // r14
  int v34; // eax
  int v35; // ecx
  int v36; // r8d
  int v37; // eax
  int v38; // ebp
  int v39; // eax
  int v40; // ebx
  GIM_PAIR *v41; // rdi
  __int64 v42; // rdx
  GIM_PAIR *v43; // rcx
  int v45[2]; // [rsp+8h] [rbp-A0h]
  int v47; // [rsp+10h] [rbp-98h]
  int v49; // [rsp+20h] [rbp-88h]
  btAABB box; // [rsp+30h] [rbp-78h] BYREF
  btAABB v51; // [rsp+50h] [rbp-58h] BYREF

  m_data = boxset0->m_box_tree.m_node_array.m_data;
  v10 = node0;
  m_min = m_data[node0].m_bound.m_min;
  v51.m_max = m_data[node0].m_bound.m_max;
  v51.m_min = m_min;
  v12 = boxset1->m_box_tree.m_node_array.m_data;
  v13 = node1;
  v14 = node1;
  v15 = v12[node1].m_bound.m_min;
  box.m_max = v12[node1].m_bound.m_max;
  box.m_min = v15;
  if ( btAABB::overlapping_trans_cache(&v51, &box, trans_cache_1to0, complete_primitive_tests) )
  {
    m_escapeIndexOrDataIndex = boxset0->m_box_tree.m_node_array.m_data[v10].m_escapeIndexOrDataIndex;
    v17 = boxset1->m_box_tree.m_node_array.m_data[v14].m_escapeIndexOrDataIndex;
    v18 = boxset1;
    if ( m_escapeIndexOrDataIndex < 0 )
    {
      v23 = node0 + 1;
      if ( v17 < 0 )
      {
        v28 = boxset1;
        v29 = node0 + 1;
        v30 = trans_cache_1to0;
        v49 = v13 + 1;
        _find_collision_pairs_recursive(boxset0, v28, collision_pairs, trans_cache_1to0, node0 + 1, v13 + 1, 0);
        *(_QWORD *)v45 = 36 * v13 + 36;
        v31 = *(int *)((char *)&v18->m_box_tree.m_node_array.m_data->m_escapeIndexOrDataIndex + *(_QWORD *)v45);
        v32 = v13 + 1 - v31;
        if ( v31 >= 0 )
          v32 = v13 + 2;
        _find_collision_pairs_recursive(boxset0, v18, collision_pairs, trans_cache_1to0, v29, v32, 0);
        v33 = v29;
        v34 = boxset0->m_box_tree.m_node_array.m_data[v33].m_escapeIndexOrDataIndex;
        v35 = node0 + 2;
        v47 = node0 + 2;
        v36 = v29 - v34;
        if ( v34 >= 0 )
          v36 = v35;
        _find_collision_pairs_recursive(boxset0, v18, collision_pairs, trans_cache_1to0, v36, v49, 0);
        v37 = boxset0->m_box_tree.m_node_array.m_data[v33].m_escapeIndexOrDataIndex;
        v38 = v29 - v37;
        if ( v37 >= 0 )
          v38 = v47;
        v39 = *(int *)((char *)&v18->m_box_tree.m_node_array.m_data->m_escapeIndexOrDataIndex + *(_QWORD *)v45);
        v40 = v49 - v39;
        if ( v39 >= 0 )
          v40 = v13 + 2;
        _find_collision_pairs_recursive(boxset0, v18, collision_pairs, v30, v38, v40, 0);
      }
      else
      {
        _find_collision_pairs_recursive(boxset0, boxset1, collision_pairs, trans_cache_1to0, v23, node1, 0);
        v24 = boxset0->m_box_tree.m_node_array.m_data[v23].m_escapeIndexOrDataIndex;
        v25 = v23 - v24;
        if ( v24 >= 0 )
          v25 = node0 + 2;
        _find_collision_pairs_recursive(boxset0, boxset1, collision_pairs, trans_cache_1to0, v25, node1, 0);
      }
    }
    else
    {
      if ( v17 >= 0 )
      {
        m_size = collision_pairs->m_size;
        if ( m_size != collision_pairs->m_capacity )
          goto LABEL_40;
        v20 = 1;
        if ( m_size )
          v20 = 2 * m_size;
        if ( m_size >= v20 )
          goto LABEL_40;
        v21 = boxset1->m_box_tree.m_node_array.m_data[v14].m_escapeIndexOrDataIndex;
        if ( v20 )
        {
          ++gNumAlignedAllocs;
          v22 = (GIM_PAIR *)sAlignedAllocFunc(8LL * v20, 16);
          m_size = collision_pairs->m_size;
        }
        else
        {
          v22 = 0;
        }
        v41 = collision_pairs->m_data;
        if ( m_size <= 0 )
        {
          if ( !v41 )
          {
LABEL_39:
            collision_pairs->m_ownsMemory = 1;
            collision_pairs->m_data = v22;
            collision_pairs->m_capacity = v20;
            v17 = v21;
LABEL_40:
            v43 = collision_pairs->m_data;
            v43[m_size].m_index1 = m_escapeIndexOrDataIndex;
            v43[m_size].m_index2 = v17;
            collision_pairs->m_size = m_size + 1;
            return;
          }
        }
        else
        {
          if ( m_size == 1 )
          {
            v42 = 0;
LABEL_35:
            v22[v42].m_index1 = v41[v42].m_index1;
            v22[v42].m_index2 = v41[v42].m_index2;
            goto LABEL_36;
          }
          v42 = 0;
          do
          {
            v22[v42].m_index1 = v41[v42].m_index1;
            v22[v42].m_index2 = v41[v42].m_index2;
            v22[v42 + 1].m_index1 = v41[v42 + 1].m_index1;
            v22[v42 + 1].m_index2 = v41[v42 + 1].m_index2;
            v42 += 2;
          }
          while ( m_size - (unsigned __int64)(m_size & 1) != v42 );
          if ( (m_size & 1) != 0 )
            goto LABEL_35;
        }
LABEL_36:
        if ( collision_pairs->m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v41);
          m_size = collision_pairs->m_size;
        }
        collision_pairs->m_data = 0;
        goto LABEL_39;
      }
      _find_collision_pairs_recursive(boxset0, boxset1, collision_pairs, trans_cache_1to0, node0, node1 + 1, 0);
      v26 = boxset1->m_box_tree.m_node_array.m_data[node1 + 1].m_escapeIndexOrDataIndex;
      v27 = node1 + 1 - v26;
      if ( v26 >= 0 )
        v27 = node1 + 2;
      _find_collision_pairs_recursive(boxset0, boxset1, collision_pairs, trans_cache_1to0, node0, v27, 0);
    }
  }
}


