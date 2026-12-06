// Address: 0x1d91fe0 | Name: _ZN14btContactArray14merge_contactsERKS_b
void __fastcall btContactArray::merge_contacts(
        btContactArray *this,
        const btContactArray *contacts,
        bool normal_contact_average)
{
  const btContactArray *v3; // r9
  GIM_CONTACT *m_data; // rdi
  __int64 m_size; // rbp
  CONTACT_KEY_TOKEN *v7; // rax
  CONTACT_KEY_TOKEN *v8; // r13
  CONTACT_KEY_TOKEN *v9; // r8
  int v10; // edi
  int v11; // ecx
  __int64 v12; // r15
  CONTACT_KEY_TOKEN *v13; // rsi
  GIM_CONTACT *v14; // rax
  float v15; // xmm7_4
  float v16; // xmm6_4
  float v17; // xmm5_4
  int v18; // r14d
  CONTACT_KEY_TOKEN *v19; // rbx
  __int64 v20; // rcx
  unsigned int m_key; // r15d
  int v22; // edi
  const btContactArray *v23; // rbx
  GIM_CONTACT *v24; // r8
  int v25; // r14d
  __int64 v26; // rbp
  unsigned int v27; // edx
  GIM_CONTACT *v28; // rax
  __int64 m_value; // rcx
  GIM_CONTACT *v30; // rsi
  float m_depth; // xmm1_4
  btVector3 m_point; // xmm0
  btVector3 m_normal; // xmm1
  __m128 v34; // xmm0
  float v35; // xmm1_4
  __int64 v36; // rdx
  float *v37; // rcx
  __int64 v38; // rdx
  __m128 v39; // xmm2
  float v40; // xmm2_4
  __m128 v41; // xmm3
  __m128 v42; // xmm2
  btAlignedObjectArray<CONTACT_KEY_TOKEN> v44; // [rsp+10h] [rbp-E8h] BYREF
  float v45; // [rsp+30h] [rbp-C8h]
  float v46; // [rsp+34h] [rbp-C4h]
  float v47; // [rsp+38h] [rbp-C0h]
  _BOOL4 v48; // [rsp+3Ch] [rbp-BCh]
  CONTACT_KEY_TOKEN_COMP CompareFunc[16]; // [rsp+40h] [rbp-B8h] BYREF
  char v50; // [rsp+58h] [rbp-A0h] BYREF

  v48 = normal_contact_average;
  v3 = contacts;
  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
      v3 = contacts;
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
  m_size = v3->m_size;
  if ( !v3->m_size )
    return;
  if ( (_DWORD)m_size == 1 )
  {
    btAlignedObjectArray<GIM_CONTACT>::push_back(this, v3->m_data);
    return;
  }
  v44.m_ownsMemory = 1;
  v44.m_data = 0;
  *(_QWORD *)&v44.m_size = 0;
  if ( (int)m_size <= 0 )
  {
    v9 = 0;
    goto LABEL_40;
  }
  ++gNumAlignedAllocs;
  v7 = (CONTACT_KEY_TOKEN *)sAlignedAllocFunc(8 * m_size, 16);
  v3 = contacts;
  v8 = v7;
  v44.m_ownsMemory = 1;
  v44.m_data = v7;
  v44.m_capacity = m_size;
  v10 = contacts->m_size;
  if ( v10 <= 0 )
  {
    v9 = v7;
    goto LABEL_40;
  }
  v11 = v44.m_size;
  v12 = 0;
  v9 = v7;
  v13 = v7;
  do
  {
    v14 = v3->m_data;
    v15 = v14[v12].m_point.m_floats[0];
    v16 = v14[v12].m_point.m_floats[1];
    v17 = v14[v12].m_point.m_floats[2];
    if ( v11 != (_DWORD)m_size )
    {
      v19 = v8;
      v18 = m_size;
      goto LABEL_35;
    }
    v18 = 2 * m_size;
    if ( !(_DWORD)m_size )
      v18 = 1;
    if ( (int)m_size < v18 )
    {
      v47 = v14[v12].m_point.m_floats[2];
      v46 = v16;
      v45 = v15;
      if ( v18 )
      {
        ++gNumAlignedAllocs;
        v19 = (CONTACT_KEY_TOKEN *)sAlignedAllocFunc(8LL * v18, 16);
        LODWORD(m_size) = v44.m_size;
        v8 = v44.m_data;
        v13 = v44.m_data;
        v3 = contacts;
        v17 = v47;
        v16 = v46;
        v15 = v45;
        if ( v44.m_size > 0 )
        {
LABEL_19:
          if ( (_DWORD)m_size == 1 )
          {
            v20 = 0;
          }
          else
          {
            v20 = 0;
            do
            {
              v19[v20].m_key = v13[v20].m_key;
              v19[v20].m_value = v13[v20].m_value;
              v19[v20 + 1].m_key = v13[v20 + 1].m_key;
              v19[v20 + 1].m_value = v13[v20 + 1].m_value;
              v20 += 2;
            }
            while ( (int)m_size - (unsigned __int64)(m_size & 1) != v20 );
            if ( (m_size & 1) == 0 )
              goto LABEL_30;
          }
          v19[v20].m_key = v13[v20].m_key;
          v19[v20].m_value = v13[v20].m_value;
LABEL_30:
          if ( v44.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v8);
            LODWORD(m_size) = v44.m_size;
            v3 = contacts;
            v17 = v47;
            v16 = v46;
            v15 = v45;
          }
          v44.m_data = 0;
          goto LABEL_33;
        }
      }
      else
      {
        v19 = 0;
        if ( (int)m_size > 0 )
          goto LABEL_19;
      }
      if ( !v13 )
      {
LABEL_33:
        v44.m_ownsMemory = 1;
        v44.m_data = v19;
        v44.m_capacity = v18;
        v10 = v3->m_size;
        v9 = v19;
        v13 = v19;
        goto LABEL_34;
      }
      goto LABEL_30;
    }
    v19 = v8;
    v18 = m_size;
LABEL_34:
    v11 = m_size;
LABEL_35:
    v13[v11].m_key = (int)(float)((float)(v15 * 1000.0) + 1.0)
                   + 16 * (int)(float)(v16 * 1333.0)
                   + ((int)(float)((float)(v17 * 2133.0) + 3.0) << 8);
    v13[v11++].m_value = v12;
    v44.m_size = v11;
    ++v12;
    v8 = v19;
    LODWORD(m_size) = v18;
  }
  while ( v12 < v10 );
  if ( v11 >= 2 )
  {
    btAlignedObjectArray<CONTACT_KEY_TOKEN>::quickSortInternal<CONTACT_KEY_TOKEN_COMP>(&v44, CompareFunc, 0, v11 - 1);
    v9 = v44.m_data;
    v3 = contacts;
  }
LABEL_40:
  m_key = v9->m_key;
  btAlignedObjectArray<GIM_CONTACT>::push_back(this, &v3->m_data[v9->m_value]);
  v22 = v44.m_size;
  v23 = contacts;
  if ( v44.m_size >= 2 )
  {
    v24 = this->m_data;
    v25 = 0;
    v26 = 1;
    while ( 1 )
    {
      v27 = m_key;
      m_key = v44.m_data[v26].m_key;
      v28 = v23->m_data;
      m_value = v44.m_data[v26].m_value;
      v30 = &v28[m_value];
      if ( v27 == m_key )
      {
        m_depth = v28[m_value].m_depth;
        if ( (float)(v24->m_depth + -0.0000099999997) <= m_depth )
        {
          if ( v48 && v25 <= 7 && fabs(v24->m_depth - m_depth) < 0.0000099999997 )
            *(btVector3 *)&CompareFunc[16 * v25++].gap0 = v28[m_value].m_normal;
        }
        else
        {
          m_point = v30->m_point;
          m_normal = v30->m_normal;
          *(_OWORD *)&v24->m_depth = *(_OWORD *)&v30->m_depth;
          v24->m_normal = m_normal;
          v24->m_point = m_point;
          v25 = 0;
        }
        goto LABEL_60;
      }
      if ( v25 > 0 && v48 )
        break;
LABEL_59:
      btAlignedObjectArray<GIM_CONTACT>::push_back(this, v30);
      v24 = &this->m_data[this->m_size - 1];
      v22 = v44.m_size;
      v23 = contacts;
LABEL_60:
      if ( ++v26 >= v22 )
        goto LABEL_61;
    }
    v34 = (__m128)*(unsigned __int64 *)v24->m_normal.m_floats;
    v35 = v24->m_normal.m_floats[2];
    if ( v25 == 1 )
    {
      v36 = 0;
      goto LABEL_56;
    }
    v37 = (float *)&v50;
    v36 = 0;
    do
    {
      v34 = _mm_add_ps(_mm_add_ps(v34, *(__m128 *)(v37 - 6)), *(__m128 *)(v37 - 2));
      v35 = (float)(v35 + *(v37 - 4)) + *v37;
      v36 += 2;
      v37 += 8;
    }
    while ( (unsigned int)v25 - (unsigned __int64)(v25 & 1) != v36 );
    if ( (v25 & 1) != 0 )
    {
LABEL_56:
      v38 = 16 * v36;
      v35 = v35 + *(float *)&CompareFunc[v38 + 8].gap0;
      v34 = _mm_add_ps(v34, *(__m128 *)&CompareFunc[v38].gap0);
    }
    v39 = _mm_mul_ps(v34, v34);
    v40 = (float)(v35 * v35) + (float)(_mm_shuffle_ps(v39, v39, 229).m128_f32[0] + v39.m128_f32[0]);
    v25 = 0;
    if ( v40 >= 0.0000099999997 )
    {
      v41 = (__m128)0x3F800000u;
      v41.m128_f32[0] = 1.0 / fsqrt(v40);
      v42 = 0;
      v42.m128_f32[0] = v35 * v41.m128_f32[0];
      v24->m_normal = (btVector3)_mm_movelh_ps(_mm_mul_ps(v34, _mm_shuffle_ps(v41, v41, 224)), v42);
    }
    goto LABEL_59;
  }
LABEL_61:
  if ( v44.m_data )
  {
    if ( v44.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v44.m_data);
    }
  }
}


// Address: 0x1d926b0 | Name: _ZN14btContactArray21merge_contacts_uniqueERKS_
void __fastcall btContactArray::merge_contacts_unique(btContactArray *this, const btContactArray *contacts)
{
  GIM_CONTACT *m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
  if ( contacts->m_size == 1 )
    btAlignedObjectArray<GIM_CONTACT>::push_back(this, contacts->m_data);
}


