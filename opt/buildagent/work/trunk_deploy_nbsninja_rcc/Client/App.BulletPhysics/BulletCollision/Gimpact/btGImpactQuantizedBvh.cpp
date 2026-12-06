// Address: 0x1d95240 | Name: _ZN21btGImpactQuantizedBvh14find_collisionEPKS_RK11btTransformS1_S4_R9btPairSet
void __fastcall btGImpactQuantizedBvh::find_collision(
        const btGImpactQuantizedBvh *boxset0,
        const btTransform *trans0,
        const btGImpactQuantizedBvh *boxset1,
        const btTransform *trans1,
        btPairSet *collision_pairs)
{
  BT_BOX_BOX_TRANSFORM_CACHE trans_cache_1to0; // [rsp+8h] [rbp-90h] BYREF

  if ( boxset0->m_box_tree.m_num_nodes )
  {
    if ( boxset1->m_box_tree.m_num_nodes )
    {
      BT_BOX_BOX_TRANSFORM_CACHE::calc_from_homogenic(&trans_cache_1to0, trans0, trans1);
      _find_quantized_collision_pairs_recursive(boxset0, boxset1, collision_pairs, &trans_cache_1to0, 0, 0, 1);
    }
  }
}


// Address: 0x1d959a0 | Name: _ZNK21btGImpactQuantizedBvh8boxQueryERK6btAABBR20btAlignedObjectArrayIiE
bool __fastcall btGImpactQuantizedBvh::boxQuery(
        const btGImpactQuantizedBvh *this,
        const btAABB *box,
        btAlignedObjectArray<int> *collided_results)
{
  int m_num_nodes; // edi
  float v5; // xmm10_4
  float v6; // xmm11_4
  float v7; // xmm12_4
  float v8; // xmm9_4
  float v9; // xmm8_4
  int v10; // r8d
  float v11; // xmm2_4
  int v12; // r9d
  float v13; // xmm6_4
  int v14; // r13d
  int v15; // esi
  int v16; // r10d
  int *p_m_size; // rcx
  int v18; // r15d
  BT_QUANTIZED_BVH_NODE *m_data; // rax
  unsigned __int64 v20; // r14
  bool v21; // r12
  bool v22; // bp
  int m_escapeIndexOrDataIndex; // r11d
  int m_size; // r10d
  int v25; // ecx
  int *v26; // rax
  int *v27; // rdi
  __int64 v28; // r9
  __int64 v29; // rcx
  int v30; // r11d
  unsigned __int64 v31; // r8
  __int64 v32; // rsi
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int64 v37; // r8
  __int64 v38; // rsi
  __int64 v39; // rax
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int64 v44; // r10
  __int64 v45; // rsi
  __int64 v46; // r8
  __int64 v47; // rax
  __int128 v48; // xmm1
  int v50; // [rsp+Ch] [rbp-6Ch]
  int *v51; // [rsp+10h] [rbp-68h]
  int v52; // [rsp+1Ch] [rbp-5Ch]
  int v53; // [rsp+20h] [rbp-58h]
  int v54; // [rsp+24h] [rbp-54h]
  int v55; // [rsp+28h] [rbp-50h]
  int v56; // [rsp+2Ch] [rbp-4Ch]
  int v57; // [rsp+30h] [rbp-48h]
  int v58; // [rsp+34h] [rbp-44h]
  btAlignedObjectArray<int> *v59; // [rsp+38h] [rbp-40h]
  int *v60; // [rsp+40h] [rbp-38h]

  m_num_nodes = this->m_box_tree.m_num_nodes;
  if ( m_num_nodes > 0 )
  {
    v5 = this->m_box_tree.m_global_bound.m_min.m_floats[0];
    v6 = this->m_box_tree.m_global_bound.m_min.m_floats[1];
    v7 = this->m_box_tree.m_global_bound.m_min.m_floats[2];
    v8 = this->m_box_tree.m_bvhQuantization.m_floats[0];
    v9 = this->m_box_tree.m_bvhQuantization.m_floats[1];
    v10 = (int)(float)((float)((float)(fminf(
                                         this->m_box_tree.m_global_bound.m_max.m_floats[0],
                                         fmaxf(v5, box->m_min.m_floats[0]))
                                     - v5)
                             * v8)
                     + 0.5);
    v11 = this->m_box_tree.m_bvhQuantization.m_floats[2];
    v12 = (int)(float)((float)((float)(fminf(
                                         this->m_box_tree.m_global_bound.m_max.m_floats[1],
                                         fmaxf(v6, box->m_min.m_floats[1]))
                                     - v6)
                             * v9)
                     + 0.5);
    v58 = (int)(float)((float)((float)(fminf(
                                         this->m_box_tree.m_global_bound.m_max.m_floats[2],
                                         fmaxf(v7, box->m_min.m_floats[2]))
                                     - v7)
                             * v11)
                     + 0.5);
    v13 = fminf(this->m_box_tree.m_global_bound.m_max.m_floats[2], fmaxf(v7, box->m_max.m_floats[2]));
    v14 = (int)(float)((float)((float)(fminf(
                                         this->m_box_tree.m_global_bound.m_max.m_floats[0],
                                         fmaxf(v5, box->m_max.m_floats[0]))
                                     - v5)
                             * v8)
                     + 0.5);
    v15 = (int)(float)((float)((float)(fminf(
                                         this->m_box_tree.m_global_bound.m_max.m_floats[1],
                                         fmaxf(v6, box->m_max.m_floats[1]))
                                     - v6)
                             * v9)
                     + 0.5);
    v16 = (int)(float)((float)((float)(v13 - v7) * v11) + 0.5);
    p_m_size = &collided_results->m_size;
    v18 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        m_data = this->m_box_tree.m_node_array.m_data;
        v20 = v18;
        if ( m_data[v20].m_quantizedAabbMin[0] > (unsigned __int16)v14
          || m_data[v20].m_quantizedAabbMax[0] < (unsigned __int16)v10
          || m_data[v20].m_quantizedAabbMin[1] > (unsigned __int16)v15
          || m_data[v20].m_quantizedAabbMax[1] < (unsigned __int16)v12
          || m_data[v20].m_quantizedAabbMin[2] > (unsigned __int16)v16 )
        {
          v21 = m_data[v20].m_escapeIndexOrDataIndex >= 0;
          v22 = 0;
          goto LABEL_9;
        }
        m_escapeIndexOrDataIndex = m_data[v20].m_escapeIndexOrDataIndex;
        v21 = m_escapeIndexOrDataIndex >= 0;
        v22 = m_data[v20].m_quantizedAabbMax[2] >= (unsigned __int16)v58;
        if ( m_data[v20].m_quantizedAabbMax[2] >= (unsigned __int16)v58 && m_escapeIndexOrDataIndex >= 0 )
          break;
LABEL_9:
        if ( !v22 )
          goto LABEL_10;
LABEL_50:
        if ( ++v18 >= m_num_nodes )
          return *p_m_size > 0;
      }
      v60 = p_m_size;
      v57 = v16;
      m_size = collided_results->m_size;
      v56 = m_data[v20].m_escapeIndexOrDataIndex;
      if ( m_size == collided_results->m_capacity )
      {
        v25 = 2 * m_size;
        if ( !m_size )
          v25 = 1;
        if ( m_size < v25 )
          break;
      }
LABEL_49:
      collided_results->m_data[m_size] = v56;
      ++collided_results->m_size;
      v16 = v57;
      p_m_size = v60;
      if ( v22 )
        goto LABEL_50;
LABEL_10:
      if ( v21 )
        goto LABEL_50;
      v18 -= this->m_box_tree.m_node_array.m_data[v20].m_escapeIndexOrDataIndex;
      if ( v18 >= m_num_nodes )
        return *p_m_size > 0;
    }
    v59 = collided_results;
    v55 = m_num_nodes;
    v54 = v10;
    v53 = v12;
    v52 = v15;
    v50 = v25;
    if ( v25 )
    {
      ++gNumAlignedAllocs;
      v26 = (int *)sAlignedAllocFunc(4LL * v25, 16);
      collided_results = v59;
      v51 = v26;
      m_size = *v60;
    }
    else
    {
      v51 = 0;
    }
    v27 = collided_results->m_data;
    if ( m_size <= 0 )
    {
      v30 = v50;
      if ( !v27 )
      {
LABEL_48:
        collided_results->m_ownsMemory = 1;
        collided_results->m_data = v51;
        collided_results->m_capacity = v30;
        m_num_nodes = v55;
        v10 = v54;
        v12 = v53;
        v15 = v52;
        goto LABEL_49;
      }
      goto LABEL_45;
    }
    v28 = m_size;
    if ( (unsigned int)m_size < 8 || v51 < &v27[m_size] && &v51[m_size] > v27 )
    {
      v29 = 0;
      v30 = v50;
LABEL_27:
      v31 = v28 + ~v29;
      if ( (v28 & 3) != 0 )
      {
        v32 = -(v28 & 3);
        do
        {
          v51[v29] = v27[v29];
          ++v29;
          ++v32;
        }
        while ( v32 );
      }
      if ( v31 >= 3 )
      {
        v33 = v28 - v29;
        v34 = (__int64)&v27[v29 + 3];
        v35 = (__int64)&v51[v29 + 3];
        v36 = 0;
        do
        {
          *(_DWORD *)(v35 + 4 * v36 - 12) = *(_DWORD *)(v34 + 4 * v36 - 12);
          *(_DWORD *)(v35 + 4 * v36 - 8) = *(_DWORD *)(v34 + 4 * v36 - 8);
          *(_DWORD *)(v35 + 4 * v36 - 4) = *(_DWORD *)(v34 + 4 * v36 - 4);
          *(_DWORD *)(v35 + 4 * v36) = *(_DWORD *)(v34 + 4 * v36);
          v36 += 4;
        }
        while ( v33 != v36 );
      }
      goto LABEL_45;
    }
    v29 = m_size & 0x7FFFFFF8LL;
    v37 = ((unsigned __int8)(((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    v30 = v50;
    if ( (m_size & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v39 = v37 - ((((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v38 = 0;
      do
      {
        v40 = *(_OWORD *)&v27[v38 + 4];
        *(_OWORD *)&v51[v38] = *(_OWORD *)&v27[v38];
        *(_OWORD *)&v51[v38 + 4] = v40;
        v41 = *(_OWORD *)&v27[v38 + 12];
        *(_OWORD *)&v51[v38 + 8] = *(_OWORD *)&v27[v38 + 8];
        *(_OWORD *)&v51[v38 + 12] = v41;
        v42 = *(_OWORD *)&v27[v38 + 20];
        *(_OWORD *)&v51[v38 + 16] = *(_OWORD *)&v27[v38 + 16];
        *(_OWORD *)&v51[v38 + 20] = v42;
        v43 = *(_OWORD *)&v27[v38 + 28];
        *(_OWORD *)&v51[v38 + 24] = *(_OWORD *)&v27[v38 + 24];
        *(_OWORD *)&v51[v38 + 28] = v43;
        v38 += 32;
        v39 += 4;
      }
      while ( v39 );
      if ( (((unsigned __int8)(((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_44:
        if ( v29 != v28 )
          goto LABEL_27;
LABEL_45:
        if ( collided_results->m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v27);
          v30 = v50;
          collided_results = v59;
        }
        collided_results->m_data = 0;
        m_size = collided_results->m_size;
        goto LABEL_48;
      }
    }
    else
    {
      v38 = 0;
      if ( (((unsigned __int8)(((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_44;
    }
    v44 = (__int64)&v27[v38 + 4];
    v45 = (__int64)&v51[v38 + 4];
    v46 = 32 * v37;
    v47 = 0;
    do
    {
      v48 = *(_OWORD *)(v44 + v47);
      *(_OWORD *)(v45 + v47 - 16) = *(_OWORD *)(v44 + v47 - 16);
      *(_OWORD *)(v45 + v47) = v48;
      v47 += 32;
    }
    while ( v46 != v47 );
    goto LABEL_44;
  }
  p_m_size = &collided_results->m_size;
  return *p_m_size > 0;
}


// Address: 0x1d9a2d0 | Name: _ZN18btQuantizedBvhTree17calc_quantizationER18GIM_BVH_DATA_ARRAYf
void __fastcall btQuantizedBvhTree::calc_quantization(
        btQuantizedBvhTree *this,
        GIM_BVH_DATA_ARRAY *primitive_boxes,
        __m128 a3,
        btScalar boundMargin)
{
  __int64 m_size; // r9
  btVector3 *p_m_max; // rdx
  __m128 v6; // xmm4
  __m128 v7; // xmm1
  __int64 v8; // rsi
  __m128 v9; // xmm5
  __m128 v10; // xmm3
  __m128 v11; // xmm6
  __m128 v12; // xmm7
  float v13; // xmm2_4
  __int64 *v14; // rax
  __int64 *v15; // rcx
  unsigned int v16; // r11d
  float v17; // xmm2_4
  unsigned int v18; // eax
  unsigned __int64 *v19; // rcx
  unsigned int v20; // ecx
  unsigned __int64 *v21; // rbx
  __m128 v22; // xmm7
  __m128 v23; // xmm3
  __m128 v24; // xmm5
  __m128 v25; // xmm7
  __m128 v26; // xmm5
  __m128 v27; // xmm2
  __int64 v28; // [rsp+0h] [rbp-28h] BYREF
  int v29; // [rsp+8h] [rbp-20h]
  unsigned __int64 v30; // [rsp+10h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+18h] [rbp-10h]

  v28 = 0x7F7FFFFF7F7FFFFFLL;
  v29 = 2139095039;
  v30 = 0xFF7FFFFFFF7FFFFFLL;
  v31 = -8388609;
  m_size = primitive_boxes->m_size;
  if ( m_size <= 0 )
  {
    v22 = *(__m128 *)&stru_3E61A0.x;
    v23 = (__m128)xmmword_3E7600;
    v6 = (__m128)0x7F7FFFFFu;
    v7 = (__m128)0xFF7FFFFF;
  }
  else
  {
    p_m_max = &primitive_boxes->m_data->m_bound.m_max;
    v6.m128_i32[0] = 2139095039;
    v7.m128_i32[0] = -8388609;
    v8 = 0;
    v9.m128_i32[0] = -8388609;
    v10.m128_i32[0] = -8388609;
    v11.m128_i32[0] = 2139095039;
    v12.m128_i32[0] = 2139095039;
    do
    {
      v13 = v12.m128_f32[0];
      v14 = (__int64 *)&p_m_max[-1];
      v12 = (__m128)LODWORD(p_m_max[-1].m_floats[0]);
      v12.m128_f32[0] = fminf(v12.m128_f32[0], v13);
      LODWORD(v28) = v12.m128_i32[0];
      v15 = &v28;
      if ( v11.m128_f32[0] > p_m_max[-1].m_floats[1] )
        v15 = (__int64 *)&p_m_max[-1];
      v16 = *((_DWORD *)v15 + 1);
      HIDWORD(v28) = v16;
      v17 = v10.m128_f32[0];
      if ( v6.m128_f32[0] <= p_m_max[-1].m_floats[2] )
        v14 = &v28;
      v18 = *((_DWORD *)v14 + 2);
      v29 = v18;
      v10 = (__m128)LODWORD(p_m_max->m_floats[0]);
      v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v17);
      LODWORD(v30) = v10.m128_i32[0];
      v19 = &v30;
      if ( p_m_max->m_floats[1] > v9.m128_f32[0] )
        v19 = (unsigned __int64 *)p_m_max;
      v20 = *((_DWORD *)v19 + 1);
      HIDWORD(v30) = v20;
      v21 = &v30;
      if ( p_m_max->m_floats[2] > v7.m128_f32[0] )
        v21 = (unsigned __int64 *)p_m_max;
      v31 = *((_DWORD *)v21 + 2);
      ++v8;
      v11 = (__m128)_mm_cvtsi32_si128(v16);
      v6 = (__m128)_mm_cvtsi32_si128(v18);
      v9 = (__m128)_mm_cvtsi32_si128(v20);
      v7 = (__m128)_mm_cvtsi32_si128(v31);
      p_m_max = (btVector3 *)((char *)p_m_max + 36);
    }
    while ( v8 < m_size );
    v22 = _mm_unpacklo_ps(v12, v11);
    v23 = _mm_unpacklo_ps(v10, v9);
  }
  v24 = _mm_shuffle_ps(a3, a3, 224);
  v25 = _mm_sub_ps(v22, v24);
  v6.m128_f32[0] = v6.m128_f32[0] - a3.m128_f32[0];
  this->m_global_bound.m_min = (btVector3)_mm_shuffle_ps(v25, _mm_shuffle_ps((__m128)0LL, v6, 1), 36);
  v26 = _mm_add_ps(v24, v23);
  v7.m128_f32[0] = v7.m128_f32[0] + a3.m128_f32[0];
  this->m_global_bound.m_max = (btVector3)_mm_shuffle_ps(v26, _mm_shuffle_ps((__m128)0LL, v7, 1), 36);
  v27 = (__m128)0x477FFF00u;
  v27.m128_f32[0] = 65535.0 / (float)(v7.m128_f32[0] - v6.m128_f32[0]);
  this->m_bvhQuantization = (btVector3)_mm_shuffle_ps(
                                         _mm_div_ps((__m128)xmmword_3E8630, _mm_sub_ps(v26, v25)),
                                         _mm_shuffle_ps((__m128)0LL, v27, 1),
                                         36);
}


// Address: 0x1d9a470 | Name: _ZN18btQuantizedBvhTree20_calc_splitting_axisER18GIM_BVH_DATA_ARRAYii
int __fastcall btQuantizedBvhTree::_calc_splitting_axis(
        btQuantizedBvhTree *this,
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


// Address: 0x1d9a5f0 | Name: _ZN18btQuantizedBvhTree30_sort_and_calc_splitting_indexER18GIM_BVH_DATA_ARRAYiii
int __fastcall btQuantizedBvhTree::_sort_and_calc_splitting_index(
        btQuantizedBvhTree *this,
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


// Address: 0x1d9a7f0 | Name: _ZN18btQuantizedBvhTree15_build_sub_treeER18GIM_BVH_DATA_ARRAYii
void __fastcall btQuantizedBvhTree::_build_sub_tree(
        btQuantizedBvhTree *this,
        GIM_BVH_DATA_ARRAY *primitive_boxes,
        int startIndex,
        int endIndex)
{
  unsigned __int64 m_num_nodes; // r12
  GIM_BVH_DATA *m_data; // rax
  BT_QUANTIZED_BVH_NODE *v8; // rcx
  __int64 v9; // r12
  float v10; // xmm10_4
  float v11; // xmm11_4
  float v12; // xmm5_4
  float v13; // xmm3_4
  float v14; // xmm4_4
  float v15; // xmm1_4
  float v16; // xmm6_4
  float v17; // xmm0_4
  float v18; // xmm9_4
  float v19; // xmm12_4
  float v20; // xmm8_4
  float v21; // xmm4_4
  float v22; // xmm6_4
  int v24; // eax
  int v25; // eax
  GIM_BVH_DATA_ARRAY *v26; // r9
  btVector3 *p_m_max; // rdx
  __int64 v28; // rcx
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm6_4
  float v33; // xmm5_4
  float v34; // xmm7_4
  __int64 *v35; // rdi
  float v36; // xmm4_4
  __int64 *v37; // rsi
  float v38; // esi
  float v39; // edi
  float v40; // xmm2_4
  unsigned __int64 *v41; // rbx
  float v42; // ebp
  unsigned __int64 *v43; // rbx
  BT_QUANTIZED_BVH_NODE *v44; // rdx
  unsigned __int64 v45; // rbp
  float v46; // xmm8_4
  float v47; // xmm13_4
  float v48; // xmm10_4
  float v49; // xmm14_4
  float v50; // xmm6_4
  float v51; // xmm5_4
  float v52; // xmm4_4
  float v53; // xmm7_4
  float v54; // xmm15_4
  float v55; // xmm10_4
  float v56; // xmm11_4
  float v57; // xmm12_4
  GIM_BVH_DATA_ARRAY *v58; // rbx
  int v59; // r13d
  __int64 v60; // [rsp+8h] [rbp-50h] BYREF
  int v61; // [rsp+10h] [rbp-48h]
  unsigned __int64 v62; // [rsp+18h] [rbp-40h] BYREF
  int v63; // [rsp+20h] [rbp-38h]

  m_num_nodes = this->m_num_nodes;
  this->m_num_nodes = m_num_nodes + 1;
  if ( endIndex - startIndex == 1 )
  {
    m_data = primitive_boxes->m_data;
    v8 = this->m_node_array.m_data;
    v9 = m_num_nodes;
    v10 = this->m_global_bound.m_min.m_floats[0];
    v11 = this->m_global_bound.m_min.m_floats[1];
    v12 = this->m_global_bound.m_min.m_floats[2];
    v13 = this->m_global_bound.m_max.m_floats[0];
    v14 = this->m_global_bound.m_max.m_floats[1];
    v15 = fminf(v14, fmaxf(v11, m_data[startIndex].m_bound.m_min.m_floats[1]));
    v16 = this->m_global_bound.m_max.m_floats[2];
    v17 = fminf(v16, fmaxf(v12, m_data[startIndex].m_bound.m_min.m_floats[2]));
    v18 = this->m_bvhQuantization.m_floats[0];
    v19 = this->m_bvhQuantization.m_floats[1];
    v20 = this->m_bvhQuantization.m_floats[2];
    v8[v9].m_quantizedAabbMin[0] = (int)(float)((float)((float)(fminf(
                                                                  v13,
                                                                  fmaxf(
                                                                    v10,
                                                                    m_data[startIndex].m_bound.m_min.m_floats[0]))
                                                              - v10)
                                                      * v18)
                                              + 0.5);
    v8[v9].m_quantizedAabbMin[1] = (int)(float)((float)((float)(v15 - v11) * v19) + 0.5);
    v8[v9].m_quantizedAabbMin[2] = (int)(float)((float)((float)(v17 - v12) * v20) + 0.5);
    v21 = fminf(v14, fmaxf(v11, m_data[startIndex].m_bound.m_max.m_floats[1]));
    v22 = fminf(v16, fmaxf(v12, m_data[startIndex].m_bound.m_max.m_floats[2]));
    v8[v9].m_quantizedAabbMax[0] = (int)(float)((float)((float)(fminf(
                                                                  v13,
                                                                  fmaxf(
                                                                    v10,
                                                                    m_data[startIndex].m_bound.m_max.m_floats[0]))
                                                              - v10)
                                                      * v18)
                                              + 0.5);
    v8[v9].m_quantizedAabbMax[1] = (int)(float)((float)((float)(v21 - v11) * v19) + 0.5);
    v8[v9].m_quantizedAabbMax[2] = (int)(float)((float)((float)(v22 - v12) * v20) + 0.5);
    v8[v9].m_escapeIndexOrDataIndex = m_data[startIndex].m_data;
  }
  else
  {
    v24 = btQuantizedBvhTree::_calc_splitting_axis(this, primitive_boxes, startIndex, endIndex);
    v25 = btQuantizedBvhTree::_sort_and_calc_splitting_index(this, primitive_boxes, startIndex, endIndex, v24);
    v60 = 0x7F7FFFFF7F7FFFFFLL;
    v61 = 2139095039;
    v62 = 0xFF7FFFFFFF7FFFFFLL;
    *(float *)&v63 = -3.4028235e38;
    if ( endIndex <= startIndex )
    {
      v26 = primitive_boxes;
      v29 = 3.4028235e38;
      v30 = -3.4028235e38;
      v31 = -3.4028235e38;
      v40 = -3.4028235e38;
      v33 = 3.4028235e38;
      v36 = 3.4028235e38;
    }
    else
    {
      v26 = primitive_boxes;
      p_m_max = &primitive_boxes->m_data[startIndex].m_bound.m_max;
      v28 = endIndex - (__int64)startIndex;
      v29 = 3.4028235e38;
      v30 = -3.4028235e38;
      v31 = -3.4028235e38;
      v32 = -3.4028235e38;
      v33 = 3.4028235e38;
      v34 = 3.4028235e38;
      do
      {
        v35 = (__int64 *)&p_m_max[-1];
        v36 = fminf(p_m_max[-1].m_floats[0], v34);
        *(float *)&v60 = v36;
        v37 = &v60;
        if ( v33 > p_m_max[-1].m_floats[1] )
          v37 = (__int64 *)&p_m_max[-1];
        v38 = *((float *)v37 + 1);
        *((float *)&v60 + 1) = v38;
        if ( v29 <= p_m_max[-1].m_floats[2] )
          v35 = &v60;
        v39 = *((float *)v35 + 2);
        v61 = LODWORD(v39);
        v40 = fmaxf(p_m_max->m_floats[0], v32);
        *(float *)&v62 = v40;
        v41 = &v62;
        if ( p_m_max->m_floats[1] > v31 )
          v41 = (unsigned __int64 *)p_m_max;
        v42 = *((float *)v41 + 1);
        *((float *)&v62 + 1) = v42;
        v43 = &v62;
        if ( p_m_max->m_floats[2] > v30 )
          v43 = (unsigned __int64 *)p_m_max;
        v63 = *((int *)v43 + 2);
        v33 = v38;
        v29 = v39;
        v31 = v42;
        v30 = *(float *)&v63;
        p_m_max = (btVector3 *)((char *)p_m_max + 36);
        v32 = v40;
        v34 = v36;
        --v28;
      }
      while ( v28 );
    }
    v44 = this->m_node_array.m_data;
    v45 = m_num_nodes;
    v46 = this->m_global_bound.m_min.m_floats[0];
    v47 = this->m_global_bound.m_min.m_floats[1];
    v48 = fmaxf(v47, v33);
    v49 = this->m_global_bound.m_min.m_floats[2];
    v50 = this->m_global_bound.m_max.m_floats[0];
    v51 = fminf(v50, fmaxf(v46, v36));
    v52 = this->m_global_bound.m_max.m_floats[1];
    v53 = fminf(v52, v48);
    v54 = this->m_global_bound.m_max.m_floats[2];
    v55 = this->m_bvhQuantization.m_floats[0];
    v56 = this->m_bvhQuantization.m_floats[1];
    v57 = this->m_bvhQuantization.m_floats[2];
    v44[v45].m_quantizedAabbMin[0] = (int)(float)((float)((float)(v51 - v46) * v55) + 0.5);
    v44[v45].m_quantizedAabbMin[1] = (int)(float)((float)((float)(v53 - v47) * v56) + 0.5);
    v44[v45].m_quantizedAabbMin[2] = (int)(float)((float)((float)(fminf(v54, fmaxf(v49, v29)) - v49) * v57) + 0.5);
    v44[v45].m_quantizedAabbMax[0] = (int)(float)((float)((float)(fminf(v50, fmaxf(v46, v40)) - v46) * v55) + 0.5);
    v44[v45].m_quantizedAabbMax[1] = (int)(float)((float)((float)(fminf(v52, fmaxf(v47, v31)) - v47) * v56) + 0.5);
    v44[v45].m_quantizedAabbMax[2] = (int)(float)((float)((float)(fminf(v54, fmaxf(v49, v30)) - v49) * v57) + 0.5);
    v58 = v26;
    LODWORD(v44) = startIndex;
    v59 = v25;
    btQuantizedBvhTree::_build_sub_tree(this, v26, (int)v44, v25);
    btQuantizedBvhTree::_build_sub_tree(this, v58, v59, endIndex);
    this->m_node_array.m_data[v45].m_escapeIndexOrDataIndex = m_num_nodes - this->m_num_nodes;
  }
}


// Address: 0x1d9ac30 | Name: _ZN18btQuantizedBvhTree10build_treeER18GIM_BVH_DATA_ARRAY
void __fastcall btQuantizedBvhTree::build_tree(btQuantizedBvhTree *this, GIM_BVH_DATA_ARRAY *primitive_boxes)
{
  btScalar v2; // xmm1_4
  __int64 m_size; // rcx
  int v6; // r12d
  int v7; // eax
  __int64 v8; // rbx
  BT_QUANTIZED_BVH_NODE *v9; // r15
  BT_QUANTIZED_BVH_NODE **p_m_data; // rbp
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  BT_QUANTIZED_BVH_NODE *v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  BT_QUANTIZED_BVH_NODE *m_data; // rdi
  __int64 v21; // rcx
  BT_QUANTIZED_BVH_NODE *v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rbx
  BT_QUANTIZED_BVH_NODE *v26; // rcx
  BT_QUANTIZED_BVH_NODE *v27; // rcx
  __int64 v28; // [rsp+8h] [rbp-40h]
  int v29; // [rsp+10h] [rbp-38h]

  btQuantizedBvhTree::calc_quantization(this, primitive_boxes, (__m128)0x3F800000u, v2);
  this->m_num_nodes = 0;
  m_size = primitive_boxes->m_size;
  v6 = 2 * m_size;
  v7 = this->m_node_array.m_size;
  if ( v7 >= 2 * (int)m_size )
    goto LABEL_27;
  v8 = v7;
  if ( this->m_node_array.m_capacity < v6 )
  {
    if ( (_DWORD)m_size )
    {
      ++gNumAlignedAllocs;
      v9 = (BT_QUANTIZED_BVH_NODE *)sAlignedAllocFunc(32 * m_size, 16);
      v7 = this->m_node_array.m_size;
    }
    else
    {
      v9 = 0;
    }
    p_m_data = &this->m_node_array.m_data;
    if ( v7 <= 0 )
      goto LABEL_16;
    v11 = v7;
    v12 = v7 - 1LL;
    v13 = v7 & 3;
    if ( v12 >= 3 )
    {
      v15 = v9 + 3;
      v16 = v11 - v13;
      v17 = 0;
      v14 = 0;
      do
      {
        v9[v17] = (*p_m_data)[v17];
        v15[v17 - 2] = (*p_m_data)[v17 + 1];
        v15[v17 - 1] = (*p_m_data)[v17 + 2];
        v15[v17] = (*p_m_data)[v17 + 3];
        v14 += 4;
        v17 += 4;
      }
      while ( v16 != v14 );
      if ( !v13 )
        goto LABEL_16;
    }
    else
    {
      v14 = 0;
      if ( !v13 )
      {
LABEL_16:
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
        this->m_node_array.m_data = v9;
        this->m_node_array.m_capacity = v6;
        goto LABEL_21;
      }
    }
    v18 = v14;
    v19 = -v13;
    do
    {
      v9[v18] = (*p_m_data)[v18];
      ++v18;
      ++v19;
    }
    while ( v19 );
    goto LABEL_16;
  }
  p_m_data = &this->m_node_array.m_data;
LABEL_21:
  v21 = ~v8;
  if ( (v8 & 1) != 0 )
  {
    v22 = *p_m_data;
    v23 = v8;
    *(_DWORD *)&v22[v23].m_quantizedAabbMax[1] = v29;
    *(_QWORD *)v22[v23].m_quantizedAabbMin = v28;
    v22[v23].m_escapeIndexOrDataIndex = 0;
    ++v8;
  }
  if ( v6 + v21 )
  {
    v24 = v6 - v8;
    v25 = v8;
    do
    {
      v26 = *p_m_data;
      *(_DWORD *)&v26[v25].m_quantizedAabbMax[1] = v29;
      *(_QWORD *)v26[v25].m_quantizedAabbMin = v28;
      v26[v25].m_escapeIndexOrDataIndex = 0;
      v27 = *p_m_data;
      *(_DWORD *)&v27[v25 + 1].m_quantizedAabbMax[1] = v29;
      *(_QWORD *)v27[v25 + 1].m_quantizedAabbMin = v28;
      v27[v25 + 1].m_escapeIndexOrDataIndex = 0;
      v25 += 2;
      v24 -= 2;
    }
    while ( v24 );
  }
  LODWORD(m_size) = primitive_boxes->m_size;
LABEL_27:
  this->m_node_array.m_size = v6;
  btQuantizedBvhTree::_build_sub_tree(this, primitive_boxes, 0, m_size);
}


// Address: 0x1d9ae30 | Name: _ZN21btGImpactQuantizedBvh5refitEv
void __fastcall btGImpactQuantizedBvh::refit(btGImpactQuantizedBvh *this)
{
  __m128 v1; // xmm8
  __int64 m_num_nodes; // r15
  BT_QUANTIZED_BVH_NODE *m_data; // rax
  __int64 v5; // rbp
  int v6; // r13d
  __int64 v7; // r15
  __int64 m_escapeIndexOrDataIndex; // rsi
  float v9; // xmm9_4
  float v10; // xmm10_4
  float v11; // xmm5_4
  float v12; // xmm3_4
  float v13; // xmm4_4
  float v14; // xmm1_4
  float v15; // xmm6_4
  float v16; // xmm0_4
  float v17; // xmm11_4
  float v18; // xmm12_4
  float v19; // xmm1_4
  float v20; // xmm2_4
  __m128 v21; // xmm6
  float v22; // xmm2_4
  __m128 v23; // xmm0
  float v24; // xmm11_4
  float v25; // xmm10_4
  float v26; // xmm9_4
  float v27; // xmm15_4
  float v28; // xmm12_4
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  __m128 v31; // xmm7
  float v32; // xmm6_4
  __m128 *v33; // rcx
  float v34; // r8d
  __m128 *v35; // rcx
  float v36; // r9d
  unsigned __int64 *v37; // rcx
  unsigned int v38; // esi
  unsigned __int64 *v39; // rcx
  unsigned int v40; // edi
  int v41; // edx
  int v42; // ecx
  float v43; // xmm14_4
  float v44; // xmm13_4
  __m128i v45; // xmm4
  __m128i v46; // xmm2
  int v47; // ecx
  __int64 v48; // rcx
  float v49; // xmm3_4
  __m128 v50; // xmm7
  bool v51; // cc
  __m128 v52; // xmm0
  __m128 v53; // xmm1
  __m128 *v54; // rdx
  int v55; // esi
  __m128 v56; // xmm5
  __m128 v57; // xmm0
  __m128 *v58; // rcx
  float v59; // xmm7_4
  float v60; // edx
  float v61; // ecx
  unsigned __int64 *v62; // rsi
  unsigned __int64 *v63; // rdi
  int v64; // r9d
  int v65; // esi
  float v66; // xmm2_4
  int v67; // ecx
  float v68; // xmm1_4
  float v69; // [rsp+8h] [rbp-80h] BYREF
  __int64 v70; // [rsp+Ch] [rbp-7Ch]
  unsigned __int64 v71; // [rsp+18h] [rbp-70h] BYREF
  float v72; // [rsp+20h] [rbp-68h]
  int v73; // [rsp+2Ch] [rbp-5Ch]
  int v74; // [rsp+30h] [rbp-58h]
  float v75; // [rsp+34h] [rbp-54h]
  __m128 v76; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v77[4]; // [rsp+48h] [rbp-40h] BYREF

  m_num_nodes = this->m_box_tree.m_num_nodes;
  if ( this->m_box_tree.m_num_nodes )
  {
    m_data = this->m_box_tree.m_node_array.m_data;
    v5 = m_num_nodes;
    v6 = m_num_nodes + 1;
    v7 = -m_num_nodes;
    do
    {
      m_escapeIndexOrDataIndex = (unsigned int)m_data[v5 - 1].m_escapeIndexOrDataIndex;
      if ( (int)m_escapeIndexOrDataIndex < 0 )
      {
        v70 = 0x7F7FFFFF7F7FFFFFLL;
        v71 = 0xFF7FFFFFFF7FFFFFLL;
        v72 = -3.4028235e38;
        v21 = 0;
        v22 = this->m_box_tree.m_bvhQuantization.m_floats[0];
        v23 = 0;
        v29 = 0;
        v24 = this->m_box_tree.m_bvhQuantization.m_floats[1];
        v25 = this->m_box_tree.m_bvhQuantization.m_floats[2];
        v26 = this->m_box_tree.m_global_bound.m_min.m_floats[0];
        v27 = this->m_box_tree.m_global_bound.m_min.m_floats[1];
        v21.m128_f32[0] = (float)((float)m_data[v5].m_quantizedAabbMin[0] / v22) + v26;
        v23.m128_f32[0] = (float)((float)m_data[v5].m_quantizedAabbMin[1] / v24) + v27;
        v28 = this->m_box_tree.m_global_bound.m_min.m_floats[2];
        v29.m128_f32[0] = (float)((float)m_data[v5].m_quantizedAabbMin[2] / v25) + v28;
        v76 = _mm_shuffle_ps(_mm_unpacklo_ps(v21, v23), _mm_shuffle_ps((__m128)0LL, v29, 1), 36);
        v1.m128_f32[0] = (float)m_data[v5].m_quantizedAabbMax[0] / v22;
        v30 = 0;
        v31 = 0;
        v1.m128_f32[0] = v1.m128_f32[0] + v26;
        v30.m128_f32[0] = (float)((float)m_data[v5].m_quantizedAabbMax[1] / v24) + v27;
        v31.m128_f32[0] = (float)((float)m_data[v5].m_quantizedAabbMax[2] / v25) + v28;
        v77[0] = _mm_shuffle_ps(_mm_unpacklo_ps(v1, v30), _mm_shuffle_ps((__m128)0LL, v31, 1), 36);
        v32 = fminf(v21.m128_f32[0], 3.4028235e38);
        v33 = (__m128 *)&v69;
        if ( v23.m128_f32[0] < 3.4028235e38 )
          v33 = &v76;
        v69 = v32;
        v34 = v33->m128_f32[1];
        *(float *)&v70 = v34;
        v35 = (__m128 *)&v69;
        if ( v29.m128_f32[0] < 3.4028235e38 )
          v35 = &v76;
        v36 = v35->m128_f32[2];
        *((float *)&v70 + 1) = v36;
        v1.m128_f32[0] = fmaxf(v1.m128_f32[0], -3.4028235e38);
        v37 = &v71;
        if ( v30.m128_f32[0] > -3.4028235e38 )
          v37 = (unsigned __int64 *)v77;
        LODWORD(v71) = v1.m128_i32[0];
        v38 = *((_DWORD *)v37 + 1);
        HIDWORD(v71) = v38;
        v39 = &v71;
        if ( v31.m128_f32[0] > -3.4028235e38 )
          v39 = (unsigned __int64 *)v77;
        v40 = *((unsigned int *)v39 + 2);
        v72 = *(float *)&v40;
        v41 = m_data[v5].m_escapeIndexOrDataIndex;
        v42 = v41;
        if ( v41 <= -2 )
          v42 = -1;
        v43 = v34;
        v44 = v36;
        v45 = _mm_cvtsi32_si128(v38);
        v46 = _mm_cvtsi32_si128(v40);
        v47 = v6 + v42 - v41;
        if ( v47 )
        {
          v48 = v47;
          v50 = 0;
          v49 = this->m_box_tree.m_bvhQuantization.m_floats[0];
          v52 = 0;
          v50.m128_f32[0] = (float)((float)m_data[v48].m_quantizedAabbMin[0] / v49) + v26;
          v29.m128_f32[0] = (float)((float)m_data[v48].m_quantizedAabbMin[1] / v24) + v27;
          v51 = v34 <= v29.m128_f32[0];
          v52.m128_f32[0] = (float)((float)m_data[v48].m_quantizedAabbMin[2] / v25) + v28;
          v76 = _mm_shuffle_ps(_mm_unpacklo_ps(v50, v29), _mm_shuffle_ps((__m128)0LL, v52, 1), 36);
          v53 = 0;
          v53.m128_f32[0] = (float)m_data[v48].m_quantizedAabbMax[0];
          v54 = (__m128 *)&v69;
          if ( !v51 )
            v54 = &v76;
          v51 = v36 <= v52.m128_f32[0];
          v55 = m_data[v48].m_quantizedAabbMax[1];
          v57 = 0;
          v56 = 0;
          v56.m128_f32[0] = (float)m_data[v48].m_quantizedAabbMax[2];
          v75 = v49;
          v56.m128_f32[0] = v56.m128_f32[0] / v25;
          v53.m128_f32[0] = (float)(v53.m128_f32[0] / v49) + v26;
          v57.m128_f32[0] = (float)((float)v55 / v24) + v27;
          v58 = (__m128 *)&v69;
          if ( !v51 )
            v58 = &v76;
          v56.m128_f32[0] = v56.m128_f32[0] + v28;
          v77[0] = _mm_shuffle_ps(_mm_unpacklo_ps(v53, v57), _mm_shuffle_ps((__m128)0LL, v56, 1), 36);
          v59 = fminf(v50.m128_f32[0], v32);
          v69 = v59;
          v60 = v54->m128_f32[1];
          *(float *)&v70 = v60;
          v61 = v58->m128_f32[2];
          v62 = &v71;
          if ( v57.m128_f32[0] > *(float *)v45.m128i_i32 )
            v62 = (unsigned __int64 *)v77;
          *((float *)&v70 + 1) = v61;
          v53.m128_f32[0] = fmaxf(v53.m128_f32[0], v1.m128_f32[0]);
          LODWORD(v71) = v53.m128_i32[0];
          v63 = &v71;
          if ( v56.m128_f32[0] > *(float *)v46.m128i_i32 )
            v63 = (unsigned __int64 *)v77;
          HIDWORD(v71) = *((_DWORD *)v62 + 1);
          v72 = *((float *)v63 + 2);
          v43 = v60;
          v44 = v61;
          v73 = _mm_cvtsi128_si32(_mm_cvtsi32_si128(HIDWORD(v71)));
          v74 = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(v72)));
          v1 = v53;
          v32 = v59;
        }
        else
        {
          v75 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(this->m_box_tree.m_bvhQuantization.m_floats[0]))));
          v74 = _mm_cvtsi128_si32(v46);
          v73 = _mm_cvtsi128_si32(v45);
        }
        v64 = (int)(float)((float)((float)(fminf(this->m_box_tree.m_global_bound.m_max.m_floats[1], fmaxf(v27, v43))
                                         - v27)
                                 * v24)
                         + 0.5);
        v65 = (int)(float)((float)((float)(fminf(this->m_box_tree.m_global_bound.m_max.m_floats[2], fmaxf(v28, v44))
                                         - v28)
                                 * v25)
                         + 0.5);
        v66 = (float)((float)(fminf(this->m_box_tree.m_global_bound.m_max.m_floats[0], fmaxf(v26, v1.m128_f32[0])) - v26)
                    * v75)
            + 0.5;
        v67 = (int)(float)((float)((float)(fminf(
                                             this->m_box_tree.m_global_bound.m_max.m_floats[1],
                                             fmaxf(v27, *(float *)&v73))
                                         - v27)
                                 * v24)
                         + 0.5);
        v68 = (float)((float)(fminf(this->m_box_tree.m_global_bound.m_max.m_floats[2], fmaxf(v28, *(float *)&v74)) - v28)
                    * v25)
            + 0.5;
        m_data[v5 - 1].m_quantizedAabbMin[0] = (int)(float)((float)((float)(fminf(
                                                                              this->m_box_tree.m_global_bound.m_max.m_floats[0],
                                                                              fmaxf(v26, v32))
                                                                          - v26)
                                                                  * v75)
                                                          + 0.5);
        m_data[v5 - 1].m_quantizedAabbMin[1] = v64;
        m_data[v5 - 1].m_quantizedAabbMin[2] = v65;
        m_data[v5 - 1].m_quantizedAabbMax[0] = (int)v66;
        m_data[v5 - 1].m_quantizedAabbMax[1] = v67;
        m_data[v5 - 1].m_quantizedAabbMax[2] = (int)v68;
      }
      else
      {
        (*((void (__fastcall **)(btPrimitiveManagerBase *, __int64, float *))this->m_primitive_manager->_vptr$btPrimitiveManagerBase
         + 4))(
          this->m_primitive_manager,
          m_escapeIndexOrDataIndex,
          &v69);
        v9 = this->m_box_tree.m_global_bound.m_min.m_floats[0];
        v10 = this->m_box_tree.m_global_bound.m_min.m_floats[1];
        v11 = this->m_box_tree.m_global_bound.m_min.m_floats[2];
        m_data = this->m_box_tree.m_node_array.m_data;
        v12 = this->m_box_tree.m_global_bound.m_max.m_floats[0];
        v13 = this->m_box_tree.m_global_bound.m_max.m_floats[1];
        v14 = fminf(v13, fmaxf(v10, *(float *)&v70));
        v15 = this->m_box_tree.m_global_bound.m_max.m_floats[2];
        v16 = fminf(v15, fmaxf(v11, *((float *)&v70 + 1)));
        v1 = (__m128)LODWORD(this->m_box_tree.m_bvhQuantization.m_floats[0]);
        v17 = this->m_box_tree.m_bvhQuantization.m_floats[1];
        v18 = this->m_box_tree.m_bvhQuantization.m_floats[2];
        m_data[v5 - 1].m_quantizedAabbMin[0] = (int)(float)((float)((float)(fminf(v12, fmaxf(v9, v69)) - v9)
                                                                  * v1.m128_f32[0])
                                                          + 0.5);
        m_data[v5 - 1].m_quantizedAabbMin[1] = (int)(float)((float)((float)(v14 - v10) * v17) + 0.5);
        m_data[v5 - 1].m_quantizedAabbMin[2] = (int)(float)((float)((float)(v16 - v11) * v18) + 0.5);
        v19 = fmaxf(v10, *((float *)&v71 + 1));
        v20 = fmaxf(v11, v72);
        m_data[v5 - 1].m_quantizedAabbMax[0] = (int)(float)((float)((float)(fminf(v12, fmaxf(v9, *(float *)&v71)) - v9)
                                                                  * v1.m128_f32[0])
                                                          + 0.5);
        m_data[v5 - 1].m_quantizedAabbMax[1] = (int)(float)((float)((float)(fminf(v13, v19) - v10) * v17) + 0.5);
        m_data[v5 - 1].m_quantizedAabbMax[2] = (int)(float)((float)((float)(fminf(v15, v20) - v11) * v18) + 0.5);
      }
      --v5;
      --v6;
      ++v7;
    }
    while ( v7 );
  }
}


// Address: 0x1d9b3e0 | Name: _ZN21btGImpactQuantizedBvh8buildSetERK9btVector3
void __fastcall btGImpactQuantizedBvh::buildSet(btGImpactQuantizedBvh *this, const btVector3 *scale)
{
  BT_QUANTIZED_BVH_NODE *m_data; // rdi
  int v5; // eax
  int v6; // r15d
  GIM_BVH_DATA *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rsi
  GIM_BVH_DATA *v10; // rdi
  GIM_BVH_DATA *v11; // rdi
  GIM_BVH_DATA *v12; // rcx
  unsigned __int64 v13; // rdx
  GIM_BVH_DATA *v14; // rdx
  __int64 v15; // r15
  __int64 v16; // rbx
  GIM_BVH_DATA_ARRAY v17; // [rsp+0h] [rbp-68h] BYREF
  btVector3 v18; // [rsp+20h] [rbp-48h]
  btVector3 v19; // [rsp+30h] [rbp-38h]

  m_data = this->m_box_tree.m_node_array.m_data;
  if ( m_data )
  {
    if ( this->m_box_tree.m_node_array.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_box_tree.m_node_array.m_data = 0;
  }
  this->m_box_tree.m_node_array.m_ownsMemory = 1;
  this->m_box_tree.m_node_array.m_data = 0;
  *(_QWORD *)&this->m_box_tree.m_node_array.m_size = 0;
  this->m_box_tree.m_num_nodes = 0;
  v17.m_ownsMemory = 1;
  v17.m_data = 0;
  *(_QWORD *)&v17.m_size = 0;
  v5 = (*((__int64 (__fastcall **)(btPrimitiveManagerBase *))this->m_primitive_manager->_vptr$btPrimitiveManagerBase + 3))(this->m_primitive_manager);
  v6 = v5;
  v19 = 0;
  v18 = 0;
  if ( v5 <= 0 )
  {
    v17.m_size = v5;
    goto LABEL_18;
  }
  ++gNumAlignedAllocs;
  v7 = (GIM_BVH_DATA *)sAlignedAllocFunc(36LL * v5, 16);
  v17.m_ownsMemory = 1;
  v17.m_data = v7;
  v17.m_capacity = v6;
  v7->m_bound.m_min = v18;
  v7->m_bound.m_max = v19;
  v7->m_data = 0;
  if ( v6 != 1 )
  {
    if ( v6 == 2 )
    {
      v8 = 1;
LABEL_14:
      v12 = v17.m_data;
      v13 = v8;
      v17.m_data[v13].m_bound.m_min = v18;
      v12[v13].m_bound.m_max = v19;
      v12[v13].m_data = 0;
      goto LABEL_15;
    }
    v8 = 1;
    v9 = 0;
    do
    {
      v10 = v17.m_data;
      v17.m_data[v9 + 1].m_bound.m_min = v18;
      v10[v9 + 1].m_bound.m_max = v19;
      v10[v9 + 1].m_data = 0;
      v11 = v17.m_data;
      v17.m_data[v9 + 2].m_bound.m_min = v18;
      v11[v9 + 2].m_bound.m_max = v19;
      v11[v9 + 2].m_data = 0;
      v8 += 2;
      v9 += 2;
    }
    while ( v6 - (unsigned __int64)(((_BYTE)v6 - 1) & 1) != v8 );
    if ( (((_BYTE)v6 - 1) & 1) != 0 )
      goto LABEL_14;
  }
LABEL_15:
  v17.m_size = v6;
  if ( v6 > 0 )
  {
    v14 = v17.m_data;
    v15 = 0;
    v16 = 0;
    do
    {
      (*((void (__fastcall **)(btPrimitiveManagerBase *, _QWORD, GIM_BVH_DATA *, const btVector3 *))this->m_primitive_manager->_vptr$btPrimitiveManagerBase
       + 5))(
        this->m_primitive_manager,
        (unsigned int)v16,
        &v14[v15],
        scale);
      v14 = v17.m_data;
      v17.m_data[v15++].m_data = v16++;
    }
    while ( v16 < v17.m_size );
  }
LABEL_18:
  btQuantizedBvhTree::build_tree(&this->m_box_tree, &v17);
  if ( v17.m_data )
  {
    if ( v17.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v17.m_data);
    }
  }
}


// Address: 0x1d9b730 | Name: _ZN21btGImpactQuantizedBvh8buildSetEv
void __fastcall btGImpactQuantizedBvh::buildSet(btGImpactQuantizedBvh *this)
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
  btQuantizedBvhTree::build_tree(&this->m_box_tree, &v14);
  if ( v14.m_data )
  {
    if ( v14.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v14.m_data);
    }
  }
}


// Address: 0x1d9ba20 | Name: _ZNK21btGImpactQuantizedBvh8rayQueryERK9btVector3S2_R20btAlignedObjectArrayIiE
bool __fastcall btGImpactQuantizedBvh::rayQuery(
        const btGImpactQuantizedBvh *this,
        const btVector3 *ray_dir,
        const btVector3 *ray_origin,
        btAlignedObjectArray<int> *collided_results)
{
  int m_num_nodes; // r13d
  int *p_m_size; // r10
  int v9; // r14d
  __m128i v10; // xmm13
  __m128 v11; // xmm15
  BT_QUANTIZED_BVH_NODE *m_data; // rsi
  unsigned __int64 v13; // rax
  float v14; // xmm1_4
  __m128i v15; // xmm2
  __m128 v16; // xmm3
  float v17; // xmm7_4
  __m128 v18; // xmm4
  __m128i v19; // xmm6
  float v20; // xmm0_4
  float v21; // xmm5_4
  float v22; // xmm0_4
  float v23; // xmm10_4
  __m128 v24; // xmm5
  __m128 v25; // xmm2
  __m128 v26; // xmm5
  __m128 v27; // xmm2
  float v28; // xmm12_4
  float v29; // xmm1_4
  float v30; // xmm4_4
  __m128 v31; // xmm5
  __m128 v32; // xmm8
  __m128 v33; // xmm11
  __m128 v34; // xmm3
  float v35; // xmm7_4
  bool v36; // dl
  bool v37; // si
  float v38; // xmm12_4
  float v39; // xmm7_4
  int m_escapeIndexOrDataIndex; // ebp
  int m_size; // edx
  int v42; // eax
  btAlignedObjectArray<int> *v43; // rbp
  int *v44; // rax
  int *v45; // rdi
  __int64 v46; // r9
  __int64 v47; // rbp
  unsigned __int64 v48; // r8
  __int64 v49; // rsi
  __int64 v50; // r9
  __int64 v51; // r8
  __int64 v52; // rbp
  __int64 v53; // rsi
  __int64 v54; // r8
  __int64 v55; // rsi
  __int64 v56; // rdx
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int64 v61; // r11
  __int64 v62; // rsi
  __int64 v63; // r8
  __int64 v64; // rdx
  __int128 v65; // xmm1
  int *v66; // rbp
  int *v68; // [rsp+0h] [rbp-48h]
  btAlignedObjectArray<int> *v69; // [rsp+0h] [rbp-48h]
  int v70; // [rsp+8h] [rbp-40h]
  int v71; // [rsp+Ch] [rbp-3Ch]
  int *v72; // [rsp+10h] [rbp-38h]

  m_num_nodes = this->m_box_tree.m_num_nodes;
  if ( this->m_box_tree.m_num_nodes > 0 )
  {
    p_m_size = &collided_results->m_size;
    v9 = 0;
    v10 = 0;
    v11 = *(__m128 *)&stru_3EB1B0.x;
    while ( 1 )
    {
      while ( 1 )
      {
        m_data = this->m_box_tree.m_node_array.m_data;
        v13 = v9;
        v14 = this->m_box_tree.m_bvhQuantization.m_floats[0];
        v15 = _mm_cvtsi32_si128(*(_DWORD *)&m_data[v13].m_quantizedAabbMin[1]);
        v16 = (__m128)*(unsigned __int64 *)&this->m_box_tree.m_bvhQuantization.m_floats[1];
        v17 = this->m_box_tree.m_global_bound.m_min.m_floats[0];
        v18 = (__m128)*(unsigned __int64 *)&this->m_box_tree.m_global_bound.m_min.m_floats[1];
        v19 = _mm_cvtsi32_si128(*(_DWORD *)&m_data[v13].m_quantizedAabbMax[1]);
        v20 = (float)((float)m_data[v13].m_quantizedAabbMax[0] / v14) + v17;
        v21 = (float)((float)((float)((float)m_data[v13].m_quantizedAabbMin[0] / v14) + v17) + v20) * 0.5;
        v22 = v20 - v21;
        v23 = ray_origin->m_floats[0] - v21;
        if ( fabs(v23) > v22 && (float)(ray_dir->m_floats[0] * v23) >= 0.0 )
          goto LABEL_11;
        v24 = _mm_add_ps(_mm_div_ps(_mm_cvtepi32_ps(_mm_unpacklo_epi16(v15, v10)), v16), v18);
        v25 = _mm_add_ps(_mm_div_ps(_mm_cvtepi32_ps(_mm_unpacklo_epi16(v19, v10)), v16), v18);
        v26 = _mm_mul_ps(_mm_add_ps(v24, v25), v11);
        v27 = _mm_sub_ps(v25, v26);
        v28 = ray_origin->m_floats[1] - v26.m128_f32[0];
        if ( fabs(v28) > v27.m128_f32[0] && (float)(ray_dir->m_floats[1] * v28) >= 0.0 )
          goto LABEL_11;
        if ( (v29 = ray_origin->m_floats[2] - _mm_shuffle_ps(v26, v26, 229).m128_f32[0],
              v30 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0],
              v31 = (__m128)LODWORD(ray_dir->m_floats[2]),
              fabs(v29) > v30)
          && (float)(v29 * v31.m128_f32[0]) >= 0.0
          || (v32 = (__m128)LODWORD(ray_dir->m_floats[1]),
              v33 = _mm_and_ps(_mm_unpacklo_ps(v31, v32), (__m128)xmmword_3E5B40),
              v34 = _mm_mul_ps(v27, v33),
              fabs((float)(v29 * v32.m128_f32[0]) - (float)(v28 * v31.m128_f32[0])) > (float)(_mm_shuffle_ps(
                                                                                                v34,
                                                                                                v34,
                                                                                                229).m128_f32[0]
                                                                                            + v34.m128_f32[0]))
          || (v35 = fabs(ray_dir->m_floats[0]),
              fabs((float)(v31.m128_f32[0] * v23) - (float)(v29 * ray_dir->m_floats[0])) > (float)((float)(v30 * v35)
                                                                                                 + (float)(v22 * v33.m128_f32[0]))) )
        {
LABEL_11:
          v36 = m_data[v13].m_escapeIndexOrDataIndex >= 0;
          v37 = 0;
          goto LABEL_12;
        }
        v38 = fabs((float)(v28 * ray_dir->m_floats[0]) - (float)(v23 * v32.m128_f32[0]));
        v39 = (float)(v35 * v27.m128_f32[0]) + (float)(v22 * _mm_shuffle_ps(v33, v33, 229).m128_f32[0]);
        m_escapeIndexOrDataIndex = m_data[v13].m_escapeIndexOrDataIndex;
        v36 = m_escapeIndexOrDataIndex >= 0;
        v37 = v38 <= v39;
        if ( v38 <= v39 && m_escapeIndexOrDataIndex >= 0 )
          break;
LABEL_12:
        if ( v36 || v37 )
          goto LABEL_53;
        v9 -= this->m_box_tree.m_node_array.m_data[v13].m_escapeIndexOrDataIndex;
        if ( v9 >= m_num_nodes )
          return *p_m_size > 0;
      }
      m_size = collided_results->m_size;
      if ( m_size == collided_results->m_capacity )
      {
        v42 = 2 * m_size;
        if ( !m_size )
          v42 = 1;
        if ( m_size < v42 )
          break;
      }
LABEL_52:
      collided_results->m_data[m_size] = m_escapeIndexOrDataIndex;
      ++collided_results->m_size;
LABEL_53:
      if ( ++v9 >= m_num_nodes )
        return *p_m_size > 0;
    }
    v71 = m_escapeIndexOrDataIndex;
    v70 = v42;
    if ( v42 )
    {
      ++gNumAlignedAllocs;
      v43 = collided_results;
      v68 = p_m_size;
      v44 = (int *)sAlignedAllocFunc(4LL * v42, 16);
      p_m_size = v68;
      collided_results = v43;
      m_size = *v68;
    }
    else
    {
      v44 = 0;
    }
    v45 = collided_results->m_data;
    if ( m_size <= 0 )
    {
      v10 = 0;
      v11 = *(__m128 *)&stru_3EB1B0.x;
      if ( !v45 )
      {
LABEL_51:
        collided_results->m_ownsMemory = 1;
        collided_results->m_data = v44;
        collided_results->m_capacity = v70;
        m_escapeIndexOrDataIndex = v71;
        goto LABEL_52;
      }
      goto LABEL_48;
    }
    v46 = m_size;
    if ( (unsigned int)m_size < 8 || v44 < &v45[m_size] && &v44[m_size] > v45 )
    {
      v47 = 0;
      v10 = 0;
      v11 = *(__m128 *)&stru_3EB1B0.x;
LABEL_30:
      v48 = v46 + ~v47;
      if ( (v46 & 3) != 0 )
      {
        v49 = -(v46 & 3);
        do
        {
          v44[v47] = v45[v47];
          ++v47;
          ++v49;
        }
        while ( v49 );
      }
      if ( v48 >= 3 )
      {
        v50 = v46 - v47;
        v51 = (__int64)&v45[v47 + 3];
        v52 = (__int64)&v44[v47 + 3];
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
      goto LABEL_48;
    }
    v47 = m_size & 0x7FFFFFF8LL;
    v54 = ((unsigned __int8)(((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (m_size & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v56 = v54 - ((((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v55 = 0;
      do
      {
        v57 = *(_OWORD *)&v45[v55 + 4];
        *(_OWORD *)&v44[v55] = *(_OWORD *)&v45[v55];
        *(_OWORD *)&v44[v55 + 4] = v57;
        v58 = *(_OWORD *)&v45[v55 + 12];
        *(_OWORD *)&v44[v55 + 8] = *(_OWORD *)&v45[v55 + 8];
        *(_OWORD *)&v44[v55 + 12] = v58;
        v59 = *(_OWORD *)&v45[v55 + 20];
        *(_OWORD *)&v44[v55 + 16] = *(_OWORD *)&v45[v55 + 16];
        *(_OWORD *)&v44[v55 + 20] = v59;
        v60 = *(_OWORD *)&v45[v55 + 28];
        *(_OWORD *)&v44[v55 + 24] = *(_OWORD *)&v45[v55 + 24];
        *(_OWORD *)&v44[v55 + 28] = v60;
        v55 += 32;
        v56 += 4;
      }
      while ( v56 );
      if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_47:
        v10 = 0;
        v11 = *(__m128 *)&stru_3EB1B0.x;
        if ( v47 != v46 )
          goto LABEL_30;
LABEL_48:
        if ( collided_results->m_ownsMemory )
        {
          ++gNumAlignedFree;
          v69 = collided_results;
          v66 = p_m_size;
          v72 = v44;
          sAlignedFreeFunc(v45);
          v44 = v72;
          v11 = *(__m128 *)&stru_3EB1B0.x;
          v10 = 0;
          p_m_size = v66;
          collided_results = v69;
        }
        collided_results->m_data = 0;
        m_size = collided_results->m_size;
        goto LABEL_51;
      }
    }
    else
    {
      v55 = 0;
      if ( (((unsigned __int8)(((m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_47;
    }
    v61 = (__int64)&v45[v55 + 4];
    v62 = (__int64)&v44[v55 + 4];
    v63 = 32 * v54;
    v64 = 0;
    do
    {
      v65 = *(_OWORD *)(v61 + v64);
      *(_OWORD *)(v62 + v64 - 16) = *(_OWORD *)(v61 + v64 - 16);
      *(_OWORD *)(v62 + v64) = v65;
      v64 += 32;
    }
    while ( v63 != v64 );
    goto LABEL_47;
  }
  p_m_size = &collided_results->m_size;
  return *p_m_size > 0;
}


// Address: 0x1d9bf80 | Name: _ZL41_find_quantized_collision_pairs_recursivePK21btGImpactQuantizedBvhS1_P9btPairSetRK26BT_BOX_BOX_TRANSFORM_CACHEiib
void __fastcall _find_quantized_collision_pairs_recursive(
        const btGImpactQuantizedBvh *boxset0,
        const btGImpactQuantizedBvh *boxset1,
        btPairSet *collision_pairs,
        const BT_BOX_BOX_TRANSFORM_CACHE *trans_cache_1to0,
        int node0,
        int node1,
        double a7,
        double a8,
        __m128 a9,
        __m128 a10,
        __m128 a11,
        bool complete_primitive_tests)
{
  BT_QUANTIZED_BVH_NODE *m_data; // rax
  unsigned __int64 v13; // rbp
  float v14; // xmm8_4
  float v15; // xmm1_4
  float v16; // xmm5_4
  float v17; // xmm6_4
  float v18; // xmm7_4
  __m128 v19; // xmm2
  float v20; // xmm3_4
  __m128 v21; // xmm0
  __m128 v22; // xmm2
  __m128 v26; // xmm1
  BT_QUANTIZED_BVH_NODE *v27; // rax
  unsigned __int64 v28; // r15
  __m128 v29; // xmm0
  float v30; // xmm8_4
  __m128 v31; // xmm2
  float v32; // xmm3_4
  __m128 v33; // xmm4
  float v34; // xmm5_4
  float v35; // xmm6_4
  float v36; // xmm7_4
  __m128 v37; // xmm0
  __m128 v38; // xmm0
  __m128 v39; // xmm4
  __m128 v40; // xmm3
  btPairSet *v41; // r8
  const BT_BOX_BOX_TRANSFORM_CACHE *v42; // rcx
  int m_escapeIndexOrDataIndex; // ebp
  int v44; // esi
  int m_size; // eax
  int v46; // r14d
  GIM_PAIR *v47; // rbx
  btPairSet *v48; // rcx
  int v49; // r14d
  const BT_BOX_BOX_TRANSFORM_CACHE *v50; // r15
  int v51; // eax
  int v52; // r14d
  int v53; // eax
  int v54; // ebp
  int v55; // ebp
  int v56; // eax
  int v57; // r12d
  int v58; // ebp
  __int64 v59; // rbp
  int v60; // eax
  int v61; // ecx
  int v62; // r8d
  int v63; // eax
  int v64; // r14d
  int v65; // eax
  int v66; // r12d
  GIM_PAIR *v67; // rdi
  __int64 v68; // rdx
  GIM_PAIR *v69; // rcx
  BT_BOX_BOX_TRANSFORM_CACHE *v70; // [rsp+10h] [rbp-98h]
  int v73; // [rsp+20h] [rbp-88h]
  int v74; // [rsp+2Ch] [rbp-7Ch]
  int v75; // [rsp+30h] [rbp-78h]
  btAABB box; // [rsp+38h] [rbp-70h] BYREF
  btAABB v77; // [rsp+58h] [rbp-50h] BYREF

  m_data = boxset0->m_box_tree.m_node_array.m_data;
  v13 = node0;
  v14 = boxset0->m_box_tree.m_bvhQuantization.m_floats[0];
  v15 = boxset0->m_box_tree.m_bvhQuantization.m_floats[1];
  v16 = boxset0->m_box_tree.m_bvhQuantization.m_floats[2];
  v17 = boxset0->m_box_tree.m_global_bound.m_min.m_floats[0];
  a9.m128_f32[0] = (float)((float)m_data[v13].m_quantizedAabbMin[0] / v14) + v17;
  v18 = boxset0->m_box_tree.m_global_bound.m_min.m_floats[1];
  a10.m128_f32[0] = (float)((float)m_data[v13].m_quantizedAabbMin[1] / v15) + v18;
  v19 = _mm_unpacklo_ps(a9, a10);
  v20 = boxset0->m_box_tree.m_global_bound.m_min.m_floats[2];
  a11.m128_f32[0] = (float)((float)m_data[v13].m_quantizedAabbMin[2] / v16) + v20;
  v77.m_min = (btVector3)_mm_shuffle_ps(v19, _mm_shuffle_ps((__m128)0LL, a11, 1), 36);
  v21 = 0;
  v22 = 0;
  v22.m128_f32[0] = (float)m_data[v13].m_quantizedAabbMax[1] / v15;
  v26 = 0;
  v21.m128_f32[0] = (float)((float)m_data[v13].m_quantizedAabbMax[0] / v14) + v17;
  v22.m128_f32[0] = v22.m128_f32[0] + v18;
  v26.m128_f32[0] = (float)((float)m_data[v13].m_quantizedAabbMax[2] / v16) + v20;
  v77.m_max = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v21, v22), _mm_shuffle_ps((__m128)0LL, v26, 1), 36);
  v27 = boxset1->m_box_tree.m_node_array.m_data;
  v28 = node1;
  v29 = 0;
  v30 = boxset1->m_box_tree.m_bvhQuantization.m_floats[0];
  v31 = 0;
  v32 = boxset1->m_box_tree.m_bvhQuantization.m_floats[1];
  v33 = 0;
  v34 = boxset1->m_box_tree.m_bvhQuantization.m_floats[2];
  v35 = boxset1->m_box_tree.m_global_bound.m_min.m_floats[0];
  v29.m128_f32[0] = (float)((float)v27[v28].m_quantizedAabbMin[0] / v30) + v35;
  v36 = boxset1->m_box_tree.m_global_bound.m_min.m_floats[1];
  v31.m128_f32[0] = (float)((float)v27[v28].m_quantizedAabbMin[1] / v32) + v36;
  v37 = _mm_unpacklo_ps(v29, v31);
  v31.m128_i32[0] = LODWORD(boxset1->m_box_tree.m_global_bound.m_min.m_floats[2]);
  v33.m128_f32[0] = (float)((float)v27[v28].m_quantizedAabbMin[2] / v34) + v31.m128_f32[0];
  box.m_min = (btVector3)_mm_shuffle_ps(v37, _mm_shuffle_ps((__m128)0LL, v33, 1), 36);
  v38 = 0;
  v39 = 0;
  v39.m128_f32[0] = (float)v27[v28].m_quantizedAabbMax[1] / v32;
  v40 = 0;
  v38.m128_f32[0] = (float)((float)v27[v28].m_quantizedAabbMax[0] / v30) + v35;
  v39.m128_f32[0] = v39.m128_f32[0] + v36;
  v40.m128_f32[0] = (float)((float)v27[v28].m_quantizedAabbMax[2] / v34) + v31.m128_f32[0];
  box.m_max = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v38, v39), _mm_shuffle_ps((__m128)0LL, v40, 1), 36);
  if ( btAABB::overlapping_trans_cache(&v77, &box, trans_cache_1to0, complete_primitive_tests) )
  {
    v41 = collision_pairs;
    v42 = trans_cache_1to0;
    m_escapeIndexOrDataIndex = boxset0->m_box_tree.m_node_array.m_data[v13].m_escapeIndexOrDataIndex;
    v44 = boxset1->m_box_tree.m_node_array.m_data[v28].m_escapeIndexOrDataIndex;
    if ( m_escapeIndexOrDataIndex < 0 )
    {
      v49 = node0 + 1;
      if ( v44 < 0 )
      {
        v70 = (BT_BOX_BOX_TRANSFORM_CACHE *)v42;
        v55 = node1 + 1;
        v74 = node1 + 1;
        _find_quantized_collision_pairs_recursive(boxset0, boxset1, collision_pairs, v42, v49, node1 + 1, 0);
        v56 = boxset1->m_box_tree.m_node_array.m_data[v28 + 1].m_escapeIndexOrDataIndex;
        v57 = node1 + 2;
        v75 = v57;
        v58 = v55 - v56;
        if ( v56 >= 0 )
          v58 = v57;
        _find_quantized_collision_pairs_recursive(boxset0, boxset1, collision_pairs, v70, v49, v58, 0);
        v59 = v49;
        v60 = boxset0->m_box_tree.m_node_array.m_data[v59].m_escapeIndexOrDataIndex;
        v61 = node0 + 2;
        v73 = node0 + 2;
        v62 = v49 - v60;
        if ( v60 >= 0 )
          v62 = v61;
        _find_quantized_collision_pairs_recursive(boxset0, boxset1, collision_pairs, v70, v62, v74, 0);
        v63 = boxset0->m_box_tree.m_node_array.m_data[v59].m_escapeIndexOrDataIndex;
        v64 = v49 - v63;
        if ( v63 >= 0 )
          v64 = v73;
        v65 = boxset1->m_box_tree.m_node_array.m_data[v28 + 1].m_escapeIndexOrDataIndex;
        v66 = v74 - v65;
        if ( v65 >= 0 )
          v66 = v75;
        _find_quantized_collision_pairs_recursive(boxset0, boxset1, collision_pairs, v70, v64, v66, 0);
      }
      else
      {
        v50 = v42;
        _find_quantized_collision_pairs_recursive(boxset0, boxset1, collision_pairs, v42, v49, node1, 0);
        v51 = boxset0->m_box_tree.m_node_array.m_data[v49].m_escapeIndexOrDataIndex;
        v52 = v49 - v51;
        if ( v51 >= 0 )
          v52 = node0 + 2;
        _find_quantized_collision_pairs_recursive(boxset0, boxset1, collision_pairs, v50, v52, node1, 0);
      }
    }
    else
    {
      if ( v44 >= 0 )
      {
        m_size = collision_pairs->m_size;
        if ( m_size != collision_pairs->m_capacity )
          goto LABEL_41;
        v46 = 1;
        if ( m_size )
          v46 = 2 * m_size;
        if ( m_size >= v46 )
          goto LABEL_41;
        if ( v46 )
        {
          ++gNumAlignedAllocs;
          v47 = (GIM_PAIR *)sAlignedAllocFunc(8LL * v46, 16);
          v48 = collision_pairs;
          m_size = collision_pairs->m_size;
        }
        else
        {
          v47 = 0;
          v48 = collision_pairs;
        }
        v67 = v48->m_data;
        if ( m_size <= 0 )
        {
          if ( !v67 )
          {
LABEL_40:
            collision_pairs->m_ownsMemory = 1;
            collision_pairs->m_data = v47;
            collision_pairs->m_capacity = v46;
            v41 = collision_pairs;
LABEL_41:
            v69 = v41->m_data;
            v69[m_size].m_index1 = m_escapeIndexOrDataIndex;
            v69[m_size].m_index2 = v44;
            v41->m_size = m_size + 1;
            return;
          }
        }
        else
        {
          if ( m_size == 1 )
          {
            v68 = 0;
LABEL_36:
            v47[v68].m_index1 = v67[v68].m_index1;
            v47[v68].m_index2 = v67[v68].m_index2;
            goto LABEL_37;
          }
          v68 = 0;
          do
          {
            v47[v68].m_index1 = v67[v68].m_index1;
            v47[v68].m_index2 = v67[v68].m_index2;
            v47[v68 + 1].m_index1 = v67[v68 + 1].m_index1;
            v47[v68 + 1].m_index2 = v67[v68 + 1].m_index2;
            v68 += 2;
          }
          while ( m_size - (unsigned __int64)(m_size & 1) != v68 );
          if ( (m_size & 1) != 0 )
            goto LABEL_36;
        }
LABEL_37:
        if ( collision_pairs->m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v67);
          m_size = collision_pairs->m_size;
        }
        collision_pairs->m_data = 0;
        goto LABEL_40;
      }
      _find_quantized_collision_pairs_recursive(
        boxset0,
        boxset1,
        collision_pairs,
        trans_cache_1to0,
        node0,
        node1 + 1,
        0);
      v53 = boxset1->m_box_tree.m_node_array.m_data[v28 + 1].m_escapeIndexOrDataIndex;
      v54 = node1 + 1 - v53;
      if ( v53 >= 0 )
        v54 = node1 + 2;
      _find_quantized_collision_pairs_recursive(boxset0, boxset1, collision_pairs, trans_cache_1to0, node0, v54, 0);
    }
  }
}


