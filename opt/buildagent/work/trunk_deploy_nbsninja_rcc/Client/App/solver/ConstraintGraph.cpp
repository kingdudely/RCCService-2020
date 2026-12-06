// Address: 0x16e8510 | Name: _ZN3RBX6Solver24constructBodyAdjacenciesERNS0_10ArrayListsIjEEjjRKNS_9ArrayBaseINS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::constructBodyAdjacencies(
        RBX::Solver::ArrayLists<unsigned int> *_constraintsPerBody,
        uint32_t _constraintCount,
        uint32_t _simBodyCount,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs)
{
  const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *v4; // r14
  signed int v6; // edi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r15
  __int64 first; // rbx
  __int64 second; // r13
  size_t mSize; // rbp
  size_t v12; // rax
  __int64 v13; // rcx
  size_t v14; // rsi
  int *v15; // rcx
  size_t v16; // r14
  size_t v17; // rax
  __int64 v18; // rcx
  size_t v19; // rsi
  int *v20; // rcx
  uint64_t enterTimestamp; // [rsp+10h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-50h]
  unsigned __int64 v24; // [rsp+20h] [rbp-48h]
  RBX::ArrayDynamic<unsigned int> *p_storage; // [rsp+28h] [rbp-40h]

  v4 = _pairs;
  if ( !(_BYTE)byte_2A37218 && __cxa_guard_acquire(&byte_2A37218) )
  {
    qword_2A37210 = RBX::Profiler::getToken("Physics", "BodyAdjacencies", -1);
    __cxa_guard_release(&byte_2A37218);
    v4 = _pairs;
  }
  token = qword_2A37210;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A37210);
  v6 = _simBodyCount;
  if ( _constraintCount )
  {
    p_storage = &_constraintsPerBody->storage;
    v7 = _constraintCount;
    v8 = 0;
    v24 = _constraintCount;
    do
    {
      first = (unsigned int)v4->mData[v8].first;
      second = (unsigned int)v4->mData[v8].second;
      if ( (int)first < v6 )
      {
        mSize = _constraintsPerBody->storage.mSize;
        v12 = mSize;
        if ( _constraintsPerBody->storage.mCapacity == mSize )
        {
          v13 = 2 * mSize;
          if ( !mSize )
            v13 = 2;
          do
          {
            v14 = v13;
            v13 *= 2;
          }
          while ( v14 < mSize + 1 );
          RBX::ArrayDynamic<unsigned int>::reserve(p_storage, v14);
          v12 = _constraintsPerBody->storage.mSize;
          v6 = _simBodyCount;
          v7 = v24;
        }
        _constraintsPerBody->storage.mData[v12] = v8;
        _constraintsPerBody->storage.mSize = v12 + 1;
        v15 = &_constraintsPerBody->first.mData[first];
        if ( *v15 == -1 )
        {
          *v15 = mSize;
          v15 = &_constraintsPerBody->last.mData[first];
        }
        else
        {
          _constraintsPerBody->next.mData[(int)mSize] = *v15;
        }
        *v15 = mSize;
      }
      if ( (int)second < v6 )
      {
        v16 = _constraintsPerBody->storage.mSize;
        v17 = v16;
        if ( _constraintsPerBody->storage.mCapacity == v16 )
        {
          v18 = 2;
          if ( v16 )
            v18 = 2 * v16;
          do
          {
            v19 = v18;
            v18 *= 2;
          }
          while ( v19 < v16 + 1 );
          RBX::ArrayDynamic<unsigned int>::reserve(p_storage, v19);
          v17 = _constraintsPerBody->storage.mSize;
          v6 = _simBodyCount;
          v7 = v24;
        }
        _constraintsPerBody->storage.mData[v17] = v8;
        _constraintsPerBody->storage.mSize = v17 + 1;
        v20 = &_constraintsPerBody->first.mData[second];
        if ( *v20 == -1 )
        {
          *v20 = v16;
          v20 = &_constraintsPerBody->last.mData[second];
        }
        else
        {
          _constraintsPerBody->next.mData[(int)v16] = *v20;
        }
        *v20 = v16;
        v4 = _pairs;
      }
      ++v8;
    }
    while ( v8 < v7 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16e8780 | Name: _ZN3RBX6Solver38constructConnectedConstraintGraphEdgesERNS_12ArrayDynamicINSt3__14pairIjjEEEERNS1_IjEERNS1_IiEEjjRKNS0_10ArrayListsIjEERKNS_9ArrayBaseINS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::constructConnectedConstraintGraphEdges(
        RBX::ArrayDynamic<std::pair<unsigned int,unsigned int> > *_edgeList,
        RBX::ArrayDynamic<unsigned int> *_connectedConstraints,
        RBX::ArrayDynamic<int> *_constraintsVisisted,
        uint32_t _seedConstraint,
        int _simBodyCount,
        const RBX::Solver::ArrayLists<unsigned int> *_constraintsPerBody,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs)
{
  RBX::ArrayDynamic<unsigned int> *v9; // rbx
  size_t mSize; // rbp
  size_t v11; // rcx
  RBX::ArrayDynamic<unsigned int> *v12; // r9
  __int64 v13; // rcx
  size_t v14; // rsi
  unsigned int *mData; // rax
  size_t v16; // rcx
  RBX::ArrayDynamic<int> *v17; // r8
  __int64 v18; // r10
  __int64 first; // rcx
  int v20; // eax
  __int64 v21; // r15
  __int64 v22; // rbp
  size_t v23; // rax
  __int64 v24; // rdx
  bool v25; // zf
  size_t v26; // rax
  __int64 v27; // rcx
  size_t v28; // rsi
  RBX::ArrayDynamic<unsigned int> *v29; // rbx
  size_t mCapacity; // rax
  __int64 v31; // rdx
  size_t v32; // rbx
  std::pair<unsigned int,unsigned int> *Aligned; // rax
  std::pair<unsigned int,unsigned int> *v34; // r13
  int v35; // eax
  __int64 v36; // r15
  __int64 v37; // rbp
  size_t v38; // rax
  __int64 v39; // rdx
  size_t v40; // rax
  __int64 v41; // rcx
  size_t v42; // rsi
  RBX::ArrayDynamic<unsigned int> *v43; // rbx
  size_t v44; // rax
  __int64 v45; // rdx
  size_t v46; // rbx
  std::pair<unsigned int,unsigned int> *v47; // rax
  std::pair<unsigned int,unsigned int> *v48; // r13
  int i; // eax
  __int64 v50; // r13
  __int64 v51; // r15
  size_t v52; // rax
  __int64 v53; // rcx
  size_t v54; // rax
  size_t v55; // rsi
  RBX::ArrayDynamic<unsigned int> *v56; // rbx
  size_t v57; // rax
  __int64 v58; // rdx
  size_t v59; // rbx
  std::pair<unsigned int,unsigned int> *v60; // rax
  __int64 v62; // [rsp+8h] [rbp-70h]
  __int64 second; // [rsp+20h] [rbp-58h]
  std::pair<unsigned int,unsigned int> *v66; // [rsp+20h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-48h]
  int v69; // [rsp+38h] [rbp-40h]
  size_t v70; // [rsp+40h] [rbp-38h]

  v9 = _connectedConstraints;
  if ( !(_BYTE)byte_2A37228 && __cxa_guard_acquire(&byte_2A37228) )
  {
    qword_2A37220 = RBX::Profiler::getToken("Physics", "KGraph_Build_Graph", -1);
    __cxa_guard_release(&byte_2A37228);
    v9 = _connectedConstraints;
  }
  token = qword_2A37220;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A37220);
  mSize = v9->mSize;
  v11 = mSize;
  v12 = v9;
  if ( v9->mCapacity == mSize )
  {
    v13 = 2;
    if ( mSize )
      v13 = 2 * mSize;
    do
    {
      v14 = v13;
      v13 *= 2;
    }
    while ( v14 < mSize + 1 );
    RBX::ArrayDynamic<unsigned int>::reserve(v9, v14);
    v11 = v9->mSize;
    v12 = v9;
  }
  mData = v12->mData;
  v12->mData[v11] = _seedConstraint;
  v16 = v11 + 1;
  v12->mSize = v16;
  v17 = _constraintsVisisted;
  _constraintsVisisted->mData[_seedConstraint] = mSize;
  if ( mSize < v16 )
  {
    while ( 1 )
    {
      v18 = mData[mSize];
      first = (unsigned int)_pairs->mData[v18].first;
      v62 = v18;
      v70 = mSize;
      if ( (int)first >= _simBodyCount )
        break;
      second = (unsigned int)_pairs->mData[v18].second;
      v69 = _pairs->mData[v18].first;
      v20 = _constraintsPerBody->first.mData[first];
      if ( v20 != -1 )
      {
        while ( 1 )
        {
          v21 = v20;
          v22 = _constraintsPerBody->storage.mData[v20];
          if ( v17->mData[v22] == -1 )
            break;
          if ( (unsigned int)v22 < (unsigned int)v18 )
            goto LABEL_23;
LABEL_13:
          v20 = _constraintsPerBody->next.mData[v21];
          if ( v20 == -1 )
            goto LABEL_57;
        }
        v23 = v12->mSize;
        v17->mData[v22] = v23;
        if ( v12->mCapacity == v23 )
        {
          v24 = 2 * v23;
          v25 = v23 == 0;
          v26 = v23 + 1;
          v27 = 2;
          if ( !v25 )
            v27 = v24;
          do
          {
            v28 = v27;
            v27 *= 2;
          }
          while ( v28 < v26 );
          v29 = v12;
          RBX::ArrayDynamic<unsigned int>::reserve(v12, v28);
          v23 = v29->mSize;
          v17 = _constraintsVisisted;
          v12 = v29;
          v18 = v62;
        }
        v12->mData[v23] = v22;
        v12->mSize = v23 + 1;
        if ( (unsigned int)v22 >= (unsigned int)v18 )
          goto LABEL_13;
LABEL_23:
        mCapacity = _edgeList->mCapacity;
        if ( mCapacity == _edgeList->mSize )
        {
          v31 = 2;
          if ( mCapacity )
            v31 = 2 * mCapacity;
          do
          {
            v32 = v31;
            v31 *= 2;
          }
          while ( v32 < mCapacity + 1 );
          if ( mCapacity < v32 )
          {
            if ( 8 * v32 )
            {
              Aligned = (std::pair<unsigned int,unsigned int> *)RBX::Memory::allocateAligned(
                                                                  8 * v32,
                                                                  _edgeList->mAlignment);
              v34 = Aligned;
              v17 = _constraintsVisisted;
              v12 = _connectedConstraints;
              v18 = v62;
              if ( Aligned )
              {
                memcpy(Aligned, _edgeList->mData, 8 * _edgeList->mSize);
                if ( _edgeList->mCapacity )
                  RBX::Memory::deallocateAligned(_edgeList->mData);
                _edgeList->mData = v34;
                _edgeList->mCapacity = v32;
                v17 = _constraintsVisisted;
                v12 = _connectedConstraints;
                v18 = v62;
              }
            }
          }
        }
        _edgeList->mData[_edgeList->mSize++] = (std::pair<unsigned int,unsigned int>)(v18 | (v22 << 32));
        goto LABEL_13;
      }
LABEL_57:
      if ( (int)second < _simBodyCount )
      {
        for ( i = _constraintsPerBody->first.mData[second]; i != -1; i = _constraintsPerBody->next.mData[v50] )
        {
          v50 = i;
          v51 = _constraintsPerBody->storage.mData[i];
          if ( _pairs->mData[v51].first != v69 && _pairs->mData[v51].second != v69 )
          {
            if ( v17->mData[v51] == -1 )
            {
              v52 = v12->mSize;
              v17->mData[v51] = v52;
              if ( v12->mCapacity == v52 )
              {
                v53 = 2 * v52;
                v25 = v52 == 0;
                v54 = v52 + 1;
                if ( v25 )
                  v53 = 2;
                do
                {
                  v55 = v53;
                  v53 *= 2;
                }
                while ( v55 < v54 );
                v56 = v12;
                RBX::ArrayDynamic<unsigned int>::reserve(v12, v55);
                v52 = v56->mSize;
                v17 = _constraintsVisisted;
                v12 = v56;
                v18 = v62;
              }
              v12->mData[v52] = v51;
              v12->mSize = v52 + 1;
              if ( (unsigned int)v51 >= (unsigned int)v18 )
                continue;
LABEL_72:
              v57 = _edgeList->mCapacity;
              if ( v57 == _edgeList->mSize )
              {
                v58 = 2;
                if ( v57 )
                  v58 = 2 * v57;
                do
                {
                  v59 = v58;
                  v58 *= 2;
                }
                while ( v59 < v57 + 1 );
                if ( v57 < v59 )
                {
                  if ( 8 * v59 )
                  {
                    v60 = (std::pair<unsigned int,unsigned int> *)RBX::Memory::allocateAligned(
                                                                    8 * v59,
                                                                    _edgeList->mAlignment);
                    v17 = _constraintsVisisted;
                    v12 = _connectedConstraints;
                    v18 = v62;
                    if ( v60 )
                    {
                      v66 = v60;
                      memcpy(v60, _edgeList->mData, 8 * _edgeList->mSize);
                      if ( _edgeList->mCapacity )
                        RBX::Memory::deallocateAligned(_edgeList->mData);
                      _edgeList->mData = v66;
                      _edgeList->mCapacity = v59;
                      v17 = _constraintsVisisted;
                      v12 = _connectedConstraints;
                      v18 = v62;
                    }
                  }
                }
              }
              _edgeList->mData[_edgeList->mSize++] = (std::pair<unsigned int,unsigned int>)(v18 | (v51 << 32));
              continue;
            }
            if ( (unsigned int)v51 < (unsigned int)v18 )
              goto LABEL_72;
          }
        }
      }
LABEL_83:
      mSize = v70 + 1;
      if ( v70 + 1 >= v12->mSize )
        goto LABEL_84;
      mData = v12->mData;
    }
    v35 = _constraintsPerBody->first.mData[_pairs->mData[v18].second];
    if ( v35 == -1 )
      goto LABEL_83;
    while ( 1 )
    {
      v36 = v35;
      v37 = _constraintsPerBody->storage.mData[v35];
      if ( v17->mData[v37] == -1 )
        break;
      if ( (unsigned int)v37 < (unsigned int)v18 )
        goto LABEL_46;
LABEL_36:
      v35 = _constraintsPerBody->next.mData[v36];
      if ( v35 == -1 )
        goto LABEL_83;
    }
    v38 = v12->mSize;
    v17->mData[v37] = v38;
    if ( v12->mCapacity == v38 )
    {
      v39 = 2 * v38;
      v25 = v38 == 0;
      v40 = v38 + 1;
      v41 = 2;
      if ( !v25 )
        v41 = v39;
      do
      {
        v42 = v41;
        v41 *= 2;
      }
      while ( v42 < v40 );
      v43 = v12;
      RBX::ArrayDynamic<unsigned int>::reserve(v12, v42);
      v38 = v43->mSize;
      v17 = _constraintsVisisted;
      v12 = v43;
      v18 = v62;
    }
    v12->mData[v38] = v37;
    v12->mSize = v38 + 1;
    if ( (unsigned int)v37 >= (unsigned int)v18 )
      goto LABEL_36;
LABEL_46:
    v44 = _edgeList->mCapacity;
    if ( v44 == _edgeList->mSize )
    {
      v45 = 2;
      if ( v44 )
        v45 = 2 * v44;
      do
      {
        v46 = v45;
        v45 *= 2;
      }
      while ( v46 < v44 + 1 );
      if ( v44 < v46 )
      {
        if ( 8 * v46 )
        {
          v47 = (std::pair<unsigned int,unsigned int> *)RBX::Memory::allocateAligned(8 * v46, _edgeList->mAlignment);
          v48 = v47;
          v17 = _constraintsVisisted;
          v12 = _connectedConstraints;
          v18 = v62;
          if ( v47 )
          {
            memcpy(v47, _edgeList->mData, 8 * _edgeList->mSize);
            if ( _edgeList->mCapacity )
              RBX::Memory::deallocateAligned(_edgeList->mData);
            _edgeList->mData = v48;
            _edgeList->mCapacity = v46;
            v17 = _constraintsVisisted;
            v12 = _connectedConstraints;
            v18 = v62;
          }
        }
      }
    }
    _edgeList->mData[_edgeList->mSize++] = (std::pair<unsigned int,unsigned int>)(v18 | (v37 << 32));
    goto LABEL_36;
  }
LABEL_84:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16e8e30 | Name: _GLOBAL__sub_I_ConstraintGraph.cpp
void __cdecl GLOBAL__sub_I_ConstraintGraph_cpp()
{
  qword_2A371F8 = (__int64)boost::system::generic_category();
  qword_2A37200 = (__int64)boost::system::generic_category();
  qword_2A37208 = (__int64)boost::system::system_category();
}


