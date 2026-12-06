// Address: 0x1ebfc60 | Name: _ZN12rcVectorBaseIiL11rcAllocHint1EE6assignEPKiS3_
void __fastcall rcVectorBase<int,(rcAllocHint)1>::assign(
        rcVectorBase<int,RC_ALLOC_TEMP> *this,
        const int *begin,
        const int *end)
{
  int *v6; // rbx
  int *m_data; // rdi
  rcSizeType v8; // r9
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int64 v20; // rax
  __int64 v21; // rsi
  __int128 v22; // xmm1
  signed __int64 v23; // r14
  rcSizeType v24; // r13
  int *v25; // rbx
  int *v26; // rdi
  rcSizeType v27; // r9
  __int64 v28; // r9
  unsigned __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // rdx
  __int64 v34; // rax
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int64 v39; // rax
  __int64 v40; // rsi
  __int128 v41; // xmm1
  unsigned __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rsi
  __int64 v47; // rdi
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  __int64 v52; // rsi
  __int64 v53; // rdx
  __int128 v54; // xmm1

  if ( this->m_size > 0 )
  {
    this->m_size = 0;
    goto LABEL_25;
  }
  if ( this->m_size < 0 )
  {
    v6 = (int *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
    m_data = this->m_data;
    v8 = 4 * this->m_size;
    if ( v8 <= 0 )
      goto LABEL_24;
    v9 = v8 >> 2;
    v10 = 1;
    if ( v9 > 0 )
      v10 = v9;
    if ( v10 < 8 )
    {
      v11 = 0;
      goto LABEL_23;
    }
    v12 = 1;
    if ( v9 > 0 )
      v12 = v9;
    if ( v6 < &m_data[v12] && &v6[v12] > m_data )
    {
      v11 = 0;
      goto LABEL_23;
    }
    v11 = v10 & 0x7FFFFFFFFFFFFFF8LL;
    v13 = ((unsigned __int8)(((v10 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v10 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v15 = v13 - ((((v10 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v14 = 0;
      do
      {
        v16 = *(_OWORD *)&m_data[v14 + 4];
        *(_OWORD *)&v6[v14] = *(_OWORD *)&m_data[v14];
        *(_OWORD *)&v6[v14 + 4] = v16;
        v17 = *(_OWORD *)&m_data[v14 + 12];
        *(_OWORD *)&v6[v14 + 8] = *(_OWORD *)&m_data[v14 + 8];
        *(_OWORD *)&v6[v14 + 12] = v17;
        v18 = *(_OWORD *)&m_data[v14 + 20];
        *(_OWORD *)&v6[v14 + 16] = *(_OWORD *)&m_data[v14 + 16];
        *(_OWORD *)&v6[v14 + 20] = v18;
        v19 = *(_OWORD *)&m_data[v14 + 28];
        *(_OWORD *)&v6[v14 + 24] = *(_OWORD *)&m_data[v14 + 24];
        *(_OWORD *)&v6[v14 + 28] = v19;
        v14 += 32;
        v15 += 4;
      }
      while ( v15 );
      if ( (((unsigned __int8)(((v10 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_22:
        if ( v10 != v11 )
        {
          do
          {
LABEL_23:
            v6[v11] = m_data[v11];
            ++v11;
          }
          while ( v11 < v9 );
        }
LABEL_24:
        rcFree(m_data);
        this->m_data = v6;
        *(_OWORD *)&this->m_size = 0;
        goto LABEL_25;
      }
    }
    else
    {
      v14 = 0;
      if ( (((unsigned __int8)(((v10 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_22;
    }
    v20 = 4 * v14 + 16;
    v21 = -v13;
    do
    {
      v22 = *(_OWORD *)((char *)m_data + v20);
      *(_OWORD *)((char *)v6 + v20 - 16) = *(_OWORD *)((char *)m_data + v20 - 16);
      *(_OWORD *)((char *)v6 + v20) = v22;
      v20 += 32;
      ++v21;
    }
    while ( v21 );
    goto LABEL_22;
  }
LABEL_25:
  v23 = (char *)end - (char *)begin;
  v24 = v23 >> 2;
  if ( this->m_cap >= v23 >> 2 )
  {
    v25 = this->m_data;
    goto LABEL_48;
  }
  v25 = (int *)rcAlloc(v23, rcAllocHint::RC_ALLOC_TEMP);
  v26 = this->m_data;
  v27 = 4 * this->m_size;
  if ( v27 <= 0 )
    goto LABEL_47;
  v28 = v27 >> 2;
  v29 = 1;
  if ( v28 > 0 )
    v29 = v28;
  if ( v29 < 8 )
  {
    v30 = 0;
    goto LABEL_46;
  }
  v31 = 1;
  if ( v28 > 0 )
    v31 = v28;
  if ( v25 < &v26[v31] && &v25[v31] > v26 )
  {
    v30 = 0;
    goto LABEL_46;
  }
  v30 = v29 & 0x7FFFFFFFFFFFFFF8LL;
  v32 = ((unsigned __int8)(((v29 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
  if ( (v29 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
  {
    v33 = 0;
    if ( (((unsigned __int8)(((v29 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  v34 = v32 - ((((v29 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v33 = 0;
  do
  {
    v35 = *(_OWORD *)&v26[v33 + 4];
    *(_OWORD *)&v25[v33] = *(_OWORD *)&v26[v33];
    *(_OWORD *)&v25[v33 + 4] = v35;
    v36 = *(_OWORD *)&v26[v33 + 12];
    *(_OWORD *)&v25[v33 + 8] = *(_OWORD *)&v26[v33 + 8];
    *(_OWORD *)&v25[v33 + 12] = v36;
    v37 = *(_OWORD *)&v26[v33 + 20];
    *(_OWORD *)&v25[v33 + 16] = *(_OWORD *)&v26[v33 + 16];
    *(_OWORD *)&v25[v33 + 20] = v37;
    v38 = *(_OWORD *)&v26[v33 + 28];
    *(_OWORD *)&v25[v33 + 24] = *(_OWORD *)&v26[v33 + 24];
    *(_OWORD *)&v25[v33 + 28] = v38;
    v33 += 32;
    v34 += 4;
  }
  while ( v34 );
  if ( (((unsigned __int8)(((v29 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_43:
    v39 = 4 * v33 + 16;
    v40 = -v32;
    do
    {
      v41 = *(_OWORD *)((char *)v26 + v39);
      *(_OWORD *)((char *)v25 + v39 - 16) = *(_OWORD *)((char *)v26 + v39 - 16);
      *(_OWORD *)((char *)v25 + v39) = v41;
      v39 += 32;
      ++v40;
    }
    while ( v40 );
  }
LABEL_45:
  if ( v29 != v30 )
  {
    do
    {
LABEL_46:
      v25[v30] = v26[v30];
      ++v30;
    }
    while ( v30 < v28 );
  }
LABEL_47:
  rcFree(v26);
  this->m_data = v25;
  this->m_cap = v24;
LABEL_48:
  this->m_size = v24;
  if ( v23 <= 0 )
    return;
  v42 = 1;
  if ( v24 > 0 )
    v42 = v23 >> 2;
  if ( v42 < 8 )
  {
    v43 = 0;
    goto LABEL_67;
  }
  v44 = 1;
  if ( v24 > 0 )
    v44 = v23 >> 2;
  if ( v25 >= &begin[v44] || &v25[v44] <= begin )
  {
    v43 = v42 & 0x7FFFFFFFFFFFFFF8LL;
    v45 = ((unsigned __int8)(((v42 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v42 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v47 = v45 - ((((v42 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v46 = 0;
      do
      {
        v48 = *(_OWORD *)&begin[v46 + 4];
        *(_OWORD *)&v25[v46] = *(_OWORD *)&begin[v46];
        *(_OWORD *)&v25[v46 + 4] = v48;
        v49 = *(_OWORD *)&begin[v46 + 12];
        *(_OWORD *)&v25[v46 + 8] = *(_OWORD *)&begin[v46 + 8];
        *(_OWORD *)&v25[v46 + 12] = v49;
        v50 = *(_OWORD *)&begin[v46 + 20];
        *(_OWORD *)&v25[v46 + 16] = *(_OWORD *)&begin[v46 + 16];
        *(_OWORD *)&v25[v46 + 20] = v50;
        v51 = *(_OWORD *)&begin[v46 + 28];
        *(_OWORD *)&v25[v46 + 24] = *(_OWORD *)&begin[v46 + 24];
        *(_OWORD *)&v25[v46 + 28] = v51;
        v46 += 32;
        v47 += 4;
      }
      while ( v47 );
      if ( (((unsigned __int8)(((v42 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_66:
        if ( v42 == v43 )
          return;
        goto LABEL_67;
      }
    }
    else
    {
      v46 = 0;
      if ( (((unsigned __int8)(((v42 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_66;
    }
    v52 = 4 * v46 + 16;
    v53 = -v45;
    do
    {
      v54 = *(_OWORD *)((char *)begin + v52);
      *(_OWORD *)((char *)v25 + v52 - 16) = *(_OWORD *)((char *)begin + v52 - 16);
      *(_OWORD *)((char *)v25 + v52) = v54;
      v52 += 32;
      ++v53;
    }
    while ( v53 );
    goto LABEL_66;
  }
  v43 = 0;
  do
  {
LABEL_67:
    v25[v43] = begin[v43];
    ++v43;
  }
  while ( v43 < v24 );
}


// Address: 0x1ed1240 | Name: _ZN3RBX29NavigationHeightConfigurationC2Ev
void __fastcall RBX::NavigationHeightConfiguration::NavigationHeightConfiguration(
        RBX::NavigationHeightConfiguration *this)
{
  *(_OWORD *)&this->data.m_impl.m_size = 0;
  this->data.m_impl.m_data = 0;
}


// Address: 0x1ed14a0 | Name: _ZNK3RBX29NavigationHeightConfiguration9hasHeightEj
bool __fastcall RBX::NavigationHeightConfiguration::hasHeight(
        const RBX::NavigationHeightConfiguration *this,
        unsigned int height)
{
  int *m_data; // rcx
  int *v3; // rax
  rcSizeType v4; // rdx

  m_data = this->data.m_impl.m_data;
  v3 = &m_data[this->data.m_impl.m_size];
  if ( this->data.m_impl.m_size )
  {
    v4 = 4 * this->data.m_impl.m_size;
    while ( *m_data != height )
    {
      ++m_data;
      v4 -= 4LL;
      if ( !v4 )
      {
        m_data = v3;
        return m_data != v3;
      }
    }
  }
  return m_data != v3;
}


