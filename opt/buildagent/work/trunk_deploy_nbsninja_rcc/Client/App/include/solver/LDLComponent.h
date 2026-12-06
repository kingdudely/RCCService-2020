// Address: 0x1684470 | Name: _ZN3RBX6Solver17LDLComponentCache6MapKeyC2ERKS2_
void __fastcall RBX::Solver::LDLComponentCache::MapKey::MapKey(
        RBX::Solver::LDLComponentCache::MapKey *this,
        const RBX::Solver::LDLComponentCache::MapKey *other)
{
  unsigned __int64 *mData; // rdi
  unsigned __int64 *v5; // rsi
  size_t mSize; // rdx
  size_t v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rbx
  unsigned __int64 *v10; // rdi
  unsigned __int64 *v11; // rsi
  size_t v12; // rdx
  size_t v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rbx
  size_t v16; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // rbx
  size_t v19; // rax
  unsigned __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rbx
  size_t v30; // rcx
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int64 v35; // rcx
  __int64 v36; // r8
  __int128 v37; // xmm1
  size_t v38; // rcx
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int64 v43; // rcx
  __int64 v44; // r8
  __int128 v45; // xmm1
  size_t v46; // rcx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rcx
  __int64 v52; // r8
  __int128 v53; // xmm1
  size_t v54; // rcx
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int64 v59; // rcx
  __int64 v60; // r8
  __int128 v61; // xmm1

  this->hash = other->hash;
  this->constraintUIDs.RBX::ArrayBase<unsigned long> = 0;
  this->constraintUIDs.mCapacity = 0;
  this->constraintUIDs.mNoInit = other->constraintUIDs.mNoInit;
  this->constraintUIDs.mAlignment = other->constraintUIDs.mAlignment;
  RBX::ArrayDynamic<unsigned long>::reserve(&this->constraintUIDs, other->constraintUIDs.mSize);
  mData = this->constraintUIDs.mData;
  v5 = other->constraintUIDs.mData;
  mSize = other->constraintUIDs.mSize;
  if ( this->constraintUIDs.mNoInit )
  {
    if ( mSize <= 0x10 )
    {
      if ( !mSize )
        goto LABEL_16;
      if ( mSize <= 3 || mData < &v5[mSize] && &mData[mSize] > v5 )
      {
        v7 = 0;
LABEL_8:
        v8 = mSize + ~v7;
        if ( (mSize & 3) != 0 )
        {
          v9 = -(__int64)(mSize & 3);
          do
          {
            mData[v7] = v5[v7];
            ++v7;
            ++v9;
          }
          while ( v9 );
        }
        if ( v8 >= 3 )
        {
          do
          {
            mData[v7] = v5[v7];
            mData[v7 + 1] = v5[v7 + 1];
            mData[v7 + 2] = v5[v7 + 2];
            mData[v7 + 3] = v5[v7 + 3];
            v7 += 4LL;
          }
          while ( mSize != v7 );
        }
        goto LABEL_16;
      }
      v7 = other->constraintUIDs.mSize & 0x1C;
      v22 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v30 = v22 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v31 = *(_OWORD *)&v5[v23 + 2];
          *(_OWORD *)&mData[v23] = *(_OWORD *)&v5[v23];
          *(_OWORD *)&mData[v23 + 2] = v31;
          v32 = *(_OWORD *)&v5[v23 + 6];
          *(_OWORD *)&mData[v23 + 4] = *(_OWORD *)&v5[v23 + 4];
          *(_OWORD *)&mData[v23 + 6] = v32;
          v33 = *(_OWORD *)&v5[v23 + 10];
          *(_OWORD *)&mData[v23 + 8] = *(_OWORD *)&v5[v23 + 8];
          *(_OWORD *)&mData[v23 + 10] = v33;
          v34 = *(_OWORD *)&v5[v23 + 14];
          *(_OWORD *)&mData[v23 + 12] = *(_OWORD *)&v5[v23 + 12];
          *(_OWORD *)&mData[v23 + 14] = v34;
          v23 += 16;
          v30 += 4LL;
        }
        while ( v30 );
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_71:
          if ( mSize == v7 )
            goto LABEL_16;
          goto LABEL_8;
        }
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_71;
      }
      v35 = 8 * v23 + 16;
      v36 = -v22;
      do
      {
        v37 = *(_OWORD *)((char *)v5 + v35);
        *(_OWORD *)((char *)mData + v35 - 16) = *(_OWORD *)((char *)v5 + v35 - 16);
        *(_OWORD *)((char *)mData + v35) = v37;
        v35 += 32;
        ++v36;
      }
      while ( v36 );
      goto LABEL_71;
    }
LABEL_15:
    memcpy(mData, v5, 8 * mSize);
    goto LABEL_16;
  }
  if ( mSize > 0x10 )
    goto LABEL_15;
  if ( !mSize )
    goto LABEL_16;
  if ( mSize > 3 && (mData >= &v5[mSize] || &mData[mSize] <= v5) )
  {
    v16 = other->constraintUIDs.mSize & 0x1C;
    v26 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v26 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v27 = 0;
      do
      {
        v47 = *(_OWORD *)&v5[v27 + 2];
        *(_OWORD *)&mData[v27] = *(_OWORD *)&v5[v27];
        *(_OWORD *)&mData[v27 + 2] = v47;
        v48 = *(_OWORD *)&v5[v27 + 6];
        *(_OWORD *)&mData[v27 + 4] = *(_OWORD *)&v5[v27 + 4];
        *(_OWORD *)&mData[v27 + 6] = v48;
        v49 = *(_OWORD *)&v5[v27 + 10];
        *(_OWORD *)&mData[v27 + 8] = *(_OWORD *)&v5[v27 + 8];
        *(_OWORD *)&mData[v27 + 10] = v49;
        v50 = *(_OWORD *)&v5[v27 + 14];
        *(_OWORD *)&mData[v27 + 12] = *(_OWORD *)&v5[v27 + 12];
        *(_OWORD *)&mData[v27 + 14] = v50;
        v27 += 16;
        v46 += 4LL;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_85:
        if ( mSize == v16 )
          goto LABEL_16;
        goto LABEL_37;
      }
    }
    else
    {
      v27 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_85;
    }
    v51 = 8 * v27 + 16;
    v52 = -v26;
    do
    {
      v53 = *(_OWORD *)((char *)v5 + v51);
      *(_OWORD *)((char *)mData + v51 - 16) = *(_OWORD *)((char *)v5 + v51 - 16);
      *(_OWORD *)((char *)mData + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_85;
  }
  v16 = 0;
LABEL_37:
  v17 = mSize + ~v16;
  if ( (mSize & 3) != 0 )
  {
    v18 = -(__int64)(mSize & 3);
    do
    {
      mData[v16] = v5[v16];
      ++v16;
      ++v18;
    }
    while ( v18 );
  }
  if ( v17 >= 3 )
  {
    do
    {
      mData[v16] = v5[v16];
      mData[v16 + 1] = v5[v16 + 1];
      mData[v16 + 2] = v5[v16 + 2];
      mData[v16 + 3] = v5[v16 + 3];
      v16 += 4LL;
    }
    while ( mSize != v16 );
  }
LABEL_16:
  this->constraintUIDs.mSize = other->constraintUIDs.mSize;
  this->bodyUIDs.RBX::ArrayBase<unsigned long> = 0;
  this->bodyUIDs.mCapacity = 0;
  this->bodyUIDs.mNoInit = other->bodyUIDs.mNoInit;
  this->bodyUIDs.mAlignment = other->bodyUIDs.mAlignment;
  RBX::ArrayDynamic<unsigned long>::reserve(&this->bodyUIDs, other->bodyUIDs.mSize);
  v10 = this->bodyUIDs.mData;
  v11 = other->bodyUIDs.mData;
  v12 = other->bodyUIDs.mSize;
  if ( this->bodyUIDs.mNoInit )
  {
    if ( v12 <= 0x10 )
    {
      if ( !v12 )
        goto LABEL_31;
      if ( v12 <= 3 || v10 < &v11[v12] && &v10[v12] > v11 )
      {
        v13 = 0;
LABEL_23:
        v14 = v12 + ~v13;
        if ( (v12 & 3) != 0 )
        {
          v15 = -(__int64)(v12 & 3);
          do
          {
            v10[v13] = v11[v13];
            ++v13;
            ++v15;
          }
          while ( v15 );
        }
        if ( v14 >= 3 )
        {
          do
          {
            v10[v13] = v11[v13];
            v10[v13 + 1] = v11[v13 + 1];
            v10[v13 + 2] = v11[v13 + 2];
            v10[v13 + 3] = v11[v13 + 3];
            v13 += 4LL;
          }
          while ( v12 != v13 );
        }
        goto LABEL_31;
      }
      v13 = other->bodyUIDs.mSize & 0x1C;
      v24 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v38 = v24 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v25 = 0;
        do
        {
          v39 = *(_OWORD *)&v11[v25 + 2];
          *(_OWORD *)&v10[v25] = *(_OWORD *)&v11[v25];
          *(_OWORD *)&v10[v25 + 2] = v39;
          v40 = *(_OWORD *)&v11[v25 + 6];
          *(_OWORD *)&v10[v25 + 4] = *(_OWORD *)&v11[v25 + 4];
          *(_OWORD *)&v10[v25 + 6] = v40;
          v41 = *(_OWORD *)&v11[v25 + 10];
          *(_OWORD *)&v10[v25 + 8] = *(_OWORD *)&v11[v25 + 8];
          *(_OWORD *)&v10[v25 + 10] = v41;
          v42 = *(_OWORD *)&v11[v25 + 14];
          *(_OWORD *)&v10[v25 + 12] = *(_OWORD *)&v11[v25 + 12];
          *(_OWORD *)&v10[v25 + 14] = v42;
          v25 += 16;
          v38 += 4LL;
        }
        while ( v38 );
        if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_78:
          if ( v12 == v13 )
            goto LABEL_31;
          goto LABEL_23;
        }
      }
      else
      {
        v25 = 0;
        if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_78;
      }
      v43 = 8 * v25 + 16;
      v44 = -v24;
      do
      {
        v45 = *(_OWORD *)((char *)v11 + v43);
        *(_OWORD *)((char *)v10 + v43 - 16) = *(_OWORD *)((char *)v11 + v43 - 16);
        *(_OWORD *)((char *)v10 + v43) = v45;
        v43 += 32;
        ++v44;
      }
      while ( v44 );
      goto LABEL_78;
    }
LABEL_30:
    memcpy(v10, v11, 8 * v12);
    goto LABEL_31;
  }
  if ( v12 > 0x10 )
    goto LABEL_30;
  if ( !v12 )
    goto LABEL_31;
  if ( v12 > 3 && (v10 >= &v11[v12] || &v10[v12] <= v11) )
  {
    v19 = other->bodyUIDs.mSize & 0x1C;
    v28 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v54 = v28 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v29 = 0;
      do
      {
        v55 = *(_OWORD *)&v11[v29 + 2];
        *(_OWORD *)&v10[v29] = *(_OWORD *)&v11[v29];
        *(_OWORD *)&v10[v29 + 2] = v55;
        v56 = *(_OWORD *)&v11[v29 + 6];
        *(_OWORD *)&v10[v29 + 4] = *(_OWORD *)&v11[v29 + 4];
        *(_OWORD *)&v10[v29 + 6] = v56;
        v57 = *(_OWORD *)&v11[v29 + 10];
        *(_OWORD *)&v10[v29 + 8] = *(_OWORD *)&v11[v29 + 8];
        *(_OWORD *)&v10[v29 + 10] = v57;
        v58 = *(_OWORD *)&v11[v29 + 14];
        *(_OWORD *)&v10[v29 + 12] = *(_OWORD *)&v11[v29 + 12];
        *(_OWORD *)&v10[v29 + 14] = v58;
        v29 += 16;
        v54 += 4LL;
      }
      while ( v54 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_92:
        if ( v12 == v19 )
          goto LABEL_31;
        goto LABEL_48;
      }
    }
    else
    {
      v29 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_92;
    }
    v59 = 8 * v29 + 16;
    v60 = -v28;
    do
    {
      v61 = *(_OWORD *)((char *)v11 + v59);
      *(_OWORD *)((char *)v10 + v59 - 16) = *(_OWORD *)((char *)v11 + v59 - 16);
      *(_OWORD *)((char *)v10 + v59) = v61;
      v59 += 32;
      ++v60;
    }
    while ( v60 );
    goto LABEL_92;
  }
  v19 = 0;
LABEL_48:
  v20 = v12 + ~v19;
  if ( (v12 & 3) != 0 )
  {
    v21 = -(__int64)(v12 & 3);
    do
    {
      v10[v19] = v11[v19];
      ++v19;
      ++v21;
    }
    while ( v21 );
  }
  if ( v20 >= 3 )
  {
    do
    {
      v10[v19] = v11[v19];
      v10[v19 + 1] = v11[v19 + 1];
      v10[v19 + 2] = v11[v19 + 2];
      v10[v19 + 3] = v11[v19 + 3];
      v19 += 4LL;
    }
    while ( v12 != v19 );
  }
LABEL_31:
  this->bodyUIDs.mSize = other->bodyUIDs.mSize;
}


